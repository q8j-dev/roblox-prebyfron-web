#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_1a7abd0(u32,u32);
u32 f_1a7aca0(u32,u32);
u32 f_1b00ca0(u32,u32);
u32 f_1b00d10(u32,u32);
u32 f_1b00d50(u32,u32);
u32 f_1b00e60(u32,u32);
u32 f_1b00eb0(u32,u32);
u32 f_1b00f00(u32,u32);
u32 f_1b00fa0(u32,u32);
u32 f_1b01070(u32,u32);
u32 f_1b010d0(u32,u32);
u32 f_1b01120(u32,u32);
u32 f_1b01190(u32,u32);
u32 f_1b01280(u32,u32);
u32 f_1b01350(u32,u32);
u32 f_1b01790(u32,u32);
u32 f_1b03ec0(u32,u32);
u32 f_1b03f10(u32,u32);
u32 f_1b04e40(u32,u32);
u32 f_1b04f90(u32,u32);
u32 f_1b05080(u32,u32);
u32 f_1b05710(u32,u32);
u32 f_1b05cd0(u32,u32);
u32 f_1b05f20(u32,u32);
u32 f_1b062a0(u32,u32);
u32 f_1b06500(u32,u32);
u32 f_1b07220(u32,u32);
u32 f_1b07940(u32,u32);
u32 f_1b08530(u32,u32);
u32 f_1b085f0(u32,u32);
u32 f_1b086d0(u32,u32);
u32 f_1b08770(u32,u32);
u32 f_1b089f0(u32,u32);
u32 f_1b0a3e0(u32,u32);
u32 f_1b0a560(u32,u32);
u32 f_1b0e890(u32,u32);
u32 f_1b0f240(u32,u32);
u32 f_1b0f310(u32,u32);
u32 f_1b0f7d0(u32,u32);
u32 f_1b0ff80(u32,u32);
u32 f_1b10170(u32,u32);
u32 f_1b101d0(u32,u32);
u32 f_1b10300(u32,u32);
u32 f_1b106c0(u32,u32);
u32 f_1b10e80(u32,u32);
u32 f_1b120a0(u32,u32);
u32 f_1b12380(u32,u32);
u32 f_1b12480(u32,u32);
u32 f_1b12560(u32,u32);
u32 f_1b12a60(u32,u32);
u32 f_1b12f40(u32,u32);
u32 f_1b13560(u32,u32);
u32 f_1b13630(u32,u32);
u32 f_1b13720(u32,u32);
u32 f_1b13900(u32,u32);
u32 f_1b13a40(u32,u32);
u32 f_1b13e80(u32,u32);
u32 f_1b143a0(u32,u32);
u32 f_1b14410(u32,u32);
u32 f_1b145a0(u32,u32);
u32 f_1b14600(u32,u32);
u32 f_1b14650(u32,u32);
u32 f_1b14990(u32,u32);
u32 f_1b14d70(u32,u32);
u32 f_1b15d20(u32,u32);
u32 f_1b168b0(u32,u32);
u32 f_1b16de0(u32,u32);
u32 f_1b17290(u32,u32);
u32 f_1b1ce20(u32,u32);
u32 f_1b1d0a0(u32,u32);
u32 f_1b1d7d0(u32,u32);
u32 f_1b204f0(u32,u32);
u32 f_1b26810(u32,u32);
u32 f_1b27540(u32,u32);
u32 f_1b27a30(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269da50(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269f8a6(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1b10050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1b10050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b1006a)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b10074)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b100ab;}
L1b1007b:;
x0=(V){0,0,0,0};
edx=(esp+8);
M64(esp,8)=v_lo64(x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b1008e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,48);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1b1009a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,48);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,32);CP(0x1b100ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b100ab:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b100c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b100c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,40);
edx=(u32)((i32)eax>>31);
esi=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3784030u;
{u32 t=M32(esi,44);CP(0x1b100e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,44);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908504u;
{u32 t=M32(esi,44);CP(0x1b100f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10136;}
L1b100ff:;
eax=(esp+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1010b)g_esp=esp;eax=f_1b10170(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1015f;}
L1b1010f:;
esi=M32(esp,12);
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x377b130u;
{u32 t=M32(eax,40);CP(0x1b10123)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1b1012b)g_esp=esp;eax=f_1b0ff80(ecx,edx);esp+=8;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b10136:;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1015f;}
L1b1013b:;
eax=(esp+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b10147)g_esp=esp;eax=f_1b10300(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1015f;}
L1b1014b:;
esi=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x377b130u;
{u32 t=M32(esi,44);CP(0x1b1015f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1015f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b10170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb804u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1b101d0(ecx,edx);esp+=8;edx=RG(edx);SG(edx);return eax;}
L1b10197:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x1b1019e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b102dd;}
L1b101a9:;
ecx=M32(ebp,8);
M32(eax,0)=0x3ef6e14u;
M32(eax,4)=0x0u;
M32(ecx,0)=eax;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b102dd:;
ecx=(ebp-0x30u);
CP(0x1b102e5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b102f3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b102f3);
}
u32 f_1b101d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b101d0:;
x0=(V){0,0,0,0};
edx=(ebp-0x24u);
M64(ebp-0x24u,0)=v_lo64(x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b101e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b102c5;}
L1b101eb:;
{u32 a=M32(ebp-0x24u,0),b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b102c5;}
L1b101f8:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x1b101ff)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b102dd;}
L1b1020a:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1b1021e)g_esp=esp;eax=f_1b085f0(ecx,edx);esp+=8;edx=RG(edx);
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=0x0u;
M32(ebx,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1b10236)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=M32(esi,48);
esi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10260;}
L1b10247:;
ebx=0;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b10260:;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0x1b1026b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1029b;}
L1b10271:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10296;}
L1b10278:;
ecx=M32(ebp-0x18u,0);
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10260;}
L1b10281:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b10296:;
ebx=0xfffffff3u;
L1b1029b:;
esi=M32(ebp,8);
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b102aa;}
L1b102a4:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1b102aa)g_esp=esp;eax=f_1b0ff80(ecx,edx);esp+=8;edx=RG(edx);
L1b102aa:;
M32(esi,0)=0x0u;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b102c5:;
ecx=M32(ebp-0xcu,0);
eax=0xfffffff4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b102dd:;
ecx=(ebp-0x30u);
CP(0x1b102e5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b102f3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b102f3);
}
u32 f_1b10300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b10300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10326;}
L1b1031b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b10326:;
x0=(V){0,0,0,0};
edx=(ebp-0x14u);
M64(ebp-0x14u,0)=v_lo64(x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b10337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b10422;}
L1b10341:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b10422;}
L1b1034b:;
ecx=M32(ebx,48);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1b10357)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x14u,0);
edi=(ebp-0x8u);
ebx=M32(ebx,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10385;}
L1b10364:;
eax=M32(ebx,0);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b10371)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10382;}
L1b10375:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10382;}
L1b1037c:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10364;}
L1b10382:;
esi=M32(ebp-0x14u,0);
L1b10385:;
eax=M32(ebp-0x10u,0);
edx=0;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b103a7;}
L1b1038f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b103a7;}
L1b10393:;
eax=M32(ebp,8);
ecx=M8(ebp-0x8u,0);
M32(eax,0)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b103a7:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b103d2;}
L1b103ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b103d2;}
L1b103b0:;
eax=M32(ebp-0x8u,0);
ecx=(u8)eax;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(u8)(eax>>8);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx|eax;
eax=M32(ebp,8);
M32(eax,0)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b103d2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1040b;}
L1b103d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1040b;}
L1b103db:;
eax=M32(ebp-0x8u,0);
ecx=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)(eax>>8);
ecx=ecx|eax;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x5u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,8);
M32(eax,0)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b1040b:;
eax=M32(ebp,8);
ecx=0;
edx=0xfffffff6u;
M32(eax,0)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b10422:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b10430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b10430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,44);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1046c;}
L1b10455:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b10462)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b1046c:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b10488;}
L1b10478:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b10485)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b10488:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b104a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b104a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b104b1)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
CP(0x1b104bf)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b104d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b104d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
ecx=eax;
edx=M32(eax,0);
esp-=4;M32(esp,0)=0x377b130u;
{u32 t=M32(edx,40);CP(0x1b104e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b104f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b104f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
edx=(edx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(edi,40));
eax=(u32)(i32)(i8)M8(edi,41);
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x60u);
edx=(edx&0xffff0000u)|(u16)((u16)edx-0x20u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=(u32)(i32)(i8)M8(edi,42);
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x60u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=(u16)edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b10530)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
esi=M32(edi,12);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10543;}
L1b10538:;
eax=M32(edi,20);
esi=M32(edi,16);
M32(ebp-0x4u,0)=eax;
goto L1b1054a;
L1b10543:;
M32(ebp-0x4u,0)=0x0u;
L1b1054a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1b10551)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi-eax;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b10566;}
L1b10558:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b10566:;
eax=M32(edi,48);
esi=esi+0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=ecx;
ecx=ebx;
CP(0x1b10582)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1059e;}
L1b10589:;
esi=esi-eax;

L1b10590:;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
CP(0x1b10599)g_esp=esp;eax=f_1b010d0(ecx,edx);esp+=8;edx=RG(edx);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10590;}
L1b1059e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b105b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b105b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
edx=M32(edi,0);
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fa4c8u;
{u32 t=M32(edx,40);CP(0x1b105cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x377b130u;
{u32 t=M32(eax,40);CP(0x1b105dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b105f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b105f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10606;}
L1b105fa:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1b10606)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
L1b10606:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b10610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
ecx=eax;
edx=M32(eax,0);
esp-=4;M32(esp,0)=0x377b130u;
{u32 t=M32(edx,40);CP(0x1b10627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b10630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1b1063e)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b10650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x37a5810u;
{u32 t=M32(edx,44);CP(0x1b10669)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b10670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b10690)g_esp=esp;eax=f_1b106c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b106a6;}
L1b10696:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b106a3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b106a6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b106c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b106c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
M32(edi,0)=0x3908614u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10710;}
L1b106e9:;

L1b106f0:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b10700)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b106f0;}
L1b10710:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b10740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b10740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x390861cu;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b10777)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b10797;}
L1b10787:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b10794)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b10797:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b107b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b107b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb828u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x66747970u;
M32(esi,12)=ebx;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+40);
M32(esi,0)=0x3908654u;
edi=(esi+44);
M32(eax,0)=0x0u;
M32(edi,0)=0x0u;
M32(esi,48)=0x3907cf0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10920;}
L1b1084a:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1b10853)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=edi;
CP(0x1b1085e)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=ebx-0x10u;
M32(ebp,8)=ebx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10920;}
L1b1086d:;

L1b10870:;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1087b)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10920;}
L1b10883:;
edi=M32(esi,56);
eax=M32(esi,52);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b108fb;}
L1b1088e:;
ecx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1089a;}
L1b10895:;
ecx=0x40u;
L1b1089a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b108fb;}
L1b108a3:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b108b0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10935;}
L1b108b9:;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b108f2;}
L1b108c0:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b108f2;}
L1b108c6:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b108df;}
L1b108cc:;

L1b108d0:;
eax=M32(esi,60);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b108d0;}
L1b108df:;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b108eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L1b108f2:;
M32(esi,60)=ebx;
ebx=M32(ebp,8);
M32(esi,52)=edi;
L1b108fb:;
edx=M32(esi,56);
ebx=ebx-0x4u;
ecx=M32(esi,60);
M32(ebp,8)=ebx;
eax=(edx+1);
M32(esi,56)=eax;
eax=M32(ebp-0x10u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10920;}
L1b10918:;
edi=M32(ebp,12);
goto L1b10870;
L1b10920:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b10935:;
ecx=(ebp-0x20u);
CP(0x1b1093d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1094b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1094b);
}
u32 f_1b10950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b10950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,48)=0x3907cf0u;
M32(esi,56)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b10988)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b109ae;}
L1b1099e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b109ab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b109ae:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b109d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b109d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb84du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x10u,0)=esi;
M32(esi,8)=0x66747970u;
M32(esi,16)=0x0u;
edx=(edi*4);
M32(esi,20)=0x0u;
eax=(edx+16);
M16(esi,24)=0x0u;
M32(esi,12)=eax;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
M32(esi,40)=eax;
eax=M32(ebp,12);
M32(esi,0)=0x3908654u;
M32(esi,44)=eax;
esp-=4;M32(esp,0)=edx;
M32(esi,48)=0x3907cf0u;
M32(esi,52)=edi;
M32(esi,56)=edi;
SG(ebx);CP(0x1b10a57)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10a93;}
L1b10a5e:;
edx=0;
M32(esi,60)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10a7f;}
L1b10a67:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);

L1b10a70:;
ecx=M32(esi,60);
eax=M32(ebx+edx*4,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10a70;}
L1b10a7e:;
ebx=M32(esp,0);esp+=4;
L1b10a7f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1b10a93:;
ecx=(ebp-0x1cu);
CP(0x1b10a9b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b10aa9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b10aa9);
}
u32 f_1b10ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b10ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b10aca)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10b5b;}
L1b10ad2:;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b10adc)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10b5b;}
L1b10ae0:;
eax=M32(edi,56);
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10b58;}
L1b10aed:;

L1b10af0:;
eax=M32(edi,60);
esi=0x4u;
edi=(ebp-0x4u);
ecx=M32(eax+ebx*4,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)ecx;

L1b10b20:;
ecx=M32(ebp,8);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b10b2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10b5a;}
L1b10b32:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10b4a;}
L1b10b39:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10b20;}
L1b10b3f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b10b58;}
L1b10b45:;
edi=M32(ebp-0x10u,0);
goto L1b10af0;
L1b10b4a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0xfffffff3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b10b58:;
eax=0;
L1b10b5a:;
ebx=M32(esp,0);esp+=4;
L1b10b5b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b10b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp-0x8u);
edx=M32(ebx,40);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3908620u;
ecx=edi;
M8(ebp-0x5u,0)=(u8)edx;
{u32 t=M32(eax,40);CP(0x1b10bb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x390862cu;
{u32 t=M32(eax,44);CP(0x1b10bc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
{u32 a=M32(ebx,56),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b10c0d;}
L1b10bcc:;

L1b10bd0:;
eax=M32(ebx,60);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax+esi*4,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x5u,0)=(u8)ecx;
ecx=(ebp-0x8u);
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x390863cu;
ecx=edi;
M8(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,40);CP(0x1b10c07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10bd0;}
L1b10c0d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b10c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
M32(esi,0)=0x3908688u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10c4e;}
L1b10c48:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b10c4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b10c4e:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b10c64;}
L1b10c54:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b10c61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b10c64:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b10c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b10c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x0u;
eax=M32(eax,4);
ebx=M32(eax,48);
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b10d13;}
L1b10cb8:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b10cc5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e5c;}
L1b10cd2:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10d0d;}
L1b10cd9:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b10d0d;}
L1b10cdf:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10cf4;}
L1b10ce5:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10ce5;}
L1b10cf4:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b10d03)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b10d0d:;
M32(esi,12)=edi;
M32(esi,4)=ebx;
L1b10d13:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
ebx=M32(eax,52);
M32(ebp,8)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e31;}
L1b10d27:;

L1b10d30:;
eax=M32(ebx,0);
{u32 a=M32(eax,8),b=0x74726166u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10e23;}
L1b10d3f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10d53)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e23;}
L1b10d5e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d546d8u;
esp-=4;M32(esp,0)=0x3d54398u;
ecx=(eax+40);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x74666864u;
{u32 t=M32(eax,20);CP(0x1b10d7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10d81)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e23;}
L1b10d8c:;
eax=M32(eax,40);
edi=M32(esi,8);
M32(ebp-0x10u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b10e11;}
L1b10d9d:;
ecx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10da9;}
L1b10da4:;
ecx=0x40u;
L1b10da9:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b10e11;}
L1b10db2:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b10dbf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e46;}
L1b10dc8:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10e08;}
L1b10dcf:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b10e08;}
L1b10dd5:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10def;}
L1b10ddb:;

L1b10de0:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b10de0;}
L1b10def:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b10dfe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b10e08:;
M32(esi,12)=ebx;
ebx=M32(ebp,8);
M32(esi,4)=edi;
L1b10e11:;
ecx=M32(esi,8);
edx=M32(ebp-0x10u,0);
eax=(ecx+1);
M32(esi,8)=eax;
eax=M32(esi,12);
M32(eax+ecx*4,0)=edx;
L1b10e23:;
ebx=M32(ebx,4);
M32(ebp,8)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10d30;}
L1b10e31:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b10e46:;
ecx=(ebp-0x28u);
CP(0x1b10e4e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b10e5c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b10e5c:;
ecx=(ebp-0x1cu);
CP(0x1b10e64)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b10e72)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b10e72);
}
u32 f_1b10e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b10e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb887u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
M32(g_fs,0)=esp;
esp=esp-0x20u;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=0;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f1a;}
L1b10eb2:;
eax=M32(ecx,40);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x6d766578u;
{u32 t=M32(eax,20);CP(0x1b10ecd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10ed3)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f1a;}
L1b10eda:;
esi=M32(eax,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f1a;}
L1b10ee1:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x74726578u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10f11;}
L1b10eec:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d546f4u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10f00)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edi=eax;
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f11;}
L1b10f09:;
eax=M32(ebp,12);
{u32 a=M32(edi,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b10f1a;}
L1b10f11:;
esi=M32(esi,4);
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10ee1;}
L1b10f1a:;
eax=M32(ebx,4);
esi=M32(eax,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f86;}
L1b10f24:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x74726166u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b10f7f;}
L1b10f2f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10f43)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ebx=eax;
esp=esp+0x14u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f7f;}
L1b10f4c:;
edx=M32(ebx,40);
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d546d8u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x74666864u;
{u32 t=M32(edx,20);CP(0x1b10f6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b10f70)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b10f7f;}
L1b10f77:;
ecx=M32(ebp,12);
{u32 a=M32(eax,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b10f9e;}
L1b10f7f:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b10f24;}
L1b10f86:;
eax=0xfffffff5u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L1b10f9e:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x1b10fa5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp,8)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1113b;}
L1b10fb5:;
M32(ebp-0x10u,0)=esi;
ecx=M32(ebp,36);
edx=M32(ebp,40);
eax=M32(ebp,28);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,32);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
eax=(esi+4);
M32(esi,0)=0x390b33cu;
M32(ebp,40)=eax;
M32(eax,0)=0x3907d08u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d546d8u;
esp-=4;M32(esp,0)=0x3d54398u;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x74666864u;
{u32 t=M32(eax,20);CP(0x1b1102d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b11033)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11121;}
L1b11041:;
esi=M32(ebx,52);
ecx=0;
M32(ebp,12)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11086;}
L1b1104d:;

L1b11050:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x7472756eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1107f;}
L1b1105b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea0df0u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b1106f)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1107f;}
L1b11079:;
ecx=ecx+M32(eax,56);
M32(ebp,12)=ecx;
L1b1107f:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11050;}
L1b11086:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,40);
CP(0x1b1108f)g_esp=esp;eax=f_1b03f10(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebx,40);
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea1020u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x74666474u;
{u32 t=M32(eax,20);CP(0x1b110ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b110b3)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b110c6;}
L1b110ba:;
ecx=M32(eax,40);
eax=M32(eax,44);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
L1b110c6:;
esi=M32(ebx,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1111e;}
L1b110cd:;
ebx=M32(ebp,8);
L1b110d0:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x7472756eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11117;}
L1b110db:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea0df0u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b110ef)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11117;}
L1b110f6:;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b11113)g_esp=esp;eax=f_1b27a30(ecx,0);esp+=36;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1111e;}
L1b11117:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b110d0;}
L1b1111e:;
esi=M32(ebp,8);
L1b11121:;
eax=M32(ebp,44);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L1b1113b:;
ecx=(ebp-0x28u);
CP(0x1b11143)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b11151)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b11151);
}
u32 f_1b11160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b11160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11172;}
L1b1116d:;
eax=M32(eax,4);
goto L1b11174;
L1b11172:;
eax=0;
L1b11174:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b11195)g_esp=esp;eax=f_1b10e80(ecx,edx);esp+=44;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
}
u32 f_1b111a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L1b111a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb8f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xacu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x74u,0)=ebx;
SG(ebx);CP(0x1b111cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b111d8:;
esp-=4;M32(esp,0)=0x7374626cu;
ecx=eax;
CP(0x1b111e4)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x50u;
M32(ecx,0)=eax;
SG(ebx);CP(0x1b111f0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b111fb:;
M32(ebp-0x58u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1b1120d)g_esp=esp;eax=f_1b26810(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x1b1121e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b1122c:;
M32(eax,8)=0x73747473u;
M32(eax,12)=0x10u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M16(eax,24)=0x1u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,0)=0x390a518u;
M32(eax,40)=0x390a510u;
M32(eax,44)=0x0u;
M32(eax,48)=0x0u;
M32(eax,52)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(eax,56)=0x0u;
M32(eax,60)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
SG(ebx);CP(0x1b112a1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x80u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b112af:;
M32(eax,8)=0x73747363u;
M32(eax,12)=0x10u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M16(eax,24)=0x1u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,0)=0x390b2c0u;
M32(eax,40)=0x390b2b8u;
M32(eax,44)=0x0u;
M32(eax,48)=0x0u;
M32(eax,52)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(eax,56)=0x0u;
SG(ebx);CP(0x1b1130f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x88u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b11320:;
M32(eax,8)=0x7374737au;
M32(eax,12)=0x14u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M16(eax,24)=0x1u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,0)=0x390a8f4u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(eax,48)=0x3907cf0u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,60)=0x0u;
SG(ebx);CP(0x1b11387)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x84u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b2b;}
L1b1139a:;
eax=0;
M32(ebx,8)=0x73747373u;
M32(ebx,12)=0x10u;
esi=0;
M32(ebx,16)=0x0u;
x0=(V){0,0,0,0};
M32(ebx,20)=0x0u;
edx=0;
M16(ebx,24)=0x1u;
edi=0;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,0)=0x390ae34u;
M32(ebx,40)=0x3907cf0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebp-0x70u,0)=esi;
M32(ebp-0x68u,0)=esi;
M64(ebp-0x44u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=0x3907ff8u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=eax;
ecx=M32(ebp-0x74u,0);
M32(ebp-0x4u,0)=0x1u;
M8(ebp-0xdu,0)=(u8)edx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b11436)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b118c4;}
L1b11446:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
L1b11452:;
x0=(V){0,0,0,0};
M32(ebp-0xb8u,0)=0x0u;
M64(ebp-0xb0u,0)=v_lo64(x0);
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M64(ebp-0x98u,0)=v_lo64(x0);
M32(ebp-0x90u,0)=0x0u;
M8(ebp-0x8cu,0)=0x1u;
edx=M32(ebp-0x74u,0);
edi=(ebp-0xb8u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,12);CP(0x1b114b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0xa4u,0);
edx=M32(ebp-0x4cu,0);
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b114e4;}
L1b114c2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b114e4;}
L1b114c6:;
ecx=M32(ebp-0x7cu,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,52);
{u32 a=eax,b=0x1b204f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b114e0;}
L1b114d9:;
CP(0x1b114de)g_esp=esp;eax=f_1b204f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b114e2;
L1b114e0:;
{u32 t=eax;CP(0x1b114e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b114e2:;
edx=0;
L1b114e4:;
eax=M32(ebp-0x38u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x90u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1158d;}
L1b114fd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1158d;}
L1b11505:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11580;}
L1b11509:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1b11510)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b1151d:;
eax=M32(ebp-0x38u,0);
M32(esi,8)=0x63747473u;
M32(esi,12)=0x10u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x1u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,0)=0x3909ea4u;
M32(esi,40)=0x3909e9cu;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
L1b11580:;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1158b)g_esp=esp;eax=f_1b1d7d0(ecx,edx);esp+=12;edx=RG(edx);
eax=0;
L1b1158d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=edi;
edi=M32(ebp-0x88u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,0);
eax=M32(eax,60);
{u32 a=eax,b=0x1b221f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b115c4;}
L1b115a6:;
eax=M32(ebp-0xa8u,0);
ecx=(edi+48);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b115bb)g_esp=esp;eax=f_1b03ec0(ecx,edx);esp+=8;
{u32 t=(edi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edi+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1b115ce;
L1b115c4:;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=eax;CP(0x1b115ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b115ce:;
{u8 a=M8(ebp-0x8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b11680;}
L1b115db:;
edx=M32(ebx,48);
eax=M32(ebx,44);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1165b;}
L1b115e6:;
ecx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b115f2;}
L1b115ed:;
ecx=0x40u;
L1b115f2:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b1165b;}
L1b115fe:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1160b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b11618:;
edx=M32(ebx,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11652;}
L1b1161f:;
{u32 a=M32(ebx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b11652;}
L1b11625:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1163f;}
L1b1162b:;

L1b11630:;
eax=M32(ebx,52);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b11630;}
L1b1163f:;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1164b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L1b11652:;
eax=M32(ebp-0x3cu,0);
M32(ebx,52)=edi;
M32(ebx,44)=eax;
L1b1165b:;
ecx=M32(ebx,48);
eax=M32(ebx,52);
edx=(eax+ecx*4);
eax=(ecx+1);
ecx=M32(ebp-0x6cu,0);
M32(ebx,48)=eax;
eax=(ecx+1);
M32(edx,0)=eax;
{u32 t=(ebx+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11687;}
L1b1167a:;
M8(ebp-0xdu,0)=0x1u;
goto L1b11687;
L1b11680:;
ecx=M32(ebp-0x6cu,0);
M8(ebp-0xdu,0)=0x0u;
L1b11687:;
edx=M32(ebp-0x74u,0);
edi=(ebp-0x40u);
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x78u);
M32(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
{u32 t=M32(eax,16);CP(0x1b116a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11745;}
L1b116b0:;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b11742;}
L1b116bc:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11742;}
L1b116c7:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b116f1;}
L1b116d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b116da;}
L1b116d6:;
eax=eax+eax;
goto L1b116df;
L1b116da:;
eax=0x40u;
L1b116df:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b116ed)g_esp=esp;eax=f_1b08530(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11709;}
L1b116f1:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
eax=(eax+ecx*8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(eax,4)=ecx;
L1b11709:;
eax=M32(ebp-0x18u,0);
{u32 b=M32(ebp-0x68u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(ebp-0x80u,0);
{u32 t=(ebp-0x14u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
edx=M32(eax,52);
eax=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 a=edx,b=0x1b27540u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11735;}
L1b1172e:;
SG(ebx);CP(0x1b11733)g_esp=esp;eax=f_1b27540(ecx,edx);esp+=16;edx=RG(edx);
goto L1b11737;
L1b11735:;
{u32 t=edx;CP(0x1b11737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b11737:;
eax=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x78u,0);
L1b11742:;
M32(ebp-0x70u,0)=eax;
L1b11745:;
eax=M32(ebp-0xa0u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x54u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x68u,0);
eax=eax+M32(ebp-0xa8u,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xb8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11774;}
L1b1176f:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1b11774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b11774:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x6cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b11452;}
L1b11788:;
ecx=M32(ebp-0x7cu,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,52);
{u32 a=eax,b=0x1b204f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b117a5;}
L1b1179e:;
CP(0x1b117a3)g_esp=esp;eax=f_1b204f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b117c2;
L1b117a5:;
{u32 t=eax;CP(0x1b117a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x54u,0)=eax;
M8(ebp-0xdu,0)=(u8)edx;
L1b117c2:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x50u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b117d5;}
L1b117cc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b117d5)g_esp=esp;eax=f_1b1d7d0(ecx,edx);esp+=12;edx=RG(edx);
L1b117d5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b118df;}
L1b117dd:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
edi=(ecx+1);
M32(ebp-0x3cu,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1188a;}
L1b117f1:;
ebx=(eax+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b117fd;}
L1b117f8:;
ebx=0x40u;
L1b117fd:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=edi;}
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b11884;}
L1b1180d:;
eax=(ebx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1181a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b11828:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11876;}
L1b1182f:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b11876;}
L1b11835:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1185d;}
L1b11839:;
edi=M32(ebp-0x24u,0);
edx=eax;
edi=edi-eax;
ebx=ecx;
L1b11842:;
eax=M32(edi+edx,0);
edx=(edx+8);
ecx=M32(edi+edx-0x4u,0);
M32(edx-0x8u,0)=eax;
M32(edx-0x4u,0)=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11842;}
L1b11857:;
ebx=M32(ebp-0x20u,0);
edi=M32(ebp-0x3cu,0);
L1b1185d:;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b11869)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x70u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x28u,0);
L1b11876:;
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x84u,0);
M32(ebp-0x24u,0)=eax;
goto L1b1188d;
L1b11884:;
ebx=M32(ebp-0x84u,0);
L1b1188a:;
eax=M32(ebp-0x24u,0);
L1b1188d:;
eax=(eax+ecx*8);
M32(ebp-0x28u,0)=edi;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0x80u,0);
eax=M32(ecx,0);
edx=M32(eax,52);
eax=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 a=edx,b=0x1b27540u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b118c0;}
L1b118b9:;
SG(ebx);CP(0x1b118be)g_esp=esp;eax=f_1b27540(ecx,edx);esp+=16;edx=RG(edx);
goto L1b118e2;
L1b118c0:;
{u32 t=edx;CP(0x1b118c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b118e2;
L1b118c4:;
x0=(V){0,0,0,0};
M8(ebp-0xdu,0)=(u8)ecx;
M64(ebp-0x44u,0)=v_lo64(x0);
esi=0;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
goto L1b118e2;
L1b118df:;
edi=M32(ebp-0x28u,0);
L1b118e2:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ecx,40);
ecx=ecx+0x28u;
{u32 t=M32(eax,4);CP(0x1b118f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
ecx=ecx+0x28u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b11907)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1191c;}
L1b1190b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(ecx,40);
ecx=ecx+0x28u;
{u32 t=M32(eax,4);CP(0x1b1191c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1191c:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
ecx=ecx+0x28u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b1192e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,0);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b11940)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1195b;}
L1b11946:;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1195b;}
L1b1194c:;
ecx=M32(esi,0);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b11959)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b11963;
L1b1195b:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b11963)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b11963:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b11a67;}
L1b1196d:;
if((ca<cb)){goto L1b11979;}
L1b1196f:;
{u32 a=M32(ebp-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b11a67;}
L1b11979:;
ebx=M32(ebp-0x28u,0);
ecx=0;
eax=ebx;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1b11994)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b119a1:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b119b5;}
L1b119a7:;
eax=M32(ebp-0x24u,0);
eax=M32(eax+ecx*8,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b119a7;}
L1b119b5:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b119bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b119c9:;
M32(ebp-0x58u,0)=esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esi,8)=0x7374636fu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
ecx=(ebx+16);
M16(esi,24)=0x1u;
M32(esi,12)=ecx;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M8(ebp-0x4u,0)=0x7u;
ecx=0;
eax=M32(ebp-0x28u,0);
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M32(esi,0)=0x3909da4u;
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1b11a21)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b11a2c:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(esi,40)=eax;
M32(esi,44)=ecx;
CP(0x1b11a3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(eax,0);
eax=M32(ecx,40);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x1b11a55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1b11a5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1b11b04;
L1b11a67:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b11a6e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b11a7b:;
M32(ebp-0x58u,0)=esi;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esi,8)=0x636f3634u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
ecx=(edi+16);
M16(esi,24)=0x1u;
M32(esi,12)=ecx;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M8(ebp-0x4u,0)=0xau;
ecx=0;
ebx=M32(ebp-0x28u,0);
edx=0x8u;
eax=ebx;
M32(esi,0)=0x3909d34u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1b11ad5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11b41;}
L1b11adc:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(esi,40)=eax;
esp-=4;M32(esp,0)=eax;
M32(esi,44)=ebx;
CP(0x1b11aec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(eax,0);
eax=M32(ecx,40);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x1b11b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b11b04:;
M32(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b11b13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b11b2b:;
ecx=(ebp-0x48u);
CP(0x1b11b33)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1b11b41)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b11b41:;
ecx=(ebp-0x64u);
CP(0x1b11b49)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x1b11b57)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b11b57);
}
u32 f_1b11b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b11b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=ecx;
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,16);
esi=0;
eax=M32(edx,8);
ebx=0;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11bc1;}
L1b11b87:;
M32(ebp-0x8u,0)=0x1u;
edx=eax;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1b11b93:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11be7;}
L1b11b98:;
{u8 a=M8(edx,0),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11be7;}
L1b11b9d:;
eax=M32(ebp-0x8u,0);
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b11be7;}
L1b11ba6:;
ecx=M32(ebp-0xcu,0);
{u8 a=M8(eax+ecx,0),b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((fa>fb)){goto L1b11be7;}
L1b11bb2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
L1b11bb6:;
esi=0;
L1b11bb8:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b11b93;}
L1b11bbe:;
edx=M32(ebp-0x10u,0);
L1b11bc1:;
edi=edi-ecx;
{u32 a=edi,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b11bdd;}
L1b11bc8:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b11be0;}
L1b11bce:;
esp-=4;M32(esp,0)=edi;
ecx=edx;
SG(ebx);CP(0x1b11bd6)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11be0;}
L1b11bda:;
edx=M32(ebp-0x10u,0);
L1b11bdd:;
M32(edx,16)=edi;
L1b11be0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b11be7:;
edi=M32(ebp-0xcu,0);
ecx=ebx;
ecx=ecx-M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ecx+edi,0)=(u8)eax;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1b11bb6;}
L1b11bff:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b11bb8;
}
u32 f_1b11c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b11c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb84du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,12));
M32(edi,12)=eax;
eax=M32(ebp,16);
M32(edi,8)=0x6d766864u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(edi,24)=0x1u;
M8(edi,25)=(u8)edx;
M32(edi,28)=eax;
M32(edi,32)=0x0u;
esi=M32(ebp,20);
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x3908690u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b11ccc;}
L1b11c79:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x1b11c82)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
ecx=esi;
M32(edi,40)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
M32(edi,44)=0x0u;
CP(0x1b11c9a)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
ecx=esi;
M32(edi,48)=eax;
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
M32(edi,52)=0x0u;
CP(0x1b11cb2)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11cbd)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
M32(edi,64)=eax;
M32(edi,68)=0x0u;
goto L1b11cf6;
L1b11ccc:;
eax=(edi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1b11cd5)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11ce0)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi+56);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11ceb)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+64);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11cf6)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
L1b11cf6:;
eax=(edi+72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11d01)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+76);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11d0c)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+78);
ebx=0x2u;
edi=eax;
L1b11d16:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1b11d23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11d34;}
L1b11d27:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11d34;}
L1b11d2e:;
edi=edi+eax;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11d16;}
L1b11d34:;
eax=M32(ebp-0x10u,0);
ebx=0x8u;
eax=eax+0x50u;
edi=eax;
L1b11d41:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1b11d4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11d5f;}
L1b11d52:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11d5f;}
L1b11d59:;
edi=edi+eax;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11d41;}
L1b11d5f:;
ebx=M32(ebp-0x10u,0);
edi=0x9u;
ebx=ebx+0x58u;

L1b11d70:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b11d78)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11d70;}
L1b11d80:;
eax=M32(ebp-0x10u,0);
ebx=(edi+24);
eax=eax+0x7cu;
edi=eax;

L1b11d90:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1b11d9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11dae;}
L1b11da1:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11dae;}
L1b11da8:;
edi=edi+eax;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11d90;}
L1b11dae:;
edi=M32(ebp-0x10u,0);
ecx=esi;
eax=(edi+148);
esp-=4;M32(esp,0)=eax;
CP(0x1b11dbf)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b11de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b11de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(ebx,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11e44;}
L1b11df9:;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
CP(0x1b11e01)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e09:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11e13)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e1b:;
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11e25)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e2d:;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11e37)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11e93;}
L1b11e3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b11e44:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
CP(0x1b11e4f)g_esp=esp;eax=f_1b00f00(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e57:;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
CP(0x1b11e64)g_esp=esp;eax=f_1b00f00(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e6c:;
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11e76)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e7e:;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
CP(0x1b11e8b)g_esp=esp;eax=f_1b00f00(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11e93:;
{u32 t=M32(ebx,72);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11e9d)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11ea5:;
eax=M16(ebx,76);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b11eb1)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11eb9:;
ecx=(ebx+78);
edi=(eax+2);
M32(esp,16)=ecx;
L1b11ec3:;
eax=M32(esi,0);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b11ed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11ed9:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11f9f;}
L1b11ee5:;
ecx=M32(esp,16);
ecx=ecx+eax;
M32(esp,16)=ecx;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11ec3;}
L1b11ef3:;
ecx=(ebx+80);
edi=0x8u;
M32(esp,16)=ecx;

L1b11f00:;
eax=M32(esi,0);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b11f0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11f16:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11f9f;}
L1b11f22:;
ecx=M32(esp,16);
ecx=ecx+eax;
M32(esp,16)=ecx;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11f00;}
L1b11f30:;
eax=(ebx+88);
M32(esp,16)=eax;
L1b11f37:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11f40)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11f44:;
eax=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
M32(esp,16)=eax;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b11f37;}
L1b11f55:;
ecx=(ebx+124);
edi=0x18u;
M32(esp,16)=ecx;
L1b11f61:;
eax=M32(esi,0);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b11f6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b11fa4;}
L1b11f73:;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b11f9f;}
L1b11f7b:;
ecx=M32(esp,16);
ecx=ecx+eax;
M32(esp,16)=ecx;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b11f61;}
L1b11f89:;
{u32 t=M32(ebx,148);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b11f96)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b11f9f:;
eax=0xfffffff3u;
L1b11fa4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b11fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L1b11fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908008u;
{u32 t=M32(eax,44);CP(0x1b11fd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37a5810u;
{u32 t=M32(eax,44);CP(0x1b11fe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ebx=M32(eax,44);
eax=M32(edi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1203a;}
L1b11ff4:;
x0=v_q(M64(0x3990910u,0));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(edi,68);
ecx=M32(edi,64);
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_divsd(x0,x1);
M64(esp,16)=v_lo64(x0);
CP(0x1b12025)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_mulsd(x0,v_q(M64(esp,16)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x1b12038)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1b1203c;
L1b1203a:;
eax=0;
L1b1203c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908014u;
ecx=esi;
{u32 t=ebx;CP(0x1b1204a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b12060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(eax,8),b=0x7472616bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b12096;}
L1b12072:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea00b8u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b12086)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12096;}
L1b1208d:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b12096)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b12096:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b120a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b120a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+64);
SG(ebx);CP(0x1b120c3)g_esp=esp;eax=f_1b12380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+40);
CP(0x1b120cb)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b120e7;}
L1b120d7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b120e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b120e7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b12100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=M32(edi,8),b=0x7472616bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1213a;}
L1b12116:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea00b8u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x1b1212a)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1213a;}
L1b12131:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
SG(ebx);CP(0x1b1213a)g_esp=esp;eax=f_1b04e40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b1213a:;
eax=M32(esi-0x1cu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b12150;}
L1b12142:;
edx=M32(esi-0x18u,0);
M32(ebp,8)=edx;
edx=M32(esi-0x14u,0);
M32(ebp-0x4u,0)=edx;
goto L1b1215a;
L1b12150:;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=0x0u;
L1b1215a:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1216a;}
L1b12162:;
ecx=M32(edi,16);
edx=M32(edi,20);
goto L1b1216c;
L1b1216a:;
edx=0;
L1b1216c:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 b=M32(ebp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1218a;}
L1b1217a:;
{u32 a=M32(esi-0x14u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1218a;}
L1b12180:;
if((ca<cb)){goto L1b12188;}
L1b12182:;
{u32 a=M32(esi-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1218a;}
L1b12188:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1b1218a:;
eax=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1b121a4;}
L1b12190:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b121a4;}
L1b12194:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
goto L1b121ab;
L1b121a4:;
eax=ecx;
ecx=0x1u;
L1b121ab:;
M32(esi-0x1cu,0)=ecx;
M32(esi-0x18u,0)=eax;
M32(esi-0x14u,0)=edx;
ecx=M32(esi-0x8u,0);
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b121c5;}
L1b121bc:;
eax=M32(ecx,0);
edx=(esi-0x28u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b121c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b121c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b121d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b121d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=M32(edi,8),b=0x7472616bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b12289;}
L1b121ff:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ea00b8u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x1b12213)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12289;}
L1b1221c:;
edx=M32(esi,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12289;}
L1b12223:;
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b12230;}
L1b12227:;
edx=M32(edx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b12223;}
L1b1222e:;
goto L1b12289;
L1b12230:;
ecx=M32(edx,8);
eax=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12258;}
L1b1223a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1224c;}
L1b1223e:;
M32(eax,8)=ecx;
ecx=M32(edx,8);
eax=M32(edx,4);
M32(ecx,4)=eax;
goto L1b1226f;
L1b1224c:;
M32(esi,36)=ecx;
M32(ecx,4)=0x0u;
goto L1b1226f;
L1b12258:;
M32(esi,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12268;}
L1b1225f:;
M32(eax,8)=0x0u;
goto L1b1226f;
L1b12268:;
M32(esi,36)=0x0u;
L1b1226f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b1227c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1b12289:;
eax=M32(esi-0x1cu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b12299;}
L1b12291:;
edx=M32(esi-0x18u,0);
ecx=M32(esi-0x14u,0);
goto L1b1229d;
L1b12299:;
edx=eax;
ecx=0;
L1b1229d:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,12);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b122ae;}
L1b122a6:;
ebx=M32(edi,16);
edi=M32(edi,20);
goto L1b122b0;
L1b122ae:;
edi=0;
L1b122b0:;
{u32 b=ebx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp,11)=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b122cf;}
L1b122bd:;
{u32 a=M32(esi-0x14u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b122cf;}
L1b122c3:;
if((ca<cb)){goto L1b122cb;}
L1b122c5:;
{u32 a=M32(esi-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b122cf;}
L1b122cb:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b122d2;
L1b122cf:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,11));
L1b122d2:;
eax=0;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1b122ec;}
L1b122d8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b122ec;}
L1b122dc:;
x0=(V){0,0,0,0};
M64(ebp-0x14u,0)=v_lo64(x0);
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
goto L1b122f3;
L1b122ec:;
eax=edx;
edx=0x1u;
L1b122f3:;
M32(esi-0x1cu,0)=edx;
M32(esi-0x18u,0)=eax;
M32(esi-0x14u,0)=ecx;
ecx=M32(esi-0x8u,0);
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1230d;}
L1b12304:;
eax=M32(ecx,0);
edx=(esi-0x28u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1b1230d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1230d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b12330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b12350)g_esp=esp;eax=f_1b12380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b12366;}
L1b12356:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b12363)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b12366:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b12380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
M32(edi,0)=0x3908734u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b123d0;}
L1b123a9:;

L1b123b0:;
esi=M32(eax,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b123c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b123b0;}
L1b123d0:;
ecx=M32(ebp-0xcu,0);
M32(edi,4)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b123fa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b123fa:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b120a0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b12410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b12410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb924u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x58u;
esi=ecx;
SG(ebx);CP(0x1b12435)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12462;}
L1b1243c:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b12453)g_esp=esp;eax=f_1b12560(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b12462:;
ecx=(ebp-0x1cu);
CP(0x1b1246a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b12478)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b12478);
}
u32 f_1b12480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b12480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x17u;
M32(esi,4)=0x17u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x1b1249e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b124c7;}
L1b124a5:;
M32(esi,0)=eax;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,16)=0x0u;
M16(eax,20)=0x0u;
M8(eax,22)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b124c7:;
ecx=(ebp-0xcu);
CP(0x1b124cf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1b124dd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b124dd);
}
u32 f_1b124e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b124e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,68)=0x3907b5cu;
if((fa==fb)){goto L1b12521;}
L1b12508:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b12517)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b12521:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b1253d;}
L1b1252d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b1253a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1253d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b12560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb948u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x64616333u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x3908770u;
M32(esi,40)=0x0u;
M32(esi,68)=0x3907b5cu;
M8(esi,72)=0x1u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
{u32 b=0xfffffff8u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M8(ebp-0x4u,0)=0x1u;
M32(ebp,8)=eax;
if(((i32)fr==0)){goto L1b12601;}
L1b125f1:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+68);
SG(ebx);CP(0x1b125fa)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i32)fr==0)){goto L1b12616;}
L1b12601:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
CP(0x1b1260d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M32(esi,84)=eax;
L1b12616:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1263b;}
L1b1261b:;
x0=(V){0,0,0,0};
eax=esi;
MV(esi,44)=x0;
edi=M32(esp,0);esp+=4;
M64(esi,60)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b1263b:;
edx=M32(ebp,12);
M32(ebp-0x5cu,0)=0x20u;
M32(ebp-0x58u,0)=0x28u;
M32(ebp-0x54u,0)=0x30u;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebp-0x50u,0)=0x38u;
M32(esi,40)=ecx;
eax=M8(edx,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,44)=eax;
eax=M8(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fu;
M32(ebp-0x4cu,0)=0x40u;
M32(esi,48)=eax;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebp-0x48u,0)=0x50u;
ecx=ecx&0x7u;
M32(ebp-0x44u,0)=0x60u;
M32(esi,52)=ecx;
eax=M8(edx,1);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7u;
M32(ebp-0x40u,0)=0x70u;
M32(esi,56)=eax;
eax=M8(edx,1);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(ebp-0x3cu,0)=0x80u;
M32(esi,60)=eax;
ecx=M8(edx,2);
eax=M8(edx,1);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x38u,0)=0xa0u;
ecx=ecx&0x1fu;
M32(ebp-0x34u,0)=0xc0u;
M32(esi,64)=ecx;
M32(ebp-0x30u,0)=0xe0u;
M32(ebp-0x2cu,0)=0x100u;
M32(ebp-0x28u,0)=0x140u;
M32(ebp-0x24u,0)=0x180u;
M32(ebp-0x20u,0)=0x1c0u;
M32(ebp-0x1cu,0)=0x200u;
M32(ebp-0x18u,0)=0x240u;
M32(ebp-0x14u,0)=0x280u;
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1273a;}
L1b12733:;
eax=M32(ebp+ecx*4-0x5cu,0);
M32(esi,40)=eax;
L1b1273a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b12750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b12750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ecx,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1b12761)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b12770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x3908758u;
{u32 t=M32(eax,44);CP(0x1b12790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908764u;
{u32 t=M32(eax,44);CP(0x1b127a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908748u;
{u32 t=M32(eax,44);CP(0x1b127b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908750u;
{u32 t=M32(eax,44);CP(0x1b127c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908738u;
{u32 t=M32(eax,44);CP(0x1b127dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908740u;
{u32 t=M32(eax,44);CP(0x1b127ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b12800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb97cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=0x3907b5cu;
edi=(ebx-0x8u);
M8(ebp-0x38u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x1b12848)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b128b0;}
L1b12851:;
M32(ebp-0x34u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1b12865)g_esp=esp;eax=f_1b00e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1286d;}
L1b12869:;
edi=0;
goto L1b1288d;
L1b1286d:;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x1b12874)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b128c6;}
L1b1287b:;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b1288b)g_esp=esp;eax=f_1b12a60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L1b1288d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b1289a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b128b0:;
ecx=(ebp-0x28u);
CP(0x1b128b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b128c6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b128c6:;
ecx=(ebp-0x1cu);
CP(0x1b128ce)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b128dc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b128dc);
}
u32 f_1b128e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b128e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb9b3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,8)=0x68766343u;
M32(esi,12)=0x8u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x39088d8u;
M32(esi,40)=0x1u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M16(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M16(esi,68)=0x800u;
M32(esi,70)=0x800u;
M32(esi,74)=0x4000000u;
M32(esi,80)=0x390890cu;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x3907b5cu;
M8(esi,100)=0x1u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b129c5)g_esp=esp;eax=f_1b12f40(ecx,edx);esp+=4;
eax=M32(esi,112);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b129e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b129e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,96)=0x3907b5cu;
if((fa==fb)){goto L1b12a21;}
L1b12a08:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b12a17)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b12a21:;
ecx=(esi+80);
SG(ebx);CP(0x1b12a29)g_esp=esp;eax=f_1b13560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b12a45;}
L1b12a35:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b12a42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b12a45:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b12a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b12a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb9e3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x68766343u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+80);
M32(esi,0)=0x39088d8u;
M32(ebp-0x14u,0)=ecx;
M32(ecx,0)=0x390890cu;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
ecx=(esi+96);
M32(ecx,0)=0x3907b5cu;
M8(ecx,4)=0x1u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
edi=(eax-0x8u);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b12f21;}
L1b12b14:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b12b1a)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b12b31;}
L1b12b1e:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
CP(0x1b12b2b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,112)=edi;
L1b12b31:;
edx=M32(ebp,12);
eax=M8(edx,0);
M8(esi,40)=(u8)eax;
eax=M8(edx,1);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,41)=(u8)eax;
eax=M8(edx,1);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(esi,42)=(u8)eax;
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
M8(esi,43)=(u8)eax;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,44)=ecx;
eax=M8(edx,7);
edx=(u32)((i32)eax>>31);
ecx=eax;
esi=edx;
eax=M32(ebp,12);
eax=M8(eax,6);
edx=(u32)((i32)eax>>31);
{u32 n=8,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|edx;
ecx=ecx|eax;
eax=M32(ebp,12);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,8);
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
esi=esi|edx;
eax=M32(ebp,12);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,9);
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
esi=esi|edx;
eax=M32(ebp,12);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,10);
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
esi=esi|edx;
eax=M32(ebp,12);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,11);
edx=(u32)((i32)eax>>31);
esi=esi|edx;
ecx=ecx|eax;
edx=M32(ebp-0x10u,0);
M32(edx,52)=esi;
esi=M32(ebp,12);
M32(edx,48)=ecx;
eax=M8(esi,12);
M8(edx,56)=(u8)eax;
eax=M8(esi,13);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,57)=(u8)eax;
ecx=M8(esi,13);
eax=M8(esi,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xfffu;
M32(edx,60)=ecx;
eax=M8(esi,15);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,64)=(u8)eax;
eax=M8(esi,15);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,65)=(u8)eax;
eax=M8(esi,16);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,66)=(u8)eax;
eax=M8(esi,16);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,67)=(u8)eax;
eax=M8(esi,17);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,68)=(u8)eax;
eax=M8(esi,17);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x8u);
M8(edx,69)=(u8)eax;
eax=M8(esi,18);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,70)=(u8)eax;
eax=M8(esi,18);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x8u);
M8(edx,71)=(u8)eax;
ecx=M8(esi,19);
eax=M8(esi,20);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,72)=(u16)ecx;
eax=M8(esi,21);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x14u,0);
M8(edx,74)=(u8)eax;
eax=M8(esi,21);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
M8(edx,75)=(u8)eax;
eax=M8(esi,21);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,76)=(u8)eax;
eax=M8(esi,21);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,77)=(u8)eax;
eax=M8(esi,22);
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b12d54;}
L1b12cb9:;
if((ca>=cb)){goto L1b12cf0;}
L1b12cbb:;
esi=(eax+eax*4);
M32(ebp-0x20u,0)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=ecx;
L1b12cc6:;
ecx=M32(edi,12);
ecx=ecx+0x4u;
ecx=ecx+esi;
SG(ebx);CP(0x1b12cd3)g_esp=esp;eax=f_1a7abd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esi=esi+0x14u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b12cc6;}
L1b12ce2:;
eax=M32(ebp,8);
esi=M32(ebp,12);
M32(edi,8)=eax;
edi=M32(ebp-0x18u,0);
goto L1b12d51;
L1b12cf0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b12cf6)g_esp=esp;eax=f_1b13720(ecx,edx);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i32)fr==0)){goto L1b12d51;}
L1b12cfd:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b12d4e;}
L1b12d07:;
edx=(edx+edx*4);
esi=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi-M32(ecx,8);
L1b12d12:;
eax=M32(ecx,12);
x0=(V){0,0,0,0};
eax=eax+edx;
edx=edx+0x14u;
MV(eax,0)=x0;
M32(eax,16)=0x0u;
M32(eax,4)=0x3901d6cu;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b12d12;}
L1b12d48:;
esi=M32(ebp,12);
eax=M32(ebp,8);
L1b12d4e:;
M32(ecx,8)=eax;
L1b12d51:;
edx=M32(ebp-0x10u,0);
L1b12d54:;
M32(ebp-0x2cu,0)=0x0u;
ecx=0x17u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12f0d;}
L1b12d68:;
eax=0;
M32(ebp-0x20u,0)=eax;

L1b12d70:;
edx=M32(edx,92);
edx=edx+eax;
eax=(ecx+1);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b12ef8;}
L1b12d86:;
eax=M8(ecx+esi,0);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,0)=(u8)eax;
eax=M8(ecx+esi,0);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,1)=(u8)eax;
eax=M8(ecx+esi,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
M8(edx,2)=(u8)eax;
eax=M32(ebp-0x1cu,0);
ecx=(eax+2);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b12ef8;}
L1b12db5:;
esi=M8(eax+esi,0);
edi=(edx+4);
eax=M32(ebp,12);
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(edx+eax,1);
esi=esi|eax;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b12e4a;}
L1b12dd4:;
if((ca>=cb)){goto L1b12dff;}
L1b12dd6:;
ecx=(esi+esi*4);
M32(ebp-0x24u,0)=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
L1b12de2:;
ecx=ecx+M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1b12deb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x14u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b12de2;}
L1b12dfa:;
esi=M32(ebp-0x28u,0);
goto L1b12e44;
L1b12dff:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b12e07)g_esp=esp;eax=f_1a7aca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b12e47;}
L1b12e0b:;
ecx=M32(edi,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b12e44;}
L1b12e12:;
edx=(ecx+ecx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L1b12e18:;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=edx+0x14u;
M32(eax,0)=0x3907b5cu;
M8(eax,4)=0x1u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b12e18;}
L1b12e44:;
M32(edi,8)=esi;
L1b12e47:;
ecx=M32(ebp-0x14u,0);
L1b12e4a:;
M32(ebp-0x24u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b12ed8;}
L1b12e59:;
edx=0;
M32(ebp-0x1cu,0)=edx;

L1b12e60:;
edi=(ecx+2);
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b12ed8;}
L1b12e68:;
eax=M32(ebp,12);
esi=M8(ecx+eax,0);
eax=M8(ecx+eax,1);
ecx=edi;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
M32(ebp-0x14u,0)=ecx;
edi=(esi+ecx);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b12ed8;}
L1b12e89:;
eax=M32(ebp-0x30u,0);
edi=M32(eax,16);
edi=edi+edx;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b12eab;}
L1b12e96:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b12ec3;}
L1b12e9c:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x1b12ea4)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b12ec0;}
L1b12ea8:;
ecx=M32(ebp-0x14u,0);
L1b12eab:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b12eba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,16)=esi;
L1b12ec0:;
edx=M32(ebp-0x1cu,0);
L1b12ec3:;
eax=M32(ebp-0x24u,0);
edx=edx+0x14u;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b12e60;}
L1b12ed8:;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x20u),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x18u,0);
esi=M32(ebp,12);
edx=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x20u,0);
if((ca<cb)){goto L1b12d70;}
L1b12ef8:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b12f0d:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b12f21:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b12f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b12f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb9fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
M32(ebp-0x20u,0)=edi;
SG(ebx);CP(0x1b12f6b)g_esp=esp;eax=f_1b12480(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x40u);
eax=M8(edi,40);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1b12f81)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,41);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b12f90)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,42);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1b12f9f)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,43);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
CP(0x1b12fae)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1b12fbb)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,48);
ecx=(ecx&0xffffff00u)|(u8)(0x20u);
edx=M32(edi,52);
esp-=4;M32(esp,0)=0x10u;
SG(eax);CP(0x1b12fca)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1b12fd3)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1b12fe0)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,56);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1b12fef)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xffu;
ecx=(ebp-0x40u);
CP(0x1b12ffe)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1b1300b)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0xffu;
ecx=(ebp-0x40u);
CP(0x1b1301a)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,65);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b13029)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0xffu;
ecx=(ebp-0x40u);
CP(0x1b13038)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,67);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b13047)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0xffu;
ecx=(ebp-0x40u);
CP(0x1b13056)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,69));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13065;}
L1b1305d:;
eax=(u8)eax;
eax=eax-0x8u;
goto L1b13067;
L1b13065:;
eax=0;
L1b13067:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1b13072)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0xffu;
ecx=(ebp-0x40u);
CP(0x1b13081)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,71));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13090;}
L1b13088:;
eax=(u8)eax;
eax=eax-0x8u;
goto L1b13092;
L1b13090:;
eax=0;
L1b13092:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1b1309d)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M16(edi,72);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x1b130ac)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,74);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b130bb)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,75);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x1b130ca)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(edi,76);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1b130d9)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,77));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b130e6;}
L1b130e0:;
eax=(u8)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1b130e8;
L1b130e6:;
eax=0;
L1b130e8:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1b130f3)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1b13100)g_esp=esp;eax=f_1b089f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,108),b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(edi+96);
if((ca>=cb)){goto L1b1311c;}
L1b13109:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b13143;}
L1b1310f:;
esp-=4;M32(esp,0)=0x17u;
ecx=esi;
SG(ebx);CP(0x1b13118)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b13143;}
L1b1311c:;
edx=M32(ebp-0x40u,0);
ecx=M32(esi,8);
x0=MV(edx,0);
MV(ecx,0)=x0;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(edx,20));
M16(ecx,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,22));
M8(ecx,22)=(u8)eax;
M32(esi,16)=0x17u;
L1b13143:;
{u32 a=M32(edi,88),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x0u;
if((fa<=fb)){goto L1b132c5;}
L1b13154:;
ecx=0;
M32(ebp-0x18u,0)=ecx;

L1b13160:;
ecx=ecx+M32(edi,92);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x80u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ecx,2));
M8(ebp-0x14u,0)=(u8)eax;
eax=M16(ecx,12);
M32(ebp-0x2cu,0)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=M32(esi,16);
M32(ebp-0x1cu,0)=eax;
eax=eax+0x3u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b131a4;}
L1b1318f:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b131ba;}
L1b13195:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1b1319d)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b131ba;}
L1b131a1:;
eax=M32(ebp-0x24u,0);
L1b131a4:;
ecx=M32(esi,8);
ecx=ecx+M32(ebp-0x1cu,0);
M32(esi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x14u,0));
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
M8(ecx,2)=(u8)eax;
L1b131ba:;
eax=M32(edi,92);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b132af;}
L1b131d2:;
edi=0;
M32(ebp-0x1cu,0)=edi;

L1b131e0:;
eax=M32(eax+ecx,16);
ecx=M16(eax+edi,16);
eax=ecx;
M8(ebp-0xfu,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=M32(esi,16);
M32(ebp-0x30u,0)=eax;
eax=eax+0x2u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b1321a;}
L1b13205:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1322b;}
L1b1320b:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1b13213)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1322b;}
L1b13217:;
eax=M32(ebp-0x2cu,0);
L1b1321a:;
ecx=M32(esi,8);
edx=M32(ebp-0x30u,0);
M32(esi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x10u,0));
M16(edx+ecx,0)=(u16)eax;
L1b1322b:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax,92);
eax=M32(eax+ecx,16);
ecx=M32(ebp-0x1cu,0);
edi=M32(eax+edi,16);
eax=M32(eax+ecx,8);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13289;}
L1b1324a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13289;}
L1b1324e:;
eax=M32(esi,16);
M32(ebp-0x34u,0)=eax;
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b13273;}
L1b1325e:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b13289;}
L1b13264:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1b1326c)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b13289;}
L1b13270:;
eax=M32(ebp-0x30u,0);
L1b13273:;
M32(esi,16)=eax;
eax=M32(esi,8);
eax=eax+M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b13286)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b13289:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x1cu,0);
eax=M32(eax,92);
edi=edi+0x14u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=M32(ecx+eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b131e0;}
L1b132ac:;
edi=M32(ebp-0x20u,0);
L1b132af:;
edx=M32(ebp-0x28u,0);
ecx=ecx+0x14u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(edi,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13160;}
L1b132c5:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b132d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b132f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b132f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ecx,112);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,104);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1b13301)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b13310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M8(ebx,40);
edx=(u32)((i32)eax>>31);
esi=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39087a0u;
{u32 t=M32(esi,44);CP(0x1b13334)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,41);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39087ecu;
{u32 t=M32(esi,44);CP(0x1b13349)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebx,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b133b8;}
L1b1334f:;
eax=M8(ebx,43);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b133b8;}
L1b13359:;
switch(eax){case 0:goto L1b13360;case 1:goto L1b13376;case 2:goto L1b1338c;case 3:goto L1b133a2;default:BADJMP(0x1b13359,eax);}
L1b13360:;
edx=M32(edi,0);
eax=0x295dac8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3830fa0u;
ecx=edi;
{u32 t=M32(edx,40);CP(0x1b13374)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b133cd;
L1b13376:;
edx=M32(edi,0);
eax=0x390880cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3830fa0u;
ecx=edi;
{u32 t=M32(edx,40);CP(0x1b1338a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b133cd;
L1b1338c:;
edx=M32(edi,0);
eax=0x3908814u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3830fa0u;
ecx=edi;
{u32 t=M32(edx,40);CP(0x1b133a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b133cd;
L1b133a2:;
edx=M32(edi,0);
eax=0x3908804u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3830fa0u;
ecx=edi;
{u32 t=M32(edx,40);CP(0x1b133b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b133cd;
L1b133b8:;
eax=M8(ebx,43);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3830fa0u;
{u32 t=M32(esi,44);CP(0x1b133cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b133cd:;
eax=M8(ebx,42);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39087fcu;
{u32 t=M32(esi,44);CP(0x1b133e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x39087b8u;
{u32 t=M32(eax,44);CP(0x1b133f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378fe34u;
{u32 t=M32(eax,44);CP(0x1b13409)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,56);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3834030u;
{u32 t=M32(esi,44);CP(0x1b1341e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x39087d0u;
{u32 t=M32(eax,44);CP(0x1b13431)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,65);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908858u;
{u32 t=M32(esi,44);CP(0x1b13446)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,67);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390886cu;
{u32 t=M32(esi,44);CP(0x1b1345b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,71);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390883cu;
{u32 t=M32(esi,44);CP(0x1b13470)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,69);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390884cu;
{u32 t=M32(esi,44);CP(0x1b13485)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(ebx,72);
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39088acu;
ecx=edi;
{u32 t=M32(esi,44);CP(0x1b1349a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,74);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39088c0u;
{u32 t=M32(esi,44);CP(0x1b134af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,75);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390887cu;
{u32 t=M32(esi,44);CP(0x1b134c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,76);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908898u;
{u32 t=M32(esi,44);CP(0x1b134d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,77);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908828u;
{u32 t=M32(esi,44);CP(0x1b134ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b13510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1b13530)g_esp=esp;eax=f_1b13560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b13546;}
L1b13536:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b13543)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b13546:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b13560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,0)=0x390890cu;
if((fa<=fb)){goto L1b135fc;}
L1b13594:;
ecx=0;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;

L1b135a0:;
esi=M32(edi,12);
ebx=0;
esi=esi+ecx;
M32(esi,4)=0x3901d6cu;
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b135cc;}
L1b135b3:;
edi=0;
L1b135b5:;
ecx=M32(esi,16);
ecx=ecx+edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1b135c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x14u;
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b135b5;}
L1b135c9:;
edi=M32(ebp-0x18u,0);
L1b135cc:;
M32(esi,12)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b135e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x14u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b135a0;}
L1b135fa:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b135fc:;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b13612)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b13630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=(ecx+4);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=esi;
eax=M8(edi,0);
M8(ecx,0)=(u8)eax;
eax=M8(edi,1);
M8(ecx,1)=(u8)eax;
eax=M8(edi,2);
M8(ecx,2)=(u8)eax;
ecx=esi;
M32(esi,0)=0x3901d6cu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x1b1367c)g_esp=esp;eax=f_1a7aca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b136ef;}
L1b1368a:;
esp-=4;M32(esp,0)=ebx;
ebx=0;

L1b13690:;
esi=M32(esi,12);
edi=M32(edi,16);
esi=esi+ebx;
M32(esi,0)=0x3907b5cu;
M8(esi,4)=0x1u;
M32(esi,8)=0x0u;
ecx=M32(edi+ebx,16);
M32(esi,12)=ecx;
eax=M32(edi+ebx,16);
esp-=4;M32(esp,0)=ecx;
M32(esi,16)=eax;
SG(ebx);CP(0x1b136bd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b136fd;}
L1b136c4:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(esi,8)=eax;
{u32 t=M32(edi+ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b136d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
ebx=ebx+0x14u;
esi=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13690;}
L1b136ee:;
ebx=M32(esp,0);esp+=4;
L1b136ef:;
M32(esi,8)=eax;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b136fd:;
ecx=(ebp-0x18u);
CP(0x1b13705)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b13713)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b13713);
}
u32 f_1b13720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b137b9;}
L1b13747:;
eax=(edi+edi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b13753)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b137cd;}
L1b1375d:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b137b3;}
L1b13764:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b137b3;}
L1b1376a:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1379d;}
L1b13771:;
edi=0;
L1b13773:;
ecx=(edi+eax);
eax=M32(esi,12);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b13781)g_esp=esp;eax=f_1b13630(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,12);
ecx=ecx+0x4u;
ecx=ecx+edi;
SG(ebx);CP(0x1b1378e)g_esp=esp;eax=f_1a7abd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x14u;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13773;}
L1b1379a:;
edi=M32(ebp,8);
L1b1379d:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b137ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
L1b137b3:;
M32(esi,12)=eax;
M32(esi,4)=edi;
L1b137b9:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b137cd:;
ecx=(ebp-0x1cu);
CP(0x1b137d5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b137e3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b137e3);
}
u32 f_1b137f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b137f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb924u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x58u;
esi=ecx;
SG(ebx);CP(0x1b13815)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13842;}
L1b1381c:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x1b13833)g_esp=esp;eax=f_1b13a40(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b13842:;
ecx=(ebp-0x1cu);
CP(0x1b1384a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b13858)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b13858);
}
u32 f_1b13860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b13860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,68)=0x3907b5cu;
if((fa==fb)){goto L1b1389a;}
L1b13888:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b13897)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1389a:;
M32(esi,52)=0x3908984u;
M32(esi,60)=0x0u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b138b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b138dd;}
L1b138cd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b138da)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b138dd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eba33u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x64656333u;
M32(esi,12)=0x8u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x390898cu;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x3908984u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x3907b5cu;
M8(esi,72)=0x1u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi,60);
ecx=M32(esi,56);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b139dc;}
L1b139bd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b139c5;}
L1b139c1:;
ecx=ecx+ecx;
goto L1b139ca;
L1b139c5:;
ecx=0x40u;
L1b139ca:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=(esi+52);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b139d8)g_esp=esp;eax=f_1b13e80(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b13a24;}
L1b139dc:;
edx=M32(esi,60);
eax=M32(esi,64);
ecx=(edx*8);
ecx=ecx-edx;
ecx=(eax+ecx*4);
eax=(edx+1);
M32(esi,60)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
L1b13a24:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b13a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eba33u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x64656333u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x390898cu;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x3908984u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
ecx=(esi+68);
M32(ecx,0)=0x3907b5cu;
M8(ecx,4)=0x1u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
ebx=M32(ebp,12);
edi=(eax-0x8u);
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13b0b;}
L1b13afe:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b13b04)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b13b1b;}
L1b13b08:;
ecx=(esi+68);
L1b13b0b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
CP(0x1b13b15)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,84)=edi;
L1b13b1b:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13cd2;}
L1b13b24:;
ecx=M8(ebx,1);
edi=edi-0x2u;
eax=M8(ebx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=(esi+52);
M32(esi,40)=ecx;
ecx=M8(ebx,1);
ebx=ebx+0x2u;
ecx=ecx&0x7u;
M32(ebp,12)=ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b13bc6;}
L1b13b52:;
if((ca<cb)){goto L1b13bc3;}
L1b13b54:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1b13b5c)g_esp=esp;eax=f_1b13e80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b13bc6;}
L1b13b63:;
edx=M32(esi,60);
eax=(esi+52);
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b13bc3;}
L1b13b70:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ecx;
edx=edx-M32(ebp-0x10u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx-M32(ebp-0x10u,0);

L1b13b80:;
eax=M32(esi,64);
eax=eax+edx;
edx=edx+0x1cu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b13b80;}
L1b13bbd:;
ebx=M32(ebp,12);
eax=(esi+52);
L1b13bc3:;
M32(eax,8)=ecx;
L1b13bc6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13cbd;}
L1b13bce:;
eax=0;
L1b13bd0:;
ecx=M32(esi,64);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b13c26;}
L1b13bd8:;
M32(eax+ecx,0)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,4)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,8)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,12)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,16)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,20)=0x0u;
ecx=M32(esi,64);
M32(eax+ecx,24)=0x0u;
goto L1b13cb0;
L1b13c26:;
edx=M8(ebx,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax+ecx,0)=edx;
edx=M8(ebx,0);
ecx=M32(esi,64);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fu;
M32(eax+ecx,4)=edx;
edx=M8(ebx,1);
ecx=M8(ebx,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M32(esi,64);
edx=edx&0x1fu;
M32(eax+ecx,8)=edx;
edx=M8(ebx,1);
ecx=M32(esi,64);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x7u;
M32(eax+ecx,12)=edx;
ecx=M32(esi,64);
edx=M8(ebx,1);
edx=edx&0x1u;
M32(eax+ecx,16)=edx;
edx=M8(ebx,2);
ecx=M32(esi,64);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfu;
M32(eax+ecx,20)=edx;
edx=M32(esi,64);
{u32 a=M32(edx+eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b13ca2;}
L1b13c8f:;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
ecx=ecx&0x1fu;
edi=edi-0x4u;
M32(edx+eax,24)=ecx;
goto L1b13cb0;
L1b13ca2:;
ebx=ebx+0x3u;
M32(edx+eax,24)=0x0u;
edi=edi-0x3u;
L1b13cb0:;
eax=eax+0x1cu;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b13bd0;}
L1b13cbd:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13cd2;}
L1b13cc2:;
eax=M8(ebx,0);
eax=eax&0x1u;
M32(esi,44)=eax;
eax=M8(ebx,1);
M32(esi,48)=eax;
L1b13cd2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b13cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b13cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908758u;
{u32 t=M32(eax,44);CP(0x1b13d17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908960u;
{u32 t=M32(eax,44);CP(0x1b13d2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=0;
eax=0;
{u32 a=M32(edi,60),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b13da9;}
L1b13d33:;
M32(esp,12)=eax;
L1b13d37:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3908978u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(esp+28);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b13d4b)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,64);
esp=esp+0x14u;
ecx=M32(esp,12);
{u32 t=M32(eax+ecx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
eax=(esp+60);
esp-=4;M32(esp,0)=0x3908910u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b13d86)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,0);
ecx=(esp+76);
esp=esp+0x2cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,40);CP(0x1b13d9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(esp+12),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13d37;}
L1b13da7:;
eax=0;
L1b13da9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b13dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3908984u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b13df7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b13e17;}
L1b13e07:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b13e14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b13e17:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b13e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b13f28;}
L1b13eab:;
eax=(edi*8);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b13ebd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13f3c;}
L1b13ec7:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13f22;}
L1b13ece:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b13f22;}
L1b13ed4:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b13f0d;}
L1b13eda:;
ecx=0;
edi=eax;

L1b13ee0:;
eax=M32(esi,12);
ecx=(ecx+28);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=MV(eax+ecx-0x1cu,0);
MV(ecx+edi-0x1cu,0)=x0;
x0=v_q(M64(eax+ecx-0xcu,0));
M64(ecx+edi-0xcu,0)=v_lo64(x0);
eax=M32(eax+ecx-0x4u,0);
M32(ecx+edi-0x4u,0)=eax;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b13ee0;}
L1b13f0a:;
edi=M32(ebp,8);
L1b13f0d:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b13f1c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1b13f22:;
M32(esi,12)=eax;
M32(esi,4)=edi;
L1b13f28:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b13f3c:;
ecx=(ebp-0x1cu);
CP(0x1b13f44)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b13f52)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b13f52);
}
u32 f_1b13f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b13f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
eax=0x7u;
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,12)=0x20u;
M32(ecx,16)=0x0u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(ecx,20)=0x0u;
eax=eax&0x1300u;
M16(ecx,24)=0x0u;
eax=eax+0x64766343u;
M32(ecx,28)=0x0u;
M32(ecx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,40)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(ecx,41)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(ecx,43)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
M8(ecx,44)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
M8(ecx,45)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
M8(ecx,46)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,36));
M8(ecx,47)=(u8)eax;
eax=ecx;
M32(ecx,32)=0x0u;
M32(ecx,0)=0x3908af4u;
M8(ecx,42)=(u8)edx;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_1b13fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b13fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0x64766176u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b140ab;}
L1b13ff8:;
{u32 a=edx,b=0x64766131u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b140ab;}
L1b14004:;
{u32 a=edx,b=0x64766865u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b140ab;}
L1b14010:;
{u32 a=edx,b=0x64766831u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b140ab;}
L1b1401c:;
{u32 a=edx,b=0x68657631u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b14049;}
L1b14024:;
if((fa==fb)){goto L1b14042;}
L1b14026:;
eax=edx;
{u32 b=0x61766331u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b1403b;}
L1b1402f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14057;}
L1b14034:;
edx=0x64766176u;
goto L1b14057;
L1b1403b:;
edx=0x64766131u;
goto L1b14057;
L1b14042:;
edx=0x64766865u;
goto L1b14057;
L1b14049:;
{u32 a=edx,b=0x68766331u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x64766831u;
if((fa==fb)){edx=eax;}
L1b14057:;
ecx=M8(esi,43);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
M8(ebp-0xau,0)=(u8)eax;
eax=M8(esi,42);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M8(ebp-0x9u,0)=(u8)edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x54u);
M8(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=0x3908a98u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b14099)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x54u);
esp=esp+0x20u;
edx=(ecx+1);
L1b140a2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b140a2;}
L1b140a9:;
goto L1b140fa;
L1b140ab:;
ecx=M8(esi,43);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x12u,0)=(u8)eax;
eax=M8(esi,42);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M8(ebp-0x11u,0)=(u8)edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908a88u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x54u);
M8(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b140ea)g_esp=esp;eax=f_1b04f90(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x54u);
esp=esp+0x1cu;
edx=(ecx+1);
L1b140f3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b140f3;}
L1b140fa:;
ecx=ecx-edx;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b14109)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b14120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b14120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
MV(ebp-0x18u,0)=x0;
esp-=4;M32(esp,0)=edi;
eax=M8(esi,40);
edi=(ebp-0x18u);
edx=(edx&0xffffff00u)|(u8)(M8(esi,43));
M8(ebp-0x18u,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=M8(esi,41);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(ebp-0x17u,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
eax=M8(esi,42);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
M64(ebp-0x8u,0)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,45);
M8(ebp-0x16u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,44));
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x4u);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
{u8 a=M8(esi,46),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,47);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
esi=0x18u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x15u,0)=(u8)ecx;
M8(ebp-0x14u,0)=(u8)eax;
L1b14197:;
eax=M32(ebx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b141a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b141c5;}
L1b141a8:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b141c0;}
L1b141af:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14197;}
L1b141b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b141c0:;
eax=0xfffffff3u;
L1b141c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b141d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b141d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M8(ebx,40);
edx=(u32)((i32)eax>>31);
esi=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908a60u;
{u32 t=M32(esi,44);CP(0x1b141f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,41);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908a74u;
{u32 t=M32(esi,44);CP(0x1b14209)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,42);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39089dcu;
{u32 t=M32(esi,44);CP(0x1b1421e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M8(ebx,42);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b14285;}
L1b14227:;
switch(eax){case 0:goto L1b1422e;case 1:goto L1b14235;case 2:goto L1b1423c;case 3:goto L1b14243;case 4:goto L1b1424a;case 5:goto L1b14251;case 6:goto L1b14258;case 7:goto L1b1425f;case 8:goto L1b14266;case 9:goto L1b1426d;default:BADJMP(0x1b14227,eax);}
L1b1422e:;
ecx=0x3908aa8u;
goto L1b14272;
L1b14235:;
ecx=0x3908ab4u;
goto L1b14272;
L1b1423c:;
ecx=0x3908ad8u;
goto L1b14272;
L1b14243:;
ecx=0x3908ae4u;
goto L1b14272;
L1b1424a:;
ecx=0x3908ac0u;
goto L1b14272;
L1b14251:;
ecx=0x3908accu;
goto L1b14272;
L1b14258:;
ecx=0x3908a48u;
goto L1b14272;
L1b1425f:;
ecx=0x3908a54u;
goto L1b14272;
L1b14266:;
ecx=0x3908a38u;
goto L1b14272;
L1b1426d:;
ecx=0x3908a40u;
L1b14272:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=eax+0x28u;
ecx=edi;
esp-=4;M32(esp,0)=0x39089e8u;
{u32 t=M32(eax,0);CP(0x1b14283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1b14298;
L1b14285:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37ac5ccu;
esp-=4;M32(esp,0)=0x39089e8u;
{u32 t=M32(eax,40);CP(0x1b14298)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b14298:;
eax=M8(ebx,43);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39089bcu;
{u32 t=M32(esi,44);CP(0x1b142ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,44);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39089c8u;
{u32 t=M32(esi,44);CP(0x1b142c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,45);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908a18u;
{u32 t=M32(esi,44);CP(0x1b142d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,46);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908a28u;
{u32 t=M32(esi,44);CP(0x1b142ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,47);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39089f8u;
{u32 t=M32(esi,44);CP(0x1b14301)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b14340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14364;}
L1b1434f:;
esi=M32(eax,20);
edx=M32(eax,16);
eax=M32(ecx,4);
{u32 t=(eax);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(eax+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b14364:;
eax=M32(ecx,4);
esi=0;
{u32 t=(eax);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(eax+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b143a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b143a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+40);
M32(ecx,0)=0x390932cu;
M32(esi,0)=0x3909080u;
CP(0x1b143cf)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b143eb;}
L1b143db:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b143e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b143eb:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b14410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
M32(ecx,8)=eax;
eax=M32(ebp,12);
M32(ecx,12)=eax;
eax=ecx;
M16(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,44)=0x3907c9cu;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,0)=0x3909080u;
M32(ecx,40)=0x390932cu;
M32(ecx,68)=0x10000u;
M32(ecx,64)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b14490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b14490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eb67cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b144c6;}
L1b144be:;
eax=M32(esi,16);
ecx=M32(esi,20);
goto L1b144c8;
L1b144c6:;
ecx=0;
L1b144c8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14520;}
L1b144cc:;
{u32 a=eax,b=0x100000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b14520;}
L1b144d3:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x1b144da)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1457b;}
L1b144e5:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b144fa;}
L1b144f7:;
ecx=M32(esi,16);
L1b144fa:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1b14502)g_esp=esp;eax=f_1b01790(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=eax;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
edx=M32(ecx,8);
ecx=esi;
{u32 t=edx;CP(0x1b14515)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14534;}
L1b1451d:;
{u32 t=M32(edx,8);CP(0x1b14520)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b14520:;
esi=0;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b14534:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,20);CP(0x1b1453b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x48u);
SG(ebx);CP(0x1b14543)g_esp=esp;eax=f_1b0e890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x48u);
CP(0x1b14557)g_esp=esp;eax=f_1b0a560(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x1b1455e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x10u,0);
ecx=(ebp-0x48u);
CP(0x1b14569)g_esp=esp;eax=f_1b0a3e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b1457b:;
ecx=(ebp-0x20u);
CP(0x1b14583)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b14591)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b14591);
}
u32 f_1b145a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b145a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(eax,64);CP(0x1b145b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,12);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b145c9;}
L1b145bd:;
eax=M32(esi,20);
edi=M32(esi,16);
M32(esp,12)=eax;
goto L1b145d1;
L1b145c9:;
M32(esp,12)=0x0u;
L1b145d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1b145d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi-eax;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,60);CP(0x1b145e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b145f7;}
L1b145e5:;
esp-=4;M32(esp,0)=0x0u;
edi=edi-eax;
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1b145f7)g_esp=esp;eax=f_1b1d0a0(ecx,0);esp+=20;edx=RG(edx);
L1b145f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b14600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
esi=0x6u;
edi=(eax+64);
L1b14617:;
eax=M32(ebx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b14624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14635;}
L1b14628:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14635;}
L1b1462f:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14617;}
L1b14635:;
eax=M32(ebp-0x4u,0);
ecx=ebx;
eax=eax+0x46u;
esp-=4;M32(esp,0)=eax;
CP(0x1b14643)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b14650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
esi=0x6u;
edi=(eax+64);
L1b14667:;
eax=M32(ebx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x1b14674)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b146a2;}
L1b14678:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1469d;}
L1b1467f:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14667;}
L1b14685:;
eax=M32(ebp-0x4u,0);
ecx=ebx;
eax=M16(eax,70);
esp-=4;M32(esp,0)=eax;
CP(0x1b14694)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1469d:;
eax=0xfffffff3u;
L1b146a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b146b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b146b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea88du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x1b146d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14717;}
L1b146dc:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);CP(0x1b146e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14717;}
L1b146e8:;
eax=0x3908becu;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14715;}
L1b14701:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(eax,4);CP(0x1b14709)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14715;}
L1b14710:;
eax=M32(ebp-0x14u,0);
goto L1b14701;
L1b14715:;
eax=0;
L1b14717:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b14730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M16(ecx,70);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
edi=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b24u;
{u32 t=M32(edi,44);CP(0x1b14750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b14760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea88du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,24);CP(0x1b14788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,28);CP(0x1b14790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x3907c90u;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b147c4;}
L1b147a9:;

L1b147b0:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(eax,4);CP(0x1b147b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b147c4;}
L1b147bf:;
eax=M32(ebp-0x14u,0);
goto L1b147b0;
L1b147c4:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=edi;
eax=M32(edi,0);
M32(ebp-0x14u,0)=0x3907ca4u;
{u32 t=M32(eax,8);CP(0x1b147d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b147f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b147f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea88du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi-0x28u,0);
ebx=(edi-0x28u);
ecx=ebx;
{u32 t=M32(eax,60);CP(0x1b1481b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
esi=eax;
{u32 t=M32(edx,4);CP(0x1b14824)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+esi;
M32(ebp-0x18u,0)=0x0u;
edx=0x39091e8u;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14867;}
L1b1484c:;

L1b14850:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(edx,4);CP(0x1b14858)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14864;}
L1b1485f:;
edx=M32(ebp-0x14u,0);
goto L1b14850;
L1b14864:;
eax=M32(ebp-0x1cu,0);
L1b14867:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(edi-0x8u,0);
M32(ebp-0x14u,0)=0x3907ca4u;
M32(edi-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14885;}
L1b1487f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,28);CP(0x1b14885)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b14885:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b148a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b148a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eba5fu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x20u;
edi=ecx;
SG(ebx);CP(0x1b148c7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14976;}
L1b148d4:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+40);
eax=M32(edi,8);
esi=edi;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebx,0)=0x3907eb0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 b=ecx,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M8(ebp-0x4u,0)=0x1u;
if(((i32)fr==0)){goto L1b14963;}
L1b14925:;
esi=M32(esi,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14963;}
L1b1492c:;

L1b14930:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1495c;}
L1b14936:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b1493b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1495c;}
L1b1493f:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=(ebx+12);
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1495a;}
L1b14953:;
SG(ebx);CP(0x1b14958)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b1495c;
L1b1495a:;
{u32 t=edx;CP(0x1b1495c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1495c:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14930;}
L1b14963:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b14976:;
ecx=(ebp-0x1cu);
CP(0x1b1497e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b1498c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1498c);
}
u32 f_1b14990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b14990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,72)=0x3907b5cu;
if((fa==fb)){goto L1b149d1;}
L1b149b8:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b149c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b149d1:;
ecx=(esi+40);
M32(esi,0)=0x3909080u;
M32(ecx,0)=0x390932cu;
CP(0x1b149e5)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b14a01;}
L1b149f1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b149fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b14a01:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b14a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eba94u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x60u;
ebx=ecx;
SG(ebx);CP(0x1b14a47)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14aac;}
L1b14a50:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+72);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b14a67)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
M32(edi,68)=0x10000u;
M32(edi,64)=0x0u;
{u32 t=(edi+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ebp-0x4u,0)=0x2u;
ecx=(edi+72);
esp-=4;M32(esp,0)=esi;
M32(edi,0)=0x3909038u;
M32(edi,40)=0x39093b0u;
SG(ebx);CP(0x1b14a93)g_esp=esp;eax=f_1b00ca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,16);
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b14aac:;
ecx=(ebp-0x1cu);
CP(0x1b14ab4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b14ac2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b14ac2);
}
u32 f_1b14ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b14ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2b44u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x24u;
esi=ecx;
SG(ebx);CP(0x1b14af5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14b1d;}
L1b14afc:;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1b14b0e)g_esp=esp;eax=f_1b05710(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b14b1d:;
ecx=(ebp-0x1cu);
CP(0x1b14b25)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b14b33)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b14b33);
}
u32 f_1b14b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b14b40:;
eax=M32(ecx,88);
eax=eax+0x8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b14b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b14b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x1b14b5e)g_esp=esp;eax=f_1b14600(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14b70;}
L1b14b62:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
CP(0x1b14b70)g_esp=esp;eax=f_1b00e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b14b70:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b14b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x1b14b8e)g_esp=esp;eax=f_1b14650(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b14ba0;}
L1b14b92:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
CP(0x1b14ba0)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
L1b14ba0:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b14bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278d9c4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x1b14bd6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b14c34;}
L1b14bdf:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5472cu;
esp-=4;M32(esp,0)=0x3d54398u;
ecx=(edi+40);
M32(ebp-0x4u,0)=0x0u;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x65736473u;
{u32 t=M32(edx,20);CP(0x1b14c06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b14c0c)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x6d703473u;
CP(0x1b14c1c)g_esp=esp;eax=f_1b06500(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x3907e74u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b14c34:;
ecx=(ebp-0x1cu);
CP(0x1b14c3c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b14c4a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b14c4a);
}
u32 f_1b14c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b14c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebaadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
CP(0x1b14c74)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
M32(ecx,70)=0x1u;
eax=0;
M32(ecx,64)=0x0u;
x0=(V){0,0,0,0};
M16(ecx,68)=0x0u;
{u32 t=(ecx+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(ecx,74)=(u16)eax;
M32(ecx,76)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,20));
M16(ecx,80)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,16));
M16(ecx,82)=(u16)eax;
eax=0;
M32(ecx,84)=eax;
eax=M32(ebp,12);
M32(ecx,88)=eax;
eax=ecx;
M32(ecx,0)=0x3908e24u;
M32(ecx,40)=0x3908fe0u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M64(ecx,112)=v_lo64(x0);
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x3907b5cu;
M8(ecx,148)=0x1u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
{u32 t=(ecx+12),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
}
u32 f_1b14d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b14d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,144)=0x3907b5cu;
if((fa==fb)){goto L1b14dba;}
L1b14d9e:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,152);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b14db0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b14dba:;
ecx=(esi+40);
M32(esi,0)=0x3909080u;
M32(ecx,0)=0x390932cu;
CP(0x1b14dce)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b14dea;}
L1b14dda:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b14de7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b14dea:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b14e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b14e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebadbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=esi;
CP(0x1b14eba)g_esp=esp;eax=f_1b14410(ecx,0);esp+=12;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x3908e24u;
M32(esi,40)=0x3908fe0u;
M32(esi,144)=0x3907b5cu;
M8(esi,148)=0x1u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b14f0c)g_esp=esp;eax=f_1b145a0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b14f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b14f20:;
eax=M16(ecx,72);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14f2f;}
L1b14f29:;
eax=0x2cu;
esp+=4;g_esp=esp;return eax;
L1b14f2f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b14f3e;}
L1b14f34:;
eax=M32(ecx,160);
eax=eax+0x40u;
esp+=4;g_esp=esp;return eax;
L1b14f3e:;
eax=0x1cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b14f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b14f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x1b14f63)g_esp=esp;eax=f_1b14600(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b15136;}
L1b14f6b:;
esp-=4;M32(esp,0)=esi;
esi=(edi+72);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1b14f77)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+74);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14f82)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+76);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14f8d)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+80);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14f98)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+82);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fa3)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+84);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fae)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+86);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fb9)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+88);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fc4)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M16(esi,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15003;}
L1b14fcc:;
eax=(edi+92);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fd7)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+96);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fe2)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+100);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14fed)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+104);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b14ff8)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b15003:;
eax=(edi+108);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b150d3;}
L1b1500f:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1b15017)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xcu);
esi=0x8u;
M32(ebp,8)=ecx;
L1b15022:;
eax=M32(ebx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b1502f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15056;}
L1b15033:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15056;}
L1b1503a:;
ecx=M32(ebp,8);
ecx=ecx+eax;
M32(ebp,8)=ecx;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15022;}
L1b15046:;
ecx=(ebp-0xcu);
CP(0x1b1504e)g_esp=esp;eax=f_1b08770(ecx,0);esp+=4;edx=RG(edx);
M32(edi,112)=eax;
M32(edi,116)=edx;
goto L1b1505e;
L1b15056:;
x0=(V){0,0,0,0};
M64(edi,112)=v_lo64(x0);
L1b1505e:;
eax=(edi+120);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b15069)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+124);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b15074)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+128);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b15082)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+132);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b15090)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+136);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b1509e)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+140);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b150ac)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,108);
{u32 a=esi,b=0x48u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b15117;}
L1b150b4:;
esi=esi+0xffffffb8u;
ecx=(edi+144);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1b150c3)g_esp=esp;eax=f_1b00d10(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1b150d1)g_esp=esp;eax=f_1b00e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b15117;
L1b150d3:;
x0=(V){0,0,0,0};
M32(eax,0)=0x0u;
M64(edi,112)=v_lo64(x0);
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
M32(edi,128)=0x0u;
M32(edi,132)=0x0u;
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
L1b15117:;
M32(edi,104)=0x0u;
eax=0;
M32(edi,100)=0x0u;
M32(edi,96)=0x0u;
M32(edi,92)=0x0u;
esi=M32(esp,0);esp+=4;
L1b15136:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b15140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b15140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=esi;
M32(esp,32)=edi;
CP(0x1b1515b)g_esp=esp;eax=f_1b14650(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b15163:;
eax=M16(edi,72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1516f)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b15177:;
eax=M16(edi,74);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15183)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b1518b:;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15195)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b1519d:;
eax=M16(edi,80);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b151a9)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b151b1:;
eax=M16(edi,82);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b151bd)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b151c5:;
eax=M16(edi,84);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b151d1)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b151d9:;
eax=M16(edi,86);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b151e5)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b151ed:;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b151f7)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b151ff:;
eax=M16(edi,72);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15259;}
L1b15208:;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15212)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b1521a:;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15224)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b1522c:;
{u32 t=M32(edi,100);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15236)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15356;}
L1b1523e:;
{u32 t=M32(edi,104);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15248)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15354;}
L1b15250:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b15259:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15354;}
L1b15262:;
{u32 t=M32(edi,108);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1526c)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(edi,112));
edi=(esp+32);
M64(esp,16)=v_lo64(x0);
ebx=M32(esp,20);
eax=ebx;
edx=M32(esp,16);
ecx=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,32)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,33)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,34)=(u8)eax;
eax=ebx;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ebx;
M8(esp,35)=(u8)ebx;
M8(esp,36)=(u8)ecx;
ecx=edx;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=edx;
M8(esp,39)=(u8)edx;
{u32 n=8,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M8(esp,37)=(u8)ecx;
ebx=0x8u;
M8(esp,38)=(u8)eax;

L1b152d0:;
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b152de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b152f0;}
L1b152e2:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b152f0;}
L1b152ea:;
edi=edi+eax;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b152d0;}
L1b152f0:;
edi=M32(esp,28);
ecx=esi;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
CP(0x1b152fe)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,124);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15308)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15315)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15322)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,136);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1532f)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1533c)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15354;}
L1b15346:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b15354)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
L1b15354:;
eax=0;
L1b15356:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b15360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b15360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
eax=M16(edi,70);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b24u;
{u32 t=M32(esi,44);CP(0x1b15384)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u16 a=M16(edi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
esi=M32(eax,44);
if((fa!=fb)){goto L1b15396;}
L1b15390:;
eax=M16(edi,120);
goto L1b1539a;
L1b15396:;
eax=M16(edi,80);
L1b1539a:;
esp-=4;M32(esp,0)=0x0u;
eax=(u16)eax;
ecx=ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b3cu;
{u32 t=esi;CP(0x1b153ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(edi,82);
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b84u;
{u32 t=M32(esi,44);CP(0x1b153c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u16 a=M16(edi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
esi=M32(eax,44);
if((fa!=fb)){goto L1b153d8;}
L1b153cc:;
x0=v_q(M64(edi,112));
g_x0=x0;CP(0x1b153d6)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1b153dc;
L1b153d8:;
eax=M16(edi,90);
L1b153dc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b90u;
ecx=ebx;
{u32 t=esi;CP(0x1b153ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M16(edi,72);
ecx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1b15406;}
L1b153f5:;
esi=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b6cu;
{u32 t=M32(esi,44);CP(0x1b15406)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b15406:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b15420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b15420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebb0fu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
SG(ebx);CP(0x1b15447)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15557;}
L1b15454:;
M32(ebp-0x20u,0)=ebx;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
ecx=(esi+40);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&ecx;
{u16 a=M16(esi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L1b15493;}
L1b15473:;
x0=v_q(M64(esi,112));
g_x0=x0;CP(0x1b1547d)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M16(esi,120);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
ecx=M16(esi,82);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
goto L1b154a8;
L1b15493:;
eax=M16(esi,90);
M32(ebp-0x10u,0)=eax;
eax=M16(esi,80);
M32(ebp-0x18u,0)=eax;
eax=M16(esi,82);
M32(ebp-0x14u,0)=eax;
L1b154a8:;
eax=M32(esi,8);
M32(ebx,0)=0x3907eb0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=eax;
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15523;}
L1b154e6:;
esi=M32(edx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15523;}
L1b154ed:;

L1b154f0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1551c;}
L1b154f6:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b154fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1551c;}
L1b154ff:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=(ebx+12);
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1551a;}
L1b15513:;
SG(ebx);CP(0x1b15518)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b1551c;
L1b1551a:;
{u32 t=edx;CP(0x1b1551c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1551c:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b154f0;}
L1b15523:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
M32(ebx,36)=eax;
eax=M32(ebp-0x14u,0);
M16(ebx,40)=(u16)eax;
eax=M32(ebp-0x18u,0);
M16(ebx,42)=(u16)eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=0x3908de4u;
M32(ebx,32)=0x3909268u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15557:;
ecx=(ebp-0x2cu);
CP(0x1b1555f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b1556d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1556d);
}
u32 f_1b15570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b15570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebb34u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5472cu;
edi=ecx;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edi,40);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x65736473u;
M32(ebp-0x14u,0)=edi;
{u32 t=M32(eax,20);CP(0x1b155b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b155b7)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b155f3;}
L1b155c1:;
{u16 a=M16(edi,72),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b155f3;}
L1b155c7:;
eax=M32(edi,40);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5472cu;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3908b78u;
{u32 t=M32(eax,24);CP(0x1b155e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b155ed)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x10u,0)=eax;
L1b155f3:;
esp-=4;M32(esp,0)=0x54u;
SG(ebx);CP(0x1b155fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15681;}
L1b15603:;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
{u16 a=M16(edi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15633;}
L1b15614:;
eax=M32(ebp-0x14u,0);
esi=M16(edi,120);
edi=M16(edi,82);
x0=v_q(M64(eax,112));
g_x0=x0;CP(0x1b15629)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
eax=esi;
esi=M32(ebp-0x18u,0);
goto L1b15641;
L1b15633:;
ecx=M16(edi,82);
eax=M16(edi,80);
esi=M16(edi,90);
edi=ecx;
L1b15641:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x6d703461u;
CP(0x1b15653)g_esp=esp;eax=f_1b06500(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
M16(ebx,80)=(u16)edi;
M32(ebx,76)=esi;
M16(ebx,82)=(u16)eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=0x3907e60u;
M32(ebx,72)=0x3907f2cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15681:;
ecx=(ebp-0x28u);
CP(0x1b15689)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b15697)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b15697);
}
u32 f_1b156a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b156a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebb89u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
edi=ecx;
eax=M32(edi,40);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x3d544ccu;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64616333u;
M32(ebp-0x10u,0)=edi;
{u32 t=eax;CP(0x1b156e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b156e7)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15700;}
L1b156f1:;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15700:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b15708)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15860;}
L1b15718:;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u16 a=M16(edi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15749;}
L1b15729:;
eax=M32(ebp-0x10u,0);
esi=M16(edi,120);
edi=M16(edi,82);
x0=v_q(M64(eax,112));
g_x0=x0;CP(0x1b1573e)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=edi;
eax=esi;
esi=M32(ebp-0x14u,0);
goto L1b15755;
L1b15749:;
eax=M16(edi,80);
ecx=M16(edi,82);
edx=M16(edi,90);
L1b15755:;
M32(esi,4)=0x7u;
M32(esi,8)=0x61632d33u;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,36)=edx;
M16(esi,40)=(u16)ecx;
M16(esi,42)=(u16)eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x58u;
M32(esi,0)=0x3907ee0u;
M32(esi,32)=0x3907fa0u;
SG(ebx);CP(0x1b157a9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15876;}
L1b157b6:;
M32(ebp-0x14u,0)=edi;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,12);
M32(edi,8)=0x64616333u;
M32(edi,12)=ecx;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M16(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M8(ebp-0x4u,0)=0x5u;
ecx=(edi+68);
M32(edi,0)=0x3908770u;
eax=M32(edx,40);
M32(edi,40)=eax;
eax=(edx+68);
x0=MV(edx,44);
esp-=4;M32(esp,0)=eax;
MV(edi,44)=x0;
x0=v_q(M64(edx,60));
M64(edi,60)=v_lo64(x0);
SG(ebx);CP(0x1b15819)g_esp=esp;eax=f_1b00ca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=(esi+12);
M32(esi,44)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0xffffffffu;
edx=M32(eax,4);
eax=edi;
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1584c;}
L1b15835:;
SG(ebx);CP(0x1b1583a)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b1584c:;
{u32 t=edx;CP(0x1b1584e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15860:;
ecx=(ebp-0x34u);
CP(0x1b15868)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1b15876)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b15876:;
ecx=(ebp-0x28u);
CP(0x1b1587e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1588c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1588c);
}
u32 f_1b15890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b15890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebbf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54458u;
ebx=ecx;
eax=M32(ebx,40);
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64656333u;
{u32 t=M32(eax,20);CP(0x1b158ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b158d4)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=0x30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b159b5;}
L1b158e4:;
SG(ebx);CP(0x1b158e9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15a4d;}
L1b158f6:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,4)=0x8u;
M32(esi,8)=0x65632d33u;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,36)=0xbb80u;
M32(esi,40)=0x20010u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(esi,12);
esp-=4;M32(esp,0)=0x58u;
M32(esi,0)=0x3907f50u;
M32(esi,32)=0x3907f24u;
ebx=M32(eax,4);
SG(ebx);CP(0x1b1595d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15a4d;}
L1b15968:;
M32(ebp-0x10u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1b15976)g_esp=esp;eax=f_1b13900(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=(esi+12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b159a0;}
L1b15988:;
SG(ebx);CP(0x1b1598d)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b159a0:;
{u32 t=ebx;CP(0x1b159a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b159b5:;
SG(ebx);CP(0x1b159ba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15a37;}
L1b159c4:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x5u;
{u16 a=M16(ebx,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15a0c;}
L1b159d5:;
x0=v_q(M64(ebx,112));
esi=M16(ebx,120);
edi=M16(ebx,82);
g_x0=x0;CP(0x1b159e7)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
eax=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1b159fb)g_esp=esp;eax=f_1b07220(ecx,edx);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15a0c:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M16(ebx,80);
ecx=M16(ebx,82);
edx=M16(ebx,90);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1b15a26)g_esp=esp;eax=f_1b07220(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15a37:;
ecx=(ebp-0x30u);
CP(0x1b15a3f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b15a4d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b15a4d:;
ecx=(ebp-0x24u);
CP(0x1b15a55)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1b15a63)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b15a63);
}
u32 f_1b15a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b15a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebc32u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
edi=ecx;
eax=M32(edi,40);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x3d54494u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64616334u;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(eax,20);CP(0x1b15ab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b15ab6)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=eax;
esp=esp+0x14u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15ad2;}
L1b15ac2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15ad2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1b15ada)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15bbe;}
L1b15ae7:;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
{u16 a=M16(edi,72),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15b18;}
L1b15af8:;
eax=M32(ebp-0x10u,0);
esi=M16(edi,120);
edi=M16(edi,82);
x0=v_q(M64(eax,112));
g_x0=x0;CP(0x1b15b0d)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=edi;
eax=esi;
esi=M32(ebp-0x14u,0);
goto L1b15b24;
L1b15b18:;
eax=M16(edi,80);
ecx=M16(edi,82);
edx=M16(edi,90);
L1b15b24:;
M32(ebx,4)=0x9u;
M32(ebx,8)=0x61632d34u;
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,36)=edx;
M16(ebx,40)=(u16)ecx;
M16(ebx,42)=(u16)eax;
M8(ebp-0x4u,0)=0x3u;
ecx=esi;
M32(ebx,0)=0x3907f34u;
M32(ebx,32)=0x3907f48u;
eax=M32(esi,0);
{u32 t=M32(eax,48);CP(0x1b15b78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebx,44)=eax;
ecx=(ebx+12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0xffffffffu;
edx=M32(eax,4);
eax=M32(ebx,44);
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15ba9;}
L1b15b91:;
SG(ebx);CP(0x1b15b96)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15ba9:;
{u32 t=edx;CP(0x1b15bab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b15bbe:;
ecx=(ebp-0x24u);
CP(0x1b15bc6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1b15bd4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b15bd4);
}
u32 f_1b15be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b15be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebc55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x10u,0)=esi;
CP(0x1b15c0b)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
ecx=M32(ebp,28);
edi=(esi+40);
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
M32(esi,0)=0x3909080u;
M32(edi,0)=0x390932cu;
M32(esi,68)=0x10000u;
M32(esi,64)=0x0u;
{u32 t=(esi+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15c45;}
L1b15c3f:;
esp-=4;M32(esp,0)=edi;
CP(0x1b15c45)g_esp=esp;eax=f_1b0f7d0(ecx,edx);esp+=8;edx=RG(edx);
L1b15c45:;
M32(ebp-0x4u,0)=0x1u;
eax=0;
M32(esi,72)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M32(edi,0)=0x3908cfcu;
edi=M32(ebp,24);
M16(esi,88)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,16));
M32(esi,0)=0x3908c6cu;
M16(esi,90)=(u16)eax;
M32(esi,92)=0x480000u;
M32(esi,96)=0x480000u;
M32(esi,100)=0x0u;
M16(esi,104)=(u16)ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15c99;}
L1b15c8d:;
M32(esi,108)=0x3ef6e14u;
M32(esi,112)=edi;
goto L1b15cce;
L1b15c99:;
ecx=edi;
edx=(ecx+1);

L1b15ca0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b15ca0;}
L1b15ca7:;
ecx=ecx-edx;
M32(esi,112)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b15cb5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15d07;}
L1b15cbc:;
ecx=M32(esi,112);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,108)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15ccb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b15cce:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,20));
x0=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
M16(esi,116)=(u16)eax;
eax=0xffffu;
M16(esi,118)=(u16)eax;
eax=esi;
M64(esi,76)=v_lo64(x0);
M32(esi,84)=0x0u;
{u32 t=(esi+12),b=0x46u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1b15d07:;
ecx=(ebp-0x1cu);
CP(0x1b15d0f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b15d1d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b15d1d);
}
u32 f_1b15d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b15d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,108);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b15d5c;}
L1b15d45:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b15d52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b15d5c:;
ecx=(esi+40);
M32(esi,0)=0x3909080u;
M32(ecx,0)=0x390932cu;
CP(0x1b15d70)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b15d8c;}
L1b15d7c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b15d89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b15d8c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b15e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b15e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebc88u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=esi;
CP(0x1b15e4a)g_esp=esp;eax=f_1b14410(ecx,0);esp+=12;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x3908c6cu;
M32(esi,40)=0x3908cfcu;
M32(esi,108)=0x3ef6e14u;
M32(esi,112)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b15e7b)g_esp=esp;eax=f_1b145a0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b15e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b15e90:;
eax=0x4eu;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b15ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b15ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ebx;
CP(0x1b15eb6)g_esp=esp;eax=f_1b14600(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b15fbc;}
L1b15ebe:;
esp-=4;M32(esp,0)=edi;
eax=(ebx+72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15eca)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+74);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15ed5)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=0xcu;
ebx=ebx+0x4cu;

L1b15ee0:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1b15eed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15efe;}
L1b15ef1:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15efe;}
L1b15ef8:;
ebx=ebx+eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15ee0;}
L1b15efe:;
ebx=M32(ebp-0x4u,0);
ecx=esi;
eax=(ebx+88);
esp-=4;M32(esp,0)=eax;
CP(0x1b15f0c)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+90);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15f17)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+92);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15f22)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+96);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15f2d)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+100);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15f38)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+104);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15f43)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0xcu,0)=0x0u;
ebx=(ebp-0x2cu);
edi=0x20u;

L1b15f50:;
eax=M32(esi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1b15f5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b15f6e;}
L1b15f61:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b15f6e;}
L1b15f68:;
ebx=ebx+eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b15f50;}
L1b15f6e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ebx=M32(ebp-0x4u,0);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b15fa3;}
L1b15f78:;
eax=(u8)eax;
edx=(ebp-0x2bu);
ecx=(ebx+108);
edi=(edx+1);
M8(ebp+eax-0x2bu,0)=0x0u;

L1b15f90:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b15f90;}
L1b15f97:;
edx=edx-edi;
eax=(ebp-0x2bu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b15fa3)g_esp=esp;eax=f_1b086d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b15fa3:;
eax=(ebx+116);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15fae)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+118);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15fb9)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
L1b15fbc:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b15fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b15fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ebx;
CP(0x1b15fe6)g_esp=esp;eax=f_1b14650(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616c;}
L1b15fee:;
eax=M16(ebx,72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b15ffa)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616c;}
L1b16002:;
eax=M16(ebx,74);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1600e)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616c;}
L1b16016:;
esp-=4;M32(esp,0)=edi;
edi=(eax+12);
ebx=ebx+0x4cu;

L1b16020:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b1602d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16035:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16166;}
L1b16040:;
ebx=ebx+eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b16020;}
L1b16046:;
ebx=M32(ebp-0x4u,0);
ecx=esi;
eax=M16(ebx,88);
esp-=4;M32(esp,0)=eax;
CP(0x1b16055)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b1605d:;
eax=M16(ebx,90);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b16069)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16071:;
{u32 t=M32(ebx,92);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1607b)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16083:;
{u32 t=M32(ebx,96);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1608d)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16095:;
{u32 t=M32(ebx,100);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b1609f)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b160a7:;
eax=M16(ebx,104);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b160b3)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b160bb:;
eax=M32(ebx,112);
M32(ebp,8)=eax;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b160d3;}
L1b160c6:;
M32(ebp,8)=0x1fu;
M8(ebp-0x24u,0)=0x1fu;
goto L1b160da;
L1b160d3:;
M8(ebp-0x24u,0)=(u8)eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b160f6;}
L1b160da:;
edi=M32(ebx,108);
eax=(ebp-0x23u);
edi=edi-eax;
edx=0;
L1b160e4:;
ecx=(ebp-0x23u);
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b160e4;}
L1b160f6:;
ecx=(eax+1);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b16116;}
L1b160fe:;
eax=0x20u;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b16113)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b16116:;
edi=0x20u;
ebx=(ebp-0x24u);

L1b16120:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x1b1612d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16131:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16166;}
L1b16138:;
ebx=ebx+eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b16120;}
L1b1613e:;
ebx=M32(ebp-0x4u,0);
ecx=esi;
eax=M16(ebx,116);
esp-=4;M32(esp,0)=eax;
CP(0x1b1614d)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1616b;}
L1b16151:;
eax=M16(ebx,118);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1615d)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b16166:;
eax=0xfffffff3u;
L1b1616b:;
edi=M32(esp,0);esp+=4;
L1b1616c:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
eax=M16(edi,70);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b24u;
{u32 t=M32(esi,44);CP(0x1b161a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(edi,88);
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37842d4u;
{u32 t=M32(esi,44);CP(0x1b161b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(edi,90);
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3784250u;
{u32 t=M32(esi,44);CP(0x1b161ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,108);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908bc8u;
{u32 t=M32(eax,40);CP(0x1b161df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b161f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b161f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebcc7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x34u;
esi=ecx;
SG(ebx);CP(0x1b16217)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16302;}
L1b16224:;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+40);
eax=M32(esi,108);
edx=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
eax=M16(esi,116);
M32(ebp-0x14u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
eax=M16(esi,90);
{u32 b=ecx,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(ebp-0x18u,0)=eax;
eax=M16(esi,88);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,8);
M32(ebx,0)=0x3907eb0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=eax;
M32(ebx,12)=0x3907c64u;
M32(ebx,16)=0x3907c9cu;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M8(ebp-0x4u,0)=0x1u;
if(((i32)fr==0)){goto L1b162ca;}
L1b16290:;
esi=M32(edx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b162ca;}
L1b16297:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b162c3;}
L1b1629d:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b162a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b162c3;}
L1b162a6:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=(ebx+12);
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b162c1;}
L1b162ba:;
SG(ebx);CP(0x1b162bf)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b162c3;
L1b162c1:;
{u32 t=edx;CP(0x1b162c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b162c3:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16297;}
L1b162ca:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebx+32);
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b162e2)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=0x39093dcu;
M32(ebx,32)=0x3908facu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b16302:;
ecx=(ebp-0x2cu);
CP(0x1b1630a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b16318)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b16318);
}
u32 f_1b16320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b16320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebcfcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x5cu;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x1b1634a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b163e3;}
L1b1635a:;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5472cu;
esp-=4;M32(esp,0)=0x3d54398u;
ecx=(ebx+40);
M32(ebp-0x4u,0)=0x0u;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x65736473u;
{u32 t=M32(edx,20);CP(0x1b16381)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b16387)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x14u;
edi=M32(ebx,108);
ebx=M16(ebx,116);
ecx=M16(edx,90);
M32(ebp-0x10u,0)=ecx;
ecx=M16(edx,88);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x6d703476u;
CP(0x1b163af)g_esp=esp;eax=f_1b06500(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+72);
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b163c3)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,72)=0x3907e88u;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x3907e4cu;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b163e3:;
ecx=(ebp-0x28u);
CP(0x1b163eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b163f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b163f9);
}
u32 f_1b16400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b16400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebd24u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x1b1642a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16484;}
L1b16434:;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
eax=eax+0x28u;
ecx=M32(ebx,108);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
ebx=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b16473)g_esp=esp;eax=f_1b05cd0(ecx,edx);esp+=28;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b16484:;
ecx=(ebp-0x28u);
CP(0x1b1648c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1649a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1649a);
}
u32 f_1b164a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b164a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebd24u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x1b164ca)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16524;}
L1b164d4:;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
eax=eax+0x28u;
ecx=M32(ebx,108);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
ebx=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b16513)g_esp=esp;eax=f_1b05f20(ecx,edx);esp+=28;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b16524:;
ecx=(ebp-0x28u);
CP(0x1b1652c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1653a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1653a);
}
u32 f_1b16540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b16540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebd24u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x1b1656a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b165c4;}
L1b16574:;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
eax=eax+0x28u;
ecx=M32(ebx,108);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
ebx=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b165b3)g_esp=esp;eax=f_1b062a0(ecx,edx);esp+=28;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b165c4:;
ecx=(ebp-0x28u);
CP(0x1b165cc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b165da)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b165da);
}
u32 f_1b165e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b165e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b165f0)g_esp=esp;eax=f_1b14600(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b1661d;}
L1b165f4:;
eax=(esi+72);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b165ff)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1661d;}
L1b16603:;
eax=(esi+74);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1660e)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1661d;}
L1b16612:;
eax=(esi+76);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1661d)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b1661d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b16630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b16640)g_esp=esp;eax=f_1b14650(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1666e;}
L1b16644:;
eax=M16(esi,72);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b16650)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1666e;}
L1b16654:;
eax=M16(esi,74);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b16660)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1666e;}
L1b16664:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b1666e)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
L1b1666e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
eax=M16(edi,70);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b24u;
{u32 t=M32(esi,44);CP(0x1b166a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(edi,72);
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908bd4u;
{u32 t=M32(esi,44);CP(0x1b166b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(edi,74);
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b9cu;
{u32 t=M32(esi,44);CP(0x1b166ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908bb8u;
{u32 t=M32(eax,44);CP(0x1b166e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b166f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b166f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebd5bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x10u,0)=esi;
CP(0x1b1671a)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
M32(esi,68)=0x10000u;
M32(esi,64)=0x0u;
{u32 t=(esi+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,12);
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x3909270u;
M32(esi,40)=0x3909358u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16753;}
L1b16747:;
M32(esi,72)=0x3ef6e14u;
M32(esi,76)=edi;
goto L1b1678a;
L1b16753:;
ecx=edi;
edx=(ecx+1);
L1b16758:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b16758;}
L1b1675f:;
ecx=ecx-edx;
M32(esi,76)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1676d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16894;}
L1b16778:;
ecx=M32(esi,76);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,72)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b16787)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b1678a:;
edi=M32(ebp,16);
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b167a1;}
L1b16795:;
M32(esi,80)=0x3ef6e14u;
M32(esi,84)=edi;
goto L1b167d8;
L1b167a1:;
ecx=edi;
edx=(ecx+1);
L1b167a6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b167a6;}
L1b167ad:;
ecx=ecx-edx;
M32(esi,84)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b167bb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1687e;}
L1b167c6:;
ecx=M32(esi,84);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,80)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b167d5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b167d8:;
edi=M32(ebp,20);
M8(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b167ef;}
L1b167e3:;
M32(esi,88)=0x3ef6e14u;
M32(esi,92)=edi;
goto L1b16826;
L1b167ef:;
ecx=edi;
edx=(ecx+1);
L1b167f4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b167f4;}
L1b167fb:;
ecx=ecx-edx;
M32(esi,92)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b16809)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16894;}
L1b16814:;
ecx=M32(esi,92);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,88)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b16823)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b16826:;
eax=M32(esi,92);
edx=0;
eax=eax+0x3u;
eax=eax+M32(esi,84);
eax=eax+M32(esi,76);
eax=eax+M32(esi,12);
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b16851;}
L1b1683d:;
{u32 a=M32(esi,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b16851;}
L1b16842:;
if((ca<cb)){goto L1b1684a;}
L1b16844:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b16851;}
L1b1684a:;
ecx=0x1u;
goto L1b16861;
L1b16851:;
x0=(V){0,0,0,0};
ecx=eax;
M64(ebp-0x14u,0)=v_lo64(x0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
L1b16861:;
M32(esi,12)=ecx;
M32(esi,16)=eax;
eax=esi;
M32(esi,20)=edx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b1687e:;
ecx=(ebp-0x2cu);
CP(0x1b16886)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b16894)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b16894:;
ecx=(ebp-0x20u);
CP(0x1b1689c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b168aa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b168aa);
}
u32 f_1b168b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b168b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,88);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b168ec;}
L1b168d5:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b168e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b168ec:;
eax=M32(esi,80);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1690d;}
L1b168f6:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b16903)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b1690d:;
eax=M32(esi,72);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1692e;}
L1b16917:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b16924)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b1692e:;
ecx=(esi+40);
M32(esi,0)=0x3909080u;
M32(ecx,0)=0x390932cu;
CP(0x1b16942)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b1695e;}
L1b1694e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b1695b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1695e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16980:;
edx=M32(ecx,92);
eax=M32(ecx,76);
edx=edx+M32(ecx,84);
eax=eax+0xbu;
eax=eax+edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b16990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b169a0)g_esp=esp;eax=f_1b14600(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b169cd;}
L1b169a4:;
eax=(esi+72);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b169af)g_esp=esp;eax=f_1b01350(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b169cd;}
L1b169b3:;
eax=(esi+80);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b169be)g_esp=esp;eax=f_1b01350(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b169cd;}
L1b169c2:;
eax=(esi+88);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b169cd)g_esp=esp;eax=f_1b01350(ecx,edx);esp+=8;edx=RG(edx);
L1b169cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b169e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b169e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x1b169f0)g_esp=esp;eax=f_1b14650(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a89;}
L1b169f8:;
edx=M32(edi,72);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16a1d;}
L1b16a00:;
ecx=edx;
ebx=(ecx+1);
L1b16a05:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b16a05;}
L1b16a0c:;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b16a1d;}
L1b16a10:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b16a19)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a88;}
L1b16a1d:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1b16a26)g_esp=esp;eax=f_1b010d0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a88;}
L1b16a2a:;
edx=M32(edi,80);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16a4e;}
L1b16a31:;
ecx=edx;
ebx=(ecx+1);
L1b16a36:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b16a36;}
L1b16a3d:;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b16a4e;}
L1b16a41:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b16a4a)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a88;}
L1b16a4e:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1b16a57)g_esp=esp;eax=f_1b010d0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a88;}
L1b16a5b:;
edx=M32(edi,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16a7f;}
L1b16a62:;
ecx=edx;
edi=(ecx+1);
L1b16a67:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b16a67;}
L1b16a6e:;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b16a7f;}
L1b16a72:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b16a7b)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16a88;}
L1b16a7f:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1b16a88)g_esp=esp;eax=f_1b010d0(ecx,edx);esp+=8;edx=RG(edx);
L1b16a88:;
ebx=M32(esp,0);esp+=4;
L1b16a89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
eax=M16(edi,70);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3908b24u;
{u32 t=M32(esi,44);CP(0x1b16ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37a7d4cu;
{u32 t=M32(eax,40);CP(0x1b16ac5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,80);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908b4cu;
{u32 t=M32(eax,40);CP(0x1b16ad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3908b5cu;
{u32 t=M32(eax,40);CP(0x1b16ae7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b16b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebd84u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38u;
esi=ecx;
SG(ebx);CP(0x1b16b25)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16b58;}
L1b16b2c:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b16b49)g_esp=esp;eax=f_1b07940(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b16b58:;
ecx=(ebp-0x1cu);
CP(0x1b16b60)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b16b6e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b16b6e);
}
u32 f_1b16b6f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16b6f:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b15d20(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b16b77(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16b77:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b14d70(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b16b7f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16b7f:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b143a0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b16b87(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16b87:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b14990(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b16b8f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16b8f:;
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_1b168b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b16ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b16ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebdacu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
eax=(ecx-0x8u);
ebx=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b16d3a;}
L1b16bcf:;
esi=0x4u;
edi=(ebp-0x10u);
L1b16bd7:;
eax=M32(ebx,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x1b16be4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16d3a;}
L1b16bec:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16d3a;}
L1b16bf7:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b16bd7;}
L1b16bfd:;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7fu);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(ebp-0x44u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
M8(ebp-0x40u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
M8(ebp-0x3cu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x38u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp-0x64u,0)=0x3907b5cu;
M8(ebp-0x34u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x60u,0)=0x1u;
M8(ebp-0x30u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp-0x54u,0)=esi;
M8(ebp-0x2cu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x28u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x20u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(ebp-0x24u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M8(ebp-0x1cu,0)=(u8)eax;
eax=(u8)ecx;
ecx=esi;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0x58u,0)=ecx;
edi=0;
M8(ebp-0x18u,0)=(u8)eax;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x4u,0)=edi;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b16cc6;}
L1b16c90:;
{u32 b=0xfffffffcu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
esi=eax;
if(((i32)fr==0)){goto L1b16cac;}
L1b16c97:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x64u);
SG(ebx);CP(0x1b16ca0)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16cac;}
L1b16ca7:;
esi=M32(ebp-0x54u,0);
goto L1b16caf;
L1b16cac:;
M32(ebp-0x54u,0)=esi;
L1b16caf:;
eax=M32(ebp-0x14u,0);
ecx=ebx;
eax=eax+0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b16cbe)g_esp=esp;eax=f_1b00e60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16cc6;}
L1b16cc2:;
esi=0;
goto L1b16d0a;
L1b16cc6:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x1b16ccd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16d4d;}
L1b16cd4:;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
ecx=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x1b16d08)g_esp=esp;eax=f_1b16de0(ecx,edx);esp+=60;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L1b16d0a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b16d27;}
L1b16d17:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b16d24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b16d27:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b16d3a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b16d4d:;
ecx=(ebp-0x50u);
CP(0x1b16d55)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1b16d63)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b16d63);
}
u32 f_1b16d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b16d70:;
M32(ecx,8)=0x61763143u;
eax=ecx;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M16(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,0)=0x3907f6cu;
M32(ecx,40)=0x1u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x3907b5cu;
M8(ecx,56)=0x1u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,12)=0xcu;
esp+=4;return eax;
}
u32 f_1b16de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b16de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ebdd8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,8)=0x61763143u;
M32(esi,12)=0x8u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M16(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M32(ebp-0x4u,0)=0x0u;
M8(esi,40)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(esi,41)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(esi,42)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(esi,43)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
M8(esi,44)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
M8(esi,45)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
M8(esi,46)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,36));
M8(esi,47)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
M8(esi,48)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,44));
M8(esi,49)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,48));
M8(esi,50)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,52));
M32(esi,0)=0x3907f6cu;
M8(esi,51)=(u8)eax;
M32(esi,52)=0x3907b5cu;
M8(esi,56)=0x1u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
ebx=M32(ebp,60);
M8(ebp-0x4u,0)=0x1u;
eax=(ebx+4);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16ee9;}
L1b16eba:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16ee9;}
L1b16ebe:;
{u32 a=ebx,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b16ed9;}
L1b16ec3:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b16ee9;}
L1b16ec9:;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+52);
SG(ebx);CP(0x1b16ed2)g_esp=esp;eax=f_1b00d50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16ee9;}
L1b16ed6:;
eax=M32(ebp,56);
L1b16ed9:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1b16ee3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,68)=ebx;
L1b16ee9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(ecx);SG(edx);return eax;
}
u32 f_1b16f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b16f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x4u;
edi=(ebp-0x4u);
eax=M8(ebx,40);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ebp-0x4u,0)=(u8)eax;
eax=M8(ebx,41);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,42));
M8(ebp-0x3u,0)=(u8)eax;
eax=M8(ebx,43);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,44));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,45));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,46));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,47));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,48));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,49));
M8(ebp-0x2u,0)=(u8)eax;
eax=M8(ebx,50);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,51));
M8(ebp-0x1u,0)=(u8)eax;

L1b16f60:;
ecx=M32(ebp,8);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1b16f6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16fa6;}
L1b16f72:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16fa1;}
L1b16f79:;
edi=edi+eax;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b16f60;}
L1b16f7f:;
eax=M32(ebx,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b16f96;}
L1b16f86:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
CP(0x1b16f92)g_esp=esp;eax=f_1b00eb0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b16fa6;}
L1b16f96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b16fa1:;
eax=0xfffffff3u;
L1b16fa6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b16fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b16fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M8(ebx,40);
edx=(u32)((i32)eax>>31);
esi=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295e798u;
{u32 t=M32(esi,44);CP(0x1b16fd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,41);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3909460u;
{u32 t=M32(esi,44);CP(0x1b16feb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,42);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390946cu;
{u32 t=M32(esi,44);CP(0x1b17000)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,43);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3909494u;
{u32 t=M32(esi,44);CP(0x1b17015)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,44);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39094a0u;
{u32 t=M32(esi,44);CP(0x1b1702a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,45);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390947cu;
{u32 t=M32(esi,44);CP(0x1b1703f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,46);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3909488u;
{u32 t=M32(esi,44);CP(0x1b17054)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,47);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39094e4u;
{u32 t=M32(esi,44);CP(0x1b17069)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(edi,0);
eax=M8(ebx,48);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39094fcu;
{u32 t=M32(esi,44);CP(0x1b1707e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M8(ebx,49);
ecx=edi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39094b0u;
{u32 t=M32(esi,44);CP(0x1b17093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebx,50),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
esi=M32(eax,44);
if((fa==fb)){goto L1b170ab;}
L1b1709e:;
eax=M8(ebx,51);
edx=(u32)((i32)eax>>31);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L1b170bc;
L1b170ab:;
x0=(V){0,0,0,0};
M64(esp,16)=v_lo64(x0);
edx=M32(esp,20);
eax=M32(esp,16);
L1b170bc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39094c8u;
ecx=edi;
{u32 t=esi;CP(0x1b170c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b170e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b170e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27eaa54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x78u;
esi=ecx;
SG(ebx);CP(0x1b17105)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b17132;}
L1b1710c:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x1b17123)g_esp=esp;eax=f_1b17290(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b17132:;
ecx=(ebp-0x1cu);
CP(0x1b1713a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b17148)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b17148);
}

#include "web.h"
u32 f_6fdc40(u32,u32);
u32 f_70bcf0(u32,u32);
u32 f_70f830(u32,u32);
u32 f_70fdb0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_aacaa0(u32,u32);
u32 f_ba6990(u32,u32);
u32 f_ba6bf0(u32,u32);
u32 f_ba6dc0(u32,u32);
u32 f_ba6e10(u32,u32);
u32 f_ba6ea0(u32,u32);
u32 f_ba6ef0(u32,u32);
u32 f_ba8790(u32,u32);
u32 f_ba9ca0(u32,u32);
u32 f_baa170(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_ba7b13(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b13:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x70u;
SG(ebx);g_esp=esp;eax=f_ba6ea0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b1e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto Lba7b1e;
Lba6f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
eax=(ecx-0x70u);
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xba6f94)g_esp=esp;eax=f_ba6bf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfb80u;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xba6fa2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xba6fa2);
Lba7b1e:;
ecx=ecx-M32(ecx-0x4u,0);
goto Lba6f80;
}
u32 f_ba7b26(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b26:;
ecx=ecx-0x54u;
SG(ebx);g_esp=esp;eax=f_ba6ea0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b2e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto Lba7b2e;
Lba7170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2726220u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0xba719e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lba7271;}
Lba71ab:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xba71dd)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x37b839cu;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lba7209;}
Lba7204:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xba7209)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lba7209:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x37b8390u;
M32(edi,12)=0x37b8370u;
eax=M32(eax,4);
M32(eax+edi,32)=0x37b8334u;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0xba7255)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lba7271:;
ecx=(ebp-0x24u);
CP(0xba7279)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xba7287)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xba7287);
Lba7b2e:;
ecx=ecx-M32(ecx-0x4u,0);
goto Lba7170;
}
u32 f_ba7b36(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b36:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_ba6e10(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b3e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b3e:;
ecx=ecx-0x54u;
SG(ebx);g_esp=esp;eax=f_ba6ef0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b46(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto Lba7b46;
Lba6fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27261d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x74u;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0xba6fde)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lba70b6;}
Lba6feb:;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=esi+0xffffff90u;
M32(edi,104)=0x295f38cu;
M32(edi,112)=0x295fe18u;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
CP(0xba7019)g_esp=esp;eax=f_70bcf0(ecx,0);esp+=8;edx=RG(edx);
M32(edi,0)=0x37b8358u;
eax=M32(esi,80);
M32(edi,80)=eax;
M32(edi,0)=0x37b83a8u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi+84);
M32(edi,84)=0x3766c88u;
ecx=M32(esi,88);
M32(ebp-0x14u,0)=eax;
M32(edi,88)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lba704e;}
Lba7049:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xba704e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lba704e:;
eax=M32(esi,92);
M32(edi,92)=eax;
eax=M32(esi,96);
M32(edi,96)=eax;
eax=M32(esi,100);
M32(edi,100)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+84);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,104);
M32(edi,0)=0x37b8378u;
M32(edi,84)=0x37b83e0u;
eax=M32(eax,4);
M32(eax+edi,104)=0x37b8324u;
eax=M32(edi,104);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,100)=eax;
CP(0xba709a)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,104);
edi=edi+0x68u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lba70b6:;
ecx=(ebp-0x24u);
CP(0xba70be)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xba70cc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xba70cc);
Lba7b46:;
ecx=ecx-M32(ecx-0x4u,0);
goto Lba6fb0;
}
u32 f_ba7b4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto Lba7b4e;
Lba7140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xba7154)g_esp=esp;eax=f_ba6990(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfad4u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xba7162)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xba7162);
Lba7b4e:;
ecx=ecx-M32(ecx-0x4u,0);
goto Lba7140;
}
u32 f_ba7b56(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b56:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_ba6dc0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b61(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lba7b61:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_ba6dc0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_ba7b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lba7b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7b9f;}
Lba7b9d:;
ecx=M32(esi,0);
Lba7b9f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=M32(esi,16);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37b842cu;
esp-=4;M32(esp,0)=0x0u;
CP(0xba7bb3)g_esp=esp;eax=f_baa170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
esp=esp+0x10u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfu;
M8(ebx,0)=0x0u;
ecx=M32(esi,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7c7a;}
Lba7bd8:;
ecx=ecx-eax;
edi=edi|0xffffffffu;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7beb;}
Lba7be9:;
esi=M32(esi,0);
Lba7beb:;
eax=eax+esi;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba7c1a;}
Lba7bf5:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebx,16)=edi;
CP(0xba7c00)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(edi+ebx,0)=0x0u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lba7c1a:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba7c7f;}
Lba7c22:;
eax=edi;
eax=eax|0xfu;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lba7c35;}
Lba7c2e:;
eax=0x7fffffffu;
goto Lba7c3f;
Lba7c35:;
ecx=0x16u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
Lba7c3f:;
M32(ebp-0x10u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xba7c49)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
M32(ebx,16)=edi;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
M32(ebx,20)=eax;
CP(0xba7c5e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M8(esi+edi,0)=0x0u;
eax=ebx;
M32(ebx,0)=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lba7c7a:;
CP(0xba7c7f)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xba7c7f);
Lba7c7f:;
CP(0xba7c84)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xba7c84);
}
u32 f_ba7c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lba7c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27262f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x40u);
CP(0xba7cb9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
CP(0xba7ccb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
CP(0xba7ce1)g_esp=esp;eax=f_ba9ca0(ecx,edx);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xba7ce8)g_esp=esp;eax=f_aacaa0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7cfd;}
Lba7cf0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xba7cfd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lba7cfd:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7d12;}
Lba7d05:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xba7d12)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lba7d12:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_ba7d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lba7d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272632du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0xba7dae)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37b8434u,0);
M32(ebp-0x18u,0)=0x38u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x3fu;
MV(eax,0)=x0;
x0=MV(0x37b8444u,0);
MV(eax,16)=x0;
x0=MV(0x37b8454u,0);
MV(eax,32)=x0;
x0=v_q(M64(0x37b8464u,0));
M64(eax,48)=v_lo64(x0);
M8(eax,56)=0x0u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xba7e0c)g_esp=esp;eax=f_ba8790(ecx,0);esp+=20;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7e43;}
Lba7e18:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7e36;}
Lba7e25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba7ed8;}
Lba7e36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xba7e40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba7e43:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7e88;}
Lba7e61:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7e7b;}
Lba7e6e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba7ed8;}
Lba7e7b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xba7e85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba7e88:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7ec1;}
Lba7e97:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba7eb1;}
Lba7ea4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba7ed8;}
Lba7eb1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xba7ebe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba7ec1:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x37b8758u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lba7ed8:;
SG(ebx);SG(edi);CP(0xba7edd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xba7edd);
}
u32 f_ba7ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lba7ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37b8758u;
SG(ebx);CP(0xba7f16)g_esp=esp;eax=f_70f830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lba7f2c;}
Lba7f1c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xba7f29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba7f2c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ba7f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lba7f50:;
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
esp-=4;M32(esp,0)=0x272635du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0xba7fe2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37b83ecu,0);
ecx=eax;
M32(ebp-0x1cu,0)=0x3eu;
M32(ebp-0x18u,0)=0x3fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x37b83fcu,0);
MV(ecx,16)=x0;
x0=MV(0x37b840cu,0);
MV(ecx,32)=x0;
x0=v_q(M64(0x37b841cu,0));
M64(ecx,48)=v_lo64(x0);
eax=M32(0x37b8424u,0);
M32(ecx,56)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37b8428u,0));
M16(ecx,60)=(u16)eax;
M8(ecx,62)=0x0u;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xba8054)g_esp=esp;eax=f_ba8790(ecx,0);esp+=20;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba808b;}
Lba8060:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba807e;}
Lba806d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba8123;}
Lba807e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xba8088)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba808b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba80d0;}
Lba80a9:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba80c3;}
Lba80b6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba8123;}
Lba80c3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xba80cd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba80d0:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba8109;}
Lba80df:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lba80f9;}
Lba80ec:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lba8123;}
Lba80f9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xba8106)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lba8109:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x37b876cu;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Lba8123:;
SG(ebx);SG(edi);CP(0xba8128)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xba8128);
}

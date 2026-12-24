#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80040(u32,u32);
u32 f_1b80550(u32,u32);
u32 f_1b806a0(u32,u32);
u32 f_1b80780(u32,u32);
u32 f_1b807b0(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b80fd0(u32,u32);
u32 f_1b81170(u32,u32);
u32 f_1b811f0(u32,u32);
u32 f_1b813d0(u32,u32);
u32 f_1b817b0(u32,u32);
u32 f_1b81b10(u32,u32);
u32 f_1b82420(u32,u32);
u32 f_1b83950(u32,u32);
u32 f_1b83bf0(u32,u32);
u32 f_1b85a80(u32,u32);
u32 f_1b869b0(u32,u32);
u32 f_1b88210(u32,u32);
u32 f_1b882b0(u32,u32);
u32 f_1b885e0(u32,u32);
u32 f_1b88710(u32,u32);
u32 f_1b88880(u32,u32);
u32 f_1b88ee0(u32,u32);
u32 f_1b88ff0(u32,u32);
u32 f_1b896d0(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b898d0(u32,u32);
u32 f_1b89930(u32,u32);
u32 f_1b89980(u32,u32);
u32 f_1b89c80(u32,u32);
u32 f_1b89d70(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1b8a790(u32,u32);
u32 f_1b8a7f0(u32,u32);
u32 f_1b8ad60(u32,u32);
u32 f_1b8b200(u32,u32);
u32 f_1b8b560(u32,u32);
u32 f_1b8b960(u32,u32);
u32 f_1b8ba00(u32,u32);
u32 f_1b8ba70(u32,u32);
u32 f_1b8bb20(u32,u32);
u32 f_1b8be40(u32,u32);
u32 f_1b8bfa0(u32,u32);
u32 f_1b8c3c0(u32,u32);
u32 f_1b8c480(u32,u32);
u32 f_1b8d1b0(u32,u32);
u32 f_1b8d320(u32,u32);
u32 f_1b8d470(u32,u32);
u32 f_1b8d530(u32,u32);
u32 f_1b8d560(u32,u32);
u32 f_1b8d840(u32,u32);
u32 f_1b8d890(u32,u32);
u32 f_1b8d9d0(u32,u32);
u32 f_1b944e0(u32,u32);
u32 f_1b96130(u32,u32);
u32 f_1bab240(u32,u32);
u32 f_1babee0(u32,u32);
u32 f_1babf30(u32,u32);
u32 f_1baf810(u32,u32);
u32 f_1baf940(u32,u32);
u32 f_1baf9b0(u32,u32);
u32 f_1bafc30(u32,u32);
u32 f_1bafc70(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb0950(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb0bf0(u32,u32);
u32 f_1bb1710(u32,u32);
u32 f_1bb17c0(u32,u32);
u32 f_1bb2570(u32,u32);
u32 f_1bb2910(u32,u32);
u32 f_1bb2bf0(u32,u32);
u32 f_1bb2d40(u32,u32);
u32 f_1bb2e10(u32,u32);
u32 f_1bb35b0(u32,u32);
u32 f_1bbe660(u32,u32);
u32 f_1bbfe00(u32,u32);
u32 f_1bc0ba0(u32,u32);
u32 f_1bc0fa0(u32,u32);
u32 f_1bc1180(u32,u32);
u32 f_1bc1450(u32,u32);
u32 f_1bc1560(u32,u32);
u32 f_1bc35c0(u32,u32);
u32 f_1bc3620(u32,u32);
u32 f_1bc7240(u32,u32);
u32 f_1bc7510(u32,u32);
u32 f_1bcb6d0(u32,u32);
u32 f_1bcc4c0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b88040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b88040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(esi,100);
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88072;}
L1b8806b:;
ecx=0x2a103f8u;
goto L1b88077;
L1b88072:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b88077:;
eax=M32(ebx,72);
edx=(eax+eax*4);
eax=M32(ebx,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b88088)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b88159;}
L1b88094:;
ecx=M32(esi,8);
edx=M32(ebx,72);
M32(esi,4)=edx;
M32(esi,40)=0x1u;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,44)=eax;
eax=M32(ecx,100);
M32(ebp-0x4u,0)=eax;
eax=M32(eax,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b880c9;}
L1b880ba:;
ecx=(eax+eax*4);
eax=M32(ebp-0x4u,0);
eax=M32(eax,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b880cb;
L1b880c9:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b880cb:;
M8(esi,24)=(u8)eax;
ecx=(esi+4);
eax=esi;
eax=M32(eax,132);
eax=eax&0xfffffff1u;
M32(esi,12)=eax;
CP(0x1b880e4)g_esp=esp;eax=f_1b83950(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88159;}
L1b880e8:;
ecx=M32(esi,4);
edx=M32(ebx,88);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=edx;
eax=(ecx+ecx*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax*4,12));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88159;}
L1b88102:;
eax=M32(ebx,72);
M32(ebp-0x8u,0)=0x0u;
eax=(eax+eax*4);
edx=(edx&0xffffff00u)|(u8)(M8(edx+eax*4,14));
eax=(ecx+ecx*4);
ecx=M32(ebp-0x4u,0);
esi=(u8)edx;
ebx=esi;
esi=esi&0xfu;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(ecx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,14));
ecx=(u8)eax;
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u);u32 n=5;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u8 b=0x10u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
edx=M32(ebp-0x8u,0);
if(((i8)fr==0)){edx=esi;}
ecx=ecx&0xfu;
esi=0;
{u8 b=0x10u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
eax=M32(ebp-0x4u,0);
if(((i8)fr==0)){esi=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88164;}
L1b88151:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88174;}
L1b88155:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b88174;}
L1b88159:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b88164:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8816c;}
L1b88168:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88174;}
L1b8816c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88159;}
L1b88170:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b88159;}
L1b88174:;
edx=(edi+4);
M32(ebp-0x8u,0)=edi;
ecx=(ebp-0x8u);
CP(0x1b88182)g_esp=esp;eax=f_1bbfe00(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b8818e)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b88159;}
L1b88196:;
edx=M8(edi,8);
ecx=0x100u;
eax=M8(edi,9);
edx=edx*ecx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b881b7;}
L1b881b0:;
edx=0x2a103f8u;
goto L1b881bc;
L1b881b7:;
edx=(u16)edx;
edx=edx+edi;
L1b881bc:;
eax=M8(edi,6);
ebx=M8(edi,7);
ecx=M8(edi,10);
esi=M8(edi,11);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=0x100u;
ecx=ecx*eax;
eax=0;
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)ecx);
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b881ea;}
L1b881e3:;
eax=0x2a103f8u;
goto L1b881ef;
L1b881ea:;
eax=(u16)esi;
eax=eax+edi;
L1b881ef:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b88204)g_esp=esp;eax=f_1b869b0(ecx,0);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b88210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b88210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
eax=(edx+edx*4);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=(ecx+eax*4);
M32(ebp-0xcu,0)=edx;
eax=M16(edi,16);
ecx=(u32)(i32)(i16)(u16)eax;
ebx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,18));
M32(ebp-0x10u,0)=ecx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b882a7;}
L1b8823a:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b882a7;}
L1b8823e:;
eax=0;
M16(edi,16)=(u16)eax;
eax=(ecx+edx);
ecx=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b882a7;}
L1b8824e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1b8825e)g_esp=esp;eax=f_1b88210(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=eax+M32(ebp-0xcu,0);
esi=esi&0xfffffffeu;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax+eax*4);
ecx=(ecx+eax*4);
if((fa!=fb)){goto L1b88293;}
L1b88279:;
eax=M32(edi,12);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edi=M32(esp,0);esp+=4;
M16(ecx,16)=(u16)ebx;
M8(ecx,18)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b88293:;
eax=M32(edi,8);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ecx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M16(ecx,16)=(u16)ebx;
M8(ecx,18)=(u8)eax;
L1b882a7:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b882b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b882b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
eax=(ebx+ebx*4);
edi=M8(ecx+eax*4,18);
esi=(ecx+eax*4);
eax=(u32)(i32)(i16)M16(esi,16);
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b883a4;}
L1b882d9:;
edi=0;
M16(esi,16)=(u16)edi;
edi=(eax+ebx);
M32(ebp,8)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b883a4;}
L1b882ed:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1b882f6)g_esp=esp;eax=f_1b882b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
eax=(edi+edi*4);
esp=esp+0x8u;
{u8 a=M8(ebp-0x8u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
edi=(ecx+eax*4);
if(((i8)fr==0)){goto L1b88333;}
L1b88308:;
eax=M32(ebp,12);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88323;}
L1b88313:;
eax=M32(esi,12);
eax=eax+M32(edi,12);
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b88323:;
eax=M32(esi,8);
eax=eax+M32(edi,8);
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b88333:;
eax=M32(edi,8);
eax=eax+M32(esi,8);
M32(esi,8)=eax;
ecx=M32(edi,12);
{u32 t=(esi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,12);
edx=M32(esi,12);
ecx=ecx&0xfffffffdu;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8837a;}
L1b88350:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b883a4;}
L1b88357:;
ebx=ebx-ecx;

L1b88360:;
eax=eax-M32(edi,0);
edi=(edi+20);
M32(esi,8)=eax;
edx=edx-M32(edi-0x10u,0);
M32(esi,12)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88360;}
L1b88373:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8837a:;
edi=M32(ebp,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b883a4;}
L1b88383:;
edx=M32(ebp-0x4u,0);
ecx=(edi+edi*4);
ebx=ebx-edi;
ecx=(edx+ecx*4);
edx=M32(esi,12);
L1b88391:;
eax=eax+M32(ecx,0);
ecx=(ecx+20);
M32(esi,8)=eax;
edx=edx+M32(ecx-0x10u,0);
M32(esi,12)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88391;}
L1b883a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b883b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b883b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0x2a103f8u;
ecx=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(ebx,96);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,144);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=edx;
CP(0x1b883e6)g_esp=esp;eax=f_1b85a80(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
eax=M32(ebx,132);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,128);
M32(ebx,128)=esi;
ecx=M8(edi,2);
M32(ebp-0xcu,0)=eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp,12)=ecx;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88439;}
L1b88415:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edx=M8(edi+ecx*2,6);
eax=M8(edi+ecx*2,7);
ecx=M32(ebp,12);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
L1b88439:;
M32(ebx,132)=ecx;
ecx=ebx;
CP(0x1b88446)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
ecx=M8(edi,0);
esi=0x0u;
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,5);
M32(ebp-0x4u,0)=ecx;
ecx=M8(edi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1b884d1;}
L1b8846c:;
ebx=(edi+7);

L1b88470:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8848d;}
L1b88481:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b88492;
L1b8848d:;
eax=(ebx-0x1u);
edx=ebx;
L1b88492:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b884b1;}
L1b884aa:;
ecx=0x2a103f8u;
goto L1b884b6;
L1b884b1:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b884b6:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b884c1)g_esp=esp;eax=f_1bcb6d0(ecx,0);esp+=12;
M8(ebp,15)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b884f8;}
L1b884c8:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x2u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88470;}
L1b884d1:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b884d3:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,128)=ecx;
ecx=M32(ebp-0x10u,0);
M32(eax,132)=ecx;
ecx=eax;
CP(0x1b884ef)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b884f8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,15));
goto L1b884d3;
}
u32 f_1b88500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b88500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88551;}
L1b88508:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88551;}
L1b8850f:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edi=edi+ecx;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8854b;}
L1b8851d:;
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+20);
CP(0x1b8852a)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8854b;}
L1b8852e:;
ecx=M8(edi,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edi,1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8854b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b88551:;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b88560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b88560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8858e;}
L1b8856f:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8858e;}
L1b88576:;
eax=eax-esi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8858e;}
L1b8857d:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8858e;}
L1b8858a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b88590;
L1b8858e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b88590:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b885c7)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b885e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b885e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88611;}
L1b885f2:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88611;}
L1b885f9:;
eax=eax-edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88611;}
L1b88600:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b88611;}
L1b8860d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b88613;
L1b88611:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b88613:;
ebx=0x37da5a8u;
M32(ebp,8)=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8864d)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88706;}
L1b88658:;
edx=M32(esi,4);
edi=edi+0x6u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88681;}
L1b88662:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88681;}
L1b88669:;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88681;}
L1b88670:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b88681;}
L1b8867d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b88683;
L1b88681:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b88683:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(edi+2);
if(((i8)fr==0)){ebx=M32(ebp,8);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b886af)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88706;}
L1b886b6:;
ecx=M8(edi,0);
eax=M8(edi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b886ce)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88706;}
L1b886d2:;
eax=M32(ebp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edi,1))<<8);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b88706;}
L1b886e1:;
eax=eax+eax;
edx=(u8)ecx;
esp-=4;M32(esp,0)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)(ecx>>8);
edx=edx+ebx;
eax=eax+edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b886f9)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88706;}
L1b886fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b88706:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b88710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b88710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x3=x2;
esp-=4;M32(esp,0)=edi;
edx=M8(esi,2);
eax=M8(esi,3);
ecx=M8(esi,4);
ebx=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,5);
ecx=ecx+eax;
M32(ebp-0x4u,0)=edx;
eax=M8(esi,6);
esi=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,16);
ebx=ebx+ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca>=cb)){goto L1b8875d;}
L1b8875a:;
edx=(ebx+esi*4);
L1b8875d:;
ecx=M8(edx,0);
edi=(esi+1);
eax=M8(edx,1);
x2=v_d(M32(0x398f780u,0));
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x2a103f8u;
ecx=ecx+eax;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x2);
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8879e;}
L1b8879b:;
edx=(ebx+edi*4);
L1b8879e:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1b887d5;}
L1b887d0:;
x3=(V){0,0,0,0};
goto L1b887e1;
L1b887d5:;
x3=S_subss(x3,x1);
x0=S_subss(x0,x1);
x3=S_divss(x3,x0);
L1b887e1:;
eax=M32(ebp,12);
ecx=M8(eax,6);
eax=M8(eax,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,16);
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88802;}
L1b887fb:;
edi=0x2a103f8u;
goto L1b88805;
L1b88802:;
edi=(eax+edi*2);
L1b88805:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88810;}
L1b88809:;
eax=0x2a103f8u;
goto L1b88813;
L1b88810:;
eax=(eax+esi*2);
L1b88813:;
ecx=M8(eax,0);
esi=0x100u;
edx=M8(eax,1);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx*eax;
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x3);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=M8(edi,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
x2=v_d(eax);
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx*eax;
eax=M8(edi,1);
x2=S_cvtdq2ps(x2,x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ebx=M32(esp,0);esp+=4;
x0=S_mulss(x0,x2);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);g_x0=x0;return eax;
}
u32 f_1b88880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b88880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M8(ecx,1);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0x0u;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b888ff;}
L1b8889f:;
x1=v_d(M32(0x398f780u,0));
eax=(ecx+8);
edi=eax;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=edi;
x4=(V){0,0,0,0};
L1b888b5:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca>=cb)){edx=edi;}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b8890a;}
L1b888f1:;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x8u;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b888b5;}
L1b888ff:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8890a:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b88919;}
L1b8890f:;
edi=0x2a103f8u;
M32(ebp-0x8u,0)=edi;
goto L1b8891d;
L1b88919:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b888ff;}
L1b8891d:;
ebx=M32(ebp-0x10u,0);
edx=M8(ebx,2);
eax=M8(ebx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b888ff;}
L1b8892f:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88966;}
L1b88934:;
eax=M8(edi,6);
edx=M8(edi,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,8);
edx=edx+eax;
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=M8(edx,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b88966:;
ecx=M8(ebx,4);
esi=0;
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
ebx=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(edx-0x1u);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,8);
ebx=ebx+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b889d9;}
L1b88991:;
edi=edx;
L1b88993:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca<cb)){edx=ebx;}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1b889d6;}
L1b889cb:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edi-0x1u);
ebx=ebx+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88993;}
L1b889d6:;
edi=M32(ebp-0x8u,0);
L1b889d9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(esi-0x1u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1b889ef)g_esp=esp;eax=f_1b88710(ecx,0);esp+=16;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=S_cvtss2sd(x1,x0);
if((!(da>=db))){goto L1b88a2a;}
L1b889fe:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x14u,0)=v_lo64(x1);
fp_push(MD(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b88a16)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x14u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x14u,0));
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b88a2a:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x14u,0)=v_lo64(x1);
fp_push(MD(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b88a42)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
MD(ebp-0x14u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b88a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b88a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88a92;}
L1b88a73:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88a92;}
L1b88a7a:;
eax=eax-edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88a92;}
L1b88a81:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b88a92;}
L1b88a8e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b88a94;
L1b88a92:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b88a94:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(edi+8);
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b88acf)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88ada:;
edx=(edi+4);
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88b01;}
L1b88ae2:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88b01;}
L1b88ae9:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88b01;}
L1b88af0:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b88b01;}
L1b88afd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b88b03;
L1b88b01:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b88b03:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b88b36)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88b41:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b88b6a)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88b72:;
ecx=M8(edi,4);
eax=M8(edi,5);
edx=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
edx=edx+ecx;
ecx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b88bad)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88bb1:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=ecx;
eax=(ecx*8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b88bd0)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88bd4:;
ebx=0;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b88c08;}
L1b88bdb:;

L1b88be0:;
ecx=M8(edi,2);
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x1b88bfa)g_esp=esp;eax=f_1b885e0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88c13;}
L1b88bfe:;
{u32 t=(ebp+8),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88be0;}
L1b88c08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b88c13:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b88c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b88c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=ecx;
eax=M32(ebx,4);
eax=M32(eax,136);
M32(ebp,8)=eax;
eax=M32(ebx,8);
x2=v_d(M32(eax,56));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1b88c55;}
L1b88c4a:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b88c55:;
edi=M32(ebx,16);
eax=M32(edi,48);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x100u;
if((fa!=fb)){goto L1b88d41;}
L1b88c6c:;
ecx=M8(edx,6);
ecx=ecx*eax;
eax=M8(edx,7);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88c88;}
L1b88c81:;
ecx=0x2a103f8u;
goto L1b88c8d;
L1b88c88:;
ecx=(u16)ecx;
ecx=ecx+edx;
L1b88c8d:;
esp-=4;M32(esp,0)=edx;
g_x2=x2;CP(0x1b88c93)g_esp=esp;eax=f_1b88880(ecx,0);esp+=8;
ecx=M32(ebx,8);
esi=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
g_x1=x1;CP(0x1b88cac)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
g_x1=x1;CP(0x1b88cc1)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,76);
ebx=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88dfe;}
L1b88cd4:;
edx=0;
ecx=edi;
CP(0x1b88cdd)g_esp=esp;eax=f_1b81b10(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88dfe;}
L1b88ce7:;
eax=M32(edi,88);
ecx=(ebx+ebx*4);
ebx=M32(ebp,8);
{u32 a=M32(eax+ecx*4,4),b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88d09;}
L1b88cf6:;
eax=M32(edi,96);
ebx=M32(ebp-0x4u,0);
{u32 t=(eax+ecx*4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,96);
ebx=M32(ebp-0x8u,0);
{u32 t=(eax+ecx*4+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1b88d09:;
ecx=M32(edi,88);
eax=(edx+edx*4);
esi=M32(edi,76);
ebx=edx;
ecx=(ecx+eax*4);
ecx=ecx+0x10u;

L1b88d20:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+20);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b88d31;}
L1b88d28:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b88d20;}
L1b88d31:;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88ce7;}
L1b88d36:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b88d41:;
ecx=M8(edx,8);
ecx=ecx*eax;
eax=M8(edx,9);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88d5d;}
L1b88d56:;
ecx=0x2a103f8u;
goto L1b88d62;
L1b88d5d:;
ecx=(u16)ecx;
ecx=ecx+edx;
L1b88d62:;
esp-=4;M32(esp,0)=edx;
g_x2=x2;CP(0x1b88d68)g_esp=esp;eax=f_1b88880(ecx,0);esp+=8;
ecx=M32(ebx,8);
esi=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
g_x1=x1;CP(0x1b88d81)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
g_x1=x1;CP(0x1b88d96)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,76);
ebx=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88dfe;}
L1b88da5:;
edx=0;
ecx=edi;
CP(0x1b88dae)g_esp=esp;eax=f_1b81b10(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88dfe;}
L1b88db4:;
eax=M32(edi,88);
ecx=(ebx+ebx*4);
ebx=M32(ebp,8);
{u32 a=M32(eax+ecx*4,4),b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88dd7;}
L1b88dc3:;
eax=M32(edi,96);
ebx=M32(ebp-0xcu,0);
{u32 t=(eax+ecx*4+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,96);
ebx=M32(ebp-0x8u,0);
{u32 t=(eax+ecx*4+12),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L1b88dd7:;
ecx=M32(edi,88);
eax=(edx+edx*4);
esi=M32(edi,76);
ebx=edx;
ecx=(ecx+eax*4);
ecx=ecx+0x10u;
L1b88de8:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+20);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b88df9;}
L1b88df0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b88de8;}
L1b88df9:;
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88db4;}
L1b88dfe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b88e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b88e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88e40;}
L1b88e21:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b88e40;}
L1b88e28:;
eax=eax-esi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b88e40;}
L1b88e2f:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b88e40;}
L1b88e3c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b88e42;
L1b88e40:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b88e42:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b88e78)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88eca;}
L1b88e80:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88eca;}
L1b88e98:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+6);
CP(0x1b88ea9)g_esp=esp;eax=f_1bc0ba0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88eca;}
L1b88ead:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0x1b88ebe)g_esp=esp;eax=f_1bc0ba0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b88eca;}
L1b88ec2:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b88eca:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b88ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b88ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
M32(esi,4)=eax;
eax=M32(ebp,12);
M32(esi,8)=eax;
M32(esi,0)=0x0u;
eax=M32(eax,16);
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(esi,16)=eax;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M8(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x10000u;
M8(esi,56)=0x0u;
M32(esi,60)=0x2a103f8u;
M32(esi,64)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88f6b;}
L1b88f5a:;
eax=M32(ecx,0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b88f6b;}
L1b88f62:;
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1b88f6b:;
M32(esi,48)=ecx;
M8(esi,40)=0x0u;
ecx=M32(esi,12);
eax=M32(ecx,32);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b88f82;}
L1b88f7d:;
CP(0x1b88f82)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b88f82:;
ecx=(esi+20);
M32(esi,52)=eax;
M8(esi,56)=0x1u;
CP(0x1b88f91)g_esp=esp;eax=f_1b807b0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,32)=0x3fffffffu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b88fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b88fa0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
eax=M32(esi,24);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b88fc5)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,48);
esp=esp+0x28u;
CP(0x1b88fd0)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,48)=0x0u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b88ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b88ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x4u,0)=ebx;
ecx=M32(ebx,0);
ecx=ecx+0x98u;
CP(0x1b8900d)g_esp=esp;eax=f_1bb2e10(ecx,edx);esp+=4;
edx=0x2a103f8u;
edi=0x100u;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,0);
eax=M8(edx,1);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b890c0;}
L1b89032:;
ebx=M8(edx,4);
edi=(edx+8);
eax=M8(edx,5);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8916a;}
L1b8905a:;

L1b89060:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b8906a)g_esp=esp;eax=f_1bb2910(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1b89079)g_esp=esp;eax=f_1bb17c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b89084;}
L1b8907d:;
ecx=0x3ef6f08u;
goto L1b8908e;
L1b89084:;
ecx=M32(esi,4);
eax=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(eax+ecx*4);
L1b8908e:;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
eax=M8(edi,4);
ecx=M8(edi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+eax;
edi=edi+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89060;}
L1b890b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1b890c0:;
ecx=M32(ebx,0);
ecx=ecx+0x9cu;
CP(0x1b890cd)g_esp=esp;eax=f_1bb2d40(ecx,edx);esp+=4;
edx=0x2a103f8u;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,0);
eax=M8(edx,1);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b8916a;}
L1b890ed:;
eax=M8(edx,4);
edi=(edx+8);
ebx=M8(edx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8916a;}
L1b89111:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b8911b)g_esp=esp;eax=f_1bb2570(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1b8912a)g_esp=esp;eax=f_1bb17c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b89135;}
L1b8912e:;
ecx=0x3ef6f08u;
goto L1b8913f;
L1b89135:;
ecx=M32(esi,4);
eax=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(eax+ecx*4);
L1b8913f:;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+eax;
edi=edi+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89111;}
L1b8916a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1b89180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b89180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,0),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b891a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b891a0:;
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
esp-=4;M32(esp,0)=0x27f1a90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
ecx=M32(edi,16);
ecx=ecx+0xa0u;
CP(0x1b891e3)g_esp=esp;eax=f_1bb2bf0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=0x2a103f8u;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){ecx=M32(eax,12);}
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=esi;
CP(0x1b89204)g_esp=esp;eax=f_1b88ee0(ecx,edx);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(edi,16);
edi=edi+0xa4u;
M32(ebp-0x14u,0)=edi;
L1b89217:;
esi=M32(edi,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b89333;}
L1b89222:;
esi=M32(edi-0x74u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8932e;}
L1b8922d:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
ecx=esi;
M8(ebp-0x2cu,0)=0x0u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x1b89254)g_esp=esp;eax=f_1b8c480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,12);
M8(ebp-0x1cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b89269;}
L1b89262:;
ecx=0x2a103f8u;
goto L1b89281;
L1b89269:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x616e6b72u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b89274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b89281:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
CP(0x1b8928a)g_esp=esp;eax=f_1bcc4c0(ecx,0);esp+=8;
edx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=edx;
if(!((i32)fr==0)){esi=eax;}
eax=0;
ecx=esi;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89338;}
L1b892a6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89217;}
L1b892ae:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89217;}
L1b892b6:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89217;}
L1b892c2:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89217;}
L1b892d2:;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b892f8;}
L1b892e0:;
ecx=edi;
CP(0x1b892e7)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b892f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b892f8:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89315;}
L1b892ff:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b89304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1b89315:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b89323)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
goto L1b89217;
L1b8932e:;
esi=0x2a103f8u;
L1b89333:;
edx=0x2a103f8u;
L1b89338:;
{u32 a=M32(esi,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x88u);
ecx=M32(ebp-0x18u,0);
if((ca>=cb)){edx=M32(esi,12);}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=edx;
CP(0x1b89352)g_esp=esp;eax=f_1bafc70(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x70u,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b89374)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(ebp-0x58u,0);
esp=esp+0x28u;
CP(0x1b8937f)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b893a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b893a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(ebx,0);
ecx=ecx+0xb4u;
CP(0x1b893b9)g_esp=esp;eax=f_1bb0bf0(ecx,edx);esp+=4;
edx=M8(eax,0);
ecx=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,2);
eax=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8951c;}
L1b893dd:;
{u32 a=edi,b=0x61616c74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8943a;}
L1b893e5:;
ecx=M32(ebx,0);
ecx=ecx+0xb4u;
CP(0x1b893f2)g_esp=esp;eax=f_1bb0bf0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x11u;
ecx=eax;
CP(0x1b893fb)g_esp=esp;eax=f_1b817b0(ecx,0);esp+=8;edx=RG(edx);
ecx=0x100u;
edx=M8(eax,2);
eax=M8(eax,3);
edx=edx*ecx;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b8951c;}
L1b89414:;
ecx=(ebx+4);
CP(0x1b8941c)g_esp=esp;eax=f_1bb1710(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
M32(eax,0)=0x11u;
M32(eax,4)=ecx;
ecx=M32(ebx,8);
M32(eax,12)=ecx;
M8(eax,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b8943a:;
edx=0;
esi=0x4bu;
L1b89441:;
eax=(esi+edx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=M32(ecx+0x2a0b810u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8945a;}
L1b89455:;
esi=(eax-0x1u);
goto L1b8945f;
L1b8945a:;
if((fa<=fb)){goto L1b8946b;}
L1b8945c:;
edx=(eax+1);
L1b8945f:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b89441;}
L1b89463:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b8946b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(eax+0x2a0b810u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8951c;}
L1b8947c:;
ecx=M32(ebx,0);
ecx=ecx+0xb4u;
CP(0x1b89489)g_esp=esp;eax=f_1bb0bf0(ecx,edx);esp+=4;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b89493)g_esp=esp;eax=f_1b817b0(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
ecx=0x100u;
edx=M8(edi,2);
eax=M8(edi,3);
edx=edx*ecx;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b894e3;}
L1b894aa:;
{u32 a=M32(esi,4),b=0x25u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8951c;}
L1b894b0:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8951c;}
L1b894b6:;
ecx=M32(ebx,0);
ecx=ecx+0xb4u;
CP(0x1b894c3)g_esp=esp;eax=f_1bb0bf0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x3u;
ecx=eax;
CP(0x1b894cc)g_esp=esp;eax=f_1b817b0(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
eax=0x100u;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b8951c;}
L1b894e3:;
ecx=(ebx+4);
CP(0x1b894eb)g_esp=esp;eax=f_1bb1710(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
ecx=M32(esi,4);
M32(edx,0)=ecx;
if((fa==fb)){goto L1b894fd;}
L1b894f8:;
eax=M32(esi,8);
goto L1b89500;
L1b894fd:;
eax=M32(esi,12);
L1b89500:;
M32(edx,4)=eax;
eax=M32(ebx,8);
M32(edx,12)=eax;
eax=0x100u;
ecx=M8(edi,8);
ecx=ecx*eax;
{u32 n=15;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M8(edx,8)=(u8)ecx;
L1b8951c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b89530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b89530:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b896a0;}
L1b89558:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89562;}
L1b8955d:;
edx=edx|0xffffffffu;
goto L1b89566;
L1b89562:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89578;}
L1b89566:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x1b80710u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1b89575)g_esp=esp;eax=f_1bbe660(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1b89578:;
eax=M32(esi,8);
ecx=0;
M32(ebp-0x8u,0)=ecx;
edx=(ecx+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b89691;}
L1b8958b:;
x0=MV(0x2a103f8u,0);
M32(ebp-0x4u,0)=ecx;
edi=(ecx+16);
L1b89598:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b895aa;}
L1b8959c:;
MV(0x3ef6f08u,0)=x0;
ecx=0x3ef6f08u;
goto L1b895b0;
L1b895aa:;
ecx=M32(esi,12);
ecx=ecx+M32(ebp-0x4u,0);
L1b895b0:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b895c3;}
L1b895b5:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b895c8;
L1b895c3:;
eax=M32(esi,12);
eax=eax+edi;
L1b895c8:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89631;}
L1b895ce:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b895e1;}
L1b895d3:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b895e6;
L1b895e1:;
eax=M32(esi,12);
eax=eax+edi;
L1b895e6:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8967f;}
L1b895f0:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89606;}
L1b895f8:;
MV(0x3ef6f08u,0)=x0;
ecx=0x3ef6f08u;
goto L1b8960c;
L1b89606:;
ecx=M32(esi,12);
ecx=ecx+M32(ebp-0x4u,0);
L1b8960c:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8961f;}
L1b89611:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b89624;
L1b8961f:;
eax=M32(esi,12);
eax=eax+edi;
L1b89624:;
eax=M32(eax,4);
eax=eax^M32(ecx,4);
{u32 a=eax,b=0xfffffffeu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8967f;}
L1b89631:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89644;}
L1b89636:;
MV(0x3ef6f08u,0)=x0;
eax=0x3ef6f08u;
goto L1b89649;
L1b89644:;
eax=M32(esi,12);
eax=eax+edi;
L1b89649:;
ecx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=MV(eax,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8966d;}
L1b8965c:;
eax=0x3ef6f08u;
MV(eax,0)=x0;
x0=MV(0x2a103f8u,0);
goto L1b89682;
L1b8966d:;
eax=M32(esi,12);
eax=eax+M32(ebp-0x4u,0);
MV(eax,0)=x0;
x0=MV(0x2a103f8u,0);
goto L1b89682;
L1b8967f:;
ecx=M32(ebp-0x8u,0);
L1b89682:;
eax=M32(esi,8);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89598;}
L1b89691:;
edx=0;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ecx=edx;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b896a0;}
L1b8969d:;
M32(esi,8)=ecx;
L1b896a0:;
edx=M32(ebx,8);
ecx=esi;
CP(0x1b896aa)g_esp=esp;eax=f_1b88ff0(ecx,edx);esp+=4;ecx=RG(ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1b896c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b896c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1b896d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b896d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89790;}
L1b896e2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89790;}
L1b896ea:;
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89790;}
L1b896f3:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89701;}
L1b896fa:;
M32(esi,4)=0x0u;
L1b89701:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89712;}
L1b89709:;
eax=0x1u;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
L1b89712:;
eax=M32(esi,16);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
eax=eax-edx;
edi=edi+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b89727;}
L1b89721:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8977d;}
L1b89727:;
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8977d;}
L1b8972f:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1b89740)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8977d;}
L1b89749:;
M32(ecx,0)=0x1u;
M32(ecx,4)=0x1u;
M32(ecx,8)=0x0u;
eax=M32(ecx,0);
M32(ecx,12)=edi;
eax=ecx;
edi=M32(esp,0);esp+=4;
M32(ecx,24)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,16)=ebx;
M32(ecx,20)=0x1u;
M32(ecx,28)=0x1b896c0u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8977d:;
ecx=esi;
CP(0x1b89784)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
ecx=0x2a103f8u;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b89790:;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b897a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b897a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89811;}
L1b897a7:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89811;}
L1b897af:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89811;}
L1b897bb:;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b897e2;}
L1b897ca:;
ecx=edi;
CP(0x1b897d1)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b897df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b897e2:;
eax=M32(esi,28);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89800;}
L1b897ea:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b897ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1b89800:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8980e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b89811:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b89820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b89820:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b898cb;}
L1b8982f:;
eax=M32(esi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b898c6;}
L1b8983b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89847;}
L1b89840:;
M32(esi,20)=0x1u;
L1b89847:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3911044u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3911010u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910fecu;
CP(0x1b89865)g_esp=esp;f_6e2e70(0,0);esp+=4;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c0u,0);CP(0x1b89875)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x24u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b898cb;}
L1b8987e:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3910ff4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3911010u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910fecu;
CP(0x1b8989c)g_esp=esp;f_6e2e70(0,0);esp+=4;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1b898a8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
ecx=esi;
CP(0x1b898b2)g_esp=esp;eax=f_1b80780(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,20)=0x2u;
M32(esi,12)=edi;
M32(esi,24)=edi;
M32(esi,28)=0x1b9c4e0u;
L1b898c6:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b898cb:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b898d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b898d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,80);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b898e5)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b898ef;}
L1b898e9:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b898ef:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8991f;}
L1b898f8:;
edx=M32(esi,80);
ecx=M32(esi,72);
ecx=ecx+M32(ebp,8);
eax=(edx+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8991f;}
L1b89908:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b8991c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8991f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b89930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b89930:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8997e;}
L1b8993a:;
ecx=M32(esi,12);
CP(0x1b89942)g_esp=esp;eax=f_1babf30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0x1b89947)g_esp=esp;eax=f_1babee0(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8995e;}
L1b8994d:;
ecx=M32(edx,0);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8995e;}
L1b89955:;
eax=0x1u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
L1b8995e:;
M32(esi,12)=edx;
ecx=esi;
M32(esi,16)=0x0u;
M32(esi,24)=0xfffdu;
M32(esi,28)=0x0u;
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1b89980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);return eax;
L1b8997e:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b89980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b89980:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b899f4;}
L1b89987:;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
eax=M32(ecx,88);
esp-=4;M32(esp,0)=0x30u;
M32(ecx,92)=eax;
eax=(ecx+104);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,32)=0x0u;
M32(ecx,44)=0x0u;
M16(ecx,68)=0x1u;
M8(ecx,70)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,100)=0x0u;
CP(0x1b899f1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b899f4:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b89a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b89a00:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89a1a;}
L1b89a07:;
eax=M32(ecx,88);
M16(ecx,69)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,92)=eax;
L1b89a1a:;
esp+=4;return eax;
}
u32 f_1b89a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b89a20:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89a3a;}
L1b89a27:;
eax=M32(ecx,88);
M16(ecx,69)=0x1u;
M32(ecx,80)=0x0u;
M32(ecx,92)=eax;
L1b89a3a:;
esp+=4;return eax;
}
u32 f_1b89a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b89a40:;
edx=ecx;
{u8 a=M8(edx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89a72;}
L1b89a48:;
ecx=M32(edx,92);
eax=M32(edx,88);
M8(edx,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89a5f;}
L1b89a56:;
M32(edx,88)=ecx;
M32(edx,92)=eax;
M32(edx,96)=eax;
L1b89a5f:;
ecx=M32(edx,76);
eax=M32(edx,80);
M32(edx,76)=eax;
M32(edx,80)=ecx;
M32(edx,72)=0x0u;
L1b89a72:;
esp+=4;SG(edx);return eax;
}
u32 f_1b89a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b89a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=esi;
eax=M32(esi,80);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b89a99)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b89b37;}
L1b89aa1:;
eax=M32(esi,88);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=M32(esi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89ad5;}
L1b89aad:;
edx=M32(esi,80);
ecx=M32(esi,72);
ecx=ecx+ebx;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b89ad5;}
L1b89abc:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
M32(esi,92)=ecx;
esp-=4;M32(esp,0)=ecx;
CP(0x1b89ad2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b89ad5:;
ecx=M32(esi,72);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89ae9;}
L1b89add:;
eax=(ecx+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1b89ae9)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b89ae9:;
eax=M32(esi,72);
edx=0;
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
eax=M32(eax+ecx*4,16);
M32(ebp,12)=eax;
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
ecx=(eax+ecx*4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89b30;}
L1b89b0f:;
ebx=M32(ebp,16);
esi=M32(ebp,12);
L1b89b15:;
eax=M32(ebx+edx*4,0);
ecx=(ecx+20);
MV(ecx-0x14u,0)=x0;
M32(ecx-0x4u,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx-0x14u,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89b15;}
L1b89b2a:;
esi=M32(ebp-0x4u,0);
ebx=M32(ebp,8);
L1b89b30:;
{u32 t=(esi+72),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+80),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
L1b89b37:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b89b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b89b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89b59;}
L1b89b4c:;
eax=M32(ebp,8);
M32(esi,72)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b89b59:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1b89c70;}
L1b89b65:;
edi=M32(esi,80);
ebx=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89bb8;}
L1b89b6f:;
ebx=ebx-edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
CP(0x1b89b78)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b89c70;}
L1b89b80:;
eax=(ebx+ebx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b89ba6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+72),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
{u32 t=(esi+80),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b89bb8:;
if((fa<=fb)){goto L1b89c67;}
L1b89bbe:;
edx=M32(esi,72);
edi=edi-ebx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89c39;}
L1b89bc7:;
eax=M32(esi,76);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b89bd2)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b89c70;}
L1b89bda:;
ecx=M32(esi,72);
eax=M32(esi,76);
edx=M32(esi,88);
eax=eax-ecx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*4);
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(ecx+edi);
eax=(eax+eax*4);
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b89c02)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0xcu;
edx=M32(esi,76);
eax=(ecx+edi);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b89c31;}
L1b89c12:;
ecx=ecx-edx;
ecx=ecx+edi;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+edx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,88);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b89c2e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b89c31:;
edx=M32(esi,72);
{u32 t=(esi+76),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+edi;
L1b89c39:;
{u32 t=(esi+80),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edi*4);
ecx=M32(esi,80);
edx=edx-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,92);
ecx=(ecx+ecx*4);
M32(esi,72)=edx;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,88);
ecx=(edx+edx*4);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b89c64)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b89c67:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b89c70:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b89c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b89c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89d5b;}
L1b89c9f:;
ebx=M32(ecx,76);
edi=ebx;
eax=M32(ecx,88);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa<=fb)){edi=esi;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=edx;}
eax=(edi+2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89cff;}
L1b89cbb:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89cff;}
L1b89cc0:;
ecx=M32(ebp-0x4u,0);
eax=(edi+edi*4);
edx=(ecx+eax*4);
eax=(ebx+ebx*4);
esi=(ecx+eax*4);

L1b89cd0:;
x0=MV(edx,0);
ecx=M32(esi,16);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=MV(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(edx+20);
esi=(esi-0x14u);
MV(esi,20)=x0;
eax=M32(edx-0x4u,0);
M32(esi,36)=eax;
MV(edx-0x14u,0)=x1;
M32(edx-0x4u,0)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89cd0;}
L1b89cf6:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,12);
esi=M32(ebp,8);
L1b89cff:;
{u8 a=M8(ecx,70),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89d5b;}
L1b89d05:;
ebx=M32(ecx,76);
edi=ebx;
eax=M32(ecx,96);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa<=fb)){edi=esi;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=edx;}
eax=(edi+2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89d5b;}
L1b89d21:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89d5b;}
L1b89d26:;
ecx=M32(ebp,12);
eax=(edi+edi*4);
edx=(ecx+eax*4);
eax=(ebx+ebx*4);
esi=(ecx+eax*4);
L1b89d35:;
x0=MV(edx,0);
ecx=M32(esi,16);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=MV(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(edx+20);
esi=(esi-0x14u);
MV(esi,20)=x0;
eax=M32(edx-0x4u,0);
M32(esi,36)=eax;
MV(edx-0x14u,0)=x1;
M32(edx-0x4u,0)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89d35;}
L1b89d5b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b89d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b89d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(esi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89da5;}
L1b89d82:;
ecx=M32(ebp,12);
eax=ecx;
edx=M32(ebp,8);
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89ed0;}
L1b89d95:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b89d9e)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b89da5:;
ecx=M32(esi,88);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=edi;
eax=(edi*4+2);
eax=eax+edi;
edx=M32(ecx+eax*4,0);
ebx=(ecx+eax*4);
ecx=M32(ebp,12);
eax=(edi+1);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89e02;}
L1b89dd2:;
edi=(eax*4+2);
esi=edx;
edx=M32(ebp-0x8u,0);
edi=edi+eax;
ecx=ecx-eax;
edi=(edx+edi*4);
L1b89de5:;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((fa>fb)){edx=M32(edi,0);}
edi=(edi+20);
M32(ebp-0xcu,0)=edx;
esi=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89de5;}
L1b89df9:;
ecx=M32(ebp,12);
edi=M32(ebp,8);
esi=M32(ebp-0x4u,0);
L1b89e02:;
eax=M32(esi,76);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89e38;}
L1b89e0c:;
esi=M32(ebp-0x8u,0);
eax=(ecx+ecx*4);
edi=M32(ebp,12);
esi=(esi+eax*4);
esi=esi+0x8u;

L1b89e20:;
eax=M32(esi-0x14u,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89e2f;}
L1b89e27:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x14u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89e20;}
L1b89e2f:;
edi=M32(ebp,8);
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=ecx;
L1b89e38:;
eax=M32(esi,72);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89e57;}
L1b89e3f:;

L1b89e40:;
eax=M32(ebx-0x14u,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,72);
if((fa!=fb)){goto L1b89e52;}
L1b89e4a:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=ebx-0x14u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89e40;}
L1b89e52:;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b89e57:;
if((fa!=fb)){goto L1b89ea6;}
L1b89e59:;
ebx=M32(esi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89ea6;}
L1b89e60:;
ecx=M32(ebp-0x4u,0);
eax=(edi+edi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(ebx+ebx*4);
M32(ebp,8)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L1b89e72:;
esi=M32(ecx,92);
eax=M32(ecx,88);
esi=esi+edi;
edx=M32(ebp,8);
ecx=M32(esi-0xcu,0);
{u32 a=ecx,b=M32(eax+edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1b89ea0;}
L1b89e8c:;
{u32 a=M32(esi-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89e95;}
L1b89e91:;
{u32 t=(esi-0x10u),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
L1b89e95:;
edi=edi-0x14u;
M32(esi-0xcu,0)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89e72;}
L1b89ea0:;
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
L1b89ea6:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89ece;}
L1b89eaa:;
esi=(edi+edi*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-edi;
edi=M32(ebp-0x4u,0);
L1b89eb5:;
eax=M32(edi,88);
eax=eax+esi;
{u32 a=M32(eax,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89ec3;}
L1b89ebf:;
{u32 t=(eax+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
L1b89ec3:;
esi=esi+0x14u;
M32(eax,8)=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89eb5;}
L1b89ece:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b89ed0:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b89ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b89ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a01f;}
L1b89ef6:;
edx=M32(ebp,12);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a01e;}
L1b89f0a:;
ecx=M32(ebx,92);
eax=(esi*4+2);
eax=eax+esi;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=(ecx+eax*4);
ecx=M32(edi,0);
eax=(esi+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89f5a;}
L1b89f26:;
M32(ebp-0x10u,0)=ecx;
ebx=(eax*4+2);
ecx=M32(ebp-0x4u,0);
ebx=ebx+eax;
esi=edx;
edx=M32(ebp-0x10u,0);
esi=esi-eax;
ebx=(ecx+ebx*4);

L1b89f40:;
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((fa>fb)){ecx=M32(ebx,0);}
ebx=(ebx+20);
edx=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89f40;}
L1b89f51:;
edx=M32(ebp,12);
esi=M32(ebp,8);
ebx=M32(ebp-0x8u,0);
L1b89f5a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b89f72;}
L1b89f5e:;

L1b89f60:;
eax=M32(edi-0x14u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89f6f;}
L1b89f67:;
edi=edi-0x14u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89f60;}
L1b89f6f:;
M32(ebp,8)=esi;
L1b89f72:;
eax=M32(ebx,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89f9a;}
L1b89f79:;
edi=M32(ebx,92);
eax=(edx+edx*4);
edi=(edi+eax*4);
edi=edi+0x8u;
L1b89f85:;
eax=M32(edi-0x14u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b89ff8;}
L1b89f8c:;
eax=M32(ebx,80);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x14u;
M32(ebp,12)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89f85;}
L1b89f9a:;
if((fa!=fb)){goto L1b89ff8;}
L1b89f9c:;
eax=M32(ebx,72);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b89ff8;}
L1b89fa7:;
esi=M32(ebp-0x4u,0);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
edx=(esi+esi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L1b89fc0:;
edi=M32(ebx,88);
eax=M32(ebx,92);
edi=edi+edx;
esi=M32(ebp-0x10u,0);
ebx=M32(edi,8);
{u32 a=ebx,b=M32(eax+esi-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1b89ff2;}
L1b89fda:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b89fe3;}
L1b89fdf:;
{u32 t=(edi+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
L1b89fe3:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi,8)=ecx;
edx=edx+0x14u;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(ebx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b89fc0;}
L1b89ff2:;
edx=M32(ebp,12);
esi=M32(ebp,8);
L1b89ff8:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a01d;}
L1b89ffc:;
edi=(esi+esi*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx-esi;
L1b8a004:;
eax=M32(ebx,92);
eax=eax+edi;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a012;}
L1b8a00e:;
{u32 t=(eax+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
L1b8a012:;
edi=edi+0x14u;
M32(eax,8)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a004;}
L1b8a01d:;
edi=M32(esp,0);esp+=4;
L1b8a01e:;
esi=M32(esp,0);esp+=4;
L1b8a01f:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8a030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8a030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(esi,88);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a094;}
L1b8a044:;
esp-=4;M32(esp,0)=edi;
edi=(eax*4+2);
ecx=ecx|0xffffffffu;
edi=edi+eax;
edi=(ebx+edi*4);
ebx=edx;
ebx=ebx-eax;
L1b8a058:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(edi,0);}
edi=(edi+20);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a058;}
L1b8a065:;
edi=M32(esi,88);
ebx=eax;
eax=(ebx*4+1);
eax=eax+ebx;
edx=edx-ebx;
eax=(edi+eax*4);
edi=M32(esp,0);esp+=4;

L1b8a080:;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a08c;}
L1b8a085:;
{u32 t=(esi+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(eax),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1b8a08c:;
eax=eax+0x14u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a080;}
L1b8a094:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b8a0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8a0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a0bc;}
L1b8a0ac:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b8a0b7)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8a0bc:;
eax=M32(esi,92);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,80);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b8a0d0)g_esp=esp;eax=f_1b806a0(0,0);esp+=20;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
CP(0x1b8a0e0)g_esp=esp;eax=f_1b806a0(0,0);esp+=20;
edx=eax;
eax=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a10c;}
L1b8a0e9:;
ebx=ebx-M32(ebp,8);
ecx=(eax+eax*4);
eax=M32(esi,92);
ecx=(ecx+1);
ecx=(eax+ecx*4);
L1b8a0f8:;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a104;}
L1b8a0fd:;
{u32 t=(esi+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ecx),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1b8a104:;
ecx=ecx+0x14u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a0f8;}
L1b8a10c:;
ecx=M32(esi,72);
ebx=M32(esi,88);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a138;}
L1b8a116:;
eax=(ecx*4+1);
eax=eax+ecx;
edi=edi-ecx;
eax=(ebx+eax*4);
L1b8a124:;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a130;}
L1b8a129:;
{u32 t=(esi+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(eax),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1b8a130:;
eax=eax+0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a124;}
L1b8a138:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b8a140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b8a140:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1b8a155)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a18d;}
L1b8a15e:;
M32(esi,0)=0x1u;
ecx=esi;
M32(esi,4)=0x1u;
M32(esi,8)=0x0u;
eax=M32(esi,0);
M32(esi,36)=0x3fffffffu;
M32(esi,40)=0x1fffffffu;
CP(0x1b8a189)g_esp=esp;eax=f_1b89930(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8a18d:;
eax=0x3cf2f28u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8a1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8a1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp,8)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a2e8;}
L1b8a1c1:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a1dd;}
L1b8a1c6:;
ebx=0;
eax=edi;
M32(ebp,8)=ebx;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a1dd;}
L1b8a1d1:;
eax=(eax+4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a1d1;}
L1b8a1da:;
M32(ebp,8)=ebx;
L1b8a1dd:;
eax=M32(ebp,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a1ed;}
L1b8a1e5:;
eax=ebx;
eax=eax-M32(ebp,12);
M32(ebp,16)=eax;
L1b8a1ed:;
eax=eax&0x3fffffffu;
eax=eax+M32(esi,76);
esp-=4;M32(esp,0)=eax;
CP(0x1b8a1fb)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a23f;}
L1b8a201:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a23f;}
L1b8a208:;
ecx=(edi+eax*4);
M32(esi,144)=0x0u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a23f;}
L1b8a219:;
edx=0;

L1b8a220:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a23f;}
L1b8a225:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
M32(esi+edx*4,104)=eax;
{u32 t=(esi+144);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,144);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a220;}
L1b8a23f:;
eax=M32(ebp,12);
edi=(edi+eax*4);
eax=M32(ebp,16);
eax=(edi+eax*4);
M32(ebp,16)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a2ad;}
L1b8a252:;
ebx=eax;
L1b8a254:;
eax=M32(edi,0);
ecx=esi;
M32(ebp,16)=eax;
eax=M32(esi,76);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=edi;
esp-=4;M32(esp,0)=eax;
edi=edi+0x4u;
CP(0x1b8a26b)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8a2a6;}
L1b8a26f:;
eax=M32(esi,76);
edx=M32(ebp,16);
ecx=(eax+eax*4);
eax=M32(esi,88);
M32(eax+ecx*4,12)=0x0u;
M32(eax+ecx*4,16)=0x0u;
M32(eax+ecx*4,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-M32(ebp-0x4u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax+ecx*4,4)=0x0u;
M32(eax+ecx*4,8)=edx;
{u32 t=(esi+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b8a2a6:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a254;}
L1b8a2aa:;
ebx=M32(ebp,8);
L1b8a2ad:;
eax=M32(ebp-0x4u,0);
M32(esi,148)=0x0u;
edx=(eax+ebx*4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a2e1;}
L1b8a2c1:;
ecx=0;
L1b8a2c3:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a2e1;}
L1b8a2c8:;
eax=M32(edi,0);
edi=edi+0x4u;
M32(esi+ecx*4,124)=eax;
{u32 t=(esi+148);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,148);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a2c3;}
L1b8a2e1:;
M32(esi,44)=0x1u;
L1b8a2e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b8a2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8a2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=edx;
ebx=(ecx+1);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a3db;}
L1b8a30e:;
eax=(ebx+ebx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;

L1b8a320:;
esi=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8a3c6;}
L1b8a32a:;
ebx=M32(ebp-0x8u,0);
edi=ebx;

L1b8a330:;
ecx=M32(edx,88);
eax=(ebx+ecx);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x14u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);CP(0x1b8a340)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8a355;}
L1b8a34a:;
edx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edi=edi-0x14u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a330;}
L1b8a355:;
ebx=M32(ebp-0xcu,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a3c0;}
L1b8a35c:;
edi=M32(ebp-0x4u,0);
edx=ebx;
edx=edx-esi;
M32(ebp-0xcu,0)=edx;
eax=(edx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a37d;}
L1b8a36e:;
eax=(ebx+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b8a37a)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xcu,0);
L1b8a37d:;
eax=M32(edi,88);
esi=(esi+esi*4);
ecx=M32(ebp-0x8u,0);
x0=MV(ecx+eax,0);
edi=M32(ecx+eax,16);
ecx=(eax+esi*4);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x1cu,0)=x0;
CP(0x1b8a3a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0xcu;
x0=MV(ebp-0x1cu,0);
ecx=M32(ebp,8);
eax=M32(edx,88);
MV(eax+esi*4,0)=x0;
M32(eax+esi*4,16)=edi;
goto L1b8a3c3;
L1b8a3c0:;
edx=M32(ebp-0x4u,0);
L1b8a3c3:;
eax=M32(ebp-0x8u,0);
L1b8a3c6:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x14u;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a320;}
L1b8a3d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1b8a3db:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b8a3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8a3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a47b;}
L1b8a3ff:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a47b;}
L1b8a403:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a47b;}
L1b8a408:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8a419;}
L1b8a40c:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b8a419;}
L1b8a411:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a435;}
L1b8a417:;
goto L1b8a41e;
L1b8a419:;
edx=0x4u;
L1b8a41e:;
eax=0;
L1b8a420:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8a430;}
L1b8a427:;
M8(ebp+eax-0x4u,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8a420;}
L1b8a430:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a44d;}
L1b8a435:;
ecx=0x4u;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4u);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x1b8a44a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8a44d:;
eax=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i8)(u8)(eax>>8);
eax=(u32)(i32)(i8)(u8)eax;
edx=(u8)ecx;
ecx=(u32)(i32)(i8)M8(ebp-0x2u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
ecx=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=(u32)(i32)(i8)M8(ebp-0x1u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u8)ecx;
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8a47b:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8a490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b8a490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;

L1b8a4a0:;
ebx=M32(0x41de66cu,0);
M32(ebp-0x8u,0)=ebx;

edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a4ff;}
L1b8a4b0:;
esi=M32(edi,4);
edx=ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8a4de;}
L1b8a4bb:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=esi-ecx;

L1b8a4c0:;
ecx=M8(edx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=(u8)eax;
ecx=(u32)(i32)(i8)M8(ecx+0x2a10628u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8a4de;}
L1b8a4d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,1));
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8a4c0;}
L1b8a4de:;
eax=M8(edx,0);
ecx=(u32)(i32)(i8)M8(eax+0x2a10628u,0);
eax=(u8)ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a5b8;}
L1b8a4f3:;
edi=M32(edi,0);
ecx=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8a4b0;}
L1b8a4fc:;
ebx=M32(ebp-0x8u,0);
L1b8a4ff:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1b8a510)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a5db;}
L1b8a51d:;
M32(esi,0)=ebx;
ebx=M32(ebp-0x4u,0);
ecx=ebx;
edx=(ecx+1);
L1b8a527:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8a527;}
L1b8a52e:;
ecx=ecx-edx;
M8(0x41de670u,0)=0x1u;
edi=(ecx+1);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d179c0u,0);CP(0x1b8a541)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a576;}
L1b8a54b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b8a553)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8a576;}
L1b8a55f:;

L1b8a560:;
eax=(u8)eax;
ecx=(ecx+1);
eax=M8(eax+0x2a10628u,0);
M8(ecx-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8a560;}
L1b8a576:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a5ca;}
L1b8a57c:;
eax=M32(ebp-0x8u,0);
ecx=esi;
ebx=0x41de66cu;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a5c1;}
L1b8a58f:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8a59f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8a5ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
goto L1b8a4a0;
L1b8a5b8:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8a5c1:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8a5ca:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8a5d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1b8a5db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b8a5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8a5f0:;
{u32 a=ecx,b=0x4e617262u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a6dc;}
L1b8a5fc:;
if((fa==fb)){goto L1b8a77e;}
L1b8a602:;
{u32 a=ecx,b=0x48756e67u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a67e;}
L1b8a60a:;
if((fa==fb)){goto L1b8a756;}
L1b8a610:;
{u32 a=ecx,b=0x43687273u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a64e;}
L1b8a618:;
if((fa==fb)){goto L1b8a77e;}
L1b8a61e:;
{u32 a=ecx,b=0x41726d69u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a643;}
L1b8a626:;
if((fa==fb)){goto L1b8a77e;}
L1b8a62c:;
{u32 a=ecx,b=0x41646c6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a638:;
{u32 a=ecx,b=0x41726162u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a643:;
{u32 a=ecx,b=0x41767374u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a64e:;
{u32 a=ecx,b=0x48617472u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a673;}
L1b8a656:;
if((fa==fb)){goto L1b8a77e;}
L1b8a65c:;
{u32 a=ecx,b=0x43707274u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a668:;
{u32 a=ecx,b=0x456c796du;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a673:;
{u32 a=ecx,b=0x48656272u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a67e:;
{u32 a=ecx,b=0x4d616e69u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a6bc;}
L1b8a686:;
if((fa==fb)){goto L1b8a77e;}
L1b8a68c:;
{u32 a=ecx,b=0x4c796469u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a6b1;}
L1b8a694:;
if((fa==fb)){goto L1b8a77e;}
L1b8a69a:;
{u32 a=ecx,b=0x4974616cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a756;}
L1b8a6a6:;
{u32 a=ecx,b=0x4b686172u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a6b1:;
{u32 a=ecx,b=0x4d616e64u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a6bc:;
{u32 b=0x4d656e64u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a6c8:;
{u32 b=0x3ffu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a6d4:;
{u32 b=0xcu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
goto L1b8a777;
L1b8a6dc:;
{u32 a=ecx,b=0x526f6867u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a732;}
L1b8a6e4:;
if((fa==fb)){goto L1b8a77e;}
L1b8a6ea:;
{u32 a=ecx,b=0x50686c69u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a71a;}
L1b8a6f2:;
if((fa==fb)){goto L1b8a77e;}
L1b8a6f8:;
{u32 a=ecx,b=0x4f726b68u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a712;}
L1b8a700:;
if((fa==fb)){goto L1b8a77e;}
L1b8a702:;
{u32 a=ecx,b=0x4e626174u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a70a:;
{u32 a=ecx,b=0x4e6b6f6fu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a712:;
{u32 a=ecx,b=0x50616c6du;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a71a:;
{u32 a=ecx,b=0x50686c70u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a722:;
{u32 a=ecx,b=0x50686e78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a72a:;
{u32 a=ecx,b=0x50727469u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a732:;
{u32 a=ecx,b=0x536f676fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a761;}
L1b8a73a:;
if((fa==fb)){goto L1b8a77e;}
L1b8a73c:;
{u32 a=ecx,b=0x53617262u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a759;}
L1b8a744:;
if((fa==fb)){goto L1b8a77e;}
L1b8a746:;
{u32 a=ecx,b=0x52756e72u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a756;}
L1b8a74e:;
{u32 a=ecx,b=0x53616d72u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a756:;
eax=0;
esp+=4;return eax;
L1b8a759:;
{u32 a=ecx,b=0x536f6764u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8a777;
L1b8a761:;
{u32 a=ecx,b=0x53797263u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a769:;
{u32 a=ecx,b=0x54686161u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8a77e;}
L1b8a771:;
{u32 a=ecx,b=0x59657a69u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b8a777:;
eax=0x4u;
if((fa!=fb)){goto L1b8a783;}
L1b8a77e:;
eax=0x5u;
L1b8a783:;
esp+=4;return eax;
}
u32 f_1b8a790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8a790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(esi,6);
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(esi+14);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi,0)=eax;
M32(edi,20)=edx;
eax=(eax+edx*2);
eax=eax+0x2u;
M32(edi,4)=eax;
eax=(eax+edx*2);
M32(edi,8)=eax;
eax=(eax+edx*2);
M32(edi,12)=eax;
eax=(eax+edx*2);
M32(edi,16)=eax;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
eax=(eax+ecx*8);
eax=eax+0xfffffff0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,24)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8a7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8a7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax-0x1u);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ecx,0);
ebx=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8a8fc;}
L1b8a814:;
edx=(edi+ebx);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M8(ecx+edx*2,0);
esi=(ecx+edx*2);
ecx=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8a833;}
L1b8a82e:;
ebx=(edx+1);
goto L1b8a84f;
L1b8a833:;
eax=M32(ebp-0x8u,0);
edi=M32(ebp,8);
ecx=M8(esi+eax*2,2);
eax=M8(esi+eax*2,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a85c;}
L1b8a84c:;
edi=(edx-0x1u);
L1b8a84f:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b8a8fc;}
L1b8a857:;
ecx=M32(ebp-0x4u,0);
goto L1b8a814;
L1b8a85c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a8fc;}
L1b8a864:;
esi=esi-M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(ebx,12);
ecx=(esi+esi);
M32(ebp-0x4u,0)=ecx;
edx=M8(eax+ecx,0);
eax=M8(eax+ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8a899;}
L1b8a885:;
ecx=M32(ebx,8);
ecx=ecx+M32(ebp-0x4u,0);
eax=M8(ecx,0);
ecx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
goto L1b8a8e3;
L1b8a899:;
ecx=M32(ebx,4);
eax=M8(ecx+esi*2,0);
ecx=(ecx+esi*2);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M8(ecx,1);
edx=edx-eax;
eax=M32(ebx,20);
edx=edx-eax;
edx=edx+esi;
edx=edx+edi;
{u32 a=edx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8a8fc;}
L1b8a8be:;
eax=M32(ebx,16);
esi=M8(eax+edx*2,0);
eax=M8(eax+edx*2,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8a8fc;}
L1b8a8d1:;
eax=M32(ebx,8);
eax=eax+M32(ebp-0x4u,0);
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+esi;
L1b8a8e3:;
ecx=ecx+eax;
ecx=(u16)ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8a8fc;}
L1b8a8ec:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8a8fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8a910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1b8a921)g_esp=esp;eax=f_1b8a7f0(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8a930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8a930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M8(ecx,3);
M32(ebp-0x4u,0)=eax;
eax=M8(ecx,5);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,1);
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,4);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0xcu,0)=edx;
eax=M8(ecx,6);
edx=M8(ecx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x8u,0)=edx;
eax=M8(ecx,7);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M8(ecx,2);
eax=eax+edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8a9c4;}
L1b8a986:;
edx=M8(ecx,8);
eax=M8(ecx,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(ecx,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-edi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-ebx;
edx=edx-eax;
eax=M8(ecx,11);
eax=eax+edx;
eax=eax-M32(ebp-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8a9c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8a9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8a9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M8(ecx,3);
eax=M8(ecx,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x8u,0)=ecx;
eax=M8(ecx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,6);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8aa07;}
L1b8aa00:;
edx=0x2a103f8u;
goto L1b8aa0c;
L1b8aa07:;
edx=M32(ebp,16);
edx=edx+eax;
L1b8aa0c:;
ecx=M8(edx,0);
eax=(edx+4);
esi=M8(edx,3);
edi=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(edx,1);
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b8aa76;}
L1b8aa35:;
eax=M32(ebp-0x4u,0);
edx=(esi+edi);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M8(eax+edx*4,1);
eax=M8(eax+edx*4,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*4,2);
ecx=ecx+eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8aa61;}
L1b8aa5c:;
esi=(edx-0x1u);
goto L1b8aa72;
L1b8aa61:;
eax=M32(ebp-0x4u,0);
eax=M8(eax+edx*4,3);
eax=eax+ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8aaa1;}
L1b8aa6f:;
edi=(edx+1);
L1b8aa72:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b8aa35;}
L1b8aa76:;
edx=M32(ebp-0x8u,0);
ecx=M8(edx,7);
eax=M8(edx,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8aaaf;}
L1b8aa9a:;
edx=0x2a103f8u;
goto L1b8aab4;
L1b8aaa1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1b8aaaf:;
edx=M32(ebp,16);
edx=edx+eax;
L1b8aab4:;
ecx=M8(edx,0);
eax=(edx+4);
esi=M8(edx,3);
edi=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=eax;
eax=M8(edx,1);
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b8ab1a;}
L1b8aadd:;

L1b8aae0:;
eax=M32(ebp-0x8u,0);
edx=(esi+edi);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+edx*4);
eax=eax+edx;
M32(ebp,16)=eax;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,2);
eax=eax+ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8ab11;}
L1b8ab0c:;
esi=(edx-0x1u);
goto L1b8ab16;
L1b8ab11:;
if((fa==fb)){goto L1b8ab4a;}
L1b8ab13:;
edi=(edx+1);
L1b8ab16:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b8aae0;}
L1b8ab1a:;
edx=0x2a103f8u;
L1b8ab1f:;
ecx=M8(edx,3);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,4);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b8ab4f;}
L1b8ab34:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
ecx=(u16)ecx;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1b8ab4a:;
edx=M32(ebp,16);
goto L1b8ab1f;
L1b8ab4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1b8ab60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8ab60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8acc3;}
L1b8ab7e:;
eax=M8(eax+0x1b8ad44u,0);
switch(eax){case 0:goto L1b8ab8c;case 1:goto L1b8abb5;case 2:goto L1b8ac15;case 3:goto L1b8ac61;case 4:goto L1b8accc;case 5:goto L1b8acde;case 6:case 7:goto L1b8acc3;default:BADJMP(0x1b8ab85,eax);}
L1b8ab8c:;
eax=M32(ebp,8);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8acc3;}
L1b8ab9a:;
ecx=M8(eax+esi,6);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8acc3;}
L1b8aba7:;
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8abb5:;
edx=M8(esi,6);
eax=M8(esi,7);
ecx=M8(esi,2);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+14);
M32(ebp-0x1cu,0)=eax;
ecx=ecx-edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
M32(ebp-0x8u,0)=edx;
eax=(eax+edx*2);
M32(ebp-0x18u,0)=eax;
eax=(eax+edx*2);
M32(ebp-0x14u,0)=eax;
eax=(eax+edx*2);
M32(ebp-0x10u,0)=eax;
eax=(eax+edx*2);
M32(ebp-0xcu,0)=eax;
eax=M8(esi,3);
eax=(eax+ecx*8);
eax=eax+0xfffffff0u;
ecx=(ebp-0x1cu);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
CP(0x1b8ac0e)g_esp=esp;eax=f_1b8a7f0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8ac15:;
eax=M8(esi,6);
edx=M32(ebp,8);
ecx=M8(esi,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,7);
edx=edx-eax;
eax=M8(esi,9);
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ac3f;}
L1b8ac38:;
eax=0x2a103f8u;
goto L1b8ac45;
L1b8ac3f:;
eax=(esi+10);
eax=(eax+edx*2);
L1b8ac45:;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8acc3;}
L1b8ac53:;
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8ac61:;
eax=M8(esi,13);
edx=M32(ebp,8);
ecx=M8(esi,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,14);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M8(esi,12);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M8(esi,15);
edx=edx-eax;
eax=M8(esi,17);
ecx=ecx+eax;
eax=M8(esi,18);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8acaf;}
L1b8aca8:;
eax=0x2a103f8u;
goto L1b8acb5;
L1b8acaf:;
eax=(esi+20);
eax=(eax+edx*2);
L1b8acb5:;
ecx=M8(eax,1);
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8ac53;}
L1b8acc3:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8accc:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b8acd7)g_esp=esp;eax=f_1bafc30(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8acde:;
eax=M32(ebp,8);
ecx=(esi+12);
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=0x2a0b61cu;
esp-=4;M32(esp,0)=eax;
CP(0x1b8acf5)g_esp=esp;eax=f_1bc3620(ecx,0);esp+=12;
ecx=M8(eax,8);
edx=M8(eax,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M8(eax,10);
eax=M8(eax,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8acc3;}
L1b8ad16:;
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8ad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8ad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b8ad70)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8ad7a;}
L1b8ad74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8ad7a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8af96;}
L1b8ad90:;
eax=M8(eax+0x1b8b1e4u,0);
switch(eax){case 0:goto L1b8ad9e;case 1:goto L1b8ae0f;case 2:goto L1b8aefa;case 3:goto L1b8af9f;case 4:goto L1b8b04d;case 5:goto L1b8b0c6;case 6:goto L1b8b13f;case 7:goto L1b8af96;default:BADJMP(0x1b8ad97,eax);}
L1b8ad9e:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8adc6;}
L1b8ada5:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8adc6;}
L1b8adac:;
eax=eax-esi;
{u32 a=eax,b=0x106u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8adc6;}
L1b8adb5:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8adc6;}
L1b8adc2:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8adc8;
L1b8adc6:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8adc8:;
ecx=0x3910ef0u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+262);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x106u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8ae03)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8ae0f:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8ae35;}
L1b8ae16:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8ae35;}
L1b8ae1d:;
eax=eax-esi;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ae35;}
L1b8ae24:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8ae35;}
L1b8ae31:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8ae37;
L1b8ae35:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8ae37:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+14);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8ae6c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8ae77:;
ecx=M8(esi,2);
ebx=(esi+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8ae90)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8aece;}
L1b8ae94:;
eax=M32(edi,8);
eax=eax-esi;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8aea9;}
L1b8aea0:;
M32(ebp,8)=0xffffu;
goto L1b8aeaf;
L1b8aea9:;
eax=(u16)eax;
M32(ebp,8)=eax;
L1b8aeaf:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b8aeb9)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8aec1:;
ecx=M32(ebp,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
M8(ebx,1)=(u8)ecx;
L1b8aece:;
ecx=M8(esi,6);
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,1);
edx=(ecx*4+16);
ecx=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa<=fb)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8aefa:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8af20;}
L1b8af01:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8af20;}
L1b8af08:;
eax=eax-esi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8af20;}
L1b8af0f:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8af20;}
L1b8af1c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8af22;
L1b8af20:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8af22:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+10);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8af57)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8af62:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0x1b8af6b)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8af73:;
eax=M8(esi,8);
ecx=M8(esi,9);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(esi+10);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
L1b8af86:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b8af8e)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b8af8e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8af96:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8af9f:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8afc5;}
L1b8afa6:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8afc5;}
L1b8afad:;
eax=eax-esi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8afc5;}
L1b8afb4:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8afc5;}
L1b8afc1:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8afc7;
L1b8afc5:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8afc7:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8affc)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8b007:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
CP(0x1b8b010)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8b018:;
ecx=M8(esi,16);
eax=M8(esi,17);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,18);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8b1b8;}
L1b8b042:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(esi+20);
goto L1b8af86;
L1b8b04d:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b073;}
L1b8b054:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b073;}
L1b8b05b:;
eax=eax-esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b073;}
L1b8b062:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b073;}
L1b8b06f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8b075;
L1b8b073:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8b075:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ecx=(esi+16);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b0ad)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8b0b8:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+12);
CP(0x1b8b0c1)g_esp=esp;eax=f_1bc35c0(ecx,0);esp+=8;edx=RG(edx);
goto L1b8af8e;
L1b8b0c6:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b0ec;}
L1b8b0cd:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b0ec;}
L1b8b0d4:;
eax=eax-esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b0ec;}
L1b8b0db:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b0ec;}
L1b8b0e8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8b0ee;
L1b8b0ec:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8b0ee:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ecx=(esi+16);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b126)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8b131:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+12);
CP(0x1b8b13a)g_esp=esp;eax=f_1bc35c0(ecx,0);esp+=8;edx=RG(edx);
goto L1b8af8e;
L1b8b13f:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b165;}
L1b8b146:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b165;}
L1b8b14d:;
eax=eax-esi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b165;}
L1b8b154:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b165;}
L1b8b161:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b167;
L1b8b165:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b167:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+10);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b19c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b1b8;}
L1b8b1a3:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+6);
CP(0x1b8b1b3)g_esp=esp;eax=f_1bc0fa0(ecx,0);esp+=12;edx=RG(edx);
goto L1b8af8e;
L1b8b1b8:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8b200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b231;}
L1b8b212:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b231;}
L1b8b219:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b231;}
L1b8b220:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b231;}
L1b8b22d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b233;
L1b8b231:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b233:;
ebx=0x37da5a8u;
M32(ebp,8)=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b26d)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b350;}
L1b8b278:;
edx=M32(edi,4);
esi=esi+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b2a1;}
L1b8b282:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b2a1;}
L1b8b289:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b2a1;}
L1b8b290:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b2a1;}
L1b8b29d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b2a3;
L1b8b2a1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b2a3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(esi+4);
if(((i8)fr==0)){ebx=M32(ebp,8);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b2cf)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b350;}
L1b8b2d6:;
eax=M8(esi,0);
ecx=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8b306;}
L1b8b2f9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b8b302)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b350;}
L1b8b306:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8b347;}
L1b8b326:;
esp-=4;M32(esp,0)=edi;
ecx=(eax+ebx);
CP(0x1b8b32f)g_esp=esp;eax=f_1b8ad60(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8b347;}
L1b8b333:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8b33d)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b350;}
L1b8b341:;
M32(esi,0)=0x0u;
L1b8b347:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8b350:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8b360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=0x0u;
MV(esp,20)=x0;
eax=M32(esi,32);
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b3a5;}
L1b8b39e:;
ecx=esi;
CP(0x1b8b3a5)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b8b3a5:;
M32(esp,48)=eax;
ebx=0x2a103f8u;
eax=M32(esi,12);
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b3be;}
L1b8b3ba:;
ecx=ebx;
goto L1b8b3d3;
L1b8b3be:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x636d6170u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b8b3c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b8b3d3:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1b8b3dd)g_esp=esp;eax=f_1bc7240(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(edi,44)=eax;
ecx=ebx;
M8(esp,15)=0x0u;
if(!((i32)fr==0)){ecx=eax;}
esi=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
{u32 a=M32(ecx,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(ecx,12);}
ecx=esi;
CP(0x1b8b401)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8b411;}
L1b8b407:;
M8(esp,15)=0x1u;
goto L1b8b493;
L1b8b411:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
CP(0x1b8b41c)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b422:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b42c)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b432:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b43c)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b442:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
CP(0x1b8b44d)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b453:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b45d)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b463:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b46d)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b473:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b47d)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b493;}
L1b8b483:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b48c)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=ebx;
if(!((i32)fr==0)){ecx=eax;}
L1b8b493:;
M32(edi,0)=ecx;
edx=ebx;
M32(edi,4)=0x2a103f8u;
ecx=ebx;
eax=M32(edi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x5u;
if(!((i32)fr==0)){edx=eax;}
esp-=4;M32(esp,0)=0x0u;
{u32 a=M32(edx,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(edx,12);}
CP(0x1b8b4b9)g_esp=esp;eax=f_1b8b560(ecx,0);esp+=12;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8b4da;}
L1b8b4bf:;
edx=M8(esi,0);
ecx=0x100u;
eax=M8(esi,1);
edx=edx*ecx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
{u16 a=(u16)edx,b=0xeu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b4da;}
L1b8b4d7:;
M32(edi,4)=esi;
L1b8b4da:;
edx=M32(edi,0);
eax=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edx;}
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,12)=eax;
if((fa==fb)){goto L1b8b4fd;}
L1b8b4ed:;
M32(edi,8)=0x1bc10e0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b4fd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=ebx;
if(!((i32)fr==0)){eax=edx;}
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8b531;}
L1b8b515:;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1bc1140u;
edx=0x1bc1120u;
if((fa!=fb)){eax=edx;}
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b531:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edi+16);
ecx=esi;
if(!((i32)fr==0)){ebx=edx;}
esp-=4;M32(esp,0)=ebx;
CP(0x1b8b541)g_esp=esp;eax=f_1b8a790(ecx,0);esp+=8;edx=RG(edx);
M32(edi,12)=esi;
M32(edi,8)=0x1b8a910u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8b560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8b560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=(u16)edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp,8)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=ecx;
M8(ebp-0x10u,0)=(u8)eax;
ecx=M8(esi,2);
ebx=M8(esi,3);
M8(ebp-0xfu,0)=(u8)edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(ebp,12);
eax=(u16)edx;
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
edi=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0xdu,0)=(u8)edx;
if(((i32)fr<0)){goto L1b8b627;}
L1b8b5a8:;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x10u,0));
ecx=ecx&0xff00u;
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;
L1b8b5c2:;
edx=(ebx+edi);
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(u16)eax;
esi=(esi+edx*8);
esi=esi+0x4u;
ecx=M8(esi,1);
eax=eax-ecx;
ecx=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b60a;}
L1b8b5e2:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xeu,0));
ecx=M32(ebp,12);
ecx=ecx&0xff00u;
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=M8(esi,3);
eax=eax-ecx;
ecx=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8b62c;}
L1b8b60a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b8b613;}
L1b8b60e:;
ebx=(edx-0x1u);
goto L1b8b618;
L1b8b613:;
if(((i32)fr<=0)){goto L1b8b62c;}
L1b8b615:;
edi=(edx+1);
L1b8b618:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b8b627;}
L1b8b61c:;
ecx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
goto L1b8b5c2;
L1b8b627:;
esi=0x2a103f8u;
L1b8b62c:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8b656;}
L1b8b64d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8b656:;
eax=eax+M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b8b670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b6a2;}
L1b8b683:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b6a2;}
L1b8b68a:;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b6a2;}
L1b8b691:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b6a2;}
L1b8b69e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b6a4;
L1b8b6a2:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b6a4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0x3910ef0u;
eax=0x37da5a8u;
edi=(ebx+4);
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b6dc)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b764;}
L1b8b6e7:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b8b764;}
L1b8b6fb:;
eax=(ebx+2);
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1b8b706)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b764;}
L1b8b70a:;
eax=M8(ebx,2);
ecx=M8(ebx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ebx+4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8b726)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b764;}
L1b8b72a:;
ecx=M8(ebx,2);
esi=0x0u;
eax=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1b8b759;}
L1b8b741:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1b8b74c)g_esp=esp;eax=f_1b8b200(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b764;}
L1b8b750:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x8u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b741;}
L1b8b759:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b764:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8b770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b79e;}
L1b8b77f:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b79e;}
L1b8b786:;
eax=eax-edx;
{u32 a=eax,b=0x36u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b79e;}
L1b8b78d:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b79e;}
L1b8b79a:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b7a0;
L1b8b79e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b7a0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+54);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x36u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b7d7)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b825;}
L1b8b7e0:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b825;}
L1b8b7f8:;
ecx=M8(edx,12);
eax=M8(edx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x5f0f3cf5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b825;}
L1b8b81f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b825:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8b830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(edx,4);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b861;}
L1b8b842:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b861;}
L1b8b849:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b861;}
L1b8b850:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b861;}
L1b8b85d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8b863;
L1b8b861:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8b863:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
edi=(esi+6);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b89b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8b949;}
L1b8b8a6:;
ecx=M8(esi,0);
ebx=0x100u;
eax=M8(esi,1);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b923;}
L1b8b8be:;
esi=M32(edx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b8e4;}
L1b8b8c5:;
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8b8e4;}
L1b8b8cc:;
eax=eax-edi;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8b8e4;}
L1b8b8d3:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8b8e4;}
L1b8b8e0:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b8b8e6;
L1b8b8e4:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b8b8e6:;
ecx=M32(edx,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(edi+26);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8b917)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b923:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1b8b949;}
L1b8b928:;
ecx=M8(esi,2);
eax=M8(esi,3);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x5000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8b949;}
L1b8b940:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8b949:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8b960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8b960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=0x0u;
x0=(V){0,0,0,0};
M8(esp,36)=0x0u;
MV(esp,20)=x0;
M32(esp,40)=0x0u;
ebx=0x2a103f8u;
eax=M32(edi,12);
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M8(esp,52)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8b9b0;}
L1b8b9ac:;
ecx=ebx;
goto L1b8b9c5;
L1b8b9b0:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6d617870u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1b8b9bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b8b9c5:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
CP(0x1b8b9cf)g_esp=esp;eax=f_1bc7510(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(eax,16),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(eax,12);}
esi=M8(ebx,4);
ecx=M8(ebx,5);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ecx=eax;
M32(edi,32)=esi;
CP(0x1b8b9ee)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8ba00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8ba00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,0);
eax=M32(ebp,8);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=esi;
esi=(u8)ecx;
ecx=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=eax;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(u8)ecx;
esi=esi+ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8ba61;}
L1b8ba57:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8ba61:;
eax=eax-esi;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b8ba70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8ba70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8baa0;}
L1b8ba81:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8baa0;}
L1b8ba88:;
eax=eax-edx;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8baa0;}
L1b8ba8f:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8baa0;}
L1b8ba9c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8baa2;
L1b8baa0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8baa2:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8bad8)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bb16;}
L1b8bae0:;
edi=(edx+4);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8baeb)g_esp=esp;eax=f_1b944e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bb16;}
L1b8baef:;
edx=M8(edi,0);
ecx=esi;
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(edi+8);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b8bb0a)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bb16;}
L1b8bb0e:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8bb16:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8bb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8bb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bb51;}
L1b8bb32:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bb51;}
L1b8bb39:;
eax=eax-edi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8bb51;}
L1b8bb40:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8bb51;}
L1b8bb4d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8bb53;
L1b8bb51:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8bb53:;
ebx=0x37da5a8u;
M32(ebp,8)=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edi+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8bb8d)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bb98:;
edx=M32(esi,4);
edi=edi+0x5u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bbc1;}
L1b8bba2:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bbc1;}
L1b8bba9:;
eax=eax-edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8bbc1;}
L1b8bbb0:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8bbc1;}
L1b8bbbd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8bbc3;
L1b8bbc1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8bbc3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(edi+3);
if(((i8)fr==0)){ebx=M32(ebp,8);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8bbef)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bbfa:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b8bc1a)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bc22:;
ecx=M8(edi,0);
eax=M8(edi,1);
ebx=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
ebx=ebx+ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1b8bc42)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bc46:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8bca7;}
L1b8bc69:;
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b8bc75)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bc79:;
eax=M8(edi,0);
edx=M8(edi,1);
ecx=M8(edi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4u;
edx=edx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edx;
CP(0x1b8bc9a)g_esp=esp;eax=f_1b8ba70(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8bca7;}
L1b8bc9e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8bca7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8bcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8bcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bce2;}
L1b8bcc3:;
eax=M32(ebx,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bce2;}
L1b8bcca:;
eax=eax-edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8bce2;}
L1b8bcd1:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8bce2;}
L1b8bcde:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8bce4;
L1b8bce2:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8bce4:;
edi=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
M32(ebp-0x4u,0)=edi;
if(((i8)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(edx+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8bd1c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8be33;}
L1b8bd27:;
ecx=M8(edx,0);
esi=(edx+6);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x73666e74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8bd60;}
L1b8bd50:;
ecx=M8(edx,4);
edi=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi+ecx;
goto L1b8bd62;
L1b8bd60:;
edi=0;
L1b8bd62:;
edx=M32(ebx,4);
M32(ebp,8)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bd8b;}
L1b8bd6c:;
eax=M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8bd8b;}
L1b8bd73:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8bd8b;}
L1b8bd7a:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8bd8b;}
L1b8bd87:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8bd8d;
L1b8bd8b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8bd8d:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8bdbe)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8be33;}
L1b8bdc5:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1b8bddc)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8be33;}
L1b8bde0:;
eax=M8(esi,0);
ecx=ebx;
esi=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
esi=esi+eax;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b8bdfe)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8be33;}
L1b8be02:;
edi=0;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8be28;}
L1b8be09:;

L1b8be10:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b8be1b)g_esp=esp;eax=f_1b8bb20(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8be33;}
L1b8be1f:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8be10;}
L1b8be28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b8be33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b8be40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8be40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(ebp-0x4u,0)=edi;
edx=M8(edi,4);
eax=M8(edi,5);
ecx=M8(edi,0);
ebx=M8(edi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(edi,1);
ecx=ecx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(edi,2);
edx=edx+edi;
M32(ebp-0x18u,0)=eax;
ebx=ebx+edx;
eax=M8(edi,3);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,24));
ecx=M8(ebx,25);
eax=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M8(eax+ebx,0);
eax=eax+ebx;
M32(ebp-0x10u,0)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,1);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=eax;
if(((i32)fr==0)){goto L1b8bf77;}
L1b8bebc:;
edi=(u8)edx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x8u,0);
edi=edi+ebx;
ebx=M32(ebp,8);
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;

L1b8bee0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8beeb;}
L1b8bee4:;
eax=0x2a103f8u;
goto L1b8bef1;
L1b8beeb:;
eax=(edi+2);
eax=(eax+esi*8);
L1b8bef1:;
edx=M8(eax,0);
ecx=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=edx,b=0x73666e74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8bf29;}
L1b8bf17:;
ecx=M8(eax,4);
edx=M8(eax,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8bf34;}
L1b8bf29:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8bf74;}
L1b8bf2f:;
eax=M32(ebp-0x8u,0);
goto L1b8bee0;
L1b8bf34:;
ecx=M8(eax,6);
edx=M8(eax,7);
eax=(ebx+ebx*2);
edi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x10u,0);
edx=edx+ecx;
ecx=M8(edx+eax*4,6);
edx=(edx+eax*4);
eax=M8(edx,5);
eax=eax+M32(ebp-0x14u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x4u;
ecx=ecx+M32(ebp-0x1cu,0);
eax=eax+ecx;
eax=eax+edi;
goto L1b8bf7c;
L1b8bf74:;
edi=M32(ebp-0x4u,0);
L1b8bf77:;
eax=0x2a103f8u;
L1b8bf7c:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8bf89;}
L1b8bf83:;
ecx=eax;
ecx=ecx-edi;
M32(edx,0)=ecx;
L1b8bf89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b8bfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8bfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8bfb3;}
L1b8bfad:;
M32(ecx,0)=0x0u;
L1b8bfb3:;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x74727565u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c003;}
L1b8bfd9:;
if((fa==fb)){goto L1b8c01d;}
L1b8bfdb:;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8bff3;}
L1b8bfe3:;
{u32 a=edx,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c01d;}
L1b8bfeb:;
{u32 a=edx,b=0x4f54544fu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8c011;
L1b8bff3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b8bffe)g_esp=esp;eax=f_1b8be40(ecx,0);esp+=12;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8c003:;
{u32 a=edx,b=0x74746366u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c024;}
L1b8c00b:;
{u32 a=edx,b=0x74797031u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b8c011:;
if((fa==fb)){goto L1b8c01d;}
L1b8c013:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8c01d:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8c024:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c03b;}
L1b8c036:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c013;}
L1b8c03b:;
ecx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8c079;}
L1b8c063:;
eax=0x2a103f8u;
edx=0x2a103f9u;
edi=0x2a103fau;
ebx=0x2a103fbu;
goto L1b8c09a;
L1b8c079:;
eax=(ebx+3);
edx=(ebx*4+13);
edi=(ebx*4+14);
edx=edx+esi;
ebx=(ebx*4+15);
edi=edi+esi;
eax=(esi+eax*4);
ebx=ebx+esi;
L1b8c09a:;
ecx=M8(eax,0);
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8c013;}
L1b8c0bd:;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b8c0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8c0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b8c0e0)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8c0ea;}
L1b8c0e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8c0ea:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=0x74727565u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c1ed;}
L1b8c115:;
if((fa==fb)){goto L1b8c206;}
L1b8c11b:;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c13a;}
L1b8c123:;
{u32 a=ecx,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c206;}
L1b8c12f:;
{u32 a=ecx,b=0x4f54544fu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b8c1fb;
L1b8c13a:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c160;}
L1b8c141:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c160;}
L1b8c148:;
eax=eax-esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8c160;}
L1b8c14f:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8c160;}
L1b8c15c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8c162;
L1b8c160:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8c162:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8c197)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8c1e4;}
L1b8c19e:;
eax=(esi+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8c1ab)g_esp=esp;eax=f_1bc1450(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8c1e4;}
L1b8c1af:;
edx=M8(esi,0);
ecx=(esi+4);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
eax=eax+edx;
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8c1e0)g_esp=esp;eax=f_1bc1560(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8c1fd;}
L1b8c1e4:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8c1ed:;
{u32 a=ecx,b=0x74746366u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c215;}
L1b8c1f5:;
{u32 a=ecx,b=0x74797031u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b8c1fb:;
if((fa==fb)){goto L1b8c206;}
L1b8c1fd:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8c206:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b8c20e)g_esp=esp;eax=f_1b8ba70(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8c215:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+4);
CP(0x1b8c21e)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8c1e4;}
L1b8c222:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c239;}
L1b8c234:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c1fd;}
L1b8c239:;
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0x1b8c249)g_esp=esp;eax=f_1bc1180(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8c250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8c250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,0);
CP(0x1b8c25e)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8c26c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8c280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8c2b6;}
L1b8c298:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c2ad;}
L1b8c29c:;
eax=M32(edx,0);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c2ad;}
L1b8c2a4:;
ecx=0x1u;
{u32 b=ecx,a=AADD32((edx),b);u32 r=a+b;(void)r;ecx=a;}
L1b8c2ad:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8c2b6:;
{u32 a=M32(edx,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x2a103f8u;
if((ca>=cb)){ecx=M32(edx,12);}
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1b8c2cf)g_esp=esp;eax=f_1b8bfa0(ecx,0);esp+=12;
ecx=ebx;
M8(ebp,19)=(u8)ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+0x4u;
M8(ebp,16)=(u8)ecx;
edx=0;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp,17)=(u8)ecx;
ecx=ebx;
ebx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M8(ebp,18)=(u8)ecx;
ecx=(eax+8);
M32(ebp-0x4u,0)=ecx;
ecx=M8(eax,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp,12)=edx;
if(((i32)fr<0)){goto L1b8c33d;}
L1b8c30a:;
esi=M32(ebp,16);

L1b8c310:;
ecx=M32(ebp-0x4u,0);
edi=(ebx+edx);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c325)g_esp=esp;eax=f_1b8ba00(ecx,0);esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b8c331;}
L1b8c329:;
edx=M32(ebp,12);
ebx=(edi-0x1u);
goto L1b8c339;
L1b8c331:;
if(((i32)fr<=0)){goto L1b8c342;}
L1b8c333:;
edx=(edi+1);
M32(ebp,12)=edx;
L1b8c339:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b8c310;}
L1b8c33d:;
edi=0xffffu;
L1b8c342:;
edx=M32(ebp-0x8u,0);
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8c361;}
L1b8c355:;
ecx=0x2a10404u;
edx=0x2a10400u;
goto L1b8c36e;
L1b8c361:;
ecx=(edx+20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+0x10u;
ecx=ecx+edi;
edx=edx+edi;
L1b8c36e:;
esi=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(ecx,3);
ecx=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M8(edx,1);
ecx=ecx+eax;
eax=M8(edx,2);
edx=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);
edx=edx+ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1b8c3b6)g_esp=esp;eax=f_1b896d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8c3c0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c473;}
L1b8c3cb:;
eax=M32(ebx,0);
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c473;}
L1b8c3d7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c473;}
L1b8c3e7:;
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=0xffff2153u;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c40f;}
L1b8c3f7:;
ecx=esi;
CP(0x1b8c3fe)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8c40c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8c40f:;
edi=M32(ebx,208);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c441;}
L1b8c41a:;

L1b8c420:;
ecx=M32(edi,0);
esi=M32(edi,4);
CP(0x1b8c42a)g_esp=esp;eax=f_1bab240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8c438)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8c420;}
L1b8c441:;
eax=M32(ebx,40);

eax=M32(ebx,44);

ecx=(ebx+48);
CP(0x1b8c451)g_esp=esp;eax=f_1b96130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c462;}
L1b8c45a:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8c45f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8c462:;
esp-=4;M32(esp,0)=ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8c470)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8c473:;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8c480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b8c480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,32);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c493;}
L1b8c48e:;
CP(0x1b8c493)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b8c493:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8c4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8c4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,72);
M32(ebp-0xcu,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8c4cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,16);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=M32(edi,4);
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c511;}
L1b8c4e0:;
eax=M32(edi,88);
M32(edi,92)=eax;
eax=M32(edi,76);
M16(edi,69)=0x100u;
M32(edi,80)=0x0u;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c511;}
L1b8c500:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
CP(0x1b8c50b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esp=esp+0xcu;
L1b8c511:;
eax=M32(edi,76);
edx=M32(edi,48);
ebx=M32(edi,88);
esi=M32(edi,96);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c734;}
L1b8c532:;
edi=M32(ebp,12);
esi=esi+0x4u;
edx=0x3u;

L1b8c540:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8c605;}
L1b8c548:;
ecx=M32(ebx,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8c69d;}
L1b8c557:;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c5c5;}
L1b8c561:;
if((fa==fb)){goto L1b8c5b8;}
L1b8c563:;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8c605;}
L1b8c56c:;
eax=M8(eax+0x1b8c788u,0);
switch(eax){case 0:goto L1b8c57a;case 1:goto L1b8c58a;case 2:goto L1b8c59a;case 3:goto L1b8c5aa;case 4:goto L1b8c605;default:BADJMP(0x1b8c573,eax);}
L1b8c57a:;
eax=0;
{u32 a=ecx,b=0xadu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1b8c6c8;
L1b8c58a:;
eax=0;
{u32 a=ecx,b=0x34fu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1b8c6c8;
L1b8c59a:;
eax=0;
{u32 a=ecx,b=0x61cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1b8c6c8;
L1b8c5aa:;
eax=(ecx-0x17b4u);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1b8c6c5;
L1b8c5b8:;
eax=(ecx-0x180bu);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1b8c6c5;
L1b8c5c5:;
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c671;}
L1b8c5ce:;
{u32 b=0xdeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c5ea;}
L1b8c5d5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c605;}
L1b8c5da:;
eax=(ecx-0xfff0u);
ecx=0x8u;
goto L1b8c6c3;
L1b8c5ea:;
eax=(ecx-0xfe00u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8c6d0;}
L1b8c5f9:;
{u32 a=ecx,b=0xfeffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c6d0;}
L1b8c605:;
eax=M32(ebx,0);
M32(ebx,0)=0x0u;
ecx=M32(edi,72);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,156);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1b8c621)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
edx=M32(ebx,0);
eax=eax&0xfffffffeu;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
ecx=M32(edi,72);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c6e4;}
L1b8c645:;
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,168);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1b8c655)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esi-0x4u,0)=eax;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8c66c)g_esp=esp;eax=f_1b81170(ecx,0);esp+=16;edx=RG(edx);
goto L1b8c70a;
L1b8c671:;
eax=(ecx-0x200bu);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8c696;}
L1b8c67c:;
eax=(ecx-0x202au);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8c696;}
L1b8c687:;
eax=(ecx-0x2060u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8c696;}
L1b8c692:;
eax=0;
goto L1b8c6c8;
L1b8c696:;
eax=0x1u;
goto L1b8c6c8;
L1b8c69d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c6b8;}
L1b8c6a2:;
{u32 b=0xdu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c605;}
L1b8c6ab:;
eax=(ecx-0xe0000u);
ecx=0xfffu;
goto L1b8c6c3;
L1b8c6b8:;
eax=(ecx-0x1d173u);
ecx=0x7u;
L1b8c6c3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1b8c6c5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L1b8c6c8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c605;}
L1b8c6d0:;
eax=M32(ebp-0xcu,0);
M32(ebx,0)=eax;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
goto L1b8c71b;
L1b8c6e4:;
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,172);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1b8c6f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esi,0)=eax;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8c70a)g_esp=esp;eax=f_1b811f0(ecx,0);esp+=16;
L1b8c70a:;
eax=M32(ebp,12);
edx=0x3u;
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1b8c71b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esi=esi+0x14u;
ebx=ebx+0x14u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c540;}
L1b8c72e:;
edi=M32(ebp,16);
edx=M32(ebp-0x18u,0);
L1b8c734:;
edx=edx&0xfffffffdu;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8c74d;}
L1b8c73c:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c74d;}
L1b8c743:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1b8c74d)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b8c74d:;
edx=0;
{u32 a=M32(edi,76),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8c767;}
L1b8c754:;
esi=0;
L1b8c756:;
ecx=M32(edi,88);
esi=(esi+20);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esi+ecx-0x10u),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=edx,b=M32(edi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8c756;}
L1b8c767:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1b8c7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b8c7af)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b8c7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=M32(ebx,12);
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1b8c7da)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,148);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8c7ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c88b;}
L1b8c7fb:;
eax=M32(ebx,12);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c828;}
L1b8c804:;
eax=M32(eax,24);
edx=M32(ebx,24);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c828;}
L1b8c811:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c826)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b8c828:;
M32(edi,0)=ecx;
eax=M32(ebx,12);
ecx=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c858;}
L1b8c834:;
eax=M32(eax,24);
edx=M32(ebx,24);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c858;}
L1b8c841:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c856)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b8c858:;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c885;}
L1b8c865:;
ecx=M32(ecx,24);
edx=M32(ebx,24);
M32(ebp,8)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c885;}
L1b8c872:;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c885)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8c885:;
M32(edi,8)=eax;
eax=M32(ebp-0x4u,0);
L1b8c88b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b8c8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=M32(ebx,12);
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1b8c8ba)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,152);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8c8cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c96b;}
L1b8c8db:;
eax=M32(ebx,12);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c908;}
L1b8c8e4:;
eax=M32(eax,20);
edx=M32(ebx,20);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c908;}
L1b8c8f1:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c906)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b8c908:;
M32(edi,0)=ecx;
eax=M32(ebx,12);
ecx=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c938;}
L1b8c914:;
eax=M32(eax,20);
edx=M32(ebx,20);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c938;}
L1b8c921:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c936)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b8c938:;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8c965;}
L1b8c945:;
ecx=M32(ecx,20);
edx=M32(ebx,20);
M32(ebp,8)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c965;}
L1b8c952:;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8c965)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8c965:;
M32(edi,8)=eax;
eax=M32(ebp-0x4u,0);
L1b8c96b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8c980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8c990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b8c990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,72);
ecx=M32(eax,160);
{u32 a=ecx,b=M32(0x3d17988u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8c9c4;}
L1b8c9a8:;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8c9be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8c9c4:;
esi=M32(esi,12);
ecx=M32(ebp,20);
M32(ecx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
edx=M32(eax,156);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8c9e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8c9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8c9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,72);
eax=M32(eax,156);
{u32 a=eax,b=M32(0x3d17984u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8ca63;}
L1b8ca07:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8ca57;}
L1b8ca13:;
edi=M32(ebp,28);
ebx=M32(ebp,20);

L1b8ca20:;
ecx=M32(ebx,0);
M32(edi,0)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
edx=M32(eax,156);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1b8ca3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8ca5c;}
L1b8ca46:;
ebx=ebx+M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp,32);
eax=M32(ebp,16);
edx=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ca20;}
L1b8ca57:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8ca5c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8ca63:;
edx=M32(edx,12);
eax=M32(edx,72);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,160);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8ca87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8ca90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8ca90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8caa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8caa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,12);
M32(ecx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
edx=M32(eax,164);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8cacc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8cae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,20);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8caf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8caf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,72);
ecx=M32(eax,176);
{u32 a=ecx,b=M32(0x3d17998u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cb28;}
L1b8cb08:;
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8cb1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8cb28:;
edx=M32(esi,12);
esp-=4;M32(esp,0)=edi;
eax=M32(edx,72);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,168);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8cb41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,12);
esp=esp+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cb67;}
L1b8cb4b:;
edi=M32(edi,20);
ecx=M32(esi,20);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cb67;}
L1b8cb55:;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cb67)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8cb67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8cb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,24);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8cb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8cb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,72);
ecx=M32(eax,180);
{u32 a=ecx,b=M32(0x3d1799cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cbb8;}
L1b8cb98:;
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8cbaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8cbb8:;
edx=M32(esi,12);
esp-=4;M32(esp,0)=edi;
eax=M32(edx,72);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,172);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8cbd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,12);
esp=esp+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cbf7;}
L1b8cbdb:;
edi=M32(edi,24);
ecx=M32(esi,24);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cbf7;}
L1b8cbe5:;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cbf7)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8cbf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8cc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,72);
eax=M32(eax,168);
{u32 a=eax,b=M32(0x3d17990u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cc5c;}
L1b8cc1b:;
eax=M32(ebp,16);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cccd;}
L1b8cc29:;
esi=M32(ebp,28);
edi=M32(ebp,20);

L1b8cc30:;
eax=M32(ebx,72);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,168);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1b8cc44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp,24);
esp=esp+0x10u;
M32(esi,0)=eax;
esi=esi+M32(ebp,32);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8cc30;}
L1b8cc55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8cc5c:;
eax=M32(ebx,12);
esi=M32(ebp,28);
edi=M32(ebp,16);
M32(ebp,8)=edi;
ecx=M32(eax,72);
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,176);
{u32 t=eax;CP(0x1b8cc85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cccd;}
L1b8cc8c:;

L1b8cc90:;
eax=M32(ebx,12);
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8ccc0;}
L1b8cc99:;
eax=M32(eax,20);
edx=M32(ebx,20);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8ccc0;}
L1b8cca6:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=eax;
ecx=edx;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b8ccbb)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
ecx=eax;
L1b8ccc0:;
M32(esi,0)=ecx;
esi=esi+M32(ebp,32);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp,8)=edi;
if((fa!=fb)){goto L1b8cc90;}
L1b8cccd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8cce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,72);
eax=M32(eax,172);
{u32 a=eax,b=M32(0x3d17994u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cd3c;}
L1b8ccfb:;
eax=M32(ebp,16);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cdad;}
L1b8cd09:;
esi=M32(ebp,28);
edi=M32(ebp,20);

L1b8cd10:;
eax=M32(ebx,72);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,172);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1b8cd24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp,24);
esp=esp+0x10u;
M32(esi,0)=eax;
esi=esi+M32(ebp,32);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8cd10;}
L1b8cd35:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8cd3c:;
eax=M32(ebx,12);
esi=M32(ebp,28);
edi=M32(ebp,16);
M32(ebp,8)=edi;
ecx=M32(eax,72);
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,180);
{u32 t=eax;CP(0x1b8cd65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cdad;}
L1b8cd6c:;

L1b8cd70:;
eax=M32(ebx,12);
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cda0;}
L1b8cd79:;
eax=M32(eax,24);
edx=M32(ebx,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cda0;}
L1b8cd86:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=eax;
ecx=edx;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b8cd9b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
ecx=eax;
L1b8cda0:;
M32(esi,0)=ecx;
esi=esi+M32(ebp,32);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp,8)=edi;
if((fa!=fb)){goto L1b8cd70;}
L1b8cdad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8cdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8cde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b8cde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=M32(esi,12);
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
edx=M32(eax,184);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8ce15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8ce2a;}
L1b8ce1e:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b8ce28)g_esp=esp;eax=f_1b80fd0(ecx,0);esp+=12;edx=RG(edx);
eax=esi;
L1b8ce2a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8ce30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8ce30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8ce50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b8ce50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=M32(esi,12);
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
edx=M32(eax,188);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8ce85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8ce9a;}
L1b8ce8e:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b8ce98)g_esp=esp;eax=f_1b80fd0(ecx,0);esp+=12;edx=RG(edx);
eax=esi;
L1b8ce9a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8cea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,12);
eax=M32(edx,72);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,192);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8cec3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,12);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cee9;}
L1b8cecd:;
edi=M32(edi,20);
ecx=M32(esi,20);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cee9;}
L1b8ced7:;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cee9)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8cee9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8cef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,12);
eax=M32(edx,72);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,196);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8cf13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,12);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cf39;}
L1b8cf1d:;
edi=M32(edi,24);
ecx=M32(esi,24);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cf39;}
L1b8cf27:;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cf39)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b8cf39:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8cf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b8cf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
x0=(V){0,0,0,0};
MV(eax,0)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8cf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b8cf50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edx=M32(ebx,12);
MV(edi,0)=x0;
eax=M32(edx,72);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,200);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b8cf7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cff8;}
L1b8cf85:;
esp-=4;M32(esp,0)=esi;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1b8cf92)g_esp=esp;eax=f_1b80fd0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,12);
edx=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cfc0;}
L1b8cf9c:;
eax=M32(eax,20);
ecx=M32(ebx,20);
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cfc0;}
L1b8cfa9:;
eax=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cfbe)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L1b8cfc0:;
M32(edi,8)=edx;
eax=M32(ebx,12);
ecx=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8cff1;}
L1b8cfcd:;
eax=M32(eax,24);
edx=M32(ebx,24);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8cff1;}
L1b8cfda:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b8cfef)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b8cff1:;
eax=M32(ebp-0x4u,0);
M32(edi,12)=ecx;
esi=M32(esp,0);esp+=4;
L1b8cff8:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8d000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8d000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,28);
M32(eax,0)=0x0u;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8d020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b8d020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
esi=M32(esi,12);
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
edx=M32(eax,204);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8d058)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d06d;}
L1b8d061:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b8d06b)g_esp=esp;eax=f_1b80fd0(ecx,0);esp+=12;edx=RG(edx);
eax=esi;
L1b8d06d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8d080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b8d080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d08f;}
L1b8d089:;
eax=M32(ebp,20);
M8(eax,0)=0x0u;
L1b8d08f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b8d0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b8d0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
if((fa==fb)){goto L1b8d0b6;}
L1b8d0b3:;
M8(edx,0)=0x0u;
L1b8d0b6:;
eax=M32(edi,72);
{u32 t=M32(eax,72);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,208);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1b8d0cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8d0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8d0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=M32(eax,12);
eax=M32(ebp,20);
M32(edi,0)=0x0u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d10b;}
L1b8d0fc:;
eax=M32(ebp,16);
edx=(eax+1);
L1b8d102:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8d102;}
L1b8d109:;
eax=eax-edx;
L1b8d10b:;
ecx=M32(esi,72);
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,212);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b8d122)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1b8d130:;
esp-=4;M32(esp,0)=0xd8u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1b8d144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d1a9;}
L1b8d14d:;
M32(ecx,0)=0x1u;
M32(ecx,4)=0x1u;
M32(ecx,8)=0x0u;
eax=M32(ecx,0);
x0=MV(0x3d1797cu,0);
MV(ecx,148)=x0;
x0=MV(0x3d1798cu,0);
MV(ecx,164)=x0;
x0=MV(0x3d1799cu,0);
MV(ecx,180)=x0;
x0=MV(0x3d179acu,0);
MV(ecx,196)=x0;
eax=M32(0x3d179bcu,0);
M32(ecx,212)=eax;
eax=ecx;
esp+=4;SG(edx);return eax;
L1b8d1a9:;
eax=0x3d178e8u;
esp+=4;SG(edx);return eax;
}
u32 f_1b8d1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8d1b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d31e;}
L1b8d1bb:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d31e;}
L1b8d1c7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d31e;}
L1b8d1d7:;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d1fe;}
L1b8d1e6:;
ecx=edi;
CP(0x1b8d1ed)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d1fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d1fe:;
eax=M32(esi,80);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d20e;}
L1b8d206:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d20b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d20e:;
eax=M32(esi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d21d;}
L1b8d215:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d21a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d21d:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d22c;}
L1b8d224:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d229)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d22c:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d23b;}
L1b8d233:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d238)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d23b:;
eax=M32(esi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d24a;}
L1b8d242:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d24a:;
eax=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d259;}
L1b8d251:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d256)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d259:;
eax=M32(esi,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d268;}
L1b8d260:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d268:;
eax=M32(esi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d277;}
L1b8d26f:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d277:;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d286;}
L1b8d27e:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d286:;
eax=M32(esi,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d295;}
L1b8d28d:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d292)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d295:;
eax=M32(esi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2a4;}
L1b8d29c:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2a4:;
eax=M32(esi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2b3;}
L1b8d2ab:;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2b3:;
eax=M32(esi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2c5;}
L1b8d2bd:;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2c5:;
eax=M32(esi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2d7;}
L1b8d2cf:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2d7:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2e9;}
L1b8d2e1:;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2e9:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d2fb;}
L1b8d2f3:;
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d2f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d2fb:;
eax=M32(esi,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d30d;}
L1b8d305:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d30a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d30d:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d31b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d31e:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8d320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8d320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ecx,72);
eax=M32(eax+edx*4,148);
{u32 a=eax,b=M32(edx*4+0x3d1797cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d358;}
L1b8d339:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d352;}
L1b8d340:;
{u32 a=ecx,b=0x3cf2fd0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d352;}
L1b8d348:;
esp-=4;M32(esp,0)=edx;
CP(0x1b8d34e)g_esp=esp;eax=f_1b8d320(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8d358;}
L1b8d352:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8d358:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8d360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8d360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
eax=M32(ecx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
edi=M32(eax,156);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=edi;CP(0x1b8d382)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8d390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8d390:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=0x60u;
edi=0x3cf2d78u;
esp-=4;M32(esp,0)=0x1u;
if(!((i32)fr==0)){edi=ecx;}
{u32 t=M32(0x3d179c4u,0);CP(0x1b8d3ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d45f;}
L1b8d3bb:;
M32(esi,0)=0x1u;
M32(esi,4)=0x1u;
M32(esi,8)=0x0u;
eax=M32(esi,0);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d3df;}
L1b8d3d8:;
M32(edi,4)=0x0u;
L1b8d3df:;
M32(esi,12)=0x3cf2fd0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d3fb;}
L1b8d3ea:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d3fb;}
L1b8d3f2:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1b8d3fb:;
M32(esi,16)=edi;
M32(esi,72)=0x3d178e8u;
M32(esi,84)=esi;
edx=M32(edi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8d437;}
L1b8d40f:;
ecx=(edi+52);
CP(0x1b8d417)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=0x3e8u;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
M32(edi,28)=edx;
L1b8d437:;
M32(esi,24)=edx;
eax=esi;
M32(esi,20)=edx;
M32(esi,40)=0x10000u;
M32(esi,44)=0x0u;
M32(esi,32)=0x10000u;
M32(esi,36)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8d45f:;
edi=M32(esp,0);esp+=4;
eax=0x3cf2fd0u;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8d470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b8d470:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d51f;}
L1b8d47b:;
eax=M32(esi,0);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d51f;}
L1b8d487:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d51f;}
L1b8d497:;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0xffff2153u;
edi=M32(esi,8);

{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d4be;}
L1b8d4a6:;
ecx=edi;
CP(0x1b8d4ad)g_esp=esp;eax=f_1b80040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d4bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d4be:;
eax=M32(esi,88);

eax=M32(esi,92);

eax=M32(esi,80);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d4d6;}
L1b8d4ce:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8d4d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b8d4d6:;
ecx=M32(esi,12);
CP(0x1b8d4de)g_esp=esp;eax=f_1b8d470(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,16);
CP(0x1b8d4e6)g_esp=esp;eax=f_1b8c3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,72);
CP(0x1b8d4ee)g_esp=esp;eax=f_1b8d1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d4fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d50e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8d51c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1b8d51f:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;u32 zf=0;
L1b8d530:;
x0=v_q(M64(0x3990480u,0));
eax=0x100u;
edx=0x3910df8u;
L1b8d542:;
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d54a;}
L1b8d546:;
x0=S_mulsd(x0,v_q(M64(edx,0)));
L1b8d54a:;
edx=edx+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1b8d542;}
L1b8d551:;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1b8d560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L1b8d560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=eax;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
ebx=(ebx&0xffffff00u)|(u8)(0);
ecx=M32(eax,0);
x1=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x1);
x3=(V){0,0,0,0};
M64(ebp-0x20u,0)=v_lo64(x3);
x7=(V){0,0,0,0};
M8(ebp-0x1u,0)=(u8)ebx;
x6=(V){0,0,0,0};
M8(ebp-0x2u,0)=(u8)(ebx>>8);
M8(ebp-0x3u,0)=(u8)(ebx>>8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8d5c1;}
L1b8d5a0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d5ba;}
L1b8d5a6:;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d5ba;}
L1b8d5aa:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d5ba;}
L1b8d5ae:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d5ba;}
L1b8d5b2:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d5ba;}
L1b8d5b6:;
{u8 a=(u8)eax,b=0xbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d5bf;}
L1b8d5ba:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d5a0;}
L1b8d5bf:;
eax=edx;
L1b8d5c1:;
x2=v_q(M64(0x3990480u,0));
edx=0x1u;
M64(ebp-0x18u,0)=v_lo64(x2);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d695;}
L1b8d5db:;
x4=v_q(M64(0x3990710u,0));
x5=v_q(M64(0x3990be8u,0));

L1b8d5f0:;
eax=M8(edx+0x2a0275cu,0);
ebx=(u32)(i32)(i8)M8(edx+0x2a03d54u,0);
eax=eax+0x2a101d8u;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8d629;}
L1b8d60a:;
edi=M8(edx*2+0x2a0e47cu,0);
ecx=(u32)(i32)(i8)M8(esi,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b8d629;}
L1b8d619:;
eax=M8(edx*2+0x2a0e47du,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b8d629;}
L1b8d625:;
ecx=ecx-edi;
goto L1b8d62b;
L1b8d629:;
ecx=ebx;
L1b8d62b:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+ecx,0);
edx=(u32)(i32)(i8)M8(eax+0x2a113ecu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2a03a64u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d67f;}
L1b8d643:;
eax=(u32)(i32)(i8)(u8)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8d67f;}
L1b8d64c:;
switch(eax){case 0:goto L1b8d653;case 1:goto L1b8d664;case 2:goto L1b8d71c;case 3:goto L1b8d65a;case 4:goto L1b8d750;default:BADJMP(0x1b8d64c,eax);}
L1b8d653:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ebx;
goto L1b8d682;
L1b8d65a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
M8(ebp-0x2u,0)=(u8)(ebx>>8);
goto L1b8d685;
L1b8d664:;
eax=(u32)(i32)(i8)M8(esi,0);
eax=eax-0x30u;
x1=S_mulsd(x1,x4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_addsd(x1,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
L1b8d67f:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1b8d682:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
L1b8d685:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d695;}
L1b8d68c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d5f0;}
L1b8d695:;
{double a=v_g(x6),b=v_g(x7);da=a;db=b;}
M32(eax,0)=esi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b8d6dd;}
L1b8d6a1:;
x0=x6;
esi=0x100u;
edi=0x3910df8u;
g_x0=x0;CP(0x1b8d6b3)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b8d6b3:;
x0=v_q(M64(ebp-0x18u,0));
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d6c5;}
L1b8d6bc:;
x0=S_mulsd(x0,v_q(M64(edi,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
L1b8d6c5:;
edi=edi+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1b8d6b3;}
L1b8d6cc:;
x1=v_q(M64(ebp-0x20u,0));
x7=(V){0,0,0,0};
x1=S_divsd(x1,x0);
x1=S_addsd(x1,v_q(M64(ebp-0x28u,0)));
L1b8d6dd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d6e9;}
L1b8d6e1:;
x1=S_mulsd(x1,v_q(M64(0x3990fe8u,0)));
L1b8d6e9:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d7ae;}
L1b8d6f3:;
{double a=v_g(x1),b=v_g(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1b8d7d2;}
L1b8d701:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d78c;}
L1b8d709:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d77d;}
L1b8d70d:;
x0=v_q(M64(0x3990e98u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8d71c:;
{double a=v_g(x5),b=v_g(x3);da=a;db=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
if((!(da>=db))){goto L1b8d685;}
L1b8d72c:;
eax=(u32)(i32)(i8)M8(esi,0);
x6=S_addsd(x6,x2);
eax=eax-0x30u;
x3=S_mulsd(x3,x4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x3=S_addsd(x3,x0);
M64(ebp-0x20u,0)=v_lo64(x3);
goto L1b8d685;
L1b8d750:;
edi=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
ecx=(edi+edi*4);
eax=(eax+ecx*2);
eax=eax+0xffffffd0u;
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8d774;}
L1b8d76c:;
M32(ebp-0xcu,0)=eax;
goto L1b8d685;
L1b8d774:;
M8(ebp-0x3u,0)=0x1u;
goto L1b8d685;
L1b8d77d:;
x0=v_q(M64(0x398f6f8u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8d78c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d79f;}
L1b8d790:;
x0=v_q(M64(0x39911c8u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8d79f:;
x0=v_q(M64(0x3990e70u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8d7ae:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8d7d2;}
L1b8d7b5:;
ecx=eax;
CP(0x1b8d7bc)g_esp=esp;eax=f_1b8d530(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8d7ce;}
L1b8d7c0:;
x1=S_divsd(x1,x0);
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8d7ce:;
x1=S_mulsd(x1,x0);
L1b8d7d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x1;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1b8d7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b8d7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=(V){0,0,0,0};
M64(ecx,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b8d810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8d810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,16);
edx=edx+M32(ebp,8);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d82b;}
L1b8d81e:;
M8(ecx,20)=0x1u;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8d82b:;
eax=M32(ecx,4);
eax=eax+edx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b8d840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8d840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d85a;}
L1b8d849:;
eax=M32(ecx,16);
eax=eax+M32(ebp,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8d85a;}
L1b8d854:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8d85a:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b8d860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8d860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d87b;}
L1b8d869:;
edx=M32(ecx,16);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8d87b;}
L1b8d871:;
eax=M32(ebp,8);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8d882;}
L1b8d87b:;
eax=M32(ecx,8);
M8(ecx,20)=0x1u;
L1b8d882:;
M32(ecx,16)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8d890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8d890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1du,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d8ec;}
L1b8d8a0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8d8b1;}
L1b8d8a5:;
CP(0x1b8d8aa)g_esp=esp;eax=f_1baf9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8d8b1:;
ecx=esi;
CP(0x1b8d8b8)g_esp=esp;eax=f_1b8d9d0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8d8d8;}
L1b8d8c0:;
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esi,40);
M64(eax+ecx*8,0)=v_lo64(x0);
eax=(eax+ecx*8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8d8d8:;
eax=0x3ef6f08u;
M8(esi,24)=0x1u;
M64(eax,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8d8ec:;
eax=M32(esi,16);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d901;}
L1b8d8f6:;
M8(esi,20)=0x1u;
edi=0x2a103f8u;
goto L1b8d906;
L1b8d901:;
edi=M32(esi,4);
edi=edi+eax;
L1b8d906:;
ebx=(eax+1);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d91a;}
L1b8d90d:;
M8(esi,20)=0x1u;
M32(ebp-0x4u,0)=0x2a103f8u;
goto L1b8d922;
L1b8d91a:;
edx=M32(esi,4);
edx=edx+ebx;
M32(ebp-0x4u,0)=edx;
L1b8d922:;
edx=(eax+2);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d934;}
L1b8d929:;
M8(esi,20)=0x1u;
ebx=0x2a103f8u;
goto L1b8d939;
L1b8d934:;
ebx=M32(esi,4);
ebx=ebx+edx;
L1b8d939:;
eax=eax+0x3u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d94b;}
L1b8d940:;
M8(esi,20)=0x1u;
edx=0x2a103f8u;
goto L1b8d950;
L1b8d94b:;
edx=M32(esi,4);
edx=edx+eax;
L1b8d950:;
eax=M32(ebp-0x4u,0);
ecx=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
ecx=ecx|eax;
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,0);
edx=M32(esi,28);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8d984;}
L1b8d976:;
eax=(edx+1);
M32(esi,28)=eax;
eax=M32(esi,40);
eax=(eax+edx*8);
goto L1b8d98d;
L1b8d984:;
M8(esi,24)=0x1u;
eax=0x3ef6f08u;
L1b8d98d:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8d9b0;}
L1b8d99f:;
eax=M32(esi,16);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8d9b0;}
L1b8d9a9:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8d9b7;}
L1b8d9b0:;
eax=M32(esi,8);
M8(esi,20)=0x1u;
L1b8d9b7:;
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8d9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8d9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8dab0;}
L1b8d9e5:;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=0;
M8(ebp-0x1u,0)=(u8)eax;
edx=0;

L1b8d9f0:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8da47;}
L1b8d9f5:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1b8d9fe)g_esp=esp;eax=f_1b8d840(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8daac;}
L1b8da06:;
ecx=M32(esi,16);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8da19;}
L1b8da0e:;
M8(esi,20)=0x1u;
edi=0x2a103f8u;
goto L1b8da1e;
L1b8da19:;
edi=M32(esi,4);
edi=edi+ecx;
L1b8da1e:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,8);
if((fa!=fb)){goto L1b8da35;}
L1b8da2c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8da35;}
L1b8da30:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8da3b;}
L1b8da35:;
M8(esi,20)=0x1u;
ecx=eax;
L1b8da3b:;
M32(esi,16)=ecx;
ecx=M8(ebp-0x1u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L1b8da4d;
L1b8da47:;
ecx=(u8)eax;
ecx=ecx&0xfu;
L1b8da4d:;
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8daac;}
L1b8da52:;
edi=(ebp-0x28u);
edi=edi+edx;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8da90;}
L1b8da5c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x391105cu,0));
M8(edi,0)=(u8)eax;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8da74;}
L1b8da69:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8daac;}
L1b8da6f:;
M8(ebp+edx-0x28u,0)=0x2du;
L1b8da74:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8d9f0;}
L1b8da82:;
M8(esi,20)=0x1u;
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1b8da90:;
edx=(ebp-0x8u);
M32(ebp-0x8u,0)=edi;
ecx=(ebp-0x28u);
CP(0x1b8da9e)g_esp=esp;eax=f_1b8d560(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(ebp-0x8u,0);
ecx=(ebp-0x28u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8daac;}
L1b8daa8:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dab3;}
L1b8daac:;
M8(esi,20)=0x1u;
L1b8dab0:;
x0=(V){0,0,0,0};
L1b8dab3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1b8dac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8dac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37da5a8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8daf2)g_esp=esp;f_6e2e70(0,0);esp+=4;
edi=0;
esp=esp+0x34u;
{u32 a=M32(esi,32),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8db6a;}
L1b8dafc:;
M32(ebp,8)=0x3910ef0u;
L1b8db03:;
ebx=M32(esi,4);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8db29;}
L1b8db0a:;
eax=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8db29;}
L1b8db11:;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8db29;}
L1b8db18:;
edx=M32(esi,12);
eax=(edx-0x1u);
M32(esi,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8db29;}
L1b8db25:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8db2b;
L1b8db29:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8db2b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8db5c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8db73;}
L1b8db63:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8db03;}
L1b8db6a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8db73:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8db80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8db80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8dbb1;}
L1b8db92:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8dbb1;}
L1b8db99:;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dbb1;}
L1b8dba0:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8dbb1;}
L1b8dbad:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8dbb3;
L1b8dbb1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8dbb3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(edi+1);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8dbeb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dbf6:;
eax=M8(edi,0);
eax=eax&0x7fu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dc21;}
L1b8dc01:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8dcbb;}
L1b8dc0a:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1b8dc12)g_esp=esp;eax=f_1bb0950(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dc1a:;
eax=M8(ebx,0);
eax=eax+eax;
goto L1b8dc34;
L1b8dc21:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1b8dc29)g_esp=esp;eax=f_1bb0950(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dc31:;
eax=M8(ebx,0);
L1b8dc34:;
esp-=4;M32(esp,0)=eax;
eax=(ebx+1);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b8dc40)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dc44:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b8dcb2;}
L1b8dc4a:;
eax=(u8)eax;
eax=eax&0x7fu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dc7a;}
L1b8dc55:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dc61;}
L1b8dc5a:;
edi=0x2a103f8u;
goto L1b8dc90;
L1b8dc61:;
eax=M8(ebx,0);
ecx=(eax-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dc72;}
L1b8dc6b:;
edi=0x2a103fau;
goto L1b8dc90;
L1b8dc72:;
edi=(edi+ecx*2);
edi=edi+0x4u;
goto L1b8dc90;
L1b8dc7a:;
ecx=M8(ebx,0);
eax=(ecx-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dc8b;}
L1b8dc84:;
edi=0x2a103f9u;
goto L1b8dc90;
L1b8dc8b:;
edi=edi+0x2u;
edi=edi+ecx;
L1b8dc90:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8dc98)g_esp=esp;eax=f_1bb0950(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dc9c:;
eax=M8(edi,0);
ecx=esi;
eax=(eax+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1b8dcae)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dcbb;}
L1b8dcb2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8dcbb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8dcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8dcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ecx,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dde4;}
L1b8dce5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dd84;}
L1b8dcee:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8dcfe;}
L1b8dcf3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8dcfe:;
eax=M32(ebp,8);
ebx=(ecx+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8dd77;}
L1b8dd08:;
esi=0x1u;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8dd77;}
L1b8dd12:;
edx=(ecx+4);
L1b8dd15:;
edi=M8(edx-0x2u,0);
ecx=M8(ebx,0);
M32(ebp-0x4u,0)=edi;
edi=ecx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8dd47;}
L1b8dd2e:;
ecx=M8(edx-0x1u,0);
ecx=ecx+M32(ebp-0x8u,0);
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x4u,0);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8dd68;}
L1b8dd47:;
ecx=M8(edx-0x1u,0);
ebx=ebx+0x4u;
eax=M8(edx,0);
edx=edx+0x4u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+esi;
esi=(ecx+1);
esi=esi+eax;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8dd77;}
L1b8dd63:;
eax=M32(ebp,8);
goto L1b8dd15;
L1b8dd68:;
esi=esi-edi;
esi=esi+ecx;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8dd77:;
esi=0;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8dd84:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8de18;}
L1b8dd90:;
ebx=M32(ebp,12);
edx=0x1u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8de18;}
L1b8dd9c:;

L1b8dda0:;
eax=M8(ecx,0);
esi=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8ddba;}
L1b8ddb0:;
eax=M8(ecx,2);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8ddd5;}
L1b8ddba:;
eax=M8(ecx,2);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+eax;
ecx=ecx+0x3u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dda0;}
L1b8ddc8:;
edi=M32(esp,0);esp+=4;
edx=0;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8ddd5:;
edx=edx-esi;
edx=edx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8dde4:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8de18;}
L1b8ddeb:;
edi=M32(ebp,12);
edx=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8de18;}
L1b8ddf7:;
esi=(ecx+1);

L1b8de00:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8de1a;}
L1b8de10:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x2u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8de00;}
L1b8de18:;
edx=0;
L1b8de1a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b8de30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8de30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(esi,4);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8de62;}
L1b8de43:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8de62;}
L1b8de4a:;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8de62;}
L1b8de51:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8de62;}
L1b8de5e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8de64;
L1b8de62:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8de64:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
edx=(edi+1);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8de9c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8deae;}
L1b8dea3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8deae:;
eax=M8(edi,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e063;}
L1b8deba:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8df98;}
L1b8dec3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8dea3;}
L1b8dec8:;
esp-=4;M32(esp,0)=0x37da5a8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ebx=M32(esi,32);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8def2)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e058;}
L1b8defe:;
edi=edi+0x5u;
L1b8df01:;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8df25;}
L1b8df06:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8df25;}
L1b8df0d:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8df25;}
L1b8df14:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8df25;}
L1b8df21:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8df27;
L1b8df25:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8df27:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8df57)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dea3;}
L1b8df62:;
ecx=M8(edi-0x2u,0);
eax=M8(edi-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+1);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dea3;}
L1b8df7a:;
eax=eax|0xffffffffu;
edx=edx+0x4u;
eax=eax-ecx;
edi=edi+0x4u;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8df01;}
L1b8df8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8df98:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x37da5a8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
edi=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8dfc4)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e058;}
L1b8dfd0:;
ebx=M32(esi,4);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8dff6;}
L1b8dfd7:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8dff6;}
L1b8dfde:;
eax=eax-edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dff6;}
L1b8dfe5:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8dff6;}
L1b8dff2:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8dff8;
L1b8dff6:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8dff8:;
eax=(edx+3);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=eax;
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8e02f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8dea3;}
L1b8e03a:;
ecx=M8(edx,2);
eax=(ecx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8dea3;}
L1b8e049:;
eax=eax|0xffffffffu;
edx=ebx;
eax=eax-ecx;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8dfd0;}
L1b8e058:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8e063:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x37da5a8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8e08f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esp-=4;M32(esp,0)=esi;
ecx=(edx+ecx*2);
CP(0x1b8e09c)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8e0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b8e0b0:;
x0=MV(0x399e390u,0);
M32(ecx,8)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
MV(ecx,24)=x0;
MV(ecx,40)=x0;
M64(ecx,56)=v_lo64(x0);
M32(ecx,64)=0xffffffffu;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x2210u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,100)=0x0u;
esp+=4;return eax;
}
u32 f_1b8e130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8e130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=0x0u;
esi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
eax=M32(edi,52);
eax=eax-M32(ebx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e1ee;}
L1b8e16d:;
if((fa==fb)){goto L1b8e20b;}
L1b8e173:;
{u32 a=esi,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e2ee;}
L1b8e17c:;
eax=M8(esi+0x1b8e488u,0);
switch(eax){case 0:goto L1b8e20b;case 1:goto L1b8e27d;case 2:goto L1b8e1ab;case 3:goto L1b8e18a;case 4:goto L1b8e1cc;case 5:goto L1b8e2ee;default:BADJMP(0x1b8e183,eax);}
L1b8e18a:;
ecx=(edi+24);
CP(0x1b8e192)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,80)=eax;
CP(0x1b8e19c)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(ebx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e467;}
L1b8e1a6:;
goto L1b8e344;
L1b8e1ab:;
ecx=(edi+24);
CP(0x1b8e1b3)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,84)=eax;
CP(0x1b8e1bd)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(ebx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e467;}
L1b8e1c7:;
goto L1b8e344;
L1b8e1cc:;
ecx=(edi+24);
CP(0x1b8e1d4)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+24);
M32(ebx,92)=eax;
CP(0x1b8e1df)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,96)=eax;
CP(0x1b8e1e9)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8e344;
L1b8e1ee:;
eax=(esi-0x101u);
{u32 a=eax,b=0x24u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e2ee;}
L1b8e1fd:;
eax=M8(eax+0x1b8e4b4u,0);
switch(eax){case 0:goto L1b8e27d;case 1:goto L1b8e20b;case 2:goto L1b8e2b0;case 3:goto L1b8e299;case 4:goto L1b8e2da;case 5:goto L1b8e2ee;default:BADJMP(0x1b8e204,eax);}
L1b8e20b:;
ecx=(edi+24);
CP(0x1b8e213)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e24e;}
L1b8e21d:;
if((fa==fb)){goto L1b8e247;}
L1b8e21f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e260;}
L1b8e224:;
switch(esi){case 0:goto L1b8e260;case 1:goto L1b8e22b;case 2:goto L1b8e232;case 3:goto L1b8e239;case 4:goto L1b8e240;default:BADJMP(0x1b8e224,esi);}
L1b8e22b:;
eax=0x1cu;
goto L1b8e27a;
L1b8e232:;
eax=0x24u;
goto L1b8e27a;
L1b8e239:;
eax=0x28u;
goto L1b8e27a;
L1b8e240:;
eax=0x2cu;
goto L1b8e27a;
L1b8e247:;
eax=0x20u;
goto L1b8e27a;
L1b8e24e:;
{u32 b=0x115u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e275;}
L1b8e256:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e26e;}
L1b8e25b:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e267;}
L1b8e260:;
eax=0x18u;
goto L1b8e27a;
L1b8e267:;
eax=0x34u;
goto L1b8e27a;
L1b8e26e:;
eax=0x38u;
goto L1b8e27a;
L1b8e275:;
eax=0x30u;
L1b8e27a:;
M32(eax+ebx,0)=ecx;
L1b8e27d:;
ecx=M32(edi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e290;}
L1b8e286:;
eax=eax-ecx;
M32(edi,28)=eax;
goto L1b8e344;
L1b8e290:;
M8(edi,24)=0x1u;
goto L1b8e344;
L1b8e299:;
ecx=(edi+24);
CP(0x1b8e2a1)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,76)=eax;
CP(0x1b8e2ab)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8e344;
L1b8e2b0:;
ecx=(edi+24);
CP(0x1b8e2b8)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+24);
M32(ebx,72)=eax;
CP(0x1b8e2c3)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+24);
M32(ebx,64)=eax;
CP(0x1b8e2ce)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,60)=eax;
CP(0x1b8e2d8)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8e344;
L1b8e2da:;
ecx=(edi+24);
CP(0x1b8e2e2)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=edi;
M32(ebx,88)=eax;
CP(0x1b8e2ec)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8e344;
L1b8e2ee:;
eax=M32(edi,16);
M32(edi,52)=eax;
eax=esi;
{u32 b=0x11u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e31b;}
L1b8e2fb:;
{u32 b=0xf6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e326;}
L1b8e302:;
{u32 b=0x1du,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e30e;}
L1b8e307:;
CP(0x1b8e30c)g_esp=esp;eax=f_1b8d890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1b8e33a;
L1b8e30e:;
ecx=(edi+24);
CP(0x1b8e316)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
M32(ebx,20)=eax;
goto L1b8e326;
L1b8e31b:;
ecx=(edi+24);
CP(0x1b8e323)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
M32(ebx,16)=eax;
L1b8e326:;
ecx=M32(edi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e336;}
L1b8e32f:;
eax=eax-ecx;
M32(edi,28)=eax;
goto L1b8e33a;
L1b8e336:;
M8(edi,24)=0x1u;
L1b8e33a:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e467;}
L1b8e344:;
{u8 a=M8(edi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e467;}
L1b8e34e:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e467;}
L1b8e358:;
{u8 a=M8(edi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e467;}
L1b8e362:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b8e467;}
L1b8e36c:;
ecx=M32(ebx,8);
eax=0x0u;
edx=M32(ebx,4);
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ecx=eax;}
M32(ebp,8)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8e413;}
L1b8e388:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e3d4;}
L1b8e38c:;
esi=edx;

L1b8e390:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8e390;}
L1b8e39d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8e40c;}
L1b8e3a1:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e40c;}
L1b8e3a5:;
{u32 a=esi,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8e40c;}
L1b8e3ad:;
eax=(esi+esi*2);
M8(0x41de670u,0)=0x1u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1b8e3c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e40c;}
L1b8e3cb:;
ecx=M32(ebp,8);
M32(ebx,12)=eax;
M32(ebx,4)=esi;
L1b8e3d4:;
edx=M32(ebx,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e3fb;}
L1b8e3db:;
ecx=ecx-edx;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+edx*2);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
CP(0x1b8e3f5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
L1b8e3fb:;
eax=M32(ebx,12);
edx=(ecx-0x1u);
edx=(edx+edx*2);
M32(ebx,8)=ecx;
edx=(eax+edx*8);
goto L1b8e418;
L1b8e40c:;
M32(ebx,4)=0xffffffffu;
L1b8e413:;
edx=0x3ef6f08u;
L1b8e418:;
x0=MV(ebp-0x20u,0);
eax=M32(ebp-0x8u,0);
MV(edx,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
M64(edx,16)=v_lo64(x0);
M32(edx,0)=eax;
esi=M32(ebx,0);
eax=M32(edi,16);
ecx=M32(edi,8);
eax=eax-esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e440;}
L1b8e43c:;
ecx=0;
goto L1b8e448;
L1b8e440:;
ecx=ecx-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e448;}
L1b8e446:;
ecx=eax;
L1b8e448:;
eax=M32(edi,4);
eax=eax+esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0xcu,0)=0x0u;
x0=MV(ebp-0x18u,0);
MV(edx,4)=x0;
eax=M32(edi,16);
M32(ebx,0)=eax;
L1b8e467:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

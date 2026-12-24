#include "web.h"
u32 f_1bdaaa0(u32,u32);
u32 f_1bdab10(u32,u32);
u32 f_1bdb050(u32,u32);
u32 f_1bdb1d0(u32,u32);
u32 f_1bdefd0(u32,u32);
u32 f_1bdf100(u32,u32);
u32 f_1be0290(u32,u32);
u32 f_1be0390(u32,u32);
u32 f_1be05f0(u32,u32);
u32 f_1be0f50(u32,u32);
u32 f_1c16ae0(u32,u32);
u32 f_1c174c0(u32,u32);
u32 f_1c17530(u32,u32);
u32 f_1c1af40(u32,u32);
u32 f_1c20560(u32,u32);
u32 f_1c206d0(u32,u32);
u32 f_1c20840(u32,u32);
u32 f_1c230b0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1c16940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c16940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=ebx;
eax=M32(ebx,28);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,508);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x68646d78u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c16968)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c16acc;}
L1c16973:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c16acc;}
L1c1697f:;
ecx=ebx;
CP(0x1c16986)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c16ac4;}
L1c16990:;
eax=M32(ebx,32);
M32(esi,704)=eax;
eax=M32(ebp-0x4u,0);
M32(ebx,32)=ecx;
M32(ebx,36)=ecx;
edx=M32(esi,704);
eax=eax+edx;
M32(ebp-0xcu,0)=ecx;
ebx=(edx+8);
ecx=M8(ebx-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=M8(edx,3);
esp-=4;M32(esp,0)=edi;
edi=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M8(ebx-0x3u,0);
ecx=ecx|eax;
M32(ebp-0x18u,0)=edi;
eax=M8(ebx-0x2u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 a=ecx,b=0xffff0000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u16)ecx;
if((ca<cb)){eax=ecx;}
ecx=M8(edx,0);
M32(ebp-0x8u,0)=eax;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1c16a85;}
L1c16a04:;
{u32 a=edi,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c16a85;}
L1c16a0c:;
eax=M32(ebp-0x8u,0);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0xfffdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c16a85;}
L1c16a19:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edx=(ecx+1);
ecx=M32(ebp-0x10u,0);
CP(0x1c16a2b)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(esi,720)=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c16a8c;}
L1c16a3e:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16a64;}
L1c16a44:;
edi=M32(ebp-0x8u,0);
edi=edi+ebx;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c16a61;}
L1c16a4e:;
edx=M32(esi,720);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
ebx=edi;
M8(eax+edx,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c16a44;}
L1c16a61:;
ecx=M32(ebp-0xcu,0);
L1c16a64:;
M32(esi,712)=eax;
eax=M32(ebp-0x4u,0);
M32(esi,708)=eax;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(esi,716)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c16a85:;
M32(ebp-0xcu,0)=0x3u;
L1c16a8c:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c16aac;}
L1c16a95:;
ecx=M32(esi,704);
eax=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16aac;}
L1c16aa2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1c16aa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c16aac:;
ecx=M32(ebp-0xcu,0);
M32(esi,704)=0x0u;
M32(esi,708)=0x0u;
edi=M32(esp,0);esp+=4;
L1c16ac4:;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c16acc:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c16ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c16ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c16b0d;}
L1c16af2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,532);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(eax,112);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c16b07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c16b0d:;
ecx=0xffffu;
eax=(u16)eax;
esp-=4;M32(esp,0)=edi;
{u16 a=M16(esi,364),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c16b3f;}
L1c16b1f:;
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,434));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M32(ebp,12);
M16(eax,0)=(u16)ecx;
eax=M16(esi,436);
ecx=M16(esi,434);
goto L1c16b5d;
L1c16b3f:;
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,220));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M32(ebp,12);
M16(eax,0)=(u16)ecx;
eax=M16(esi,222);
ecx=M16(esi,220);
L1c16b5d:;
edi=eax;
esi=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)eax;
edx=ecx;
esi=esi-eax;
eax=edx;
eax=eax-edi;
edi=edi-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)edi;
eax=(u16)eax;
if(!((i32)fr<0)){ecx=eax;}
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(eax,0)=(u16)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c16b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c16b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esi=M32(edi,0);
ebx=M32(edi,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(esi,96);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ebx,8);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,532);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,112);
{u32 t=eax;CP(0x1c16be2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
CP(0x1c16bf7)g_esp=esp;eax=f_1c16ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,20);
esp=esp+0x20u;
esi=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16c1f;}
L1c16c04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c16c0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16c24;}
L1c16c13:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x55u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c16c1f:;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c16c13;}
L1c16c24:;
M32(ebx,8)=esi;
eax=(u32)(i32)(i16)M16(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
M32(edi,52)=eax;
eax=(u16)ecx;
M32(edi,56)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x10u,0);
M32(edi,176)=eax;
eax=M16(ebp-0x14u,0);
M32(edi,180)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax,64),b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c16c75;}
L1c16c54:;
eax=M32(edi,160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16c75;}
L1c16c5e:;
edx=M32(ebp-0x18u,0);
ecx=edi;
M32(eax,632)=0x0u;
CP(0x1c16c72)g_esp=esp;eax=f_1c20840(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1c16c75:;
{u8 a=M8(edi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c16c85;}
L1c16c7b:;
eax=(u16)ecx;
M8(edi,64)=0x1u;
M32(edi,60)=eax;
L1c16c85:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c16c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c16c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,0);
eax=M32(eax,128);
ecx=M32(eax,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16d10;}
L1c16cab:;
eax=M32(ecx,0);
edx=M32(eax,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16d10;}
L1c16cb4:;
eax=M32(esi,52);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,56);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c16cda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c16d10;}
L1c16ce1:;
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)M16(ebp-0x10u,0);
M32(esi,52)=eax;
eax=M16(ebp-0x8u,0);
M32(esi,56)=eax;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
if((fa!=fb)){goto L1c16d10;}
L1c16d09:;
M8(esi,64)=0x1u;
M32(esi,60)=eax;
L1c16d10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c16d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c16d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=M32(ebx,24);
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16d4f;}
L1c16d36:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c16d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16d54;}
L1c16d45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x55u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c16d4f:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c16d45;}
L1c16d54:;
edx=M32(ebp,20);
ecx=esi;
M32(esi,8)=edi;
CP(0x1c16d61)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c16d79;}
L1c16d65:;
eax=M32(esi,32);
M32(ebx,200)=eax;
eax=M32(esi,36);
M32(ebx,204)=eax;
eax=0;
L1c16d79:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c16d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c16d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,24);
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c16da9;}
L1c16d90:;
eax=M32(esi,0);
ecx=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16da3;}
L1c16d99:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1c16da0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c16da3:;
M32(esi,0)=0x0u;
L1c16da9:;
M32(esi,36)=0x0u;
M32(esi,32)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c16dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c16dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=M32(esi,200);
eax=(edx+10);
{u32 a=eax,b=M32(esi,204);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c16de0;}
L1c16dd8:;
eax=0x14u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c16de0:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(esi,32)=(u16)ecx;
eax=M8(edx,2);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(edx,3);
ecx=ecx|eax;
M32(esi,36)=ecx;
eax=M8(edx,4);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(edx,5);
ecx=ecx|eax;
M32(esi,40)=ecx;
eax=M8(edx,6);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(edx,7);
edx=edx+0xau;
ecx=ecx|eax;
M32(esi,44)=ecx;
eax=M8(edx-0x2u,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(edx-0x1u,0);
ecx=ecx|eax;
M32(esi,200)=edx;
M32(esi,48)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c16e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c16e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,204);
edx=M32(eax,12);
esi=M32(eax,200);
eax=M16(eax,32);
ebx=(u32)(i32)(i16)(u16)eax;
ecx=eax;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16ead;}
L1c16e81:;
eax=(u32)(i32)(i16)M16(edx,56);
ecx=(u32)(i32)(i16)M16(edx,20);
eax=eax+ebx;
ecx=ecx+eax;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c16ead;}
L1c16e92:;
ecx=M32(ebp-0x8u,0);
edx=0;
esp-=4;M32(esp,0)=ebx;
CP(0x1c16e9d)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c1724b;}
L1c16eaa:;
edx=M32(ebp-0x8u,0);
L1c16ead:;
edx=M32(edx,68);
eax=(edx+ebx*2);
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=0xfffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c17246;}
L1c16ec2:;
eax=(esi+2);
eax=(eax+ebx*2);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c16ed0:;
ecx=M8(esi,0);
esi=esi+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(esi-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
edi=(u16)ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c16eeb;}
L1c16ee8:;
M16(edx,0)=(u16)edi;
L1c16eeb:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L1c17246;}
L1c16ef4:;
edx=edx+0x2u;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c16f28;}
L1c16efc:;

L1c16f00:;
ecx=M8(esi,0);
esi=esi+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(esi-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1c17246;}
L1c16f1d:;
edx=edx+0x2u;
edi=(u16)ecx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c16f00;}
L1c16f28:;
edi=0;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c16f41;}
L1c16f31:;
edi=(u32)(i32)(i16)M16(edx-0x2u,0);
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=edi;
if(((i32)fr<0)){goto L1c17246;}
L1c16f41:;
ebx=M32(ebp-0x8u,0);
edx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c16f7a;}
L1c16f4b:;
ecx=(u32)(i32)(i16)M16(ebx,58);
eax=(u32)(i32)(i16)M16(ebx,22);
ecx=ecx+edi;
eax=eax+0x4u;
eax=eax+ecx;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c16f7a;}
L1c16f5f:;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
CP(0x1c16f68)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x24u,0)=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c1724b;}
L1c16f78:;
goto L1c16f7f;
L1c16f7a:;
edx=0;
M32(ebp-0x24u,0)=edx;
L1c16f7f:;
edx=M32(ebp,8);
esi=esi+0x2u;
ecx=M32(ebp-0xcu,0);
eax=M32(edx,8);
M32(eax,140)=0x0u;
eax=M32(edx,8);
M32(eax,136)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c16faa:;
edi=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c16fcd;}
L1c16fbf:;
edi=M32(esp,0);esp+=4;
edx=0x16u;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c16fcd:;
{u8 a=M8(edx,16),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17058;}
L1c16fd7:;
ecx=M32(edx,160);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,388);
M32(ebp-0x20u,0)=eax;
eax=(ecx+392);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1c16ffb)g_esp=esp;eax=f_1c1af40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M16(ebp-0x20u,0);
edx=eax;
eax=M32(ebp,8);
esp=esp+0xcu;
M32(ebp-0x24u,0)=edx;
eax=M32(eax,160);
M32(eax,388)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c1724b;}
L1c1701e:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(edx,8);
M32(eax,140)=edi;
eax=M32(edx,160);
ecx=M32(edx,8);
eax=M32(eax,392);
M32(ecx,136)=eax;
eax=M32(edx,160);
{u32 t=M32(eax,392);esp-=4;M32(esp,0)=t;}
CP(0x1c17052)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1c17058:;
eax=M32(ebp-0x10u,0);
esi=esi+edi;
edi=M32(ebx,64);
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c170c8;}
L1c17069:;
ebx=(esi+1);

L1c17070:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c17078:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(edi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x28u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c170c0;}
L1c17086:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c1708e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x1cu,0)=edx;
eax=(edx+edi);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c170a7:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c170c0;}
L1c170ad:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1c170b7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edi=edi+M32(ebp-0x1cu,0);
L1c170c0:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c17070;}
L1c170c5:;
ebx=M32(ebp-0x8u,0);
L1c170c8:;
edi=M32(ebx,60);
eax=M32(ebp-0x10u,0);
ebx=M32(ebx,64);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=0x0u;
eax=(edi+eax*8);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c170e9:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c1717c;}
L1c170f1:;
edx=(esi+1);
eax=(esi+2);
M32(ebp-0x14u,0)=edx;

L1c17100:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,0));
edx=0;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17130;}
L1c17109:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c17114:;
ecx=M8(esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=eax;
edx=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 b=0x10u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){edx=ecx;}
ecx=M32(ebp-0xcu,0);
goto L1c1715b;
L1c17130:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c1715e;}
L1c17135:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c1713d:;
{u32 t=(ebp-0x14u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x2u;
eax=eax+0x2u;
M32(ebp-0x18u,0)=eax;
eax=M8(esi-0x2u,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi-0x1u,0);
edx=edx|eax;
L1c1715b:;
eax=M32(ebp-0x18u,0);
L1c1715e:;
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xedu);
edx=M32(ebp-0x1cu,0);
M32(edi,0)=edx;
edi=edi+0x8u;
edx=M32(ebp-0x20u,0);
M8(edx,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c17100;}
L1c1717c:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
eax=M32(edi,60);
ebx=M32(edi,64);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ebx;
edx=(eax+edx*8);
M32(ebp-0x28u,0)=edx;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c17223;}
L1c171a2:;
edi=(esi+2);
eax=(esi+1);
L1c171a8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,0));
edx=0;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c171cf;}
L1c171b1:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c171b9:;
ecx=M8(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
edx=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 b=0x20u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){edx=ecx;}
goto L1c171f5;
L1c171cf:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c171f8;}
L1c171d4:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c17246;}
L1c171d8:;
esi=esi+0x2u;
eax=eax+0x2u;
M32(ebp-0x20u,0)=eax;
edi=edi+0x2u;
eax=M8(esi-0x2u,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi-0x1u,0);
edx=edx|eax;
L1c171f5:;
eax=M32(ebp-0x20u,0);
L1c171f8:;
ecx=M32(ebp-0x14u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x1cu,0);
M32(ecx,4)=edx;
ecx=ecx+0x8u;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
M8(edx,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=ebx;
if((ca<cb)){goto L1c171a8;}
L1c17220:;
edi=M32(ebp-0x8u,0);
L1c17223:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
M16(edi,58)=(u16)eax;
eax=M32(ebp-0x2cu,0);
M16(edi,56)=(u16)eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,200)=esi;
eax=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c17246:;
edx=0x14u;
L1c1724b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c17260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c17260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,204);
ecx=M32(eax,12);
esi=M32(eax,200);
eax=0;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
goto L1c1728b;
L1c17288:;
edi=M32(ebp-0x10u,0);
L1c1728b:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x1c17296)g_esp=esp;eax=f_1bdb1d0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c174aa;}
L1c172a1:;
ebx=(esi+4);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c174a5;}
L1c172ac:;
eax=M32(ebp-0xcu,0);
edi=M32(eax,88);
edi=edi+M32(ebp-0x8u,0);
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=(u16)edx;
M16(edi,4)=(u16)edx;
edx=edx&0x1u;
ecx=M8(ebx-0x2u,0);
M32(ebp-0x4u,0)=eax;
eax=M8(ebx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(edx*2+2);
ecx=ecx|eax;
M32(edi,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=(u16)ecx;
M32(ebp-0x18u,0)=eax;
eax=ecx;
{u32 b=0x8u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto L1c1730f;}
L1c1730a:;
edx=edx+0x2u;
goto L1c17320;
L1c1730f:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17319;}
L1c17314:;
edx=edx+0x4u;
goto L1c17320;
L1c17319:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1c17320;}
L1c1731d:;
edx=edx+0x8u;
L1c17320:;
eax=(ebx+edx);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c174a5;}
L1c1732c:;
eax=M32(ebp-0x18u,0);
esi=(ebx+1);
eax=eax&0x1u;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17374;}
L1c1733a:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c17367;}
L1c1733f:;
eax=M8(ebx,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,0);
esi=(ebx+4);
ecx=ecx|eax;
M32(edi,8)=ecx;
eax=M8(esi-0x2u,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi-0x1u,0);
ecx=ecx|eax;
goto L1c173a7;
L1c17367:;
eax=(u32)(i32)(i8)M8(ebx,0);
M32(edi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u32)(i32)(i8)(u8)eax;
goto L1c173a6;
L1c17374:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c1739b;}
L1c1737b:;
eax=M8(esi,0);
esi=(ebx+4);
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edi,8)=ecx;
ecx=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
goto L1c173a7;
L1c1739b:;
eax=(u8)ecx;
M32(edi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)eax;
L1c173a6:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1c173a7:;
{u16 a=M16(ebp-0x20u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=0x10000u;
ebx=M32(ebp-0x4u,0);
M32(edi,12)=ecx;
ecx=edx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
if((fa==fb)){goto L1c173e3;}
L1c173c9:;
eax=M8(esi,0);
esi=esi+0x2u;
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi-0x1u,0);
ecx=ecx|eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=ecx;
goto L1c17459;
L1c173e3:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c173fd;}
L1c173e8:;
eax=M8(esi,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,1);
ecx=ecx|eax;
esi=esi+0x4u;
goto L1c17442;
L1c173fd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1c17459;}
L1c17401:;
eax=M8(esi,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,1);
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,3);
edx=edx|eax;
eax=M8(esi,4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M32(ebp-0x18u,0)=edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,5);
edx=edx|eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi+0x8u;
M32(ebp-0x14u,0)=edx;
L1c17442:;
eax=M8(esi-0x2u,0);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi-0x1u,0);
edx=edx|eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L1c17459:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,20)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,16)=ecx;
ecx=M32(ebp-0xcu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,28)=edx;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17288;}
L1c1747e:;
M32(ecx,84)=eax;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=M32(ecx,24);
eax=M32(eax,8);
eax=eax-M32(ebp-0x10u,0);
eax=eax+esi;
M32(ecx,200)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,168)=eax;
eax=M32(ebp-0x24u,0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c174a5:;
eax=0x15u;
L1c174aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c174c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c174c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M16(ebx,2);
edi=M32(ebp,8);
edx=(u16)edi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edx);
M16(ecx,8)=(u16)eax;
eax=M16(ebx,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)esi);
esi=M32(ebp-0x4u,0);
M16(ecx,10)=(u16)eax;
ecx=(edi*8);
eax=M32(ebx,20);
eax=eax+ecx;
M32(esi,12)=eax;
eax=M32(ebx,4);
eax=eax+ecx;
M32(esi,16)=eax;
eax=M32(ebx,24);
eax=eax+ecx;
ecx=esi;
esi=M32(ebp,12);
M32(ecx,20)=eax;
eax=M32(ebx,8);
eax=eax+edi;
M32(ecx,24)=eax;
eax=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M16(ecx,32)=(u16)edx;
eax=(eax+esi*2);
esi=M32(esp,0);esp+=4;
M32(ecx,28)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c17530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c17530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
eax=M32(eax,96);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,8);
edi=M32(eax,140);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c17571;}
L1c17552:;
eax=M16(esi,132);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,136);esp-=4;M32(esp,0)=t;}
CP(0x1c1756e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1c17571:;
eax=M32(esi,4);
ecx=M32(esi,160);
x0=MV(eax,172);
MV(ecx,284)=x0;
x0=MV(eax,188);
MV(ecx,300)=x0;
x0=MV(eax,204);
MV(ecx,316)=x0;
x0=MV(eax,220);
MV(ecx,332)=x0;
eax=M32(eax,236);
M32(ecx,348)=eax;
ecx=M32(esi,160);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17603;}
L1c175c8:;
M32(ecx,220)=0x10000u;
eax=M32(esi,160);
M32(eax,224)=0x10000u;
eax=M16(esi,132);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,144);esp-=4;M32(esp,0)=t;}
CP(0x1c175fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1c17621;
L1c17603:;
eax=M32(esi,4);
eax=M32(eax,48);
M32(ecx,220)=eax;
eax=M32(esi,4);
ecx=M32(esi,160);
eax=M32(eax,52);
M32(ecx,224)=eax;
L1c17621:;
eax=M32(esi,140);
ecx=M16(esi,132);
ecx=(eax+ecx*8);
eax=M32(ecx-0x20u,0);
eax=eax+0x20u;
eax=eax&0xffffffc0u;
M32(ecx-0x20u,0)=eax;
eax=M32(esi,140);
ecx=M16(esi,132);
ecx=(eax+ecx*8);
eax=M32(ecx-0x18u,0);
eax=eax+0x20u;
eax=eax&0xffffffc0u;
M32(ecx-0x18u,0)=eax;
eax=M32(esi,140);
ecx=M16(esi,132);
ecx=(eax+ecx*8);
eax=M32(ecx-0xcu,0);
eax=eax+0x20u;
eax=eax&0xffffffc0u;
M32(ecx-0xcu,0)=eax;
eax=M32(esi,140);
ecx=M16(esi,132);
ecx=(eax+ecx*8);
eax=M32(ecx-0x4u,0);
eax=eax+0x20u;
eax=eax&0xffffffc0u;
M32(ecx-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c1780c;}
L1c17699:;
eax=M32(esi,12);
ecx=M32(esi,160);
x0=MV(eax,56);
eax=M32(ecx,392);
M32(ecx,460)=eax;
M32(ecx,464)=edi;
eax=M32(esi,160);
MV(ebp-0x18u,0)=x0;
M8(eax,560)=(u8)ebx;
ecx=M32(esi,160);
x0=MV(esi,124);
MV(ecx,144)=x0;
x0=MV(esi,140);
MV(ecx,160)=x0;
eax=M32(esi,156);
M32(ecx,176)=eax;
ecx=M32(esi,160);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,460);
x0=MV(ecx,144);
M32(ecx,356)=eax;
eax=M32(ecx,464);
MV(ecx,36)=x0;
M32(ecx,364)=eax;
x0=MV(ecx,160);
eax=M32(ecx,176);
M32(ecx,294)=0x4000u;
MV(ecx,52)=x0;
M32(ecx,68)=eax;
x0=MV(ecx,144);
M32(ecx,360)=0x0u;
M32(ecx,352)=0x3u;
MV(ecx,72)=x0;
M32(ecx,344)=0x10001u;
x0=MV(ecx,160);
M32(ecx,312)=0x1u;
M32(ecx,304)=0x1u;
MV(ecx,88)=x0;
M32(ecx,104)=eax;
x0=MV(ecx,144);
M32(ecx,16)=0x0u;
M32(ecx,428)=0x0u;
MV(ecx,108)=x0;
x0=MV(ecx,160);
MV(ecx,124)=x0;
M32(ecx,140)=eax;
eax=0x1u;
M16(ecx,348)=(u16)eax;
eax=M32(ecx,294);
M32(ecx,298)=eax;
M32(ecx,290)=eax;
eax=M32(ecx,0);
eax=M32(eax,652);
{u32 t=eax;CP(0x1c177db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c177f5;}
L1c177e2:;
ecx=M32(esi,160);
{u8 a=M8(ecx,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c178bf;}
L1c177f5:;
eax=M32(esi,160);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,340));
eax=M32(ebp-0x10u,0);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
{u32 t=(eax),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)|b);}
L1c1780c:;
edx=M16(esi,132);
ecx=M32(esi,140);
eax=M32(ecx+edx*8-0x20u,0);
ecx=M32(ecx+edx*8-0x1cu,0);
M32(esi,68)=eax;
M32(esi,72)=ecx;
edx=M16(esi,132);
ecx=M32(esi,140);
eax=M32(ecx+edx*8-0x18u,0);
ecx=M32(ecx+edx*8-0x14u,0);
M32(esi,76)=eax;
M32(esi,80)=ecx;
edx=M16(esi,132);
ecx=M32(esi,140);
eax=M32(ecx+edx*8-0x10u,0);
ecx=M32(ecx+edx*8-0xcu,0);
M32(esi,184)=eax;
M32(esi,188)=ecx;
edx=M16(esi,132);
ecx=M32(esi,140);
eax=M32(ecx+edx*8-0x8u,0);
ecx=M32(ecx+edx*8-0x4u,0);
M32(esi,192)=eax;
eax=M32(ebp-0x4u,0);
M32(esi,196)=ecx;
{u32 a=M32(eax,64),b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c178bd;}
L1c1788d:;
eax=M32(esi,160);
eax=M32(eax,632);
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c178a4;}
L1c1789d:;
edx=0xffffffe8u;
goto L1c178ad;
L1c178a4:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c178bd;}
L1c178a8:;
edx=0x18u;
L1c178ad:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+0x38u;
CP(0x1c178ba)g_esp=esp;eax=f_1bdf100(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c178bd:;
eax=0;
L1c178bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c178d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c178d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
ecx=M32(ebx,68);
edi=edi+0x38u;
edx=M32(ebx,72);
M32(ebp-0xcu,0)=edi;
esi=(u32)(i32)(i16)M16(edi,2);
eax=M32(edi,4);
M32(eax+esi*8,0)=ecx;
M32(eax+esi*8,4)=edx;
eax=M32(edi,4);
ecx=M32(ebx,76);
edx=M32(ebx,80);
M32(eax+esi*8,8)=ecx;
M32(eax+esi*8,12)=edx;
eax=M32(edi,4);
ecx=M32(ebx,184);
edx=M32(ebx,188);
M32(eax+esi*8,16)=ecx;
M32(eax+esi*8,20)=edx;
eax=M32(edi,4);
ecx=M32(ebx,192);
edx=M32(ebx,196);
M32(eax+esi*8,24)=ecx;
M32(eax+esi*8,28)=edx;
eax=M32(edi,8);
M8(esi+eax,0)=0x0u;
eax=M32(edi,8);
M8(esi+eax,1)=0x0u;
eax=M32(edi,8);
M8(esi+eax,2)=0x0u;
eax=M32(edi,8);
M8(esi+eax,3)=0x0u;
esi=esi+0x4u;
ecx=M32(ebx,0);
M32(ebp-0x1cu,0)=esi;
{u8 a=M8(ecx,672),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17986;}
L1c1796e:;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c17978)g_esp=esp;eax=f_1c230b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c17c4a;}
L1c17986:;
{u8 a=M8(ebx,16),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c179bd;}
L1c1798c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebx+124);
edx=edi;
CP(0x1c1799a)g_esp=esp;eax=f_1c174c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,132);
eax=(eax*8+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,144);esp-=4;M32(esp,0)=t;}
CP(0x1c179ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L1c179bd:;
esi=M32(ebx,0);
ecx=0x3e8u;
edx=M32(ebx,4);
edi=M32(edi,4);
M32(ebp-0x10u,0)=esi;
eax=M32(esi,20);
M32(ebp-0x8u,0)=eax;
eax=M16(edx,44);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=ecx;
eax=(edi+eax*8);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,96);
{u32 a=M32(eax,64),b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
if((fa!=fb)){goto L1c17b4d;}
L1c179fc:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17ab1;}
L1c17a04:;
eax=M32(ebx,20);
esi=0;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=eax;
eax=0;
M32(ebp-0x4u,0)=0x0u;
L1c17a18:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17a96;}
L1c17a1c:;
edx=(esi+0x2a39a30u);
CP(0x1c17a27)g_esp=esp;eax=f_1c20560(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17a90;}
L1c17a2b:;
eax=M32(esi+0x2a39a50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17a3a;}
L1c17a35:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c17a90;}
L1c17a3a:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17a90;}
L1c17a41:;
edx=(esi+0x2a39a54u);
ecx=eax;
CP(0x1c17a4e)g_esp=esp;eax=f_1c206d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17a90;}
L1c17a52:;
{u32 a=M32(esi+0x2a39a74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17b3e;}
L1c17a5f:;
eax=M32(ebp-0x10u,0);
ecx=0;
edx=M32(eax,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17a87;}
L1c17a6b:;
eax=M32(edx,12);
{u32 t=M32(esi+0x2a39a74u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1c17a7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
L1c17a87:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17b3e;}
L1c17a90:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1c17a96:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x4cu;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=0xed8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c17a18;}
L1c17aa9:;
ecx=0x3e8u;
L1c17aae:;
M32(ebp-0x4u,0)=ecx;
L1c17ab1:;
{u8 a=M8(ebx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17ac3;}
L1c17ab7:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17c29;}
L1c17ac3:;
esi=M32(ebx,4);
edx=ecx;
esp-=4;M32(esp,0)=0x3e8u;
ecx=M32(esi,48);
CP(0x1c17ad5)g_esp=esp;eax=f_1bdab10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
eax=M32(esi,52);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17b61;}
L1c17aec:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c17b61;}
L1c17af4:;
eax=0x3e8u;
eax=eax-ecx;
M32(ebp-0x24u,0)=eax;
eax=(edx+edx*4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
esi=M32(ebp-0xcu,0);
ecx=esi;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
CP(0x1c17b39)g_esp=esp;eax=f_1bdf100(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c17b64;
L1c17b3e:;
eax=M32(ebp-0x4u,0)*0x4cu;
ecx=M32(eax+0x2a39a78u,0);
goto L1c17aae;
L1c17b4d:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17c29;}
L1c17b55:;
eax=M32(edx,48);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,52);
M32(ebp-0x8u,0)=eax;
L1c17b61:;
esi=M32(ebp-0xcu,0);
L1c17b64:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c17bd6;}
L1c17b69:;
esi=M32(ebp-0x18u,0);

L1c17b70:;
eax=M32(edi,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,0)=eax;
eax=M32(edi,4);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,4)=eax;
edi=edi+0x8u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c17b70;}
L1c17bd3:;
esi=M32(ebp-0xcu,0);
L1c17bd6:;
eax=M32(esi,4);
edx=M32(ebp-0x1cu,0);
ecx=M32(eax+edx*8-0x20u,0);
eax=M32(eax+edx*8-0x1cu,0);
M32(ebx,68)=ecx;
M32(ebx,72)=eax;
eax=M32(esi,4);
ecx=M32(eax+edx*8-0x18u,0);
eax=M32(eax+edx*8-0x14u,0);
M32(ebx,76)=ecx;
M32(ebx,80)=eax;
eax=M32(esi,4);
ecx=M32(eax+edx*8-0x10u,0);
eax=M32(eax+edx*8-0xcu,0);
M32(ebx,184)=ecx;
M32(ebx,188)=eax;
eax=M32(esi,4);
ecx=M32(eax+edx*8-0x8u,0);
eax=M32(eax+edx*8-0x4u,0);
M32(ebx,192)=ecx;
M32(ebx,196)=eax;
L1c17c29:;
{u8 a=M8(ebx,16),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17c47;}
L1c17c2f:;
{u32 t=(ebx+132),b=0x4u;M16(t,0)=(u16)(M16(t,0)+b);}
edx=(edx&0xffffff00u)|(u8)(0);
ecx=ebx;
CP(0x1c17c40)g_esp=esp;eax=f_1c17530(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c17c47:;
eax=M32(ebp-0x20u,0);
L1c17c4a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c17c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c17c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,4));
eax=M32(ecx,24);
M32(ebp-0x8u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx,22));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)edi);
{u8 b=0xc8u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
esi=(eax+edi*8);
M16(ebp-0x2u,0)=(u16)ecx;
M32(ebp-0x28u,0)=esi;
M16(ebp-0x2au,0)=(u16)ecx;
M8(ebp,15)=(u8)edx;
if(((i8)fr==0)){goto L1c17cb5;}
L1c17c9c:;
edx=(ebx+16);
ecx=(ebp-0x2cu);
CP(0x1c17ca7)g_esp=esp;eax=f_1bdefd0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2au,0));
esi=M32(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,15));
M16(ebp-0x2u,0)=(u16)eax;
L1c17cb5:;
eax=M16(ebx,4);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17cf9;}
L1c17cbd:;
ecx=M32(ebx,8);
edx=M32(ebx,12);
ecx=ecx+M32(ebp,8);
edx=edx+edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c17ced;}
L1c17ccc:;
edi=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(edi,22);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c17ced;}
L1c17cd7:;
eax=M32(edi,24);
edi=M32(eax+ecx*8,0);
ecx=M32(eax+ecx*8,4);
edi=edi-M32(eax+edx*8,0);
ecx=ecx-M32(eax+edx*8,4);
goto L1c17e00;
L1c17ced:;
eax=0x15u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c17cf9:;
edi=M32(ebx,8);
ecx=M32(ebx,12);
M32(ebp,12)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c17d11;}
L1c17d09:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17e22;}
L1c17d11:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c17d8a;}
L1c17d15:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17d8a;}
L1c17d1c:;
edx=M32(ebx,20);
ecx=M32(ebx,16);
CP(0x1c17d27)g_esp=esp;eax=f_1bdaaa0(ecx,edx);esp+=4;
edx=M32(ebx,24);
ecx=M32(ebx,28);
M32(ebp-0xcu,0)=eax;
CP(0x1c17d35)g_esp=esp;eax=f_1bdaaa0(ecx,edx);esp+=4;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp-0xcu,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
edi=M32(ebp-0x10u,0);
M32(ebp,12)=edi;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=ecx;
L1c17d8a:;
eax=M32(ebp-0x18u,0);
{u8 a=M8(eax,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c17e00;}
L1c17d93:;
ecx=M32(eax,4);
eax=M32(ecx,48);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,52);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x8000u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp,12)=eax;
{u8 a=M8(ebx,4),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(((i8)fr==0)){goto L1c17e00;}
L1c17df4:;
edi=edi+0x20u;
ecx=ecx+0x20u;
edi=edi&0xffffffc0u;
ecx=ecx&0xffffffc0u;
L1c17e00:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c17e08;}
L1c17e04:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17e22;}
L1c17e08:;
ebx=(u32)(i32)(i16)M16(ebp-0x2u,0);
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c17e22;}
L1c17e12:;
{u32 t=(esi),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(esi+8);
{u32 t=(esi-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u16)edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c17e12;}
L1c17e22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c17e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c17e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,12);
edx=(u32)(i32)(i16)M16(ebx,22);
{u32 a=edx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c17e70;}
L1c17e4a:;
eax=(u32)(i32)(i16)M16(ebx,58);
eax=(eax+edx*2);
eax=eax+0x4u;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c17e70;}
L1c17e59:;
esp-=4;M32(esp,0)=0x0u;
edx=edx+0x4u;
ecx=ebx;
CP(0x1c17e65)g_esp=esp;eax=f_1bdb050(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c18049;}
L1c17e70:;
edi=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,24);
ecx=M32(esi,68);
edx=M32(esi,72);
M32(eax+edi*8,0)=ecx;
M32(eax+edi*8,4)=edx;
edi=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,24);
ecx=M32(esi,76);
edx=M32(esi,80);
M32(eax+edi*8,8)=ecx;
M32(eax+edi*8,12)=edx;
edi=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,24);
ecx=M32(esi,184);
edx=M32(esi,188);
M32(eax+edi*8,16)=ecx;
M32(eax+edi*8,20)=edx;
edi=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,24);
ecx=M32(esi,192);
edx=M32(esi,196);
M32(eax+edi*8,24)=ecx;
M32(eax+edi*8,28)=edx;
ecx=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,28);
M8(ecx+eax,0)=0x0u;
ecx=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,28);
M8(ecx+eax,1)=0x0u;
ecx=(u32)(i32)(i16)M16(ebx,22);
eax=M32(ebx,28);
M8(ecx+eax,2)=0x0u;
eax=M32(ebx,28);
ecx=(u32)(i32)(i16)M16(ebx,22);
M8(ecx+eax,3)=0x0u;
edi=M32(esi,24);
ebx=M32(esi,168);
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c17f61;}
L1c17f0e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c17f16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c17f66;}
L1c17f1d:;
edx=(ebp-0x4u);
M32(edi,8)=ebx;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1c17f31)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(u16)eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c18049;}
L1c17f3f:;
eax=M32(esi,0);
{u16 a=(u16)ebx,b=M16(eax,286);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c18050;}
L1c17f4e:;
edx=ebx;
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c17f72;}
L1c17f55:;
eax=0x16u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c17f61:;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c17f1d;}
L1c17f66:;
eax=0x55u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c17f72:;
ecx=M32(esi,160);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
eax=M32(ecx,388);
M32(ebp-0x4u,0)=eax;
eax=(ecx+392);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1c17f96)g_esp=esp;eax=f_1c1af40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,160);
esp=esp+0xcu;
edx=M16(ebp-0x4u,0);
M32(ecx,388)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c18049;}
L1c17fb1:;
eax=M32(esi,160);
ecx=edi;
edx=M32(edi,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,392);esp-=4;M32(esp,0)=t;}
CP(0x1c17fc8)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c18049;}
L1c17fcf:;
eax=M32(esi,160);
ecx=M32(esi,8);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,392);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,136)=eax;
ecx=(esi+124);
eax=M32(esi,8);
M32(eax,140)=ebx;
edx=M32(esi,12);
edx=edx+0x14u;
CP(0x1c18001)g_esp=esp;eax=f_1c174c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(esi,132);
edi=0;
esp=esp+0x8u;
ecx=0;
edx=eax;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c18036;}
L1c18016:;

L1c18020:;
eax=M32(esi,148);
{u32 t=(eax+ecx),b=0xe7u;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M16(esi,132);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c18020;}
L1c18036:;
eax=(edx+4);
ecx=esi;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M16(esi,132)=(u16)eax;
CP(0x1c18049)g_esp=esp;eax=f_1c17530(ecx,edx);esp+=4;edx=RG(edx);
L1c18049:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c18050:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c17fb1;}
L1c18059:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

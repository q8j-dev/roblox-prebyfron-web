#include "web.h"
u32 f_7efcb0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_84e4d0(u32,u32);
u32 f_851b00(u32,u32);
u32 f_8987c0(u32,u32);
u32 f_9f5640(u32,u32);
u32 f_104f890(u32,u32);
u32 f_104fce0(u32,u32);
u32 f_104fd90(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_104f890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L104f890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104f8e2;}
L104f8b3:;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104f8db;}
L104f8ba:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L104f8db;}
L104f8c4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x104f8ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L104f8db;}
L104f8d4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x104f8db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L104f8db:;
edi=edi+0xcu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L104f8b3;}
L104f8e2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_104f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L104f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104f955;}
L104f922:;
edx=M32(esi,16);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x104f92b)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
esp=esp+0x4u;
eax=M32(esi,20);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x104f940)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
L104f955:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_104f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L104f970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104f9a5;}
L104f97c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x104f985)g_esp=esp;eax=f_104f890(ecx,edx);esp+=4;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x104f9a5)g_esp=esp;eax=f_9f5640(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L104f9a5:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(edi,0)=ecx;
eax=(eax+eax*2);
eax=(ecx+eax*4);
M32(edi,4)=eax;
eax=M32(ebp,16);
eax=(eax+eax*2);
eax=(ecx+eax*4);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_104f9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L104f9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x380e1dcu;
if(((i8)fr==0)){goto L104fa07;}
L104f9f7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x104fa04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L104fa07:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_104fa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L104fa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x380e1c8u;
if(((i8)fr==0)){goto L104fa57;}
L104fa47:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x104fa54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L104fa57:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_104fa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L104fa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fad0;}
L104fa80:;
ecx=esi;
edx=(eax+4);
esp-=4;M32(esp,0)=edi;
edi=(esi+8);
ecx=ecx-eax;

L104fa90:;
eax=M32(edx-0x4u,0);
edx=(edx+12);
M32(esi,0)=eax;
edi=(edi+12);
M32(ecx+edx-0xcu,0)=0x0u;
esi=esi+0xcu;
M32(edi-0xcu,0)=0x0u;
eax=M32(edx-0xcu,0);
M32(ecx+edx-0xcu,0)=eax;
eax=M32(edx-0x8u,0);
M32(edi-0xcu,0)=eax;
eax=(edx-0x4u);
M32(edx-0xcu,0)=0x0u;
M32(edx-0x8u,0)=0x0u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L104fa90;}
L104facf:;
edi=M32(esp,0);esp+=4;
L104fad0:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x104fada)g_esp=esp;eax=f_104f890(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_104fb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L104fb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d33584u;
esp-=4;M32(esp,0)=eax;
CP(0x104fb47)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L104fb56;}
L104fb4e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L104fb56:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_104fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L104fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_104fb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L104fb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x104fb82)g_esp=esp;eax=f_84e4d0(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L104fbac;}
L104fb86:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,52);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x104fba5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L104fbac:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x104fbb6)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x104fbb6);
}
u32 f_104fbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L104fbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,52);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);CP(0x104fbd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
SG(ebx);CP(0x104fbd8)g_esp=esp;eax=f_84e4d0(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
M32(esi,0)=eax;
CP(0x104fbe2)g_esp=esp;eax=f_851b00(0,edx);esp+=4;edx=RG(edx);
ebx=eax;
eax=M32(esi,4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fbfe;}
L104fbeb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fbfb;}
L104fbef:;
eax=M32(eax,8);
ecx=(esi+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x104fbf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L104fbfb:;
M32(esi,4)=ebx;
L104fbfe:;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_104fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L104fc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x380e440u;
if(((i8)fr==0)){goto L104fc47;}
L104fc37:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x104fc44)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L104fc47:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_104fc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L104fc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
eax=(ecx+100);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edi,4);
{u32 t=eax;CP(0x104fc78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esi=eax;
edx=(ecx+100);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(edi,4);
{u32 t=edx;CP(0x104fc8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_104fca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L104fca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=ecx;
ecx=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+100);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edx,8);
{u32 t=eax;CP(0x104fcbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_104fcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L104fcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
eax=(ecx+100);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edx,4);
{u32 t=eax;CP(0x104fcd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_104fce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L104fce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,100);
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fd1d;}
L104fcf6:;
{u32 t=(edi+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fd13;}
L104fd0b:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L104fd1d;
L104fd13:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fd1d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fd1d:;
eax=M32(ebx,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fd4b;}
L104fd24:;
{u32 t=(edi+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fd41;}
L104fd39:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L104fd4b;
L104fd41:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fd4b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fd4b:;
eax=M32(ebx,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fd7f;}
L104fd52:;
{u32 t=(edi+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fd75;}
L104fd67:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L104fd75:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fd7f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fd7f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_104fd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L104fd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fdcd;}
L104fda6:;
{u32 t=(ebx+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fdc3;}
L104fdbb:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L104fdcd;
L104fdc3:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fdcd)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fdcd:;
eax=M32(edi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fdfb;}
L104fdd4:;
{u32 t=(ebx+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x10u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fdf1;}
L104fde9:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L104fdfb;
L104fdf1:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fdfb)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fdfb:;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fe35;}
L104fe02:;
{u32 t=(ebx+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x20u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,12)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104fe2b;}
L104fe17:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(M8(edi,100));
M8(esi,1)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L104fe2b:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fe35)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104fe35:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,100));
edi=M32(esp,0);esp+=4;
M8(esi,1)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_104fe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L104fe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16)*0x34u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx+M32(eax,8);
esi=esi+M32(edi,0);
eax=(eax&0xffff0000u)|(u16)(M16(edi,12));
M16(esi,2)=(u16)eax;
M8(esi,0)=0x0u;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fe83;}
L104fe7c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x104fe83)g_esp=esp;eax=f_104fce0(ecx,0);esp+=12;edx=RG(edx);
L104fe83:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104fed3;}
L104fe8a:;
ecx=M32(ebx,28);
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L104feca;}
L104fe92:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L104fed3;}
L104fe97:;
{u32 t=(edi+12),b=0x44u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+4);
{u32 t=(esi),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=M32(esi,8);
M32(ebp,16)=eax;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104feb9;}
L104feac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L104feb9:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x104fec3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L104feca:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x104fed3)g_esp=esp;eax=f_104fd90(ecx,0);esp+=12;edx=RG(edx);
L104fed3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_104fee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L104fee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
edx=(eax+eax*2);
eax=M32(ebp,8);
eax=M32(eax,20);
esi=(eax+edx*4);
edx=M32(ebp,12);
eax=(eax&0xffff0000u)|(u16)(M16(ecx,12));
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,0);
M16(edx,2)=(u16)eax;
M8(edx,0)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L104ff69;}
L104ff0d:;
switch(eax){case 0:goto L104ff14;case 1:goto L104ff20;case 2:goto L104ff2e;case 3:goto L104ff3c;default:BADJMP(0x104ff0d,eax);}
L104ff14:;
esi=M32(esi,4);
{u32 t=(ecx+12),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx),b=0x80u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L104ff46;
L104ff20:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x104ff29)g_esp=esp;eax=f_104fce0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L104ff2e:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x104ff37)g_esp=esp;eax=f_104fd90(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L104ff3c:;
esi=M32(esi,4);
{u32 t=(ecx+12),b=0x44u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L104ff46:;
eax=M32(edx,8);
ecx=(edx+4);
M32(ebp,16)=esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104ff5f;}
L104ff54:;
M32(eax,0)=esi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L104ff5f:;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x104ff69)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L104ff69:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_104ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L104ff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=0x4u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
ecx=M32(eax,12);
SG(ebx);CP(0x104ffb0)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=(ebx+12);
esi=eax;
ecx=(ebp-0x10u);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L104ffce;}
L104ffbc:;
esi=0;
M32(ebp-0x4u,0)=esi;
ecx=M32(edi,0);
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104ffce;}
L104ffc9:;
SG(ebx);CP(0x104ffce)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L104ffce:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104ffe0;}
L104ffd9:;
ecx=esi;
SG(ebx);CP(0x104ffe0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L104ffe0:;
eax=M32(ebx,4);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x104ffef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

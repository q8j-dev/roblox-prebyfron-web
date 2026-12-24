#include "web.h"
u32 f_26a0570(u32,u32);
u32 f_1c80430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c80430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
ecx=(u32)(i32)(i16)M16(edx,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esi=M32(eax,84);
eax=(u32)(i32)(i16)M16(edx,16);
eax=eax*M32(esi,32);
ecx=ecx*M32(esi,0);
ebx=(eax+ecx);
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(edx,18);
ebx=ebx+0x4u;
eax=eax*M32(esi,36);
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*M32(esi,4);
edi=(eax+ecx);
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(edx,20);
eax=eax*M32(esi,40);
M32(ebp-0x10u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*M32(esi,8);
M32(ebp,16)=edi;
M32(ebp,12)=ecx;
ecx=ecx+eax;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edx,6);
eax=eax*M32(esi,12);
M32(ebp,8)=eax;
eax=(u32)(i32)(i16)M16(edx,22);
eax=eax*M32(esi,44);
esi=M32(ebp,8);
edx=(eax+esi);
esi=esi-eax;
eax=M32(ebp,20);
M32(ebp,8)=esi;
esi=(ecx+ebx);
ebx=ebx-ecx;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp,16)*0x187eu;
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp-0x8u,0)=eax;
eax=(edx+edi);
edi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+edi;
edi=edi-eax;
eax=(ecx+esi);
esi=esi-ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp-0x8u,0);
M8(edx,0)=(u8)eax;
eax=M8(esi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+edi);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edi;
eax=eax&0x3ffu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(eax,4);
edi=M32(ebp-0xcu,0);
eax=M32(ebp,12);
edi=edi+0x4u;
ecx=M32(ebp-0x10u,0)*0x187eu;
ebx=ebx+M32(ebp,24);
M32(ebp,16)=ebx;
edx=(eax+edi);
ebx=M32(ebp-0x4u,0);
edi=edi-eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(ebp,8);
eax=eax+M32(ebp-0x10u,0);
esi=eax*0x1151u;
eax=M32(ebp,8)*0x3b21u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
M8(ebx,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(ebx,3)=(u8)eax;
eax=(edi+esi);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
eax=eax&0x3ffu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ecx,0);
M8(ebx,1)=(u8)eax;
eax=M8(edi+ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,2)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c805d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c805d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,292);
eax=M32(ebp,12);
edx=M32(eax,84);
eax=M32(ebp,20);
edi=M32(eax,0);
eax=M32(ebp,16);
edi=edi+M32(ebp,24);
esi=(u32)(i32)(i16)M16(eax,0);
ecx=(u32)(i32)(i16)M16(eax,2);
esi=esi*M32(edx,0);
ecx=ecx*M32(edx,4);
esi=esi+0x4u;
eax=(ecx+esi);
esi=esi-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,128);
M8(edi,0)=(u8)eax;
eax=M8(esi+ebx,128);
M8(edi,1)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c80640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c80640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x248u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp-0x10u,0)=eax;
edi=edi+0x20u;
eax=(ebp-0x228u);
M32(ebp-0x28u,0)=edi;
M32(ebp,8)=eax;
eax=M32(ebp,12);
M32(ebp-0x48u,0)=0x8u;
esi=M32(eax,84);
esi=esi+0x40u;
M32(ebp-0x2cu,0)=esi;
L1c80680:;
eax=(u32)(i32)(i16)M16(edi,32);
eax=eax*M32(esi,64);
ebx=(u32)(i32)(i16)M16(edi-0x20u,0);
ebx=ebx*M32(esi-0x40u,0);
ecx=eax*0x29cfu;
eax=eax*0x1151u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
edx=(ecx+ebx);
M32(ebp-0x24u,0)=edx;
edx=ebx;
edx=edx-ecx;
ecx=(eax+ebx);
ebx=ebx-eax;
M32(ebp-0x18u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,0);
edx=edx*M32(esi,0);
edi=(u32)(i32)(i16)M16(edi,64);
edi=edi*M32(esi,128);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
eax=edx;
esi=edx*0x1ccdu;
eax=eax-edi;
ecx=eax*0x8d4u;
ebx=eax*0x2c63u;
eax=edx*0x133eu;
M32(ebp,16)=ecx;
edx=M32(ebp,16);
esi=esi+M32(ebp,16);
ecx=edi*0x5203u;
ecx=ecx+ebx;
ebx=ebx-eax;
eax=edi*0x1050u;
edi=M32(ebp-0x24u,0);
edx=edx-eax;
eax=(edi+ecx);
edi=edi-ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=edi;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
edi=(u32)(i32)(i16)M16(esi,16);
eax=(ecx+ebx);
ecx=ecx-ebx;
ebx=(u32)(i32)(i16)M16(esi,80);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=(edx+ecx);
ecx=ecx-edx;
edx=(u32)(i32)(i16)M16(esi-0x10u,0);
M32(ebp-0x40u,0)=eax;
eax=(u32)(i32)(i16)M16(esi,48);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
eax=eax*M32(ecx,96);
edx=edx*M32(ecx-0x20u,0);
edi=edi*M32(ecx,32);
ebx=ebx*M32(ecx,160);
M32(ebp-0x14u,0)=eax;
ecx=(eax+edx);
eax=(edi+edx);
eax=eax*0x2b4eu;
M32(ebp,16)=eax;
eax=ecx*0x27e9u;
M32(ebp,12)=eax;
eax=(ebx+edx);
esi=eax*0x22fcu;
eax=edx;
eax=eax-ebx;
eax=eax*0x1cb6u;
M32(ebp-0x30u,0)=esi;
M32(ebp-0xcu,0)=eax;
eax=ecx*0x1555u;
M32(ebp-0x4u,0)=eax;
eax=edx;
eax=eax-edi;
eax=eax*0xd23u;
M32(ebp-0x8u,0)=eax;
ecx=M32(ebp-0x8u,0);
eax=edx*0x492au;
esi=esi-eax;
eax=edx*0x3abeu;
edx=M32(ebp-0x14u,0);
esi=esi+M32(ebp,12);
esi=esi+M32(ebp,16);
ecx=ecx-eax;
eax=(edx+edi);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0xcu,0);
M32(ebp-0x44u,0)=ecx;
ecx=eax*0x470u;
eax=edi*0x24du;
eax=eax+ecx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edx*0x2406u;
edx=edx-edi;
edx=edx*0x2d09u;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0)*0x1886u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
ecx=ecx-eax;
eax=edi*0x3f1au;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+ebx;
ecx=edi*0xffffd817u;
eax=eax+edx;
edx=edi*0xffffeaabu;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx*0x6485u;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+edi);
ecx=eax*0xffffd4b2u;
eax=ebx*0x2218u;
ebx=ebx-edi;
edi=M32(ebp,8);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
eax=eax+edx;
edx=M32(ebp-0x30u,0);
edx=edx+eax;
eax=ebx*0xd23u;
ebx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp-0x38u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi-0x20u,0)=eax;
eax=edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,448)=ecx;
ecx=M32(ebp,16);
eax=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,0)=eax;
eax=edi;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(eax,416)=esi;
esi=M32(ebp-0x3cu,0);
eax=(esi+ecx);
esi=esi-ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,32)=eax;
eax=edi;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(eax,384)=esi;
ecx=M32(ebp-0x40u,0);
esi=edi;
edi=M32(ebp-0x4u,0);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edx);
ecx=ecx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x20u,0);
M32(esi,352)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,64)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,320)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,96)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp-0x28u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+0x2u;
M32(esi,288)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,128)=eax;
M32(ebp-0x28u,0)=edi;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,256)=edx;
edx=M32(ebp-0x24u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,160)=eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,192)=eax;
M32(esi,224)=edx;
esi=M32(ebp-0x2cu,0);
esi=esi+0x4u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=esi;
if((fa!=fb)){goto L1c80680;}
L1c8095c:;
ecx=0;
eax=(ebp-0x230u);
M32(ebp,12)=ecx;
L1c80967:;
edx=M32(ebp,20);
esi=M32(eax,0);
ebx=M32(eax-0x18u,0);
ebx=ebx+0x10u;
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,24);
edx=M32(eax-0x10u,0);
M32(ebp,8)=ecx;
ecx=(esi+edx);
edx=edx*0x187eu;
edi=ecx*0x1151u;
ecx=esi*0x3b21u;
edx=edx+edi;
edi=edi-ecx;
ecx=M32(eax-0x8u,0);
esi=(ecx+ebx);
ebx=ebx-ecx;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
esi=esi-edx;
edx=M32(eax-0xcu,0);
M32(ebp-0x40u,0)=ecx;
ecx=(edi+ebx);
ebx=ebx-edi;
M32(ebp-0x3cu,0)=ecx;
edi=M32(eax,4);
edx=edx+edi;
M32(ebp-0x30u,0)=esi;
esi=M32(eax-0x4u,0);
M32(ebp-0x38u,0)=ebx;
ebx=M32(eax-0x14u,0);
esi=esi+ebx;
ecx=(esi+edx);
ecx=ecx*0x25a1u;
M32(ebp,16)=ecx;
ecx=edx*0x3ec5u;
edx=M32(ebp,16);
edx=edx-ecx;
ecx=esi*0xc7cu;
esi=M32(ebp,16);
M32(ebp-0x44u,0)=edx;
esi=esi-ecx;
ecx=(ebx+edi);
edi=edi*0x98eu;
ecx=ecx*0xffffe333u;
edi=edi+edx;
edx=ebx*0x300bu;
ebx=M32(eax-0xcu,0);
edi=edi+ecx;
M32(ebp-0x34u,0)=edi;
edi=M32(eax-0x4u,0);
edx=edx+esi;
edx=edx+ecx;
ecx=(ebx+edi);
edi=edi*0x41b3u;
ecx=ecx*0xffffadfdu;
edi=edi+esi;
esi=ebx*0x6254u;
ebx=M32(ebp-0x40u,0);
edi=edi+ecx;
M32(ebp,16)=edi;
edi=M32(ebp-0x10u,0);
esi=esi+M32(ebp-0x44u,0);
esi=esi+ecx;
ecx=(edx+ebx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx-edx;
edx=M32(ebp-0x3cu,0);
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edi,0);
edi=M32(ebp,8);
M8(edi,0)=(u8)ecx;
edi=M32(ebp-0x10u,0);
ecx=M8(ebx+edi,0);
ebx=M32(ebp,8);
M8(ebx,7)=(u8)ecx;
ecx=(edx+esi);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=(eax+32);
edx=edx-esi;
esi=edi;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+edi,0);
edi=M32(ebp,16);
M8(ebx,1)=(u8)ecx;
ecx=M8(edx+esi,0);
edx=M32(ebp-0x38u,0);
M8(ebx,6)=(u8)ecx;
ecx=(edx+edi);
edx=edx-edi;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+esi,0);
M8(ebx,2)=(u8)ecx;
ecx=M8(edx+esi,0);
edx=M32(ebp-0x34u,0);
M8(ebx,5)=(u8)ecx;
ebx=M32(ebp-0x30u,0);
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+esi,0);
esi=M32(ebp,8);
M8(esi,3)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
ecx=M8(ebx+ecx,0);
M8(esi,4)=(u8)ecx;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c80967;}
L1c80b03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c80b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c80b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1c8u;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
edx=edx+0x20u;
M32(ebp-0x10u,0)=0x7u;
eax=M32(eax,292);
eax=eax-0xffffff80u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x1acu);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,84);
ecx=ecx+0x40u;
M32(ebp-0x4u,0)=ecx;
L1c80b50:;
eax=(u32)(i32)(i16)M16(edx,32);
eax=eax*M32(ecx,64);
edi=(u32)(i32)(i16)M16(edx-0x20u,0);
edi=edi*M32(ecx-0x40u,0);
esi=eax*0x28c6u;
edx=eax*0xa12u;
ecx=eax*0x1c37u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x400u;
ebx=edi;
ebx=ebx-ecx;
ecx=ecx+ecx;
eax=(esi+edi);
M32(ebp-0x24u,0)=eax;
eax=(edx+edi);
M32(ebp-0x20u,0)=eax;
eax=(edx+edx);
ecx=ecx-eax;
eax=(esi+esi);
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esi=(u32)(i32)(i16)M16(ecx,0);
esi=esi*M32(eax,0);
ecx=(u32)(i32)(i16)M16(ecx,64);
ecx=ecx*M32(eax,128);
edx=esi*0x8bdu;
eax=(ecx+esi);
edi=eax*0x2362u;
eax=ecx*0x3704u;
edx=edx+edi;
edi=edi-eax;
eax=ecx*0x2c1fu;
ecx=esi*0x13a3u;
esi=M32(ebp-0x24u,0);
ecx=ecx-eax;
eax=(edx+esi);
esi=esi-edx;
M32(ebp-0x34u,0)=eax;
edx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=esi;
eax=(edi+edx);
edx=edx-edi;
M32(ebp-0x38u,0)=eax;
eax=(ecx+ebx);
ebx=ebx-ecx;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x28u,0)=ebx;
edi=(u32)(i32)(i16)M16(edx-0x10u,0);
edi=edi*M32(ecx-0x20u,0);
eax=(u32)(i32)(i16)M16(edx,48);
eax=eax*M32(ecx,96);
ebx=(u32)(i32)(i16)M16(edx,16);
ebx=ebx*M32(ecx,32);
edx=(u32)(i32)(i16)M16(edx,80);
edx=edx*M32(ecx,160);
M32(ebp-0x18u,0)=eax;
M32(ebp,8)=edi;
ecx=(eax+edi);
esi=edx;
eax=(ebx+edi);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax*0x2ab7u;
M32(ebp,16)=eax;
eax=ecx*0x2652u;
ecx=ecx*0x1814u;
M32(ebp,12)=eax;
eax=edi*0x2410u;
edi=esi;
M32(ebp-0x1cu,0)=ecx;
edi=edi-eax;
eax=M32(ebp,8)*0x21f5u;
edi=edi+M32(ebp,12);
edi=edi+M32(ebp,16);
ecx=ecx-eax;
eax=M32(ebp,8);
eax=eax-ebx;
M32(ebp,8)=eax;
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=esi;
eax=eax*0xef2u;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=eax-esi;
ecx=ecx+eax;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+ebx;
M32(ebp-0x2cu,0)=ecx;
eax=eax*0x511u;
edx=edx-eax;
eax=ebx*0xd92u;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x18u,0)*0x4bf7u;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-eax;
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x18u,0);
eax=edx;
eax=eax-ebx;
ecx=eax*0x2cf8u;
eax=edx*0x361au;
esi=esi-eax;
eax=ebx*0x1599u;
ebx=M32(ebp,8);
esi=esi+ecx;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-edx;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x8u,0);
eax=eax+ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(ebp-0x34u,0);
esi=esi+eax;
eax=(ecx+edi);
ecx=ecx-edi;
edi=edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x1cu,0)=eax;
edx=M32(ebp-0x38u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,336)=ecx;
ecx=M32(ebp,16);
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,308)=edx;
edx=M32(ebp-0x3cu,0);
M32(edi,0)=eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x40u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,28)=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ebx+ecx);
M32(edi,280)=edx;
edx=M32(ebp-0x28u,0);
ecx=ecx-ebx;
M32(edi,252)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(edi,56)=eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,84)=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+esi);
M32(edi,224)=edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
M32(edi,112)=eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x24u,0);
M32(edi,196)=ecx;
ecx=M32(ebp-0x2cu,0);
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0x4u;
M32(edi,168)=edx;
edx=M32(ebp-0x14u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x2u;
M32(edi,140)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edi;
if((fa!=fb)){goto L1c80b50;}
L1c80db6:;
ecx=0;
eax=(ebp-0x1b8u);
M32(ebp-0x10u,0)=ecx;
L1c80dc1:;
edx=M32(ebp,20);
ebx=M32(eax,0);
edi=M32(eax-0x8u,0);
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,24);
M32(ebp-0x28u,0)=ecx;
ecx=M32(eax-0x10u,0);
ecx=ecx+0x10u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=ebx;
ecx=ecx-M32(eax,8);
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebp-0x4u,0);
ecx=ebx*0x3aebu;
M32(ebp,16)=edx;
edx=M32(eax,8);
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,16);
ecx=ecx+esi;
ecx=ecx+M32(ebp,12);
M32(ebp,16)=ecx;
ecx=(edx+edi);
ebx=ebx-ecx;
esi=ecx*0x28c6u;
ecx=edx*0x27du;
esi=esi+M32(ebp,12);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(eax-0x4u,0);
edi=M32(eax,4);
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(eax-0xcu,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+esi);
ebx=ecx*0x1defu;
ecx=esi;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,8)=ebx;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=ecx;
ecx=(edi+esi);
esi=M32(ebp-0x2cu,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
edi=M32(ebp-0xcu,0);
ebx=ebx+edx;
ecx=ecx+edx;
edx=M32(ebp-0x8u,0);
esi=esi+ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+edi,0);
edi=M32(ebp-0x28u,0);
M8(edi,0)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
ecx=M8(edx+ecx,0);
M8(edi,6)=(u8)ecx;
ecx=M32(ebp,8);
ecx=(ebx+ecx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edx=M32(ebp-0xcu,0);
eax=(eax+28);
ebx=ebx-M32(ebp,8);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edx,0);
M8(edi,1)=(u8)ecx;
ecx=edx;
edx=M32(ebp-0x4u,0);
ecx=M8(ebx+ecx,0);
ebx=M32(ebp-0xcu,0);
M8(edi,5)=(u8)ecx;
ecx=(edx+esi);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-esi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+ebx,0);
M8(edi,2)=(u8)ecx;
ecx=M8(edx+ebx,0);
M8(edi,4)=(u8)ecx;
ecx=M32(ebp,12);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
ecx=M8(ecx+ebx,0);
M8(edi,3)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c80dc1;}
L1c80f42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c80f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c80f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x158u;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax,292);
edx=edx+0x20u;
eax=(ebp-0x140u);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x2cu,0)=eax;
ebx=ebx-0xffffff80u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x30u,0)=0x6u;
esi=M32(eax,84);
esi=esi+0x40u;
M32(ebp-0x8u,0)=esi;
L1c80f90:;
eax=(u32)(i32)(i16)M16(edx,32);
eax=eax*M32(esi,64);
edi=(u32)(i32)(i16)M16(edx-0x20u,0);
edi=edi*M32(esi-0x40u,0);
edx=(u32)(i32)(i16)M16(edx,0);
edx=edx*M32(esi,0);
eax=eax*0x2731u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x400u;
ebx=edi;
esi=edx*0x2bb6u;
ebx=ebx-eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edi;
ecx=(eax+edi);
eax=M32(ebp-0x4u,0);
M32(ebp,12)=ecx;
ecx=(u32)(i32)(i16)M16(eax,64);
eax=M32(ebp-0x8u,0);
ecx=ecx*M32(eax,128);
eax=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+eax;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp,12);
eax=(ecx+esi);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
edi=edi+eax;
esi=esi-edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x38u,0)=edi;
eax=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ebx;
ebx=(u32)(i32)(i16)M16(esi-0x10u,0);
ebx=ebx*M32(edx-0x20u,0);
eax=(u32)(i32)(i16)M16(esi,48);
eax=eax*M32(edx,96);
ecx=(u32)(i32)(i16)M16(esi,16);
ecx=ecx*M32(edx,32);
edi=(u32)(i32)(i16)M16(esi,80);
edi=edi*M32(edx,160);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ebx;
edx=ecx*0x29cfu;
esi=ecx*0xffffeeafu;
M32(ebp-0x34u,0)=ecx;
ecx=(ebx+eax);
ebx=ebx*0x8f7u;
eax=(ecx+edi);
eax=eax*0x1b8du;
M32(ebp,16)=eax;
eax=ecx*0x85bu;
ecx=M32(ebp-0x28u,0);
eax=eax+M32(ebp,16);
ebx=ebx+eax;
M32(ebp-0xcu,0)=eax;
eax=(edi+ecx);
ebx=ebx+edx;
eax=eax*0xffffde8bu;
M32(ebp,8)=eax;
eax=ecx*0x2f50u;
ecx=M32(ebp,8);
ecx=ecx-eax;
eax=edi*0x32c6u;
ecx=ecx+esi;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x24u,0)*0xffffea5cu;
eax=eax-edx;
edx=M32(ebp,16);
eax=eax+edx;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi*0x3f74u;
ecx=ecx-eax;
ecx=ecx+esi;
edx=edx+ecx;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
ecx=ecx-edi;
esi=esi-M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp,16)=edx;
eax=(esi+ecx);
ecx=ecx*0x187eu;
edx=eax*0x1151u;
eax=esi*0x3b21u;
esi=M32(ebp-0x38u,0);
ecx=ecx+edx;
edx=edx-eax;
eax=(esi+ebx);
esi=esi-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(ebp-0x18u,0);
M32(edi-0x18u,0)=eax;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(edi,240)=esi;
esi=M32(ebp-0x20u,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,0)=eax;
M32(edi,216)=ebx;
ebx=M32(ebp-0x1cu,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,24)=eax;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(ecx+esi);
M32(edi,192)=ebx;
esi=esi-ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x10u,0);
M32(edi,48)=eax;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(edi,168)=esi;
esi=M32(ebp-0x8u,0);
eax=(edx+ecx);
ecx=ecx-edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp,12);
esi=esi+0x4u;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,144)=ecx;
ecx=M32(ebp,16);
M32(edi,72)=eax;
M32(ebp-0x8u,0)=esi;
eax=(ecx+edx);
edx=edx-ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(edi,120)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x2u;
M32(edi,96)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L1c80f90;}
L1c81188:;
ecx=0;
eax=(ebp-0x150u);
M32(ebp,16)=ecx;
L1c81193:;
edx=M32(ebp,20);
eax=(eax+24);
edi=M32(eax-0x1cu,0);
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,24);
edx=M32(eax-0x20u,0);
M32(ebp,12)=ecx;
edx=edx+0x10u;
ecx=M32(eax-0x10u,0)*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=M32(eax-0x18u,0)*0x2731u;
M32(ebp-0x1cu,0)=edx;
edx=M32(eax-0x14u,0);
ebx=(esi+ecx);
esi=esi-ecx;
M32(ebp-0x18u,0)=esi;
esi=M32(eax-0xcu,0);
M32(ebp,8)=esi;
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+8);u32 n=13;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=(edi+esi);
edi=edi+edx;
ecx=ecx*0xbb6u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+ecx;
ecx=M32(eax-0x1cu,0);
ecx=ecx-edx;
edx=M32(ebp-0x14u,0);
ecx=ecx-esi;
esi=M32(ebp,12);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=(ebx+edi);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx-edi;
edi=M32(ebp-0x20u,0);
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edx,0);
M8(esi,0)=(u8)ecx;
ecx=M8(ebx+edx,0);
edx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x14u,0);
M8(esi,5)=(u8)ecx;
ecx=(edx+edi);
edx=edx-edi;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=ebx;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+ebx,0);
ebx=M32(ebp-0x18u,0);
M8(esi,1)=(u8)ecx;
ecx=M8(edx+edi,0);
edx=M32(ebp,8);
M8(esi,4)=(u8)ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edi,0);
M8(esi,2)=(u8)ecx;
ecx=M8(ebx+edi,0);
M8(esi,3)=(u8)ecx;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c81193;}
L1c81293:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c812a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c812a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf8u;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=M32(eax,292);
ebx=ebx+0x20u;
edx=M32(ecx,84);
eax=eax-0xffffff80u;
esp-=4;M32(esp,0)=esi;
edx=edx+0x40u;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xe4u);
M32(ebp,16)=ebx;
M32(ebp,12)=edx;
M32(ebp-0x18u,0)=0x5u;

L1c812e0:;
ecx=(u32)(i32)(i16)M16(ebx,32);
ecx=ecx*M32(edx,64);
esi=(u32)(i32)(i16)M16(ebx-0x20u,0);
esi=esi*M32(edx-0x40u,0);
edx=ecx*0x249du;
ecx=ecx*0xdfcu;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x400u;
ebx=esi;
ebx=ebx-ecx;
M32(ebp-0xcu,0)=ebx;
edi=(edx+esi);
ebx=(ecx+ecx);
M32(ebp-0x10u,0)=edi;
ecx=(edx+edx);
ebx=ebx-ecx;
ecx=M32(ebp,12);
ebx=ebx+esi;
esi=M32(ebp,16);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x10u,0);
edx=(u32)(i32)(i16)M16(esi,0);
edx=edx*M32(ecx,0);
esi=(u32)(i32)(i16)M16(esi,64);
esi=esi*M32(ecx,128);
ecx=(edx+esi);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
esi=M32(ebp,12);
edx=edx+edi;
edi=edi-ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
ecx=(edi+edx);
edx=edx-edi;
edi=M32(ebp,16);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0xcu,0)=edx;
ecx=(u32)(i32)(i16)M16(edi-0x10u,0);
ecx=ecx*M32(esi-0x20u,0);
ebx=(u32)(i32)(i16)M16(edi,16);
ebx=ebx*M32(esi,32);
edx=(u32)(i32)(i16)M16(edi,48);
edx=edx*M32(esi,96);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,80);
ecx=ecx*M32(esi,160);
M32(ebp-0x20u,0)=edx;
esi=(ebx+ecx);
ebx=ebx-ecx;
edi=ebx*0x9e3u;
ecx=edx;
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x8u,0)*0x2cb3u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=esi*0x1e6fu;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+edi;
ebx=ebx+edx;
ebx=ebx+ecx;
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x8u,0)*0x714u;
ebx=ebx-edx;
edx=esi*0x12cfu;
ebx=ebx+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=ebx;
ecx=ecx-edi;
edi=M32(ebp-0x8u,0);
ebx=edi;
ebx=ebx-M32(ebp-0x1cu,0);
ebx=ebx-M32(ebp-0x20u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=edi*0x2853u;
eax=(eax+4);
edi=edi*0x148cu;
esi=esi-edx;
esi=esi-ecx;
edi=edi-edx;
edx=M32(ebp-0x28u,0);
edi=edi+ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x24u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax-0x18u,0)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,156)=ecx;
ecx=(edx+esi);
edx=edx-esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,136)=edx;
edx=M32(ebp-0x2cu,0);
M32(eax-0x4u,0)=ecx;
ecx=(ebx+edx);
edx=edx-ebx;
ebx=M32(ebp-0x10u,0);
M32(eax,116)=edx;
edx=M32(ebp-0xcu,0);
M32(eax,16)=ecx;
ecx=(edx+edi);
edx=edx-edi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,96)=edx;
edx=M32(ebp-0x30u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,36)=ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp,12);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=edx+0x4u;
M32(eax,76)=ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+0x2u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,56)=ecx;
M32(ebp,16)=ebx;
M32(ebp,12)=edx;
if((fa!=fb)){goto L1c812e0;}
L1c81497:;
eax=M32(ebp,20);
ecx=M32(ebp-0xe8u,0);
edx=M32(ebp-0xf0u,0);
ebx=M32(ebp-0xf8u,0);
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
ebx=(ebx+16);
edx=edx-ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(ebp-0xf4u,0);
eax=edx*0xb50u;
edx=M32(ebp-0xecu,0);
M32(ebp,16)=ebx;
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
ebx=M32(ebp-0xe4u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=(ebx+16);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(eax+ecx,0);
ecx=M32(ebp-0xd4u,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0xdcu,0);
M32(ebp,16)=ebx;
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0xe0u,0);
eax=edx*0xb50u;
edx=M32(ebp-0xd8u,0);
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
ecx=ecx+esi;
eax=edx*0x45a4u;
esi=esi-eax;
edx=M32(ebp,8);
eax=(ecx+edi);
edi=edi-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ecx=M32(ebp,8);
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0xd0u,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0xc0u,0);
edx=M32(ebp-0xc8u,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0xccu,0);
eax=edx*0xb50u;
edx=M32(ebp-0xc4u,0);
M32(ebp,16)=ebx;
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0xbcu,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0xacu,0);
edx=M32(ebp-0xb4u,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,12);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0xb8u,0);
eax=edx*0xb50u;
edx=M32(ebp-0xb0u,0);
M32(ebp,16)=ebx;
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
ebx=M32(ebp-0xa8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=(ebx+16);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(eax+ecx,0);
ecx=M32(ebp-0x98u,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0xa0u,0);
M32(ebp,16)=ebx;
eax=M32(eax,16);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0xa4u,0);
eax=edx*0xb50u;
edx=M32(ebp-0x9cu,0);
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
ecx=ecx*0x1071u;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ecx=M32(ebp,8);
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0x94u,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
ecx=M32(ebp-0x84u,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x8cu,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,16)=ebx;
eax=M32(eax,20);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0x90u,0);
eax=edx*0xb50u;
edx=M32(ebp-0x88u,0);
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0x80u,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0x70u,0);
edx=M32(ebp-0x78u,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,24);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0x7cu,0);
eax=edx*0xb50u;
edx=M32(ebp-0x74u,0);
M32(ebp,16)=ebx;
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
ebx=M32(ebp-0x6cu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=(ebx+16);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(eax+ecx,0);
ecx=M32(ebp-0x5cu,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x64u,0);
M32(ebp,16)=ebx;
eax=M32(eax,28);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
eax=edx*0xb50u;
edx=M32(ebp-0x60u,0);
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+ebx);
ebx=ebx-esi;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x68u,0);
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0x58u,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
ecx=M32(ebp-0x48u,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x50u,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,16)=ebx;
eax=M32(eax,32);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0x54u,0);
eax=edx*0xb50u;
edx=M32(ebp-0x4cu,0);
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=ebx-esi;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0x44u,0);
eax=M8(eax+ecx,0);
ebx=(ebx+16);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,36);
eax=eax+M32(ebp,24);
M32(ebp,12)=eax;
eax=(ecx+edx);
esi=eax*0x194cu;
edx=edx-ecx;
ecx=M32(ebp-0x40u,0);
eax=edx*0xb50u;
edx=M32(ebp-0x38u,0);
M32(ebp,16)=ebx;
ebx=ebx+eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx);
ecx=ecx*0x1071u;
edi=(esi+ebx);
ebx=ebx-esi;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edi);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,12);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,4)=(u8)eax;
eax=(esi+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(esp,0);esp+=4;
eax=M8(eax+ecx,0);
M8(edx,2)=(u8)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c81c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c81c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa4u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
ebx=(ebp-0xa4u);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=edi;
M32(ebp,12)=ebx;
M32(ebp-0x10u,0)=0x4u;
esi=M32(eax,84);
M32(ebp,16)=esi;

L1c81ca0:;
eax=M16(edi,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c81ced;}
L1c81ca9:;
{u16 a=M16(edi,32),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81caf:;
{u16 a=M16(edi,48),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81cb5:;
{u16 a=M16(edi,64),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81cbb:;
{u16 a=M16(edi,80),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81cc1:;
{u16 a=M16(edi,96),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81cc7:;
{u16 a=M16(edi,112),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c81ced;}
L1c81ccd:;
eax=(u32)(i32)(i16)M16(edi,0);
eax=eax*M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,0)=eax;
edx=eax;
M32(ebx,16)=eax;
ecx=eax;
M32(ebx,96)=eax;
M32(ebx,112)=eax;
M32(ebp,12)=eax;
goto L1c81e42;
L1c81ced:;
ecx=(u32)(i32)(i16)M16(edi,32);
ecx=ecx*M32(esi,64);
edx=(u32)(i32)(i16)M16(edi,96);
edx=edx*M32(esi,192);
ebx=(u32)(i32)(i16)M16(edi,0);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
ecx=ecx+esi;
ebx=ebx*M32(edx,0);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(edi,64);
eax=eax*M32(edx,128);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(edi,48);
M32(ebp-0x18u,0)=eax;
eax=(ebx+esi);
M32(ebp-0x20u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,80);
ebx=ebx-esi;
esi=M16(edi,16);
M32(ebp-0x1cu,0)=eax;
eax=(u32)(i32)(i16)M16(edi,112);
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp,16);
esi=(u32)(i32)(i16)(u16)esi;
eax=eax*M32(ebx,224);
ecx=ecx*M32(ebx,96);
edx=edx*M32(ebx,160);
esi=esi*M32(ebx,32);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=ecx+eax;
M32(ebp-0x14u,0)=edx;
edx=edx+esi;
eax=(edx+ecx);
edi=eax*0x25a1u;
eax=ecx*0x3ec5u;
ecx=M32(ebp-0x4u,0);
ebx=edi;
ebx=ebx-eax;
eax=edx*0xc7cu;
edx=esi*0x300bu;
edi=edi-eax;
eax=(ecx+esi);
esi=M32(ebp-0x14u,0)*0x41b3u;
eax=eax*0xffffe333u;
ecx=ecx*0x98eu;
edx=edx+eax;
ecx=ecx+eax;
edx=edx+edi;
eax=M32(ebp-0x8u,0);
ecx=ecx+ebx;
eax=eax+M32(ebp-0x14u,0);
eax=eax*0xffffadfdu;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0)*0x6254u;
esi=esi+eax;
esi=esi+edi;
edi=M32(ebp,12);
ecx=ecx+eax;
ecx=ecx+ebx;
ebx=M32(ebp-0x18u,0);
eax=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,0)=eax;
eax=(edx+ecx);
M32(edi,112)=ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=edi;
edi=M32(ebp-0xcu,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,16)=eax;
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+M32(ebp-0x20u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,12)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebx,96)=edx;
edx=ecx;
edx=edx-esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+esi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1c81e42:;
M32(ebx,32)=ecx;
esi=esi+0x4u;
M32(ebx,80)=edx;
edi=edi+0x2u;
edx=M32(ebp,12);
M32(ebx,48)=edx;
M32(ebx,64)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=esi;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp,12)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c81ca0;}
L1c81e72:;
eax=M32(ebp,20);
ebx=M32(ebp-0xa4u,0);
edx=M32(ebp-0x98u,0);
ebx=ebx+0x10u;
ecx=M32(ebp-0xa0u,0);
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x9cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
ebx=M32(ebp-0x94u,0);
ecx=M32(ebp-0x90u,0);
ebx=ebx+0x10u;
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x88u,0);
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x8cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
ebx=ebx&0x3ffu;
eax=M8(ebx+ecx,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(ebp-0x84u,0);
edx=M32(ebp-0x78u,0);
ebx=ebx+0x10u;
ecx=M32(ebp-0x80u,0);
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x7cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
ebx=M32(ebp-0x74u,0);
ecx=M32(ebp-0x70u,0);
ebx=ebx+0x10u;
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x68u,0);
eax=M32(eax,12);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x6cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
ebx=ebx-esi;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(ebx+ecx,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(ebp-0x64u,0);
edx=M32(ebp-0x58u,0);
ebx=ebx+0x10u;
ecx=M32(ebp-0x60u,0);
eax=M32(eax,16);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x5cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
ebx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x50u,0);
ebx=ebx+0x10u;
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x48u,0);
eax=M32(eax,20);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x4cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(ebp-0x44u,0);
edx=M32(ebp-0x38u,0);
ebx=ebx+0x10u;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,24);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x3cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
ebx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
ebx=ebx+0x10u;
M8(edx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x28u,0);
eax=M32(eax,28);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x2cu,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp,16);
M8(edx,0)=(u8)eax;
eax=M8(edi+ecx,0);
M8(edx,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M8(eax+ecx,0);
M8(edx,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edx,2)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c82310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c82310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
ecx=(u32)(i32)(i16)M16(edx,0);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ebx=(u32)(i32)(i16)M16(edx,16);
edi=M32(eax,84);
eax=(u32)(i32)(i16)M16(edx,64);
M32(ebp-0x18u,0)=edi;
eax=eax*M32(edi,128);
ecx=ecx*M32(edi,0);
ebx=ebx*M32(edi,32);
eax=eax*0x16a1u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
esi=(eax+ecx);
eax=eax+eax;
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(edx,32);
eax=eax*M32(edi,64);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
eax=eax*0x2731u;
ecx=(esi+eax);
esi=esi-eax;
M32(ebp-0x14u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,80);
ecx=ecx*M32(edi,160);
M32(ebp,12)=esi;
esi=(u32)(i32)(i16)M16(edx,48);
esi=esi*M32(edi,96);
edi=ecx;
eax=(ecx+ebx);
edi=edi-esi;
eax=eax*0xbb6u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(esi+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0x14u,0);
ebx=ebx-esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi+eax;
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x28u,0)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x34u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,66);
eax=eax*M32(edx,132);
esi=(u32)(i32)(i16)M16(ecx,2);
esi=esi*M32(edx,4);
eax=eax*0x16a1u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x400u;
ebx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x10u,0)=esi;
eax=(u32)(i32)(i16)M16(ecx,34);
eax=eax*M32(edx,68);
eax=eax*0x2731u;
esi=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x4u,0)=ebx;
ebx=(u32)(i32)(i16)M16(ecx,18);
ebx=ebx*M32(edx,36);
M32(ebp-0x1cu,0)=esi;
esi=(u32)(i32)(i16)M16(ecx,50);
ecx=(u32)(i32)(i16)M16(ecx,82);
ecx=ecx*M32(edx,164);
esi=esi*M32(edx,100);
edi=ecx;
edi=edi-esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ebx);
eax=eax*0xbb6u;
edx=(esi+ebx);
ebx=ebx-ecx;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x1cu,0);
ebx=ebx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+eax;
edi=edi+eax;
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=eax;
esi=(u32)(i32)(i16)M16(edx,52);
eax=(ecx+ebx);
ecx=ecx-ebx;
ebx=(u32)(i32)(i16)M16(edx,4);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,68);
eax=eax*M32(edi,136);
ebx=ebx*M32(edi,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi*M32(edi,104);
M32(ebp-0x4u,0)=ecx;
eax=eax*0x16a1u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
ecx=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edx,36);
eax=eax*M32(edi,72);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
eax=eax*0x2731u;
ebx=(ecx+eax);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,20);
ebx=ebx*M32(edi,40);
M32(ebp,16)=ecx;
ecx=(u32)(i32)(i16)M16(edx,84);
ecx=ecx*M32(edi,168);
edi=ecx;
edx=(esi+ebx);
edi=edi-esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ebx);
eax=eax*0xbb6u;
edx=edx+eax;
edi=edi+eax;
ebx=ebx-ecx;
ecx=M32(ebp-0x18u,0);
ebx=ebx-esi;
esi=M32(ebp-0x20u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi+0x10u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ecx;
ecx=(edx+ebx);
eax=eax*0x16a1u;
edx=edx-ebx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0xcu,0)=edx;
ebx=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp,20);
edx=(eax+esi);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+eax;
M32(ebp,16)=ecx;
ecx=M32(ebp-0x24u,0)*0x2731u;
esi=esi-eax;
edi=M32(edi,0);
edi=edi+M32(ebp,24);
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=esi&0x3ffu;
M32(ebp-0x38u,0)=ebx;
ebx=M32(ebp,8);
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ecx,0);
esi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x30u,0)*0x2731u;
esi=esi+0x10u;
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,4);
eax=M32(ebp-0x2cu,0)*0x16a1u;
edi=edi+M32(ebp,24);
edx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx&0x3ffu;
ecx=ebx;
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ecx,0);
esi=M32(ebp-0x34u,0);
M8(edi,1)=(u8)eax;
esi=esi+0x10u;
eax=M32(ebp,20);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,8);
edi=edi+M32(ebp,24);
eax=M32(ebp-0x38u,0)*0x16a1u;
edx=(eax+esi);
ecx=M32(ebp-0x3cu,0)*0x2731u;
eax=eax+eax;
esi=esi-eax;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ecx=M32(ebp-0x4u,0)*0x2731u;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ebx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ebx,0);
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
esi=M32(ebp,12);
ebx=M32(ebp,24);
esi=esi+0x10u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,12);
eax=M32(ebp,16)*0x16a1u;
edi=edi+ebx;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp,8);
edx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi&0x3ffu;
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp-0x3cu,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ecx,0);
esi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0)*0x2731u;
esi=esi+0x10u;
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,16);
eax=M32(ebp-0xcu,0)*0x16a1u;
edi=edi+ebx;
M32(ebp,16)=edi;
edi=M32(ebp,8);
edx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx&0x3ffu;
esi=esi&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp,16);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ecx,0);
esi=M32(ebp-0x14u,0);
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
esi=(esi+16);
edi=M32(eax,20);
edi=edi+ebx;
eax=M32(ebp-0x18u,0)*0x16a1u;
ecx=M32(ebp-0x1cu,0)*0x2731u;
ebx=M32(ebp,8);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ebx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ebx,0);
M8(edi,1)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c827b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c827b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
ecx=(u32)(i32)(i16)M16(edi,0);
ebx=M32(eax,84);
eax=(u32)(i32)(i16)M16(edi,32);
ecx=ecx*M32(ebx,0);
eax=eax*M32(ebx,64);
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(u32)(i32)(i16)M16(edi,16);
ecx=ecx*M32(ebx,32);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,48);
edx=edx*M32(ebx,96);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=edx;
eax=(ecx+esi);
ecx=ecx-esi;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,34);
eax=eax*M32(ebx,68);
M32(ebp,12)=ecx;
ecx=(u32)(i32)(i16)M16(edi,2);
ecx=ecx*M32(ebx,4);
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,16)=ecx;
ecx=(u32)(i32)(i16)M16(edi,18);
ecx=ecx*M32(ebx,36);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,50);
edx=edx*M32(ebx,100);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,20);
ecx=ecx+esi;
esi=esi-eax;
edx=M32(edx,0);
eax=M32(ebp-0x8u,0);
edx=edx+M32(ebp,24);
edi=(eax+ecx);
eax=eax-ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
ecx=ecx+0x8000u;
eax=M32(ebp,16);
ebx=(eax+esi);
eax=eax-esi;
esi=M32(ebp,8);
M32(ebp,16)=eax;
eax=(edi+ecx);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(eax+esi,0);
M8(edx,0)=(u8)eax;
edi=M32(ebp,20);
ecx=ecx&0x3ffu;
eax=esi;
esi=M32(ebp,24);
eax=M8(ecx+eax,0);
ecx=M32(ebp-0x10u,0);
M8(edx,1)=(u8)eax;
ecx=ecx+0x8000u;
edx=M32(edi,4);
edi=M32(ebp,8);
eax=(ebx+ecx);
ecx=ecx-ebx;
ebx=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+edi,0);
M8(edx+esi,0)=(u8)eax;
eax=edi;
edi=M32(ebp,20);
eax=M8(ecx+eax,0);
ecx=M32(ebp,12);
M8(edx+esi,1)=(u8)eax;
ecx=ecx+0x8000u;
edx=M32(edi,8);
edi=M32(ebp,8);
eax=(ebx+ecx);
ecx=ecx-ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=edi;
eax=eax&0x3ffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp,20);
M8(edx+esi,0)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0x4u,0);
M8(edx+esi,1)=(u8)eax;
ecx=ecx+0x8000u;
edx=M32(edi,12);
edx=edx+esi;
esi=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
eax=(esi+ecx);
ecx=ecx-esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
esi=M32(esp,0);esp+=4;
eax=M8(eax+ebx,0);
M8(edx,0)=(u8)eax;
eax=M8(ecx+ebx,0);
M8(edx,1)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c82990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c82990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
edx=M32(eax,292);
eax=M32(ebp,12);
edx=edx-0xffffff80u;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=edx;
ecx=M32(eax,84);
eax=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(eax,0);
ebx=ebx*M32(ecx,0);
edi=(u32)(i32)(i16)M16(eax,16);
edi=edi*M32(ecx,32);
ecx=M32(esi,0);
ebx=ebx+0x4u;
eax=(edi+ebx);
ebx=ebx-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
edi=M32(esp,0);esp+=4;
eax=M8(eax+edx,0);
edx=M32(ebp,24);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(esi,4);
esi=M32(esp,0);esp+=4;
eax=M8(ebx+eax,0);
M8(edx+ecx,0)=(u8)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c82a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c82a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x120u;
eax=M32(ebp,8);
edx=(ebp-0x120u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
M32(ebp-0x18u,0)=edi;
M32(ebp,16)=edx;
M32(ebp-0x10u,0)=0x8u;
ebx=M32(eax,84);
M32(ebp,12)=ebx;

L1c82a40:;
eax=M16(edi,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c82a91;}
L1c82a49:;
{u16 a=M16(edi,32),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a4f:;
{u16 a=M16(edi,48),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a55:;
{u16 a=M16(edi,64),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a5b:;
{u16 a=M16(edi,80),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a61:;
{u16 a=M16(edi,96),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a67:;
{u16 a=M16(edi,112),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82a91;}
L1c82a6d:;
eax=(u32)(i32)(i16)M16(edi,0);
eax=eax*M32(ebx,0);
M32(ebp-0xcu,0)=eax;
ecx=eax;
M32(edx,192)=eax;
esi=eax;
M32(edx,224)=eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=eax;
goto L1c82b96;
L1c82a91:;
esi=(u32)(i32)(i16)M16(edi,0);
esi=esi*M32(ebx,0);
eax=(u32)(i32)(i16)M16(edi,64);
eax=eax*M32(ebx,128);
edx=(u32)(i32)(i16)M16(edi,32);
edx=edx*M32(ebx,64);
ecx=(u32)(i32)(i16)M16(edi,96);
ecx=ecx*M32(ebx,192);
ebx=(eax+esi);
esi=esi-eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=edx*0x16au;
edx=(eax+ebx);
ebx=ebx-eax;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,12);
M32(ebp-0x20u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-eax;
eax=(ecx+esi);
esi=esi-ecx;
ecx=(u32)(i32)(i16)M16(edi,48);
ecx=ecx*M32(edx,96);
M32(ebp-0x4u,0)=eax;
eax=M16(edi,16);
ebx=(u32)(i32)(i16)(u16)eax;
ebx=ebx*M32(edx,32);
eax=(u32)(i32)(i16)M16(edi,112);
eax=eax*M32(edx,224);
M32(ebp-0x14u,0)=esi;
esi=(u32)(i32)(i16)M16(edi,80);
esi=esi*M32(edx,160);
edx=(esi+ecx);
esi=esi-ecx;
ecx=(eax+ebx);
ebx=ebx-eax;
edi=(ecx+edx);
ecx=ecx-edx;
edx=ebx*0x115u;
ecx=ecx*0x16au;
eax=(ebx+esi);
esi=esi*0xfffffd63u;
ebx=M32(ebp,16);
eax=eax*0x1d9u;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
edx=edx-eax;
eax=M32(ebp-0x8u,0);
ecx=ecx-esi;
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-edi;
edi=M32(ebp-0x18u,0);
edx=edx+ecx;
M32(ebx,224)=eax;
eax=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-esi;
M32(ebx,192)=eax;
eax=M32(ebp-0x20u,0);
eax=eax-edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x14u,0);
ebx=eax;
eax=eax+ecx;
ebx=ebx-ecx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp,12);
ecx=M32(ebp-0x14u,0);
L1c82b96:;
M32(edx,128)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0x8u,0);
edi=edi+0x2u;
M32(edx,0)=eax;
eax=M32(ebp-0x4u,0);
M32(edx,32)=eax;
M32(edx,64)=esi;
M32(edx,160)=ecx;
ecx=M32(ebp-0xcu,0);
M32(edx,96)=ecx;
edx=edx+0x4u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,12)=ebx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=ecx;
M32(ebp,16)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c82a40;}
L1c82bd7:;
edx=M32(ebp,24);
eax=(ebp-0x120u);
ebx=M32(ebp,20);
ecx=0;
M32(ebp-0xcu,0)=ecx;
L1c82be8:;
esi=M32(ebx+ecx*4,0);
ecx=M32(eax,4);
esi=esi+edx;
M32(ebp,12)=esi;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c82c42;}
L1c82bfa:;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82bff:;
{u32 a=M32(eax,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82c04:;
{u32 a=M32(eax,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82c09:;
{u32 a=M32(eax,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82c0e:;
{u32 a=M32(eax,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82c13:;
{u32 a=M32(eax,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82c42;}
L1c82c18:;
ecx=M32(eax,0);
edx=M32(ebp,8);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edx,0));
M8(esi,0)=(u8)ecx;
M8(esi,1)=(u8)ecx;
M8(esi,2)=(u8)ecx;
M8(esi,4)=(u8)ecx;
M8(esi,5)=(u8)ecx;
M8(esi,6)=(u8)ecx;
M8(esi,7)=(u8)ecx;
goto L1c82d88;
L1c82c42:;
ecx=M32(eax,16);
edi=M32(eax,0);
edx=M32(eax,8);
ebx=(edi+ecx);
edi=edi-ecx;
ecx=M32(eax,24);
esi=(ecx+edx);
edx=edx-ecx;
ecx=edx*0x16au;
edx=(esi+ebx);
ebx=ebx-esi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-esi;
esi=M32(eax,20);
edx=(ecx+edi);
edi=edi-ecx;
ecx=M32(eax,12);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=edx;
edi=(esi+ecx);
esi=esi-ecx;
ecx=M32(eax,28);
edx=(ecx+ebx);
ebx=ebx-ecx;
M32(ebp,16)=ebx;
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,16)*0x115u;
ecx=ecx+esi;
ecx=ecx*0x1d9u;
esi=esi*0xfffffd63u;
edx=edx*0x16au;
{u32 n=8;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi-ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+ebx;
edx=edx-esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+edx;
ecx=ecx&0x3ffu;
M32(ebp,16)=edi;
edi=M32(ebp,8);
ecx=M8(ecx+edi,0);
edi=M32(ebp,12);
M8(edi,0)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
edi=M32(ebp,8);
ecx=ecx-ebx;
ebx=M32(ebp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
ecx=M8(ecx+edi,0);
M8(ebx,7)=(u8)ecx;
ebx=M32(ebp-0x1cu,0);
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edi,0);
edi=M32(ebp,12);
M8(edi,1)=(u8)ecx;
edi=M32(ebp,8);
ecx=M8(ebx+edi,0);
ebx=M32(ebp-0x14u,0);
M8(esi,6)=(u8)ecx;
ecx=(edx+ebx);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
ecx=M8(ecx+edi,0);
ebx=ebx-edx;
M8(esi,2)=(u8)ecx;
edx=M32(ebp-0x18u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ebx+edi,0);
edi=M32(ebp,16);
ebx=M32(ebp,8);
M8(esi,5)=(u8)ecx;
ecx=(edi+edx);
edx=edx-edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+ebx,0);
M8(esi,4)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ebx,0));
ebx=M32(ebp,20);
L1c82d88:;
edx=M32(ebp,24);
eax=eax+0x20u;
M8(esi,3)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c82be8;}
L1c82da1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c82db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c82db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
eax=M32(ebp,8);
edx=(ebp-0x108u);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=0x8u;
esi=M32(eax,84);

L1c82de0:;
ebx=M16(ecx,16);
x3=v_d(M32(0x3990084u,0));
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c82e47;}
L1c82df1:;
{u16 a=M16(ecx,32),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82df7:;
{u16 a=M16(ecx,48),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82dfd:;
{u16 a=M16(ecx,64),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82e03:;
{u16 a=M16(ecx,80),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82e09:;
{u16 a=M16(ecx,96),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82e0f:;
{u16 a=M16(ecx,112),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c82e47;}
L1c82e15:;
eax=(u32)(i32)(i16)M16(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(edx,192)=x0[0];
x5=x0;
M32(edx,224)=x0[0];
x3=x0;
x2=x0;
x4=x0;
x1=x0;
goto L1c82fd9;
L1c82e47:;
eax=(u32)(i32)(i16)M16(ecx,0);
x0=(V){0,0,0,0};
x7=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,32);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,64);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,96);
x7=S_mulss(x7,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(esi,128)));
x2=S_mulss(x2,v_d(M32(esi,64)));
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)(u16)ebx;
x6=x0;
x1=S_mulss(x1,v_d(M32(esi,192)));
x6=S_addss(x6,x7);
x7=S_subss(x7,x0);
x0=x1;
x0=S_addss(x0,x2);
x2=S_subss(x2,x1);
x1=(V){0,0,0,0};
x5=x0;
x2=S_mulss(x2,x3);
x5=S_addss(x5,x6);
x6=S_subss(x6,x0);
x3=(V){0,0,0,0};
x2=S_subss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,48);
x4=x2;
M32(ebp,12)=x6[0];
x0=S_mulss(x0,v_d(M32(esi,32)));
x4=S_addss(x4,x7);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,80);
M32(ebp,8)=x0[0];
x7=S_subss(x7,x2);
x1=S_mulss(x1,v_d(M32(esi,96)));
x0=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ecx,112);
x0=S_cvtsi2ss(x0,(i32)eax);
x3=S_mulss(x3,v_d(M32(esi,160)));
x0=S_mulss(x0,v_d(M32(esi,224)));
x2=x3;
x3=S_subss(x3,x1);
x2=S_addss(x2,x1);
x1=v_d(M32(ebp,8));
x6=x0;
x6=S_addss(x6,x1);
x1=S_subss(x1,x0);
x0=x6;
M32(ebp,16)=x6[0];
x0=S_addss(x0,x2);
M32(ebp,8)=x0[0];
x0=x1;
x1=S_mulss(x1,v_d(M32(0x398ff08u,0)));
x0=S_addss(x0,x3);
x3=S_mulss(x3,v_d(M32(0x3990728u,0)));
x0=S_mulss(x0,v_d(M32(0x3990400u,0)));
x6=x0;
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x0=x5;
x3=v_d(M32(ebp,16));
x0=S_subss(x0,v_d(M32(ebp,8)));
x3=S_subss(x3,x2);
x6=S_subss(x6,v_d(M32(ebp,8)));
M32(edx,224)=x0[0];
x0=x4;
x3=S_mulss(x3,v_d(M32(0x3990084u,0)));
x0=S_subss(x0,x6);
M32(ebp-0x4u,0)=x6[0];
x3=S_subss(x3,x6);
M32(edx,192)=x0[0];
x0=v_d(M32(ebp,12));
x1=S_addss(x1,x3);
x2=x7;
x0=S_subss(x0,x1);
x1=S_addss(x1,v_d(M32(ebp,12)));
x2=S_subss(x2,x3);
x3=S_addss(x3,x7);
M32(ebp,16)=x2[0];
x2=x6;
x2=S_addss(x2,x4);
x4=v_d(M32(ebp,8));
x4=S_addss(x4,x5);
x5=v_d(M32(ebp,16));
L1c82fd9:;
M32(edx,128)=x1[0];
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,0)=x4[0];
esi=esi+0x4u;
M32(edx,32)=x2[0];
ecx=ecx+0x2u;
M32(edx,64)=x3[0];
M32(edx,160)=x5[0];
M32(edx,96)=x0[0];
edx=edx+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c82de0;}
L1c8300e:;
ebx=M32(ebp,24);
esi=(ebp-0xf0u);
edx=M32(ebp-0x8u,0);
edi=0;

L1c83020:;
x2=v_d(M32(esi-0x10u,0));
x3=v_d(M32(esi-0x18u,0));
x1=x2;
x2=S_subss(x2,v_d(M32(esi,0)));
x1=S_addss(x1,v_d(M32(esi,0)));
x4=x3;
eax=M32(ebp,20);
x4=S_addss(x4,v_d(M32(esi-0x8u,0)));
x3=S_subss(x3,v_d(M32(esi-0x8u,0)));
x2=S_mulss(x2,v_d(M32(0x3990084u,0)));
ecx=M32(eax+edi*4,0);
x5=x1;
ecx=ecx+ebx;
x5=S_addss(x5,x4);
x2=S_subss(x2,x1);
x4=S_subss(x4,x1);
x1=v_d(M32(esi-0xcu,0));
x7=x2;
M32(ebp,12)=x4[0];
x7=S_addss(x7,x3);
x4=v_d(M32(esi-0x14u,0));
x3=S_subss(x3,x2);
x2=v_d(M32(esi-0x4u,0));
x6=x4;
x4=S_subss(x4,v_d(M32(esi,4)));
x6=S_addss(x6,v_d(M32(esi,4)));
x1=S_addss(x1,x2);
x2=S_subss(x2,v_d(M32(esi-0xcu,0)));
M32(ebp,16)=x3[0];
x0=x4;
M32(ebp,8)=x4[0];
x3=x6;
x3=S_addss(x3,x1);
x0=S_addss(x0,x2);
x2=S_mulss(x2,v_d(M32(0x3990728u,0)));
x6=S_subss(x6,x1);
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,v_d(M32(0x398ff08u,0)));
x0=S_mulss(x0,v_d(M32(0x3990400u,0)));
x6=S_mulss(x6,v_d(M32(0x3990084u,0)));
x4=x0;
x1=S_subss(x1,x0);
x0=x3;
x4=S_subss(x4,x2);
x0=S_addss(x0,x5);
x2=v_d(M32(ebp,16));
x5=S_subss(x5,x3);
x4=S_subss(x4,x3);
eax=S_tt(v_f(x0));
x0=x4;
x6=S_subss(x6,x4);
eax=eax+0x4u;
x0=S_addss(x0,x7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x7=S_subss(x7,x4);
eax=eax&0x3ffu;
x1=S_addss(x1,x6);
eax=M8(eax+edx,0);
M8(ecx,0)=(u8)eax;
eax=S_tt(v_f(x5));
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,7)=(u8)eax;
eax=S_tt(v_f(x0));
x0=x6;
eax=eax+0x4u;
x0=S_addss(x0,x2);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=S_tt(v_f(x7));
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,6)=(u8)eax;
eax=S_tt(v_f(x0));
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x2=S_subss(x2,x6);
eax=eax&0x3ffu;
x0=x1;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x20u;
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp,12));
eax=eax+0x4u;
x0=S_addss(x0,x2);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x2=S_subss(x2,x1);
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,5)=(u8)eax;
eax=S_tt(v_f(x0));
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,4)=(u8)eax;
eax=S_tt(v_f(x2));
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,3)=(u8)eax;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c83020;}
L1c831e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c831f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c831f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
eax=eax+0x8u;
L1c83204:;
edx=M32(ebp,12);
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,16);
edx=M8(ecx,7);
ebx=M8(ecx,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0xcu,0)=ebx;
esi=(ebx+edx);
edx=M8(ecx,6);
ebx=M8(ecx,1);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=esi;
edi=(ebx+edx);
ebx=M8(ecx,5);
edx=M8(ecx,2);
M32(ebp-0x4u,0)=edx;
edx=edx+ebx;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=edi;
edi=M8(ecx,4);
ecx=M8(ecx,3);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+edi;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=esi;
esi=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x20u,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ecx;
ecx=(esi+edx);
ecx=(ecx*4-0x1000u);
edx=edx-esi;
M32(eax-0x8u,0)=ecx;
ecx=(edi+ebx);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(eax,8)=edx;
edx=ecx*0x1151u;
esi=M32(ebp-0x8u,0);
esi=esi+M32(ebp-0x10u,0);
ecx=ebx*0x187eu;
edx=edx+0x400u;
ecx=ecx+edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,0)=ecx;
ecx=edi*0x3b21u;
edx=edx-ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,16)=edx;
edx=M32(ebp-0x4u,0);
edx=edx+M32(ebp-0xcu,0);
ecx=(esi+edx);
ecx=ecx*0x25a1u;
ecx=ecx+0x400u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0xcu,0);
ebx=ecx*0xffffe333u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
edi=ecx*0xffffadfdu;
ecx=edx*0xc7cu;
edx=M32(ebp-0x18u,0);
edx=edx-ecx;
ecx=esi*0x3ec5u;
esi=M32(ebp-0x18u,0);
esi=esi-ecx;
ecx=M32(ebp-0xcu,0)*0x300bu;
ecx=ecx+edx;
ecx=ecx+ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+32);
M32(eax-0x24u,0)=ecx;
ecx=M32(ebp-0x10u,0)*0x6254u;
ecx=ecx+esi;
ecx=ecx+edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax-0x1cu,0)=ecx;
ecx=M32(ebp-0x4u,0)*0x41b3u;
ecx=ecx+edi;
ecx=ecx+edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax-0x14u,0)=ecx;
ecx=M32(ebp-0x8u,0)*0x98eu;
ecx=ecx+esi;
ecx=ecx+ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax-0xcu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c83204;}
L1c83364:;
ebx=M32(ebp,8);
ecx=M32(ebx,0);
esi=M32(ebx,224);
edx=M32(ebx,192);
esi=esi+ecx;
eax=M32(ebx,64);
edi=M32(ebx,160);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,32);
edx=edx+ecx;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,96);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,128);
eax=eax+esi;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
edi=edi-esi;
M32(ebp-0xcu,0)=edi;
ebx=(edx+2);
edx=edx-eax;
ebx=ebx+eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,224);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,192);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,128)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,64)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,192)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp,8);
M32(edx,32)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,96)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,160)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,4);
esi=M32(ebx,228);
edx=M32(ebx,196);
esi=esi+ecx;
edi=M32(ebx,164);
M32(ebx,224)=eax;
eax=M32(ebx,68);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,36);
edx=edx+ecx;
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,100);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,132);
eax=eax+esi;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
edi=edi-esi;
M32(ebp-0xcu,0)=edi;
ebx=(edx+2);
edx=edx-eax;
ebx=ebx+eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,228);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,196);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,4)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,132)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,68)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,196)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
edx=edx+edi;
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,36)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,100)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,164)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,8);
esi=M32(ebx,232);
edx=M32(ebx,200);
esi=esi+ecx;
edi=M32(ebx,168);
M32(ebx,228)=eax;
eax=M32(ebx,72);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,40);
edx=edx+ecx;
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,136);
edx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,104);
M32(ebp-0xcu,0)=eax;
eax=eax+esi;
edi=M32(ebp-0xcu,0);
ebx=(edx+2);
edx=edx-eax;
ebx=ebx+eax;
eax=M32(ebp-0x18u,0);
edi=edi-esi;
M32(ebp-0x14u,0)=edx;
esi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=edi;
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,232);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,200);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,8)=eax;
M32(ecx,136)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,72)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,200)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,40)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,104)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,168)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,12);
esi=M32(ebx,236);
edx=M32(ebx,204);
esi=esi+ecx;
edi=M32(ebx,172);
M32(ebx,232)=eax;
eax=M32(ebx,76);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,44);
edx=edx+ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
edx=M32(ebp-0x14u,0);
esi=M32(ebx,140);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,108);
ebx=(edx+2);
M32(ebp-0xcu,0)=eax;
eax=eax+esi;
edx=edx-eax;
ebx=ebx+eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edx;
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,236);
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,204);
edi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
edi=edi-esi;
esi=M32(ebp-0x14u,0);
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,12)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,140)=ebx;
eax=(edx+esi);
M32(ebp-0xcu,0)=edi;
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,76)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,204)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,44)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,108)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,172)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,16);
esi=M32(ebx,240);
edx=M32(ebx,208);
esi=esi+ecx;
edi=M32(ebx,176);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,48);
edx=edx+ecx;
M32(ebx,236)=eax;
eax=M32(ebx,80);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=edx;
esi=M32(ebx,144);
ecx=(eax+edi);
edx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,112);
M32(ebp-0xcu,0)=eax;
eax=eax+esi;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+2);
edx=edx-eax;
edi=M32(ebp-0xcu,0);
ebx=ebx+eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x18u,0);
edi=edi-esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=edi;
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,240);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,208);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,16)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,144)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,80)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,208)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,48)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,112)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,176)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,20);
esi=M32(ebx,244);
edx=M32(ebx,212);
esi=esi+ecx;
edi=M32(ebx,180);
M32(ebx,240)=eax;
eax=M32(ebx,84);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,52);
edx=edx+ecx;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,116);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,148);
eax=eax+esi;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
edi=edi-esi;
M32(ebp-0xcu,0)=edi;
ebx=(edx+2);
edx=edx-eax;
ebx=ebx+eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,244);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,212);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,20)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,148)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,84)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,212)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
edx=M32(ebp,8);
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,52)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,116)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,180)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,24);
esi=M32(ebx,248);
edx=M32(ebx,216);
esi=esi+ecx;
edi=M32(ebx,184);
M32(ebx,244)=eax;
eax=M32(ebx,88);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,56);
edx=edx+ecx;
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,120);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,152);
eax=eax+esi;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
edi=edi-esi;
M32(ebp-0xcu,0)=edi;
ebx=(edx+2);
edx=edx-eax;
ebx=ebx+eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,248);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,216);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
M32(ecx,24)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,152)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,88)=eax;
eax=edx*0x3b21u;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,216)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
edx=edx+edi;
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,56)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,120)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,184)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
ebx=edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebx,28);
esi=M32(ebx,252);
edx=M32(ebx,220);
esi=esi+ecx;
edi=M32(ebx,188);
M32(ebx,248)=eax;
eax=M32(ebx,92);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,60);
edx=edx+ecx;
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=esi;
edx=M32(ebp-0x14u,0);
esi=M32(ebx,156);
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebx,124);
M32(ebp-0xcu,0)=eax;
ebx=(edx+2);
eax=eax+esi;
edi=M32(ebp-0xcu,0);
edx=edx-eax;
ebx=ebx+eax;
eax=M32(ebp-0x18u,0);
edi=edi-esi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=edi;
edx=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ecx,252);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ecx,220);
M32(ebp-0x4u,0)=eax;
eax=(edx+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
M32(ecx,28)=eax;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ecx,156)=ebx;
eax=(edx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,92)=eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x4u,0);
edx=edx+edi;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,220)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
eax=(edx+ecx);
ebx=eax*0x25a1u;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
edi=eax*0xffffe333u;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x10u,0);
ebx=ebx+0x4000u;
esi=eax*0xffffadfdu;
eax=ecx*0xc7cu;
ecx=ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
edx=M32(ebp,8);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0)*0x300bu;
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,60)=eax;
eax=M32(ebp-0x4u,0)*0x6254u;
eax=eax+ebx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,124)=eax;
eax=M32(ebp-0x10u,0)*0x41b3u;
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,188)=eax;
eax=M32(ebp-0xcu,0)*0x98eu;
eax=eax+ebx;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M32(edx,252)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c83e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c83e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c83e5b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
esp=esp+0xcu;
esi=M32(esi,0);
esi=esi+M32(ebp,16);
edx=M8(esi,6);
eax=M8(esi,0);
ecx=M8(esi,5);
ebx=M8(esi,2);
M32(ebp-0x24u,0)=eax;
eax=eax+edx;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=eax;
eax=M8(esi,1);
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
M32(ebp-0x4u,0)=ebx;
eax=M8(esi,4);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
esi=M8(esi,3);
M32(ebp-0xcu,0)=edi;
ecx=(ebx+edx);
edx=edx-ebx;
eax=(ecx+esi);
esi=esi+esi;
eax=eax+edi;
edi=M32(ebp,8);
eax=(eax*4-0xe00u);
M32(edi,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=esi-M32(ebp-0xcu,0);
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ebx=M32(ebp,8);
ecx=edx*0x1d76u;
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,8)=eax;
M32(ebp-0x34u,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
edx=M32(ebp-0x18u,0);
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,16)=eax;
M32(ebp-0x3cu,0)=eax;
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,24)=eax;
ebx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
M32(ecx,4)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,12)=eax;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,20)=eax;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,4);
edx=edx+M32(ebp,16);
esi=M8(edx,6);
eax=M8(edx,0);
ecx=M8(edx,5);
ebx=M8(edx,2);
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=M8(edx,1);
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
eax=M8(edx,4);
edx=M8(edx,3);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+ebx;
M32(ebp-0xcu,0)=edi;
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
M32(esi,32)=eax;
esi=(edx+edx);
M32(ebp-0x48u,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=esi-M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
ebx=M32(ebp,8);
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x58u,0)=eax;
M32(ebx,40)=eax;
eax=esi*0x16a1u;
ecx=ecx*0x1c37u;
eax=eax+edx;
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x64u,0)=eax;
M32(ebx,48)=eax;
edx=M32(ebp-0x1cu,0);
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,56)=eax;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x50u,0)=eax;
M32(ecx,36)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,44)=eax;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,52)=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,8);
edx=edx+M32(ebp,16);
esi=M8(edx,6);
eax=M8(edx,0);
ecx=M8(edx,5);
ebx=M8(edx,2);
M32(ebp-0x28u,0)=eax;
eax=eax+esi;
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=eax;
eax=M8(edx,1);
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
M32(ebp-0x4u,0)=ebx;
eax=M8(edx,4);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
edx=M8(edx,3);
ecx=M32(ebp-0x18u,0);
ecx=ecx+ebx;
M32(ebp-0xcu,0)=edi;
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
M32(esi,64)=eax;
esi=(edx+edx);
M32(ebp-0x4cu,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
eax=eax+edi;
ebx=M32(ebp,8);
edi=edi-ecx;
esi=esi-M32(ebp-0xcu,0);
edx=edx+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0xcu,0);
M32(ebx,72)=eax;
M32(ebp-0x5cu,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
edx=M32(ebp-0x1cu,0);
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,80)=eax;
M32(ebp-0x68u,0)=eax;
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,88)=eax;
ebx=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
M32(ecx,68)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,76)=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,84)=eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,12);
edx=edx+M32(ebp,16);
eax=M8(edx,0);
esi=M8(edx,6);
ecx=M8(edx,5);
ebx=M8(edx,2);
M32(ebp-0xcu,0)=eax;
eax=eax+esi;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x14u,0)=eax;
eax=M8(edx,1);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ebx;
edi=(eax+ecx);
eax=M8(edx,4);
ecx=M32(ebp-0x14u,0);
ebx=ebx+eax;
edx=M8(edx,3);
ecx=ecx+ebx;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=edi;
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
esi=M32(ebp,8);
M32(ebp-0x70u,0)=eax;
M32(esi,96)=eax;
esi=(edx+edx);
eax=(esi+esi);
esi=esi-M32(ebp-0x8u,0);
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,104)=eax;
M32(ebp-0x74u,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
edx=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,112)=eax;
M32(ebp-0x80u,0)=eax;
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,120)=eax;
ebx=M32(ebp-0xcu,0);
M32(ebp-0x78u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x6cu,0)=eax;
M32(ecx,100)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,108)=eax;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,116)=eax;
M32(ebp-0x84u,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,16);
edx=edx+M32(ebp,16);
eax=M8(edx,0);
esi=M8(edx,6);
ecx=M8(edx,5);
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
M32(ebp-0xcu,0)=eax;
eax=M8(edx,1);
edi=(eax+ecx);
ebx=M8(edx,2);
M32(ebp-0x10u,0)=eax;
eax=M8(edx,4);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M8(edx,3);
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+ebx;
M32(ebp-0x8u,0)=edi;
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
M32(esi,128)=eax;
esi=(edx+edx);
M32(ebp-0xa0u,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=esi-M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,136)=eax;
M32(ebp-0x90u,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
edx=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,144)=eax;
M32(ebp-0xacu,0)=eax;
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,152)=eax;
ebx=M32(ebp-0x14u,0);
M32(ebp-0xc8u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xbcu,0)=eax;
M32(ecx,132)=eax;
eax=(esi+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb4u,0)=eax;
M32(ecx,140)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
esi=esi+0x400u;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,148)=eax;
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,20);
edx=edx+M32(ebp,16);
esi=M8(edx,6);
eax=M8(edx,0);
ecx=M8(edx,5);
ebx=M8(edx,2);
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
M32(ebp-0xcu,0)=eax;
eax=M8(edx,1);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
esi=M32(ebp,8);
eax=M8(edx,4);
edx=M8(edx,3);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+ebx;
M32(ebp-0x8u,0)=edi;
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
M32(esi,160)=eax;
esi=(edx+edx);
M32(ebp-0x9cu,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=esi-M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,168)=eax;
M32(ebp-0x8cu,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
edx=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,176)=eax;
M32(ebp-0xa8u,0)=eax;
eax=(ecx+1024);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,184)=eax;
ebx=M32(ebp-0x14u,0);
M32(ebp-0xc4u,0)=eax;
eax=(edx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-edx;
eax=eax*0x573u;
ecx=edi;
ecx=ecx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edx=eax*0x13a3u;
eax=(edx+1024);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb0u,0)=eax;
M32(ecx,164)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,172)=eax;
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
eax=eax+edx;
eax=eax+esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,180)=eax;
M32(ebp-0xccu,0)=eax;
eax=M32(ebp,12);
edx=M32(eax,24);
edx=edx+M32(ebp,16);
esi=M8(edx,6);
eax=M8(edx,0);
ecx=M8(edx,5);
ebx=M8(edx,2);
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
M32(ebp-0xcu,0)=eax;
eax=M8(edx,1);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
M32(ebp-0x4u,0)=ebx;
eax=M8(edx,4);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
edx=M8(edx,3);
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(ebp-0x8u,0)=edi;
esi=(edx+edx);
eax=(ecx+edx);
eax=eax+edi;
eax=(eax*4-0xe00u);
M32(ebp-0x94u,0)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=esi-M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
edi=ecx*0xb50u;
ecx=eax*0x1d76u;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
ebx=M32(ebp-0x14u,0);
edx=eax*0xa12u;
eax=(ecx+1024);
eax=eax+edx;
edx=edx+0x400u;
eax=eax+edi;
edi=edi-ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x88u,0)=eax;
ecx=ecx*0x1c37u;
eax=esi*0x16a1u;
eax=eax+edx;
eax=eax+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xa4u,0)=eax;
eax=(ecx+1024);
ecx=M32(ebp-0x10u,0);
eax=eax+edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xc0u,0)=eax;
eax=(ecx+ebx);
edi=eax*0x1defu;
eax=ebx;
eax=eax-ecx;
eax=eax*0x573u;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
esi=eax*0xffffd3e1u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
ebx=M32(ebp-0x2cu,0);
ecx=eax*0x13a3u;
eax=(ecx+1024);
eax=eax+edx;
edx=M32(ebp-0x4cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(esi+1024);
eax=eax+edi;
esi=esi+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0)*0x3bdeu;
edi=M32(ebp-0xa0u,0);
edx=edx+edi;
{u32 t=(ebp-0x4cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x70u,0);
eax=eax+ecx;
ecx=M32(ebp-0x9cu,0);
eax=eax+esi;
esi=M32(ebp-0x48u,0);
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x94u,0);
ebx=ebx+eax;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x70u,0)=esi;
ecx=ecx-eax;
esi=M32(ebp,8);
edi=ecx*0xec7u;
eax=ebx;
eax=eax-edx;
ebx=ebx-M32(ebp-0x8u,0);
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,64)=eax;
esi=M32(ebp-0x70u,0);
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,128)=eax;
eax=(ecx+16384);
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,192)=eax;
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x4cu,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x2cu,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,32)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,96)=eax;
edi=M32(ebp-0xbcu,0);
eax=ebx*0x4e31u;
ebx=M32(ebp-0x30u,0);
eax=eax+ecx;
ecx=M32(ebp-0xb0u,0);
eax=eax+esi;
esi=M32(ebp-0x50u,0);
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,160)=eax;
eax=M32(ebp-0xcu,0);
ebx=ebx+eax;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x54u,0);
{u32 t=(ebp-0x54u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x6cu,0);
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x6cu,0)=esi;
ecx=ecx-eax;
esi=M32(ebp,8);
edi=ecx*0xec7u;
eax=ebx;
eax=eax-edx;
ebx=ebx-M32(ebp-0x8u,0);
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,68)=eax;
esi=M32(ebp-0x6cu,0);
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
eax=eax+0x4000u;
eax=eax+edx;
eax=eax+ecx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(ebp-0x54u,0);
M32(edx,132)=eax;
eax=(ecx+16384);
eax=eax+edi;
ecx=M32(ebp-0x50u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,196)=eax;
edx=M32(ebp-0x30u,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x30u,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,36)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,100)=eax;
edi=M32(ebp-0x90u,0);
eax=ebx*0x4e31u;
ebx=M32(ebp-0x34u,0);
eax=eax+ecx;
ecx=M32(ebp-0x8cu,0);
eax=eax+esi;
esi=M32(ebp-0x58u,0);
{u32 t=(ebp-0x58u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,164)=eax;
eax=M32(ebp-0x88u,0);
ebx=ebx+eax;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x5cu,0);
{u32 t=(ebp-0x5cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x74u,0);
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,8)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x74u,0)=esi;
esi=M32(ebp,8);
ecx=ecx-eax;
eax=ebx;
edi=ecx*0xec7u;
ebx=ebx-M32(ebp-0x8u,0);
eax=eax-edx;
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,72)=eax;
esi=M32(ebp-0x74u,0);
ecx=ebx*0x24dau;
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ebx=M32(ebp-0x5cu,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,136)=eax;
eax=(ecx+16384);
eax=eax+edi;
ecx=M32(ebp-0x58u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,200)=eax;
edx=M32(ebp-0x34u,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x34u,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,40)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,104)=eax;
edi=M32(ebp-0xb4u,0);
eax=ebx*0x4e31u;
ebx=M32(ebp-0x38u,0);
eax=eax+ecx;
ecx=M32(ebp-0x98u,0);
eax=eax+esi;
esi=M32(ebp-0x60u,0);
{u32 t=(ebp-0x60u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,168)=eax;
eax=M32(ebp-0x10u,0);
ebx=ebx+eax;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x28u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x7cu,0);
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,12)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x7cu,0)=esi;
ecx=ecx-eax;
esi=M32(ebp,8);
eax=ebx;
edi=ecx*0xec7u;
eax=eax-edx;
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,76)=eax;
edi=edi-ecx;
esi=M32(ebp-0x7cu,0);
esi=esi-M32(ebp-0x8u,0);
ebx=ebx-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
ebx=M32(ebp-0x28u,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,140)=eax;
eax=(ecx+16384);
eax=eax+edi;
ecx=M32(ebp-0x60u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,204)=eax;
edx=M32(ebp-0x38u,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x38u,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,44)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
edi=M32(ebp-0xacu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,108)=eax;
eax=ebx*0x4e31u;
ebx=M32(ebp-0x3cu,0);
eax=eax+ecx;
ecx=M32(ebp-0xa8u,0);
eax=eax+esi;
esi=M32(ebp-0x64u,0);
{u32 t=(ebp-0x64u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,172)=eax;
eax=M32(ebp-0xa4u,0);
ebx=ebx+eax;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x68u,0);
{u32 t=(ebp-0x68u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x80u,0);
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,16)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x80u,0)=esi;
ecx=ecx-eax;
eax=ebx;
eax=eax-edx;
edi=ecx*0xec7u;
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
esi=M32(ebp,8);
eax=(edx+16384);
eax=eax+ecx;
ebx=ebx-M32(ebp-0x8u,0);
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,80)=eax;
esi=M32(ebp-0x80u,0);
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
ebx=M32(ebp-0x68u,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,144)=eax;
eax=(ecx+16384);
eax=eax+edi;
ecx=M32(ebp-0x64u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,208)=eax;
edx=M32(ebp-0x3cu,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x3cu,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,48)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
edi=M32(ebp-0xb8u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,112)=eax;
eax=ebx*0x4e31u;
ebx=M32(ebp-0x44u,0);
eax=eax+ecx;
ecx=M32(ebp-0xccu,0);
eax=eax+esi;
esi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,176)=eax;
eax=M32(ebp-0x14u,0);
ebx=ebx+eax;
edx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
{u32 t=(ebp-0x1cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x84u,0);
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,20)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x84u,0)=esi;
ecx=ecx-eax;
eax=ebx;
edi=ecx*0xec7u;
eax=eax-edx;
esi=M32(ebp,8);
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
ebx=ebx-M32(ebp-0x8u,0);
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,84)=eax;
esi=M32(ebp-0x84u,0);
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
ebx=M32(ebp-0x1cu,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,148)=eax;
eax=(ecx+16384);
ecx=M32(ebp-0x20u,0);
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,212)=eax;
edx=M32(ebp-0x44u,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x44u,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,52)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
edi=M32(ebp-0xc8u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,116)=eax;
eax=ebx*0x4e31u;
ebx=M32(ebp-0x40u,0);
eax=eax+ecx;
ecx=M32(ebp-0xc4u,0);
eax=eax+esi;
esi=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,180)=eax;
eax=M32(ebp-0xc0u,0);
ebx=ebx+eax;
edx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x78u,0);
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=esi;
ecx=(edx+ebx);
eax=(ecx+edi);
eax=eax+esi;
esi=M32(ebp,8);
eax=eax*0x29ccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,24)=eax;
esi=(edi+edi);
eax=(esi+esi);
M32(ebp-0x78u,0)=esi;
ecx=ecx-eax;
esi=M32(ebp,8);
edi=ecx*0xec7u;
eax=ebx;
eax=eax-edx;
ebx=ebx-M32(ebp-0x8u,0);
ecx=eax*0x267au;
eax=M32(ebp-0x8u,0);
eax=eax-edx;
edx=eax*0xd27u;
eax=(edx+16384);
eax=eax+ecx;
eax=eax+edi;
edi=edi-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,88)=eax;
esi=M32(ebp-0x78u,0);
esi=esi-M32(ebp-0x8u,0);
eax=esi*0x1d8eu;
ecx=ebx*0x24dau;
ebx=M32(ebp-0x18u,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp,8);
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,152)=eax;
eax=(ecx+16384);
ecx=M32(ebp-0x24u,0);
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,216)=eax;
edx=M32(ebp-0x40u,0);
eax=(ecx+edx);
edi=eax*0x2719u;
eax=edx;
eax=eax-ecx;
eax=eax*0x71eu;
edx=edi;
edx=edx-eax;
edi=edi+eax;
eax=(ebx+ecx);
esi=eax*0xffffc660u;
eax=M32(ebp-0x40u,0);
eax=eax+ebx;
ecx=eax*0x19a5u;
eax=(ecx+16384);
eax=eax+edx;
edx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,56)=eax;
eax=(esi+16384);
eax=eax+edi;
esi=esi+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,120)=eax;
eax=ebx*0x4e31u;
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M32(edx,184)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c84fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c84fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c84ffb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
eax=M32(eax,0);
eax=eax+M32(ebp,16);
esi=M8(eax,5);
ecx=M8(eax,0);
edx=M8(eax,4);
M32(ebp-0xcu,0)=ecx;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(ecx+esi);
ecx=M8(eax,1);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+edx;
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
esi=esi-edx;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x18u,0)=eax;
eax=eax+ecx;
edx=M32(ebp-0x18u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=M32(ebp-0x4u,0);
eax=eax+edi;
eax=(eax*4-0xc00u);
M32(ecx,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=ebx*0x2731u;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,8)=eax;
M32(ebp-0x3cu,0)=eax;
eax=(ecx+ecx);
edi=edi-eax;
eax=edi*0x16a1u;
edi=ebx;
ebx=M32(ebp-0xcu,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,16)=eax;
M32(ebp-0x44u,0)=eax;
eax=(edx+ebx);
ecx=eax*0xbb6u;
eax=(esi+ebx);
ebx=ebx-esi;
ebx=ebx-edx;
edx=edx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,12)=ebx;
ecx=ecx+0x400u;
M32(ebp-0xcu,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*4);
M32(edi,4)=eax;
M32(ebp-0x34u,0)=eax;
eax=(ecx+edx*4);
M32(edi,20)=eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,4);
eax=eax+M32(ebp,16);
ecx=M8(eax,0);
esi=M8(eax,5);
edx=M8(eax,4);
M32(ebp-0x10u,0)=ecx;
ebx=(esi+ecx);
ecx=M8(eax,1);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+edx;
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
esi=esi-edx;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x18u,0)=eax;
eax=eax+ecx;
edx=M32(ebp-0x18u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=M32(ebp-0x4u,0);
eax=eax+edi;
eax=(eax*4-0xc00u);
M32(ecx,32)=eax;
M32(ebp-0x30u,0)=eax;
eax=ebx*0x2731u;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,40)=eax;
M32(ebp-0x40u,0)=eax;
eax=(ecx+ecx);
edi=edi-eax;
eax=edi*0x16a1u;
edi=ebx;
ebx=M32(ebp-0x10u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,48)=eax;
M32(ebp-0x48u,0)=eax;
eax=(edx+ebx);
ecx=eax*0xbb6u;
eax=(esi+ebx);
ebx=ebx-esi;
ebx=ebx-edx;
edx=edx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,44)=ebx;
ecx=ecx+0x400u;
M32(ebp-0x10u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*4);
M32(edi,36)=eax;
M32(ebp-0x38u,0)=eax;
eax=(ecx+edx*4);
M32(edi,52)=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
eax=eax+M32(ebp,16);
esi=M8(eax,5);
ecx=M8(eax,0);
edx=M8(eax,4);
M32(ebp-0x20u,0)=ecx;
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+ecx);
ecx=M8(eax,1);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+edx;
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
esi=esi-edx;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x18u,0)=eax;
eax=eax+ecx;
edx=M32(ebp-0x18u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=M32(ebp-0x4u,0);
eax=eax+edi;
eax=(eax*4-0xc00u);
M32(ebp-0x68u,0)=eax;
M32(ecx,64)=eax;
eax=ebx*0x2731u;
eax=eax+0x400u;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x5cu,0)=eax;
M32(ebx,72)=eax;
eax=(ecx+ecx);
edi=edi-eax;
eax=edi*0x16a1u;
edi=ebx;
ebx=M32(ebp-0x20u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,80)=eax;
M32(ebp-0x64u,0)=eax;
eax=(edx+ebx);
ecx=eax*0xbb6u;
eax=(esi+ebx);
ebx=ebx-esi;
ebx=ebx-edx;
edx=edx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,76)=ebx;
ecx=ecx+0x400u;
M32(ebp-0x20u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*4);
M32(edi,68)=eax;
M32(ebp-0x70u,0)=eax;
eax=(ecx+edx*4);
M32(edi,84)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,12);
eax=eax+M32(ebp,16);
esi=M8(eax,5);
ecx=M8(eax,0);
edx=M8(eax,4);
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+ecx);
ecx=M8(eax,1);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+edx;
esi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
esi=esi-edx;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x54u,0)=eax;
eax=eax+ecx;
edx=M32(ebp-0x54u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=M32(ebp-0x4u,0);
eax=eax+edi;
eax=(eax*4-0xc00u);
M32(ecx,96)=eax;
M32(ebp-0x6cu,0)=eax;
eax=ebx*0x2731u;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,104)=eax;
M32(ebp-0x60u,0)=eax;
eax=(ecx+ecx);
edi=edi-eax;
eax=edi*0x16a1u;
edi=ebx;
ebx=M32(ebp-0x24u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
M32(edi,112)=eax;
eax=(edx+ebx);
ecx=eax*0xbb6u;
ecx=ecx+0x400u;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(esi+ebx);
ebx=ebx-esi;
eax=(ecx+eax*4);
ebx=ebx-edx;
M32(edi,100)=eax;
edx=edx-esi;
M32(ebp-0x74u,0)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,108)=ebx;
eax=(ecx+edx*4);
M32(ebp-0x24u,0)=ebx;
M32(edi,116)=eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,16);
eax=eax+M32(ebp,16);
esi=M8(eax,5);
ecx=M8(eax,0);
edx=M8(eax,4);
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+ecx);
ecx=M8(eax,1);
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+edx;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=ecx;
esi=esi-edx;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
edx=M32(ebp-0x14u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=M32(ebp-0x4u,0);
eax=eax+edi;
eax=(eax*4-0xc00u);
M32(ecx,128)=eax;
M32(ebp-0x78u,0)=eax;
eax=ebx*0x2731u;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,136)=eax;
M32(ebp-0x80u,0)=eax;
eax=(ecx+ecx);
edi=edi-eax;
eax=edi*0x16a1u;
edi=ebx;
ebx=M32(ebp-0x28u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,144)=eax;
M32(ebp-0x88u,0)=eax;
eax=(edx+ebx);
ecx=eax*0xbb6u;
eax=(esi+ebx);
ebx=ebx-esi;
ebx=ebx-edx;
edx=edx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,140)=ebx;
ecx=ecx+0x400u;
M32(ebp-0x28u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*4);
M32(edi,132)=eax;
M32(ebp-0x7cu,0)=eax;
eax=(ecx+edx*4);
M32(edi,148)=eax;
M32(ebp-0x90u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,20);
eax=eax+M32(ebp,16);
ecx=M8(eax,0);
esi=M8(eax,5);
M32(ebp-0x14u,0)=ecx;
edx=M8(eax,4);
edi=(esi+ecx);
ecx=M8(eax,1);
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(ecx+edx);
M32(ebp-0x1cu,0)=edi;
ecx=M8(eax,3);
eax=M8(eax,2);
M32(ebp-0x58u,0)=eax;
eax=eax+ecx;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+eax;
esi=M32(ebp-0x58u,0);
esi=esi-ecx;
eax=(edi+ebx);
edx=(eax*4-0xc00u);
eax=M32(ebp-0x1cu,0)*0x2731u;
M32(ebp-0x58u,0)=edx;
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(ebx+ebx);
edi=edi-eax;
ebx=M32(ebp-0x4u,0);
eax=edi*0x16a1u;
edi=M32(ebp-0x14u,0);
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=(esi+edi);
ecx=eax*0xbb6u;
eax=(ebx+edi);
ecx=ecx+0x400u;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(ecx+eax*4);
eax=M32(ebp-0x14u,0);
eax=eax-ebx;
M32(ebp-0x4u,0)=edi;
eax=eax-esi;
edi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-ebx;
ebx=M32(ebp-0x78u,0);
M32(ebp-0x14u,0)=eax;
eax=(ecx+esi*4);
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
ecx=ecx+edx;
M32(ebp-0x8cu,0)=eax;
esi=esi+ebx;
eax=M32(ebp-0x6cu,0);
eax=eax+M32(ebp-0x68u,0);
{u32 t=(ebp-0x30u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp-0x68u,0);
ebx=ebx-M32(ebp-0x6cu,0);
edx=(eax+ecx);
ecx=ecx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax-M32(ebp-0x58u,0);
M32(ebp-0x2cu,0)=eax;
eax=(edx+esi);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,0)=eax;
eax=ecx*0x45adu;
ecx=edi;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,64)=eax;
eax=(esi+esi);
esi=M32(ebp-0x2cu,0);
edx=edx-eax;
eax=edx*0x283au;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,128)=eax;
eax=(ebx+esi);
ecx=eax*0x14d3u;
edx=M32(ebp-0x30u,0);
eax=(edx+esi);
esi=esi-edx;
eax=eax*0x38e4u;
esi=esi-ebx;
ebx=ebx-edx;
eax=eax+0x4000u;
eax=eax+ecx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,32)=eax;
eax=esi*0x38e4u;
esi=edi;
edi=M32(ebp-0x4u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,96)=eax;
eax=ebx*0x38e4u;
ebx=M32(ebp-0x7cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edi;
M32(esi,160)=eax;
eax=M32(ebp-0x74u,0);
eax=eax+M32(ebp-0x70u,0);
esi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ebx;
edi=M32(ebp,8);
edx=(eax+ecx);
{u32 t=(ebp-0x38u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
ebx=M32(ebp-0x70u,0);
eax=(edx+esi);
ebx=ebx-M32(ebp-0x74u,0);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,4)=eax;
eax=ecx*0x45adu;
ecx=edi;
edi=M32(ebp-0x38u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,68)=eax;
eax=(esi+esi);
edx=edx-eax;
esi=ecx;
eax=edx*0x283au;
edx=M32(ebp-0x34u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,132)=eax;
eax=(ebx+edx);
ecx=eax*0x14d3u;
eax=(edi+edx);
eax=eax*0x38e4u;
edx=edx-edi;
edx=edx-ebx;
ebx=ebx-edi;
edi=M32(ebp-0x1cu,0);
eax=eax+0x4000u;
eax=eax+ecx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=eax;
eax=edx*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,100)=eax;
eax=ebx*0x38e4u;
ebx=M32(ebp-0x80u,0);
eax=eax+ecx;
ecx=M32(ebp-0x3cu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edi;
M32(esi,164)=eax;
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x60u,0);
esi=esi+ebx;
eax=eax+M32(ebp-0x5cu,0);
{u32 t=(ebp-0x3cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp,8);
{u32 t=(ebp-0x40u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
ebx=M32(ebp-0x5cu,0);
ecx=ecx-eax;
ebx=ebx-M32(ebp-0x60u,0);
eax=(edx+esi);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,8)=eax;
eax=ecx*0x45adu;
ecx=edi;
edi=M32(ebp-0x40u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,72)=eax;
eax=(esi+esi);
edx=edx-eax;
esi=ecx;
eax=edx*0x283au;
edx=M32(ebp-0x3cu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,136)=eax;
eax=(ebx+edx);
ecx=eax*0x14d3u;
eax=(edi+edx);
eax=eax*0x38e4u;
edx=edx-edi;
edx=edx-ebx;
ebx=ebx-edi;
edi=M32(ebp-0x14u,0);
eax=eax+0x4000u;
eax=eax+ecx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,40)=eax;
eax=edx*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,104)=eax;
eax=ebx*0x38e4u;
ebx=M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,168)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x20u,0);
esi=M32(ebp-0x10u,0);
edi=M32(ebp,8);
esi=esi+ebx;
{u32 t=(ebp-0x10u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
ebx=M32(ebp-0x20u,0);
ecx=ecx-eax;
ebx=ebx-M32(ebp-0x24u,0);
eax=(edx+esi);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,12)=eax;
eax=ecx*0x45adu;
ecx=edi;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,76)=eax;
eax=(esi+esi);
edx=edx-eax;
esi=ecx;
eax=edx*0x283au;
edx=M32(ebp-0xcu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,140)=eax;
eax=(ebx+edx);
edi=M32(ebp-0x10u,0);
ecx=eax*0x14d3u;
eax=(edi+edx);
edx=edx-edi;
eax=eax*0x38e4u;
edx=edx-ebx;
ebx=ebx-edi;
edi=M32(ebp-0x84u,0);
eax=eax+0x4000u;
eax=eax+ecx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,44)=eax;
eax=edx*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,108)=eax;
eax=ebx*0x38e4u;
ebx=M32(ebp-0x88u,0);
eax=eax+ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edi;
M32(esi,172)=eax;
eax=M32(ebp-0x54u,0);
eax=eax+M32(ebp-0x64u,0);
esi=M32(ebp-0x48u,0);
{u32 t=(ebp-0x44u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+ebx;
edi=M32(ebp,8);
edx=(eax+ecx);
{u32 t=(ebp-0x48u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
ebx=M32(ebp-0x64u,0);
eax=(edx+esi);
ebx=ebx-M32(ebp-0x54u,0);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,16)=eax;
eax=ecx*0x45adu;
ecx=edi;
edi=M32(ebp-0x48u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,80)=eax;
eax=(esi+esi);
edx=edx-eax;
esi=ecx;
eax=edx*0x283au;
edx=M32(ebp-0x44u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,144)=eax;
eax=(ebx+edx);
ecx=eax*0x14d3u;
eax=(edi+edx);
eax=eax*0x38e4u;
edx=edx-edi;
edx=edx-ebx;
ebx=ebx-edi;
edi=M32(ebp-0x8cu,0);
eax=eax+0x4000u;
eax=eax+ecx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,48)=eax;
eax=edx*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,112)=eax;
eax=ebx*0x38e4u;
ebx=M32(ebp-0x90u,0);
eax=eax+ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edi;
M32(esi,176)=eax;
esi=M32(ebp-0x50u,0);
eax=M32(ebp-0x8u,0);
esi=esi+ebx;
eax=eax+M32(ebp-0x18u,0);
{u32 t=(ebp-0x4cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp,8);
{u32 t=(ebp-0x50u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
ebx=M32(ebp-0x18u,0);
ecx=ecx-eax;
ebx=ebx-M32(ebp-0x8u,0);
eax=(edx+esi);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,20)=eax;
eax=ecx*0x45adu;
ecx=edi;
edi=M32(ebp-0x50u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,84)=eax;
eax=(esi+esi);
edx=edx-eax;
esi=ecx;
eax=edx*0x283au;
edx=M32(ebp-0x4cu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,148)=eax;
eax=(ebx+edx);
ecx=eax*0x14d3u;
eax=(edi+edx);
eax=eax*0x38e4u;
edx=edx-edi;
edx=edx-ebx;
ebx=ebx-edi;
edi=M32(esp,0);esp+=4;
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,52)=eax;
eax=edx*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,116)=eax;
eax=ebx*0x38e4u;
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,180)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c85940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c85940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c85958)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(ecx,0);
ecx=ecx+M32(ebp,16);
esi=M8(ecx,4);
eax=M8(ecx,0);
edx=M8(ecx,3);
M32(ebp-0x14u,0)=eax;
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(eax+esi);
eax=M8(ecx,1);
ecx=M8(ecx,2);
M32(ebp-0x24u,0)=eax;
eax=eax+edx;
esi=M32(ebp-0x24u,0);
esi=esi-edx;
edx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
eax=(eax*8-0x1400u);
M32(edx,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(ecx*4);
edi=edi-eax;
edx=ebx*0x194cu;
ebx=M32(ebp,8);
eax=edi*0xb50u;
ecx=(edx+512);
edx=edx-eax;
ecx=ecx+eax;
edx=edx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,8)=ecx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,16)=edx;
M32(ebp-0x18u,0)=edx;
eax=(esi+ecx);
edx=eax*0x1a9au;
eax=ecx*0x1071u;
eax=eax+0x200u;
eax=eax+edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,4)=eax;
M32(ebp-0xcu,0)=eax;
eax=esi*0x45a4u;
edx=edx-eax;
eax=M32(ebp,12);
edx=edx+0x200u;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,12)=edx;
ecx=M32(eax,4);
ecx=ecx+M32(ebp,16);
M32(ebp-0x14u,0)=edx;
esi=M8(ecx,4);
eax=M8(ecx,0);
edx=M8(ecx,3);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+eax);
eax=M8(ecx,1);
ecx=M8(ecx,2);
M32(ebp-0x24u,0)=eax;
eax=eax+edx;
esi=M32(ebp-0x24u,0);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
esi=esi-edx;
edx=M32(ebp,8);
eax=(eax*8-0x1400u);
M32(ebp-0x4u,0)=eax;
M32(edx,32)=eax;
eax=(ecx*4);
edi=edi-eax;
edx=ebx*0x194cu;
ebx=M32(ebp,8);
eax=edi*0xb50u;
ecx=(edx+512);
edx=edx-eax;
ecx=ecx+eax;
edx=edx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,40)=ecx;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,48)=edx;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x5cu,0)=edx;
eax=(esi+ecx);
edx=eax*0x1a9au;
eax=ecx*0x1071u;
eax=eax+0x200u;
eax=eax+edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,36)=eax;
M32(ebp-0x24u,0)=eax;
eax=esi*0x45a4u;
edx=edx-eax;
eax=M32(ebp,12);
edx=edx+0x200u;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,44)=edx;
ecx=M32(eax,8);
ecx=ecx+M32(ebp,16);
M32(ebp-0x50u,0)=edx;
esi=M8(ecx,4);
eax=M8(ecx,0);
edx=M8(ecx,3);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+eax);
eax=M8(ecx,1);
ecx=M8(ecx,2);
M32(ebp-0x20u,0)=eax;
eax=eax+edx;
esi=M32(ebp-0x20u,0);
esi=esi-edx;
edx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
eax=(eax*8-0x1400u);
M32(edx,64)=eax;
M32(ebp-0x30u,0)=eax;
eax=(ecx*4);
edi=edi-eax;
edx=ebx*0x194cu;
ebx=M32(ebp,8);
eax=edi*0xb50u;
ecx=(edx+512);
edx=edx-eax;
ecx=ecx+eax;
edx=edx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
M32(ebx,72)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x60u,0)=edx;
M32(ebx,80)=edx;
eax=(esi+ecx);
edx=eax*0x1a9au;
eax=ecx*0x1071u;
eax=eax+0x200u;
eax=eax+edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
M32(ebx,68)=eax;
eax=esi*0x45a4u;
edx=edx-eax;
edx=edx+0x200u;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(ebp,12);
M32(ebx,76)=edx;
M32(ebp-0x54u,0)=edx;
ecx=M32(eax,12);
ecx=ecx+M32(ebp,16);
esi=M8(ecx,4);
eax=M8(ecx,0);
edx=M8(ecx,3);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+eax);
eax=M8(ecx,1);
ecx=M8(ecx,2);
M32(ebp-0x20u,0)=eax;
eax=eax+edx;
esi=M32(ebp-0x20u,0);
esi=esi-edx;
edx=M32(ebp,8);
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
eax=(eax*8-0x1400u);
M32(edx,96)=eax;
M32(ebp-0x28u,0)=eax;
eax=(ecx*4);
edi=edi-eax;
edx=ebx*0x194cu;
ebx=M32(ebp,8);
eax=edi*0xb50u;
ecx=(edx+512);
edx=edx-eax;
ecx=ecx+eax;
edx=edx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,104)=ecx;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,112)=edx;
M32(ebp-0x58u,0)=edx;
eax=(esi+ecx);
edx=eax*0x1a9au;
eax=ecx*0x1071u;
eax=eax+0x200u;
eax=eax+edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,100)=eax;
M32(ebp-0x34u,0)=eax;
eax=esi*0x45a4u;
edx=edx-eax;
eax=M32(ebp,12);
edx=edx+0x200u;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,108)=edx;
ecx=M32(eax,16);
ecx=ecx+M32(ebp,16);
M32(ebp-0x4cu,0)=edx;
esi=M8(ecx,4);
eax=M8(ecx,0);
edx=M8(ecx,3);
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(esi+eax);
eax=M8(ecx,1);
ecx=M8(ecx,2);
M32(ebp-0x20u,0)=eax;
eax=eax+edx;
esi=M32(ebp-0x20u,0);
esi=esi-edx;
edi=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
ebx=ebx*0x194cu;
edx=(eax*8-0x1400u);
eax=(ecx*4);
M32(ebp-0x2cu,0)=edx;
edi=edi-eax;
eax=edi*0xb50u;
ecx=ebx;
ebx=(ecx+512);
ebx=ebx+eax;
ecx=ecx-eax;
edx=edx+M32(ebp-0x8u,0);
ecx=ecx+0x200u;
{u32 n=10;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x3cu,0)=ebx;
ebx=M32(ebp,8);
eax=(esi+ecx);
edi=eax*0x1a9au;
eax=ecx*0x1071u;
ecx=edi;
edi=(ecx+512);
edi=edi+eax;
eax=esi*0x45a4u;
esi=M32(ebp-0x28u,0);
{u32 n=10;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax+esi;
esi=M32(ebp-0x30u,0);
ecx=ecx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=eax;
eax=(ecx+esi);
eax=eax*0x28f6u;
edx=edx*0x2062u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
eax=(esi*4);
ecx=ecx-eax;
esi=ebx;
ecx=ecx*0xe7bu;
eax=(ecx+16384);
eax=eax+edx;
edx=edx-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x4000u;
M32(esi,64)=eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,128)=edx;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
eax=(edx+esi);
ecx=eax*0x220cu;
eax=esi*0x150bu;
esi=ebx;
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,32)=eax;
eax=edx*0x5924u;
edx=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
edi=M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x34u,0);
ecx=ecx-eax;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x34u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,96)=ecx;
esi=M32(ebp-0x38u,0);
ecx=(eax+edx);
edx=edx-eax;
eax=(ecx+esi);
eax=eax*0x28f6u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,4)=eax;
eax=(esi*4);
edx=edx*0x2062u;
ecx=ecx-eax;
esi=ebx;
ecx=ecx*0xe7bu;
eax=(edx+16384);
ebx=M32(ebp-0x3cu,0);
eax=eax+ecx;
edx=edx-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x4000u;
M32(esi,68)=eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,132)=edx;
edx=M32(ebp-0xcu,0);
eax=(edi+edx);
ecx=eax*0x220cu;
eax=edx*0x150bu;
edx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ebx;
ebx=M32(ebp,8);
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=eax;
eax=edi*0x5924u;
edi=M32(ebp-0x44u,0);
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,100)=ecx;
esi=M32(ebp-0x40u,0);
eax=(esi+edi);
edi=edi-esi;
esi=M32(ebp-0x48u,0);
ecx=(eax+edx);
edx=edx-eax;
edx=edx*0x2062u;
eax=(ecx+esi);
eax=eax*0x28f6u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,8)=eax;
eax=(esi*4);
ecx=ecx-eax;
esi=M32(ebp-0x4cu,0);
ecx=ecx*0xe7bu;
eax=(edx+16384);
edx=edx-ecx;
eax=eax+ecx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,72)=eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,136)=edx;
edx=M32(ebp-0x10u,0);
eax=(edi+edx);
ecx=eax*0x220cu;
eax=edx*0x150bu;
edx=M32(ebp-0x14u,0);
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,40)=eax;
eax=edi*0x5924u;
edi=M32(ebp-0x1cu,0);
edx=edx+edi;
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,104)=ecx;
ebx=M32(ebp-0x50u,0);
eax=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x54u,0);
ecx=(eax+edx);
edx=edx-eax;
eax=(ecx+esi);
eax=eax*0x28f6u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(ebp,8);
edx=edx*0x2062u;
M32(edi,12)=eax;
eax=(esi*4);
ecx=ecx-eax;
esi=M32(ebp-0x58u,0);
ecx=ecx*0xe7bu;
eax=(edx+16384);
eax=eax+ecx;
edx=edx-ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x4000u;
M32(edi,76)=eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(edi,140)=edx;
edx=M32(ebp-0x14u,0);
eax=(ebx+edx);
ecx=eax*0x220cu;
eax=edx*0x150bu;
edx=M32(ebp-0x18u,0);
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,44)=eax;
eax=ebx*0x5924u;
ebx=M32(ebp-0x20u,0);
edx=edx+ebx;
{u32 t=(ebp-0x18u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp,8);
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,108)=ecx;
edi=M32(ebp-0x5cu,0);
eax=(esi+edi);
edi=edi-esi;
esi=M32(ebp-0x60u,0);
ecx=(eax+edx);
edx=edx-eax;
edx=edx*0x2062u;
eax=(ecx+esi);
eax=eax*0x28f6u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,16)=eax;
eax=(esi*4);
ecx=ecx-eax;
eax=(edx+16384);
ecx=ecx*0xe7bu;
edx=edx-ecx;
eax=eax+ecx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,80)=eax;
M32(ebx,144)=edx;
edx=M32(ebp-0x18u,0);
eax=(edi+edx);
ecx=eax*0x220cu;
eax=edx*0x150bu;
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,48)=eax;
eax=edi*0x5924u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,112)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c86000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c86000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c86018)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
ebx=M32(ebp,8);
ecx=M32(ecx,0);
ecx=ecx+M32(ebp,16);
edx=M8(ecx,3);
esi=M8(ecx,0);
edi=M8(ecx,1);
eax=(esi+edx);
esi=esi-edx;
M32(ebp-0xcu,0)=eax;
eax=M8(ecx,2);
edx=M32(ebp-0xcu,0);
ecx=(edi+eax);
edi=edi-eax;
eax=(edx-0x200u);
edx=edx-ecx;
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,0)=eax;
M32(ebp-0x4u,0)=eax;
eax=ebx;
M32(ebp-0xcu,0)=edx;
M32(eax,8)=edx;
eax=(edi+esi);
ecx=eax*0x1151u;
edx=ebx;
eax=esi*0x187eu;
ecx=ecx+0x100u;
eax=eax+ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,4)=eax;
M32(ebp-0x20u,0)=eax;
eax=edi*0x3b21u;
ecx=ecx-eax;
eax=M32(ebp,12);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,12)=ecx;
M32(ebp-0x30u,0)=ecx;
eax=M32(eax,4);
eax=eax+M32(ebp,16);
edx=M8(eax,3);
esi=M8(eax,0);
edi=M8(eax,1);
ecx=(edx+esi);
esi=esi-edx;
M32(ebp-0x14u,0)=ecx;
ecx=M8(eax,2);
edx=M32(ebp-0x14u,0);
eax=(edi+ecx);
edi=edi-ecx;
ecx=(edx-0x200u);
edx=edx-eax;
ecx=ecx+eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
M32(ebx,32)=ecx;
M32(ebp-0x14u,0)=edx;
M32(eax,40)=edx;
eax=(edi+esi);
ecx=eax*0x1151u;
edx=ebx;
eax=esi*0x187eu;
ecx=ecx+0x100u;
eax=eax+ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
M32(edx,36)=eax;
eax=edi*0x3b21u;
ecx=ecx-eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp,12);
M32(edx,44)=ecx;
M32(ebp-0x38u,0)=ecx;
eax=M32(eax,8);
eax=eax+M32(ebp,16);
edx=M8(eax,3);
esi=M8(eax,0);
edi=M8(eax,1);
ecx=(edx+esi);
esi=esi-edx;
M32(ebp-0x10u,0)=ecx;
ecx=M8(eax,2);
edx=M32(ebp-0x10u,0);
eax=(edi+ecx);
edi=edi-ecx;
ecx=(edx-0x200u);
edx=edx-eax;
ecx=ecx+eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ebx;
M32(ebx,64)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(eax,72)=edx;
eax=(edi+esi);
ecx=eax*0x1151u;
edx=ebx;
eax=esi*0x187eu;
ecx=ecx+0x100u;
eax=eax+ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,68)=eax;
M32(ebp-0x24u,0)=eax;
eax=edi*0x3b21u;
ecx=ecx-eax;
eax=M32(ebp,12);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,76)=ecx;
M32(ebp-0x34u,0)=ecx;
eax=M32(eax,12);
eax=eax+M32(ebp,16);
edx=M8(eax,3);
esi=M8(eax,0);
ecx=M8(eax,2);
edi=(edx+esi);
esi=esi-edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
edx=edx+0x2u;
edi=M8(eax,1);
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp-0x8u,0);
ebx=(ecx-0x200u);
ecx=ecx-eax;
ebx=ebx+eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+esi);
M32(ebp-0x8u,0)=ecx;
ecx=eax*0x1151u;
eax=edi*0x3b21u;
edi=M32(ebp-0x1cu,0);
esi=esi*0x187eu;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+0x100u;
edx=edx+ebx;
ebx=M32(ebp,8);
esi=esi+ecx;
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 n=9;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(eax+edi);
edi=edi-eax;
eax=(ecx+edx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
M32(ebx,0)=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,64)=edx;
edx=M32(ebp-0x4u,0);
eax=(edi+edx);
ecx=eax*0x1151u;
eax=edx*0x187eu;
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,32)=eax;
eax=edi*0x3b21u;
edi=M32(ebp-0x28u,0);
ecx=ecx-eax;
eax=M32(ebp-0x24u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,96)=ecx;
ebx=M32(ebp-0x20u,0);
ecx=(eax+edi);
edi=edi-eax;
edx=(ebx+2);
ebx=ebx-esi;
edx=edx+esi;
esi=M32(ebp,8);
eax=(ecx+edx);
edx=edx-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,4)=eax;
eax=(edi+ebx);
ecx=eax*0x1151u;
eax=ebx*0x187eu;
ebx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,68)=edx;
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,36)=eax;
eax=edi*0x3b21u;
edi=M32(ebp,8);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,100)=ecx;
esi=M32(ebp-0xcu,0);
ecx=(ebx+eax);
ebx=ebx-eax;
edx=(esi+2);
esi=esi-M32(ebp-0x8u,0);
edx=edx+M32(ebp-0x8u,0);
eax=(ecx+edx);
edx=edx-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,8)=eax;
eax=(ebx+esi);
ecx=eax*0x1151u;
eax=esi*0x187eu;
esi=M32(ebp-0x34u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(edi,72)=edx;
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,40)=eax;
eax=ebx*0x3b21u;
ebx=M32(ebp-0x30u,0);
ecx=ecx-eax;
edx=(ebx+2);
edx=edx+M32(ebp-0x2cu,0);
ebx=ebx-M32(ebp-0x2cu,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,104)=ecx;
edi=M32(ebp-0x38u,0);
ecx=(esi+edi);
edi=edi-esi;
esi=M32(ebp,8);
eax=(ecx+edx);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,12)=eax;
M32(esi,76)=edx;
eax=(edi+ebx);
ecx=eax*0x1151u;
eax=ebx*0x187eu;
ecx=ecx+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,44)=eax;
eax=edi*0x3b21u;
edi=M32(esp,0);esp+=4;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,108)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c86350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c86350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c86368)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,12);
esp=esp+0xcu;
edi=M32(ebp,16);
eax=M32(ebx,0);
edx=M8(eax+edi,2);
esi=M8(eax+edi,0);
eax=M8(eax+edi,1);
edi=M32(ebp,8);
ecx=(esi+edx);
esi=esi-edx;
ebx=(eax-0x180u);
eax=eax+eax;
ebx=ebx+ecx;
ecx=ecx-eax;
eax=ecx*0x16a1u;
ecx=edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,0)=ebx;
edi=M32(ebp,16);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,12);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,8)=eax;
M32(ebp-0x14u,0)=eax;
eax=esi*0x2731u;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,4)=eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,4);
edx=M8(eax+edi,2);
esi=M8(eax+edi,0);
eax=M8(eax+edi,1);
edi=M32(ebp,8);
ecx=(edx+esi);
esi=esi-edx;
ebx=(eax-0x180u);
eax=eax+eax;
ebx=ebx+ecx;
ecx=ecx-eax;
eax=ecx*0x16a1u;
ecx=edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,32)=ebx;
edi=M32(ebp,16);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,40)=eax;
M32(ebp-0x18u,0)=eax;
eax=esi*0x2731u;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,36)=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
edx=M8(eax+edi,2);
esi=M8(eax+edi,0);
eax=M8(eax+edi,1);
ecx=(edx+esi);
esi=esi-edx;
edi=(eax-0x180u);
edx=esi*0x2731u;
eax=eax+eax;
edi=edi+ecx;
ecx=ecx-eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=ecx*0x16a1u;
edx=edx+0x100u;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
esi=M32(ebp,8);
ecx=ecx+edi;
eax=(ebx+ecx);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=(ebx+ebx);
ecx=ecx-eax;
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=ecx*0x283au;
esi=esi-edi;
edi=M32(ebp-0x8u,0);
eax=eax+0x4000u;
ecx=(edi+edx);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-edx;
M32(ebx,64)=eax;
eax=esi*0x45adu;
esi=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,32)=eax;
eax=(esi+ecx);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,4)=eax;
eax=(esi+esi);
ecx=ecx-eax;
esi=M32(ebp-0x18u,0);
eax=ecx*0x283au;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,68)=eax;
eax=edi*0x45adu;
edi=M32(ebp-0x14u,0);
eax=eax+0x4000u;
ecx=(edx+edi);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-edx;
M32(ebx,36)=eax;
eax=(esi+ecx);
eax=eax*0x38e4u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,8)=eax;
eax=(esi+esi);
ecx=ecx-eax;
eax=ecx*0x283au;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,72)=eax;
eax=edi*0x45adu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,40)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c86550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c86550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1c86565)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
esp=esp+0xcu;
edx=M32(ebp,16);
eax=M32(esi,0);
ecx=M8(eax+edx,1);
ebx=M8(eax+edx,0);
eax=M32(esi,4);
edi=(ebx+ecx);
ebx=ebx-ecx;
ecx=M8(eax+edx,1);
esi=M8(eax+edx,0);
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
eax=(edx-0x200u);
eax=eax+edi;
edi=edi-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ecx,0)=eax;
eax=(esi+ebx);
ebx=ebx-esi;
M32(ecx,32)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=M32(esp,0);esp+=4;
M32(ecx,36)=ebx;
M32(ecx,4)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c865c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1c865c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1c865d4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(eax,0);
eax=M32(ebp,16);
eax=M8(ecx+eax,0);
eax=eax+0xffffff80u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c865f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c865f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
L1c86601:;
edx=M32(ebp,12);
esi=M32(edx+ecx*4,0);
esi=esi+M32(ebp,16);
edi=M8(esi,8);
ecx=M8(esi,0);
edx=M8(esi,1);
M32(ebp-0x10u,0)=ecx;
ecx=ecx+edi;
ebx=M8(esi,3);
M32(ebp-0xcu,0)=ecx;
ecx=M8(esi,7);
M32(ebp-0x20u,0)=ecx;
ecx=M8(esi,2);
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=edx;
edx=M8(esi,6);
ecx=ecx+edx;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=ecx;
ecx=M8(esi,5);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x14u,0)=ebx;
ebx=ebx+ecx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=ebx;
ebx=M8(esi,4);
esi=M32(ebp-0x18u,0);
esi=esi+M32(ebp-0x8u,0);
esi=esi+M32(ebp-0xcu,0);
edx=(ebx+edi);
ecx=(edx+esi);
ecx=(ecx*2-0x900u);
M32(eax,0)=ecx;
ecx=(edx+edx);
esi=esi-ecx;
ecx=esi*0x16a1u;
ecx=ecx+0x800u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,24)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x8u,0);
esi=ecx*0x2a87u;
ecx=(ebx+ebx);
ebx=M32(ebp-0x18u,0);
edi=edi-ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-ebx;
edx=edi*0x16a1u;
ebx=ebx-M32(ebp-0xcu,0);
ecx=ecx*0x22abu;
ecx=ecx+0x800u;
ecx=ecx+edx;
ecx=ecx+esi;
esi=esi+0x800u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,8)=ecx;
ecx=ebx*0x7dcu;
ebx=M32(ebp-0x14u,0);
ecx=ecx-edx;
edx=M32(ebp-0x4u,0);
ecx=ecx+esi;
esi=M32(ebp-0x10u,0);
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,16)=ecx;
ecx=esi;
ecx=ecx-ebx;
ecx=ecx-edx;
ecx=ecx*0x2731u;
ecx=ecx+0x800u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,12)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x20u,0);
edi=ecx*0x2731u;
ecx=(edx+esi);
edx=ecx*0x1d17u;
ecx=(ebx+esi);
esi=ecx*0xf7au;
ecx=(esi+2048);
ecx=ecx+edi;
ecx=ecx+edx;
edx=edx-edi;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,4)=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx-ebx;
ecx=ecx*0x2c91u;
edx=edx-ecx;
ecx=ecx-edi;
ecx=ecx+0x800u;
edx=edx+0x800u;
ecx=ecx+esi;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,28)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,20)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c8676a;}
L1c8675d:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c86772;}
L1c86762:;
eax=eax+0x20u;
goto L1c86601;
L1c8676a:;
eax=(ebp-0x44u);
goto L1c86601;
L1c86772:;
esi=M32(ebp,8);
edx=M32(ebp-0x44u,0);
eax=M32(esi,0);
ecx=M32(esi,192);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(esi,32);
ebx=M32(esi,96);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,64);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
M32(ebp-0x10u,0)=ebx;
eax=M32(esi,160);
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esi,128);
ecx=M32(ebp-0x24u,0);
edx=(ebx+edi);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(edi,224);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,0)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,192)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
eax=edi*0x36c8u;
edi=M32(ebp,8);
ecx=ecx*0x23c2u;
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,64)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-M32(ecx,224);
M32(ecx,128)=eax;
eax=edx;
eax=eax-ebx;
esi=esi*0x3defu;
eax=eax-edi;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,96)=eax;
eax=(edi+edx);
ecx=eax*0x2df8u;
edi=M32(ebp,8);
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,32)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
esi=M32(ebp,8);
edx=M32(ebp-0x40u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,224)=eax;
eax=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,16)=eax;
eax=M32(ebx,36);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,68);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,160)=ecx;
ecx=M32(ebx,196);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esi,132);
edi=(eax+ecx);
eax=M32(ebx,164);
ebx=M32(ebx,100);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,228);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,4)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,196)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
eax=edi*0x36c8u;
edi=M32(ebp,8);
ecx=ecx*0x23c2u;
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,68)=eax;
ebx=ebx-M32(ebp,16);
edx=edx+0x4000u;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
eax=eax+edx;
edi=M32(ebp,12);
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,132)=eax;
eax=edx;
esi=esi-M32(ecx,228);
eax=eax-ebx;
eax=eax-edi;
esi=esi*0x3defu;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,100)=eax;
eax=(edi+edx);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edi=M32(ebp,8);
edx=eax*0x1876u;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
esi=M32(ebp,8);
edx=M32(ebp-0x3cu,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,228)=eax;
eax=M32(ebx,8);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,16)=eax;
eax=M32(ebx,40);
esi=M32(esi,136);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,72);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,164)=ecx;
ecx=M32(ebx,200);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
eax=M32(ebx,168);
ebx=M32(ebx,104);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,232);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,8)=eax;
eax=(ecx+ecx);
edx=edx-eax;
eax=edx*0x23c2u;
eax=eax+0x4000u;
ecx=edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(ebp-0x20u,0);
M32(ecx,200)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
ecx=ecx*0x23c2u;
eax=edi*0x36c8u;
edi=M32(ebp,8);
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,72)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,136)=eax;
eax=edx;
esi=esi-M32(ecx,232);
eax=eax-ebx;
eax=eax-edi;
esi=esi*0x3defu;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,104)=eax;
eax=(edi+edx);
edi=M32(ebp,8);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,40)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
ecx=ecx+0x4000u;
edx=M32(ebp-0x38u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,232)=eax;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebx,44);
M32(ebx,168)=ecx;
ecx=M32(ebx,204);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,76);
M32(ebp,12)=eax;
edi=(eax+ecx);
eax=M32(ebx,172);
ebx=M32(ebx,108);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x10u,0)=ebx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp,8);
ecx=M32(ebp-0x24u,0);
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
esi=M32(esi,140);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(edi,236);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,12)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,204)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
eax=edi*0x36c8u;
edi=M32(ebp,8);
ecx=ecx*0x23c2u;
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,76)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-M32(ecx,236);
M32(ecx,140)=eax;
eax=edx;
eax=eax-ebx;
esi=esi*0x3defu;
eax=eax-edi;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,108)=eax;
eax=(edi+edx);
edi=M32(ebp,8);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,44)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
eax=edi*0x466du;
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=M32(ebp,8);
eax=eax-esi;
edx=edx+0x4000u;
esi=M32(ebp,8);
eax=eax+edx;
edx=M32(ebp-0x34u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,236)=eax;
eax=M32(ebx,16);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebx,48);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,80);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,12)=eax;
M32(ebx,172)=ecx;
ecx=M32(ebx,208);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esi,144);
edi=(eax+ecx);
eax=M32(ebx,176);
ebx=M32(ebx,112);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,240);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,16)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,208)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
eax=edi*0x36c8u;
edi=M32(ebp,8);
ecx=ecx*0x23c2u;
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,80)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,144)=eax;
eax=edx;
eax=eax-ebx;
eax=eax-edi;
eax=eax*0x3defu;
esi=esi-M32(ecx,240);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,112)=eax;
eax=(edi+edx);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
edi=M32(ebp,8);
esi=esi*0x3defu;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,48)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
esi=M32(ebp,8);
edx=M32(ebp-0x30u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,240)=eax;
eax=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,16)=eax;
eax=M32(ebx,52);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,84);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,176)=ecx;
ecx=M32(ebx,212);
esi=M32(esi,148);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
eax=M32(ebx,180);
ebx=M32(ebx,116);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,244);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,20)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,212)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
ecx=ecx*0x23c2u;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
eax=edi*0x36c8u;
edi=M32(ebp,8);
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,84)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
eax=eax+edx;
edi=M32(ebp,12);
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,148)=eax;
eax=edx;
esi=esi-M32(ecx,244);
eax=eax-ebx;
eax=eax-edi;
esi=esi*0x3defu;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,116)=eax;
eax=(edi+edx);
edi=M32(ebp,8);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,52)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
esi=M32(ebp,8);
edx=M32(ebp-0x2cu,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,244)=eax;
eax=M32(ebx,24);
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esi,152);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,180)=ecx;
ecx=M32(ebx,216);
M32(ebp,16)=eax;
eax=M32(ebx,56);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,88);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
eax=M32(ebx,184);
ebx=M32(ebx,120);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,248);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,24)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,216)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
ecx=ecx*0x23c2u;
eax=edi*0x36c8u;
edi=M32(ebp,8);
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,88)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,152)=eax;
eax=edx;
esi=esi-M32(ecx,248);
eax=eax-ebx;
eax=eax-edi;
esi=esi*0x3defu;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,120)=eax;
eax=(edi+edx);
edi=M32(ebp,8);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
edx=edx+0x4000u;
eax=eax+esi;
eax=eax+ecx;
ecx=ecx-esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,56)=eax;
edi=M32(ebp,12);
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+edx;
ecx=ecx+0x4000u;
edx=M32(ebp-0x28u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,248)=eax;
eax=M32(ebx,28);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=eax+edx;
M32(ebp,16)=eax;
eax=M32(ebx,60);
M32(ebx,184)=ecx;
ecx=M32(ebx,220);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,92);
M32(ebp,12)=eax;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
esi=M32(ebp,8);
eax=M32(ebx,188);
ebx=M32(ebx,124);
ecx=M32(ebp-0x24u,0);
esi=M32(esi,156);
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=(ebx+edi);
edi=M32(ebp,8);
edx=edx+M32(ebp,16);
ebx=M32(edi,252);
ecx=ecx+ebx;
ecx=ecx+esi;
eax=(ecx+edx);
eax=eax*0x3291u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,28)=eax;
eax=(ecx+ecx);
edx=edx-eax;
ecx=edi;
edi=M32(ebp-0x20u,0);
eax=edx*0x23c2u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,220)=eax;
eax=M32(ebp,16);
eax=eax-edi;
edx=eax*0x4333u;
eax=(esi+esi);
esi=M32(ebp-0x24u,0);
ecx=(esi+ebx);
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-ebx;
ebx=ebx-M32(ebp,16);
eax=edi*0x36c8u;
edi=M32(ebp,8);
ecx=ecx*0x23c2u;
eax=eax+0x4000u;
eax=eax+ecx;
eax=eax+edx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,92)=eax;
eax=ebx*0xc6bu;
ebx=M32(ebp-0x10u,0);
eax=eax-ecx;
ecx=edi;
edi=M32(ebp,12);
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-M32(ecx,252);
M32(ecx,156)=eax;
eax=edx;
eax=eax-ebx;
esi=esi*0x3defu;
eax=eax-edi;
eax=eax*0x3defu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,124)=eax;
eax=(edi+edx);
edi=M32(ebp,8);
ecx=eax*0x2df8u;
eax=(ebx+edx);
edx=eax*0x1876u;
eax=(edx+16384);
eax=eax+esi;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,60)=eax;
edi=M32(ebp,12);
ecx=ecx-esi;
edi=edi-ebx;
ebx=M32(ebp,8);
eax=edi*0x466du;
edi=M32(esp,0);esp+=4;
ecx=ecx-eax;
eax=eax-esi;
eax=eax+0x4000u;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M32(ebx,188)=ecx;
M32(ebx,252)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c872e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c872e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
L1c872f1:;
edx=M32(ebp,12);
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,16);
edx=M8(ecx,9);
ebx=M8(ecx,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=ebx;
edi=(ebx+edx);
edx=M8(ecx,8);
ebx=M8(ecx,1);
M32(ebp-0x28u,0)=edx;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x18u,0)=edi;
esi=(ebx+edx);
edx=M8(ecx,7);
ebx=M8(ecx,2);
M32(ebp-0x2cu,0)=edx;
edx=edx+ebx;
M32(ebp-0x34u,0)=edx;
edx=M8(ecx,3);
M32(ebp-0x4u,0)=ebx;
ebx=M8(ecx,6);
M32(ebp-0x14u,0)=edx;
edx=edx+ebx;
M32(ebp-0x1cu,0)=esi;
esi=M8(ecx,5);
ecx=M8(ecx,4);
M32(ebp-0x8u,0)=ecx;
ecx=ecx+esi;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=edi;
{u32 t=(ebp-0x14u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(edx+ecx);
ebx=M32(ebp-0x18u,0);
ecx=ecx-edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x28u,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx-M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edi+edx);
ecx=ecx+M32(ebp-0x34u,0);
esi=M32(ebp-0x1cu,0);
edx=edx*0x249du;
ecx=(ecx*2-0xa00u);
M32(eax,0)=ecx;
ecx=M32(ebp-0x34u,0)*0x2d42u;
edx=edx-ecx;
ecx=edi*0xdfcu;
edi=M32(ebp-0xcu,0);
edi=edi-M32(ebp-0x14u,0);
edx=edx-ecx;
ecx=(esi+ebx);
edx=edx+0x800u;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,16)=edx;
edx=ecx*0x1a9au;
ecx=ebx*0x1071u;
ebx=M32(ebp-0x8u,0);
ebx=ebx+M32(ebp-0x10u,0);
ecx=ecx+0x800u;
ecx=ecx+edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,8)=ecx;
ecx=esi*0x45a4u;
edx=edx-ecx;
ecx=ebx;
ecx=ecx-M32(ebp-0x4u,0);
edx=edx+0x800u;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
M32(eax,24)=edx;
esi=M32(ebp-0x10u,0)*0x2cb3u;
ecx=ecx+ecx;
edx=M32(ebp-0x14u,0)*0x148cu;
{u32 t=(ebp-0x4u);u32 n=13;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(eax,20)=ecx;
ecx=M32(ebp-0xcu,0)*0x2853u;
edx=edx+M32(ebp-0x4u,0);
esi=esi+ecx;
ecx=M32(ebp-0x8u,0)*0x714u;
edx=edx+esi;
ecx=ecx+0x800u;
ecx=ecx+edx;
edx=edi*0x19e3u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x8u,0);
esi=ecx*0x1e6fu;
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0xcu,0);
ecx=ecx*0x12cfu;
esi=esi-ecx;
ecx=ebx*0x9e3u;
edx=edx+ecx;
ecx=(esi+2048);
edx=edx-M32(ebp-0x4u,0);
ecx=ecx+edx;
esi=esi-edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+0x800u;
M32(eax,12)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=12;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(eax,28)=esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c8749b;}
L1c8748e:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c874a3;}
L1c87493:;
eax=eax+0x20u;
goto L1c872f1;
L1c8749b:;
eax=(ebp-0x74u);
goto L1c872f1;
L1c874a3:;
eax=M32(ebp,8);
edx=(ebp-0x74u);
edx=edx-eax;
M32(ebp-0x20u,0)=0x7u;
M32(ebp-0xcu,0)=edx;
ebx=(eax+64);
M32(ebp,8)=ebx;

L1c874c0:;
esi=M32(edx+ebx-0x20u,0);
ecx=M32(ebx-0x40u,0);
esi=esi+ecx;
edx=M32(edx+ebx-0x40u,0);
eax=M32(ebx,160);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx-0x20u,0);
edx=edx+ecx;
M32(ebp,16)=ecx;
ecx=M32(ebx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,32);
M32(ebp,12)=eax;
edi=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebx,128);
ecx=ecx+eax;
M32(ebp-0x1cu,0)=edx;
eax=M32(ebx,64);
edx=M32(ebx,96);
M32(ebp-0x10u,0)=eax;
eax=eax+edx;
ebx=(eax+esi);
esi=esi-eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=esi;
esi=(ecx+eax);
eax=eax-ecx;
ecx=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(edi+ecx-0x20u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
eax=eax-M32(edi+ecx-0x40u,0);
edi=M32(ecx,128);
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x10u,0);
M32(ebp,16)=eax;
edi=edi-edx;
eax=M32(ebp-0x18u,0);
edx=ecx;
eax=eax-M32(ecx,160);
M32(ebp-0x18u,0)=eax;
eax=(esi+ebx);
eax=eax+M32(ebp-0x34u,0);
eax=eax*0x28f6u;
ecx=ebx*0x2eddu;
ebx=edx;
M32(ebp-0x10u,0)=edi;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x40u,0)=eax;
eax=M32(ebp-0x34u,0)*0x39eeu;
edx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
eax=esi*0x11e6u;
esi=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=(edx+esi);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,64)=ecx;
ecx=eax*0x220cu;
eax=esi*0x150bu;
eax=eax+0x4000u;
eax=eax+ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
eax=edx*0x5924u;
edx=M32(ebp-0x14u,0);
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,128)=ecx;
ebx=(edi+edx);
edi=M32(ebp,16);
eax=ebx;
edi=edi-M32(ebp,12);
eax=eax-M32(ebp-0x18u,0);
esi=M32(ebp,8);
eax=eax-edi;
ecx=M32(ebp,12)*0x1a4cu;
eax=eax*0x28f6u;
edx=edx*0x3937u;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,96)=eax;
eax=M32(ebp,16)*0x339du;
esi=M32(ebp-0x18u,0)*0x28f6u;
edx=edx+eax;
eax=M32(ebp-0x10u,0)*0x910u;
ecx=ecx+esi;
ecx=ecx+edx;
eax=eax+0x4000u;
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x10u,0);
edx=eax*0x26f5u;
eax=M32(ebp,12);
eax=eax+M32(ebp,16);
eax=eax*0x1813u;
ecx=edi*0x2123u;
edx=edx-eax;
eax=ebx*0xca8u;
ebx=M32(ebp,8);
ecx=ecx+eax;
eax=(edx+16384);
ecx=ecx-esi;
edx=edx-ecx;
eax=eax+ecx;
edx=edx+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,160)=edx;
edx=M32(ebp-0xcu,0);
M32(ebx,32)=eax;
ebx=ebx+0x4u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ebx;
if(!((i32)(fa-fb)<0)){goto L1c874c0;}
L1c87682:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c87690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c87690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=edi;
L1c876a4:;
edx=M32(ebp,12);
ebx=M32(edx+ecx*4,0);
ebx=ebx+M32(ebp,16);
ecx=M8(ebx,10);
edx=M8(ebx,0);
edi=M8(ebx,9);
esi=M8(ebx,8);
M32(ebp-0x34u,0)=ecx;
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,1);
M32(ebp-0x10u,0)=ecx;
ecx=ecx+edi;
M32(ebp-0x1cu,0)=ecx;
ecx=M8(ebx,2);
M32(ebp-0x14u,0)=ecx;
ecx=ecx+esi;
M32(ebp-0x2cu,0)=ecx;
ecx=M8(ebx,3);
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x20u,0)=edx;
edx=M8(ebx,7);
ecx=ecx+edx;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x28u,0)=ecx;
ecx=M8(ebx,6);
edx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=edi;
edi=M8(ebx,4);
ebx=M8(ebx,5);
M32(ebp-0x8u,0)=edi;
edi=edi+ecx;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x18u,0)=edi;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x24u,0);
ecx=(ebx+esi);
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
ecx=ecx+M32(ebp-0x2cu,0);
edi=M32(ebp-0x1cu,0);
ecx=ecx+edi;
ecx=ecx+M32(ebp-0xcu,0);
ecx=(ecx*2-0xb00u);
M32(eax,0)=ecx;
ecx=(ebx+ebx);
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
ebx=M32(ebp-0xcu,0);
edi=edi-ecx;
ebx=ebx-ecx;
M32(ebp-0x1cu,0)=edi;
esi=esi-ecx;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x18u,0)=esi;
ecx=(edx+ebx);
ebx=ecx*0x2b6cu;
ecx=M32(ebp-0x2cu,0);
ecx=ecx+esi;
ecx=ecx*0x671u;
ebx=ebx+ecx;
ecx=edi;
ecx=ecx-edx;
edx=edx*0xffffdf6au;
esi=ecx*0x1da3u;
ecx=M32(ebp-0xcu,0);
ecx=ecx-edi;
edi=ecx*0x2612u;
ecx=M32(ebp-0x18u,0)*0x2c83u;
edx=edx-ecx;
ecx=(edx+2048);
ecx=ecx+esi;
ecx=ecx+ebx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,8)=ecx;
ecx=M32(ebp-0x2cu,0)*0x2b6cu;
edx=M32(ebp-0x18u,0)*0x12cdu;
edx=edx-ecx;
esi=esi+0x800u;
ecx=M32(ebp-0x1cu,0)*0x1ffu;
edx=edx+edi;
ecx=ecx+edx;
edx=M32(ebp-0x2cu,0)*0xffffe6c3u;
ecx=ecx+esi;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,16)=ecx;
ecx=M32(ebp-0xcu,0)*0x33dbu;
edx=edx-ecx;
ecx=(ebx+2048);
edx=edx+edi;
ecx=ecx+edx;
edx=M32(ebp-0x20u,0);
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,24)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+edx;
ebx=ecx*0x292au;
ecx=M32(ebp-0x14u,0);
ecx=ecx+edx;
esi=ecx*0x2234u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
M32(ebp-0x28u,0)=ebx;
edi=ecx*0x1877u;
ecx=edx*0x370au;
edx=M32(ebp-0x8u,0)*0xcc0u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x34u,0)=edi;
edx=edx-ecx;
edx=edx+edi;
edi=M32(ebp-0x14u,0);
edx=edx+esi;
edx=edx+ebx;
ebx=M32(ebp-0x10u,0);
ecx=(edi+ebx);
esi=ecx*0xffffe789u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+ebx;
ebx=ecx*0xffffd335u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edi;
edi=ecx*0xcc0u;
ecx=(edx+2048);
edx=M32(ebp-0x10u,0)*0x28d8u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,4)=ecx;
ecx=M32(ebp-0x8u,0)*0x2234u;
edx=edx-ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x800u;
edx=edx+ebx;
edx=edx+esi;
ecx=ecx+edx;
edx=M32(ebp-0x8u,0)*0x2ccbu;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,12)=ecx;
ecx=M32(ebp-0x14u,0)*0x3fa6u;
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx+0x800u;
edx=edx+edi;
edx=edx+esi;
ecx=ecx+edx;
edx=M32(ebp-0x4u,0)*0x29c7u;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,20)=ecx;
ecx=M32(ebp-0x8u,0)*0x292au;
edx=edx-ecx;
ecx=M32(ebp-0x34u,0);
edx=edx+edi;
ecx=ecx+0x800u;
edx=edx+ebx;
ecx=ecx+edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,28)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c878e5;}
L1c878d8:;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c878f0;}
L1c878dd:;
eax=eax+0x20u;
goto L1c876a4;
L1c878e5:;
eax=(ebp-0x94u);
goto L1c876a4;
L1c878f0:;
eax=M32(ebp,8);
ecx=(ebp-0x74u);
edx=ecx;
M32(ebp-0x30u,0)=0x7u;
M32(ebp-0x1cu,0)=ecx;
esi=(eax+128);
eax=eax-edx;
M32(ebp,12)=esi;
M32(ebp,8)=eax;
L1c87910:;
eax=M32(eax+ecx,0);
ebx=M32(ecx,32);
edi=M32(ecx,0);
edx=M32(ecx-0x20u,0);
M32(ebp-0x20u,0)=eax;
eax=eax+ebx;
M32(ebp-0x10u,0)=eax;
eax=M32(esi-0x60u,0);
ecx=M32(esi,96);
M32(ebp-0x18u,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(esi-0x40u,0);
M32(ebp-0x8u,0)=eax;
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=M32(esi-0x20u,0);
M32(ebp,16)=eax;
eax=eax+ecx;
{u32 t=(ebp-0x20u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x24u,0)=eax;
eax=M32(esi,64);
esi=M32(esi,0);
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=esi;
esi=esi+eax;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=esi;
esi=M32(ebp,12);
ebx=M32(ebp-0x28u,0);
esi=M32(esi,32);
eax=(esi+ebx);
eax=eax+ecx;
eax=eax+M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x10u,0);
eax=eax*0x21dau;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx+edi,0)=eax;
eax=(esi+esi);
edi=M32(ebp-0x10u,0);
ecx=ecx-eax;
esi=M32(ebp-0xcu,0);
edi=edi-eax;
edx=M32(ebp-0x14u,0);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x10u,0)=edi;
ebx=ebx-eax;
M32(ebp-0x14u,0)=edx;
eax=(ecx+edi);
M32(ebp-0xcu,0)=esi;
edi=eax*0x2defu;
edx=edx-ecx;
ecx=ecx*0xffffdd87u;
eax=(ebx+esi);
edx=edx*0x1f5au;
eax=eax*0x6d0u;
edi=edi+eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x14u,0);
esi=eax*0x2846u;
eax=ebx*0x2f16u;
ecx=ecx-eax;
eax=(ecx+16384);
ecx=M32(ebp,12);
eax=eax+edx;
eax=eax+edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x40u,0)=eax;
eax=M32(ebp-0xcu,0)*0x2defu;
ecx=ebx*0x13e3u;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0)*0x21cu;
ecx=ecx+esi;
eax=eax+ecx;
ebx=M32(ebp,12);
ecx=M32(ebp-0xcu,0)*0xffffe54du;
edx=edx+0x4000u;
eax=eax+edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
eax=M32(ebp-0x10u,0)*0x36dbu;
ecx=ecx-eax;
eax=(ecx+16384);
ecx=M32(ebp-0x20u,0);
eax=eax+esi;
eax=eax+edi;
edi=M32(ebp-0x18u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,64)=eax;
eax=(edi+ecx);
ebx=eax*0x2b8cu;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
edx=eax*0x242eu;
eax=M32(ebp,16);
eax=eax+ecx;
esi=eax*0x19e2u;
eax=ecx*0x3a39u;
ecx=M32(ebp-0x4u,0)*0xd7du;
M32(ebp-0x28u,0)=edx;
edx=edx+0x4000u;
M32(ebp-0x24u,0)=esi;
ecx=ecx-eax;
ecx=ecx+esi;
esi=M32(ebp-0x8u,0);
ecx=ecx+edx;
eax=(esi+edi);
edx=eax*0xffffe61eu;
eax=M32(ebp,16);
eax=eax+edi;
edi=eax*0xffffd09du;
eax=M32(ebp,16);
eax=eax+esi;
esi=eax*0xd7du;
eax=(ecx+ebx);
ecx=M32(ebp,12);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x60u,0)=eax;
eax=M32(ebp-0x4u,0)*0x242eu;
ecx=M32(ebp-0x18u,0)*0x2b35u;
ecx=ecx-eax;
eax=(ebx+16384);
ecx=ecx+edi;
ecx=ecx+edx;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x20u,0)=eax;
eax=M32(ebp-0x8u,0)*0x4355u;
ecx=M32(ebp-0x4u,0)*0x2f63u;
ecx=ecx-eax;
eax=M32(ebp-0x28u,0);
ecx=ecx+esi;
eax=eax+0x4000u;
ecx=ecx+edx;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,32)=eax;
eax=M32(ebp-0x4u,0)*0x2b8cu;
ecx=M32(ebp,16)*0x2c32u;
ecx=ecx-eax;
eax=M32(ebp-0x24u,0);
ecx=ecx+esi;
eax=eax+0x4000u;
esi=M32(ebp,12);
ecx=ecx+edi;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x1cu,0)=ecx;
M32(esi,96)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(ebp,12)=esi;
if(!((i32)(fa-fb)<0)){goto L1c87910;}
L1c87b47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c87b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c87b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc0u;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
L1c87b64:;
edx=M32(ebp,12);
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,16);
edx=M8(ecx,11);
ebx=M8(ecx,0);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x34u,0)=edx;
edx=edx+ebx;
ebx=M8(ecx,1);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0xcu,0)=edx;
edx=M8(ecx,10);
M32(ebp-0x38u,0)=edx;
edi=(ebx+edx);
edx=M8(ecx,9);
ebx=M8(ecx,2);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x20u,0)=edi;
edi=M8(ecx,6);
esi=(ebx+edx);
edx=M8(ecx,8);
ebx=M8(ecx,3);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x40u,0)=edx;
esi=(ebx+edx);
ebx=M8(ecx,7);
edx=M8(ecx,4);
ecx=M8(ecx,5);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+edi;
M32(ebp-0x24u,0)=edx;
edx=edx+ebx;
ebx=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+ecx;
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(edx+ebx);
ebx=ebx-edx;
M32(ebp-0x20u,0)=ebx;
ecx=ecx+0xfffffa00u;
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
edx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x18u,0);
ecx=ecx+edx;
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x8u,0);
ebx=ebx-M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp-0x2cu,0);
ecx=ecx+ebx;
M32(eax,0)=ecx;
ebx=ebx-edx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx-esi;
ecx=ecx-edi;
M32(eax,24)=ecx;
ecx=ebx*0x2731u;
ecx=ecx+0x1000u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,16)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+esi;
ecx=ecx*0x2bb6u;
ecx=ecx-esi;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x14u,0);
edi=edi+0x1000u;
ecx=ecx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,8)=ecx;
ecx=(ebx+esi);
esi=esi*0x187eu;
edx=ecx*0x1151u;
ecx=ebx*0x3b21u;
esi=esi+edx;
edx=edx-ecx;
M32(ebp-0x2cu,0)=esi;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=ecx+edx;
edi=ecx*0x23e7u;
ecx=M32(ebp-0x10u,0);
ecx=ecx+edx;
ebx=ecx*0x1b8du;
ecx=edx*0x1296u;
edx=M32(ebp-0x4u,0)*0x5e8u;
M32(ebp-0x28u,0)=ebx;
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x10u,0);
edx=edx+edi;
edx=edx+esi;
esi=ecx*0xfffffa18u;
ecx=(ebx+4096);
ecx=ecx+edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x10u,0);
edx=ecx*0x29cfu;
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx*0x1151u;
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x1000u;
ecx=ecx+edx;
edx=M32(ebp-0x4u,0)*0x1b8du;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,12)=ecx;
ecx=M32(ebp-0x8u,0)*0x4addu;
edx=edx-ecx;
ecx=(esi+4096);
edx=edx-M32(ebp-0x14u,0);
edx=edx+edi;
ecx=ecx+edx;
edx=M32(ebp-0x10u,0)*0x173au;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,20)=ecx;
ecx=M32(ebp-0x4u,0)*0x23e7u;
edx=edx-ecx;
ecx=ebx;
edx=edx-M32(ebp-0x2cu,0);
ecx=ecx+0x1000u;
edx=edx+esi;
ecx=ecx+edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,28)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c87d6b;}
L1c87d5e:;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c87d76;}
L1c87d63:;
eax=eax+0x20u;
goto L1c87b64;
L1c87d6b:;
eax=(ebp-0xc0u);
goto L1c87b64;
L1c87d76:;
ecx=M32(ebp,8);
edx=(ebp-0x80u);
eax=edx;
M32(ebp-0x30u,0)=0x7u;
M32(ebp-0x8u,0)=edx;
esi=(ecx+128);
ecx=ecx-eax;
M32(ebp,12)=esi;
M32(ebp,8)=ecx;
L1c87d96:;
ecx=M32(ecx+edx,0);
eax=M32(edx,32);
ebx=M32(edx-0x40u,0);
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
eax=M32(edx,0);
edi=M32(esi,96);
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi-0x60u,0);
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(edx-0x20u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(esi-0x40u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi-0x20u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp,16)=ecx;
M32(ebp-0x2cu,0)=ebx;
edx=(eax+ebx);
eax=M32(esi,0);
esi=M32(esi,64);
ebx=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edi+eax);
{u32 t=(ebp-0x20u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
edi=M32(ebp-0x8u,0);
eax=M32(eax,32);
M32(ebp-0x4u,0)=eax;
eax=eax+esi;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp,8);
eax=(ecx+ebx);
ebx=ebx-ecx;
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x14u,0);
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x8u,0);
edx=edx-M32(ebx,32);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x1cu,0);
edx=edx-M32(ebx,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp,16);
edx=edx-M32(ebx-0x20u,0);
ebx=M32(ebp-0x2cu,0);
{u32 t=(ebp-0xcu),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp-0x14u,0);
M32(ebp,16)=edx;
edx=M32(ebp-0x28u,0);
eax=eax+edx;
eax=eax*0x1c72u;
edx=edx-ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+edi,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x24u,0);
eax=eax-ebx;
edi=M32(ebp,12);
eax=eax-esi;
eax=eax*0x1c72u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,64)=eax;
eax=edx*0x22d6u;
edx=edi;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ebx;
esi=esi-ebx;
ecx=eax*0x26dbu;
eax=esi*0x1c72u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x40u,0)=eax;
edx=M32(ebp-0x1cu,0);
eax=(ecx+edx);
edx=edx*0x15c5u;
ebx=eax*0xf65u;
eax=ecx*0x348fu;
ecx=M32(ebp-0x18u,0);
edx=edx+ebx;
ebx=ebx-eax;
M32(ebp-0x2cu,0)=edx;
eax=M32(ebp,16);
eax=eax+ecx;
esi=eax*0x1feau;
eax=M32(ebp-0xcu,0);
eax=eax+ecx;
edi=eax*0x187du;
eax=ecx*0x1085u;
ecx=M32(ebp-0x4u,0)*0x540u;
M32(ebp-0x28u,0)=edi;
ecx=ecx-eax;
eax=M32(ebp,16);
eax=eax+M32(ebp-0xcu,0);
ecx=ecx+esi;
ecx=ecx+edx;
edx=eax*0xfffffac0u;
eax=(edi+8192);
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x60u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0xcu,0);
ecx=eax*0x252au;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp,16);
eax=eax*0xf65u;
ecx=ecx-eax;
eax=(ecx+8192);
ecx=M32(ebp,12);
eax=eax+ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx-0x20u,0)=eax;
eax=M32(ebp,16)*0x428cu;
ecx=M32(ebp-0x4u,0)*0x187du;
ecx=ecx-eax;
eax=(edx+8192);
ecx=ecx-ebx;
ecx=ecx+esi;
esi=M32(ebp,12);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0)*0x14a5u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,32)=eax;
eax=M32(ebp-0x4u,0)*0x1feau;
ecx=ecx-eax;
eax=edi;
ecx=ecx-M32(ebp-0x2cu,0);
eax=eax+0x2000u;
ecx=ecx+edx;
edx=M32(ebp-0x8u,0);
eax=eax+ecx;
edx=edx+0x4u;
ecx=M32(ebp,8);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,96)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
M32(ebp,12)=esi;
if(!((i32)(fa-fb)<0)){goto L1c87d96;}
L1c87fa3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

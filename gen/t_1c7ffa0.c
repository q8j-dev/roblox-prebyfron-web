#include "web.h"
u32 f_1c7ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c7ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
edx=(u32)(i32)(i16)M16(edi,0);
ebx=M32(eax,84);
eax=(u32)(i32)(i16)M16(edi,32);
M32(ebp-0x4u,0)=ebx;
eax=eax*M32(ebx,64);
edx=edx*M32(ebx,0);
eax=eax*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(eax+edx);
eax=eax+eax;
edx=edx-eax;
eax=(u32)(i32)(i16)M16(edi,16);
eax=eax*M32(ebx,32);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=(u32)(i32)(i16)M16(edi,2);
edx=edx*M32(ebx,4);
eax=eax*0x2731u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
ecx=(esi+eax);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(edi,34);
eax=eax*M32(ebx,68);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=eax*0x16a1u;
esi=(eax+edx);
eax=eax+eax;
edx=edx-eax;
eax=(u32)(i32)(i16)M16(edi,18);
eax=eax*M32(ebx,36);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
eax=eax*0x2731u;
ecx=(esi+eax);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(edi,36);
eax=eax*M32(ebx,72);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,16)=ecx;
ecx=(u32)(i32)(i16)M16(edi,4);
ecx=ecx*M32(ebx,8);
eax=eax*0x16a1u;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0xcu,0)=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
esi=(eax+ecx);
eax=eax+eax;
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(edi,20);
eax=eax*M32(ebx,40);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,6);
ecx=ecx*M32(ebx,12);
eax=eax*0x2731u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
edx=(esi+eax);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(edi,38);
eax=eax*M32(ebx,76);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x34u,0)=esi;
eax=eax*0x16a1u;
esi=(eax+ecx);
eax=eax+eax;
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(edi,22);
eax=eax*M32(ebx,44);
ebx=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x2731u;
esi=(ebx+eax);
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edi,40);
eax=eax*M32(ecx,80);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp,12)=ebx;
ebx=(u32)(i32)(i16)M16(edi,8);
ebx=ebx*M32(ecx,16);
eax=eax*0x16a1u;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x10u,0)=esi;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
esi=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edi,24);
eax=eax*M32(ecx,48);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x20u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi,10);
eax=eax*0x2731u;
ecx=(esi+eax);
esi=esi-eax;
eax=M32(ebp-0x4u,0);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x4u,0);
ebx=ebx*M32(eax,20);
eax=(u32)(i32)(i16)M16(edi,42);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax*M32(esi,84);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
eax=eax*0x16a1u;
esi=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edi,26);
edi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x18u,0);
eax=eax*M32(edi,52);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x2731u;
edi=(esi+eax);
esi=esi-eax;
eax=M32(ebp,20);
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x38u,0)=esi;
esi=edi;
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp-0x4u,0)=eax;
eax=ecx*0x16a1u;
ecx=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=edx*0x2731u;
edx=(ecx+eax);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,16);
eax=(edi+ecx);
ecx=ecx+M32(ebp-0x10u,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esi=esi-M32(ebp-0x10u,0);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(ebp,16);
eax=eax-edi;
edi=M32(ebp,8);
eax=eax-M32(ebp-0x10u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
eax=eax&0x3ffu;
ecx=M32(ebp,16);
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp-0x4u,0);
M8(edi,0)=(u8)eax;
eax=M32(ebp,8);
eax=M8(edx+eax,0);
edx=M32(ebp,8);
M8(edi,5)=(u8)eax;
eax=(ebx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-ecx;
ecx=M32(ebp-0x18u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edx,0);
M8(edi,1)=(u8)eax;
eax=M8(ebx+edx,0);
M8(edi,4)=(u8)eax;
eax=(ecx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
esi=M32(ebp-0x8u,0);
eax=M8(eax+edx,0);
M8(edi,2)=(u8)eax;
eax=M8(ecx+edx,0);
M8(edi,3)=(u8)eax;
eax=M32(ebp,20);
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x20u,0)*0x16a1u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x24u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x28u,0);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp-0x14u,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp-0x14u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
M8(ebx,0)=(u8)eax;
edx=edx-ecx;
ebx=M32(ebp,8);
ecx=M32(ebp,16);
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(edx+ebx,0);
M8(ecx,5)=(u8)eax;
edx=M32(ebp-0x8u,0);
eax=(edi+edx);
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
ebx=M32(ebp-0x24u,0);
M8(ecx,4)=(u8)eax;
edi=M32(ebp-0x2cu,0);
edi=edi+0x10u;
eax=(ebx+esi);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
esi=M32(ebp-0xcu,0);
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp,12);
ecx=ecx+esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x30u,0)*0x16a1u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x34u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp-0x38u,0);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp,12);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp,12);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp,16);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
M8(ebx,0)=(u8)eax;
ebx=M32(ebp,8);
eax=M8(edx+ebx,0);
edx=M32(ebp-0xcu,0);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
edi=edi-edx;
edx=ebx;
M8(ecx,1)=(u8)eax;
ebx=M32(ebp-0x34u,0);
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_1c78330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c78330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xbcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
ecx=(u32)(i32)(i16)M16(ebx,96);
edx=(u32)(i32)(i16)M16(ebx,0);
esi=(u32)(i32)(i16)M16(ebx,32);
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebx,64);
eax=M32(eax,84);
M32(ebp,12)=eax;
edx=edx*M32(eax,0);
ecx=ecx*M32(eax,192);
edi=edi*M32(eax,128);
esi=esi*M32(eax,64);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
eax=edi;
M32(ebp-0x3cu,0)=edx;
eax=eax-ecx;
eax=eax*0x1c37u;
M32(ebp-0x78u,0)=eax;
eax=esi;
eax=eax-edi;
eax=eax*0xa12u;
M32(ebp-0x44u,0)=eax;
ebx=M32(ebp-0x44u,0);
eax=edi*0x3aebu;
ebx=ebx-eax;
eax=ebx;
ebx=M32(ebp-0x78u,0);
eax=eax+ebx;
eax=eax+edx;
M32(ebp-0x64u,0)=eax;
eax=(ecx+esi);
edx=eax*0x28c6u;
edi=edi-eax;
eax=ecx*0x27du;
edx=edx+M32(ebp-0x3cu,0);
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
ebx=ebx+ecx;
M32(ebp-0x78u,0)=ebx;
ebx=M32(ebp,16);
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x44u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,16);
ecx=(u32)(i32)(i16)M16(ebx,48);
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx*M32(edx,96);
edi=edi*M32(edx,32);
esi=(u32)(i32)(i16)M16(ebx,80);
esi=esi*M32(edx,160);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
ebx=ebx+eax;
edx=edx-eax;
eax=(esi+ecx);
M32(ebp-0x4u,0)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x78u,0);
ebx=ebx+eax;
eax=(edx+ecx);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x64u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x78u,0)=ecx;
{u32 t=(ebp-0x3cu);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x9cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x64u,0)=edx;
eax=(ebx+ecx);
ecx=ecx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,66);
edx=(u32)(i32)(i16)M16(ebx,2);
esi=(u32)(i32)(i16)M16(ebx,34);
edx=edx*M32(eax,4);
edi=edi*M32(eax,132);
esi=esi*M32(eax,68);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,98);
ecx=ecx*M32(eax,196);
eax=edi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
M32(ebp-0x20u,0)=edx;
eax=eax-ecx;
eax=eax*0x1c37u;
M32(ebp-0x58u,0)=eax;
eax=esi;
eax=eax-edi;
eax=eax*0xa12u;
M32(ebp-0x28u,0)=eax;
ebx=M32(ebp-0x28u,0);
eax=edi*0x3aebu;
ebx=ebx-eax;
eax=ebx;
ebx=M32(ebp-0x58u,0);
eax=eax+ebx;
eax=eax+edx;
M32(ebp-0x54u,0)=eax;
eax=(ecx+esi);
edx=eax*0x28c6u;
edi=edi-eax;
eax=ecx*0x27du;
edx=edx+M32(ebp-0x20u,0);
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
ebx=ebx+ecx;
M32(ebp-0x58u,0)=ebx;
ebx=M32(ebp,16);
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,18);
ecx=(u32)(i32)(i16)M16(ebx,50);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx*M32(edx,100);
edi=edi*M32(edx,36);
esi=(u32)(i32)(i16)M16(ebx,82);
esi=esi*M32(edx,164);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
edx=edx-eax;
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
eax=(esi+ecx);
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x20u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x58u,0);
ebx=ebx+eax;
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x54u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x58u,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xbcu,0)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x54u,0)=edx;
eax=(ebx+ecx);
ecx=ecx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,68);
edx=(u32)(i32)(i16)M16(ebx,4);
esi=(u32)(i32)(i16)M16(ebx,36);
edi=edi*M32(eax,136);
edx=edx*M32(eax,8);
esi=esi*M32(eax,72);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,100);
ecx=ecx*M32(eax,200);
eax=edi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
M32(ebp-0x10u,0)=edx;
eax=eax-ecx;
eax=eax*0x1c37u;
M32(ebp-0x34u,0)=eax;
eax=esi;
eax=eax-edi;
eax=eax*0xa12u;
M32(ebp-0x14u,0)=eax;
ebx=M32(ebp-0x14u,0);
eax=edi*0x3aebu;
ebx=ebx-eax;
eax=ebx;
ebx=M32(ebp-0x34u,0);
eax=eax+ebx;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=(ecx+esi);
edx=eax*0x28c6u;
edi=edi-eax;
eax=ecx*0x27du;
edx=edx+M32(ebp-0x10u,0);
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
ebx=ebx+ecx;
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp,16);
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,20);
ecx=(u32)(i32)(i16)M16(ebx,52);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi*M32(edx,40);
ecx=ecx*M32(edx,104);
esi=(u32)(i32)(i16)M16(ebx,84);
esi=esi*M32(edx,168);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
{u32 t=(ebp-0x10u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
eax=eax*0x573u;
edx=ebx;
edx=edx-eax;
ebx=ebx+eax;
eax=(esi+ecx);
M32(ebp-0x4u,0)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
ebx=ebx+eax;
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x2cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x2cu,0)=edx;
eax=(ebx+ecx);
ecx=ecx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp,12);
edi=(u32)(i32)(i16)M16(ebx,70);
edx=(u32)(i32)(i16)M16(ebx,6);
esi=(u32)(i32)(i16)M16(ebx,38);
edi=edi*M32(eax,140);
edx=edx*M32(eax,12);
esi=esi*M32(eax,76);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,102);
ecx=ecx*M32(eax,204);
eax=edi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
M32(ebp-0x40u,0)=edx;
eax=eax-ecx;
eax=eax*0x1c37u;
M32(ebp-0x6cu,0)=eax;
eax=esi;
eax=eax-edi;
eax=eax*0xa12u;
M32(ebp-0x4cu,0)=eax;
ebx=M32(ebp-0x4cu,0);
eax=edi*0x3aebu;
ebx=ebx-eax;
eax=ebx;
ebx=M32(ebp-0x6cu,0);
eax=eax+ebx;
eax=eax+edx;
M32(ebp-0x74u,0)=eax;
eax=(ecx+esi);
edx=eax*0x28c6u;
edi=edi-eax;
eax=ecx*0x27du;
edx=edx+M32(ebp-0x40u,0);
ecx=edx;
ecx=ecx-eax;
ebx=ebx+ecx;
eax=esi*0x4f0fu;
M32(ebp-0x6cu,0)=ebx;
edx=edx-eax;
ebx=M32(ebp,16);
{u32 t=(ebp-0x4cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
eax=edi*0x2d41u;
edi=(u32)(i32)(i16)M16(ebx,22);
ecx=(u32)(i32)(i16)M16(ebx,54);
ecx=ecx*M32(edx,108);
edi=edi*M32(edx,44);
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(u32)(i32)(i16)M16(ebx,86);
esi=esi*M32(edx,172);
{u32 t=(ebp-0x40u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
edx=edx-eax;
ebx=ebx+eax;
eax=(esi+ecx);
M32(ebp-0x4u,0)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x6cu,0);
ebx=ebx+eax;
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x74u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x6cu,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x74u,0)=edx;
edx=M32(ebp,12);
eax=(ebx+ecx);
ecx=ecx-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4cu,0)=ecx;
edi=(u32)(i32)(i16)M16(eax,72);
edi=edi*M32(edx,144);
ecx=(u32)(i32)(i16)M16(eax,104);
ecx=ecx*M32(edx,208);
ebx=(u32)(i32)(i16)M16(eax,8);
esi=(u32)(i32)(i16)M16(eax,40);
esi=esi*M32(edx,80);
eax=edi;
ebx=ebx*M32(edx,16);
eax=eax-ecx;
eax=eax*0x1c37u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
M32(ebp-0x18u,0)=eax;
eax=esi;
eax=eax-edi;
edx=eax*0xa12u;
eax=edi*0x3aebu;
M32(ebp-0x24u,0)=edx;
edx=edx-eax;
eax=(ecx+esi);
edx=edx+M32(ebp-0x18u,0);
edi=edi-eax;
edx=edx+ebx;
M32(ebp-0x68u,0)=edx;
edx=eax*0x28c6u;
edx=edx+ebx;
eax=ecx*0x27du;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
ebx=ebx+eax;
eax=M32(ebp,16);
M32(ebp-0x60u,0)=ebx;
edi=(u32)(i32)(i16)M16(eax,24);
ecx=(u32)(i32)(i16)M16(eax,56);
ecx=ecx*M32(edx,112);
esi=(u32)(i32)(i16)M16(eax,88);
edi=edi*M32(edx,48);
esi=esi*M32(edx,176);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
ebx=ebx+eax;
edx=edx-eax;
eax=(esi+ecx);
M32(ebp-0x4u,0)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
ebx=ebx+eax;
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x68u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x88u,0)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x68u,0)=edx;
edx=M32(ebp,12);
eax=(ebx+ecx);
ecx=ecx-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edi=(u32)(i32)(i16)M16(eax,74);
ecx=(u32)(i32)(i16)M16(eax,106);
edi=edi*M32(edx,148);
ebx=(u32)(i32)(i16)M16(eax,10);
esi=(u32)(i32)(i16)M16(eax,42);
ecx=ecx*M32(edx,212);
ebx=ebx*M32(edx,20);
esi=esi*M32(edx,84);
eax=edi;
eax=eax-ecx;
eax=eax*0x1c37u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
M32(ebp-0x38u,0)=eax;
eax=esi;
eax=eax-edi;
edx=eax*0xa12u;
M32(ebp-0x50u,0)=edx;
eax=edi*0x3aebu;
edx=edx-eax;
eax=(ecx+esi);
edx=edx+M32(ebp-0x38u,0);
edi=edi-eax;
edx=edx+ebx;
M32(ebp-0x4u,0)=edx;
edx=eax*0x28c6u;
eax=ecx*0x27du;
edx=edx+ebx;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x50u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
ebx=ebx+eax;
eax=M32(ebp,16);
M32(ebp-0x7cu,0)=ebx;
{u32 t=(ebp-0x7cu);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edi=(u32)(i32)(i16)M16(eax,26);
ecx=(u32)(i32)(i16)M16(eax,58);
ecx=ecx*M32(edx,116);
edi=edi*M32(edx,52);
esi=(u32)(i32)(i16)M16(eax,90);
esi=esi*M32(edx,180);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
ebx=ebx+eax;
edx=edx-eax;
eax=(esi+ecx);
M32(ebp-0x1cu,0)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
{u32 t=(ebp-0x1cu),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x38u,0);
ebx=ebx+eax;
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=ecx;
ecx=(eax+edx);
edx=edx-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xacu,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,12);
eax=(ebx+ecx);
ecx=ecx-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x50u,0)=ecx;
ebx=(u32)(i32)(i16)M16(eax,12);
ebx=ebx*M32(edx,24);
esi=(u32)(i32)(i16)M16(eax,44);
edi=(u32)(i32)(i16)M16(eax,76);
ecx=(u32)(i32)(i16)M16(eax,108);
esi=esi*M32(edx,88);
edi=edi*M32(edx,152);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
ecx=ecx*M32(edx,216);
eax=edi;
eax=eax-ecx;
eax=eax*0x1c37u;
M32(ebp-0x30u,0)=eax;
eax=esi;
eax=eax-edi;
edx=eax*0xa12u;
eax=edi*0x3aebu;
M32(ebp-0x48u,0)=edx;
edx=edx-eax;
eax=(ecx+esi);
edx=edx+M32(ebp-0x30u,0);
edi=edi-eax;
edx=edx+ebx;
M32(ebp-0x1cu,0)=edx;
edx=eax*0x28c6u;
eax=ecx*0x27du;
edx=edx+ebx;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x4f0fu;
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-eax;
eax=edi*0x2d41u;
{u32 t=(ebp-0x48u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
ebx=ebx+eax;
eax=M32(ebp,16);
M32(ebp-0x80u,0)=ebx;
{u32 t=(ebp-0x80u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edi=(u32)(i32)(i16)M16(eax,28);
ecx=(u32)(i32)(i16)M16(eax,60);
ecx=ecx*M32(edx,120);
edi=edi*M32(edx,56);
esi=(u32)(i32)(i16)M16(eax,92);
esi=esi*M32(edx,184);
eax=(ecx+edi);
ebx=eax*0x1defu;
eax=edi;
eax=eax-ecx;
eax=eax*0x573u;
edx=ebx;
edx=edx-eax;
ebx=ebx+eax;
eax=(esi+ecx);
M32(ebp,16)=ebx;
ebx=eax*0xffffd3e1u;
eax=(esi+edi);
ecx=eax*0x13a3u;
eax=esi*0x3bdeu;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x94u,0);
{u32 t=(ebp+16),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
eax=eax+ecx;
ebx=ebx+eax;
eax=M32(ebp-0x30u,0);
ecx=(edx+eax);
eax=eax-edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(eax+esi);
esi=esi-eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp,12)=edx;
edx=M32(ebp-0x48u,0);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x1cu,0)=esi;
eax=(ebx+edx);
edx=edx-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp,20);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x48u,0)=edx;
eax=M32(eax,0);
eax=eax+M32(ebp,24);
edi=edi+0x10u;
M32(ebp,16)=eax;
edx=M32(ebp-0x5cu,0);
eax=edx;
eax=eax-ecx;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=eax*0x1c37u;
eax=M32(ebp-0x70u,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
edx=esi;
edx=edx-eax;
eax=M32(ebp-0x70u,0);
eax=eax+ecx;
edx=edx+ebx;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+edi;
M32(ebp-0x94u,0)=edx;
edx=eax*0x28c6u;
eax=ecx*0x27du;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x70u,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0xa4u,0);
edx=edx-eax;
eax=M32(ebp-0x5cu,0)*0x2d41u;
esi=esi+edx;
M32(ebp-0x70u,0)=esi;
edi=edi+eax;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x98u,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0xa8u,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0xa4u,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0xa8u,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp-0x94u,0);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0x70u,0);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
ecx=ecx-edi;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(ebp-0x9cu,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x5cu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x88u,0);
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=edx;
eax=eax-M32(ebp,12);
ebx=eax*0x1c37u;
eax=M32(ebp-0x84u,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x84u,0);
eax=eax+M32(ebp,12);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp-0x88u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp,12)*0x27du;
M32(ebp-0x9cu,0)=ecx;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x84u,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0xbcu,0);
edx=edx-eax;
eax=M32(ebp-0x88u,0)*0x2d41u;
esi=esi+edx;
M32(ebp,12)=esi;
edi=edi+eax;
M32(ebp-0x98u,0)=edi;
edi=M32(ebp-0xa0u,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0xacu,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0xbcu,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0xacu,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
eax=M8(ebx+eax,0);
M8(edx,6)=(u8)eax;
ecx=M32(ebp-0x9cu,0);
ebx=M32(ebp,8);
eax=(esi+ecx);
ecx=ecx-esi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp,12);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(ebp-0x8u,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x98u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x90u,0);
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=edx;
eax=eax-M32(ebp-0xb0u,0);
ebx=eax*0x1c37u;
eax=M32(ebp-0x8cu,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x8cu,0);
eax=eax+M32(ebp-0xb0u,0);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp-0x90u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp-0xb0u,0)*0x27du;
M32(ebp,12)=ecx;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x8cu,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0xb4u,0);
edx=edx-eax;
eax=M32(ebp-0x90u,0)*0x2d41u;
esi=esi+edx;
M32(ebp-0x8u,0)=esi;
edi=edi+eax;
M32(ebp-0xa0u,0)=edi;
edi=M32(ebp-0xcu,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0xb8u,0);
edx=esi;
esi=esi+eax;
edx=edx-eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0xb4u,0);
esi=esi+edi;
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0xb8u,0)*0x3bdeu;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M8(ebx+eax,0);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
ebx=M32(ebp,8);
ecx=ecx-esi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0x8u,0);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(ebp-0x3cu,0);
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
edi=(edi+16);
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0xa0u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x60u,0);
eax=M32(eax,12);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=edx;
eax=eax-M32(ebp-0x80u,0);
ebx=eax*0x1c37u;
eax=M32(ebp-0x10u,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x80u,0);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp-0x60u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp-0x80u,0)*0x27du;
M32(ebp,12)=ecx;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x10u,0)*0x4f0fu;
ebx=ebx+ecx;
edx=edx-eax;
esi=esi+edx;
M32(ebp-0xcu,0)=esi;
eax=M32(ebp-0x60u,0)*0x2d41u;
ecx=M32(ebp-0x20u,0);
edi=edi+eax;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x40u,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0x7cu,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0x7cu,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0xcu,0);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(ebp-0x44u,0);
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
edi=(edi+16);
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x24u,0);
eax=M32(eax,16);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=edx;
eax=eax-M32(ebp-0x48u,0);
ebx=eax*0x1c37u;
eax=M32(ebp-0x14u,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x48u,0);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp,12)=ecx;
M32(ebp-0x24u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp-0x48u,0)*0x27du;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0x28u,0);
edx=edx-eax;
eax=M32(ebp-0x24u,0)*0x2d41u;
esi=esi+edx;
M32(ebp-0xcu,0)=esi;
edi=edi+eax;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x4cu,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0x50u,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0x50u,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0xcu,0);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x68u,0);
edi=M32(ebp-0x64u,0);
eax=M32(eax,20);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
edi=(edi+16);
eax=edx;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax-M32(ebp-0x1cu,0);
ebx=eax*0x1c37u;
eax=M32(ebp-0x2cu,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x1cu,0);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp-0x68u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp-0x1cu,0)*0x27du;
M32(ebp,12)=ecx;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x2cu,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0x54u,0);
edx=edx-eax;
eax=M32(ebp-0x68u,0)*0x2d41u;
esi=esi+edx;
M32(ebp-0xcu,0)=esi;
edi=edi+eax;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x74u,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0x4u,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0x54u,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0x4u,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
ecx=M32(ebp,16);
edx=ecx;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ecx=ecx-esi;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(ecx+ebx,0);
M8(edx,5)=(u8)eax;
ecx=M32(ebp-0xcu,0);
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(ebp-0x78u,0);
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
edi=(edi+16);
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x18u,0);
eax=M32(eax,24);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=edx;
eax=eax-M32(ebp-0x30u,0);
ebx=eax*0x1c37u;
eax=M32(ebp-0x34u,0);
eax=eax-edx;
esi=eax*0xa12u;
eax=edx*0x3aebu;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x30u,0);
ecx=ecx+ebx;
edx=edx-eax;
ecx=ecx+edi;
M32(ebp-0x18u,0)=edx;
edx=eax*0x28c6u;
eax=M32(ebp-0x30u,0)*0x27du;
M32(ebp,12)=ecx;
edx=edx+edi;
ecx=edx;
ecx=ecx-eax;
eax=M32(ebp-0x34u,0)*0x4f0fu;
ebx=ebx+ecx;
ecx=M32(ebp-0x58u,0);
edx=edx-eax;
eax=M32(ebp-0x18u,0)*0x2d41u;
esi=esi+edx;
M32(ebp-0xcu,0)=esi;
edi=edi+eax;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x6cu,0);
eax=(edi+ecx);
ecx=ecx-edi;
esi=eax*0x1defu;
eax=ecx*0x573u;
ecx=M32(ebp-0x38u,0);
edx=esi;
edx=edx-eax;
esi=esi+eax;
eax=(ecx+edi);
edi=eax*0xffffd3e1u;
eax=M32(ebp-0x58u,0);
eax=eax+ecx;
ecx=eax*0x13a3u;
eax=M32(ebp-0x38u,0)*0x3bdeu;
esi=esi+edi;
edx=edx+ecx;
eax=eax+ecx;
ecx=M32(ebp,8);
edi=edi+eax;
eax=(edx+ebx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ecx,0);
ebx=ebx-edx;
ecx=M32(ebp,16);
edx=ecx;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
M8(ecx,0)=(u8)eax;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(edx,6)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,1)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp-0xcu,0);
M8(edx,5)=(u8)eax;
eax=(edi+ecx);
ecx=ecx-edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M8(eax+ebx,0);
M8(edx,2)=(u8)eax;
eax=M8(ecx+ebx,0);
M8(edx,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
M8(edx,3)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c79590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c79590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
ebx=(u32)(i32)(i16)M16(edx,0);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,84);
eax=(u32)(i32)(i16)M16(edx,64);
M32(ebp-0x8u,0)=edi;
eax=eax*M32(edi,128);
ebx=ebx*M32(edi,0);
eax=eax*0x16a1u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
ecx=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edx,32);
eax=eax*M32(edi,64);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x3cu,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,16);
ebx=ebx*M32(edi,32);
eax=eax*0x2731u;
esi=(ecx+eax);
ecx=ecx-eax;
M32(ebp-0x30u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,80);
ecx=ecx*M32(edi,160);
M32(ebp-0x48u,0)=esi;
esi=(u32)(i32)(i16)M16(edx,48);
esi=esi*M32(edi,96);
edi=ecx;
eax=(ecx+ebx);
edi=edi-esi;
eax=eax*0xbb6u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(esi+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0x48u,0);
ebx=ebx-esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi+eax;
eax=(ecx+edx);
ecx=ecx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x88u,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x70u,0)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x80u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,66);
eax=eax*M32(edi,132);
ebx=(u32)(i32)(i16)M16(ecx,2);
ebx=ebx*M32(edi,4);
eax=eax*0x16a1u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
edx=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
eax=(u32)(i32)(i16)M16(ecx,34);
eax=eax*M32(edi,68);
ebx=(u32)(i32)(i16)M16(ecx,18);
ebx=ebx*M32(edi,36);
eax=eax*0x2731u;
esi=(edx+eax);
edx=edx-eax;
M32(ebp-0x10u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx,50);
ecx=(u32)(i32)(i16)M16(ecx,82);
ecx=ecx*M32(edi,164);
esi=esi*M32(edi,100);
M32(ebp,12)=edx;
edi=ecx;
edi=edi-esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ebx);
eax=eax*0xbb6u;
edx=(esi+ebx);
ebx=ebx-ecx;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x10u,0);
ebx=ebx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+eax;
edi=edi+eax;
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,12);
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=eax;
M32(ebp,12)=ecx;
ecx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(ecx,68);
eax=eax*M32(edx,136);
ebx=(u32)(i32)(i16)M16(ecx,4);
ebx=ebx*M32(edx,8);
eax=eax*0x16a1u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
esi=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(ecx,36);
eax=eax*M32(edx,72);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x44u,0)=ebx;
eax=eax*0x2731u;
ebx=(esi+eax);
esi=esi-eax;
M32(ebp-0x50u,0)=ebx;
ebx=(u32)(i32)(i16)M16(ecx,20);
ebx=ebx*M32(edx,40);
M32(ebp-0x38u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx,52);
ecx=(u32)(i32)(i16)M16(ecx,84);
ecx=ecx*M32(edx,168);
esi=esi*M32(edx,104);
edi=ecx;
edi=edi-esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ebx);
eax=eax*0xbb6u;
edx=(esi+ebx);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edi=edi+eax;
ebx=ebx-ecx;
ecx=M32(ebp-0x50u,0);
ebx=ebx-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ecx+edx);
ecx=ecx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x8u,0);
M32(ebp-0x5cu,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x60u,0)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x64u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,70);
eax=eax*M32(edx,140);
esi=(u32)(i32)(i16)M16(ecx,6);
esi=esi*M32(edx,12);
eax=eax*0x16a1u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x400u;
ebx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(u32)(i32)(i16)M16(ecx,38);
eax=eax*M32(edx,76);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x18u,0)=esi;
eax=eax*0x2731u;
esi=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x14u,0)=ebx;
ebx=(u32)(i32)(i16)M16(ecx,22);
ebx=ebx*M32(edx,44);
M32(ebp-0x1cu,0)=esi;
esi=(u32)(i32)(i16)M16(ecx,54);
ecx=(u32)(i32)(i16)M16(ecx,86);
ecx=ecx*M32(edx,172);
esi=esi*M32(edx,108);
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
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8cu,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
ebx=(u32)(i32)(i16)M16(edx,8);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=eax;
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
edi=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(edx,72);
eax=eax*M32(edi,144);
ebx=ebx*M32(edi,16);
eax=eax*0x16a1u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
ecx=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(edx,40);
eax=eax*M32(edi,80);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x40u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,24);
ebx=ebx*M32(edi,48);
eax=eax*0x2731u;
esi=(ecx+eax);
ecx=ecx-eax;
M32(ebp-0x34u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,88);
ecx=ecx*M32(edi,176);
M32(ebp-0x4cu,0)=esi;
esi=(u32)(i32)(i16)M16(edx,56);
esi=esi*M32(edi,112);
edi=ecx;
eax=(ecx+ebx);
edi=edi-esi;
eax=eax*0xbb6u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(esi+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0x4cu,0);
ebx=ebx-esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi+eax;
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x78u,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x34u,0);
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x84u,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(ecx,74);
eax=eax*M32(edx,148);
esi=(u32)(i32)(i16)M16(ecx,10);
esi=esi*M32(edx,20);
eax=eax*0x16a1u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x400u;
ebx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
eax=(u32)(i32)(i16)M16(ecx,42);
eax=eax*M32(edx,84);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x8u,0)=esi;
eax=eax*0x2731u;
esi=(ebx+eax);
ebx=ebx-eax;
M32(ebp,16)=ebx;
ebx=(u32)(i32)(i16)M16(ecx,26);
ebx=ebx*M32(edx,52);
M32(ebp-0x54u,0)=esi;
esi=(u32)(i32)(i16)M16(ecx,58);
esi=esi*M32(edx,116);
ecx=(u32)(i32)(i16)M16(ecx,90);
ecx=ecx*M32(edx,180);
edx=(esi+ebx);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=ecx;
edi=edi-esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ebx);
ebx=ebx-ecx;
eax=eax*0xbb6u;
ebx=ebx-esi;
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+eax;
edi=edi+eax;
eax=M32(ebp-0x54u,0);
esi=(eax+edx);
eax=eax-edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x6cu,0)=esi;
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(ebp-0x88u,0);
M32(ebp-0x68u,0)=eax;
edi=edi+0x10u;
eax=M32(ebp,20);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,16)=ecx;
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x78u,0)*0x16a1u;
ecx=M32(ebp-0x20u,0);
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x5cu,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
eax=(esi+ecx);
M32(ebp-0x5cu,0)=ebx;
ebx=M32(ebp-0x8cu,0);
ecx=ecx+ebx;
eax=eax*0xbb6u;
esi=esi-ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x6cu,0);
eax=eax-ebx;
ebx=M32(ebp,8);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x4u,0);
M8(ebx,0)=(u8)eax;
ebx=M32(ebp,8);
eax=M8(edx+ebx,0);
edx=M32(ebp-0x20u,0);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
edi=edi-edx;
M8(ecx,1)=(u8)eax;
edx=ebx;
ebx=M32(ebp-0x5cu,0);
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
edi=M32(ebp-0x70u,0);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=edi+0x10u;
ebx=ebx&0x3ffu;
esi=M32(ebp-0x24u,0);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0x58u,0);
ecx=ecx+esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x74u,0)*0x16a1u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x60u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x60u,0)=ebx;
ebx=M32(ebp-0x7cu,0);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp-0x58u,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0x24u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp-0x58u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x4u,0);
M8(ebx,0)=(u8)eax;
ebx=M32(ebp,8);
eax=M8(edx+ebx,0);
edx=M32(ebp-0x24u,0);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x60u,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+edx,0);
ebx=ebx-esi;
M8(ecx,2)=(u8)eax;
edi=M32(ebp-0x80u,0);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=edi+0x10u;
ebx=ebx&0x3ffu;
esi=M32(ebp-0x28u,0);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0x2cu,0);
ecx=ecx+esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x84u,0)*0x16a1u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x64u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x64u,0)=ebx;
ebx=M32(ebp-0x68u,0);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp-0x2cu,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0x28u,0);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x4u,0);
M8(ebx,0)=(u8)eax;
ebx=M32(ebp,8);
eax=M8(edx+ebx,0);
edx=M32(ebp-0x28u,0);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x64u,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
edi=M32(ebp-0x30u,0);
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
eax=M32(eax,12);
eax=eax+M32(ebp,24);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x34u,0)*0x16a1u;
edi=(edi+16);
esi=M32(ebp,12);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x14u,0);
ecx=ecx+esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x38u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x68u,0)=ebx;
ebx=M32(ebp,16);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp-0x14u,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp,12);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp-0x14u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,12)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x4u,0);
M8(ebx,0)=(u8)eax;
ebx=M32(ebp,8);
eax=M8(edx+ebx,0);
edx=M32(ebp,12);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x68u,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
edi=M32(ebp-0x3cu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
esi=M32(ebp-0xcu,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
eax=M32(eax,16);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x40u,0)*0x16a1u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x44u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x18u,0);
eax=(ebx+esi);
eax=eax*0xbb6u;
ecx=ecx+esi;
esi=ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-M32(ebp-0x18u,0);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
ebx=M32(ebp,8);
eax=eax-M32(ebp-0x18u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
eax=eax&0x3ffu;
ecx=M32(ebp,16);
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
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,12);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
edi=M32(ebp-0x48u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
esi=M32(ebp-0x10u,0);
edi=(edi+16);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax+edx,0);
M8(ecx,2)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,3)=(u8)eax;
eax=M32(ebp,20);
ecx=M32(ebp-0x1cu,0);
ecx=ecx+esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,20);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=M32(ebp-0x4cu,0)*0x16a1u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x50u,0)*0x2731u;
edx=(ebx+eax);
ebx=ebx-eax;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x54u,0);
eax=(ebx+esi);
esi=ebx;
esi=esi-M32(ebp-0x1cu,0);
eax=eax*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx+eax;
esi=esi+eax;
eax=M32(ebp-0x10u,0);
eax=eax-ebx;
eax=eax-M32(ebp-0x1cu,0);
ebx=M32(ebp,8);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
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
edx=M32(ebp-0x10u,0);
M8(ecx,5)=(u8)eax;
eax=(edi+edx);
edi=edi-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,12);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,4)=(u8)eax;
eax=(ebx+esi);
ebx=ebx-esi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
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
u32 f_1c79f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c79f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
edx=(u32)(i32)(i16)M16(ebx,32);
ecx=(u32)(i32)(i16)M16(ebx,64);
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,84);
eax=(u32)(i32)(i16)M16(ebx,0);
M32(ebp,12)=edi;
eax=eax*M32(edi,0);
edx=edx*M32(edi,64);
ecx=ecx*M32(edi,128);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x400u;
M32(ebp-0x4u,0)=eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
esi=eax*0x194cu;
eax=edx*0xb50u;
edx=(eax+ecx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
edi=(edx+esi);
edx=edx-esi;
M32(ebp-0x4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,16);
M32(ebp-0x10u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,48);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp,12);
{u32 t=(ebp-0x4u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edx=edx*M32(edi,96);
ecx=ecx*M32(edi,32);
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp-0x24u,0);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+esi);
M32(ebp-0x24u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,34);
ecx=ecx-esi;
edx=edx*M32(edi,68);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*M32(edi,4);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,66);
ecx=ecx*M32(edi,132);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x400u;
M32(ebp-0xcu,0)=eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
esi=eax*0x194cu;
eax=edx*0xb50u;
edx=(eax+ecx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(edx+esi);
edx=edx-esi;
ecx=ecx-eax;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0xcu,0)=ecx;
edi=M32(ebp,12);
ecx=(u32)(i32)(i16)M16(ebx,18);
edx=(u32)(i32)(i16)M16(ebx,50);
{u32 t=(ebp-0xcu);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
ecx=ecx*M32(edi,36);
edx=edx*M32(edi,100);
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp-0x34u,0);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+esi);
M32(ebp-0x34u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,36);
ecx=ecx-esi;
edx=edx*M32(edi,72);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*M32(edi,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,68);
ecx=ecx*M32(edi,136);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x400u;
M32(ebp-0x8u,0)=eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
esi=eax*0x194cu;
eax=edx*0xb50u;
edx=(eax+ecx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
edi=(edx+esi);
edx=edx-esi;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,20);
M32(ebp-0x18u,0)=edx;
ecx=ecx*M32(edi,40);
edx=(u32)(i32)(i16)M16(ebx,52);
edx=edx*M32(edi,104);
ebx=(u32)(i32)(i16)M16(ebx,6);
{u32 t=(ebp-0x8u);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
ecx=ecx+esi;
esi=esi-eax;
eax=M32(ebp-0x2cu,0);
edi=(eax+ecx);
eax=eax-ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,16);
ebx=ebx*M32(esi,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=(u32)(i32)(i16)M16(eax,38);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
edx=edx*M32(esi,76);
ecx=(u32)(i32)(i16)M16(eax,70);
ecx=ecx*M32(esi,140);
eax=(ecx+edx);
edx=edx-ecx;
esi=eax*0x194cu;
eax=edx*0xb50u;
ecx=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx+esi);
ebx=ebx-eax;
eax=M32(ebp,16);
ecx=ecx-esi;
esi=M32(ebp,12);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x30u,0)=edx;
ecx=(u32)(i32)(i16)M16(eax,22);
ecx=ecx*M32(esi,44);
edx=(u32)(i32)(i16)M16(eax,54);
edx=edx*M32(esi,108);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x5cu,0)=ebx;
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp-0x30u,0);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+esi);
M32(ebp-0x30u,0)=edx;
ecx=ecx-esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(ebp,12);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=(u32)(i32)(i16)M16(eax,40);
edx=edx*M32(esi,80);
ecx=(u32)(i32)(i16)M16(eax,72);
ecx=ecx*M32(esi,144);
ebx=(u32)(i32)(i16)M16(eax,8);
ebx=ebx*M32(esi,16);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ecx+edx);
ebx=ebx+0x400u;
edx=edx-ecx;
esi=eax*0x194cu;
eax=edx*0xb50u;
edx=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+esi);
ebx=ebx-eax;
eax=M32(ebp,16);
edx=edx-esi;
esi=M32(ebp,12);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x14u,0)=edx;
ecx=(u32)(i32)(i16)M16(eax,24);
edx=(u32)(i32)(i16)M16(eax,56);
ecx=ecx*M32(esi,48);
edx=edx*M32(esi,112);
eax=(edx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
ecx=ecx+esi;
esi=esi-eax;
eax=M32(ebp-0x28u,0);
edx=(eax+ecx);
eax=eax-ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=(ecx+esi);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x58u,0)=ebx;
ebx=M32(ebp-0x38u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+0x10u;
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=(edx+edi);
edi=edi-edx;
M32(ebp-0x14u,0)=ecx;
ecx=eax*0x194cu;
eax=edi*0xb50u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
edx=(edi+ecx);
edi=edi-ecx;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
eax=(ebx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=ebx*0x45a4u;
ebx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
ecx=ebx;
M8(ebx,0)=(u8)eax;
eax=M32(ebp,8);
ebx=M32(ebp,12);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(edx+eax,0);
edx=M32(ebp,8);
M8(ecx,4)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
esi=M32(ebp-0x4cu,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,3)=(u8)eax;
eax=M8(ebx+edx,0);
edx=M32(ebp-0x48u,0);
ebx=M32(ebp-0x44u,0);
M8(ecx,2)=(u8)eax;
ebx=ebx+0x10u;
eax=M32(ebp,20);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,4);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=(edx+esi);
ecx=eax*0x194cu;
esi=esi-edx;
eax=esi*0xb50u;
edi=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edi+ecx);
edi=edi-ecx;
ebx=ebx-eax;
ecx=M32(ebp-0x54u,0);
M32(ebp,12)=ebx;
ebx=M32(ebp-0x50u,0);
eax=(ebx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=ebx*0x45a4u;
ebx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
ecx=ebx;
M8(ebx,0)=(u8)eax;
eax=M32(ebp,8);
ebx=M32(ebp,12);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(edx+eax,0);
M8(ecx,4)=(u8)eax;
eax=(edi+esi);
edx=M32(ebp,8);
edi=edi-esi;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
esi=M32(ebp-0x8u,0);
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,3)=(u8)eax;
eax=M8(ebx+edx,0);
edx=M32(ebp-0x58u,0);
M8(ecx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(eax,8);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
eax=(edx+esi);
ecx=eax*0x194cu;
esi=esi-edx;
eax=esi*0xb50u;
edi=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
edx=(edi+ecx);
edi=edi-ecx;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x5cu,0);
ecx=M32(ebp-0xcu,0);
eax=(ebx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=ebx*0x45a4u;
ebx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
ecx=ebx;
M8(ebx,0)=(u8)eax;
eax=M32(ebp,8);
eax=M8(edx+eax,0);
M8(ecx,4)=(u8)eax;
eax=(edi+esi);
edx=M32(ebp,8);
edi=edi-esi;
ebx=M32(ebp,12);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
esi=M32(ebp-0x18u,0);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,3)=(u8)eax;
eax=M8(ebx+edx,0);
M8(ecx,2)=(u8)eax;
eax=M32(ebp,20);
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x10u,0);
eax=M32(eax,12);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
ebx=(ebx+16);
eax=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=eax*0x194cu;
esi=esi-edx;
eax=esi*0xb50u;
edi=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
edx=(edi+ecx);
edi=edi-ecx;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
eax=(ebx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=ebx*0x45a4u;
ebx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
ecx=ebx;
M8(ebx,0)=(u8)eax;
eax=M32(ebp,8);
ebx=M32(ebp,12);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(edx+eax,0);
edx=M32(ebp,8);
M8(ecx,4)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
esi=M32(ebp-0x2cu,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
M8(ecx,3)=(u8)eax;
eax=M8(ebx+edx,0);
ebx=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
M8(ecx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=(ebx+16);
eax=M32(eax,16);
eax=eax+M32(ebp,24);
M32(ebp,16)=eax;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+esi);
esi=esi-edx;
ecx=eax*0x194cu;
eax=esi*0xb50u;
edi=(eax+ebx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
edx=(edi+ecx);
edi=edi-ecx;
M32(ebp,12)=ebx;
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
eax=(ebx+ecx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=ebx*0x45a4u;
ebx=M32(ebp,8);
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,16);
ecx=ebx;
M8(ebx,0)=(u8)eax;
eax=M32(ebp,8);
ebx=M32(ebp,12);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M8(edx+eax,0);
edx=M32(ebp,8);
M8(ecx,4)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
ebx=ebx&0x3ffu;
eax=M8(eax+edx,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi+edx,0);
edi=M32(esp,0);esp+=4;
M8(ecx,3)=(u8)eax;
eax=M8(ebx+edx,0);
esi=M32(esp,0);esp+=4;
M8(ecx,2)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7a6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c7a6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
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
M32(ebp,12)=ebx;
ecx=ecx*M32(ebx,0);
eax=eax*M32(ebx,64);
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,16);
ecx=ecx*M32(ebx,32);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,48);
edx=edx*M32(ebx,96);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
eax=M32(ebp-0x10u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=(eax+ecx);
eax=eax-ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,2);
M32(ebp-0x2cu,0)=eax;
ecx=ecx*M32(esi,4);
eax=(u32)(i32)(i16)M16(edi,34);
eax=eax*M32(esi,68);
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,18);
ecx=ecx*M32(esi,36);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,50);
edx=edx*M32(esi,100);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp-0x18u,0);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=edx;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,4);
M32(ebp-0x34u,0)=eax;
ecx=ecx*M32(esi,8);
eax=(u32)(i32)(i16)M16(edi,36);
eax=eax*M32(esi,72);
ebx=ebx+0x10u;
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,20);
ecx=ecx*M32(esi,40);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,52);
edx=edx*M32(esi,104);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp-0x14u,0);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edx;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp,12);
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,38);
M32(ebp-0x8u,0)=ecx;
eax=eax*M32(esi,76);
ecx=(u32)(i32)(i16)M16(edi,6);
ecx=ecx*M32(esi,12);
edx=(eax+ecx);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(u32)(i32)(i16)M16(edi,22);
ecx=ecx*M32(esi,44);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp,16)=edx;
edx=(u32)(i32)(i16)M16(edi,54);
edx=edx*M32(esi,108);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
eax=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=(eax+ecx);
eax=eax-ecx;
ecx=M32(ebp,12);
M32(ebp,16)=eax;
eax=(ecx+esi);
ecx=ecx-esi;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
M32(ebp,12)=ecx;
ecx=M32(ebp-0x24u,0);
eax=M32(eax,0);
eax=eax+M32(ebp,24);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
edx=(eax+ebx);
ebx=ebx-eax;
eax=(edi+ecx);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edi*0x3b21u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edi=M32(ebp,8);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp-0x28u,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,3)=(u8)eax;
eax=(ebx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+ecx,0);
M8(edi,1)=(u8)eax;
eax=M8(ebx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M32(ebp,20);
edi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0)*0x187eu;
edi=edi+0x10u;
ebx=M32(eax,4);
eax=M32(ebp-0x30u,0);
ebx=ebx+M32(ebp,24);
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp,8);
edx=(eax+edi);
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x34u,0);
esi=eax*0x1151u;
eax=M32(ebp-0x1cu,0)*0x3b21u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x28u,0);
M8(ebx,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(ebx,3)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ecx,0);
M8(ebx,1)=(u8)eax;
eax=M8(edi+ecx,0);
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0)*0x187eu;
edi=edi+0x10u;
M8(ebx,2)=(u8)eax;
eax=M32(ebp,20);
ebx=M32(eax,8);
eax=M32(ebp-0x8u,0);
ebx=ebx+M32(ebp,24);
M32(ebp-0x34u,0)=ebx;
edx=(eax+edi);
edi=edi-eax;
eax=M32(ebp,12);
eax=eax+M32(ebp-0xcu,0);
esi=eax*0x1151u;
eax=M32(ebp,12)*0x3b21u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
esi=esi-eax;
ebx=M32(ebp,8);
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x34u,0);
M8(ebx,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(ebx,3)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x3ffu;
eax=M8(eax+ecx,0);
M8(ebx,1)=(u8)eax;
eax=M8(edi+ecx,0);
edi=M32(ebp-0x10u,0);
M8(ebx,2)=(u8)eax;
edi=edi+0x10u;
eax=M32(ebp,20);
ecx=M32(ebp-0x18u,0)*0x187eu;
ebx=M32(eax,12);
eax=M32(ebp-0x14u,0);
ebx=ebx+M32(ebp,24);
M32(ebp,12)=ebx;
ebx=M32(ebp,8);
edx=(eax+edi);
edi=edi-eax;
eax=M32(ebp,16);
eax=eax+M32(ebp-0x18u,0);
esi=eax*0x1151u;
eax=M32(ebp,16)*0x3b21u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+esi;
esi=esi-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp,12);
M8(ebx,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(ebx,3)=(u8)eax;
eax=(edi+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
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
u32 f_1c7ab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c7ab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
edx=(u32)(i32)(i16)M16(ecx,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,84);
eax=(u32)(i32)(i16)M16(ecx,32);
eax=eax*M32(edi,64);
edx=edx*M32(edi,0);
eax=eax*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
ebx=(eax+edx);
eax=eax+eax;
edx=edx-eax;
eax=(u32)(i32)(i16)M16(ecx,16);
eax=eax*M32(edi,32);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,2);
edx=edx*M32(edi,4);
eax=eax*0x2731u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ebx+eax);
ebx=ebx-eax;
eax=(u32)(i32)(i16)M16(ecx,34);
eax=eax*M32(edi,68);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x14u,0)=ebx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x10u;
eax=eax*0x16a1u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=(eax+edx);
eax=eax+eax;
edx=edx-eax;
M32(ebp,8)=ebx;
eax=(u32)(i32)(i16)M16(ecx,18);
eax=eax*M32(edi,36);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0xcu,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,4);
edx=edx*M32(edi,8);
eax=eax*0x2731u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+eax;
eax=(u32)(i32)(i16)M16(ecx,36);
edx=edx+0x400u;
eax=eax*M32(edi,72);
{u32 t=(ebp+8);u32 n=11;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax*0x16a1u;
ecx=(eax+edx);
eax=eax+eax;
M32(ebp,12)=ecx;
edx=edx-eax;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp,16)=edx;
eax=(u32)(i32)(i16)M16(ecx,20);
eax=eax*M32(edi,40);
edi=M32(ebp,12);
eax=eax*0x2731u;
ecx=(edi+eax);
edi=edi-eax;
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,12)=edi;
edi=M32(ebp,20);
eax=ecx*0x16a1u;
edi=M32(edi,0);
edi=edi+M32(ebp,24);
edx=(eax+esi);
eax=eax+eax;
esi=esi-eax;
ecx=ebx*0x2731u;
ebx=M32(ebp-0x4u,0);
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ecx=M32(ebp-0xcu,0)*0x2731u;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ebx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ebx,0);
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
esi=M32(ebp-0x8u,0);
esi=esi+0x10u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,4);
eax=M32(ebp,16)*0x16a1u;
edi=edi+M32(ebp,24);
M32(ebp-0x10u,0)=edi;
edi=ebx;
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
esi=esi&0x3ffu;
ecx=ebx;
eax=M8(eax+edi,0);
edi=M32(ebp-0x10u,0);
M8(edi,0)=(u8)eax;
eax=M8(edx+ecx,0);
M8(edi,2)=(u8)eax;
eax=M8(esi+ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ebp,8)*0x2731u;
esi=esi+0x10u;
M8(edi,1)=(u8)eax;
eax=M32(ebp,20);
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=M32(eax,8);
eax=M32(ebp,12)*0x16a1u;
edi=edi+M32(ebp,24);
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
u32 f_1c7ad20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c7ad20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
esi=(u32)(i32)(i16)M16(ecx,0);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ecx,2);
edx=M32(eax,84);
eax=(u32)(i32)(i16)M16(ecx,16);
eax=eax*M32(edx,32);
esi=esi*M32(edx,0);
edi=edi*M32(edx,4);
esi=esi+0x4u;
ebx=(eax+esi);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(ecx,18);
eax=eax*M32(edx,36);
edx=M32(ebp,24);
M32(ebp,16)=esi;
esi=(eax+edi);
edi=edi-eax;
eax=(esi+ebx);
M32(ebp,12)=edi;
edi=M32(ebp,20);
ebx=ebx-esi;
esi=M32(ebp,16);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=M32(edi,0);
ebx=ebx&0x3ffu;
edi=M32(ebp,8);
eax=M8(eax+edi,0);
M8(ecx+edx,0)=(u8)eax;
eax=edi;
edi=M32(ebp,20);
eax=M8(ebx+eax,0);
ebx=M32(ebp,8);
M8(ecx+edx,1)=(u8)eax;
ecx=M32(edi,4);
ecx=ecx+edx;
edx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
eax=(edx+esi);
esi=esi-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(ecx,0)=(u8)eax;
eax=M8(esi+ebx,0);
esi=M32(esp,0);esp+=4;
M8(ecx,1)=(u8)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7ade0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c7ade0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,84);
eax=M32(ebp,16);
esi=(u32)(i32)(i16)M16(eax,0);
esi=esi*M32(ecx,0);
eax=M32(ebp,8);
ecx=M32(eax,292);
esi=esi+0x4u;
eax=M32(ebp,20);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
edx=M32(eax,0);
eax=M32(ebp,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,128));
esi=M32(esp,0);esp+=4;
M8(eax+edx,0)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7ae20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7ae20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x148u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=M32(eax,292);
esi=esi+0x40u;
eax=eax-0xffffff80u;
M32(ebp,16)=esi;
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x128u);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x8u;
ebx=M32(eax,84);
ebx=ebx-0xffffff80u;
M32(ebp,12)=ebx;
L1c7ae60:;
eax=(u32)(i32)(i16)M16(esi,32);
eax=eax*M32(ebx,64);
edi=(u32)(i32)(i16)M16(esi-0x40u,0);
edi=edi*M32(ebx-0x80u,0);
edx=(u32)(i32)(i16)M16(esi-0x20u,0);
edx=edx*M32(ebx-0x40u,0);
ecx=(u32)(i32)(i16)M16(esi,0);
ecx=ecx*M32(ebx,0);
eax=eax*0x16a1u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x400u;
ebx=(eax+edi);
eax=eax+eax;
edi=edi-eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x16a1u;
esi=(edi+eax);
eax=eax+eax;
edi=edi-eax;
M32(ebp-0x10u,0)=esi;
eax=(ecx+edx);
M32(ebp-0x1cu,0)=edi;
eax=eax*0x2a87u;
esi=ebx;
ecx=ecx*0x7dcu;
edx=edx*0x22abu;
esi=esi-ecx;
esi=esi+eax;
M32(ebp-0xcu,0)=esi;
esi=edx;
esi=esi-eax;
eax=M32(ebp,16);
esi=esi+ebx;
ebx=ebx-edx;
edx=M32(ebp,12);
ebx=ebx+ecx;
M32(ebp-0x18u,0)=ebx;
ecx=(u32)(i32)(i16)M16(eax-0x30u,0);
ebx=(u32)(i32)(i16)M16(eax,16);
edi=(u32)(i32)(i16)M16(eax,48);
eax=(u32)(i32)(i16)M16(eax-0x10u,0);
eax=eax*M32(edx-0x20u,0);
ebx=ebx*M32(edx,32);
ecx=ecx*M32(edx-0x60u,0);
edi=edi*M32(edx,96);
M32(ebp-0x14u,0)=esi;
edx=eax*0xffffd8cfu;
M32(ebp-0x8u,0)=ecx;
eax=(ebx+ecx);
esi=eax*0x1d17u;
eax=(edi+ecx);
eax=eax*0xf7au;
M32(ebp,8)=esi;
esi=esi-edx;
M32(ebp-0x24u,0)=eax;
esi=esi+eax;
eax=ebx;
eax=eax-edi;
ecx=eax*0x2c91u;
eax=edx;
eax=eax-ecx;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edx);
edx=M32(ebp-0x24u,0);
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax-edi;
edi=M32(ebp-0x20u,0);
eax=eax-ebx;
ebx=M32(ebp-0xcu,0);
ecx=eax*0x2731u;
eax=(ebx+esi);
ebx=ebx-esi;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,224)=ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi-0x20u,0)=eax;
eax=(ebx+ecx);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-ecx;
esi=M32(ebp,16);
ecx=M32(ebp,8);
esi=esi+0x2u;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,192)=ebx;
ebx=M32(ebp-0x14u,0);
M32(edi,0)=eax;
M32(ebp,16)=esi;
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,32)=eax;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(ecx+edx);
M32(edi,160)=ebx;
ebx=M32(ebp,12);
ecx=ecx-edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+0x4u;
M32(edi,64)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,128)=ecx;
M32(edi,96)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=ebx;
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L1c7ae60;}
L1c7afd6:;
eax=0;
edx=(ebp-0x138u);
M32(ebp-0x4u,0)=eax;
M32(ebp,8)=edx;
L1c7afe4:;
ecx=M32(ebp,20);
ebx=M32(edx-0x10u,0);
esi=M32(edx,0);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(ecx+eax*4,0);
eax=eax+M32(ebp,24);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,8)*0x16a1u;
ecx=M32(edx-0x8u,0);
edi=(eax+ebx);
eax=eax+eax;
ebx=ebx-eax;
eax=ecx;
eax=eax-esi;
eax=eax*0x16a1u;
edx=(ebx+eax);
eax=eax+eax;
ebx=ebx-eax;
M32(ebp-0x14u,0)=edx;
eax=(esi+ecx);
edx=ecx*0x22abu;
eax=eax*0x2a87u;
ecx=esi*0x7dcu;
esi=edi;
M32(ebp-0x8u,0)=ebx;
esi=esi-ecx;
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
esi=edx;
esi=esi-eax;
eax=M32(ebp,8);
esi=esi+edi;
edi=edi-edx;
edi=edi+ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=edi;
ecx=M32(eax-0xcu,0);
ebx=M32(eax,4);
esi=M32(eax,12);
edx=M32(eax-0x4u,0)*0xffffd8cfu;
eax=(ebx+ecx);
edi=eax*0x1d17u;
eax=(esi+ecx);
eax=eax*0xf7au;
M32(ebp,16)=edi;
edi=edi-edx;
M32(ebp,12)=eax;
edi=edi+eax;
eax=ebx;
eax=eax-esi;
ecx=eax*0x2c91u;
eax=edx;
eax=eax-ecx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edx);
ecx=M32(ebp,8);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x1cu,0);
eax=M32(ecx-0xcu,0);
eax=eax-esi;
esi=M32(ebp-0x28u,0);
eax=eax-ebx;
ebx=M32(ebp-0x18u,0);
ecx=eax*0x2731u;
eax=(edx+edi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,0)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x14u,0);
M8(ebx,8)=(u8)eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,1)=(u8)eax;
edx=edx-ecx;
ecx=M32(ebp,16);
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(edx+esi,0);
edx=M32(ebp-0x10u,0);
M8(ebx,7)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,12);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,2)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0xcu,0);
M8(ebx,6)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,3)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp,8);
M8(ebx,5)=(u8)eax;
edx=edx+0x20u;
eax=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
M32(ebp,8)=edx;
eax=M8(eax+esi,0);
M8(ebx,4)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7afe4;}
L1c7b179:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7b180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7b180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x16cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=M32(eax,292);
esi=esi+0x20u;
eax=eax-0xffffff80u;
M32(ebp,8)=esi;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14cu);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x8u;
ecx=M32(eax,84);
ecx=ecx+0x40u;
M32(ebp,16)=ecx;
L1c7b1c0:;
eax=(u32)(i32)(i16)M16(esi,32);
eax=eax*M32(ecx,64);
edx=(u32)(i32)(i16)M16(esi-0x20u,0);
edx=edx*M32(ecx-0x40u,0);
ecx=eax*0x249du;
eax=eax*0xdfcu;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
edi=edx;
edi=edi-eax;
esi=(ecx+edx);
ebx=(eax+eax);
M32(ebp-0x4u,0)=esi;
eax=(ecx+ecx);
ebx=ebx-eax;
eax=M32(ebp,16);
ebx=ebx+edx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ebx,0);
ecx=ecx*M32(eax,0);
edx=(u32)(i32)(i16)M16(ebx,64);
edx=edx*M32(eax,128);
eax=(ecx+edx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
edx=M32(ebp-0x4u,0);
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+edx);
edx=edx-ecx;
M32(ebp-0x20u,0)=eax;
eax=(esi+edi);
M32(ebp-0x24u,0)=eax;
edi=edi-esi;
eax=(u32)(i32)(i16)M16(ebx-0x10u,0);
ebx=(u32)(i32)(i16)M16(ebx,16);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,16);
M32(ebp-0x2cu,0)=edi;
eax=eax*M32(edx-0x20u,0);
ebx=ebx*M32(edx,32);
M32(ebp,12)=eax;
eax=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(eax,48);
eax=(u32)(i32)(i16)M16(eax,80);
eax=eax*M32(edx,160);
ecx=ecx*M32(edx,96);
M32(ebp-0x1cu,0)=ecx;
edi=ecx;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(ebx+eax);
ebx=ebx-eax;
esi=ebx*0x9e3u;
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp,12)*0x2cb3u;
ecx=edx*0x1e6fu;
eax=(edi+esi);
ebx=ebx+ecx;
ebx=ebx+eax;
eax=M32(ebp,12)*0x714u;
eax=eax-ecx;
ecx=edx*0x12cfu;
edx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
eax=(edi+esi);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
edi=edi-esi;
esi=M32(ebp,12);
M32(ebp-0xcu,0)=edi;
edi=esi;
edi=edi-edx;
edi=edi-M32(ebp-0x1cu,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,12)=edi;
edx=esi*0x2853u;
edi=M32(ebp-0x8u,0);
edx=edx-ecx;
edx=edx-M32(ebp-0xcu,0);
esi=esi*0x148cu;
esi=esi-ecx;
ecx=M32(ebp-0x20u,0);
esi=esi+M32(ebp-0xcu,0);
eax=(ecx+ebx);
ecx=ecx-ebx;
ebx=edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi-0x20u,0)=eax;
edi=M32(ebp,12);
M32(ebx,256)=ecx;
ecx=M32(ebp-0x24u,0);
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,224)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
eax=(edi+ecx);
ecx=ecx-edi;
M32(ebx,192)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebx,32)=eax;
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+0x2u;
M32(ebx,160)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,64)=eax;
M32(ebp,8)=esi;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x4u;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,96)=eax;
M32(ebx,128)=edx;
ebx=ebx+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
M32(ebp-0x8u,0)=ebx;
if((fa!=fb)){goto L1c7b1c0;}
L1c7b384:;
eax=0;
ecx=(ebp-0x164u);
M32(ebp,16)=eax;
M32(ebp,8)=ecx;
L1c7b392:;
edx=M32(ebp,20);
eax=M32(edx+eax*4,0);
eax=eax+M32(ebp,24);
edx=M32(ecx-0x8u,0);
M32(ebp-0x20u,0)=eax;
edx=edx+0x10u;
eax=M32(ecx,8);
ecx=eax*0x249du;
eax=eax*0xdfcu;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edx;
edi=edi-eax;
ebx=(ecx+edx);
esi=(eax+eax);
eax=(ecx+ecx);
esi=esi-eax;
eax=M32(ebp,8);
esi=esi+edx;
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,0);
edx=M32(eax,16);
eax=(ecx+edx);
ecx=ecx*0x1071u;
esi=eax*0x1a9au;
eax=edx*0x45a4u;
ecx=ecx+esi;
esi=esi-eax;
eax=(ecx+ebx);
ebx=ebx-ecx;
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=eax;
eax=(esi+edi);
edi=edi-esi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=edi;
eax=M32(ecx,20);
edi=M32(ecx,4);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ecx,12);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=(edi+eax);
edi=edi-eax;
esi=edi*0x9e3u;
M32(ebp,12)=edi;
ecx=edx*0x1e6fu;
edx=edx*0x12cfu;
M32(ebp-0x2cu,0)=esi;
eax=(esi+ebx);
esi=M32(ebp,8);
edi=M32(esi-0x4u,0)*0x2cb3u;
edi=edi+ecx;
edi=edi+eax;
M32(ebp-0x28u,0)=edi;
edi=M32(esi-0x4u,0)*0x714u;
edi=edi-ecx;
ecx=ebx;
edi=edi+eax;
eax=M32(ebp,12);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(ebp-0x8u,0)=edi;
eax=M32(esi-0x4u,0);
eax=eax-M32(ebp,12);
ecx=ecx-M32(ebp-0x2cu,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ebx;
ebx=M32(ebp-0x10u,0);
M32(ebp,12)=eax;
eax=M32(esi-0x4u,0);
esi=eax*0x2853u;
edi=eax*0x148cu;
esi=esi-edx;
edi=edi-edx;
esi=esi-ecx;
edx=M32(ebp-0x24u,0);
edi=edi+ecx;
ecx=M32(ebp-0x28u,0);
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+ebx,0);
ebx=M32(ebp-0x20u,0);
edx=edx-ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
eax=M8(edx+eax,0);
edx=M32(ebp-0x10u,0);
M8(ebx,9)=(u8)eax;
eax=(ecx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=edx;
ecx=ecx&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp-0xcu,0);
M8(ebx,1)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp,12);
M8(ebx,8)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,2)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x4u,0);
M8(ebx,7)=(u8)eax;
eax=(ecx+edi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,3)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x8u,0);
M8(ebx,6)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x20u;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
M32(ebp,8)=ecx;
eax=M8(eax+esi,0);
M8(ebx,4)=(u8)eax;
eax=M8(edx+esi,0);
M8(ebx,5)=(u8)eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7b392;}
L1c7b573:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7b580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7b580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x190u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp-0x30u,0)=eax;
edi=edi+0x40u;
eax=(ebp-0x170u);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=0x8u;
edx=M32(eax,84);
edx=edx-0xffffff80u;
M32(ebp-0x1cu,0)=edx;
L1c7b5c0:;
eax=(u32)(i32)(i16)M16(edi-0x40u,0);
eax=eax*M32(edx-0x80u,0);
ebx=(u32)(i32)(i16)M16(edi,0);
ebx=ebx*M32(edx,0);
ecx=(u32)(i32)(i16)M16(edi-0x20u,0);
ecx=ecx*M32(edx-0x40u,0);
edi=(u32)(i32)(i16)M16(edi,32);
edi=edi*M32(edx,64);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x400u;
M32(ebp-0x18u,0)=eax;
eax=ebx;
M32(ebp,8)=ecx;
eax=eax-edi;
eax=eax*0x517eu;
esi=(edi+ecx);
M32(ebp-0x8u,0)=eax;
eax=ebx;
eax=eax-ecx;
eax=eax*0xdc9u;
M32(ebp-0x14u,0)=eax;
eax=esi*0xffffdb05u;
esi=esi-ebx;
edx=esi*0x2b6cu;
M32(ebp,12)=eax;
edx=edx+M32(ebp-0x18u,0);
eax=ebx*0x3a4cu;
M32(ebp,16)=edx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,16);
eax=eax+M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x8u,0);
M32(ebp,16)=eax;
eax=edi*0x43b5u;
eax=eax+edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx*0x306fu;
ecx=edx;
ecx=ecx-eax;
eax=edi*0x193du;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,12);
ecx=ecx+edx;
M32(ebp,12)=ecx;
ecx=ecx-eax;
eax=M32(ebp,8)*0x2c83u;
M32(ebp-0x2cu,0)=ecx;
ecx=ebx*0x3e39u;
ecx=ecx-eax;
eax=esi*0x2d41u;
esi=M32(ebp-0x28u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(u32)(i32)(i16)M16(esi-0x30u,0);
edx=edx*M32(ecx-0x60u,0);
eax=(u32)(i32)(i16)M16(esi-0x10u,0);
eax=eax*M32(ecx-0x20u,0);
edi=(u32)(i32)(i16)M16(esi,48);
edi=edi*M32(ecx,96);
ebx=(u32)(i32)(i16)M16(esi,16);
ebx=ebx*M32(ecx,32);
M32(ebp-0x4u,0)=eax;
ecx=(eax+edx);
eax=(ecx+edi);
ecx=ecx*0x1c6au;
eax=eax+ebx;
esi=eax*0xcc0u;
eax=(ebx+edx);
eax=eax*0x1574u;
M32(ebp,8)=ecx;
M32(ebp-0xcu,0)=eax;
eax=(edi+edx);
eax=eax*0xbb8u;
eax=eax+esi;
M32(ebp-0x10u,0)=eax;
eax=edx*0x1d8au;
edx=M32(ebp-0x10u,0);
edx=edx-eax;
edx=edx+M32(ebp-0xcu,0);
edx=edx+ecx;
eax=M32(ebp-0x4u,0);
ecx=esi;
eax=eax+ebx;
eax=eax*0x2537u;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0)*0x4258u;
eax=eax+ecx;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx*0x2626u;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edi;
ecx=eax*0xffffc675u;
eax=edi*0x4347u;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0)*0xffffd10du;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi*0x35eau;
edi=M32(ebp-0x28u,0);
edi=edi+0x2u;
M32(ebp-0x28u,0)=edi;
ecx=ecx-eax;
eax=ebx*0x200bu;
ebx=M32(ebp-0x8u,0);
eax=eax+esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=(ebx+edx);
ebx=ebx-edx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp,8);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esi,288)=ebx;
ebx=M32(ebp,16);
M32(esi-0x20u,0)=eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,256)=ebx;
ebx=M32(ebp-0x2cu,0);
M32(esi,0)=eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,224)=ebx;
ebx=M32(ebp-0x14u,0);
M32(esi,32)=eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp,12);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,64)=eax;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(ecx+edx);
M32(esi,192)=ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
M32(esi,96)=eax;
eax=M32(ebp-0x18u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esi,160)=edx;
edx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x4u;
M32(esi,128)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=esi;
if((fa!=fb)){goto L1c7b5c0;}
L1c7b7e9:;
eax=0;
edx=(ebp-0x180u);
M32(ebp-0x20u,0)=eax;
M32(ebp,16)=edx;
L1c7b7f7:;
ecx=M32(ebp,20);
ebx=M32(edx,0);
edi=M32(edx,8);
eax=M32(ecx+eax*4,0);
eax=eax+M32(ebp,24);
M32(ebp-0x24u,0)=eax;
eax=M32(edx-0x10u,0);
eax=eax+0x10u;
ecx=M32(edx-0x8u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=ebx;
eax=eax-edi;
eax=eax*0x517eu;
esi=(edi+ecx);
M32(ebp-0x18u,0)=eax;
eax=ebx;
eax=eax-ecx;
eax=eax*0xdc9u;
M32(ebp-0xcu,0)=eax;
eax=esi*0xffffdb05u;
esi=esi-ebx;
edx=esi*0x2b6cu;
M32(ebp-0x4u,0)=eax;
edx=edx+M32(ebp-0x8u,0);
eax=ebx*0x3a4cu;
M32(ebp,12)=edx;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
eax=eax+M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x18u,0);
M32(ebp,12)=eax;
eax=edi*0x43b5u;
eax=eax+edx;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx*0x306fu;
ecx=edx;
ecx=ecx-eax;
eax=edi*0x193du;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
ecx=ecx+edx;
M32(ebp-0x4u,0)=ecx;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
eax=M32(edi-0x8u,0)*0x2c83u;
edx=M32(edi-0xcu,0);
ecx=ebx*0x3e39u;
ebx=M32(edi-0x4u,0);
ecx=ecx-eax;
eax=esi*0x2d41u;
esi=M32(edi,4);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+edx);
edi=M32(edi,12);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+edi);
eax=eax+esi;
esi=eax*0xcc0u;
eax=ecx*0x1c6au;
M32(ebp,8)=eax;
eax=M32(ebp,16);
ecx=M32(eax,4);
eax=(ecx+edx);
eax=eax*0x1574u;
M32(ebp-0x14u,0)=eax;
eax=(edi+edx);
eax=eax*0xbb8u;
eax=eax+esi;
M32(ebp-0x10u,0)=eax;
eax=edx*0x1d8au;
edx=M32(ebp-0x10u,0);
edx=edx-eax;
eax=(ecx+ebx);
edx=edx+M32(ebp-0x14u,0);
ecx=esi;
edx=edx+M32(ebp,8);
eax=eax*0x2537u;
M32(ebp-0x2cu,0)=edx;
ecx=ecx-eax;
edx=M32(ebp,16);
eax=ebx*0x4258u;
eax=eax+ecx;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,4)*0x2626u;
ecx=ecx-eax;
eax=(edi+ebx);
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=eax*0xffffc675u;
eax=edi*0x4347u;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=ebx*0xffffd10du;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=edx;
edx=M32(ebp-0x2cu,0);
eax=edi*0x35eau;
edi=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M32(ebx,4)*0x200bu;
ebx=M32(ebp-0x18u,0);
eax=eax+esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=(ebx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edx;
edx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,0)=(u8)eax;
eax=M8(ebx+edi,0);
ebx=M32(ebp,12);
M8(esi,10)=(u8)eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x14u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,1)=(u8)eax;
eax=M8(ebx+edi,0);
ebx=M32(ebp-0x1cu,0);
M8(esi,9)=(u8)eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x10u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,2)=(u8)eax;
eax=M8(ebx+edi,0);
ebx=M32(ebp-0xcu,0);
M8(esi,8)=(u8)eax;
eax=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,3)=(u8)eax;
eax=M8(ebx+edi,0);
M8(esi,7)=(u8)eax;
eax=(ecx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,4)=(u8)eax;
eax=M8(edx+edi,0);
M8(esi,6)=(u8)eax;
eax=M32(ebp-0x8u,0);
edx=M32(ebp,16);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x20u;
eax=eax&0x3ffu;
M32(ebp,16)=edx;
eax=M8(eax+edi,0);
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7b7f7;}
L1c7ba58:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1b8u;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
esi=M32(ebp,16);
eax=eax-0xffffff80u;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,84);
esi=esi+0x20u;
edi=edi+0x40u;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x198u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x10u,0)=0x8u;

L1c7baa0:;
ecx=(u32)(i32)(i16)M16(esi,32);
ecx=ecx*M32(edi,64);
ebx=(u32)(i32)(i16)M16(esi-0x20u,0);
ebx=ebx*M32(edi-0x40u,0);
esi=(u32)(i32)(i16)M16(esi,0);
esi=esi*M32(edi,0);
ecx=ecx*0x2731u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
edi=esi*0x2bb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0xcu,0)=ebx;
edx=(ecx+ebx);
M32(ebp,12)=edx;
edx=ebx;
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,64);
ecx=M32(ebp-0x4u,0);
edx=edx*M32(ecx,128);
ecx=esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-edx;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+ecx;
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp,12);
ecx=(edx+edi);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+ecx;
edi=edi-edx;
M32(ebp-0x2cu,0)=ebx;
edx=M32(ebp-0x8u,0);
edi=edi-esi;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x4u,0);
ecx=(edi+edx);
edx=edx-edi;
edi=(u32)(i32)(i16)M16(ebx,16);
edi=edi*M32(esi,32);
M32(ebp-0x34u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,48);
ecx=ecx*M32(esi,96);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx-0x10u,0);
edx=edx*M32(esi-0x20u,0);
ebx=(u32)(i32)(i16)M16(ebx,80);
ebx=ebx*M32(esi,160);
M32(ebp-0x18u,0)=ecx;
esi=edi*0x29cfu;
M32(ebp-0x38u,0)=edx;
edx=edx+ecx;
M32(ebp-0x24u,0)=edi;
edi=edi*0xffffeeafu;
ecx=(edx+ebx);
edx=edx*0x85bu;
ecx=ecx*0x1b8du;
edx=edx+ecx;
M32(ebp,16)=ecx;
ecx=M32(ebp-0x38u,0)*0x8f7u;
M32(ebp-0x1cu,0)=edx;
ecx=ecx+edx;
edx=M32(ebp-0x18u,0);
ecx=ecx+esi;
M32(ebp-0x28u,0)=ecx;
ecx=(ebx+edx);
ecx=ecx*0xffffde8bu;
M32(ebp,8)=ecx;
ecx=edx*0x2f50u;
edx=M32(ebp,8);
edx=edx-ecx;
ecx=ebx*0x32c6u;
edx=edx+edi;
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp,16);
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx*0x3f74u;
edx=esi*0xffffea5cu;
esi=esi-ebx;
eax=(eax+4);
ebx=M32(ebp-0x24u,0);
edx=edx-ecx;
ebx=ebx-M32(ebp-0x18u,0);
edx=edx+edi;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=esi*0x187eu;
ecx=(ebx+esi);
esi=M32(ebp-0x28u,0);
edi=ecx*0x1151u;
ecx=ebx*0x3b21u;
ebx=M32(ebp-0x2cu,0);
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+esi);
ebx=ebx-esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,316)=ebx;
ebx=M32(ebp-0x30u,0);
M32(eax-0x24u,0)=ecx;
esi=M32(ebp-0x14u,0);
esi=esi+0x2u;
ecx=(ebx+edx);
M32(ebp-0x14u,0)=esi;
ebx=ebx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,284)=ebx;
ebx=M32(ebp-0x34u,0);
M32(eax-0x4u,0)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp,8);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,252)=ebx;
ebx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,28)=ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,60)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edi+edx);
M32(eax,220)=ebx;
ebx=M32(ebp,12);
edx=edx-edi;
edi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi+0x4u;
M32(eax,188)=edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,92)=ecx;
M32(ebp-0x4u,0)=edi;
ecx=(edx+ebx);
ebx=ebx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,124)=ecx;
M32(eax,156)=ebx;
if((fa!=fb)){goto L1c7baa0;}
L1c7bc9c:;
eax=0;
edx=(ebp-0x1b0u);
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=edx;

L1c7bcb0:;
ecx=M32(ebp,20);
edi=M32(edx-0x8u,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ecx+eax*4,0);
ebx=edi;
eax=eax+M32(ebp,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,8)*0x2731u;
edx=M32(edx,0);
esi=edx*0x2bb6u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edi;
ebx=ebx-eax;
ecx=(eax+edi);
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,16);
eax=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+eax;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x4u,0);
eax=(ecx+esi);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
edi=edi+eax;
esi=esi-edx;
edx=M32(ebp,8);
M32(ebp-0x30u,0)=edi;
eax=(esi+ebx);
ebx=ebx-esi;
edi=M32(edx,20);
ecx=M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=M32(edx-0x4u,0);
esi=ecx*0xffffeeafu;
M32(ebp-0x18u,0)=ebx;
ebx=M32(edx,12);
edx=ecx*0x29cfu;
ecx=(eax+ebx);
eax=(ecx+edi);
ecx=ecx*0x85bu;
eax=eax*0x1b8du;
ecx=ecx+eax;
M32(ebp,12)=eax;
M32(ebp,16)=ecx;
ecx=M32(ebp,8);
eax=M32(ecx-0x4u,0)*0x8f7u;
eax=eax+M32(ebp,16);
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
eax=(edi+ebx);
ecx=eax*0xffffde8bu;
eax=ebx*0x2f50u;
M32(ebp-0xcu,0)=ecx;
ecx=ecx-eax;
eax=edi*0x32c6u;
ecx=ecx+esi;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,8);
eax=eax-edx;
eax=eax+M32(ebp,12);
edx=M32(ecx-0x4u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi*0x3f74u;
ecx=edx*0xffffea5cu;
edx=edx-edi;
ecx=ecx-eax;
eax=M32(ebp,8);
ecx=ecx+esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx*0x187eu;
esi=M32(eax,4);
esi=esi-ebx;
eax=(esi+edx);
edi=eax*0x1151u;
ecx=ecx+edi;
eax=esi*0x3b21u;
edx=M32(ebp-0x34u,0);
edi=edi-eax;
ebx=M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
eax=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
edx=M32(ebp-0x28u,0);
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+esi,0);
esi=M32(ebp-0x2cu,0);
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
eax=M8(ebx+eax,0);
ebx=M32(ebp-0x20u,0);
M8(esi,11)=(u8)eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-ecx;
ecx=M32(ebp,16);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(esi,1)=(u8)eax;
eax=M8(edx+ebx,0);
edx=M32(ebp-0x24u,0);
M8(esi,10)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(esi,2)=(u8)eax;
eax=M8(edx+ebx,0);
edx=M32(ebp-0x18u,0);
M8(esi,9)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(esi,3)=(u8)eax;
eax=M8(edx+ebx,0);
edx=M32(ebp-0x4u,0);
M8(esi,8)=(u8)eax;
eax=(edi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+ebx,0);
M8(esi,4)=(u8)eax;
eax=M8(ecx+ebx,0);
ecx=M32(ebp,12);
M8(esi,7)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+ebx,0);
M8(esi,5)=(u8)eax;
eax=M8(edx+ebx,0);
edx=M32(ebp,8);
M8(esi,6)=(u8)eax;
edx=edx+0x20u;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7bcb0;}
L1c7beda:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7bef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7bef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1dcu;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
edx=edx+0x40u;
eax=eax-0xffffff80u;
M32(ebp-0x24u,0)=edx;
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x1bcu);
M32(ebp-0x1cu,0)=0x8u;
M32(ebp-0xcu,0)=edi;
ecx=M32(eax,84);
ecx=ecx-0xffffff80u;
M32(ebp-0x18u,0)=ecx;
L1c7bf30:;
eax=(u32)(i32)(i16)M16(edx-0x40u,0);
eax=eax*M32(ecx-0x80u,0);
edi=(u32)(i32)(i16)M16(edx,0);
edi=edi*M32(ecx,0);
ebx=(u32)(i32)(i16)M16(edx-0x20u,0);
ebx=ebx*M32(ecx-0x40u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,12)=eax;
esi=(eax+1024);
eax=(u32)(i32)(i16)M16(edx,32);
eax=eax*M32(ecx,64);
M32(ebp,16)=esi;
edx=(eax+edi);
edi=edi-eax;
eax=edi*0x319u;
ecx=edx*0x24f9u;
eax=eax+esi;
esi=ebx*0x2bf1u;
esi=esi+eax;
esi=esi+ecx;
M32(ebp-0x2cu,0)=esi;
esi=ebx*0x100cu;
esi=esi-ecx;
ecx=edx*0xa20u;
esi=esi+eax;
eax=edi*0xf95u;
M32(ebp-0x34u,0)=esi;
eax=eax+M32(ebp,16);
M32(ebp-0x4u,0)=eax;
eax=ebx*0x21e0u;
eax=eax-ecx;
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=eax;
eax=ebx*0x2812u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edx*0xdf2u;
ecx=edi*0x1dfeu;
edi=edi-ebx;
M32(ebp-0x20u,0)=eax;
ecx=ecx-M32(ebp,16);
esi=M32(ebp-0x20u,0);
edx=ecx;
eax=ebx*0x574u;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx-eax;
eax=ebx*0x19b5u;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;
esi=esi-eax;
eax=edi*0x2d41u;
edi=M32(ebp-0x24u,0);
esi=esi-ecx;
ecx=M32(ebp,12);
ecx=ecx+0x400u;
M32(ebp-0x20u,0)=esi;
esi=(u32)(i32)(i16)M16(edi-0x30u,0);
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(edi-0x10u,0);
edx=(u32)(i32)(i16)M16(edi,16);
ebx=(u32)(i32)(i16)M16(edi,48);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x18u,0);
esi=esi*M32(eax-0x60u,0);
ecx=ecx*M32(eax-0x20u,0);
edx=edx*M32(eax,32);
ebx=ebx*M32(eax,96);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=edx;
eax=(ecx+esi);
eax=eax*0x2a50u;
M32(ebp,16)=eax;
eax=(edx+esi);
eax=eax*0x253eu;
edx=(ebx+esi);
edi=edx*0x1e02u;
M32(ebp,12)=eax;
eax=esi*0x40a5u;
M32(ebp-0x10u,0)=edi;
edi=edi-eax;
edi=edi+M32(ebp,12);
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
edi=edi+M32(ebp,16);
ecx=eax*0xfffff52bu;
eax=M32(ebp-0x14u,0)*0x1acbu;
esi=esi*0xa33u;
edx=edx*0xad5u;
eax=eax+ecx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0)*0x324fu;
M32(ebp-0x28u,0)=edx;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ebx;
ecx=eax*0xffffdac2u;
eax=ebx*0x4694u;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
eax=eax*0xffffeaf8u;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0)*0xeeau;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x8u,0)*0xc4eu;
esi=esi-eax;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ebp-0x14u,0);
esi=esi+edx;
edx=eax*0x1e02u;
eax=ebx*0x37c1u;
ebx=M32(ebp-0xcu,0);
esi=esi+edx;
ecx=ecx-eax;
ecx=ecx+edx;
edx=M32(ebp-0x28u,0);
edx=edx+ecx;
ecx=M32(ebp-0x2cu,0);
eax=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp-0x30u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,352)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx-0x20u,0)=eax;
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,0)=eax;
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebx,320)=edi;
ebx=M32(ebp-0x34u,0);
edi=M32(ebp-0xcu,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,32)=eax;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,288)=ebx;
edi=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
eax=(ecx+edi);
ecx=ecx-edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,256)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,64)=eax;
eax=(esi+ecx);
ecx=ecx-esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,96)=eax;
M32(ebx,224)=ecx;
ecx=M32(ebp-0x4u,0);
eax=(edx+ecx);
ecx=ecx-edx;
edx=M32(ebp-0x24u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x2u;
M32(ebx,128)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebx,192)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x4u;
M32(ebx,160)=eax;
ebx=ebx+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
if((fa!=fb)){goto L1c7bf30;}
L1c7c1b8:;
eax=0;
ecx=(ebp-0x1ccu);
M32(ebp-0x18u,0)=eax;
M32(ebp,16)=ecx;
L1c7c1c6:;
edx=M32(ebp,20);
edi=M32(ecx,0);
esi=M32(ecx-0x8u,0);
ebx=M32(ecx-0x10u,0);
eax=M32(edx+eax*4,0);
ebx=ebx+0x10u;
eax=eax+M32(ebp,24);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,12)=ebx;
edx=(eax+edi);
edi=edi-eax;
ecx=edx*0x24f9u;
eax=edi*0x319u;
eax=eax+ebx;
ebx=esi*0x2bf1u;
ebx=ebx+eax;
ebx=ebx+ecx;
M32(ebp-0x38u,0)=ebx;
ebx=esi*0x100cu;
ebx=ebx-ecx;
ecx=edx*0xa20u;
ebx=ebx+eax;
eax=edi*0xf95u;
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp,12);
eax=eax+ebx;
M32(ebp-0x8u,0)=eax;
eax=esi*0x21e0u;
eax=eax-ecx;
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=esi*0x2812u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edx*0xdf2u;
ecx=edi*0x1dfeu;
edi=edi-esi;
M32(ebp-0x10u,0)=eax;
ecx=ecx-ebx;
eax=esi*0x574u;
edx=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx-eax;
eax=esi*0x19b5u;
edx=edx-M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x10u,0);
edx=edx-eax;
eax=edi*0x2d41u;
edx=edx-ecx;
M32(ebp-0x10u,0)=edx;
eax=eax+ebx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
esi=M32(eax-0xcu,0);
edi=M32(eax-0x4u,0);
ecx=M32(eax,12);
edx=M32(eax,4);
eax=(edi+esi);
eax=eax*0x2a50u;
M32(ebp,12)=eax;
eax=(edx+esi);
eax=eax*0x253eu;
edx=(ecx+esi);
ecx=edx*0x1e02u;
M32(ebp-0x4u,0)=eax;
eax=esi*0x40a5u;
ebx=ecx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,16);
ebx=ebx-eax;
eax=M32(ecx,4);
ebx=ebx+M32(ebp-0x4u,0);
eax=eax+edi;
ebx=ebx+M32(ebp,12);
ecx=eax*0xfffff52bu;
eax=edi*0x1acbu;
eax=eax+ecx;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,16);
eax=M32(edx,4)*0x324fu;
ecx=ecx-eax;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
eax=M32(ecx,12);
eax=eax+edi;
ecx=eax*0xffffdac2u;
eax=M32(edx,12)*0x4694u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(edx,12);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,4);
eax=eax+ecx;
eax=eax*0xffffeaf8u;
edx=(ecx+esi);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edx*0xad5u;
edx=esi*0xa33u;
M32(ebp-0x14u,0)=eax;
eax=edi*0xeeau;
edx=edx-eax;
eax=M32(ebp,16);
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edx;
esi=M32(eax,4);
eax=esi;
eax=eax-edi;
edi=M32(ebp-0x3cu,0);
edx=eax*0x1e02u;
eax=ecx*0x37c1u;
ecx=esi*0xc4eu;
esi=M32(ebp,8);
edi=edi+edx;
ecx=ecx-eax;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
eax=(ecx+ebx);
ecx=ecx-ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
ebx=M32(ebp-0x34u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
esi=M32(ebp-0x1cu,0);
M8(esi,0)=(u8)eax;
eax=M32(ebp,8);
eax=M8(ecx+eax,0);
ecx=M32(ebp,12);
M8(esi,12)=(u8)eax;
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edx,0);
M8(esi,1)=(u8)eax;
eax=edx;
eax=M8(ebx+eax,0);
ebx=M32(ebp-0x30u,0);
M8(esi,11)=(u8)eax;
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edx,0);
M8(esi,2)=(u8)eax;
eax=edx;
eax=M8(ebx+eax,0);
ebx=esi;
M8(ebx,10)=(u8)eax;
esi=M32(ebp-0x2cu,0);
eax=(esi+ecx);
esi=esi-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x10u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+edx,0);
M8(ebx,3)=(u8)eax;
eax=edx;
eax=M8(esi+eax,0);
esi=edx;
edx=M32(ebp-0x14u,0);
M8(ebx,9)=(u8)eax;
eax=(edi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,4)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x8u,0);
M8(ebx,8)=(u8)eax;
eax=(edx+ecx);
ecx=ecx-edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(ebx,5)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp,16);
M8(ebx,7)=(u8)eax;
ecx=ecx+0x20u;
eax=M32(ebp-0x28u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
M32(ebp,16)=ecx;
eax=M8(eax+esi,0);
M8(ebx,6)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7c1c6;}
L1c7c49a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7c4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7c4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x200u;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
esi=M32(ebp,16);
eax=eax-0xffffff80u;
edx=M32(ecx,84);
esi=esi+0x20u;
edx=edx+0x40u;
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x1e0u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=0x8u;

L1c7c4f0:;
ecx=(u32)(i32)(i16)M16(esi,32);
ecx=ecx*M32(edx,64);
ebx=(u32)(i32)(i16)M16(esi-0x20u,0);
ebx=ebx*M32(edx-0x40u,0);
edi=ecx*0x28c6u;
esi=ecx*0xa12u;
edx=ecx*0x1c37u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
ecx=(edi+ebx);
M32(ebp-0x10u,0)=ecx;
ecx=(esi+ebx);
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
edx=edx+edx;
M32(ebp-0x4u,0)=ecx;
ecx=(esi+esi);
edx=edx-ecx;
ecx=(edi+edi);
edx=edx-ecx;
ecx=M32(ebp-0x18u,0);
edx=edx+ebx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x14u,0);
edi=(u32)(i32)(i16)M16(edx,0);
edi=edi*M32(ecx,0);
edx=(u32)(i32)(i16)M16(edx,64);
edx=edx*M32(ecx,128);
esi=edi*0x8bdu;
ecx=(edx+edi);
ebx=ecx*0x2362u;
ecx=edx*0x3704u;
esi=esi+ebx;
ebx=ebx-ecx;
ecx=edx*0x2c1fu;
edx=edi*0x13a3u;
edi=M32(ebp-0x10u,0);
edx=edx-ecx;
ecx=(esi+edi);
edi=edi-esi;
M32(ebp-0x30u,0)=ecx;
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=(ebx+esi);
esi=esi-ebx;
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x34u,0)=ecx;
ecx=(edx+esi);
esi=esi-edx;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=ecx;
ecx=(u32)(i32)(i16)M16(esi,16);
ecx=ecx*M32(edi,32);
ebx=(u32)(i32)(i16)M16(esi-0x10u,0);
ebx=ebx*M32(edi-0x20u,0);
edx=(u32)(i32)(i16)M16(esi,48);
edx=edx*M32(edi,96);
esi=(u32)(i32)(i16)M16(esi,80);
esi=esi*M32(edi,160);
M32(ebp-0x20u,0)=ecx;
ecx=ecx+ebx;
ecx=ecx*0x2ab7u;
M32(ebp,16)=edx;
edx=edx+ebx;
M32(ebp,8)=ebx;
edi=esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,12)=ecx;
ecx=edx*0x2652u;
M32(ebp-0x28u,0)=ecx;
ecx=ebx*0x2410u;
ebx=edi;
ebx=ebx-ecx;
ebx=ebx+M32(ebp-0x28u,0);
ebx=ebx+M32(ebp,12);
edx=edx*0x1814u;
ecx=M32(ebp,8)*0x21f5u;
M32(ebp-0x1cu,0)=edx;
edx=edx-ecx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x20u,0);
ecx=ecx-edx;
M32(ebp,8)=ecx;
{u32 t=(ebp+8),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=edi;
ecx=ecx*0xef2u;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=ecx-edi;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,16);
ecx=ecx+edx;
ecx=ecx*0x511u;
esi=esi-ecx;
ecx=edx*0xd92u;
edx=esi;
edx=edx-ecx;
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,16);
ecx=edx*0x4bf7u;
edx=edx-M32(ebp-0x20u,0);
edx=edx*0x2cf8u;
esi=esi-ecx;
ecx=M32(ebp,16)*0x361au;
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x2cu,0);
edi=edi-ecx;
ecx=M32(ebp-0x20u,0)*0x1599u;
edi=edi+edx;
{u32 t=(ebp-0x1cu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,8);
edi=edi-M32(ebp,16);
ecx=ecx+edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(ebp-0x30u,0);
esi=esi+ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp-0x34u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,384)=edx;
edx=M32(ebp,12);
M32(eax-0x20u,0)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x28u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,352)=ebx;
ebx=M32(ebp-0x38u,0);
M32(eax,0)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x3cu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,32)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edi+edx);
M32(eax,320)=ebx;
ebx=M32(ebp-0x4u,0);
edx=edx-edi;
M32(eax,288)=edx;
edx=M32(ebp-0x1cu,0);
M32(eax,64)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,96)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+esi);
M32(eax,256)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-esi;
M32(eax,128)=ecx;
ebx=M32(ebp-0x10u,0);
eax=(eax+4);
esi=M32(ebp-0x14u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+0x2u;
M32(eax,220)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=esi;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+0x4u;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,156)=ecx;
M32(eax,188)=ebx;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L1c7c4f0;}
L1c7c75d:;
eax=0;
ecx=(ebp-0x1f8u);
M32(ebp-0x20u,0)=eax;
M32(ebp,12)=ecx;

L1c7c770:;
edi=M32(ecx-0x8u,0);
edx=M32(ebp,20);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=edi;
eax=M32(edx+eax*4,0);
eax=eax+M32(ebp,24);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,8);
esi=eax*0x28c6u;
edx=eax*0xa12u;
ecx=eax*0x1c37u;
ebx=ebx-ecx;
ecx=ecx+ecx;
eax=(esi+edi);
M32(ebp-0x4u,0)=eax;
eax=(edx+edi);
M32(ebp-0x8u,0)=eax;
eax=(edx+edx);
ecx=ecx-eax;
eax=(esi+esi);
ecx=ecx-eax;
ecx=ecx+edi;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,12);
edx=M32(ecx,0);
ecx=M32(ecx,16);
esi=edx*0x8bdu;
eax=(ecx+edx);
edi=eax*0x2362u;
eax=ecx*0x3704u;
esi=esi+edi;
edi=edi-eax;
eax=ecx*0x2c1fu;
ecx=edx*0x13a3u;
edx=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=(esi+edx);
edx=edx-esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x8u,0);
eax=(edi+edx);
edx=edx-edi;
M32(ebp-0x30u,0)=eax;
eax=(ecx+ebx);
ebx=ebx-ecx;
M32(ebp-0x2cu,0)=eax;
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x8u,0)=edx;
eax=M32(ecx-0x4u,0);
ebx=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(ecx,20);
M32(ebp,8)=eax;
ecx=(ebx+eax);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+esi;
edi=ecx*0x2652u;
eax=eax*0x2ab7u;
ecx=ecx*0x1814u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=edi;
M32(ebp,16)=eax;
eax=M32(ebp,8)*0x2410u;
M32(ebp-0xcu,0)=ecx;
edi=edi-eax;
eax=M32(ebp,8)*0x21f5u;
edi=edi+M32(ebp,16);
edi=edi+edx;
ecx=ecx-eax;
eax=M32(ebp,8);
eax=eax-esi;
M32(ebp,8)=eax;
eax=eax*0xef2u;
eax=eax-edx;
ecx=ecx+eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
eax=(ebx+esi);
eax=eax*0x511u;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx-eax;
eax=esi*0xd92u;
ecx=edx;
ecx=ecx-eax;
eax=ebx*0x4bf7u;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-eax;
eax=ebx;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-esi;
edx=eax*0x2cf8u;
eax=ebx*0x361au;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x1599u;
ecx=ecx+M32(ebp-0x24u,0);
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
eax=eax+edx;
edx=M32(ebp-0x40u,0);
esi=esi+eax;
eax=M32(ebp,8);
eax=eax-ebx;
ebx=M32(ebp-0x34u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x24u,0);
M32(ebp,8)=eax;
eax=(ecx+edi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edx;
ecx=ecx&0x3ffu;
eax=M8(eax+edx,0);
edx=M32(ebp-0x30u,0);
M8(ebx,0)=(u8)eax;
eax=M8(ecx+edi,0);
ecx=M32(ebp,16);
M8(ebx,13)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(ebx,1)=(u8)eax;
eax=M8(edx+edi,0);
edx=M32(ebp-0x2cu,0);
M8(ebx,12)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(ebx,2)=(u8)eax;
eax=M8(edx+edi,0);
edx=M32(ebp-0x1cu,0);
M8(ebx,11)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(ebx,3)=(u8)eax;
eax=M8(edx+edi,0);
edx=M32(ebp-0x18u,0);
M8(ebx,10)=(u8)eax;
eax=(edx+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(ebx,4)=(u8)eax;
eax=M8(edx+edi,0);
edx=M32(ebp-0x4u,0);
M8(ebx,9)=(u8)eax;
eax=(ecx+esi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-esi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+edi,0);
M8(ebx,5)=(u8)eax;
eax=M8(ecx+edi,0);
ecx=M32(ebp-0x14u,0);
M8(ebx,8)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp,12);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x20u;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
M32(ebp,12)=ecx;
eax=M8(eax+edi,0);
M8(ebx,6)=(u8)eax;
eax=M8(edx+edi,0);
M8(ebx,7)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7c770;}
L1c7ca12:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7ca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7ca20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x224u;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=M32(eax,292);
ebx=ebx+0x40u;
edx=M32(ecx,84);
eax=eax-0xffffff80u;
esp-=4;M32(esp,0)=esi;
edx=edx-0xffffff80u;
M32(ebp-0x44u,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x204u);
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x2cu,0)=0x8u;

L1c7ca60:;
ecx=(u32)(i32)(i16)M16(ebx,0);
ecx=ecx*M32(edx,0);
edi=(u32)(i32)(i16)M16(ebx-0x40u,0);
edi=edi*M32(edx-0x80u,0);
esi=(u32)(i32)(i16)M16(ebx-0x20u,0);
esi=esi*M32(edx-0x40u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,32);
ecx=ecx*M32(edx,64);
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x400u;
ebx=edi;
edx=ecx*0xdfcu;
ecx=ecx*0x249du;
ebx=ebx-edx;
edx=edx+edx;
M32(ebp,12)=ebx;
ebx=(ecx+edi);
ecx=ecx+ecx;
edx=edx-ecx;
M32(ebp-0x10u,0)=ebx;
ecx=M32(ebp-0x4u,0);
edi=edi+edx;
M32(ebp-0x18u,0)=edi;
edi=esi;
edi=edi-ecx;
ecx=ecx+esi;
edx=ecx*0x2aceu;
M32(ebp-0x4u,0)=ecx;
ecx=edi*0x176u;
esi=esi*0x2e13u;
ebx=ebx+ecx;
ebx=ebx+edx;
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp,12);
M32(ebp,8)=ebx;
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp,8);
ebx=M32(ebp-0x10u,0);
edx=edx+ecx;
edx=edx+esi;
ecx=edi*0xcc7u;
M32(ebp,16)=ebx;
ebx=M32(ebp,12);
M32(ebp,12)=ebx;
M32(ebp,8)=edx;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x4u,0)*0x1182u;
ecx=M32(ebp,12);
ecx=ecx-esi;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
edx=edi*0xb50u;
M32(ebp,12)=ecx;
ecx=M32(ebp-0x4u,0)*0x194cu;
esi=(ebx+edx);
ebx=M32(ebp-0x10u,0);
esi=esi+ecx;
ebx=ebx-ecx;
M32(ebp-0x3cu,0)=esi;
ecx=(edx+edx);
esi=M32(ebp-0x18u,0);
ebx=ebx+edx;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
edx=(ecx+esi);
ecx=ecx+ecx;
esi=esi-ecx;
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x20u,0);
ecx=(u32)(i32)(i16)M16(ebx,16);
edi=(u32)(i32)(i16)M16(ebx-0x30u,0);
M32(ebp-0x18u,0)=esi;
ecx=ecx*M32(edx,32);
esi=(u32)(i32)(i16)M16(ebx-0x10u,0);
edi=edi*M32(edx-0x60u,0);
esi=esi*M32(edx-0x20u,0);
ecx=ecx*0x2731u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x4u,0)=ecx;
ebx=(u32)(i32)(i16)M16(ebx,48);
ebx=ebx*M32(edx,96);
edx=esi;
edx=edx-ebx;
ecx=(edx+edi);
ecx=ecx*0x1a9au;
M32(ebp-0xcu,0)=ecx;
ecx=edi*0x1071u;
ecx=ecx+M32(ebp-0xcu,0);
M32(ebp-0x38u,0)=ecx;
ecx=edx*0x45a4u;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi*0xffffe566u;
M32(ebp-0x8u,0)=ecx;
ecx=esi*0xffffd4f6u;
esi=edi;
esi=esi-ebx;
edi=ebx*0x4ea3u;
edx=esi*0x2d02u;
esi=esi*0x2731u;
M32(ebp-0x24u,0)=ecx;
edi=edi-ecx;
ecx=M32(ebp-0x28u,0)*0x2399u;
edx=edx+M32(ebp-0x4u,0);
edi=edi+edx;
esi=esi-M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x8u,0);
edi=edi-ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx+ebx;
M32(ebp-0x14u,0)=edi;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=ecx*0x1268u;
ecx=M32(ebp-0x28u,0)*0xf39u;
edi=M32(ebp-0x30u,0);
ecx=ecx-M32(ebp-0x4u,0);
ecx=ecx+edx;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx*0x1bd1u;
ebx=M32(ebp-0x4u,0);
ebx=ebx-ecx;
ebx=ebx+edx;
edx=M32(ebp-0x34u,0);
{u32 t=(ebp-0x24u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x3cu,0);
ecx=(edx+edi);
edx=edx-edi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,416)=edx;
edx=M32(ebp-0x38u,0);
M32(eax-0x20u,0)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x40u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+esi);
M32(eax,384)=ebx;
ebx=M32(ebp,8);
edx=edx-esi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,352)=edx;
edx=M32(ebp-0x8u,0);
M32(eax,32)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,320)=ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,64)=ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,96)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=M32(ebp-0x24u,0);
eax=(eax+4);
M32(eax,284)=ebx;
ebx=M32(ebp,16);
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x14u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,252)=ebx;
ebx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,124)=ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x20u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+0x4u;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,156)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,220)=ebx;
ebx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+0x2u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,188)=ecx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L1c7ca60;}
L1c7ccec:;
eax=0;
ecx=(ebp-0x214u);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=ecx;

L1c7cd00:;
ebx=M32(ecx,0);
esi=M32(ecx-0x10u,0);
edx=M32(ebp,20);
esi=esi+0x10u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=esi;
eax=M32(edx+eax*4,0);
eax=eax+M32(ebp,24);
edx=M32(ecx-0x8u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,8);
ecx=eax*0xdfcu;
eax=eax*0x249du;
edi=edi-ecx;
ecx=ecx+ecx;
M32(ebp,12)=edi;
edi=(eax+esi);
eax=eax+eax;
ecx=ecx-eax;
M32(ebp-0x8u,0)=edi;
esi=esi+ecx;
M32(ebp-0x18u,0)=esi;
esi=edx;
esi=esi-ebx;
ebx=ebx+edx;
eax=esi*0x176u;
ecx=ebx*0x2aceu;
edx=edx*0x2e13u;
edi=edi+eax;
edi=edi+ecx;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp,12);
M32(ebp,8)=edi;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,8);
edi=M32(ebp-0x8u,0);
ecx=ecx+eax;
ecx=ecx+edx;
eax=esi*0xcc7u;
M32(ebp,16)=edi;
edi=M32(ebp,12);
M32(ebp,8)=ecx;
ecx=ebx*0x1182u;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,12)=edi;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edx;
eax=eax+ecx;
ecx=esi*0xb50u;
M32(ebp,12)=eax;
eax=ebx*0x194cu;
ebx=M32(ebp-0x14u,0);
esi=M32(ebx,4)*0x2731u;
edx=(edi+ecx);
edi=M32(ebx-0xcu,0);
edx=edx+eax;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-eax;
M32(ebp-0x2cu,0)=esi;
edx=edx+ecx;
eax=(ecx+ecx);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=(eax+edx);
eax=eax+eax;
edx=edx-eax;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x18u,0)=edx;
edx=M32(ebx-0x4u,0);
ecx=edx;
ebx=M32(ebx,12);
ecx=ecx-ebx;
eax=(ecx+edi);
eax=eax*0x1a9au;
M32(ebp-0xcu,0)=eax;
eax=edi*0x1071u;
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x34u,0)=eax;
eax=ecx*0x45a4u;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edx*0xffffe566u;
M32(ebp-0x10u,0)=eax;
eax=edx*0xffffd4f6u;
edx=edi;
edx=edx-ebx;
ecx=edx*0x2d02u;
edx=edx*0x2731u;
M32(ebp-0x20u,0)=eax;
ecx=ecx+esi;
esi=ebx*0x4ea3u;
edx=edx-M32(ebp-0x2cu,0);
esi=esi-eax;
eax=edi*0x2399u;
esi=esi+ecx;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi-eax;
eax=(ebx+edi);
M32(ebp-0x1cu,0)=esi;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=eax*0x1268u;
esi=M32(ebp-0x40u,0);
eax=edi*0xf39u;
edi=M32(ebp-0x2cu,0);
eax=eax-edi;
eax=eax+ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx*0x1bd1u;
ebx=M32(ebp-0x30u,0);
edi=edi-eax;
edi=edi+ecx;
ecx=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x20u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x44u,0);
eax=(ecx+esi);
ecx=ecx-esi;
esi=M32(ebp-0x44u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+edi,0);
edi=M32(ebp-0x38u,0);
M8(edi,0)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x34u,0);
M8(edi,14)=(u8)eax;
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,1)=(u8)eax;
eax=M8(ebx+esi,0);
M8(edi,13)=(u8)eax;
eax=(ecx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
edx=M32(ebp,8);
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,2)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x10u,0);
M8(edi,12)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,3)=(u8)eax;
eax=M8(edx+esi,0);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
M8(edi,11)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,4)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp,16);
M8(edi,10)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,5)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp,12);
M8(edi,9)=(u8)eax;
eax=(ecx+edx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x14u,0);
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0x20u;
edx=edx&0x3ffu;
M32(ebp-0x14u,0)=ecx;
eax=M8(eax+esi,0);
M8(edi,6)=(u8)eax;
eax=M8(edx+esi,0);
M8(edi,8)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,7)=(u8)eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7cd00;}
L1c7cfcb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7cfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7cfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x248u;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,292);
edx=edx+0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,84);
eax=eax-0xffffff80u;
edi=edi+0x40u;
M32(ebp,8)=eax;
eax=(ebp-0x228u);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x2cu,0)=0x8u;

L1c7d020:;
ecx=(u32)(i32)(i16)M16(edx,32);
ecx=ecx*M32(edi,64);
esi=(u32)(i32)(i16)M16(edx-0x20u,0);
esi=esi*M32(edi-0x40u,0);
edx=ecx*0x29cfu;
ecx=ecx*0x1151u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x400u;
ebx=(edx+esi);
M32(ebp-0x34u,0)=ebx;
ebx=esi;
ebx=ebx-edx;
edx=(ecx+esi);
esi=esi-ecx;
M32(ebp-0x14u,0)=ebx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x1cu,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,0);
ebx=(u32)(i32)(i16)M16(ecx,64);
esi=esi*M32(edi,0);
ebx=ebx*M32(edi,128);
ecx=esi;
edi=esi*0x1ccdu;
ecx=ecx-ebx;
edx=ecx*0x8d4u;
ecx=ecx*0x2c63u;
M32(ebp,16)=edx;
edi=edi+M32(ebp,16);
M32(ebp,12)=ecx;
edx=ebx*0x5203u;
edx=edx+ecx;
ecx=esi*0x133eu;
esi=M32(ebp,12);
esi=esi-ecx;
ecx=ebx*0x1050u;
ebx=M32(ebp,16);
ebx=ebx-ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=(ebp-0x34u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=ecx;
ecx=(edx+edi);
edx=edx-edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=(edx+esi);
edx=edx-esi;
esi=(u32)(i32)(i16)M16(edi-0x10u,0);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
ecx=(ebx+edx);
edx=edx-ebx;
ebx=(u32)(i32)(i16)M16(edi,16);
M32(ebp-0x44u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,48);
edi=(u32)(i32)(i16)M16(edi,80);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x20u,0);
ecx=ecx*M32(edx,96);
esi=esi*M32(edx-0x20u,0);
ebx=ebx*M32(edx,32);
edi=edi*M32(edx,160);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x24u,0)=edi;
edx=(ecx+esi);
ecx=(ebx+esi);
ecx=ecx*0x2b4eu;
M32(ebp,16)=ecx;
ecx=edx*0x27e9u;
M32(ebp,12)=ecx;
ecx=(edi+esi);
ecx=ecx*0x22fcu;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
ecx=ecx-edi;
ecx=ecx*0x1cb6u;
M32(ebp-0x30u,0)=ecx;
ecx=edx*0x1555u;
edi=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=ecx;
ecx=esi;
ecx=ecx-ebx;
ecx=ecx*0xd23u;
M32(ebp-0x8u,0)=ecx;
ecx=esi*0x492au;
edi=edi-ecx;
ecx=esi*0x3abeu;
esi=M32(ebp-0x8u,0);
edi=edi+M32(ebp,12);
edi=edi+M32(ebp,16);
esi=esi-ecx;
esi=esi+M32(ebp-0x4u,0);
esi=esi+M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0xcu,0);
ecx=(esi+ebx);
edx=ecx*0x470u;
ecx=ebx*0x24du;
ecx=ecx+edx;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi*0x2406u;
esi=esi-ebx;
esi=esi*0x2d09u;
edx=edx-ecx;
ecx=M32(ebp-0xcu,0)*0x1886u;
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=esi;
edx=edx-ecx;
ecx=ebx*0x3f1au;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+M32(ebp-0x24u,0);
edx=ebx*0xffffd817u;
ecx=ecx+esi;
esi=ebx*0xffffeaabu;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx*0x6485u;
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edx;
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
edx=ecx*0xffffd4b2u;
ecx=ebx*0x2218u;
ebx=ebx-M32(ebp-0xcu,0);
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edx;
edx=M32(ebp-0x38u,0);
ecx=ecx+esi;
esi=M32(ebp-0x28u,0);
esi=esi+ecx;
ecx=ebx*0xd23u;
ebx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+ecx;
ecx=(edx+edi);
edx=edx-edi;
edi=M32(ebp-0x3cu,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,448)=edx;
edx=M32(ebp,16);
M32(eax-0x20u,0)=ecx;
ecx=(edi+edx);
edi=edi-edx;
edx=M32(ebp,12);
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(eax,416)=edi;
edi=M32(ebp-0x40u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,0)=ecx;
ecx=(edi+edx);
edi=edi-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,32)=ecx;
{u32 n=11;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=M32(ebp-0x44u,0);
eax=(eax+4);
M32(eax,380)=edi;
edi=M32(ebp-0x20u,0);
edi=edi+0x4u;
ecx=(edx+esi);
M32(ebp-0x20u,0)=edi;
edx=edx-esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,348)=edx;
edx=M32(ebp-0x14u,0);
M32(eax,60)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp-0x18u,0);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,316)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,92)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,284)=ebx;
ebx=M32(ebp-0x1cu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,124)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x48u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(eax,252)=ebx;
ebx=M32(ebp-0x34u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,156)=ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+0x2u;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,188)=ecx;
M32(eax,220)=ebx;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1c7d020;}
L1c7d2fd:;
eax=0;
esi=(ebp-0x240u);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x10u,0)=esi;

L1c7d310:;
ecx=M32(ebp,20);
ebx=M32(esi-0x8u,0);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(ecx+eax*4,0);
eax=eax+M32(ebp,24);
ecx=M32(esi,8)*0x29cfu;
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8)*0x1151u;
edx=(ecx+ebx);
M32(ebp-0x14u,0)=edx;
edx=ebx;
edx=edx-ecx;
ecx=(eax+ebx);
ebx=ebx-eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi,0);
eax=ecx;
esi=M32(esi,16);
eax=eax-esi;
edx=eax*0x8d4u;
M32(ebp-0x1cu,0)=ebx;
ebx=eax*0x2c63u;
eax=ecx*0x133eu;
edi=ecx*0x1ccdu;
M32(ebp,16)=edx;
ecx=M32(ebp,16);
edx=esi*0x5203u;
edi=edi+M32(ebp,16);
edx=edx+ebx;
ebx=ebx-eax;
eax=esi*0x1050u;
esi=M32(ebp-0x14u,0);
ecx=ecx-eax;
eax=(esi+edx);
M32(ebp-0x48u,0)=eax;
esi=esi-edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=esi;
eax=(edx+edi);
edx=edx-edi;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x1cu,0);
eax=(edx+ebx);
edx=edx-ebx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
eax=(ecx+edx);
edx=edx-ecx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(eax-0x4u,0);
esi=M32(eax,4);
ebx=M32(eax,12);
edi=M32(eax,20);
eax=(esi+edx);
eax=eax*0x2b4eu;
ecx=(ebx+edx);
M32(ebp,16)=eax;
eax=ecx*0x27e9u;
M32(ebp,12)=eax;
eax=(edi+edx);
eax=eax*0x22fcu;
M32(ebp-0x2cu,0)=eax;
eax=edx;
eax=eax-edi;
edi=M32(ebp-0x2cu,0);
eax=eax*0x1cb6u;
M32(ebp-0x8u,0)=eax;
eax=ecx*0x1555u;
M32(ebp-0x4u,0)=eax;
eax=edx;
eax=eax-esi;
eax=eax*0xd23u;
M32(ebp-0xcu,0)=eax;
eax=edx*0x492au;
edi=edi-eax;
edi=edi+M32(ebp,12);
edi=edi+M32(ebp,16);
eax=edx*0x3abeu;
edx=M32(ebp-0xcu,0);
edx=edx-eax;
eax=(ebx+esi);
ecx=eax*0x470u;
edx=edx+M32(ebp-0x4u,0);
edx=edx+M32(ebp-0x8u,0);
eax=esi*0x24du;
M32(ebp-0x38u,0)=edx;
eax=eax+ecx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx*0x2406u;
ecx=ecx-eax;
eax=ebx;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-esi;
edx=eax*0x2d09u;
eax=ebx*0x1886u;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x3f1au;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
esi=esi+M32(eax,20);
edx=esi*0xffffeaabu;
ecx=esi*0xffffd817u;
esi=M32(eax,20);
eax=esi*0x6485u;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+ebx);
ecx=eax*0xffffd4b2u;
eax=esi*0x2218u;
esi=esi-ebx;
ebx=M32(ebp,8);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
eax=eax+edx;
edx=M32(ebp-0x2cu,0);
edx=edx+eax;
eax=esi*0xd23u;
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
esi=M32(ebp-0x28u,0);
edi=esi;
M8(esi,0)=(u8)eax;
eax=M32(ebp,8);
esi=M32(ebp-0x44u,0);
eax=M8(ecx+eax,0);
ecx=M32(ebp,16);
M8(edi,15)=(u8)eax;
eax=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,12);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,1)=(u8)eax;
eax=ebx;
eax=M8(esi+eax,0);
esi=M32(ebp-0x40u,0);
M8(edi,14)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
esi=esi-ecx;
ecx=M32(ebp-0x3cu,0);
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,2)=(u8)eax;
eax=ebx;
eax=M8(esi+eax,0);
esi=ebx;
M8(edi,13)=(u8)eax;
eax=(ecx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
eax=eax&0x3ffu;
ebx=M32(ebp-0x8u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x1cu,0);
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,3)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x20u,0);
M8(edi,12)=(u8)eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,4)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x4u,0);
M8(edi,11)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,5)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x18u,0);
M8(edi,10)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,6)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x14u,0);
M8(edi,9)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,7)=(u8)eax;
eax=M8(edx+esi,0);
esi=M32(ebp-0x10u,0);
M8(edi,8)=(u8)eax;
esi=esi+0x20u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7d310;}
L1c7d640:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7d650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c7d650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x140u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
ebx=(ebp-0x140u);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp,8)=eax;
eax=M32(ebp,12);
M32(ebp-0x18u,0)=edi;
M32(ebp,12)=ebx;
M32(ebp-0x14u,0)=0x8u;
esi=M32(eax,84);
M32(ebp,16)=esi;

L1c7d690:;
eax=M16(edi,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c7d6e3;}
L1c7d699:;
{u16 a=M16(edi,32),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d69f:;
{u16 a=M16(edi,48),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d6a5:;
{u16 a=M16(edi,64),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d6ab:;
{u16 a=M16(edi,80),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d6b1:;
{u16 a=M16(edi,96),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d6b7:;
{u16 a=M16(edi,112),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7d6e3;}
L1c7d6bd:;
eax=(u32)(i32)(i16)M16(edi,0);
eax=eax*M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,0)=eax;
edx=eax;
M32(ebx,32)=eax;
ecx=eax;
M32(ebx,192)=eax;
M32(ebx,224)=eax;
M32(ebp,12)=eax;
goto L1c7d83e;
L1c7d6e3:;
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
M32(ebp-0x28u,0)=eax;
eax=(ebx+esi);
M32(ebp-0x10u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,80);
ebx=ebx-esi;
esi=M16(edi,16);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,112);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,16);
esi=(u32)(i32)(i16)(u16)esi;
eax=eax*M32(ebx,224);
ecx=ecx*M32(ebx,96);
edx=edx*M32(ebx,160);
esi=esi*M32(ebx,32);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+eax;
M32(ebp-0x2cu,0)=edx;
edx=edx+esi;
eax=(edx+ecx);
edi=eax*0x25a1u;
eax=ecx*0x3ec5u;
ecx=M32(ebp-0x20u,0);
ebx=edi;
ebx=ebx-eax;
eax=edx*0xc7cu;
edx=esi*0x300bu;
edi=edi-eax;
eax=(ecx+esi);
esi=M32(ebp-0x2cu,0)*0x41b3u;
eax=eax*0xffffe333u;
ecx=ecx*0x98eu;
edx=edx+eax;
ecx=ecx+eax;
edx=edx+edi;
eax=M32(ebp-0x1cu,0);
ecx=ecx+ebx;
eax=eax+M32(ebp-0x2cu,0);
eax=eax*0xffffadfdu;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0)*0x6254u;
esi=esi+eax;
esi=esi+edi;
edi=M32(ebp,12);
ecx=ecx+eax;
ecx=ecx+ebx;
ebx=M32(ebp-0x28u,0);
eax=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x24u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,0)=eax;
eax=(edx+ecx);
M32(edi,224)=ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=edi;
edi=M32(ebp-0x18u,0);
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
M32(ebx,32)=eax;
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+M32(ebp-0x10u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,12)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,192)=edx;
edx=ecx;
edx=edx-esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+esi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1c7d83e:;
M32(ebx,64)=ecx;
esi=esi+0x4u;
M32(ebx,160)=edx;
edi=edi+0x2u;
edx=M32(ebp,12);
M32(ebx,96)=edx;
M32(ebx,128)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=esi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp,12)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c7d690;}
L1c7d874:;
eax=0;
esi=(ebp-0x138u);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=esi;
L1c7d882:;
ecx=M32(ebp,20);
ebx=M32(esi-0x8u,0);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(ecx+eax*4,0);
eax=eax+M32(ebp,24);
ecx=M32(esi,8)*0x29cfu;
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,8)*0x1151u;
edx=(ecx+ebx);
M32(ebp-0x1cu,0)=edx;
edx=ebx;
edx=edx-ecx;
ecx=(ebx+eax);
ebx=ebx-eax;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi,0);
eax=ecx;
esi=M32(esi,16);
eax=eax-esi;
edx=eax*0x8d4u;
M32(ebp-0x14u,0)=ebx;
ebx=eax*0x2c63u;
eax=ecx*0x133eu;
edi=ecx*0x1ccdu;
M32(ebp,16)=edx;
ecx=M32(ebp,16);
edx=esi*0x5203u;
edi=edi+M32(ebp,16);
edx=edx+ebx;
ebx=ebx-eax;
eax=esi*0x1050u;
esi=M32(ebp-0x1cu,0);
ecx=ecx-eax;
eax=(esi+edx);
M32(ebp-0x30u,0)=eax;
esi=esi-edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=esi;
eax=(edx+edi);
edx=edx-edi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
eax=(edx+ebx);
edx=edx-ebx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x24u,0);
eax=(edx+ecx);
edx=edx-ecx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edx;
edx=M32(eax-0x4u,0);
esi=M32(eax,4);
ebx=M32(eax,12);
edi=M32(eax,20);
eax=(edx+esi);
eax=eax*0x2b4eu;
ecx=(edx+ebx);
M32(ebp,16)=eax;
eax=ecx*0x27e9u;
M32(ebp,12)=eax;
eax=(edi+edx);
eax=eax*0x22fcu;
M32(ebp-0x28u,0)=eax;
eax=edx;
eax=eax-edi;
edi=M32(ebp,16);
eax=eax*0x1cb6u;
M32(ebp-0x8u,0)=eax;
eax=ecx*0x1555u;
M32(ebp-0xcu,0)=eax;
eax=edx;
eax=eax-esi;
eax=eax*0xd23u;
M32(ebp-0x4u,0)=eax;
eax=edx*0x492au;
edi=edi-eax;
eax=edx*0x3abeu;
edx=M32(ebp-0x4u,0);
edi=edi+M32(ebp-0x28u,0);
edi=edi+M32(ebp,12);
edx=edx-eax;
eax=(ebx+esi);
ecx=eax*0x470u;
edx=edx+M32(ebp-0xcu,0);
edx=edx+M32(ebp-0x8u,0);
eax=esi*0x24du;
M32(ebp-0x40u,0)=edx;
eax=eax+ecx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx*0x2406u;
ecx=ecx-eax;
eax=ebx;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-esi;
edx=eax*0x2d09u;
eax=ebx*0x1886u;
ecx=edx;
ecx=ecx-eax;
eax=esi*0x3f1au;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
esi=esi+M32(eax,20);
edx=esi*0xffffeaabu;
ecx=esi*0xffffd817u;
esi=M32(eax,20);
eax=esi*0x6485u;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+ebx);
ecx=eax*0xffffd4b2u;
eax=esi*0x2218u;
esi=esi-ebx;
ebx=M32(ebp,8);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
edx=M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
edx=edx+eax;
eax=esi*0xd23u;
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edi);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
esi=M32(ebp-0x2cu,0);
edi=esi;
M8(esi,0)=(u8)eax;
eax=M32(ebp,8);
esi=M32(ebp-0x34u,0);
eax=M8(ecx+eax,0);
ecx=M32(ebp,16);
M8(edi,15)=(u8)eax;
eax=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,12);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,1)=(u8)eax;
eax=ebx;
eax=M8(esi+eax,0);
esi=M32(ebp-0x38u,0);
M8(edi,14)=(u8)eax;
eax=(esi+ecx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
esi=esi-ecx;
ecx=M32(ebp-0x3cu,0);
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
eax=M8(eax+ebx,0);
M8(edi,2)=(u8)eax;
eax=ebx;
eax=M8(esi+eax,0);
esi=ebx;
M8(edi,13)=(u8)eax;
eax=(ecx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
eax=eax&0x3ffu;
ebx=M32(ebp-0x8u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp-0x14u,0);
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,3)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0x24u,0);
M8(edi,12)=(u8)eax;
eax=(ecx+ebx);
ecx=ecx-ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,4)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=M32(ebp-0xcu,0);
M8(edi,11)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,5)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x18u,0);
M8(edi,10)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0x40u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,6)=(u8)eax;
eax=M8(edx+esi,0);
edx=M32(ebp-0x1cu,0);
M8(edi,9)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+esi,0);
M8(edi,7)=(u8)eax;
eax=M8(edx+esi,0);
esi=M32(ebp-0x10u,0);
M8(edi,8)=(u8)eax;
esi=esi+0x20u;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7d882;}
L1c7dbb2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7dbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7dbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x118u;
ecx=M32(ebp,12);
edx=M32(ebp,16);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,84);
ecx=(u32)(i32)(i16)M16(edx,0);
ebx=(u32)(i32)(i16)M16(edx,64);
esp-=4;M32(esp,0)=edi;
ecx=ecx*M32(esi,0);
ebx=ebx*M32(esi,128);
edi=(u32)(i32)(i16)M16(edx,32);
edi=edi*M32(esi,64);
edx=(u32)(i32)(i16)M16(edx,96);
edx=edx*M32(esi,192);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp,8)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
eax=M32(eax,292);
ecx=ecx-edx;
eax=eax-0xffffff80u;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp-0x10u,0);
ecx=ebx*0x3aebu;
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0xcu,0);
ecx=ecx+M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
ecx=(edx+edi);
esi=ecx*0x28c6u;
ebx=ebx-ecx;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x4u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,16);
edx=(u32)(i32)(i16)M16(ecx,48);
edx=edx*M32(esi,96);
ebx=ebx*M32(esi,32);
edi=(u32)(i32)(i16)M16(ecx,80);
edi=edi*M32(esi,160);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0xcu,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x118u,0)=ecx;
ebx=ebx-esi;
esi=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x58u,0)=ebx;
ebx=M32(ebp,12);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xf8u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x78u,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edi=(u32)(i32)(i16)M16(edx,34);
edi=edi*M32(esi,68);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*M32(esi,4);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x98u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,66);
ebx=ebx*M32(esi,132);
edx=(u32)(i32)(i16)M16(edx,98);
edx=edx*M32(esi,196);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
esi=ecx*0x28c6u;
ebx=ebx-ecx;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x8u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,18);
edx=(u32)(i32)(i16)M16(ecx,50);
edx=edx*M32(esi,100);
ebx=ebx*M32(esi,36);
edi=(u32)(i32)(i16)M16(ecx,82);
edi=edi*M32(esi,164);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
edx=ecx*0x13a3u;
ebx=M32(ebp-0x10u,0);
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x114u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x54u,0)=ebx;
ebx=M32(ebp,12);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xf4u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x74u,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=(u32)(i32)(i16)M16(edx,36);
edi=edi*M32(esi,72);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*M32(esi,8);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x94u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,68);
ebx=ebx*M32(esi,136);
edx=(u32)(i32)(i16)M16(edx,100);
edx=edx*M32(esi,200);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
esi=ecx*0x28c6u;
ebx=ebx-ecx;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x8u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,20);
ebx=ebx*M32(esi,40);
edx=(u32)(i32)(i16)M16(ecx,52);
edi=(u32)(i32)(i16)M16(ecx,84);
edx=edx*M32(esi,104);
edi=edi*M32(esi,168);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x110u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x50u,0)=ebx;
ebx=M32(ebp,12);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xf0u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x70u,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd0u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=(u32)(i32)(i16)M16(edx,38);
edi=edi*M32(esi,76);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb0u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,6);
ecx=ecx*M32(esi,12);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x90u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,70);
ebx=ebx*M32(esi,140);
edx=(u32)(i32)(i16)M16(edx,102);
edx=edx*M32(esi,204);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
esi=ecx*0x28c6u;
ebx=ebx-ecx;
esi=esi+M32(ebp-0x8u,0);
ecx=edx*0x27du;
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,22);
edx=(u32)(i32)(i16)M16(ecx,54);
ebx=ebx*M32(esi,44);
edi=(u32)(i32)(i16)M16(ecx,86);
edx=edx*M32(esi,108);
edi=edi*M32(esi,172);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10cu,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x4cu,0)=ebx;
ebx=M32(ebp,12);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xecu,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x6cu,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xccu,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=(u32)(i32)(i16)M16(edx,40);
edi=edi*M32(esi,80);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xacu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,8);
ecx=ecx*M32(esi,16);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x8cu,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,72);
ebx=ebx*M32(esi,144);
edx=(u32)(i32)(i16)M16(edx,104);
edx=edx*M32(esi,208);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
ebx=ebx-ecx;
esi=ecx*0x28c6u;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x8u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,24);
edx=(u32)(i32)(i16)M16(ecx,56);
ebx=ebx*M32(esi,48);
edx=edx*M32(esi,112);
edi=(u32)(i32)(i16)M16(ecx,88);
edi=edi*M32(esi,176);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x108u,0)=ecx;
M32(ebp-0x48u,0)=ebx;
ebx=M32(ebp,12);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xe8u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x68u,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xc8u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=(u32)(i32)(i16)M16(edx,42);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xa8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,10);
ecx=ecx*M32(esi,20);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x88u,0)=ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
edi=edi*M32(esi,84);
ebx=(u32)(i32)(i16)M16(edx,74);
ebx=ebx*M32(esi,148);
edx=(u32)(i32)(i16)M16(edx,106);
edx=edx*M32(esi,212);
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
ebx=ebx-ecx;
esi=ecx*0x28c6u;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x8u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,26);
edx=(u32)(i32)(i16)M16(ecx,58);
ebx=ebx*M32(esi,52);
edx=edx*M32(esi,116);
edi=(u32)(i32)(i16)M16(ecx,90);
edi=edi*M32(esi,180);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x44u,0)=ebx;
ebx=M32(ebp,12);
M32(ebp-0x104u,0)=ecx;
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xe4u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x64u,0)=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx-edx;
M32(ebp-0xc4u,0)=ecx;
edx=M32(ebp,16);
ecx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(u32)(i32)(i16)M16(edx,44);
M32(ebp-0xa4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*M32(esi,24);
edi=edi*M32(esi,88);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x84u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,76);
ebx=ebx*M32(esi,152);
edx=(u32)(i32)(i16)M16(edx,108);
edx=edx*M32(esi,216);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
ecx=(edx+edi);
ebx=ebx-ecx;
esi=ecx*0x28c6u;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x8u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,28);
edx=(u32)(i32)(i16)M16(ecx,60);
edx=edx*M32(esi,120);
ebx=ebx*M32(esi,56);
edi=(u32)(i32)(i16)M16(ecx,92);
edi=edi*M32(esi,184);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x100u,0)=ecx;
M32(ebp-0x40u,0)=ebx;
ebx=M32(ebp,12);
esi=M32(ebp-0x4u,0);
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xe0u,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x60u,0)=esi;
esi=M32(ebp,8);
ebx=ebx-edx;
edx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xc0u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=(u32)(i32)(i16)M16(edx,46);
edi=edi*M32(esi,92);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xa0u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,14);
ecx=ecx*M32(esi,28);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x80u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,78);
ebx=ebx*M32(esi,156);
edx=(u32)(i32)(i16)M16(edx,110);
edx=edx*M32(esi,220);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x400u;
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
ecx=ecx-edx;
esi=ecx*0x1c37u;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx*0xa12u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebp-0xcu,0);
ecx=ebx*0x3aebu;
M32(ebp,12)=esi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,12);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x4u,0);
M32(ebp,12)=ecx;
ecx=(edx+edi);
esi=ecx*0x28c6u;
ebx=ebx-ecx;
ecx=edx*0x27du;
esi=esi+M32(ebp-0x4u,0);
edx=esi;
edx=edx-ecx;
ecx=edi*0x4f0fu;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=ebx*0x2d41u;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx,30);
edx=(u32)(i32)(i16)M16(ecx,62);
ebx=ebx*M32(esi,60);
edx=edx*M32(esi,124);
edi=(u32)(i32)(i16)M16(ecx,94);
edi=edi*M32(esi,188);
ecx=(edx+ebx);
esi=ecx*0x1defu;
ecx=ebx;
ecx=ecx-edx;
ecx=ecx*0x573u;
M32(ebp,16)=esi;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=(edi+edx);
ecx=ecx*0xffffd3e1u;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,8)=ecx;
ecx=(edi+ebx);
ebx=M32(ebp-0x10u,0);
edx=ecx*0x13a3u;
ecx=edi*0x3bdeu;
esi=esi+edx;
ecx=ecx+edx;
edx=M32(ebp,8);
edx=edx+ecx;
ecx=(esi+ebx);
ebx=ebx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x3cu,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0xfcu,0)=ecx;
ecx=(ebx+esi);
esi=esi-ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xdcu,0)=ecx;
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx+ebx);
M32(ebp-0x5cu,0)=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx-edx;
M32(ebp-0xbcu,0)=ecx;
edx=(ebp-0x110u);
ecx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x9cu,0)=ecx;
ecx=0;
M32(ebp-0x7cu,0)=ebx;
M32(ebp-0x14u,0)=ecx;
M32(ebp,8)=edx;
L1c7e694:;
ebx=M32(ebp,20);
edi=M32(edx-0x8u,0);
edi=edi+0x10u;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebx+ecx*4,0);
ecx=ecx+M32(ebp,24);
M32(ebp,16)=ecx;
ecx=M32(edx,8);
esi=ecx*0x28c6u;
edx=ecx*0xa12u;
ecx=ecx*0x1c37u;
ebx=(esi+edi);
M32(ebp-0x28u,0)=ebx;
ebx=(edx+edi);
M32(ebp-0x20u,0)=ebx;
ebx=edi;
ebx=ebx-ecx;
M32(ebp-0x18u,0)=ebx;
ebx=(ecx+ecx);
ecx=(edx+edx);
ebx=ebx-ecx;
ecx=(esi+esi);
ebx=ebx-ecx;
ecx=M32(ebp,8);
ebx=ebx+edi;
M32(ebp-0x38u,0)=ebx;
esi=M32(ecx,0);
edx=M32(ecx,16);
edi=esi*0x8bdu;
ecx=(edx+esi);
ebx=ecx*0x2362u;
ecx=edx*0x3704u;
edi=edi+ebx;
ebx=ebx-ecx;
ecx=edx*0x2c1fu;
edx=esi*0x13a3u;
esi=M32(ebp-0x28u,0);
edx=edx-ecx;
ecx=(edi+esi);
esi=esi-edi;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x20u,0);
ecx=(ebx+esi);
esi=esi-ebx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x18u,0);
ecx=(edx+esi);
esi=esi-edx;
edx=M32(ebp,8);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x18u,0)=esi;
ecx=M32(edx-0x4u,0);
esi=M32(edx,12);
edi=M32(edx,4);
ebx=M32(edx,20);
M32(ebp,12)=ecx;
edx=(esi+ecx);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+edi;
M32(ebp-0x4u,0)=ebx;
ecx=ecx*0x2ab7u;
M32(ebp-0x10u,0)=ecx;
ecx=edx*0x2652u;
edx=edx*0x1814u;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,12)*0x2410u;
M32(ebp-0x8u,0)=edx;
ebx=ebx-ecx;
ecx=M32(ebp,12)*0x21f5u;
ebx=ebx+M32(ebp-0xcu,0);
ebx=ebx+M32(ebp-0x10u,0);
edx=edx-ecx;
ecx=M32(ebp,12);
ecx=ecx-edi;
M32(ebp-0x24u,0)=edx;
M32(ebp,12)=ecx;
ecx=ecx*0xef2u;
ecx=ecx-M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+edi);
ecx=ecx*0x511u;
esi=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi-ecx;
ecx=edi*0xd92u;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ecx,12);
ecx=edx*0x4bf7u;
esi=esi-ecx;
ecx=edx;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-edi;
esi=ecx*0x2cf8u;
ecx=edx*0x361au;
edx=esi;
edx=edx-ecx;
ecx=edi*0x1599u;
edx=edx+M32(ebp-0x4u,0);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x2cu,0);
edi=M32(ebp,12);
ecx=ecx+esi;
esi=M32(ebp,16);
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,8);
edi=edi-M32(ecx,12);
ecx=(ebx+edx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ebx;
ebx=M32(ebp-0x30u,0);
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x4u,0);
ecx=M8(ecx+eax,0);
M8(esi,0)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=esi;
M8(edx,13)=(u8)ecx;
edx=M32(ebp-0x10u,0);
ecx=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=esi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,1)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x34u,0);
M8(edx,12)=(u8)ecx;
edx=M32(ebp-0xcu,0);
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x38u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,2)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=esi;
M8(ebx,11)=(u8)ecx;
ecx=(edi+edx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
edi=esi;
ecx=M8(ecx+eax,0);
M8(ebx,3)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=M32(ebp-0x8u,0);
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
M8(edi,10)=(u8)ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x20u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(edi,4)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x28u,0);
M8(edi,9)=(u8)ecx;
ecx=(edx+esi);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-esi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(edi,5)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=M32(ebp-0x24u,0);
M8(edi,8)=(u8)ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp,8);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+0x20u;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
M32(ebp,8)=edx;
ecx=M8(ecx+eax,0);
M8(edi,6)=(u8)ecx;
ecx=M8(ebx+eax,0);
M8(edi,7)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7e694;}
L1c7e952:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7e960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7e960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe8u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,84);
ecx=(u32)(i32)(i16)M16(ebx,64);
edx=(u32)(i32)(i16)M16(ebx,0);
eax=M32(ebp,8);
ecx=ecx*M32(edi,128);
edx=edx*M32(edi,0);
M32(ebp,8)=edi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,32);
ecx=ecx*M32(edi,64);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,80);
M32(ebp-0xcu,0)=esi;
edx=edx*M32(ecx,160);
esi=(u32)(i32)(i16)M16(ebx,16);
esi=esi*M32(edi,32);
edi=(u32)(i32)(i16)M16(ebx,48);
edi=edi*M32(ecx,96);
ebx=edx;
M32(ebp,12)=esi;
ebx=ebx-edi;
ecx=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx*0xbb6u;
esi=esi+edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
edi=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xe8u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x68u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xc8u,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x88u,0)=edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)(i32)(i16)M16(ebx,2);
edx=edx*M32(edi,4);
M32(ebp-0xa8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,66);
ecx=ecx*M32(edi,132);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
ecx=ecx*0x16a1u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,34);
ecx=ecx*M32(edi,68);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,82);
M32(ebp-0xcu,0)=esi;
edx=edx*M32(ecx,164);
esi=(u32)(i32)(i16)M16(ebx,18);
esi=esi*M32(edi,36);
edi=(u32)(i32)(i16)M16(ebx,50);
edi=edi*M32(ecx,100);
ebx=edx;
M32(ebp,12)=esi;
ebx=ebx-edi;
ecx=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx*0xbb6u;
esi=esi+edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
edi=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xe4u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xc4u,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0xa4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,68);
ecx=ecx*M32(edi,136);
M32(ebp-0x84u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,4);
edx=edx*M32(edi,8);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,36);
ecx=ecx*M32(edi,72);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
esi=(u32)(i32)(i16)M16(ebx,20);
esi=esi*M32(edi,40);
edi=(u32)(i32)(i16)M16(ebx,52);
edi=edi*M32(ecx,104);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,84);
M32(ebp,12)=esi;
edx=edx*M32(ecx,168);
ebx=edx;
ebx=ebx-edi;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
esi=esi+edi;
ecx=ecx*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
edi=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0xe0u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0xc0u,0)=ecx;
M32(ebp-0x60u,0)=edx;
edx=M32(ebp-0xcu,0);
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xa0u,0)=ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u32)(i32)(i16)M16(ebx,70);
ecx=ecx*M32(edi,140);
M32(ebp-0x80u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,6);
edx=edx*M32(edi,12);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,38);
ecx=ecx*M32(edi,76);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
esi=(u32)(i32)(i16)M16(ebx,22);
esi=esi*M32(edi,44);
edi=(u32)(i32)(i16)M16(ebx,54);
edi=edi*M32(ecx,108);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,86);
edx=edx*M32(ecx,172);
M32(ebp,12)=esi;
ebx=edx;
ebx=ebx-edi;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
esi=esi+edi;
ecx=ecx*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-esi;
edi=M32(ebp,8);
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0xdcu,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xbcu,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x9cu,0)=ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u32)(i32)(i16)M16(ebx,72);
ecx=ecx*M32(edi,144);
M32(ebp-0x7cu,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,8);
edx=edx*M32(edi,16);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,40);
ecx=ecx*M32(edi,80);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,88);
M32(ebp-0xcu,0)=esi;
edx=edx*M32(ecx,176);
esi=(u32)(i32)(i16)M16(ebx,24);
esi=esi*M32(edi,48);
edi=(u32)(i32)(i16)M16(ebx,56);
edi=edi*M32(ecx,112);
ebx=edx;
M32(ebp,12)=esi;
ebx=ebx-edi;
ecx=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx*0xbb6u;
esi=esi+edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd8u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xb8u,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x98u,0)=ecx;
M32(ebp-0x78u,0)=edx;
edi=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ebx,74);
edx=(u32)(i32)(i16)M16(ebx,10);
ecx=ecx*M32(edi,148);
edx=edx*M32(edi,20);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,42);
ecx=ecx*M32(edi,84);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,90);
M32(ebp-0xcu,0)=esi;
edx=edx*M32(ecx,180);
esi=(u32)(i32)(i16)M16(ebx,26);
esi=esi*M32(edi,52);
edi=(u32)(i32)(i16)M16(ebx,58);
edi=edi*M32(ecx,116);
ebx=edx;
M32(ebp,12)=esi;
ebx=ebx-edi;
ecx=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx*0xbb6u;
esi=esi+edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
edi=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd4u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xb4u,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x94u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,76);
ecx=ecx*M32(edi,152);
M32(ebp-0x74u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,12);
edx=edx*M32(edi,24);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,44);
ecx=ecx*M32(edi,88);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
M32(ebp-0x8u,0)=edx;
esi=esi-ecx;
edx=(u32)(i32)(i16)M16(ebx,92);
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
esi=(u32)(i32)(i16)M16(ebx,28);
esi=esi*M32(edi,56);
edx=edx*M32(ecx,184);
edi=(u32)(i32)(i16)M16(ebx,60);
edi=edi*M32(ecx,120);
M32(ebp,12)=esi;
ebx=edx;
ebx=ebx-edi;
ecx=(edx+esi);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx*0xbb6u;
esi=esi+edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ebx=ebx+ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
ecx=ecx-edi;
edi=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,12);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xd0u,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x50u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0xb0u,0)=ecx;
ecx=(edx+ebx);
edx=edx-ebx;
ebx=M32(ebp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x90u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,78);
ecx=ecx*M32(edi,156);
M32(ebp-0x70u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,14);
edx=edx*M32(edi,28);
ecx=ecx*0x16a1u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x400u;
esi=(ecx+edx);
ecx=ecx+ecx;
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,46);
ecx=ecx*M32(edi,92);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
ecx=ecx*0x2731u;
edx=(esi+ecx);
esi=esi-ecx;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=esi;
esi=(u32)(i32)(i16)M16(ebx,30);
esi=esi*M32(edi,60);
edi=(u32)(i32)(i16)M16(ebx,62);
edi=edi*M32(ecx,124);
M32(ebp,12)=edx;
edx=(u32)(i32)(i16)M16(ebx,94);
edx=edx*M32(ecx,188);
M32(ebp,16)=esi;
ebx=edx;
ebx=ebx-edi;
ecx=(edx+esi);
esi=esi+edi;
ecx=ecx*0xbb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx-edx;
edx=M32(ebp,12);
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,16)=ecx;
ecx=(edx+esi);
edx=edx-esi;
esi=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x8u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xccu,0)=ecx;
ecx=(edx+esi);
edx=edx-esi;
M32(ebp-0x4cu,0)=edx;
esi=(ebp-0xe0u);
edx=M32(ebp-0x4u,0);
M32(ebp-0xacu,0)=ecx;
M32(ebp,16)=esi;
ecx=(edx+ebx);
edx=edx-ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8cu,0)=ecx;
ecx=0;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x8u,0)=ecx;

L1c7f050:;
edx=M32(ebp,20);
ebx=M32(esi-0x8u,0);
ebx=ebx+0x10u;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,24);
M32(ebp-0x4u,0)=ecx;
ecx=M32(esi,8)*0x2731u;
esi=M32(esi,0);
edi=esi*0x2bb6u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x1cu,0)=ebx;
edx=(ecx+ebx);
M32(ebp-0x14u,0)=edx;
edx=ebx;
edx=edx-ecx;
ecx=M32(ebp,16);
M32(ebp-0x18u,0)=edx;
edx=M32(ecx,16);
ecx=esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-edx;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+ecx;
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x14u,0);
ecx=(edi+edx);
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi-edx;
edx=M32(ebp-0x18u,0);
ebx=ebx+ecx;
edi=edi-esi;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp,16);
ecx=(edx+edi);
edx=edx-edi;
edi=M32(ebx,4);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebx,12);
M32(ebp-0x18u,0)=edx;
edx=M32(ebx-0x4u,0);
ebx=M32(ebx,20);
edx=edx+ecx;
esi=edi*0x29cfu;
edi=edi*0xffffeeafu;
ecx=(ebx+edx);
edx=edx*0x85bu;
ecx=ecx*0x1b8du;
edx=edx+ecx;
M32(ebp-0x10u,0)=ecx;
M32(ebp,8)=edx;
edx=M32(ebp,16);
ecx=M32(edx-0x4u,0)*0x8f7u;
ecx=ecx+esi;
ecx=ecx+M32(ebp,8);
M32(ebp-0xcu,0)=ecx;
ecx=edx;
edx=M32(ecx,12);
ecx=(ebx+edx);
ecx=ecx*0xffffde8bu;
M32(ebp,12)=ecx;
ecx=edx*0x2f50u;
edx=M32(ebp,12);
edx=edx-ecx;
ecx=ebx*0x32c6u;
edx=edx+edi;
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,16);
ecx=ecx-esi;
ecx=ecx+M32(ebp-0x10u,0);
esi=M32(edx-0x4u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx*0x3f74u;
edx=esi*0xffffea5cu;
esi=esi-ebx;
edx=edx-ecx;
ecx=M32(ebp,16);
edx=edx+edi;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ecx,4);
ebx=ebx-M32(ecx,12);
ecx=(ebx+esi);
edx=esi*0x187eu;
edi=ecx*0x1151u;
esi=M32(ebp-0x4u,0);
ecx=ebx*0x3b21u;
ebx=M32(ebp-0x20u,0);
edx=edx+edi;
edi=edi-ecx;
ecx=M32(ebp-0xcu,0);
ecx=(ebx+ecx);
ebx=ebx-M32(ebp-0xcu,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,0)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x24u,0);
M8(esi,11)=(u8)ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=M32(ebp,8);
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,1)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x28u,0);
M8(esi,10)=(u8)ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp,12);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,2)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x18u,0);
M8(esi,9)=(u8)ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
edx=M32(ebp-0x1cu,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,3)=(u8)ecx;
ecx=M8(ebx+eax,0);
ebx=M32(ebp-0x14u,0);
M8(esi,8)=(u8)ecx;
ecx=(edi+edx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,4)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=M32(ebp-0x10u,0);
M8(esi,7)=(u8)ecx;
ecx=(edx+ebx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(esi,5)=(u8)ecx;
ecx=M8(ebx+eax,0);
M8(esi,6)=(u8)ecx;
esi=M32(ebp,16);
ecx=M32(ebp-0x8u,0);
esi=esi+0x20u;
M32(ebp,16)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7f050;}
L1c7f286:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7f290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7f290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc8u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,84);
ecx=M32(ebp,16);
M32(ebp,8)=edi;
eax=M32(eax,292);
eax=eax-0xffffff80u;
esi=(u32)(i32)(i16)M16(ecx,32);
edx=(u32)(i32)(i16)M16(ecx,64);
edx=edx*M32(edi,128);
esi=esi*M32(edi,64);
ebx=(u32)(i32)(i16)M16(ecx,0);
ebx=ebx*M32(edi,0);
M32(ebp-0xcu,0)=eax;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
esi=esi-edx;
edi=ecx*0x194cu;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,16);
edx=edx*M32(edi,32);
esi=(u32)(i32)(i16)M16(ecx,48);
esi=esi*M32(edi,96);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xc8u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x48u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x88u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x68u,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,34);
edx=(u32)(i32)(i16)M16(ecx,66);
edx=edx*M32(edi,132);
esi=esi*M32(edi,68);
ebx=(u32)(i32)(i16)M16(ecx,2);
ebx=ebx*M32(edi,4);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
edi=ecx*0x194cu;
esi=esi-edx;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edx+edi);
edx=edx-edi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,18);
esi=(u32)(i32)(i16)M16(ecx,50);
edi=M32(ebp,8);
edx=edx*M32(edi,36);
esi=esi*M32(edi,100);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xc4u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x44u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0xa4u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x64u,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,36);
edx=(u32)(i32)(i16)M16(ecx,68);
edx=edx*M32(edi,136);
esi=esi*M32(edi,72);
ebx=(u32)(i32)(i16)M16(ecx,4);
ebx=ebx*M32(edi,8);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
edi=ecx*0x194cu;
esi=esi-edx;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,20);
esi=(u32)(i32)(i16)M16(ecx,52);
edx=edx*M32(edi,40);
esi=esi*M32(edi,104);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xc0u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x40u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x60u,0)=edx;
ebx=(u32)(i32)(i16)M16(ecx,6);
ebx=ebx*M32(edi,12);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
esi=(u32)(i32)(i16)M16(ecx,38);
edx=(u32)(i32)(i16)M16(ecx,70);
edx=edx*M32(edi,140);
esi=esi*M32(edi,76);
M32(ebp,12)=ebx;
ecx=(edx+esi);
esi=esi-edx;
edi=ecx*0x194cu;
ecx=esi*0xb50u;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,22);
edx=edx*M32(edi,44);
esi=(u32)(i32)(i16)M16(ecx,54);
esi=esi*M32(edi,108);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xbcu,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x3cu,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x9cu,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x5cu,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,40);
edx=(u32)(i32)(i16)M16(ecx,72);
edx=edx*M32(edi,144);
esi=esi*M32(edi,80);
ebx=(u32)(i32)(i16)M16(ecx,8);
ebx=ebx*M32(edi,16);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
edi=ecx*0x194cu;
esi=esi-edx;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,24);
esi=(u32)(i32)(i16)M16(ecx,56);
edx=edx*M32(edi,48);
esi=esi*M32(edi,112);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb8u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=ebx;
ecx=(edx+edi);
edx=edx-edi;
edi=M32(ebp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x98u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x58u,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,42);
edx=(u32)(i32)(i16)M16(ecx,74);
edx=edx*M32(edi,148);
esi=esi*M32(edi,84);
ebx=(u32)(i32)(i16)M16(ecx,10);
ebx=ebx*M32(edi,20);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
esi=esi-edx;
edi=ecx*0x194cu;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,26);
edx=edx*M32(edi,52);
esi=(u32)(i32)(i16)M16(ecx,58);
esi=esi*M32(edi,116);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb4u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x34u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x94u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x54u,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,44);
edx=(u32)(i32)(i16)M16(ecx,76);
edx=edx*M32(edi,152);
esi=esi*M32(edi,88);
ebx=(u32)(i32)(i16)M16(ecx,12);
ebx=ebx*M32(edi,24);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
edi=ecx*0x194cu;
esi=esi-edx;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edx+edi);
edx=edx-edi;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,16);
edi=M32(ebp,8);
edx=(u32)(i32)(i16)M16(ecx,28);
edx=edx*M32(edi,56);
esi=(u32)(i32)(i16)M16(ecx,60);
esi=esi*M32(edi,120);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xb0u,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x30u,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x90u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x50u,0)=edx;
esi=(u32)(i32)(i16)M16(ecx,46);
edx=(u32)(i32)(i16)M16(ecx,78);
edx=edx*M32(edi,156);
esi=esi*M32(edi,92);
ebx=(u32)(i32)(i16)M16(ecx,14);
ebx=ebx*M32(edi,28);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(edx+esi);
ebx=ebx+0x400u;
edi=ecx*0x194cu;
esi=esi-edx;
ecx=esi*0xb50u;
M32(ebp,12)=ebx;
edx=(ecx+ebx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(edx+edi);
ecx=M32(ebp,16);
edx=edx-edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ecx,30);
esi=(u32)(i32)(i16)M16(ecx,62);
edx=edx*M32(edi,60);
esi=esi*M32(edi,124);
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x4u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xacu,0)=ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edx+edi);
M32(ebp-0x2cu,0)=ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
M32(ebp-0x8cu,0)=ecx;
edi=(ebp-0xc0u);
ecx=M32(ebp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x6cu,0)=ecx;
ecx=0;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=edi;
L1c7f853:;
edx=M32(edi,8)*0x249du;
esi=M32(edi-0x8u,0);
eax=M32(ebp,20);
esi=esi+0x10u;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=esi;
eax=M32(eax+ecx*4,0);
eax=eax+M32(ebp,24);
ecx=M32(edi,8)*0xdfcu;
M32(ebp,12)=eax;
eax=(esi+edx);
M32(ebp-0x8u,0)=eax;
ebx=ebx-ecx;
eax=(ecx+ecx);
ecx=(edx+edx);
edx=M32(edi,0);
eax=eax-ecx;
eax=eax+esi;
esi=M32(edi,16);
M32(ebp-0x20u,0)=eax;
ecx=(esi+edx);
edx=edx*0x1071u;
edi=ecx*0x1a9au;
ecx=esi*0x45a4u;
edx=edx+edi;
edi=edi-ecx;
ecx=M32(ebp-0x8u,0);
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp,16);
M32(ebp-0x18u,0)=eax;
eax=(ebx+edi);
M32(ebp-0x8u,0)=ecx;
ebx=ebx-edi;
M32(ebp-0x24u,0)=ebx;
ecx=M32(edx,12);
ebx=M32(edx,4);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,8)=ecx;
ecx=M32(edx,20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx-0x4u,0);
eax=eax*0x2cb3u;
esi=(ecx+ebx);
ebx=ebx-ecx;
ecx=M32(ebp,8);
edi=ebx*0x9e3u;
edx=esi*0x1e6fu;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp,16);
esi=esi*0x12cfu;
ecx=ecx+edi;
eax=eax+ecx;
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx-0x4u,0)*0x714u;
eax=eax-edx;
edx=M32(ebp,8);
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=eax;
eax=ebx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-ecx;
edx=edx-edi;
ecx=M32(eax-0x4u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
edi=ecx*0x2853u;
ebx=ecx*0x148cu;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp,8);
M32(ebp,8)=eax;
edi=edi-edx;
ebx=ebx-esi;
edi=edi-esi;
esi=M32(ebp-0x18u,0);
ebx=ebx+edx;
edx=M32(ebp-0x14u,0);
ecx=(esi+edx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0xcu,0);
ecx=ecx&0x3ffu;
esi=esi-edx;
edx=M32(ebp-0x1cu,0);
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
ecx=M8(ecx+eax,0);
eax=M32(ebp,12);
M8(eax,0)=(u8)ecx;
eax=M32(ebp-0xcu,0);
ecx=M8(esi+eax,0);
esi=M32(ebp,12);
M8(esi,9)=(u8)ecx;
ecx=(edx+edi);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-edi;
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
edi=esi;
ecx=M8(ecx+eax,0);
M8(esi,1)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=M32(ebp,8);
esi=M32(ebp-0x20u,0);
M8(edi,8)=(u8)ecx;
ecx=(esi+edx);
esi=esi-edx;
edx=M32(ebp-0x24u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x3ffu;
ecx=M8(ecx+eax,0);
M8(edi,2)=(u8)ecx;
ecx=M8(esi+eax,0);
M8(edi,7)=(u8)ecx;
ecx=(edx+ebx);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ebx;
ebx=M32(ebp-0x8u,0);
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(edi,3)=(u8)ecx;
ecx=M8(edx+eax,0);
edx=M32(ebp-0x28u,0);
M8(edi,6)=(u8)ecx;
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+eax,0);
M8(edi,4)=(u8)ecx;
ecx=M8(ebx+eax,0);
M8(edi,5)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x20u;
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=edi;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7f853;}
L1c7fa41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c7fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1c7fa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,292);
ebx=(u32)(i32)(i16)M16(edx,0);
eax=eax-0xffffff80u;
ecx=(u32)(i32)(i16)M16(edx,16);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esi=M32(eax,84);
eax=(u32)(i32)(i16)M16(edx,32);
edx=(u32)(i32)(i16)M16(edx,48);
M32(ebp,8)=esi;
eax=eax*M32(esi,64);
ebx=ebx*M32(esi,0);
ecx=ecx*M32(esi,32);
edx=edx*M32(esi,96);
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(edx+ecx);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=eax*0x1151u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=(u32)(i32)(i16)M16(edx,18);
M32(ebp-0x9cu,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x7cu,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,34);
M32(ebp-0x5cu,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,2);
eax=eax*M32(esi,68);
ebx=ebx*M32(esi,4);
ecx=ecx*M32(esi,36);
edx=(u32)(i32)(i16)M16(edx,50);
edx=edx*M32(esi,100);
M32(ebp-0x3cu,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
M32(ebp-0x98u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x78u,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,36);
M32(ebp-0x58u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,4);
ebx=ebx*M32(esi,8);
eax=eax*M32(esi,72);
M32(ebp-0x38u,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(u32)(i32)(i16)M16(edx,20);
ecx=ecx*M32(esi,40);
edx=(u32)(i32)(i16)M16(edx,52);
edx=edx*M32(esi,104);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=(u32)(i32)(i16)M16(edx,22);
M32(ebp-0x94u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x74u,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,38);
M32(ebp-0x54u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,6);
eax=eax*M32(esi,76);
ebx=ebx*M32(esi,12);
ecx=ecx*M32(esi,44);
edx=(u32)(i32)(i16)M16(edx,54);
edx=edx*M32(esi,108);
M32(ebp-0x34u,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=(u32)(i32)(i16)M16(edx,24);
M32(ebp-0x90u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x70u,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,40);
M32(ebp-0x50u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,8);
eax=eax*M32(esi,80);
ebx=ebx*M32(esi,16);
ecx=ecx*M32(esi,48);
edx=(u32)(i32)(i16)M16(edx,56);
edx=edx*M32(esi,112);
M32(ebp-0x30u,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
M32(ebp-0x8cu,0)=eax;
eax=(ebx+esi);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x6cu,0)=eax;
edx=M32(ebp,16);
ebx=ebx-esi;
esi=M32(ebp,8);
M32(ebp-0x4cu,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,10);
ebx=ebx*M32(esi,20);
eax=(u32)(i32)(i16)M16(edx,42);
eax=eax*M32(esi,84);
ecx=(u32)(i32)(i16)M16(edx,26);
ecx=ecx*M32(esi,52);
edx=(u32)(i32)(i16)M16(edx,58);
edx=edx*M32(esi,116);
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=(u32)(i32)(i16)M16(edx,28);
M32(ebp-0x88u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x68u,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,44);
M32(ebp-0x48u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,12);
eax=eax*M32(esi,88);
ebx=ebx*M32(esi,24);
ecx=ecx*M32(esi,56);
edx=(u32)(i32)(i16)M16(edx,60);
edx=edx*M32(esi,120);
M32(ebp-0x28u,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,16);
esi=esi+0x400u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=(u32)(i32)(i16)M16(edx,30);
M32(ebp-0x84u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x64u,0)=eax;
esi=M32(ebp,8);
eax=(u32)(i32)(i16)M16(edx,46);
M32(ebp-0x44u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,14);
ebx=ebx*M32(esi,28);
eax=eax*M32(esi,92);
ecx=ecx*M32(esi,60);
edx=(u32)(i32)(i16)M16(edx,62);
edx=edx*M32(esi,124);
M32(ebp-0x24u,0)=edi;
edi=(eax+ebx);
ebx=ebx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edx+ecx);
esi=eax*0x1151u;
esi=esi+0x400u;
ecx=ecx*0x187eu;
eax=edx*0x3b21u;
ecx=ecx+esi;
esi=esi-eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+ecx);
edi=edi-ecx;
M32(ebp-0x80u,0)=eax;
eax=(ebx+esi);
ebx=ebx-esi;
M32(ebp-0x60u,0)=eax;
ecx=0;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x40u,0)=ebx;
eax=(ebp-0x84u);
M32(ebp,12)=ecx;

L1c7fdf0:;
edx=M32(ebp,20);
esi=M32(eax,0);
ebx=M32(eax-0x18u,0);
ebx=ebx+0x10u;
ecx=M32(edx+ecx*4,0);
ecx=ecx+M32(ebp,24);
edx=M32(eax-0x10u,0);
M32(ebp,16)=ecx;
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
M32(ebp-0xcu,0)=ecx;
ecx=(ebx+edi);
ebx=ebx-edi;
M32(ebp-0x10u,0)=ecx;
edi=M32(eax,4);
edx=edx+edi;
M32(ebp-0x1cu,0)=esi;
esi=M32(eax-0x4u,0);
M32(ebp-0x14u,0)=ebx;
ebx=M32(eax-0x14u,0);
esi=esi+ebx;
ecx=(esi+edx);
ecx=ecx*0x25a1u;
M32(ebp,8)=ecx;
ecx=edx*0x3ec5u;
edx=M32(ebp,8);
edx=edx-ecx;
ecx=esi*0xc7cu;
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
esi=esi-ecx;
ecx=(ebx+edi);
ecx=ecx*0xffffe333u;
edi=edi*0x98eu;
edi=edi+ecx;
edi=edi+edx;
edx=ebx*0x300bu;
ebx=M32(eax-0xcu,0);
M32(ebp-0x18u,0)=edi;
edi=M32(eax-0x4u,0);
edx=edx+ecx;
edx=edx+esi;
ecx=(edi+ebx);
edi=edi*0x41b3u;
ecx=ecx*0xffffadfdu;
edi=edi+ecx;
edi=edi+esi;
esi=ebx*0x6254u;
ebx=M32(ebp-0xcu,0);
M32(ebp,8)=edi;
edi=M32(ebp-0x4u,0);
esi=esi+ecx;
ecx=(edx+ebx);
esi=esi+M32(ebp-0x8u,0);
ebx=ebx-edx;
edx=M32(ebp-0x10u,0);
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+edi,0);
edi=M32(ebp,16);
M8(edi,0)=(u8)ecx;
edi=M32(ebp-0x4u,0);
ecx=M8(ebx+edi,0);
ebx=M32(ebp,16);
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
edi=M32(ebp,8);
M8(ebx,1)=(u8)ecx;
ecx=M8(edx+esi,0);
edx=M32(ebp-0x14u,0);
M8(ebx,6)=(u8)ecx;
ecx=(edi+edx);
edx=edx-edi;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
ecx=M8(ecx+esi,0);
M8(ebx,2)=(u8)ecx;
ecx=M8(edx+esi,0);
edx=M32(ebp-0x18u,0);
M8(ebx,5)=(u8)ecx;
ebx=M32(ebp-0x1cu,0);
ecx=(ebx+edx);
ebx=ebx-edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
ecx=M8(ecx+esi,0);
esi=M32(ebp,16);
M8(esi,3)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
ecx=M8(ebx+ecx,0);
M8(esi,4)=(u8)ecx;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c7fdf0;}
L1c7ff8c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

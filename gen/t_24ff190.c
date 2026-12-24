#include "web.h"
u32 f_24fdf20(u32,u32);
u32 f_24fe390(u32,u32);
u32 f_24ff010(u32,u32);
u32 f_24ff430(u32,u32);
u32 f_250a050(u32,u32);
u32 f_255d430(u32,u32);
u32 f_255d550(u32,u32);
u32 f_25643d0(u32,u32);
u32 f_25879d0(u32,u32);
u32 f_2587a00(u32,u32);
u32 f_2587a50(u32,u32);
u32 f_2587b00(u32,u32);
u32 f_24ff190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L24ff190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=0xau;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=ecx;
esi=(ebx+3200);
M32(ebp-0x38u,0)=eax;
ecx=0;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=eax;
edi=(ebx+3012);
M32(ebp-0x24u,0)=0x7fffffffu;
M32(ebp-0x28u,0)=ecx;

L24ff1e0:;
eax=M32(esi,3088);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
M8(eax,0)=(u8)ecx;
edx=M32(esi,3020);
ecx=M32(esi,2984);
esp-=4;M32(esp,0)=ecx;
eax=(edx-0x1u);
edx=edx-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x24ff205)g_esp=esp;eax=f_255d550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,1896);
edi=M32(edi,0);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x24ff21e)g_esp=esp;eax=f_2587a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(ebx+1860);
esp=esp+0x2cu;
eax=(ebx+2628);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24ff268;}
L24ff231:;
eax=M32(ebx+0x808cu,0);
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24ff240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
edi=(edi+4);
esp=esp+0xcu;
eax=M16(eax,0);
M16(edi-0x4u,0)=(u16)eax;
eax=M32(esi,4);
esi=esi+0x60u;
eax=M16(eax,32);
M16(edi-0x2u,0)=(u16)eax;
eax=(ebx+2628);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24ff231;}
L24ff268:;
eax=M32(ebx+0x8090u,0);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,3016);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,3012);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24ff27e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(ebp-0x20u,0)=0x10u;
esi=(ebx+1860);
edi=(ebx+5344);
L24ff294:;
eax=M32(ebx+0x8094u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x24ff29e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=edi+0x1cu;
esi=esi+0x30u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L24ff294;}
L24ff2ad:;
eax=(ebx+6016);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx+0x8094u,0);
edi=(ebx+3012);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x24ff2c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x433a6d4u,0);CP(0x24ff2cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebx,6020);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 t=M32(0x433a738u,0);CP(0x24ff2e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+esi;
edi=(ebx+5344);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0;
M32(ebp-0x2cu,0)=eax;
esp=esp+0x18u;
eax=M32(ebx,6340);
esi=0;
M32(ebp-0x20u,0)=ecx;
x0=v_q(M64(eax,0));
eax=M8(eax,8);
M8(ebp-0x14u,0)=(u8)eax;
eax=M32(ebx,6344);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=M8(eax,8);
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x8u,0)=(u8)eax;
L24ff324:;
eax=M8(esi+0x28deb10u,0);
ecx=(ebp-0x10u);
eax=eax+ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M8(esi+0x28deb2cu,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x24ff347)g_esp=esp;eax=f_24fdf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x14u;
edi=edi+0x1cu;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ff324;}
L24ff356:;
eax=M8(0x28deb28u,0);
ecx=(ebp-0x10u);
eax=eax+ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M8(0x28deb44u,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+6016);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x24ff37f)g_esp=esp;eax=f_24fdf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
esp=esp+0x14u;
edx=M32(ebx,6288);
esi=esi+eax;
eax=M32(ebx,6296);
ecx=(eax+eax*4);
eax=M8(edx,0);
ecx=(eax+ecx*2);
eax=M32(ebx,7388);
edi=M32(eax+ecx*4,0);
ecx=M32(ebx,7352);
edi=edi+esi;
eax=M32(ebx,7348);
eax=eax*M32(ebp-0x2cu,0);
ecx=ecx*edi;
ecx=ecx-0xffffff80u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ff3f5;}
L24ff3c9:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=edi;
eax=M32(ebp-0x38u,0);
M32(eax,0)=esi;
esi=(ebx+3200);
eax=M32(ebp-0x2cu,0);
M32(ecx,0)=eax;
edx=M32(esi,3088);
eax=M32(ebp-0x24u,0);
goto L24ff3fb;
L24ff3f5:;
esi=(ebx+3200);
L24ff3fb:;
ecx=M32(ebp-0x28u,0);
edi=(ebx+3012);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24ff1e0;}
L24ff411:;
ecx=M32(ebp-0x30u,0);
M8(edx,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24ff430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L24ff430:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebx,12);
edx=M32(ebx,32);
eax=M32(ebx,8);
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x8cu,0)=ecx;
ecx=M32(ebx,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
M32(ebp-0xb0u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x73u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x74u,0)=(u8)ecx;
ecx=M32(eax,6184);
eax=M32(eax,6220);
eax=eax+M32(edi,16);
M32(ebp-0xb4u,0)=edx;
edx=eax;
edx=edx-ecx;
M32(ebp-0xa0u,0)=esi;
esi=M32(ebx,40);
M32(ebp-0xb8u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xa8u,0)=esi;
esi=M32(ebx,44);
M32(ebp-0x98u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M32(ebp-0xacu,0)=esi;
esi=0;
M32(ebp-0x84u,0)=0x7fffffffu;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x9cu,0)=edx;
M8(ebp-0x94u,0)=(u8)eax;

L24ff4f0:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
edx=M32(eax+esi*4,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x80u,0)=edx;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x24ff517)g_esp=esp;eax=f_25643d0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
CP(0x24ff522)g_esp=esp;eax=f_25879d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x7cu,0);
eax=M32(eax+0x8088u,0);
{u32 t=eax;CP(0x24ff537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+0x8094u,0);
{u32 t=eax;CP(0x24ff546)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x73u,0));
M8(ebp-0x71u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x74u,0));
M8(ebp-0x72u,0)=(u8)eax;
eax=(ebp-0x72u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x71u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
CP(0x24ff565)g_esp=esp;eax=f_24fdf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x80u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x50u;
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x78u,0);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a738u,0);CP(0x24ff580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x80u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x7cu,0);
ecx=M32(eax,7352);
eax=M32(eax,7348);
eax=eax*M32(ebp-0x88u,0);
ecx=ecx*edx;
ecx=ecx-0xffffff80u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp-0x84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ff630;}
L24ff5b8:;
eax=M32(ebp-0xa0u,0);
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
M32(eax,0)=edx;
edx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
M32(edx,0)=eax;
edx=M32(ebp-0xacu,0);
eax=M32(ebp-0x88u,0);
M32(edx,0)=eax;
edx=M32(ebp-0x8cu,0);
eax=M8(ebp-0x71u,0);
M32(edx,0)=esi;
M8(ecx,0)=(u8)eax;
ecx=M32(ebp-0xb4u,0);
eax=M8(ebp-0x72u,0);
M8(ecx,0)=(u8)eax;
ecx=M32(edi,8);
eax=M32(ecx,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,48);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,4);
x0=MV(eax,0);
MV(ebp-0x30u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x20u,0)=x0;
goto L24ff636;
L24ff630:;
edx=M32(ebp-0x8cu,0);
L24ff636:;
ecx=M32(ebp-0x90u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24ff4f0;}
L24ff646:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
M32(edi,24)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a6bcu,0);CP(0x24ff662)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
eax=M32(ebp-0x84u,0);
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24ff680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24ff680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x68u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x3cu,0)=edi;
eax=M32(edi,6296);
esi=M32(edi,6220);
edx=esi;
ecx=(eax+eax*4);
eax=M32(edi,7388);
eax=M32(eax+ecx*8,16);
ecx=M32(edi,6184);
edx=edx-ecx;
M32(ebp-0x30u,0)=eax;
esi=esi-ecx;
eax=0;
ebx=0;
M32(ebp-0x34u,0)=eax;
eax=M32(edi,6340);
x0=v_q(M64(eax,0));
eax=M8(eax,8);
M8(ebp-0x14u,0)=(u8)eax;
eax=M32(edi,6344);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=M8(eax,8);
M8(ebp-0x8u,0)=(u8)eax;
eax=M32(esi,16);
M32(edx+ecx*4,16)=eax;
eax=M32(esi,16);
M32(edx+ecx*8,16)=eax;
ecx=(ecx+ecx*2);
eax=M32(esi,16);
esi=(ebx+24);
M32(edx+ecx*4,16)=eax;
eax=M32(ebp,24);
ecx=M32(edi,7400);
edx=(u32)((i32)eax>>31);
M32(ebp-0x5cu,0)=edx;
edx=edi;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x50u,0);
eax=(edx+1860);
M32(ebp-0x28u,0)=eax;
eax=(edx+5344);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=edi;
L24ff761:;
{u32 a=M32(edx,6296),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,6288);
M32(ebp-0x4cu,0)=0xeu;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
if((fa!=fb)){goto L24ff822;}
L24ff790:;
{u32 a=ebx,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24ff7d1;}
L24ff798:;
eax=M32(edx,6292)*0x4cu;
ecx=edi;
ecx=ecx-eax;
eax=M8(ecx,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24ff7b8;}
L24ff7ab:;
switch(eax){case 0:goto L24ff7b8;case 1:goto L24ff7bc;case 2:goto L24ff7c3;case 3:goto L24ff7ca;case 4:goto L24ff7b2;case 5:goto L24ff7f0;case 6:goto L24ff7f4;case 7:goto L24ff7fb;case 8:goto L24ff802;case 9:goto L24ff7ea;default:BADJMP(0x24ff7ab,eax);}
L24ff7b2:;
eax=M32(ecx+esi,36);
goto L24ff7d5;
L24ff7b8:;
eax=0;
goto L24ff7d5;
L24ff7bc:;
eax=0x2u;
goto L24ff7d5;
L24ff7c3:;
eax=0x3u;
goto L24ff7d5;
L24ff7ca:;
eax=0x1u;
goto L24ff7d5;
L24ff7d1:;
eax=M32(edi+esi-0x1cu,0);
L24ff7d5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L24ff809;}
L24ff7da:;
ecx=M8(edi-0x4cu,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24ff7f0;}
L24ff7e3:;
switch(ecx){case 0:goto L24ff7f0;case 1:goto L24ff7f4;case 2:goto L24ff7fb;case 3:goto L24ff802;case 4:goto L24ff7ea;default:BADJMP(0x24ff7e3,ecx);}
L24ff7ea:;
ecx=M32(esi+edi-0x4cu,0);
goto L24ff80d;
L24ff7f0:;
ecx=0;
goto L24ff80d;
L24ff7f4:;
ecx=0x2u;
goto L24ff80d;
L24ff7fb:;
ecx=0x3u;
goto L24ff80d;
L24ff802:;
ecx=0x1u;
goto L24ff80d;
L24ff809:;
ecx=M32(edi+esi-0x10u,0);
L24ff80d:;
eax=(eax+eax*4);
eax=(ecx+eax*2);
ecx=(eax+eax*4);
eax=M32(edx,7396);
ecx=(eax+ecx*8);
M32(ebp-0x54u,0)=ecx;
L24ff822:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx+0x28deb10u,0);
eax=(ebp+eax-0x10u);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx+0x28deb2cu,0);
eax=(ebp+eax-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x24ff857)g_esp=esp;eax=f_24ff430(0,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x28u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 t=(ebp-0x20u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=eax+M32(ebp-0x44u,0);
edx=M32(ebp-0x30u,0);
edx=edx+M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(edi+esi-0xcu,0)=eax;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x30u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24ff8c5;}
L24ff892:;
if(((i32)fa<(i32)fb)){goto L24ff899;}
L24ff894:;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24ff8ba;}
L24ff899:;
{u32 t=(ebp-0x24u),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
{u32 t=(ebp-0x28u),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
{u32 a=esi,b=0x58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ff761;}
L24ff8b4:;
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
L24ff8ba:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ff8db;}
L24ff8be:;
if(((i32)fa>(i32)fb)){goto L24ff8c5;}
L24ff8c0:;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24ff8db;}
L24ff8c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x7fffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24ff8db:;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x64u,0);
edi=M32(ebp-0x3cu,0);
esi=M32(ebp-0x38u,0);
M32(eax,0)=edx;
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x68u,0);
M32(eax,0)=esi;
eax=M32(edi,7352);
ecx=M32(edi,7348);
eax=eax*edx;
ecx=ecx*esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax-0xffffff80u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24ff950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24ff950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edi=edi+0xc80u;
M32(ebp-0xcu,0)=0xau;
M32(ebp-0x4u,0)=0x7fffffffu;
ebx=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L24ff980:;
eax=M32(edi,3088);
esp-=4;M32(esp,0)=0x8u;
M8(eax,1)=(u8)ebx;
eax=(edi+320);
ecx=M32(edi,3028);
esi=M32(edi,3004);
edx=M32(edi,3024);
esp-=4;M32(esp,0)=eax;
eax=(edi+256);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ecx-0x1u);
ecx=ecx-esi;
esp-=4;M32(esp,0)=eax;
eax=(edx-0x1u);
edx=edx-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x24ff9c0)g_esp=esp;eax=f_255d430(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
eax=(edi+320);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(edi+256);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,3096);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,3120);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,3116);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24ff9eb)g_esp=esp;eax=f_2587a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
esp-=4;M32(esp,0)=esi;
CP(0x24ff9f4)g_esp=esp;eax=f_2587b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x24ff9fa)g_esp=esp;eax=f_250a050(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x24ffa00)g_esp=esp;eax=f_24ff010(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,3088);
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M8(ecx,1);
ecx=M32(edi,3096);
ecx=(ecx+ecx*4);
edx=(edx+ecx*2);
ecx=M32(esi,7392);
eax=M32(ecx+edx*4,0);
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=eax;
{u32 t=M32(0x433a6d0u,0);CP(0x24ffa2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,7348);
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(esi,7352);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edx=edx*eax;
ecx=ecx*esi;
edx=edx-0xffffff80u;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffa7f;}
L24ffa63:;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
edx=esi;
esi=eax;
M32(ebp-0x10u,0)=edx;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0xcu,0)=ecx;
goto L24ffa88;
L24ffa7f:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
L24ffa88:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24ff980;}
L24ffa92:;
eax=M32(ebp,12);
M32(eax,0)=esi;
eax=M32(ebp,20);
M32(eax,0)=edx;
eax=M32(edi,3088);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax,1)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24ffab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 df=0;
L24ffab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,6288);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M8(eax,2);
M8(ebp,27)=(u8)ecx;
ecx=M32(ebp,16);
edx=M32(ecx,0);
edx=edx-M32(ebx+eax*4,7308);
edx=edx-M32(ecx,8);
eax=M32(ecx,12);
eax=eax-M32(ecx,16);
edx=edx-M32(ebp,20);
edx=edx*M32(ebx,7352);
eax=eax*M32(ebx,7348);
ecx=M32(ebp,8);
edx=edx-0xffffff80u;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(ecx+88);
edx=edx+eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
M32(ecx,0)=edx;
eax=M32(ebx,6288);
x0=v_q(M64(eax,0));
M64(ecx,12)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,20)=eax;
ecx=0x21u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
esi=M32(ebx,7296);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24ffb31;}
L24ffb2d:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24ffb52;}
L24ffb31:;
edx=M32(ebp,8);
eax=(ebx+5368);
edx=edx+0x18u;
esi=0x10u;
L24ffb42:;
ecx=M32(eax,0);
edx=(edx+4);
M32(edx-0x4u,0)=ecx;
eax=(eax+28);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24ffb42;}
L24ffb52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24ffb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24ffb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_q(M64(0x3990a48u,0));
ecx=0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
x0=S_divsd(x0,v_q(M64(esi+0x20760u,0)));
ecx=ecx-M32(esi+0x1c270u,0);
edi=M32(esi+0x23118u,0);
eax=S_tt(v_g(x0));
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
edx=edx+eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffc35;}
L24ffba1:;
ecx=M32(esi+0x23114u,0);
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffc35;}
L24ffbb3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24ffc27;}
L24ffbb7:;
edi=edx*0x64u;
eax=ecx*0x5fu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffbf1;}
L24ffbc1:;
{u32 t=(esi+0x2311cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
{u32 a=M32(esi+0x2311cu,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x23118u,0)=0x0u;
M32(esi+0x23114u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L24ffbf1;}
L24ffbe7:;
M32(esi+0x2311cu,0)=0x10u;
L24ffbf1:;
edx=M32(esi+0x2311cu,0);
eax=M32(edx*4+0x28d72d0u,0);
eax=eax*ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24ffc63;}
L24ffc05:;
eax=(edx-0x1u);
M32(esi+0x23118u,0)=0x0u;
M32(esi+0x2311cu,0)=eax;
M32(esi+0x23114u,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffc63;}
L24ffc27:;
edi=M32(esp,0);esp+=4;
M32(esi+0x2311cu,0)=0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24ffc35:;
{u32 t=(esi+0x2311cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esi+0x2311cu,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24ffc4f;}
L24ffc45:;
M32(esi+0x2311cu,0)=0x10u;
L24ffc4f:;
M32(esi+0x23118u,0)=0x0u;
M32(esi+0x23114u,0)=0x0u;
L24ffc63:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24ffc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
L24ffc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,12);
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
if(((i32)fa<(i32)fb)){goto L24ffd11;}
L24ffc93:;
esi=ebx;
ecx=(edx+8);
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
esi=esi-edx;
L24ffca0:;
x0=v_q(M64(ebx+eax*2,0));
ecx=(ecx+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x18u,0));
eax=eax+0x8u;
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=v_q(M64(esi+ecx-0x10u,0));
x1=S_pmulld(x1,x1);
x3=S_paddd(x3,x1);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x1=S_pmulld(x1,x1);
x2=S_paddd(x2,x1);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ffca0;}
L24ffcee:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edi=x2[0];
M32(ebp-0x8u,0)=edi;
L24ffd11:;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffd9c;}
L24ffd1f:;
ecx=0x10u;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ffd77;}
L24ffd2b:;
ecx=ebx;
esi=(eax+1);
ecx=ecx-edx;
esi=(edx+esi*2);
M32(ebp-0xcu,0)=ecx;
edi=0;

L24ffd40:;
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
esi=(esi+4);
edx=(u32)(i32)(i16)M16(ebx+eax*2,0);
eax=eax+0x2u;
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
edx=edx*edx;
edi=edi+edx;
edx=(u32)(i32)(i16)M16(esi+ecx-0x4u,0);
ecx=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=edx-ecx;
edx=edx*edx;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24ffd40;}
L24ffd6e:;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
L24ffd77:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24ffd8e;}
L24ffd7c:;
ecx=M32(ebp,12);
edx=(u32)(i32)(i16)M16(ebx+eax*2,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
edx=edx-ecx;
edx=edx*edx;
edi=edi+edx;
L24ffd8e:;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L24ffd9c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_24ffdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24ffdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,1896);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x34u,0)=esi;
edx=M32(eax,0);
eax=M32(ebx,3192);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24ffe62;}
L24ffe04:;
{u32 a=M32(ebx,3184),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24ffe26;}
L24ffe0c:;
M32(ebp-0x1cu,0)=0x7fffffffu;
M32(ebp-0x20u,0)=0x7fffffffu;
M32(ebp-0x24u,0)=0x7fffffffu;
goto L24fff08;
L24ffe26:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24ffe62;}
L24ffe2a:;
{u32 t=M32(ebx,2984);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,3020);
eax=eax-0x10u;
M32(ebp-0x1cu,0)=0x7fffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x24u,0)=0x7fffffffu;
{u32 t=eax;CP(0x24ffe57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
goto L24fff05;
L24ffe62:;
eax=M32(edi+0x233a0u,0);
ecx=M32(ebx,3020);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,2984);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 a=M32(ebx,3184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,2984);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,1904);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
if((fa!=fb)){goto L24ffeae;}
L24ffe95:;
M32(ebp-0x1cu,0)=0x7fffffffu;
M32(ebp-0x20u,0)=0x7fffffffu;
{u32 t=M32(ebp-0x2cu,0);CP(0x24ffea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
goto L24fff05;
L24ffeae:;
{u32 t=M32(ebp-0x2cu,0);CP(0x24ffeb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebx,2984);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,3020);
eax=eax-0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24ffed5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,2984);
esp-=4;M32(esp,0)=eax;
ecx=(eax+1);
eax=M32(ebx,3020);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24ffeff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x30u;
M32(ebp-0x1cu,0)=eax;
L24fff05:;
edx=M32(ebp-0x28u,0);
L24fff08:;
{u32 a=M32(edi+0x1aac8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2500045;}
L24fff15:;
eax=M32(edi+0x1a94cu,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(edi+ecx*8+0x1a78cu,0);
eax=eax+M32(ebp-0x38u,0);
esi=M32(edi+ecx*8+0x1a768u,0);
ecx=0x7fffffffu;
{u32 a=M32(ebx,3192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x14u,0);
if((fa==fb)){eax=ecx;}
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebx,3184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa==fb)){ecx=M32(ebp-0x30u,0);}
{u32 a=M32(ebx,3188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
if((fa==fb)){ecx=M32(ebp-0x30u,0);}
{u32 a=M32(ebx,3196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x7fffffffu;
M32(ebp-0xcu,0)=ecx;
ecx=0x0u;
if((fa==fb)){ecx=ebx;}
M32(ebp-0x14u,0)=eax;
ebx=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24fffb2;}
L24fff91:;
eax=M32(ebp-0x2cu,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x24fffac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
L24fffb2:;
{u32 a=M32(ebp-0x10u,0),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24fffda;}
L24fffbb:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
eax=eax+0xfffffff0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24fffd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
L24fffda:;
eax=M32(edi+0x233a0u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x24fffef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L250001d;}
L24ffffe:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x233a0u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x2500017)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
L250001d:;
{u32 a=M32(ebp-0x8u,0),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2500045;}
L2500026:;
eax=M32(edi+0x233a0u,0);
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,1904);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x250003f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
L2500045:;
{u32 a=M32(edi+0x1aac8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3u;
eax=0x8u;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x2500066)g_esp=esp;eax=f_24fe390(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

#include "web.h"
u32 f_428540(u32,u32);
u32 f_428550(u32,u32);
u32 f_428690(u32,u32);
u32 f_428800(u32,u32);
u32 f_428980(u32,u32);
u32 f_4289a0(u32,u32);
u32 f_4289cb(u32,u32);
u32 f_428a70(u32,u32);
u32 f_428aa0(u32,u32);
u32 f_428e60(u32,u32);
u32 f_428ec0(u32,u32);
u32 f_428f20(u32,u32);
u32 f_428fa0(u32,u32);
u32 f_429020(u32,u32);
u32 f_4290b0(u32,u32);
u32 f_429140(u32,u32);
u32 f_429220(u32,u32);
u32 f_429670(u32,u32);
u32 f_42b900(u32,u32);
u32 f_42be60(u32,u32);
u32 f_42c0a0(u32,u32);
u32 f_42c4d0(u32,u32);
u32 f_42c7e0(u32,u32);
u32 f_428020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L428020:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
ebp=M32(esp,24);
esi=M32(esp,28);
edx=(0x433af70u);
edi=(edi+8);
esi=(esi+ebp);
{u32 a=ebp;u32 r=0-a;ebp=r;}
eax=0;
M32(edi-0x4u,0)=ebp;
{u32 t=(edx),n=0x14u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(cf){goto L428090;}
L42804d:;



L428050:;
M32(edi+eax*4,0)=eax;
{u8 b=0x1u,a=(u8)eax;u8 r=a+b;eax=(eax&0xffffff00u)|(u8)(r);ca=a;cb=b;}
if(!((ca+cb)>>8)){goto L428050;}
L42805b:;
ecx=0;
edx=0;

L428060:;
eax=M32(edi+ecx*4,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx+M8(esi+ebp,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)eax);
{u32 b=0x1u,a=ebp;u32 r=a+b;ebp=r;fa=a;fb=b;fr=r;}
ebx=M32(edi+edx*4,0);
if(!((i32)fr==0)){goto L428077;}
L428074:;
ebp=M32(edi-0x4u,0);
L428077:;
M32(edi+edx*4,0)=eax;
M32(edi+ecx*4,0)=ebx;
{u8 b=0x1u,a=(u8)ecx;u8 r=a+b;ecx=(ecx&0xffffff00u)|(u8)(r);ca=a;cb=b;}
if(!((ca+cb)>>8)){goto L428060;}
L428086:;
goto L4280e0;
L428090:;
M8(edi+eax,0)=(u8)eax;
{u8 b=0x1u,a=(u8)eax;u8 r=a+b;eax=(eax&0xffffff00u)|(u8)(r);ca=a;cb=b;}
if(!((ca+cb)>>8)){goto L428090;}
L42809b:;
ecx=0;
edx=0;
ebx=0;















L4280b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx+M8(esi+ebp,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)eax);
{u32 b=0x1u,a=ebp;u32 r=a+b;ebp=r;fa=a;fb=b;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi+edx,0));
if(!((i32)fr==0)){goto L4280c7;}
L4280c4:;
ebp=M32(edi-0x4u,0);
L4280c7:;
M8(edi+edx,0)=(u8)eax;
M8(edi+ecx,0)=(u8)ebx;
{u8 b=0x1u,a=(u8)ecx;u8 r=a+b;ecx=(ecx&0xffffff00u)|(u8)(r);ca=a;cb=b;}
if(!((ca+cb)>>8)){goto L4280b0;}
L4280d6:;
M32(edi,256)=0xffffffffu;
L4280e0:;
eax=0;
M32(edi-0x8u,0)=eax;
M32(edi-0x4u,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_428540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};V x7={0,0,0,0};
L428540:;
ebp=ebp+M32(esp,0);
x7=MV(ebp-0x30u,0);
x6=MV(ebp-0x10u,0);
esp+=4;SG(ebp);g_x6=x6;g_x7=x7;return eax;
}
u32 f_428550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L428550:;
ecx=0x10u;
eax=M32(edx,240);
x1=x6;
x2=MV(ebp,0);
x1=S_pandn(x1,x0);
x0=S_pand(x0,x6);
x5=MV(edx,0);
x2=S_pshufb(x2,x0);
x0=MV(ebp,16);
x2=S_pxor(x2,x5);
x1=S_psrld(x1,0x4ull);
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
x0=S_pshufb(x0,x1);
ebx=(ebp+192);
x0=S_pxor(x0,x2);
goto L42860a;
L4285a0:;
x4=MV(ebp,32);
x0=MV(ebp,48);
x4=S_pshufb(x4,x2);
x0=S_pshufb(x0,x3);
x4=S_pxor(x4,x5);
x5=MV(ebp,64);
x0=S_pxor(x0,x4);
x1=MV(ebx+ecx-0x40u,0);
x5=S_pshufb(x5,x2);
x2=MV(ebp,80);
x4=MV(ebx+ecx,0);
x2=S_pshufb(x2,x3);
x3=x0;
x2=S_pxor(x2,x5);
x0=S_pshufb(x0,x1);
edx=edx+0x10u;
x0=S_pxor(x0,x2);
x3=S_pshufb(x3,x4);
ecx=ecx+0x10u;
x3=S_pxor(x3,x0);
x0=S_pshufb(x0,x1);
ecx=ecx&0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
x0=S_pxor(x0,x3);
L42860a:;
x1=x6;
x5=MV(ebp-0x20u,0);
x1=S_pandn(x1,x0);
x1=S_psrld(x1,0x4ull);
x0=S_pand(x0,x6);
x5=S_pshufb(x5,x0);
x3=x7;
x0=S_pxor(x0,x1);
x3=S_pshufb(x3,x1);
x4=x7;
x3=S_pxor(x3,x5);
x4=S_pshufb(x4,x0);
x2=x7;
x4=S_pxor(x4,x5);
x2=S_pshufb(x2,x3);
x3=x7;
x2=S_pxor(x2,x0);
x3=S_pshufb(x3,x4);
x5=MV(edx,0);
x3=S_pxor(x3,x1);
if(!zf){goto L4285a0;}
L428667:;
x4=MV(ebp,96);
x0=MV(ebp,112);
x4=S_pshufb(x4,x2);
x4=S_pxor(x4,x5);
x0=S_pshufb(x0,x3);
x1=MV(ebx+ecx,64);
x0=S_pxor(x0,x4);
x0=S_pshufb(x0,x1);
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_428690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L428690:;
ebx=(ebp+608);
eax=M32(edx,240);
x1=x6;
x2=MV(ebx-0x40u,0);
x1=S_pandn(x1,x0);
ecx=eax;
x1=S_psrld(x1,0x4ull);
x5=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=S_pand(x0,x6);
x2=S_pshufb(x2,x0);
x0=MV(ebx-0x30u,0);
ecx=ecx^0x30u;
x0=S_pshufb(x0,x1);
ecx=ecx&0x30u;
x2=S_pxor(x2,x5);
x5=MV(ebp,176);
x0=S_pxor(x0,x2);
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
ecx=(ebx+ecx-0x160u);
goto L42877a;
L4286f0:;
x4=MV(ebx-0x20u,0);
x1=MV(ebx-0x10u,0);
x4=S_pshufb(x4,x2);
x1=S_pshufb(x1,x3);
x0=S_pxor(x0,x4);
x4=MV(ebx,0);
x0=S_pxor(x0,x1);
x1=MV(ebx,16);
x4=S_pshufb(x4,x2);
x0=S_pshufb(x0,x5);
x1=S_pshufb(x1,x3);
x0=S_pxor(x0,x4);
x4=MV(ebx,32);
x0=S_pxor(x0,x1);
x1=MV(ebx,48);
x4=S_pshufb(x4,x2);
x0=S_pshufb(x0,x5);
x1=S_pshufb(x1,x3);
x0=S_pxor(x0,x4);
x4=MV(ebx,64);
x0=S_pxor(x0,x1);
x1=MV(ebx,80);
x4=S_pshufb(x4,x2);
x0=S_pshufb(x0,x5);
x1=S_pshufb(x1,x3);
x0=S_pxor(x0,x4);
edx=edx+0x10u;
x5=S_palignr(x5,x5,12);
x0=S_pxor(x0,x1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L42877a:;
x1=x6;
x2=MV(ebp-0x20u,0);
x1=S_pandn(x1,x0);
x0=S_pand(x0,x6);
x1=S_psrld(x1,0x4ull);
x2=S_pshufb(x2,x0);
x3=x7;
x0=S_pxor(x0,x1);
x3=S_pshufb(x3,x1);
x4=x7;
x3=S_pxor(x3,x2);
x4=S_pshufb(x4,x0);
x4=S_pxor(x4,x2);
x2=x7;
x2=S_pshufb(x2,x3);
x3=x7;
x2=S_pxor(x2,x0);
x3=S_pshufb(x3,x4);
x0=MV(edx,0);
x3=S_pxor(x3,x1);
if(!zf){goto L4286f0;}
L4287d7:;
x4=MV(ebx,96);
x4=S_pshufb(x4,x2);
x4=S_pxor(x4,x0);
x0=MV(ebx,112);
x2=MV(ecx,0);
x0=S_pshufb(x0,x3);
x0=S_pxor(x0,x4);
x0=S_pshufb(x0,x2);
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_428800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L428800:;
ebp=ebp+M32(esp,0);
x0=MV(esi,0);
x2=MV(ebp,320);
x3=x0;
ebx=(ebp);
MV(esp,4)=x2;
SG(ebx);SG(ebp);g_x0=x0;CP(0x428821)g_esp=esp;f_428a70(0,0);esp+=4;x0=g_x0;
x7=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L428836;}
L42882d:;
MV(edx,0)=x0;
goto L42884b;
L428836:;
x1=MV(ebp+ecx,256);
x3=S_pshufb(x3,x1);
MV(edx,0)=x3;
ecx=ecx^0x30u;
L42884b:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L4288d0;}
L428856:;
if((fa==fb)){goto L428880;}
L42885c:;
eax=0xau;
L428861:;
SG(ebp);g_x0=x0;g_x7=x7;CP(0x428866)g_esp=esp;f_4289a0(0,0);esp+=4;x0=g_x0;x7=g_x7;
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L428920;}
L42886d:;
SG(ebp);SG(edi);g_x0=x0;CP(0x428872)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L428861;
L428880:;
x0=MV(esi,8);
SG(ebx);SG(ebp);g_x0=x0;CP(0x42888a)g_esp=esp;f_428a70(0,0);esp+=4;x0=g_x0;
x6=x0;
x4=(V){0,0,0,0};
x6=S_movhlps(x6,x4);
eax=0x4u;
L42889a:;
SG(ebp);g_x0=x0;g_x7=x7;CP(0x42889f)g_esp=esp;f_4289a0(0,0);esp+=4;x0=g_x0;x7=g_x7;
x0=S_palignr(x0,x6,8);
SG(ebp);SG(edi);g_x0=x0;CP(0x4288aa)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
g_x6=x6;g_x7=x7;CP(0x4288af)g_esp=esp;f_428980(0,0);esp+=4;x0=g_x0;x6=g_x6;
SG(ebp);SG(edi);g_x0=x0;CP(0x4288b4)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
SG(ebp);g_x0=x0;g_x7=x7;CP(0x4288b9)g_esp=esp;f_4289a0(0,0);esp+=4;x0=g_x0;x7=g_x7;
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L428920;}
L4288c0:;
SG(ebp);SG(edi);g_x0=x0;CP(0x4288c5)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
g_x6=x6;g_x7=x7;CP(0x4288ca)g_esp=esp;f_428980(0,0);esp+=4;x0=g_x0;x6=g_x6;
goto L42889a;
L4288d0:;
x0=MV(esi,16);
SG(ebx);SG(ebp);g_x0=x0;CP(0x4288da)g_esp=esp;f_428a70(0,0);esp+=4;x0=g_x0;
eax=0x7u;
L4288df:;
SG(ebp);SG(edi);g_x0=x0;CP(0x4288e4)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x6=x0;
SG(ebp);g_x0=x0;g_x7=x7;CP(0x4288ed)g_esp=esp;f_4289a0(0,0);esp+=4;x0=g_x0;x7=g_x7;
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L428920;}
L4288f4:;
SG(ebp);SG(edi);g_x0=x0;CP(0x4288f9)g_esp=esp;f_428aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=S_pshufd(x0,x0,255);
MV(esp,20)=x7;
x7=x6;
SG(ebp);g_x0=x0;g_x7=x7;CP(0x42890d)g_esp=esp;f_4289cb(0,0);esp+=4;x0=g_x0;x7=g_x7;
x7=MV(esp,20);
goto L4288df;
L428920:;
ebx=(ebp+384);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L428945;}
L42892e:;
x1=MV(ebp+ecx,256);
x0=S_pshufb(x0,x1);
ebx=(ebp+352);
edx=edx+0x20u;
L428945:;
edx=edx+0xfffffff0u;
x0=S_pxor(x0,MV(ebp,336));
SG(ebx);SG(ebp);g_x0=x0;CP(0x428955)g_esp=esp;f_428a70(0,0);esp+=4;x0=g_x0;
MV(edx,0)=x0;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_428980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6=g_x6;V x7=g_x7;
L428980:;
x1=S_pshufd(x1,x6,128);
x0=S_pshufd(x0,x7,254);
x6=S_pxor(x6,x1);
x1=(V){0,0,0,0};
x6=S_pxor(x6,x0);
x0=x6;
x6=S_movhlps(x6,x1);
esp+=4;g_x0=x0;g_x6=x6;return eax;
}
u32 f_4289a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x7=g_x7;
L4289a0:;
x2=MV(esp,8);
x1=(V){0,0,0,0};
x1=S_palignr(x1,x2,15);
x2=S_palignr(x2,x2,15);
x7=S_pxor(x7,x1);
x0=S_pshufd(x0,x0,255);
x0=S_palignr(x0,x0,1);
MV(esp,8)=x2;
SG(ebp);g_x0=x0;g_x7=x7;g_esp=esp;f_4289cb(ecx,edx);esp+=4;x0=g_x0;x7=g_x7;g_x0=x0;g_x7=x7;return eax;
}
u32 f_4289cb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7=g_x7;
L4289cb:;
x1=x7;
x7=S_pslldq(x7,4);
x7=S_pxor(x7,x1);
x1=x7;
x7=S_pslldq(x7,8);
x7=S_pxor(x7,x1);
x7=S_pxor(x7,MV(ebp,336));
x4=MV(ebp-0x10u,0);
x5=MV(ebp-0x30u,0);
x1=x4;
x1=S_pandn(x1,x0);
x1=S_psrld(x1,0x4ull);
x0=S_pand(x0,x4);
x2=MV(ebp-0x20u,0);
x2=S_pshufb(x2,x0);
x0=S_pxor(x0,x1);
x3=x5;
x3=S_pshufb(x3,x1);
x3=S_pxor(x3,x2);
x4=x5;
x4=S_pshufb(x4,x0);
x4=S_pxor(x4,x2);
x2=x5;
x2=S_pshufb(x2,x3);
x2=S_pxor(x2,x0);
x3=x5;
x3=S_pshufb(x3,x4);
x3=S_pxor(x3,x1);
x4=MV(ebp,32);
x4=S_pshufb(x4,x2);
x0=MV(ebp,48);
x0=S_pshufb(x0,x3);
x0=S_pxor(x0,x4);
x0=S_pxor(x0,x7);
x7=x0;
esp+=4;g_x0=x0;g_x7=x7;return eax;
}
u32 f_428a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};
L428a70:;
x2=MV(ebp-0x10u,0);
x1=x2;
x1=S_pandn(x1,x0);
x1=S_psrld(x1,0x4ull);
x0=S_pand(x0,x2);
x2=MV(ebx,0);
x2=S_pshufb(x2,x0);
x0=MV(ebx,16);
x0=S_pshufb(x0,x1);
x0=S_pxor(x0,x2);
esp+=4;g_x0=x0;return eax;
}
u32 f_428aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
L428aa0:;
x4=x0;
x5=MV(ebp,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L428ae0;}
L428ab4:;
edx=edx+0x10u;
x4=S_pxor(x4,MV(ebp,336));
x4=S_pshufb(x4,x5);
x3=x4;
x4=S_pshufb(x4,x5);
x3=S_pxor(x3,x4);
x4=S_pshufb(x4,x5);
x3=S_pxor(x3,x4);
goto L428b79;
L428ae0:;
x2=MV(ebp-0x10u,0);
esi=(ebp+416);
x1=x2;
x1=S_pandn(x1,x4);
x1=S_psrld(x1,0x4ull);
x4=S_pand(x4,x2);
x2=MV(esi,0);
x2=S_pshufb(x2,x4);
x3=MV(esi,16);
x3=S_pshufb(x3,x1);
x3=S_pxor(x3,x2);
x3=S_pshufb(x3,x5);
x2=MV(esi,32);
x2=S_pshufb(x2,x4);
x2=S_pxor(x2,x3);
x3=MV(esi,48);
x3=S_pshufb(x3,x1);
x3=S_pxor(x3,x2);
x3=S_pshufb(x3,x5);
x2=MV(esi,64);
x2=S_pshufb(x2,x4);
x2=S_pxor(x2,x3);
x3=MV(esi,80);
x3=S_pshufb(x3,x1);
x3=S_pxor(x3,x2);
x3=S_pshufb(x3,x5);
x2=MV(esi,96);
x2=S_pshufb(x2,x4);
x2=S_pxor(x2,x3);
x3=MV(esi,112);
x3=S_pshufb(x3,x1);
x3=S_pxor(x3,x2);
edx=edx+0xfffffff0u;
L428b79:;
x1=MV(ebp+ecx,256);
x3=S_pshufb(x3,x1);
ecx=ecx+0xfffffff0u;
ecx=ecx&0x30u;
MV(edx,0)=x3;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_428ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L428ba0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
ebx=(esp-0x38u);
eax=M32(esp,24);
ebx=ebx&0xfffffff0u;
edx=M32(esp,28);
{u32 a=esp,b=ebx;esp=b;ebx=a;}
M32(esp,48)=ebx;
ebx=eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+0x5u;
M32(edx,240)=ebx;
ecx=0x30u;
edi=0x0u;
ebp=(0xfffff610u);
SG(eax);SG(ebp);SG(esi);SG(edi);CP(0x428be0)g_esp=esp;eax=f_428800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=M32(esp,48);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_428bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L428bf0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
ebx=(esp-0x38u);
eax=M32(esp,24);
ebx=ebx&0xfffffff0u;
edx=M32(esp,28);
{u32 a=esp,b=ebx;esp=b;ebx=a;}
M32(esp,48)=ebx;
ebx=eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+0x5u;
M32(edx,240)=ebx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=(edx+ebx+16);
edi=0x1u;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x20u;
ecx=ecx^0x20u;
ebp=(0xfffff5b4u);
SG(eax);SG(ebp);SG(esi);SG(edi);CP(0x428c3c)g_esp=esp;eax=f_428800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=M32(esp,48);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_428c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L428c50:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=(0xfffff591u);
SG(ebp);CP(0x428c5f)g_esp=esp;f_428540(0,0);esp+=4;ebp=RG(ebp);x6=g_x6;x7=g_x7;
esi=M32(esp,20);
ebx=(esp-0x38u);
edi=M32(esp,24);
ebx=ebx&0xfffffff0u;
edx=M32(esp,28);
{u32 a=esp,b=ebx;esp=b;ebx=a;}
M32(esp,48)=ebx;
x0=MV(esi,0);
SG(ebp);g_x0=x0;g_x6=x6;g_x7=x7;CP(0x428c81)g_esp=esp;eax=f_428550(0,edx);esp+=4;edx=RG(edx);x0=g_x0;
MV(edi,0)=x0;
esp=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_428c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L428c90:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=(0xfffff551u);
SG(ebp);CP(0x428c9f)g_esp=esp;f_428540(0,0);esp+=4;ebp=RG(ebp);x6=g_x6;x7=g_x7;
esi=M32(esp,20);
ebx=(esp-0x38u);
edi=M32(esp,24);
ebx=ebx&0xfffffff0u;
edx=M32(esp,28);
{u32 a=esp,b=ebx;esp=b;ebx=a;}
M32(esp,48)=ebx;
x0=MV(esi,0);
SG(ebp);g_x0=x0;g_x6=x6;g_x7=x7;CP(0x428cc1)g_esp=esp;eax=f_428690(0,edx);esp+=4;edx=RG(edx);x0=g_x0;
MV(edi,0)=x0;
esp=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_428cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L428cd0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L428da5;}
L428ced:;
ebx=(esp-0x38u);
ebp=M32(esp,36);
ebx=ebx&0xfffffff0u;
ecx=M32(esp,40);
{u32 a=esp,b=ebx;esp=b;ebx=a;}
x1=MV(ebp,0);
edi=edi-esi;
M32(esp,48)=ebx;
M32(esp,0)=edi;
M32(esp,4)=edx;
M32(esp,8)=ebp;
edi=eax;
ebp=(0xfffff4cfu);
SG(ebp);CP(0x428d21)g_esp=esp;f_428540(0,0);esp+=4;ebp=RG(ebp);x6=g_x6;x7=g_x7;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L428d60;}
L428d2a:;
goto L428d30;
L428d30:;
x0=MV(esi,0);
x0=S_pxor(x0,x1);
SG(ebp);g_x0=x0;g_x6=x6;g_x7=x7;CP(0x428d3d)g_esp=esp;eax=f_428550(0,edx);esp+=4;edx=RG(edx);x0=g_x0;
ebx=M32(esp,0);
edx=M32(esp,4);
x1=x0;
MV(ebx+esi,0)=x0;
esi=(esi+16);
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L428d30;}
L428d59:;
goto L428d99;
L428d60:;
x0=MV(esi,0);
MV(esp,16)=x1;
MV(esp,32)=x0;
SG(ebp);g_x0=x0;g_x6=x6;g_x7=x7;CP(0x428d75)g_esp=esp;eax=f_428690(0,edx);esp+=4;edx=RG(edx);x0=g_x0;
ebx=M32(esp,0);
edx=M32(esp,4);
x0=S_pxor(x0,MV(esp,16));
x1=MV(esp,32);
MV(ebx+esi,0)=x0;
esi=(esi+16);
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L428d60;}
L428d99:;
ebx=M32(esp,8);
esp=M32(esp,48);
MV(ebx,0)=x1;
L428da5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_428dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L428dc0:;
eax=M32(esp,4);
edx=M32(esp,12);
x2=MV(eax,0);
ecx=M32(edx,240);
eax=M32(esp,8);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x428de2);
}
u32 f_428e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L428e10:;
eax=M32(esp,4);
edx=M32(esp,12);
x2=MV(eax,0);
ecx=M32(edx,240);
eax=M32(esp,8);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x428e32);
}
u32 f_428e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;
L428e60:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+0x10u;
TRAP(0x428e7e);
}
u32 f_428ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;
L428ec0:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+0x10u;
TRAP(0x428ede);
}
u32 f_428f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;
L428f20:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+0x10u;
TRAP(0x428f42);
}
u32 f_428fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;
L428fa0:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+0x10u;
TRAP(0x428fc2);
}
u32 f_429020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;
L429020:;
x0=MV(edx,0);
x1=MV(edx,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x5=S_pxor(x5,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}

ecx=ecx+0x10u;
TRAP(0x42904a);
}
u32 f_4290b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;
L4290b0:;
x0=MV(edx,0);
x1=MV(edx,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x5=S_pxor(x5,x0);
x0=MV(edx,32);
edx=(edx+ecx+32);
{u32 a=ecx;u32 r=0-a;ecx=r;}

ecx=ecx+0x10u;
TRAP(0x4290da);
}
u32 f_429140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;
L429140:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
TRAP(0x429155);
}
u32 f_429220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;
L429220:;
x0=MV(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(edx,16);
x2=S_xorps(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
TRAP(0x429235);
}
u32 f_429300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L429300:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
{u32 b=0xfffffff0u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L429644;}
L429321:;
ecx=M32(edx,240);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4294c0;}
L42932f:;
ebp=edx;
ebx=ecx;
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4293df;}
L42933c:;
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=MV(esi,80);
esi=(esi+96);
eax=eax-0x60u;
goto L4293aa;
L4293aa:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x4293af)g_esp=esp;f_429140(ecx,edx);esp=RG(esp);
TRAP(0x4293af);
L4293df:;
x2=MV(esi,0);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429430;}
L4293eb:;
x3=MV(esi,16);
if((fa==fb)){goto L429460;}
L4293f5:;
x4=MV(esi,32);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429480;}
L429402:;
x5=MV(esi,48);
if((fa==fb)){goto L4294a0;}
L42940c:;
x6=MV(esi,64);
x7=(V){0,0,0,0};
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x429418)g_esp=esp;f_429140(ecx,edx);esp=RG(esp);
TRAP(0x429418);
L429430:;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42943d);
L429460:;
g_x2=x2;g_x3=x3;CP(0x429465)g_esp=esp;f_428e60(ecx,edx);esp=RG(esp);
TRAP(0x429465);
L429480:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x429485)g_esp=esp;f_428f20(ecx,edx);esp=RG(esp);
TRAP(0x429485);
L4294a0:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x4294a5)g_esp=esp;f_429020(ecx,edx);esp=RG(esp);
TRAP(0x4294a5);
L4294c0:;
ebp=edx;
ebx=ecx;
{u32 a=eax,b=0x60u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42956f;}
L4294cd:;
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=MV(esi,80);
esi=(esi+96);
eax=eax-0x60u;
goto L42953a;
L42953a:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42953f)g_esp=esp;f_429220(ecx,edx);esp=RG(esp);
TRAP(0x42953f);
L42956f:;
x2=MV(esi,0);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4295c0;}
L42957b:;
x3=MV(esi,16);
if((fa==fb)){goto L4295f0;}
L429585:;
x4=MV(esi,32);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429610;}
L429592:;
x5=MV(esi,48);
if((fa==fb)){goto L429630;}
L42959c:;
x6=MV(esi,64);
x7=(V){0,0,0,0};
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x4295a8)g_esp=esp;f_429220(ecx,edx);esp=RG(esp);
TRAP(0x4295a8);
L4295c0:;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x4295cd);
L4295f0:;
g_x2=x2;g_x3=x3;CP(0x4295f5)g_esp=esp;f_428ec0(ecx,edx);esp=RG(esp);
TRAP(0x4295f5);
L429610:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x429615)g_esp=esp;f_428fa0(ecx,edx);esp=RG(esp);
TRAP(0x429615);
L429630:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x429635)g_esp=esp;f_4290b0(ecx,edx);esp=RG(esp);
TRAP(0x429635);
L429644:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_42966a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L42966a:;






g_esp=esp;eax=f_429670(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_429670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L429670:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
ecx=M32(esp,40);
ebp=esp;
esp=esp-0x3cu;
esp=esp&0xfffffff0u;
M32(esp,48)=ebp;
x7=MV(ebx,0);
x3=MV(ecx,0);
ecx=M32(edx,240);
M32(esp,0)=0xc0d0e0fu;
M32(esp,4)=0x8090a0bu;
M32(esp,8)=0x4050607u;
M32(esp,12)=0x10203u;
ebx=0x1u;
ebp=0;
M32(esp,16)=ebx;
M32(esp,20)=ebp;
M32(esp,24)=ebp;
M32(esp,28)=ebp;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0x10u;
ebp=(edx);
x5=MV(esp,0);
x2=x7;
edx=(edx+ecx+32);
ebx=ebx-ecx;
x7=S_pshufb(x7,x5);
x0=MV(ebp,0);
ecx=ebx;
x6=MV(esi,0);
x2=S_xorps(x2,x0);
x1=MV(ebp,16);
x0=S_xorps(x0,x6);
x3=S_xorps(x3,x0);
x0=MV(ebp,32);
TRAP(0x429714);
}
u32 f_4297a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L4297a0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
ecx=M32(esp,40);
ebp=esp;
esp=esp-0x3cu;
esp=esp&0xfffffff0u;
M32(esp,48)=ebp;
x7=MV(ebx,0);
x3=MV(ecx,0);
ecx=M32(edx,240);
M32(esp,0)=0xc0d0e0fu;
M32(esp,4)=0x8090a0bu;
M32(esp,8)=0x4050607u;
M32(esp,12)=0x10203u;
ebx=0x1u;
ebp=0;
M32(esp,16)=ebx;
M32(esp,20)=ebp;
M32(esp,24)=ebp;
M32(esp,28)=ebp;
x5=MV(esp,0);
x2=x7;
ebp=edx;
ebx=ecx;
x7=S_pshufb(x7,x5);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42982b);
}
u32 f_429950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L429950:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
ebp=esp;
esp=esp-0x58u;
esp=esp&0xfffffff0u;
M32(esp,80)=ebp;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L429bf0;}
L42997d:;
x7=MV(ebx,0);
M32(esp,0)=0xc0d0e0fu;
M32(esp,4)=0x8090a0bu;
M32(esp,8)=0x4050607u;
M32(esp,12)=0x10203u;
ecx=0x6u;
ebp=0;
M32(esp,16)=ecx;
M32(esp,20)=ecx;
M32(esp,24)=ecx;
M32(esp,28)=ebp;
ebx=x7[3];
x7[3]=ebp;
ecx=M32(edx,240);
ebx=__builtin_bswap32(ebx);
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=MV(esp,0);
x0[0]=ebx;
ebp=(ebx+3);
x1[0]=ebp;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0[1]=ebx;
{u32 a=ebp;u32 r=a+1;ebp=r;}
x1[1]=ebp;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0[2]=ebx;
{u32 a=ebp;u32 r=a+1;ebp=r;}
x1[2]=ebp;
MV(esp,48)=x0;
x0=S_pshufb(x0,x2);
x6=MV(edx,0);
MV(esp,64)=x1;
x1=S_pshufb(x1,x2);
x2=S_pshufd(x2,x0,192);
x3=S_pshufd(x3,x0,128);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429b65;}
L429a30:;
x7=S_pxor(x7,x6);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0x10u;
MV(esp,32)=x7;
ebp=edx;
ebx=ebx-ecx;
edx=(edx+ecx+32);
eax=eax-0x6u;
goto L429a60;
L429a60:;
x4=S_pshufd(x4,x0,64);
x0=MV(esp,32);
x5=S_pshufd(x5,x1,192);
x2=S_pxor(x2,x0);
x6=S_pshufd(x6,x1,128);
x3=S_pxor(x3,x0);
x7=S_pshufd(x7,x1,64);
x1=MV(ebp,16);
x4=S_pxor(x4,x0);
x5=S_pxor(x5,x0);
TRAP(0x429a8e);
L429b65:;
x2=S_por(x2,x7);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429bf9;}
L429b72:;
x4=S_pshufd(x4,x0,64);
x3=S_por(x3,x7);
if((fa==fb)){goto L429c30;}
L429b81:;
x5=S_pshufd(x5,x1,192);
x4=S_por(x4,x7);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L429c50;}
L429b93:;
x6=S_pshufd(x6,x1,128);
x5=S_por(x5,x7);
if((fa==fb)){goto L429c80;}
L429ba2:;
x6=S_por(x6,x7);
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x429bab)g_esp=esp;f_429140(ecx,edx);esp=RG(esp);
TRAP(0x429bab);
L429bf0:;
x2=MV(ebx,0);
ecx=M32(edx,240);
L429bf9:;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x429c06);
L429c30:;
g_x2=x2;g_x3=x3;CP(0x429c35)g_esp=esp;f_428e60(ecx,edx);esp=RG(esp);
TRAP(0x429c35);
L429c50:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x429c55)g_esp=esp;f_428f20(ecx,edx);esp=RG(esp);
TRAP(0x429c55);
L429c80:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x429c85)g_esp=esp;f_429020(ecx,edx);esp=RG(esp);
TRAP(0x429c85);
}
u32 f_429cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L429cf0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(esp,36);
esi=M32(esp,40);
ecx=M32(edx,240);
x2=MV(esi,0);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x429d12);
}
u32 f_42a065(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x5=g_x5;
L42a065:;











x2=MV(esi,0);
esi=(esi+16);
x2=S_xorps(x2,x5);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42a086);
}
u32 f_42a280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L42a280:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(esp,36);
esi=M32(esp,40);
ecx=M32(edx,240);
x2=MV(esi,0);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42a2a2);
}
u32 f_42a870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L42a870:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(esp,40);
ebx=M32(esp,48);
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
x0=MV(ecx,0);
ebp=M32(esp,36);
x1=MV(ebx,0);
ebx=M32(esp,44);
ecx=esp;
esp=esp-0x84u;
esp=esp&0xfffffff0u;
edi=edi-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(esi+eax-0x60u);
M32(esp,120)=edi;
M32(esp,124)=eax;
M32(esp,128)=ecx;
ecx=M32(edx,240);
{u32 a=ebp,b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42a938;}
L42a8d1:;
{u32 a=ebp;if(a){eax=__builtin_ctz(a);}}
ebp=ebp+0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=MV(ebx+eax,0);
eax=edx;
x2=MV(esi,0);
esi=(esi+16);
x7=S_pxor(x7,x0);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x7);
x6=x1;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42a905);
L42a938:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=0x10u;
edi=edi-ecx;
M32(esp,112)=edx;
edx=(edx+ecx+32);
M32(esp,116)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L42aae4;}
L42a956:;
goto L42a960;
L42a960:;
ecx=(ebp+1);
eax=(ebp+3);
edi=(ebp+5);
ebp=ebp+0x6u;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
{u32 a=edi;if(a){edi=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
x2=MV(ebx,0);
x3=MV(ebx+ecx,0);
ecx=M32(esp,116);
x4=x2;
x5=MV(ebx+eax,0);
x6=x2;
x7=MV(ebx+edi,0);
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x2);
MV(esp,0)=x2;
x4=S_pxor(x4,x3);
MV(esp,16)=x3;
x5=S_pxor(x5,x4);
MV(esp,32)=x4;
x6=S_pxor(x6,x5);
MV(esp,48)=x5;
x7=S_pxor(x7,x6);
MV(esp,64)=x6;
MV(esp,80)=x7;
x0=MV(edx+ecx-0x30u,0);
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=MV(esi,80);
esi=(esi+96);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x0);
x1=S_pxor(x1,x3);
x3=S_pxor(x3,x0);
x1=S_pxor(x1,x4);
x4=S_pxor(x4,x0);
x1=S_pxor(x1,x5);
x5=S_pxor(x5,x0);
x1=S_pxor(x1,x6);
x6=S_pxor(x6,x0);
x1=S_pxor(x1,x7);
x7=S_pxor(x7,x0);
MV(esp,96)=x1;
x1=MV(edx+ecx-0x20u,0);
x2=S_pxor(x2,MV(esp,0));
x3=S_pxor(x3,MV(esp,16));
x4=S_pxor(x4,MV(esp,32));
x5=S_pxor(x5,MV(esp,48));
x6=S_pxor(x6,MV(esp,64));
x7=S_pxor(x7,MV(esp,80));
x0=MV(edx+ecx-0x10u,0);
TRAP(0x42aa60);
L42aae4:;
eax=eax+0x60u;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L42ae7a;}
L42aaef:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42ac60;}
L42aaf8:;
if((fa==fb)){goto L42acc0;}
L42aafe:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42ad30;}
L42ab07:;
if((fa==fb)){goto L42adc0;}
L42ab0d:;
ecx=(ebp+1);
eax=(ebp+3);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=MV(ebx,0);
x3=MV(ebx+ecx,0);
ecx=M32(esp,116);
x4=x2;
x5=MV(ebx+eax,0);
x6=x2;
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x2);
MV(esp,0)=x2;
x4=S_pxor(x4,x3);
MV(esp,16)=x3;
x5=S_pxor(x5,x4);
MV(esp,32)=x4;
x6=S_pxor(x6,x5);
MV(esp,48)=x5;
x7=S_pxor(x7,x6);
MV(esp,64)=x6;
x0=MV(edx+ecx-0x30u,0);
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=(V){0,0,0,0};
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x0);
x1=S_pxor(x1,x3);
x3=S_pxor(x3,x0);
x1=S_pxor(x1,x4);
x4=S_pxor(x4,x0);
x1=S_pxor(x1,x5);
x5=S_pxor(x5,x0);
x1=S_pxor(x1,x6);
x6=S_pxor(x6,x0);
MV(esp,96)=x1;
x1=MV(edx+ecx-0x20u,0);
x2=S_pxor(x2,MV(esp,0));
x3=S_pxor(x3,MV(esp,16));
x4=S_pxor(x4,MV(esp,32));
x5=S_pxor(x5,MV(esp,48));
x6=S_pxor(x6,MV(esp,64));
x0=MV(edx+ecx-0x10u,0);
TRAP(0x42abe4);
L42ac60:;
x7=MV(ebx,0);
edx=M32(esp,112);
x2=MV(esi,0);
ecx=M32(edx,240);
x7=S_pxor(x7,x0);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x7);
x6=x1;
edi=M32(esp,120);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42ac93);
L42acc0:;
ecx=(ebp+1);
edx=M32(esp,112);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x6=MV(ebx,0);
x7=MV(ebx+ecx,0);
x2=MV(esi,0);
x3=MV(esi,16);
ecx=M32(edx,240);
x6=S_pxor(x6,x0);
x7=S_pxor(x7,x6);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x6);
x1=S_pxor(x1,x3);
x3=S_pxor(x3,x7);
x5=x1;
edi=M32(esp,120);
g_x2=x2;g_x3=x3;CP(0x42ad0a)g_esp=esp;f_428e60(ecx,edx);esp=RG(esp);
TRAP(0x42ad0a);
L42ad30:;
ecx=(ebp+1);
edx=M32(esp,112);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x5=MV(ebx,0);
x6=MV(ebx+ecx,0);
x7=x5;
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
ecx=M32(edx,240);
x5=S_pxor(x5,x0);
x6=S_pxor(x6,x5);
x7=S_pxor(x7,x6);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,x5);
x1=S_pxor(x1,x3);
x3=S_pxor(x3,x6);
x1=S_pxor(x1,x4);
x4=S_pxor(x4,x7);
MV(esp,96)=x1;
edi=M32(esp,120);
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42ad91)g_esp=esp;f_428f20(ecx,edx);esp=RG(esp);
TRAP(0x42ad91);
L42adc0:;
ecx=(ebp+1);
eax=(ebp+3);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
edx=M32(esp,112);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x4=MV(ebx,0);
x5=MV(ebx+ecx,0);
x6=x4;
x7=MV(ebx+eax,0);
x4=S_pxor(x4,x0);
x2=MV(esi,0);
x5=S_pxor(x5,x4);
x3=MV(esi,16);
x6=S_pxor(x6,x5);
MV(esp,0)=x4;
x7=S_pxor(x7,x6);
MV(esp,16)=x5;
x4=MV(esi,32);
x5=MV(esi,48);
ecx=M32(edx,240);
x1=S_pxor(x1,x2);
x2=S_pxor(x2,MV(esp,0));
x1=S_pxor(x1,x3);
x3=S_pxor(x3,MV(esp,16));
x1=S_pxor(x1,x4);
x4=S_pxor(x4,x6);
x1=S_pxor(x1,x5);
x5=S_pxor(x5,x7);
MV(esp,96)=x1;
edi=M32(esp,120);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x42ae4e)g_esp=esp;f_429020(ecx,edx);esp=RG(esp);
TRAP(0x42ae4e);
L42ae7a:;
edx=M32(esp,128);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
MV(esp,0)=x2;
x4=(V){0,0,0,0};
MV(esp,16)=x2;
x5=(V){0,0,0,0};
MV(esp,32)=x2;
x6=(V){0,0,0,0};
MV(esp,48)=x2;
x7=(V){0,0,0,0};
MV(esp,64)=x2;
MV(esp,80)=x2;
MV(esp,96)=x2;
esp=(edx);
ecx=M32(esp,40);
ebx=M32(esp,48);
MV(ecx,0)=x0;
x0=(V){0,0,0,0};
MV(ebx,0)=x1;
x1=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42aef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L42aef0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(esp,40);
ebx=M32(esp,48);
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
edx=M32(esp,32);
x0=MV(ecx,0);
ebp=M32(esp,36);
x1=MV(ebx,0);
ebx=M32(esp,44);
ecx=esp;
esp=esp-0x84u;
esp=esp&0xfffffff0u;
edi=edi-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(esi+eax-0x60u);
M32(esp,120)=edi;
M32(esp,124)=eax;
M32(esp,128)=ecx;
ecx=M32(edx,240);
{u32 a=ebp,b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42afb6;}
L42af51:;
{u32 a=ebp;if(a){eax=__builtin_ctz(a);}}
ebp=ebp+0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=MV(ebx+eax,0);
eax=edx;
x2=MV(esi,0);
esi=(esi+16);
x7=S_pxor(x7,x0);
x2=S_pxor(x2,x7);
x6=x1;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42af81);
L42afb6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=0x10u;
edi=edi-ecx;
M32(esp,112)=edx;
edx=(edx+ecx+32);
M32(esp,116)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L42b164;}
L42afd4:;
goto L42afe0;
L42afe0:;
ecx=(ebp+1);
eax=(ebp+3);
edi=(ebp+5);
ebp=ebp+0x6u;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
{u32 a=edi;if(a){edi=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
x2=MV(ebx,0);
x3=MV(ebx+ecx,0);
ecx=M32(esp,116);
x4=x2;
x5=MV(ebx+eax,0);
x6=x2;
x7=MV(ebx+edi,0);
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x2);
MV(esp,0)=x2;
x4=S_pxor(x4,x3);
MV(esp,16)=x3;
x5=S_pxor(x5,x4);
MV(esp,32)=x4;
x6=S_pxor(x6,x5);
MV(esp,48)=x5;
x7=S_pxor(x7,x6);
MV(esp,64)=x6;
MV(esp,80)=x7;
x0=MV(edx+ecx-0x30u,0);
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=MV(esi,80);
esi=(esi+96);
MV(esp,96)=x1;
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x5=S_pxor(x5,x0);
x6=S_pxor(x6,x0);
x7=S_pxor(x7,x0);
x1=MV(edx+ecx-0x20u,0);
x2=S_pxor(x2,MV(esp,0));
x3=S_pxor(x3,MV(esp,16));
x4=S_pxor(x4,MV(esp,32));
x5=S_pxor(x5,MV(esp,48));
x6=S_pxor(x6,MV(esp,64));
x7=S_pxor(x7,MV(esp,80));
x0=MV(edx+ecx-0x10u,0);
TRAP(0x42b0c8);
L42b164:;
eax=eax+0x60u;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L42b4fa;}
L42b16f:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42b2e0;}
L42b178:;
if((fa==fb)){goto L42b340;}
L42b17e:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42b3b0;}
L42b187:;
if((fa==fb)){goto L42b440;}
L42b18d:;
ecx=(ebp+1);
eax=(ebp+3);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=MV(ebx,0);
x3=MV(ebx+ecx,0);
ecx=M32(esp,116);
x4=x2;
x5=MV(ebx+eax,0);
x6=x2;
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x2);
MV(esp,0)=x2;
x4=S_pxor(x4,x3);
MV(esp,16)=x3;
x5=S_pxor(x5,x4);
MV(esp,32)=x4;
x6=S_pxor(x6,x5);
MV(esp,48)=x5;
x7=S_pxor(x7,x6);
MV(esp,64)=x6;
x0=MV(edx+ecx-0x30u,0);
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=(V){0,0,0,0};
MV(esp,96)=x1;
x2=S_pxor(x2,x0);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x0);
x5=S_pxor(x5,x0);
x6=S_pxor(x6,x0);
x1=MV(edx+ecx-0x20u,0);
x2=S_pxor(x2,MV(esp,0));
x3=S_pxor(x3,MV(esp,16));
x4=S_pxor(x4,MV(esp,32));
x5=S_pxor(x5,MV(esp,48));
x6=S_pxor(x6,MV(esp,64));
x0=MV(edx+ecx-0x10u,0);
TRAP(0x42b250);
L42b2e0:;
x7=MV(ebx,0);
edx=M32(esp,112);
x2=MV(esi,0);
ecx=M32(edx,240);
x7=S_pxor(x7,x0);
x2=S_pxor(x2,x7);
x6=x1;
edi=M32(esp,120);
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42b30f);
L42b340:;
ecx=(ebp+1);
edx=M32(esp,112);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x6=MV(ebx,0);
x7=MV(ebx+ecx,0);
x2=MV(esi,0);
x3=MV(esi,16);
ecx=M32(edx,240);
x5=x1;
x6=S_pxor(x6,x0);
x7=S_pxor(x7,x6);
x2=S_pxor(x2,x6);
x3=S_pxor(x3,x7);
edi=M32(esp,120);
g_x2=x2;g_x3=x3;CP(0x42b382)g_esp=esp;f_428ec0(ecx,edx);esp=RG(esp);
TRAP(0x42b382);
L42b3b0:;
ecx=(ebp+1);
edx=M32(esp,112);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x5=MV(ebx,0);
x6=MV(ebx+ecx,0);
x7=x5;
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
ecx=M32(edx,240);
MV(esp,96)=x1;
x5=S_pxor(x5,x0);
x6=S_pxor(x6,x5);
x7=S_pxor(x7,x6);
x2=S_pxor(x2,x5);
x3=S_pxor(x3,x6);
x4=S_pxor(x4,x7);
edi=M32(esp,120);
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42b405)g_esp=esp;f_428fa0(ecx,edx);esp=RG(esp);
TRAP(0x42b405);
L42b440:;
ecx=(ebp+1);
eax=(ebp+3);
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
edx=M32(esp,112);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x4=MV(ebx,0);
x5=MV(ebx+ecx,0);
x6=x4;
x7=MV(ebx+eax,0);
x4=S_pxor(x4,x0);
x2=MV(esi,0);
x5=S_pxor(x5,x4);
x3=MV(esi,16);
x6=S_pxor(x6,x5);
MV(esp,0)=x4;
x7=S_pxor(x7,x6);
MV(esp,16)=x5;
x4=MV(esi,32);
x5=MV(esi,48);
ecx=M32(edx,240);
MV(esp,96)=x1;
x2=S_pxor(x2,MV(esp,0));
x3=S_pxor(x3,MV(esp,16));
x4=S_pxor(x4,x6);
x5=S_pxor(x5,x7);
edi=M32(esp,120);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x42b4be)g_esp=esp;f_4290b0(ecx,edx);esp=RG(esp);
TRAP(0x42b4be);
L42b4fa:;
edx=M32(esp,128);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
MV(esp,0)=x2;
x4=(V){0,0,0,0};
MV(esp,16)=x2;
x5=(V){0,0,0,0};
MV(esp,32)=x2;
x6=(V){0,0,0,0};
MV(esp,48)=x2;
x7=(V){0,0,0,0};
MV(esp,64)=x2;
MV(esp,80)=x2;
MV(esp,96)=x2;
esp=(edx);
ecx=M32(esp,40);
ebx=M32(esp,48);
MV(ecx,0)=x0;
x0=(V){0,0,0,0};
MV(ebx,0)=x1;
x1=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42b570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L42b570:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
ebx=esp;
edi=M32(esp,24);
ebx=ebx-0x18u;
eax=M32(esp,28);
ebx=ebx&0xfffffff0u;
edx=M32(esp,32);
ebp=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42b8f2;}
L42b598:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 a=esp,b=ebx;esp=b;ebx=a;}
x7=MV(ebp,0);
ecx=M32(edx,240);
ebp=edx;
M32(esp,16)=ebx;
ebx=ecx;
if((fa==fb)){goto L42b650;}
L42b5b7:;
x2=x7;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42b625;}
L42b5c3:;
eax=eax-0x10u;
goto L42b5d0;
L42b5d0:;
x7=MV(esi,0);
esi=(esi+16);
x0=MV(edx,0);
x1=MV(edx,16);
x7=S_xorps(x7,x0);
edx=(edx+32);
x2=S_xorps(x2,x7);
TRAP(0x42b5e6);
L42b625:;
ecx=eax;

rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
ecx=0x10u;
ecx=ecx-eax;
eax=0;

rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
edi=(edi-0x10u);
ecx=ebx;
esi=edi;
edx=ebp;
goto L42b5d0;
L42b650:;
{u32 a=eax,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L42b701;}
L42b659:;
MV(esp,0)=x7;
eax=eax-0x50u;
goto L42b67a;
L42b67a:;
x2=MV(esi,0);
x3=MV(esi,16);
x4=MV(esi,32);
x5=MV(esi,48);
x6=MV(esi,64);
x7=MV(esi,80);
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42b69c)g_esp=esp;f_429220(ecx,edx);esp=RG(esp);
TRAP(0x42b69c);
L42b701:;
x2=MV(esi,0);
x6=x2;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L42b7a0;}
L42b710:;
x3=MV(esi,16);
x5=x3;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L42b7e0;}
L42b720:;
x4=MV(esi,32);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L42b810;}
L42b72d:;
x5=MV(esi,48);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L42b840;}
L42b73a:;
x6=MV(esi,64);
MV(esp,0)=x7;
x2=MV(esi,0);
x7=(V){0,0,0,0};
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42b74d)g_esp=esp;f_429220(ecx,edx);esp=RG(esp);
TRAP(0x42b74d);
L42b7a0:;
x0=MV(edx,0);
x1=MV(edx,16);
edx=(edx+32);
x2=S_xorps(x2,x0);
TRAP(0x42b7ad);
L42b7e0:;
g_x2=x2;g_x3=x3;CP(0x42b7e5)g_esp=esp;f_428ec0(ecx,edx);esp=RG(esp);
TRAP(0x42b7e5);
L42b810:;
g_x2=x2;g_x3=x3;g_x4=x4;CP(0x42b815)g_esp=esp;f_428fa0(ecx,edx);esp=RG(esp);
TRAP(0x42b815);
L42b840:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x42b845)g_esp=esp;f_4290b0(ecx,edx);esp=RG(esp);
TRAP(0x42b845);
L42b8f2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42b900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L42b900:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42be20;}
L42b90a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42be20;}
L42b912:;
esp-=4;M32(esp,0)=0x42b917u;
ebx=M32(esp,0);esp+=4;
ebx=(ebx+1513);
ebp=(0x433af70u);
x0=MV(eax,0);
x4=(V){0,0,0,0};
ebp=M32(ebp,4);
edx=(edx+16);
ebp=ebp&0x10000800u;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42bc60;}
L42b942:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42baf0;}
L42b94e:;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42be28;}
L42b95a:;






{u32 a=ebp,b=0x10000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42ba10;}
L42b96c:;
ecx=0x9u;
MV(edx-0x10u,0)=x0;
TRAP(0x42b975);
L42ba10:;
x5=MV(ebx,0);
ecx=0x8u;
x4=MV(ebx,32);
x2=x0;
MV(edx-0x10u,0)=x0;
x0=S_pshufb(x0,x5);
TRAP(0x42ba2c);
L42baf0:;
x2=v_q(M64(eax,16));
{u32 a=ebp,b=0x10000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42bbe0;}
L42bb01:;
ecx=0xbu;
MV(edx-0x10u,0)=x0;
TRAP(0x42bb0a);
L42bbe0:;
x5=MV(ebx,16);
x4=MV(ebx,32);
ecx=0x8u;
MV(edx-0x10u,0)=x0;
M64(edx,0)=v_lo64(x2);
x1=x2;
x2=S_pshufb(x2,x5);
TRAP(0x42bc01);
L42bc60:;
x2=MV(eax,16);
edx=(edx+16);
{u32 a=ebp,b=0x10000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42bd60;}
L42bc73:;
ecx=0xdu;
MV(edx-0x20u,0)=x0;
MV(edx-0x10u,0)=x2;
TRAP(0x42bc80);
L42bd60:;
x5=MV(ebx,0);
x4=MV(ebx,32);
ecx=0x7u;
MV(edx-0x20u,0)=x0;
x1=x2;
MV(edx-0x10u,0)=x2;
x2=S_pshufb(x2,x5);
TRAP(0x42bd81);
L42be20:;
eax=0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L42be28:;
x0=(V){0,0,0,0};
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_42be40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L42be40:;
eax=M32(esp,4);
ecx=M32(esp,8);
edx=M32(esp,12);
SG(eax);CP(0x42be51)g_esp=esp;eax=f_42b900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_42be5b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L42be5b:;





g_esp=esp;eax=f_42be60(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_42be60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L42be60:;
eax=M32(esp,4);
ecx=M32(esp,8);
edx=M32(esp,12);
SG(eax);CP(0x42be71)g_esp=esp;eax=f_42b900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42bed1;}
L42be80:;
eax=(edx+ecx+16);
x0=MV(edx,0);
x1=MV(eax,0);
MV(eax,0)=x0;
MV(edx,0)=x1;
edx=(edx+16);
eax=(eax-0x10u);
x0=MV(edx,0);
x1=MV(eax,0);
TRAP(0x42be9c);
L42bed1:;
esp+=4;SG(edx);return eax;
}
u32 f_42c020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L42c020:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,28);
ebx=esp;
esp=esp-0x1cu;
esp=esp&0xffffffc0u;
eax=M32(edi,272);
ecx=(edi-0x7fu);
ecx=ecx-esp;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3c0u;
esp=esp-ecx;
esp=esp+0x4u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(edi+eax);
M32(esp,20)=ebx;
M32(esp,16)=eax;
esp-=4;M32(esp,0)=0x42c05fu;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+4513);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
eax=__builtin_bswap32(eax);
edx=M32(esi,12);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
SG(eax);SG(ebx);SG(ebp);SG(edi);CP(0x42c07e)g_esp=esp;eax=f_42c0a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esp=M32(esp,20);
eax=__builtin_bswap32(eax);
esi=M32(esp,24);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
M32(esi,12)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42c0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L42c0a0:;
eax=eax^M32(edi,0);
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);
esi=M32(edi,16);
M32(esp,4)=eax;
M32(esp,8)=ebx;
M32(esp,12)=ecx;
M32(esp,16)=edx;


L42c0c0:;
eax=eax^esi;
ebx=ebx^M32(edi,20);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,24);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,28);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,32);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
eax=eax^esi;
ebx=ebx^M32(edi,36);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,40);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,44);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,48);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
eax=eax^esi;
ebx=ebx^M32(edi,52);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,56);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,60);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,64);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
edi=edi+0x40u;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42c398;}
L42c35b:;
esi=esi&eax;
edx=M32(esp,16);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
ebx=ebx^esi;
ecx=ecx|M32(edi,12);
M32(esp,8)=ebx;
ecx=ecx^M32(esp,12);
esi=M32(edi,4);
M32(esp,12)=ecx;
esi=esi|ebx;
ecx=ecx&M32(edi,8);
eax=eax^esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,4)=eax;
edx=edx^ecx;
esi=M32(edi,16);
M32(esp,16)=edx;
goto L42c0c0;
L42c398:;
ecx=eax;
edx=ebx;
eax=M32(esp,12);
ebx=M32(esp,16);
eax=eax^esi;
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);
esp+=4;SG(ecx);SG(edx);SG(ebx);return eax;
}
u32 f_42c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L42c450:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,28);
ebx=esp;
esp=esp-0x1cu;
esp=esp&0xffffffc0u;
eax=M32(edi,272);
ecx=(edi-0x7fu);
ecx=ecx-esp;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3c0u;
esp=esp-ecx;
esp=esp+0x4u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=edi;
edi=(edi+eax);
M32(esp,20)=ebx;
esp-=4;M32(esp,0)=0x42c48fu;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+3441);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
eax=__builtin_bswap32(eax);
edx=M32(esi,12);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
SG(eax);SG(ebx);SG(ebp);SG(edi);CP(0x42c4ae)g_esp=esp;eax=f_42c4d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esp=M32(esp,20);
eax=__builtin_bswap32(eax);
esi=M32(esp,24);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
M32(esi,12)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42c4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L42c4d0:;
eax=eax^M32(edi,0);
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);
esi=M32(edi-0x8u,0);
M32(esp,4)=eax;
M32(esp,8)=ebx;
M32(esp,12)=ecx;
M32(esp,16)=edx;


L42c4f0:;
eax=eax^esi;
ebx=ebx^M32(edi-0x4u,0);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi-0x10u,0);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi-0xcu,0);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi-0x18u,0);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
eax=eax^esi;
ebx=ebx^M32(edi-0x14u,0);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi-0x20u,0);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi-0x1cu,0);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi-0x28u,0);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
eax=eax^esi;
ebx=ebx^M32(edi-0x24u,0);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,16);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,12);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi-0x30u,0);
edx=edx^ecx;
M32(esp,16)=edx;
ecx=ecx^ebx;
M32(esp,12)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi-0x2cu,0);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,8);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,4);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi-0x38u,0);
ebx=ebx^eax;
M32(esp,8)=ebx;
eax=eax^edx;
M32(esp,4)=eax;
edi=edi-0x40u;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42c7c8;}
L42c78b:;
esi=esi&eax;
edx=M32(esp,16);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
ebx=ebx^esi;
ecx=ecx|M32(edi,4);
M32(esp,8)=ebx;
ecx=ecx^M32(esp,12);
esi=M32(edi,12);
M32(esp,12)=ecx;
esi=esi|ebx;
ecx=ecx&M32(edi,0);
eax=eax^esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,4)=eax;
edx=edx^ecx;
esi=M32(edi-0x8u,0);
M32(esp,16)=edx;
goto L42c4f0;
L42c7c8:;
ecx=eax;
edx=ebx;
eax=M32(esp,12);
ebx=M32(esp,16);
ecx=ecx^esi;
edx=edx^M32(edi,12);
eax=eax^M32(edi,0);
ebx=ebx^M32(edi,4);
esp+=4;SG(ecx);SG(edx);SG(ebx);return eax;
}
u32 f_42c7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L42c7e0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x10u;
ebp=M32(esp,36);
esi=M32(esp,40);
edi=M32(esp,44);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
{u32 a=ebp,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42c864;}
L42c81d:;
eax=M32(esi,16);
ebx=M32(esi,20);
{u32 a=ebp,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42c83c;}
L42c82f:;
ecx=M32(esi,24);
edx=M32(esi,28);
goto L42c844;
L42c83c:;
ecx=eax;
edx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=edx;u32 r=~a;edx=r;}
L42c844:;
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(edi,32)=eax;
M32(edi,36)=ebx;
M32(edi,40)=ecx;
M32(edi,44)=edx;
eax=eax^M32(edi,0);
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);

L42c864:;
esp-=4;M32(esp,0)=0x42c869u;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+2455);
edi=(ebp-0x40u);
esi=M32(edi,0);
M32(esp,0)=eax;
M32(esp,4)=ebx;
M32(esp,8)=ecx;
M32(esp,12)=edx;
eax=eax^esi;
ebx=ebx^M32(edi,4);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,12);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,8);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,8);
edx=edx^ecx;
M32(esp,12)=edx;
ecx=ecx^ebx;
M32(esp,8)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,12);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,4);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,0);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,16);
ebx=ebx^eax;
M32(esp,4)=ebx;
eax=eax^edx;
M32(esp,0)=eax;
ecx=M32(esp,8);
edx=M32(esp,12);
esi=M32(esp,44);
eax=eax^M32(esi,0);
ebx=ebx^M32(esi,4);
ecx=ecx^M32(esi,8);
edx=edx^M32(esi,12);
esi=M32(edi,16);
M32(esp,0)=eax;
M32(esp,4)=ebx;
M32(esp,8)=ecx;
M32(esp,12)=edx;
eax=eax^esi;
ebx=ebx^M32(edi,20);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,12);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,8);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,24);
edx=edx^ecx;
M32(esp,12)=edx;
ecx=ecx^ebx;
M32(esp,8)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,28);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,4);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,0);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,32);
ebx=ebx^eax;
M32(esp,4)=ebx;
eax=eax^edx;
M32(esp,0)=eax;
ecx=M32(esp,8);
edx=M32(esp,12);
esi=M32(esp,36);
{u32 a=esi,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42cd10;}
L42ca75:;
edi=M32(esp,44);
edi=(edi+128);
M32(edi-0x70u,0)=eax;
M32(edi-0x6cu,0)=ebx;
M32(edi-0x68u,0)=ecx;
M32(edi-0x64u,0)=edx;
ebp=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x50u,0)=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x4cu,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi-0x48u,0)=ecx;
M32(edi-0x44u,0)=edx;
ebp=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x40u,0)=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x3cu,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi-0x38u,0)=ecx;
M32(edi-0x34u,0)=edx;
ebp=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x20u,0)=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x1cu,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
ebp=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x10u,0)=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0xcu,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi-0x8u,0)=ecx;
M32(edi-0x4u,0)=edx;
ebp=ebx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,32)=ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=30;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,36)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,40)=edx;
M32(edi,44)=eax;
ebp=ebx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,64)=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,68)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,72)=edx;
M32(edi,76)=eax;
ebx=M32(edi-0x80u,0);
ecx=M32(edi-0x7cu,0);
edx=M32(edi-0x78u,0);
eax=M32(edi-0x74u,0);
ebp=ebx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi-0x60u,0)=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x5cu,0)=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi-0x58u,0)=edx;
M32(edi-0x54u,0)=eax;
ebp=ebx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi-0x30u,0)=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x2cu,0)=ecx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi-0x28u,0)=edx;
M32(edi-0x24u,0)=eax;
ebp=ebx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi-0x18u,0)=edx;
M32(edi-0x14u,0)=eax;
ebp=ebx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,0)=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,4)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,8)=edx;
M32(edi,12)=eax;
ebp=ebx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,16)=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,20)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,24)=edx;
M32(edi,28)=eax;
ebp=ebx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,48)=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,52)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,56)=edx;
M32(edi,60)=eax;
eax=0x3u;
goto L42d14c;
L42cd10:;
esi=M32(esp,44);
M32(esi,48)=eax;
M32(esi,52)=ebx;
M32(esi,56)=ecx;
M32(esi,60)=edx;
eax=eax^M32(esi,32);
ebx=ebx^M32(esi,36);
ecx=ecx^M32(esi,40);
edx=edx^M32(esi,44);
esi=M32(edi,32);
M32(esp,0)=eax;
M32(esp,4)=ebx;
M32(esp,8)=ecx;
M32(esp,12)=edx;
eax=eax^esi;
ebx=ebx^M32(edi,36);
esi=(u8)(eax>>8);
edx=M32(ebp+esi*8,2052);
esi=(u8)eax;
edx=edx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)ebx;
ecx=M32(ebp+esi*8,0);
esi=(u8)(eax>>8);
edx=edx^M32(ebp+esi*8,0);
esi=(u8)(ebx>>8);
ecx=ecx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(u8)eax;
edx=edx^M32(ebp+eax*8,2048);
esi=(u8)(ebx>>8);
eax=M32(esp,12);
ecx=ecx^edx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx^M32(ebp+esi*8,2048);
esi=(u8)ebx;
ebx=M32(esp,8);
edx=edx^eax;
ecx=ecx^M32(ebp+esi*8,2052);
esi=M32(edi,40);
edx=edx^ecx;
M32(esp,12)=edx;
ecx=ecx^ebx;
M32(esp,8)=ecx;
ecx=ecx^esi;
edx=edx^M32(edi,44);
esi=(u8)(ecx>>8);
ebx=M32(ebp+esi*8,2052);
esi=(u8)ecx;
ebx=ebx^M32(ebp+esi*8,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)edx;
eax=M32(ebp+esi*8,0);
esi=(u8)(ecx>>8);
ebx=ebx^M32(ebp+esi*8,0);
esi=(u8)(edx>>8);
eax=eax^M32(ebp+esi*8,4);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ebp+ecx*8,2048);
esi=(u8)(edx>>8);
ecx=M32(esp,4);
eax=eax^ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp+esi*8,2048);
esi=(u8)edx;
edx=M32(esp,0);
ebx=ebx^ecx;
eax=eax^M32(ebp+esi*8,2052);
esi=M32(edi,48);
ebx=ebx^eax;
M32(esp,4)=ebx;
eax=eax^edx;
M32(esp,0)=eax;
ecx=M32(esp,8);
edx=M32(esp,12);
edi=M32(esp,44);
edi=(edi+128);
M32(edi-0x70u,0)=eax;
M32(edi-0x6cu,0)=ebx;
M32(edi-0x68u,0)=ecx;
M32(edi-0x64u,0)=edx;
ebp=eax;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x30u,0)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x2cu,0)=ebx;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi-0x28u,0)=ecx;
M32(edi-0x24u,0)=edx;
ebp=eax;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,32)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,36)=ebx;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi,40)=ecx;
M32(edi,44)=edx;
ebp=ebx;
{u32 n=19;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=19;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,128)=ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=13;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,132)=ecx;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,136)=edx;
M32(edi,140)=eax;
ebx=M32(edi-0x60u,0);
ecx=M32(edi-0x5cu,0);
edx=M32(edi-0x58u,0);
eax=M32(edi-0x54u,0);
ebp=ebx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi-0x60u,0)=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x5cu,0)=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi-0x58u,0)=edx;
M32(edi-0x54u,0)=eax;
ebp=ebx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi-0x40u,0)=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x3cu,0)=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi-0x38u,0)=edx;
M32(edi-0x34u,0)=eax;
ebp=ebx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,16)=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,20)=ecx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,24)=edx;
M32(edi,28)=eax;
ebp=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
esi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,80)=ecx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
{u32 n=30;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,84)=edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
ebx=ebx|ebp;
M32(edi,88)=eax;
M32(edi,92)=ebx;
ecx=M32(edi-0x50u,0);
edx=M32(edi-0x4cu,0);
eax=M32(edi-0x48u,0);
ebx=M32(edi-0x44u,0);
ebp=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
esi=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi-0x50u,0)=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x4cu,0)=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
ebx=ebx|ebp;
M32(edi-0x48u,0)=eax;
M32(edi-0x44u,0)=ebx;
ebp=ecx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=30;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
esi=eax;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi-0x10u,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
{u32 n=2;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0xcu,0)=edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
ebx=ebx|ebp;
M32(edi-0x8u,0)=eax;
M32(edi-0x4u,0)=ebx;
M32(edi,64)=edx;
M32(edi,68)=eax;
M32(edi,72)=ebx;
M32(edi,76)=ecx;
ebp=edx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
esi=ebx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,96)=edx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,100)=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
ecx=ecx|ebp;
M32(edi,104)=ebx;
M32(edi,108)=ecx;
edx=M32(edi-0x80u,0);
eax=M32(edi-0x7cu,0);
ebx=M32(edi-0x78u,0);
ecx=M32(edi-0x74u,0);
ebp=eax;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=19;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi-0x20u,0)=eax;
{u32 n=19;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=19;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=19;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi-0x1cu,0)=ebx;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi-0x18u,0)=ecx;
M32(edi-0x14u,0)=edx;
ebp=eax;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,0)=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,4)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi,8)=ecx;
M32(edi,12)=edx;
ebp=eax;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|esi;
esi=ecx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,48)=eax;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=edx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,52)=ebx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
edx=edx|ebp;
M32(edi,56)=ecx;
M32(edi,60)=edx;
ebp=ebx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=ecx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|esi;
esi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,112)=ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|esi;
{u32 n=30;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
esi=eax;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi,116)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|esi;
eax=eax|ebp;
M32(edi,120)=edx;
M32(edi,124)=eax;
eax=0x4u;
L42d14c:;
edx=(edi+144);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_42d160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L42d160:;
esp-=4;M32(esp,0)=ebx;
ecx=M32(esp,8);
ebx=M32(esp,12);
edx=M32(esp,16);
eax=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42d1bc;}
L42d17a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42d1bc;}
L42d182:;
eax=0xfffffffeu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42d1ac;}
L42d193:;
{u32 a=ebx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42d1ac;}
L42d19f:;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42d1bc;}
L42d1ab:;

L42d1ac:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x42d1b4)g_esp=esp;eax=f_42c7e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(edx,0)=eax;
eax=0;

L42d1bc:;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_42e200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L42e200:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(esp,28);
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L42e350;}
L42e211:;
esp-=4;M32(esp,0)=(g_efl&~0x8d5u)|0x202|((ca<cb)?1:0)|(parity((u8)(fa-fb))?4:0)|((fa==fb)?64:0)|(((i32)(fa-fb)<0)?128:0)|(((i32)((fa^fb)&(fa^(fa-fb)))<0)?2048:0);
df=0;
eax=M32(esp,24);
ebx=M32(esp,28);
edx=M32(esp,36);
ebp=M32(esp,40);
esi=(esp-0x40u);
esi=esi&0xffffffc0u;
edi=(edx-0x7fu);
edi=edi-esi;
{u32 a=edi;u32 r=0-a;edi=r;}
edi=edi&0x3c0u;
esi=esi-edi;
edi=M32(esp,44);
{u32 a=esi,b=esp;esi=b;esp=a;}
esp=esp+0x4u;
M32(esp,20)=esi;
M32(esp,24)=eax;
M32(esp,28)=ebx;
M32(esp,32)=ecx;
M32(esp,36)=edx;
M32(esp,40)=ebp;
esp-=4;M32(esp,0)=0x42e25fu;
ebp=M32(esp,0);esp+=4;
ebp=(ebp-0x105fu);
esi=0x20u;

L42e26c:;
eax=M32(ebp,0);
ebx=M32(ebp,32);
ecx=M32(ebp,64);
edx=M32(ebp,96);
ebp=(ebp+128);
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L42e26c;}
L42e285:;
eax=M32(esp,36);
ebp=ebp-0x1000u;
esi=M32(esp,24);
edx=M32(eax,272);
{u32 a=edi,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42e3a0;}
L42e2a2:;
ecx=M32(esp,32);
edi=M32(esp,40);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=(eax+edx);
M32(esp,16)=edx;
{u32 a=ecx,b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42e358;}
L42e2c0:;
eax=M32(edi,0);
ebx=M32(edi,4);



L42e2c8:;
ecx=M32(edi,8);
edx=M32(edi,12);
eax=eax^M32(esi,0);
ebx=ebx^M32(esi,4);
ecx=ecx^M32(esi,8);
eax=__builtin_bswap32(eax);
edx=edx^M32(esi,12);
ebx=__builtin_bswap32(ebx);
edi=M32(esp,36);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
SG(eax);SG(ebx);SG(ebp);SG(edi);CP(0x42e2ea)g_esp=esp;eax=f_42c0a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=M32(esp,24);
edi=M32(esp,28);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
M32(edi,0)=eax;
edx=__builtin_bswap32(edx);
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
ecx=M32(esp,32);
esi=(esi+16);
M32(esp,24)=esi;
edx=(edi+16);
M32(esp,28)=edx;
ecx=ecx-0x10u;
{u32 a=ecx,b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
M32(esp,32)=ecx;
if(!((i32)fr==0)){goto L42e2c8;}
L42e32a:;
{u32 a=ecx,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42e358;}
L42e336:;
esi=M32(esp,40);
ecx=M32(edi,8);
edx=M32(edi,12);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
M32(esi,12)=edx;
esp=M32(esp,20);
g_efl=M32(esp,0);esp+=4;
L42e350:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L42e358:;
eax=edi;
edi=M32(esp,28);
esp-=4;M32(esp,0)=eax;
ebx=0x10u;
ebx=ebx-ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42e379;}
L42e36e:;



rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
goto L42e37c;
L42e379:;
edi=(edi+ecx);
L42e37c:;
ecx=ebx;
eax=0;

rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,28);
eax=M32(edi,0);
ebx=M32(edi,4);
M32(esp,32)=0x10u;
goto L42e2c8;
L42e3a0:;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=(eax+edx);
M32(esp,16)=eax;
M32(esp,36)=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42e47c;}
L42e3b8:;
edi=M32(esp,40);
M32(esp,44)=edi;
L42e3c0:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
eax=__builtin_bswap32(eax);
edx=M32(esi,12);
ebx=__builtin_bswap32(ebx);
edi=M32(esp,36);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
SG(eax);SG(ebx);SG(ebp);SG(edi);CP(0x42e3dc)g_esp=esp;eax=f_42c4d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
edi=M32(esp,44);
esi=M32(esp,32);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
eax=eax^M32(edi,0);
edx=__builtin_bswap32(edx);
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42e454;}
L42e400:;
M32(esp,32)=esi;
esi=M32(esp,24);
edi=M32(esp,28);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
M32(esp,44)=esi;
esi=(esi+16);
M32(esp,24)=esi;
edi=(edi+16);
M32(esp,28)=edi;
if((fa!=fb)){goto L42e3c0;}
L42e42f:;
edi=M32(esp,44);
L42e433:;
esi=M32(esp,40);
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
M32(esi,12)=edx;
goto L42e530;
L42e454:;
edi=(esp+44);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
ecx=(esi+16);
esi=edi;
edi=M32(esp,28);

rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
edi=M32(esp,24);
goto L42e433;
L42e47c:;
edi=(esp+44);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
eax=__builtin_bswap32(eax);
M32(edi,12)=edx;
ebx=__builtin_bswap32(ebx);
edi=M32(esp,36);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
SG(eax);SG(ebx);SG(ebp);SG(edi);CP(0x42e4a7)g_esp=esp;eax=f_42c4d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
edi=M32(esp,40);
esi=M32(esp,28);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
eax=eax^M32(edi,0);
edx=__builtin_bswap32(edx);
ebx=ebx^M32(edi,4);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,12);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
M32(esi,12)=edx;
esi=(esi+16);
M32(esp,28)=esi;
esi=(esp+44);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
esi=M32(esp,24);
esi=(esi+16);
M32(esp,24)=esi;
ecx=M32(esp,32);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42e518;}
L42e506:;
M32(esp,32)=ecx;
if((fa!=fb)){goto L42e47c;}
L42e510:;
goto L42e530;
L42e518:;
edi=M32(esp,28);
esi=(esp+44);
edi=(edi+ecx);
esi=(esi+ecx+16);
{u32 a=ecx;u32 r=0-a;ecx=r;}

rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;



L42e530:;
esp=M32(esp,20);
g_efl=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_42e580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L42e580:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42ea6e;}
L42e590:;
esp-=4;M32(esp,0)=0x42e595u;
eax=M32(esp,0);esp+=4;
ebp=(0x433af70u);
{u32 a=M32(ebp,0),b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42e5bb;}
L42e5a9:;
{u32 a=M32(ebp,4),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42e5bb;}
L42e5b6:;
goto L42ea84;
L42e5bb:;
esi=M32(esp,32);
edi=M32(esp,36);
esp=esp-0x84u;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(esp,80)=eax;
M32(esp,84)=ebx;
M32(esp,88)=ecx;
M32(esp,92)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(esp,96)=eax;
M32(esp,100)=ebx;
M32(esp,104)=ecx;
M32(esp,108)=edx;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
eax=eax-0x1u;
M32(esp,112)=eax;
M32(esp,116)=ebx;
M32(esp,120)=ecx;
M32(esp,124)=edx;
goto L42e645;
L42e630:;
M32(esp,156)=ebx;
M32(esp,152)=eax;
M32(esp,160)=ecx;
L42e645:;
eax=0x61707865u;
M32(esp,4)=0x3320646eu;
M32(esp,8)=0x79622d32u;
M32(esp,12)=0x6b206574u;
ebx=M32(esp,84);
ebp=M32(esp,88);
ecx=M32(esp,104);
esi=M32(esp,108);
edx=M32(esp,116);
edi=M32(esp,120);
M32(esp,20)=ebx;
M32(esp,24)=ebp;
M32(esp,40)=ecx;
M32(esp,44)=esi;
M32(esp,52)=edx;
M32(esp,56)=edi;
ebx=M32(esp,92);
edi=M32(esp,124);
edx=M32(esp,112);
ebp=M32(esp,80);
ecx=M32(esp,96);
esi=M32(esp,100);
edx=edx+0x1u;
M32(esp,28)=ebx;
M32(esp,60)=edi;
M32(esp,112)=edx;
ebx=0xau;
goto L42e6d0;
L42e6d0:;
eax=eax+ebp;
M32(esp,128)=ebx;
ebx=ebp;
edx=edx^eax;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx^ecx;
edi=M32(esp,52);
{u32 n=12;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=M32(esp,20);
eax=eax+ebx;
edx=edx^eax;
M32(esp,0)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M32(esp,4);
ecx=ecx+edx;
M32(esp,48)=edx;
ebx=ebx^ecx;
eax=eax+ebp;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^eax;
M32(esp,32)=ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,16)=ebx;
esi=esi+edi;
ecx=M32(esp,40);
ebp=ebp^esi;
edx=M32(esp,56);
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=M32(esp,24);
eax=eax+ebp;
edi=edi^eax;
M32(esp,4)=eax;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(esp,8);
esi=esi+edi;
M32(esp,52)=edi;
ebp=ebp^esi;
eax=eax+ebx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^eax;
M32(esp,36)=esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,20)=ebp;
ecx=ecx+edx;
esi=M32(esp,44);
ebx=ebx^ecx;
edi=M32(esp,60);
{u32 n=12;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=M32(esp,28);
eax=eax+ebx;
edx=edx^eax;
M32(esp,8)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M32(esp,12);
ecx=ecx+edx;
M32(esp,56)=edx;
ebx=ebx^ecx;
eax=eax+ebp;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^eax;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,24)=ebx;
esi=esi+edi;
ebp=ebp^esi;
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=M32(esp,20);
eax=eax+ebp;
edi=edi^eax;
M32(esp,12)=eax;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(esp,0);
esi=esi+edi;
edx=edi;
ebp=ebp^esi;
eax=eax+ebx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^eax;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,28)=ebp;
ecx=ecx+edx;
ebx=ebx^ecx;
edi=M32(esp,48);
{u32 n=12;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=M32(esp,24);
eax=eax+ebx;
edx=edx^eax;
M32(esp,0)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M32(esp,4);
ecx=ecx+edx;
M32(esp,60)=edx;
ebx=ebx^ecx;
eax=eax+ebp;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^eax;
M32(esp,40)=ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,20)=ebx;
esi=esi+edi;
ecx=M32(esp,32);
ebp=ebp^esi;
edx=M32(esp,52);
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=M32(esp,28);
eax=eax+ebp;
edi=edi^eax;
M32(esp,4)=eax;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(esp,8);
esi=esi+edi;
M32(esp,48)=edi;
ebp=ebp^esi;
eax=eax+ebx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^eax;
M32(esp,44)=esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,24)=ebp;
ecx=ecx+edx;
esi=M32(esp,36);
ebx=ebx^ecx;
edi=M32(esp,56);
{u32 n=12;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=M32(esp,16);
eax=eax+ebx;
edx=edx^eax;
M32(esp,8)=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M32(esp,12);
ecx=ecx+edx;
M32(esp,52)=edx;
ebx=ebx^ecx;
eax=eax+ebp;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^eax;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,28)=ebx;
esi=esi+edi;
ebp=ebp^esi;
edx=M32(esp,48);
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=M32(esp,128);
eax=eax+ebp;
edi=edi^eax;
M32(esp,12)=eax;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(esp,0);
esi=esi+edi;
M32(esp,56)=edi;
ebp=ebp^esi;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L42e6d0;}
L42e895:;
ebx=M32(esp,160);
eax=eax+0x61707865u;
ebp=ebp+M32(esp,80);
ecx=ecx+M32(esp,96);
esi=esi+M32(esp,100);
{u32 a=ebx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42e9a1;}
L42e8b6:;
ebx=M32(esp,156);
edx=edx+M32(esp,112);
edi=edi+M32(esp,120);
eax=eax^M32(ebx,0);
ebp=ebp^M32(ebx,16);
M32(esp,0)=eax;
eax=M32(esp,152);
ecx=ecx^M32(ebx,32);
esi=esi^M32(ebx,36);
edx=edx^M32(ebx,48);
edi=edi^M32(ebx,56);
M32(eax,16)=ebp;
M32(eax,32)=ecx;
M32(eax,36)=esi;
M32(eax,48)=edx;
M32(eax,56)=edi;
ebp=M32(esp,4);
ecx=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,20);
edi=M32(esp,24);
ebp=ebp+0x3320646eu;
ecx=ecx+0x79622d32u;
esi=esi+0x6b206574u;
edx=edx+M32(esp,84);
edi=edi+M32(esp,88);
ebp=ebp^M32(ebx,4);
ecx=ecx^M32(ebx,8);
esi=esi^M32(ebx,12);
edx=edx^M32(ebx,20);
edi=edi^M32(ebx,24);
M32(eax,4)=ebp;
M32(eax,8)=ecx;
M32(eax,12)=esi;
M32(eax,20)=edx;
M32(eax,24)=edi;
ebp=M32(esp,28);
ecx=M32(esp,40);
esi=M32(esp,44);
edx=M32(esp,52);
edi=M32(esp,60);
ebp=ebp+M32(esp,92);
ecx=ecx+M32(esp,104);
esi=esi+M32(esp,108);
edx=edx+M32(esp,116);
edi=edi+M32(esp,124);
ebp=ebp^M32(ebx,28);
ecx=ecx^M32(ebx,40);
esi=esi^M32(ebx,44);
edx=edx^M32(ebx,52);
edi=edi^M32(ebx,60);
ebx=(ebx+64);
M32(eax,28)=ebp;
ebp=M32(esp,0);
M32(eax,40)=ecx;
ecx=M32(esp,160);
M32(eax,44)=esi;
M32(eax,52)=edx;
M32(eax,60)=edi;
M32(eax,0)=ebp;
eax=(eax+64);
{u32 b=0x40u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L42e630;}
L42e99c:;
goto L42ea68;
L42e9a1:;
edx=edx+M32(esp,112);
edi=edi+M32(esp,120);
M32(esp,0)=eax;
M32(esp,16)=ebp;
M32(esp,32)=ecx;
M32(esp,36)=esi;
M32(esp,48)=edx;
M32(esp,56)=edi;
ebp=M32(esp,4);
ecx=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,20);
edi=M32(esp,24);
ebp=ebp+0x3320646eu;
ecx=ecx+0x79622d32u;
esi=esi+0x6b206574u;
edx=edx+M32(esp,84);
edi=edi+M32(esp,88);
M32(esp,4)=ebp;
M32(esp,8)=ecx;
M32(esp,12)=esi;
M32(esp,20)=edx;
M32(esp,24)=edi;
ebp=M32(esp,28);
ecx=M32(esp,40);
esi=M32(esp,44);
edx=M32(esp,52);
edi=M32(esp,60);
ebp=ebp+M32(esp,92);
ecx=ecx+M32(esp,104);
esi=esi+M32(esp,108);
edx=edx+M32(esp,116);
edi=edi+M32(esp,124);
M32(esp,28)=ebp;
ebp=M32(esp,156);
M32(esp,40)=ecx;
ecx=M32(esp,152);
M32(esp,44)=esi;
esi=0;
M32(esp,52)=edx;
M32(esp,60)=edi;
eax=0;
edx=0;
L42ea52:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ebp,0));
edx=(edx&0xffffff00u)|(u8)(M8(esp+esi,0));
esi=(esi+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(ecx+esi-0x1u,0)=(u8)eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L42ea52;}
L42ea68:;
esp=esp+0x84u;
L42ea6e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L42ea84:;
{u32 a=M32(ebp,4),b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42ed84;}
L42ea91:;
edi=M32(esp,20);
esi=M32(esp,24);
ecx=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
ebp=esp;
esp=esp-0x20cu;
esp=esp&0xffffffc0u;
M32(esp,512)=ebp;
eax=(eax+1835);
x3=MV(ebx,0);
x0=MV(eax,32);
x1=MV(edx,0);
x2=MV(edx,16);
x6=MV(eax,0);
x7=MV(eax,16);
M32(esp,48)=ebp;
MV(esp,0)=x0;
MV(esp,16)=x1;
MV(esp,32)=x2;
MV(esp,48)=x3;
edx=0xau;
goto L42eb30;
L42eb00:;
x3=MV(eax,80);
x0=MV(esp,0);
x1=MV(esp,16);
x2=MV(esp,32);
x3=S_paddd(x3,MV(esp,48));
edx=0xau;
MV(esp,48)=x3;
goto L42eb30;
L42eb30:;
x0=S_paddd(x0,x1);
x3=S_pxor(x3,x0);
x3=S_pshufb(x3,x6);
x2=S_paddd(x2,x3);
x1=S_pxor(x1,x2);
x4=x1;
x1=S_psrld(x1,0x14ull);
x4=S_pslld(x4,0xcull);
x1=S_por(x1,x4);
x0=S_paddd(x0,x1);
x3=S_pxor(x3,x0);
x3=S_pshufb(x3,x7);
x2=S_paddd(x2,x3);
x1=S_pxor(x1,x2);
x4=x1;
x1=S_psrld(x1,0x19ull);
x4=S_pslld(x4,0x7ull);
x1=S_por(x1,x4);
x2=S_pshufd(x2,x2,78);
x1=S_pshufd(x1,x1,57);
x3=S_pshufd(x3,x3,147);

x0=S_paddd(x0,x1);
x3=S_pxor(x3,x0);
x3=S_pshufb(x3,x6);
x2=S_paddd(x2,x3);
x1=S_pxor(x1,x2);
x4=x1;
x1=S_psrld(x1,0x14ull);
x4=S_pslld(x4,0xcull);
x1=S_por(x1,x4);
x0=S_paddd(x0,x1);
x3=S_pxor(x3,x0);
x3=S_pshufb(x3,x7);
x2=S_paddd(x2,x3);
x1=S_pxor(x1,x2);
x4=x1;
x1=S_psrld(x1,0x19ull);
x4=S_pslld(x4,0x7ull);
x1=S_por(x1,x4);
x2=S_pshufd(x2,x2,78);
x1=S_pshufd(x1,x1,147);
x3=S_pshufd(x3,x3,57);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L42eb30;}
L42ebf2:;
x0=S_paddd(x0,MV(esp,0));
x1=S_paddd(x1,MV(esp,16));
x2=S_paddd(x2,MV(esp,32));
x3=S_paddd(x3,MV(esp,48));
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L42ec5c;}
L42ec12:;
x4=MV(esi,0);
x5=MV(esi,16);
x0=S_pxor(x0,x4);
x4=MV(esi,32);
x1=S_pxor(x1,x5);
x5=MV(esi,48);
x2=S_pxor(x2,x4);
x3=S_pxor(x3,x5);
esi=(esi+64);
MV(edi,0)=x0;
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
edi=(edi+64);
{u32 b=0x40u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L42eb00;}
L42ec57:;
goto L42ec8f;
L42ec5c:;
MV(esp,0)=x0;
MV(esp,16)=x1;
MV(esp,32)=x2;
MV(esp,48)=x3;
eax=0;
edx=0;
ebp=0;
L42ec79:;
eax=(eax&0xffffff00u)|(u8)(M8(esp+ebp,0));
edx=(edx&0xffffff00u)|(u8)(M8(esi+ebp,0));
ebp=(ebp+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(edi+ebp-0x1u,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L42ec79;}
L42ec8f:;
esp=M32(esp,512);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L42ed84:;
edi=M32(esp,20);
esi=M32(esp,24);
ecx=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,36);
TRAP(0x42ed98);
}
u32 f_42f600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L42f600:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x42f609u;
ebp=M32(esp,0);esp+=4;
esi=(0x433af70u);
ebp=(ebp+12151);
eax=M32(esi,0);
edx=M32(esi,4);
{u32 a=edx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42f660;}
L42f627:;
ecx=M32(esi,8);
{u32 a=eax,b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L42f660;}
L42f635:;
{u32 a=ecx,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L430580;}
L42f641:;
edx=edx&0x10000000u;
eax=eax&0x40000000u;
eax=eax|edx;
{u32 a=eax,b=0x50000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4316c0;}
L42f659:;
goto L430820;
L42f660:;
ebp=M32(esp,20);
esi=M32(esp,24);
eax=M32(esp,28);
esp=esp-0x4cu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,104)=eax;
edi=M32(ebp,16);
goto L42f680;
L42f680:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esp,0)=eax;
M32(esp,4)=ebx;
M32(esp,8)=ecx;
M32(esp,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esp,16)=eax;
M32(esp,20)=ebx;
M32(esp,24)=ecx;
M32(esp,28)=edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esp,32)=eax;
M32(esp,36)=ebx;
M32(esp,40)=ecx;
M32(esp,44)=edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(esp,48)=eax;
M32(esp,52)=ebx;
M32(esp,56)=ecx;
M32(esp,60)=edx;
M32(esp,100)=esi;
eax=M32(ebp,0);
ebx=M32(ebp,4);
ecx=M32(ebp,8);
edx=M32(ebp,12);
esi=ecx;
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
esi=esi^edx;
ebp=ebp+edi;
edi=M32(esp,0);
esi=esi&ebx;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi^edx;
ebp=(ebp+edi+0x5a827999u);
ebp=ebp+esi;
edi=ebx;
esi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi^ecx;
ebp=ebp+edx;
edx=M32(esp,4);
edi=edi&eax;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
ebp=(ebp+edx+0x5a827999u);
ebp=ebp+edi;
edx=eax;
edi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^ebx;
ebp=ebp+ecx;
ecx=M32(esp,8);
edx=edx&esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edx=edx^ebx;
ebp=(ebp+ecx+0x5a827999u);
ebp=ebp+edx;
ecx=esi;
edx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ecx=ecx^eax;
ebp=ebp+ebx;
ebx=M32(esp,12);
ecx=ecx&edi;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx^eax;
ebp=(ebp+ebx+0x5a827999u);
ebp=ebp+ecx;
ebx=edi;
ecx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=ebx^esi;
ebp=ebp+eax;
eax=M32(esp,16);
ebx=ebx&edx;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx^esi;
ebp=(ebp+eax+0x5a827999u);
ebp=ebp+ebx;
eax=edx;
ebx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
eax=eax^edi;
ebp=ebp+esi;
esi=M32(esp,20);
eax=eax&ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax^edi;
ebp=(ebp+esi+0x5a827999u);
ebp=ebp+eax;
esi=ecx;
eax=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
esi=esi^edx;
ebp=ebp+edi;
edi=M32(esp,24);
esi=esi&ebx;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi^edx;
ebp=(ebp+edi+0x5a827999u);
ebp=ebp+esi;
edi=ebx;
esi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi^ecx;
ebp=ebp+edx;
edx=M32(esp,28);
edi=edi&eax;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
ebp=(ebp+edx+0x5a827999u);
ebp=ebp+edi;
edx=eax;
edi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^ebx;
ebp=ebp+ecx;
ecx=M32(esp,32);
edx=edx&esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edx=edx^ebx;
ebp=(ebp+ecx+0x5a827999u);
ebp=ebp+edx;
ecx=esi;
edx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ecx=ecx^eax;
ebp=ebp+ebx;
ebx=M32(esp,36);
ecx=ecx&edi;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx^eax;
ebp=(ebp+ebx+0x5a827999u);
ebp=ebp+ecx;
ebx=edi;
ecx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=ebx^esi;
ebp=ebp+eax;
eax=M32(esp,40);
ebx=ebx&edx;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx^esi;
ebp=(ebp+eax+0x5a827999u);
ebp=ebp+ebx;
eax=edx;
ebx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
eax=eax^edi;
ebp=ebp+esi;
esi=M32(esp,44);
eax=eax&ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax^edi;
ebp=(ebp+esi+0x5a827999u);
ebp=ebp+eax;
esi=ecx;
eax=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
esi=esi^edx;
ebp=ebp+edi;
edi=M32(esp,48);
esi=esi&ebx;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi^edx;
ebp=(ebp+edi+0x5a827999u);
ebp=ebp+esi;
edi=ebx;
esi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi^ecx;
ebp=ebp+edx;
edx=M32(esp,52);
edi=edi&eax;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
ebp=(ebp+edx+0x5a827999u);
ebp=ebp+edi;
edx=eax;
edi=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edx=edx^ebx;
ebp=ebp+ecx;
ecx=M32(esp,56);
edx=edx&esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edx=edx^ebx;
ebp=(ebp+ecx+0x5a827999u);
ebp=ebp+edx;
ecx=esi;
edx=ebp;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ecx=ecx^eax;
ebp=ebp+ebx;
ebx=M32(esp,60);
ecx=ecx&edi;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx^eax;
ebp=(ebp+ebx+0x5a827999u);
ebx=M32(esp,0);
ecx=ecx+ebp;
ebp=edi;
ebx=ebx^M32(esp,8);
ebp=ebp^esi;
ebx=ebx^M32(esp,32);
ebp=ebp&edx;
ebx=ebx^M32(esp,52);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=ebp^esi;
eax=eax+ebp;
ebp=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(esp,0)=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebx=(ebx+eax+0x5a827999u);
eax=M32(esp,4);
ebx=ebx+ebp;
ebp=edx;
eax=eax^M32(esp,12);
ebp=ebp^edi;
eax=eax^M32(esp,36);
ebp=ebp&ecx;
eax=eax^M32(esp,56);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebp=ebp^edi;
esi=esi+ebp;
ebp=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,4)=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
eax=(eax+esi+0x5a827999u);
esi=M32(esp,8);
eax=eax+ebp;
ebp=ecx;
esi=esi^M32(esp,16);
ebp=ebp^edx;
esi=esi^M32(esp,40);
ebp=ebp&ebx;
esi=esi^M32(esp,60);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp^edx;
edi=edi+ebp;
ebp=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
M32(esp,8)=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
esi=(esi+edi+0x5a827999u);
edi=M32(esp,12);
esi=esi+ebp;
ebp=ebx;
edi=edi^M32(esp,20);
ebp=ebp^ecx;
edi=edi^M32(esp,44);
ebp=ebp&eax;
edi=edi^M32(esp,0);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ebp=ebp^ecx;
edx=edx+ebp;
ebp=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
M32(esp,12)=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5a827999u);
edx=M32(esp,16);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,24);
ebp=ebp^eax;
edx=edx^M32(esp,48);
ebp=ebp^ebx;
edx=edx^M32(esp,4);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,16)=edx;
edx=(edx+ecx+0x6ed9eba1u);
ecx=M32(esp,20);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,28);
ebp=ebp^esi;
ecx=ecx^M32(esp,52);
ebp=ebp^eax;
ecx=ecx^M32(esp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,20)=ecx;
ecx=(ecx+ebx+0x6ed9eba1u);
ebx=M32(esp,24);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,32);
ebp=ebp^edi;
ebx=ebx^M32(esp,56);
ebp=ebp^esi;
ebx=ebx^M32(esp,12);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,24)=ebx;
ebx=(ebx+eax+0x6ed9eba1u);
eax=M32(esp,28);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,36);
ebp=ebp^edx;
eax=eax^M32(esp,60);
ebp=ebp^edi;
eax=eax^M32(esp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,28)=eax;
eax=(eax+esi+0x6ed9eba1u);
esi=M32(esp,32);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,40);
ebp=ebp^ecx;
esi=esi^M32(esp,0);
ebp=ebp^edx;
esi=esi^M32(esp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,32)=esi;
esi=(esi+edi+0x6ed9eba1u);
edi=M32(esp,36);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,44);
ebp=ebp^ebx;
edi=edi^M32(esp,4);
ebp=ebp^ecx;
edi=edi^M32(esp,24);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,36)=edi;
edi=(edi+edx+0x6ed9eba1u);
edx=M32(esp,40);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,48);
ebp=ebp^eax;
edx=edx^M32(esp,8);
ebp=ebp^ebx;
edx=edx^M32(esp,28);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,40)=edx;
edx=(edx+ecx+0x6ed9eba1u);
ecx=M32(esp,44);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,52);
ebp=ebp^esi;
ecx=ecx^M32(esp,12);
ebp=ebp^eax;
ecx=ecx^M32(esp,32);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,44)=ecx;
ecx=(ecx+ebx+0x6ed9eba1u);
ebx=M32(esp,48);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,56);
ebp=ebp^edi;
ebx=ebx^M32(esp,16);
ebp=ebp^esi;
ebx=ebx^M32(esp,36);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,48)=ebx;
ebx=(ebx+eax+0x6ed9eba1u);
eax=M32(esp,52);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,60);
ebp=ebp^edx;
eax=eax^M32(esp,20);
ebp=ebp^edi;
eax=eax^M32(esp,40);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,52)=eax;
eax=(eax+esi+0x6ed9eba1u);
esi=M32(esp,56);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,0);
ebp=ebp^ecx;
esi=esi^M32(esp,24);
ebp=ebp^edx;
esi=esi^M32(esp,44);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,56)=esi;
esi=(esi+edi+0x6ed9eba1u);
edi=M32(esp,60);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,4);
ebp=ebp^ebx;
edi=edi^M32(esp,28);
ebp=ebp^ecx;
edi=edi^M32(esp,48);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,60)=edi;
edi=(edi+edx+0x6ed9eba1u);
edx=M32(esp,0);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,8);
ebp=ebp^eax;
edx=edx^M32(esp,32);
ebp=ebp^ebx;
edx=edx^M32(esp,52);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,0)=edx;
edx=(edx+ecx+0x6ed9eba1u);
ecx=M32(esp,4);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,12);
ebp=ebp^esi;
ecx=ecx^M32(esp,36);
ebp=ebp^eax;
ecx=ecx^M32(esp,56);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,4)=ecx;
ecx=(ecx+ebx+0x6ed9eba1u);
ebx=M32(esp,8);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,16);
ebp=ebp^edi;
ebx=ebx^M32(esp,40);
ebp=ebp^esi;
ebx=ebx^M32(esp,60);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,8)=ebx;
ebx=(ebx+eax+0x6ed9eba1u);
eax=M32(esp,12);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,20);
ebp=ebp^edx;
eax=eax^M32(esp,44);
ebp=ebp^edi;
eax=eax^M32(esp,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,12)=eax;
eax=(eax+esi+0x6ed9eba1u);
esi=M32(esp,16);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,24);
ebp=ebp^ecx;
esi=esi^M32(esp,48);
ebp=ebp^edx;
esi=esi^M32(esp,4);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,16)=esi;
esi=(esi+edi+0x6ed9eba1u);
edi=M32(esp,20);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,28);
ebp=ebp^ebx;
edi=edi^M32(esp,52);
ebp=ebp^ecx;
edi=edi^M32(esp,8);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,20)=edi;
edi=(edi+edx+0x6ed9eba1u);
edx=M32(esp,24);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,32);
ebp=ebp^eax;
edx=edx^M32(esp,56);
ebp=ebp^ebx;
edx=edx^M32(esp,12);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,24)=edx;
edx=(edx+ecx+0x6ed9eba1u);
ecx=M32(esp,28);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,36);
ebp=ebp^esi;
ecx=ecx^M32(esp,60);
ebp=ebp^eax;
ecx=ecx^M32(esp,16);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,28)=ecx;
ecx=(ecx+ebx+0x6ed9eba1u);
ebx=M32(esp,32);
ecx=ecx+ebp;
ebp=edi;
ebx=ebx^M32(esp,40);
ebp=ebp^esi;
ebx=ebx^M32(esp,0);
ebp=ebp&edx;
ebx=ebx^M32(esp,20);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=ebp+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,32)=ebx;
ebx=(ebx+ebp+0x8f1bbcdcu);
ebp=edi;
ebx=ebx+eax;
ebp=ebp&esi;
eax=M32(esp,36);
ebx=ebx+ebp;
ebp=edx;
eax=eax^M32(esp,44);
ebp=ebp^edi;
eax=eax^M32(esp,4);
ebp=ebp&ecx;
eax=eax^M32(esp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebp=ebp+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(esp,36)=eax;
eax=(eax+ebp+0x8f1bbcdcu);
ebp=edx;
eax=eax+esi;
ebp=ebp&edi;
esi=M32(esp,40);
eax=eax+ebp;
ebp=ecx;
esi=esi^M32(esp,48);
ebp=ebp^edx;
esi=esi^M32(esp,8);
ebp=ebp&ebx;
esi=esi^M32(esp,28);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,40)=esi;
esi=(esi+ebp+0x8f1bbcdcu);
ebp=ecx;
esi=esi+edi;
ebp=ebp&edx;
edi=M32(esp,44);
esi=esi+ebp;
ebp=ebx;
edi=edi^M32(esp,52);
ebp=ebp^ecx;
edi=edi^M32(esp,12);
ebp=ebp&eax;
edi=edi^M32(esp,32);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ebp=ebp+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,44)=edi;
edi=(edi+ebp+0x8f1bbcdcu);
ebp=ebx;
edi=edi+edx;
ebp=ebp&ecx;
edx=M32(esp,48);
edi=edi+ebp;
ebp=eax;
edx=edx^M32(esp,56);
ebp=ebp^ebx;
edx=edx^M32(esp,16);
ebp=ebp&esi;
edx=edx^M32(esp,36);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ebp=ebp+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,48)=edx;
edx=(edx+ebp+0x8f1bbcdcu);
ebp=eax;
edx=edx+ecx;
ebp=ebp&ebx;
ecx=M32(esp,52);
edx=edx+ebp;
ebp=esi;
ecx=ecx^M32(esp,60);
ebp=ebp^eax;
ecx=ecx^M32(esp,20);
ebp=ebp&edi;
ecx=ecx^M32(esp,40);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebp=ebp+ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(esp,52)=ecx;
ecx=(ecx+ebp+0x8f1bbcdcu);
ebp=esi;
ecx=ecx+ebx;
ebp=ebp&eax;
ebx=M32(esp,56);
ecx=ecx+ebp;
ebp=edi;
ebx=ebx^M32(esp,0);
ebp=ebp^esi;
ebx=ebx^M32(esp,24);
ebp=ebp&edx;
ebx=ebx^M32(esp,44);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=ebp+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,56)=ebx;
ebx=(ebx+ebp+0x8f1bbcdcu);
ebp=edi;
ebx=ebx+eax;
ebp=ebp&esi;
eax=M32(esp,60);
ebx=ebx+ebp;
ebp=edx;
eax=eax^M32(esp,4);
ebp=ebp^edi;
eax=eax^M32(esp,28);
ebp=ebp&ecx;
eax=eax^M32(esp,48);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebp=ebp+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(esp,60)=eax;
eax=(eax+ebp+0x8f1bbcdcu);
ebp=edx;
eax=eax+esi;
ebp=ebp&edi;
esi=M32(esp,0);
eax=eax+ebp;
ebp=ecx;
esi=esi^M32(esp,8);
ebp=ebp^edx;
esi=esi^M32(esp,32);
ebp=ebp&ebx;
esi=esi^M32(esp,52);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,0)=esi;
esi=(esi+ebp+0x8f1bbcdcu);
ebp=ecx;
esi=esi+edi;
ebp=ebp&edx;
edi=M32(esp,4);
esi=esi+ebp;
ebp=ebx;
edi=edi^M32(esp,12);
ebp=ebp^ecx;
edi=edi^M32(esp,36);
ebp=ebp&eax;
edi=edi^M32(esp,56);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ebp=ebp+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,4)=edi;
edi=(edi+ebp+0x8f1bbcdcu);
ebp=ebx;
edi=edi+edx;
ebp=ebp&ecx;
edx=M32(esp,8);
edi=edi+ebp;
ebp=eax;
edx=edx^M32(esp,16);
ebp=ebp^ebx;
edx=edx^M32(esp,40);
ebp=ebp&esi;
edx=edx^M32(esp,60);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ebp=ebp+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,8)=edx;
edx=(edx+ebp+0x8f1bbcdcu);
ebp=eax;
edx=edx+ecx;
ebp=ebp&ebx;
ecx=M32(esp,12);
edx=edx+ebp;
ebp=esi;
ecx=ecx^M32(esp,20);
ebp=ebp^eax;
ecx=ecx^M32(esp,44);
ebp=ebp&edi;
ecx=ecx^M32(esp,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebp=ebp+ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(esp,12)=ecx;
ecx=(ecx+ebp+0x8f1bbcdcu);
ebp=esi;
ecx=ecx+ebx;
ebp=ebp&eax;
ebx=M32(esp,16);
ecx=ecx+ebp;
ebp=edi;
ebx=ebx^M32(esp,24);
ebp=ebp^esi;
ebx=ebx^M32(esp,48);
ebp=ebp&edx;
ebx=ebx^M32(esp,4);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=ebp+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,16)=ebx;
ebx=(ebx+ebp+0x8f1bbcdcu);
ebp=edi;
ebx=ebx+eax;
ebp=ebp&esi;
eax=M32(esp,20);
ebx=ebx+ebp;
ebp=edx;
eax=eax^M32(esp,28);
ebp=ebp^edi;
eax=eax^M32(esp,52);
ebp=ebp&ecx;
eax=eax^M32(esp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebp=ebp+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(esp,20)=eax;
eax=(eax+ebp+0x8f1bbcdcu);
ebp=edx;
eax=eax+esi;
ebp=ebp&edi;
esi=M32(esp,24);
eax=eax+ebp;
ebp=ecx;
esi=esi^M32(esp,32);
ebp=ebp^edx;
esi=esi^M32(esp,56);
ebp=ebp&ebx;
esi=esi^M32(esp,12);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(esp,24)=esi;
esi=(esi+ebp+0x8f1bbcdcu);
ebp=ecx;
esi=esi+edi;
ebp=ebp&edx;
edi=M32(esp,28);
esi=esi+ebp;
ebp=ebx;
edi=edi^M32(esp,36);
ebp=ebp^ecx;
edi=edi^M32(esp,60);
ebp=ebp&eax;
edi=edi^M32(esp,16);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ebp=ebp+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(esp,28)=edi;
edi=(edi+ebp+0x8f1bbcdcu);
ebp=ebx;
edi=edi+edx;
ebp=ebp&ecx;
edx=M32(esp,32);
edi=edi+ebp;
ebp=eax;
edx=edx^M32(esp,40);
ebp=ebp^ebx;
edx=edx^M32(esp,0);
ebp=ebp&esi;
edx=edx^M32(esp,20);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ebp=ebp+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,32)=edx;
edx=(edx+ebp+0x8f1bbcdcu);
ebp=eax;
edx=edx+ecx;
ebp=ebp&ebx;
ecx=M32(esp,36);
edx=edx+ebp;
ebp=esi;
ecx=ecx^M32(esp,44);
ebp=ebp^eax;
ecx=ecx^M32(esp,4);
ebp=ebp&edi;
ecx=ecx^M32(esp,24);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebp=ebp+ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(esp,36)=ecx;
ecx=(ecx+ebp+0x8f1bbcdcu);
ebp=esi;
ecx=ecx+ebx;
ebp=ebp&eax;
ebx=M32(esp,40);
ecx=ecx+ebp;
ebp=edi;
ebx=ebx^M32(esp,48);
ebp=ebp^esi;
ebx=ebx^M32(esp,8);
ebp=ebp&edx;
ebx=ebx^M32(esp,28);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebp=ebp+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,40)=ebx;
ebx=(ebx+ebp+0x8f1bbcdcu);
ebp=edi;
ebx=ebx+eax;
ebp=ebp&esi;
eax=M32(esp,44);
ebx=ebx+ebp;
ebp=edx;
eax=eax^M32(esp,52);
ebp=ebp^edi;
eax=eax^M32(esp,12);
ebp=ebp&ecx;
eax=eax^M32(esp,32);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebp=ebp+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(esp,44)=eax;
eax=(eax+ebp+0x8f1bbcdcu);
ebp=edx;
eax=eax+esi;
ebp=ebp&edi;
esi=M32(esp,48);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,56);
ebp=ebp^ecx;
esi=esi^M32(esp,16);
ebp=ebp^edx;
esi=esi^M32(esp,36);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,48)=esi;
esi=(esi+edi+0xca62c1d6u);
edi=M32(esp,52);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,60);
ebp=ebp^ebx;
edi=edi^M32(esp,20);
ebp=ebp^ecx;
edi=edi^M32(esp,40);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,52)=edi;
edi=(edi+edx+0xca62c1d6u);
edx=M32(esp,56);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,0);
ebp=ebp^eax;
edx=edx^M32(esp,24);
ebp=ebp^ebx;
edx=edx^M32(esp,44);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,56)=edx;
edx=(edx+ecx+0xca62c1d6u);
ecx=M32(esp,60);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,4);
ebp=ebp^esi;
ecx=ecx^M32(esp,28);
ebp=ebp^eax;
ecx=ecx^M32(esp,48);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,60)=ecx;
ecx=(ecx+ebx+0xca62c1d6u);
ebx=M32(esp,0);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,8);
ebp=ebp^edi;
ebx=ebx^M32(esp,32);
ebp=ebp^esi;
ebx=ebx^M32(esp,52);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,0)=ebx;
ebx=(ebx+eax+0xca62c1d6u);
eax=M32(esp,4);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,12);
ebp=ebp^edx;
eax=eax^M32(esp,36);
ebp=ebp^edi;
eax=eax^M32(esp,56);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,4)=eax;
eax=(eax+esi+0xca62c1d6u);
esi=M32(esp,8);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,16);
ebp=ebp^ecx;
esi=esi^M32(esp,40);
ebp=ebp^edx;
esi=esi^M32(esp,60);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,8)=esi;
esi=(esi+edi+0xca62c1d6u);
edi=M32(esp,12);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,20);
ebp=ebp^ebx;
edi=edi^M32(esp,44);
ebp=ebp^ecx;
edi=edi^M32(esp,0);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,12)=edi;
edi=(edi+edx+0xca62c1d6u);
edx=M32(esp,16);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,24);
ebp=ebp^eax;
edx=edx^M32(esp,48);
ebp=ebp^ebx;
edx=edx^M32(esp,4);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,16)=edx;
edx=(edx+ecx+0xca62c1d6u);
ecx=M32(esp,20);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,28);
ebp=ebp^esi;
ecx=ecx^M32(esp,52);
ebp=ebp^eax;
ecx=ecx^M32(esp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,20)=ecx;
ecx=(ecx+ebx+0xca62c1d6u);
ebx=M32(esp,24);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,32);
ebp=ebp^edi;
ebx=ebx^M32(esp,56);
ebp=ebp^esi;
ebx=ebx^M32(esp,12);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,24)=ebx;
ebx=(ebx+eax+0xca62c1d6u);
eax=M32(esp,28);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,36);
ebp=ebp^edx;
eax=eax^M32(esp,60);
ebp=ebp^edi;
eax=eax^M32(esp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,28)=eax;
eax=(eax+esi+0xca62c1d6u);
esi=M32(esp,32);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,40);
ebp=ebp^ecx;
esi=esi^M32(esp,0);
ebp=ebp^edx;
esi=esi^M32(esp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,32)=esi;
esi=(esi+edi+0xca62c1d6u);
edi=M32(esp,36);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,44);
ebp=ebp^ebx;
edi=edi^M32(esp,4);
ebp=ebp^ecx;
edi=edi^M32(esp,24);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,36)=edi;
edi=(edi+edx+0xca62c1d6u);
edx=M32(esp,40);
edi=edi+ebp;
ebp=esi;
edx=edx^M32(esp,48);
ebp=ebp^eax;
edx=edx^M32(esp,8);
ebp=ebp^ebx;
edx=edx^M32(esp,28);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebp=edi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,40)=edx;
edx=(edx+ecx+0xca62c1d6u);
ecx=M32(esp,44);
edx=edx+ebp;
ebp=edi;
ecx=ecx^M32(esp,52);
ebp=ebp^esi;
ecx=ecx^M32(esp,12);
ebp=ebp^eax;
ecx=ecx^M32(esp,32);
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
{u32 n=2;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=edx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,44)=ecx;
ecx=(ecx+ebx+0xca62c1d6u);
ebx=M32(esp,48);
ecx=ecx+ebp;
ebp=edx;
ebx=ebx^M32(esp,56);
ebp=ebp^edi;
ebx=ebx^M32(esp,16);
ebp=ebp^esi;
ebx=ebx^M32(esp,36);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=2;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebp=ecx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
M32(esp,48)=ebx;
ebx=(ebx+eax+0xca62c1d6u);
eax=M32(esp,52);
ebx=ebx+ebp;
ebp=ecx;
eax=eax^M32(esp,60);
ebp=ebp^edx;
eax=eax^M32(esp,20);
ebp=ebp^edi;
eax=eax^M32(esp,40);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+ebp;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebx;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
eax=(eax+esi+0xca62c1d6u);
esi=M32(esp,56);
eax=eax+ebp;
ebp=ebx;
esi=esi^M32(esp,0);
ebp=ebp^ecx;
esi=esi^M32(esp,24);
ebp=ebp^edx;
esi=esi^M32(esp,44);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+ebp;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebp=eax;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
esi=(esi+edi+0xca62c1d6u);
edi=M32(esp,60);
esi=esi+ebp;
ebp=eax;
edi=edi^M32(esp,4);
ebp=ebp^ebx;
edi=edi^M32(esp,28);
ebp=ebp^ecx;
edi=edi^M32(esp,48);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebp=esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0xca62c1d6u);
edi=edi+ebp;
ebp=M32(esp,96);
edx=M32(esp,100);
edi=edi+M32(ebp,0);
esi=esi+M32(ebp,4);
eax=eax+M32(ebp,8);
ebx=ebx+M32(ebp,12);
ecx=ecx+M32(ebp,16);
M32(ebp,0)=edi;
edx=edx+0x40u;
M32(ebp,4)=esi;
{u32 a=edx,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
edi=ecx;
M32(ebp,12)=ebx;
esi=edx;
M32(ebp,16)=ecx;
if((ca<cb)){goto L42f680;}
L430564:;
esp=esp+0x4cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L430580:;
edi=M32(esp,20);
ebx=esp;
esi=M32(esp,24);
ecx=M32(esp,28);
esp=esp-0x20u;
x0=MV(edi,0);
x1=v_d(M32(edi,16));
esp=esp&0xffffffe0u;
x3=MV(ebp,80);
x4=MV(esi,0);
x0=S_pshufd(x0,x0,27);
x5=MV(esi,16);
x1=S_pshufd(x1,x1,27);
x6=MV(esi,32);
x4=S_pshufb(x4,x3);
x7=MV(esi,48);
x5=S_pshufb(x5,x3);
x6=S_pshufb(x6,x3);
x7=S_pshufb(x7,x3);
goto L4305e0;
L4305e0:;
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
eax=(esi+64);
MV(esp,0)=x1;
x1=S_paddd(x1,x4);
if(!((i32)fr==0)){esi=eax;}
MV(esp,16)=x0;
TRAP(0x4305f6);
L430820:;
x7=MV(ebp,0);
x0=MV(ebp,16);
x1=MV(ebp,32);
x2=MV(ebp,48);
x6=MV(ebp,64);
edi=M32(esp,20);
ebp=M32(esp,24);
edx=M32(esp,28);
esi=esp;
esp=esp-0xd0u;
esp=esp&0xffffffc0u;
MV(esp,112)=x0;
MV(esp,128)=x1;
MV(esp,144)=x2;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
MV(esp,160)=x7;
edx=edx+ebp;
MV(esp,176)=x6;
ebp=ebp+0x40u;
M32(esp,192)=edi;
M32(esp,196)=ebp;
M32(esp,200)=edx;
M32(esp,204)=esi;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
edi=M32(edi,16);
esi=ebx;
x0=MV(ebp-0x40u,0);
x1=MV(ebp-0x30u,0);
x2=MV(ebp-0x20u,0);
x3=MV(ebp-0x10u,0);
x0=S_pshufb(x0,x6);
x1=S_pshufb(x1,x6);
x2=S_pshufb(x2,x6);
MV(esp,96)=x7;
x3=S_pshufb(x3,x6);
x0=S_paddd(x0,x7);
x1=S_paddd(x1,x7);
x2=S_paddd(x2,x7);
MV(esp,0)=x0;
x0=S_psubd(x0,x7);
MV(esp,16)=x1;
x1=S_psubd(x1,x7);
MV(esp,32)=x2;
ebp=ecx;
x2=S_psubd(x2,x7);
ebp=ebp^edx;
x4=S_pshufd(x4,x0,238);
esi=esi&ebp;
goto L430920;
L430920:;
{u32 n=2;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi^edx;
ebp=eax;
x4=S_punpcklqdq(x4,x1);
x6=x3;
edi=edi+M32(esp,0);
ebx=ebx^ecx;
x7=S_paddd(x7,x3);
MV(esp,64)=x0;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+esi;
x6=S_psrldq(x6,4);
ebp=ebp&ebx;
ebx=ebx^ecx;
x4=S_pxor(x4,x0);
edi=edi+eax;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x6=S_pxor(x6,x2);
ebp=ebp^ecx;
esi=edi;
edx=edx+M32(esp,4);
x4=S_pxor(x4,x6);
eax=eax^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
MV(esp,48)=x7;
edx=edx+ebp;
esi=esi&eax;
x0=x4;
eax=eax^ebx;
edx=edx+edi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x6=x4;
esi=esi^ebx;
x0=S_pslldq(x0,12);
x4=S_paddd(x4,x4);
ebp=edx;
ecx=ecx+M32(esp,8);
x6=S_psrld(x6,0x1full);
edi=edi^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x7=x0;
ecx=ecx+esi;
ebp=ebp&edi;
edi=edi^eax;
x0=S_psrld(x0,0x1eull);
ecx=ecx+edx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_por(x4,x6);
ebp=ebp^eax;
esi=ecx;
ebx=ebx+M32(esp,12);
x7=S_pslld(x7,0x2ull);
edx=edx^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x4=S_pxor(x4,x0);
x0=MV(esp,96);
ebx=ebx+ebp;
esi=esi&edx;
x4=S_pxor(x4,x7);
x5=S_pshufd(x5,x1,238);
edx=edx^edi;
ebx=ebx+ecx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebp=ebx;
x5=S_punpcklqdq(x5,x2);
x7=x4;
eax=eax+M32(esp,16);
ecx=ecx^edx;
x0=S_paddd(x0,x4);
MV(esp,80)=x1;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
x7=S_psrldq(x7,4);
ebp=ebp&ecx;
ecx=ecx^edx;
x5=S_pxor(x5,x1);
eax=eax+ebx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x7=S_pxor(x7,x3);
ebp=ebp^edx;
esi=eax;
edi=edi+M32(esp,20);
x5=S_pxor(x5,x7);
ebx=ebx^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
MV(esp,0)=x0;
edi=edi+ebp;
esi=esi&ebx;
x1=x5;
ebx=ebx^ecx;
edi=edi+eax;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x7=x5;
esi=esi^ecx;
x1=S_pslldq(x1,12);
x5=S_paddd(x5,x5);
ebp=edi;
edx=edx+M32(esp,24);
x7=S_psrld(x7,0x1full);
eax=eax^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x0=x1;
edx=edx+esi;
ebp=ebp&eax;
eax=eax^ebx;
x1=S_psrld(x1,0x1eull);
edx=edx+edi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x5=S_por(x5,x7);
ebp=ebp^ebx;
esi=edx;
ecx=ecx+M32(esp,28);
x0=S_pslld(x0,0x2ull);
edi=edi^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x5=S_pxor(x5,x1);
x1=MV(esp,112);
ecx=ecx+ebp;
esi=esi&edi;
x5=S_pxor(x5,x0);
x6=S_pshufd(x6,x2,238);
edi=edi^eax;
ecx=ecx+edx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^eax;
ebp=ecx;
x6=S_punpcklqdq(x6,x3);
x0=x5;
ebx=ebx+M32(esp,32);
edx=edx^edi;
x1=S_paddd(x1,x5);
MV(esp,96)=x2;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
x0=S_psrldq(x0,4);
ebp=ebp&edx;
edx=edx^edi;
x6=S_pxor(x6,x2);
ebx=ebx+ecx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x0=S_pxor(x0,x4);
ebp=ebp^edi;
esi=ebx;
eax=eax+M32(esp,36);
x6=S_pxor(x6,x0);
ecx=ecx^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
MV(esp,16)=x1;
eax=eax+ebp;
esi=esi&ecx;
x2=x6;
ecx=ecx^edx;
eax=eax+ebx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x0=x6;
esi=esi^edx;
x2=S_pslldq(x2,12);
x6=S_paddd(x6,x6);
ebp=eax;
edi=edi+M32(esp,40);
x0=S_psrld(x0,0x1full);
ebx=ebx^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x1=x2;
edi=edi+esi;
ebp=ebp&ebx;
ebx=ebx^ecx;
x2=S_psrld(x2,0x1eull);
edi=edi+eax;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x6=S_por(x6,x0);
ebp=ebp^ecx;
x0=MV(esp,64);
esi=edi;
edx=edx+M32(esp,44);
x1=S_pslld(x1,0x2ull);
eax=eax^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x6=S_pxor(x6,x2);
x2=MV(esp,112);
edx=edx+ebp;
esi=esi&eax;
x6=S_pxor(x6,x1);
x7=S_pshufd(x7,x3,238);
eax=eax^ebx;
edx=edx+edi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
esi=esi^ebx;
ebp=edx;
x7=S_punpcklqdq(x7,x4);
x1=x6;
ecx=ecx+M32(esp,48);
edi=edi^eax;
x2=S_paddd(x2,x6);
MV(esp,64)=x3;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
x1=S_psrldq(x1,4);
ebp=ebp&edi;
edi=edi^eax;
x7=S_pxor(x7,x3);
ecx=ecx+edx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x1=S_pxor(x1,x5);
ebp=ebp^eax;
esi=ecx;
ebx=ebx+M32(esp,52);
x7=S_pxor(x7,x1);
edx=edx^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
MV(esp,32)=x2;
ebx=ebx+ebp;
esi=esi&edx;
x3=x7;
edx=edx^edi;
ebx=ebx+ecx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x1=x7;
esi=esi^edi;
x3=S_pslldq(x3,12);
x7=S_paddd(x7,x7);
ebp=ebx;
eax=eax+M32(esp,56);
x1=S_psrld(x1,0x1full);
ecx=ecx^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x2=x3;
eax=eax+esi;
ebp=ebp&ecx;
ecx=ecx^edx;
x3=S_psrld(x3,0x1eull);
eax=eax+ebx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x7=S_por(x7,x1);
ebp=ebp^edx;
x1=MV(esp,80);
esi=eax;
edi=edi+M32(esp,60);
x2=S_pslld(x2,0x2ull);
ebx=ebx^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x7=S_pxor(x7,x3);
x3=MV(esp,112);
edi=edi+ebp;
esi=esi&ebx;
x7=S_pxor(x7,x2);
x2=S_pshufd(x2,x6,238);
ebx=ebx^ecx;
edi=edi+eax;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x0=S_pxor(x0,x4);
x2=S_punpcklqdq(x2,x7);
esi=esi^ecx;
ebp=edi;
edx=edx+M32(esp,0);
x0=S_pxor(x0,x1);
MV(esp,80)=x4;
eax=eax^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x4=x3;
edx=edx+esi;
x3=S_paddd(x3,x7);
ebp=ebp&eax;
x0=S_pxor(x0,x2);
eax=eax^ebx;
edx=edx+edi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebp=ebp^ebx;
x2=x0;
MV(esp,48)=x3;
esi=edx;
ecx=ecx+M32(esp,4);
edi=edi^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x0=S_pslld(x0,0x2ull);
ecx=ecx+ebp;
esi=esi&edi;
x2=S_psrld(x2,0x1eull);
edi=edi^eax;
ecx=ecx+edx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^eax;
ebp=ecx;
ebx=ebx+M32(esp,8);
edx=edx^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x0=S_por(x0,x2);
ebx=ebx+esi;
ebp=ebp&edx;
x2=MV(esp,96);
edx=edx^edi;
ebx=ebx+ecx;
eax=eax+M32(esp,12);
ebp=ebp^edi;
esi=ebx;
x3=S_pshufd(x3,x7,238);
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
esi=esi^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
edi=edi+M32(esp,16);
x1=S_pxor(x1,x5);
x3=S_punpcklqdq(x3,x0);
esi=esi^ecx;
ebp=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x1=S_pxor(x1,x2);
MV(esp,96)=x5;
edi=edi+esi;
ebp=ebp^ecx;
x5=x4;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x4=S_paddd(x4,x0);
edi=edi+eax;
x1=S_pxor(x1,x3);
edx=edx+M32(esp,20);
ebp=ebp^ebx;
esi=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x3=x1;
MV(esp,0)=x4;
edx=edx+ebp;
esi=esi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
x1=S_pslld(x1,0x2ull);
ecx=ecx+M32(esp,24);
esi=esi^eax;
x3=S_psrld(x3,0x1eull);
ebp=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
ebp=ebp^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
x1=S_por(x1,x3);
ebx=ebx+M32(esp,28);
ebp=ebp^edi;
x3=MV(esp,64);
esi=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
esi=esi^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pshufd(x4,x0,238);
ebx=ebx+ecx;
eax=eax+M32(esp,32);
x2=S_pxor(x2,x6);
x4=S_punpcklqdq(x4,x1);
esi=esi^edx;
ebp=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x2=S_pxor(x2,x3);
MV(esp,64)=x6;
eax=eax+esi;
ebp=ebp^edx;
x6=MV(esp,128);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x5=S_paddd(x5,x1);
eax=eax+ebx;
x2=S_pxor(x2,x4);
edi=edi+M32(esp,36);
ebp=ebp^ecx;
esi=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x4=x2;
MV(esp,16)=x5;
edi=edi+ebp;
esi=esi^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
x2=S_pslld(x2,0x2ull);
edx=edx+M32(esp,40);
esi=esi^ebx;
x4=S_psrld(x4,0x1eull);
ebp=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+esi;
ebp=ebp^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
x2=S_por(x2,x4);
ecx=ecx+M32(esp,44);
ebp=ebp^eax;
x4=MV(esp,80);
esi=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
esi=esi^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x5=S_pshufd(x5,x1,238);
ecx=ecx+edx;
ebx=ebx+M32(esp,48);
x3=S_pxor(x3,x7);
x5=S_punpcklqdq(x5,x2);
esi=esi^edi;
ebp=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x3=S_pxor(x3,x4);
MV(esp,80)=x7;
ebx=ebx+esi;
ebp=ebp^edi;
x7=x6;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x6=S_paddd(x6,x2);
ebx=ebx+ecx;
x3=S_pxor(x3,x5);
eax=eax+M32(esp,52);
ebp=ebp^edx;
esi=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x5=x3;
MV(esp,32)=x6;
eax=eax+ebp;
esi=esi^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
x3=S_pslld(x3,0x2ull);
edi=edi+M32(esp,56);
esi=esi^ecx;
x5=S_psrld(x5,0x1eull);
ebp=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+esi;
ebp=ebp^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
x3=S_por(x3,x5);
edx=edx+M32(esp,60);
ebp=ebp^ebx;
x5=MV(esp,96);
esi=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
esi=esi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x6=S_pshufd(x6,x2,238);
edx=edx+edi;
ecx=ecx+M32(esp,0);
x4=S_pxor(x4,x0);
x6=S_punpcklqdq(x6,x3);
esi=esi^eax;
ebp=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
MV(esp,96)=x0;
ecx=ecx+esi;
ebp=ebp^eax;
x0=x7;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x7=S_paddd(x7,x3);
ecx=ecx+edx;
x4=S_pxor(x4,x6);
ebx=ebx+M32(esp,4);
ebp=ebp^edi;
esi=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x6=x4;
MV(esp,48)=x7;
ebx=ebx+ebp;
esi=esi^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
x4=S_pslld(x4,0x2ull);
eax=eax+M32(esp,8);
esi=esi^edx;
x6=S_psrld(x6,0x1eull);
ebp=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
ebp=ebp^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
x4=S_por(x4,x6);
edi=edi+M32(esp,12);
ebp=ebp^ecx;
x6=MV(esp,64);
esi=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+ebp;
esi=esi^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x7=S_pshufd(x7,x3,238);
edi=edi+eax;
edx=edx+M32(esp,16);
x5=S_pxor(x5,x1);
x7=S_punpcklqdq(x7,x4);
esi=esi^ebx;
ebp=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x5=S_pxor(x5,x6);
MV(esp,64)=x1;
edx=edx+esi;
ebp=ebp^ebx;
x1=x0;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x0=S_paddd(x0,x4);
edx=edx+edi;
x5=S_pxor(x5,x7);
ecx=ecx+M32(esp,20);
ebp=ebp^eax;
esi=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x7=x5;
MV(esp,0)=x0;
ecx=ecx+ebp;
esi=esi^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
x5=S_pslld(x5,0x2ull);
ebx=ebx+M32(esp,24);
esi=esi^edi;
x7=S_psrld(x7,0x1eull);
ebp=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
x5=S_por(x5,x7);
eax=eax+M32(esp,28);
x7=MV(esp,80);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
ebp=ebp^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x0=S_pshufd(x0,x4,238);
eax=eax+ebp;
esi=esi^ecx;
ecx=ecx^edx;
eax=eax+ebx;
edi=edi+M32(esp,32);
x6=S_pxor(x6,x2);
x0=S_punpcklqdq(x0,x5);
esi=esi&ecx;
ecx=ecx^edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x6=S_pxor(x6,x7);
MV(esp,80)=x2;
ebp=eax;
esi=esi^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x2=x1;
edi=edi+esi;
x1=S_paddd(x1,x5);
ebp=ebp^ebx;
x6=S_pxor(x6,x0);
ebx=ebx^ecx;
edi=edi+eax;
edx=edx+M32(esp,36);
ebp=ebp&ebx;
x0=x6;
MV(esp,16)=x1;
ebx=ebx^ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
esi=edi;
ebp=ebp^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x6=S_pslld(x6,0x2ull);
edx=edx+ebp;
esi=esi^eax;
x0=S_psrld(x0,0x1eull);
eax=eax^ebx;
edx=edx+edi;
ecx=ecx+M32(esp,40);
esi=esi&eax;
eax=eax^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x6=S_por(x6,x0);
ebp=edx;
esi=esi^eax;
x0=MV(esp,96);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
ebp=ebp^edi;
edi=edi^eax;
ecx=ecx+edx;
x1=S_pshufd(x1,x5,238);
ebx=ebx+M32(esp,44);
ebp=ebp&edi;
edi=edi^eax;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ecx;
ebp=ebp^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
esi=esi^edx;
edx=edx^edi;
ebx=ebx+ecx;
eax=eax+M32(esp,48);
x7=S_pxor(x7,x3);
x1=S_punpcklqdq(x1,x6);
esi=esi&edx;
edx=edx^edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x0);
MV(esp,96)=x3;
ebp=ebx;
esi=esi^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x3=MV(esp,144);
eax=eax+esi;
x2=S_paddd(x2,x6);
ebp=ebp^ecx;
x7=S_pxor(x7,x1);
ecx=ecx^edx;
eax=eax+ebx;
edi=edi+M32(esp,52);
ebp=ebp&ecx;
x1=x7;
MV(esp,32)=x2;
ecx=ecx^edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=eax;
ebp=ebp^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x7=S_pslld(x7,0x2ull);
edi=edi+ebp;
esi=esi^ebx;
x1=S_psrld(x1,0x1eull);
ebx=ebx^ecx;
edi=edi+eax;
edx=edx+M32(esp,56);
esi=esi&ebx;
ebx=ebx^ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x7=S_por(x7,x1);
ebp=edi;
esi=esi^ebx;
x1=MV(esp,64);
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+esi;
ebp=ebp^eax;
eax=eax^ebx;
edx=edx+edi;
x2=S_pshufd(x2,x6,238);
ecx=ecx+M32(esp,60);
ebp=ebp&eax;
eax=eax^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
esi=edx;
ebp=ebp^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
esi=esi^edi;
edi=edi^eax;
ecx=ecx+edx;
ebx=ebx+M32(esp,0);
x0=S_pxor(x0,x4);
x2=S_punpcklqdq(x2,x7);
esi=esi&edi;
edi=edi^eax;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x0=S_pxor(x0,x1);
MV(esp,64)=x4;
ebp=ecx;
esi=esi^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x4=x3;
ebx=ebx+esi;
x3=S_paddd(x3,x7);
ebp=ebp^edx;
x0=S_pxor(x0,x2);
edx=edx^edi;
ebx=ebx+ecx;
eax=eax+M32(esp,4);
ebp=ebp&edx;
x2=x0;
MV(esp,48)=x3;
edx=edx^edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
ebp=ebp^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
x0=S_pslld(x0,0x2ull);
eax=eax+ebp;
esi=esi^ecx;
x2=S_psrld(x2,0x1eull);
ecx=ecx^edx;
eax=eax+ebx;
edi=edi+M32(esp,8);
esi=esi&ecx;
ecx=ecx^edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x0=S_por(x0,x2);
ebp=eax;
esi=esi^ecx;
x2=MV(esp,80);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+esi;
ebp=ebp^ebx;
ebx=ebx^ecx;
edi=edi+eax;
x3=S_pshufd(x3,x7,238);
edx=edx+M32(esp,12);
ebp=ebp&ebx;
ebx=ebx^ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
esi=edi;
ebp=ebp^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
esi=esi^eax;
eax=eax^ebx;
edx=edx+edi;
ecx=ecx+M32(esp,16);
x1=S_pxor(x1,x5);
x3=S_punpcklqdq(x3,x0);
esi=esi&eax;
eax=eax^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x1=S_pxor(x1,x2);
MV(esp,80)=x5;
ebp=edx;
esi=esi^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x5=x4;
ecx=ecx+esi;
x4=S_paddd(x4,x0);
ebp=ebp^edi;
x1=S_pxor(x1,x3);
edi=edi^eax;
ecx=ecx+edx;
ebx=ebx+M32(esp,20);
ebp=ebp&edi;
x3=x1;
MV(esp,0)=x4;
edi=edi^eax;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ecx;
ebp=ebp^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
x1=S_pslld(x1,0x2ull);
ebx=ebx+ebp;
esi=esi^edx;
x3=S_psrld(x3,0x1eull);
edx=edx^edi;
ebx=ebx+ecx;
eax=eax+M32(esp,24);
esi=esi&edx;
edx=edx^edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x1=S_por(x1,x3);
ebp=ebx;
esi=esi^edx;
x3=MV(esp,96);
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
ebp=ebp^ecx;
ecx=ecx^edx;
eax=eax+ebx;
x4=S_pshufd(x4,x0,238);
edi=edi+M32(esp,28);
ebp=ebp&ecx;
ecx=ecx^edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=eax;
ebp=ebp^ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+ebp;
esi=esi^ebx;
ebx=ebx^ecx;
edi=edi+eax;
edx=edx+M32(esp,32);
x2=S_pxor(x2,x6);
x4=S_punpcklqdq(x4,x1);
esi=esi&ebx;
ebx=ebx^ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x2=S_pxor(x2,x3);
MV(esp,96)=x6;
ebp=edi;
esi=esi^ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x6=x5;
edx=edx+esi;
x5=S_paddd(x5,x1);
ebp=ebp^eax;
x2=S_pxor(x2,x4);
eax=eax^ebx;
edx=edx+edi;
ecx=ecx+M32(esp,36);
ebp=ebp&eax;
x4=x2;
MV(esp,16)=x5;
eax=eax^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
esi=edx;
ebp=ebp^eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
x2=S_pslld(x2,0x2ull);
ecx=ecx+ebp;
esi=esi^edi;
x4=S_psrld(x4,0x1eull);
edi=edi^eax;
ecx=ecx+edx;
ebx=ebx+M32(esp,40);
esi=esi&edi;
edi=edi^eax;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x2=S_por(x2,x4);
ebp=ecx;
esi=esi^edi;
x4=MV(esp,64);
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edx;
edx=edx^edi;
ebx=ebx+ecx;
x5=S_pshufd(x5,x1,238);
eax=eax+M32(esp,44);
ebp=ebp&edx;
edx=edx^edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=ebx;
ebp=ebp^edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
esi=esi^edx;
eax=eax+ebx;
edi=edi+M32(esp,48);
x3=S_pxor(x3,x7);
x5=S_punpcklqdq(x5,x2);
esi=esi^ecx;
ebp=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x3=S_pxor(x3,x4);
MV(esp,64)=x7;
edi=edi+esi;
ebp=ebp^ecx;
x7=x6;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
x6=S_paddd(x6,x2);
edi=edi+eax;
x3=S_pxor(x3,x5);
edx=edx+M32(esp,52);
ebp=ebp^ebx;
esi=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
x5=x3;
MV(esp,32)=x6;
edx=edx+ebp;
esi=esi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
x3=S_pslld(x3,0x2ull);
ecx=ecx+M32(esp,56);
esi=esi^eax;
x5=S_psrld(x5,0x1eull);
ebp=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
ebp=ebp^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
x3=S_por(x3,x5);
ebx=ebx+M32(esp,60);
ebp=ebp^edi;
esi=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
esi=esi^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
eax=eax+M32(esp,0);
esi=esi^edx;
ebp=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
ebp=ebp^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_paddd(x7,x3);
eax=eax+ebx;
edi=edi+M32(esp,4);
ebp=ebp^ecx;
esi=eax;
MV(esp,48)=x7;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+ebp;
esi=esi^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
edx=edx+M32(esp,8);
esi=esi^ebx;
ebp=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+esi;
ebp=ebp^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
ecx=ecx+M32(esp,12);
ebp=ebp^eax;
esi=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
esi=esi^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
ebp=M32(esp,196);
{u32 a=ebp,b=M32(esp,200);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L431590;}
L4313f0:;
x7=MV(esp,160);
x6=MV(esp,176);
x0=MV(ebp,0);
x1=MV(ebp,16);
x2=MV(ebp,32);
x3=MV(ebp,48);
ebp=ebp+0x40u;
x0=S_pshufb(x0,x6);
M32(esp,196)=ebp;
MV(esp,96)=x7;
ebx=ebx+M32(esp,16);
esi=esi^edi;
ebp=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x1=S_pshufb(x1,x6);
ebx=ebx+ecx;
eax=eax+M32(esp,20);
ebp=ebp^edx;
esi=ebx;
x0=S_paddd(x0,x7);
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
esi=esi^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
MV(esp,0)=x0;
eax=eax+ebx;
edi=edi+M32(esp,24);
esi=esi^ecx;
ebp=eax;
x0=S_psubd(x0,x7);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+esi;
ebp=ebp^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
edx=edx+M32(esp,28);
ebp=ebp^ebx;
esi=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
esi=esi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
ecx=ecx+M32(esp,32);
esi=esi^eax;
ebp=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
ebp=ebp^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
x2=S_pshufb(x2,x6);
ecx=ecx+edx;
ebx=ebx+M32(esp,36);
ebp=ebp^edi;
esi=ecx;
x1=S_paddd(x1,x7);
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
esi=esi^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
MV(esp,16)=x1;
ebx=ebx+ecx;
eax=eax+M32(esp,40);
esi=esi^edx;
ebp=ebx;
x1=S_psubd(x1,x7);
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
ebp=ebp^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
edi=edi+M32(esp,44);
ebp=ebp^ecx;
esi=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+ebp;
esi=esi^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
edx=edx+M32(esp,48);
esi=esi^ebx;
ebp=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+esi;
ebp=ebp^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x3=S_pshufb(x3,x6);
edx=edx+edi;
ecx=ecx+M32(esp,52);
ebp=ebp^eax;
esi=edx;
x2=S_paddd(x2,x7);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
esi=esi^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
MV(esp,32)=x2;
ecx=ecx+edx;
ebx=ebx+M32(esp,56);
esi=esi^edi;
ebp=ecx;
x2=S_psubd(x2,x7);
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
eax=eax+M32(esp,60);
ebp=ebp^edx;
esi=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
ebp=M32(esp,192);
eax=eax+M32(ebp,0);
esi=esi+M32(ebp,4);
ecx=ecx+M32(ebp,8);
M32(ebp,0)=eax;
edx=edx+M32(ebp,12);
M32(ebp,4)=esi;
edi=edi+M32(ebp,16);
M32(ebp,8)=ecx;
ebx=ecx;
M32(ebp,12)=edx;
ebx=ebx^edx;
M32(ebp,16)=edi;
ebp=esi;
x4=S_pshufd(x4,x0,238);
esi=esi&ebx;
ebx=ebp;
goto L430920;
L431590:;
ebx=ebx+M32(esp,16);
esi=esi^edi;
ebp=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
eax=eax+M32(esp,20);
ebp=ebp^edx;
esi=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
esi=esi^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
edi=edi+M32(esp,24);
esi=esi^ecx;
ebp=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+esi;
ebp=ebp^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
edx=edx+M32(esp,28);
ebp=ebp^ebx;
esi=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+ebp;
esi=esi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
ecx=ecx+M32(esp,32);
esi=esi^eax;
ebp=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+esi;
ebp=ebp^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
ebx=ebx+M32(esp,36);
ebp=ebp^edi;
esi=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+ebp;
esi=esi^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
eax=eax+M32(esp,40);
esi=esi^edx;
ebp=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+esi;
ebp=ebp^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
edi=edi+M32(esp,44);
ebp=ebp^ecx;
esi=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+ebp;
esi=esi^ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
edx=edx+M32(esp,48);
esi=esi^ebx;
ebp=edi;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+esi;
ebp=ebp^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edx=edx+edi;
ecx=ecx+M32(esp,52);
ebp=ebp^eax;
esi=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx+ebp;
esi=esi^eax;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
ebx=ebx+M32(esp,56);
esi=esi^edi;
ebp=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
ebp=ebp^edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+ecx;
eax=eax+M32(esp,60);
ebp=ebp^edx;
esi=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebp;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+ebx;
ebp=M32(esp,192);
eax=eax+M32(ebp,0);
esp=M32(esp,204);
esi=esi+M32(ebp,4);
ecx=ecx+M32(ebp,8);
M32(ebp,0)=eax;
edx=edx+M32(ebp,12);
M32(ebp,4)=esi;
edi=edi+M32(ebp,16);
M32(ebp,8)=ecx;
M32(ebp,12)=edx;
M32(ebp,16)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L4316c0:;
TRAP(0x4316c0);
}

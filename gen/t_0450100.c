#include "web.h"
u32 f_450100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L450100:;
edi=0x88de939au;
ebx=ebx^M32(eax,112);
{u32 a,b;a=M32(esi,0);b=M32(edi,0);esi+=(df?-4:4);edi+=(df?-4:4);u32 r=a-b;(void)r;}
TRAP(0x450109);
}
u32 f_450200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 sf=0;
L450200:;
if(sf){goto L45025e;}
L450202:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x5u);
ST(0)=ST(3)/ST(0);
TRAP(0x450206);
L45025e:;
TRAP(0x45025e);
}
u32 f_45021d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
goto L45021d;
L4501db:;
esp-=4;M32(esp,0)=0x2b;
{u32 b=0x96415a2au,a=eax;u32 r=a|b;eax=r;}
cf=!0;
{u32 a=eax;u32 r=a+1;eax=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
{u32 c=cf?1:0;u32 b=M32(edx,0),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}

{u32 a=edx;u32 r=a+1;edx=r;}

esp-=4;M32(esp,0)=edx;
TRAP(0x4501ef);
L45021d:;
esp+=4;
edx=(edx&0xffffff00u)|(u8)(0xd2u);
esp-=4;M32(esp,0)=0x2b;
{u32 c=cf?1:0;u8 b=0x79u,a=(u8)eax;u8 r=(u8)(a+b+c);eax=(eax&0xffffff00u)|(u8)(r);}
goto L4501db;
}
u32 f_450800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L450800:;
esp+=4;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebp;
edx=(edx&0xffff00ffu)|((u32)(u8)(0x10u)<<8);
TRAP(0x450805);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 a=esp;u32 r=a-1;esp=r;}
TRAP(0x45080d);
}
u32 f_451fcb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
goto L451fcb;
L451f9c:;
TRAP(0x451f9c);
L451fbc:;
M32(edi,0)=M32(esi,0);esi+=(df?-4:4);edi+=(df?-4:4);
TRAP(0x451fbd);
TRAP(0x451fbe);
L451fc1:;
TRAP(0x451fc1);
L451fcb:;
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
ST(0)=ST(0)/MD(edx+0xdae88ce0u,0);

edx=(edx&0xffffff00u)|(u8)((u8)edx&M8(ecx,107));
ST(0)=ST(0);fp_pop();
{u32 a=edx,b=eax;edx=b;eax=a;}
{u32 t=ebp;t=AXCHG32((edx+67),t);ebp=t;}
{u32 t=ecx;CP(0x451fdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
g_efl=M32(esp,0);esp+=4;
{u32 t=0x0u;CP(0x451fe7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=M32(esi,42),a=ebp;u32 r=a^b;ebp=r;}
esp-=4;M32(esp,0)=ebp;
{u32 t=(eax+89);u32 n=9;u32 a=M32(t,0);u32 nc=0?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}M32(t,0)=r;}
{u16 b=0xa7d1u,a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
eax=M32(0x441d983bu,0);
if(((i16)fr==0)){goto L451fc1;}
L451ffa:;
if((((i16)fr==0)||((i16)fr<0)!=((i16)((fa^fr)&(fb^fr))<0))){goto L451fbc;}
L451ffc:;
esp+=4;
MF(edi+eax*4+0x2544c35fu,0)=(float)ST(0);fp_pop();
if(!parity((u8)fr)){goto L451f9c;}
L452006:;
esp=0x8145d20u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0xe9u);
eax=M32(esi,0);esi+=(df?-4:4);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0xa3u);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_452540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;u32 zf=0;u32 df=0;
L452540:;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)&M8(esi+0x3408a541u,0))<<8);
esp-=4;M32(esp,0)=0x1bu;
df=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xbacf9825u,a=edi;u32 r=a&b;edi=r;}
goto L452550;
L45254b:;
TRAP(0x45254b);
L452550:;
{u32 t=(eax+0x65729036u),c=0?1:0;u8 b=(u8)(edx>>8),a=M8(t,0);u8 r=(u8)(a-b-c);M8(t,0)=r;zf=((i8)r==0);}
if(!zf){goto L45254b;}
L452558:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xafe486d0u;
esi=esi^M32(esi+0x9796ef2bu,0);
esp+=4;
{u32 a=edx;u32 r=a+1;edx=r;}
{i64 r=(i64)(i32)M32(esi+0x9d4baa19u,0)*(i32)0xffffffc7u;ecx=(u32)r;cf=(r!=(i32)r);}
if(!cf){goto L4525a3;}
L45256f:;
edi=M32(esp,0);esp+=4;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x12u);
TRAP(0x452573);
TRAP(0x452574);
L4525a3:;
{u8 a=M8(eax,0),b=(u8)(eax>>8);u8 r=a&b;(void)r;}
{u32 c=0?1:0;u32 b=ecx,a=esp;u32 r=(u32)(a+b+c);esp=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(edi-0x39u),c=cf?1:0;u8 b=(u8)ecx,a=M8(t,0);u8 r=(u8)(a-b-c);M8(t,0)=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u8 b=0x46u,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ecx+0xf4bba079u,0)*0x48u;
TRAP(0x4525b5);
TRAP(0x4525b6);
}
u32 f_455010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L455010:;
TRAP(0x455010);
}
u32 f_4561f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;
goto L4561f0;
L4561d9:;
{u32 t=(ebp-0x31u);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
TRAP(0x4561dc);
TRAP(0x4561dd);
L4561f0:;
if((zf||sf!=of)){goto L45621c;}
L4561f2:;
ebp=0x856795fu;
TRAP(0x4561f7);
L45621c:;
{u32 b=M32(esi,97),a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
cf=!(ca<cb);
if(!cf){goto L45629f;}
L456222:;
if(!sf){goto L45623f;}
L456224:;
esp-=4;M32(esp,0)=ebx;
TRAP(0x456225);
L45623f:;
esi=M32(esp,0);esp+=4;
if((sf!=of)){goto L4561d9;}
L456242:;
{u32 a=esi;u32 r=a+1;esi=r;}
fp_com(ST(0),(double)(i16)M16(esi,63));
ST(0)=ST(0)*(double)MF(esi+0xe7872975u,0);
{u32 t=(eax+edi*2);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
fp_com(ST(0),MD(edi,0));
{u32 a=edi,b=eax;edi=b;eax=a;}
esp=ebp;ebp=M32(esp,0);esp+=4;
TRAP(0x456254);
L45629f:;
ecx=(ecx&0xffffff00u)|(u8)(0xecu);
TRAP(0x4562a1);
}
u32 f_456210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 cf=0;u32 sf=0;u32 of=0;
goto L456210;
L4561d9:;
{u32 t=(ebp-0x31u);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
TRAP(0x4561dc);
TRAP(0x4561dd);
L456210:;
{u8 a=(u8)eax,b=0xc0u;u8 r=a&b;(void)r;}
{u32 c=0?1:0;u8 b=0x46u,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=M8(esi+0x88cc7de4u,0),b=(u8)(eax>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 a=edi,b=eax;edi=b;eax=a;}
{u32 t=(ebx),c=(ca<cb)?1:0;u8 b=(u8)(ecx>>8),a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;cf=(u32)(((u64)a+b+c)>>8);sf=((i8)r<0);of=((i8)((a^r)&(b^r))<0);}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
cf=!cf;
if(!cf){goto L45629f;}
L456222:;
if(!sf){goto L45623f;}
L456224:;
esp-=4;M32(esp,0)=ebx;
TRAP(0x456225);
L45623f:;
esi=M32(esp,0);esp+=4;
if((sf!=of)){goto L4561d9;}
L456242:;
{u32 a=esi;u32 r=a+1;esi=r;}
fp_com(ST(0),(double)(i16)M16(esi,63));
ST(0)=ST(0)*(double)MF(esi+0xe7872975u,0);
{u32 t=(eax+edi*2);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
fp_com(ST(0),MD(edi,0));
{u32 a=edi,b=eax;edi=b;eax=a;}
esp=ebp;ebp=M32(esp,0);esp+=4;
TRAP(0x456254);
L45629f:;
ecx=(ecx&0xffffff00u)|(u8)(0xecu);
TRAP(0x4562a1);
}
u32 f_456270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;u32 df=0;
L456270:;
df=0;
if(cf){goto L45627b;}
L456273:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)-M8(ebp+0x7cb2428eu,0))<<8);
ecx=(ebx+0xcbf54b28u);
goto L45627f;
L45627b:;
{u32 t=(ebx-0xbu),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)-b);}
TRAP(0x45627e);
L45627f:;
{u32 t=(esi-0x4du),b=0x87u;M8(t,0)=(u8)(M8(t,0)+b);}
M64(eax,0)=(u64)fp_round(ST(0));fp_pop();
{u32 a,b;a=M32(esi,0);b=M32(edi,0);esi+=(df?-4:4);edi+=(df?-4:4);u32 r=a-b;(void)r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
VMTRAP(0x456270,0x57e0);
}
u32 f_45672a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;u32 df=0;
L45672a:;
M8(edi,0)=(u8)eax;edi+=(df?-1:1);
{u32 n=28;u8 a=(u8)eax;u8 r=(u8)(((u32)a>>(n&7))|((u32)a<<((8-(n&7))&7)));eax=(eax&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=ecx;
VMTRAP(0x45672a,0xf6b46f44);
{u32 t=(esi-0x77u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;cf=r&1;}
{u32 t=(eax);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));M8(t,0)=r;if(n){cf=r&1;}}
{u32 c=cf?1:0;u32 b=0x64890514u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=edx;
TRAP(0x456740);
{u32 a=edi,b=eax;edi=b;eax=a;}
ebx=ebx|M32(0xa09dbe94u,0);
eax=M32(ebx,0)*0xffffff9bu;
{u32 t=(edi+0xdd650f38u),b=0x6au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a,b;a=(u32)eax;b=M32(edi,0);edi+=(df?-4:4);u32 r=a-b;(void)r;}
TRAP(0x456754);
}

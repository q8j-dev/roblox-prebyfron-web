#include "web.h"
u32 f_1a46d40(u32,u32);
u32 f_203d500(u32,u32);
u32 f_203d5b0(u32,u32);
u32 f_2068e70(u32,u32);
u32 f_217baf0(u32,u32);
u32 f_217bcc0(u32,u32);
u32 f_217bee0(u32,u32);
u32 f_217d640(u32,u32);
u32 f_217d820(u32,u32);
u32 f_217e720(u32,u32);
u32 f_217ef00(u32,u32);
u32 f_2180070(u32,u32);
u32 f_2180390(u32,u32);
u32 f_21809b0(u32,u32);
u32 f_21810e0(u32,u32);
u32 f_2181470(u32,u32);
u32 f_2181bf0(u32,u32);
u32 f_2181cb0(u32,u32);
u32 f_2181d70(u32,u32);
u32 f_2182840(u32,u32);
u32 f_2183800(u32,u32);
u32 f_2183f70(u32,u32);
u32 f_2184180(u32,u32);
u32 f_2184670(u32,u32);
u32 f_2185a60(u32,u32);
u32 f_2185dd0(u32,u32);
u32 f_21866b0(u32,u32);
u32 f_21867c0(u32,u32);
u32 f_2186890(u32,u32);
u32 f_21d8ec0(u32,u32);
u32 f_21d9120(u32,u32);
u32 f_21d9cd0(u32,u32);
u32 f_21d9d80(u32,u32);
u32 f_21d9f00(u32,u32);
u32 f_21da140(u32,u32);
u32 f_21da350(u32,u32);
u32 f_21da690(u32,u32);
u32 f_21dab10(u32,u32);
u32 f_21dae30(u32,u32);
u32 f_21db7a0(u32,u32);
u32 f_21db930(u32,u32);
u32 f_21dbc60(u32,u32);
u32 f_21dbe20(u32,u32);
u32 f_21dbf80(u32,u32);
u32 f_21dc100(u32,u32);
u32 f_21dd090(u32,u32);
u32 f_21dd170(u32,u32);
u32 f_21dd3b0(u32,u32);
u32 f_21de430(u32,u32);
u32 f_2203df0(u32,u32);
u32 f_22040f0(u32,u32);
u32 f_2216a80(u32,u32);
u32 f_269dc60(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_2180070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2180070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1f4u;
x4=MV(0x39953a0u,0);
eax=0x5u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ebp-0xf4u);
M32(ebp-0xcu,0)=edx;
ebx=ebx-ecx;
x5=v_d(eax);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
edx=(ebp-0x104u);
edi=(ebp-0x1f4u);
M32(ebp-0x14u,0)=ecx;
edx=edx-ecx;
M32(ebp-0x8u,0)=0x7u;
edi=edi-ecx;
ebx=(ebp-0x1e4u);
ebx=ebx-ecx;
eax=(ecx+468);
M32(ebp-0x10u,0)=ebx;
esi=ecx;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);

L21800d0:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax-0x20u);
x2=v_d(M32(eax,28));
esi=(esi+32);
x0=v_d(M32(eax,32));
x1=v_d(M32(eax,36));
x3=v_d(M32(eax,40));
x3=S_punpckldq(x3,x0);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(eax,12));
x3=S_punpckldq(x3,x1);
x1=MV(esi-0x20u,0);
x0=x3;
x0=S_paddd(x0,x1);
x0=S_paddd(x0,x4);
x0=S_psrad(x0,v_lo64(x5));
MV(edx+esi-0x20u,0)=x0;
x0=x4;
x0=S_psubd(x0,x3);
x3=v_d(M32(eax,24));
x0=S_paddd(x0,x1);
x1=v_d(M32(eax,20));
x0=S_psrad(x0,v_lo64(x5));
x1=S_punpckldq(x1,x2);
MV(edi+esi-0x20u,0)=x0;
x0=v_d(M32(eax,16));
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x1=MV(esi-0x10u,0);
x0=x3;
x0=S_paddd(x0,x1);
x0=S_paddd(x0,x4);
x0=S_psrad(x0,v_lo64(x5));
MV(ebx+esi-0x20u,0)=x0;
x0=x4;
x0=S_psubd(x0,x3);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x5));
MV(ecx+esi-0x20u,0)=x0;
if((fa!=fb)){goto L21800d0;}
L2180178:;
ecx=M32(ebp-0x14u,0);
esi=0;
edi=(ecx+224);
ebx=(ecx+252);

L2180190:;
edx=M32(edi,0);
ebx=(ebx-0x4u);
edi=(edi+4);
eax=(edx+16);
edx=edx-M32(ebx,4);
eax=eax+M32(ebx,4);
edx=edx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp+esi-0x24u,0)=eax;
M32(ebp+esi-0x114u,0)=edx;
esi=esi+0x4u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180190;}
L21801bd:;
ecx=0;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L21801d0:;
x0=MV(ebp+ecx*4-0x104u,0);
x2=S_paddd(x2,x0);
x0=MV(ebp+ecx*4-0xf4u,0);
ecx=ecx+0x8u;
x1=S_paddd(x1,x0);
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21801d0;}
L21801f0:;
x1=S_paddd(x1,x2);
edx=0;
x0=x1;
esi=0;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edi=x1[0];
edi=edi+0x2u;
{u32 a=ecx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180257;}
L218021c:;
eax=0x3cu;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180246;}
L2180228:;

L2180230:;
edx=edx+M32(ebp+ecx*4-0x104u,0);
esi=esi+M32(ebp+ecx*4-0x100u,0);
ecx=ecx+0x2u;
{u32 a=ecx,b=0x3bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180230;}
L2180246:;
{u32 a=ecx,b=0x3cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2180252;}
L218024b:;
edi=edi+M32(ebp+ecx*4-0x104u,0);
L2180252:;
eax=(esi+edx);
edi=edi+eax;
L2180257:;
ecx=M32(ebp-0xcu,0);
eax=0x31be9b2u;
M32(ebp-0x8u,0)=eax;
M32(ecx,0)=edi;
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;

L2180270:;
esi=0;
edx=0;
edi=0;
ecx=eax;
ebx=0;

L2180280:;
eax=(u32)(i32)(i16)M16(ecx-0x2u,0);
ecx=(ecx+6);
eax=eax*M32(ebp+edx*4-0x1f4u,0);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=(u32)(i32)(i16)M16(ecx-0x6u,0);
eax=eax*M32(ebp+edx*4-0x1f0u,0);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=(u32)(i32)(i16)M16(ecx-0x4u,0);
eax=eax*M32(ebp+edx*4-0x1ecu,0);
edx=edx+0x3u;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
{u32 a=edx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180280;}
L21802cd:;
ecx=M32(ebp-0x4u,0);
eax=(edi+ebx);
eax=eax+esi;
M32(ecx,0)=eax;
ecx=ecx+0x8u;
eax=M32(ebp-0x8u,0);
eax=eax+0xf0u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x31bec82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180270;}
L21802ef:;
ecx=M32(ebp-0xcu,0);
eax=0x31bea2au;
ecx=ecx+0x8u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=ecx;
L2180300:;
esi=0;
edx=0;
edi=0;
ebx=0;

L2180310:;
ecx=(u32)(i32)(i16)M16(eax-0x2u,0);
eax=(eax+6);
ecx=ecx*M32(ebp+edx*4-0x104u,0);
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(eax-0x6u,0);
ecx=ecx*M32(ebp+edx*4-0x100u,0);
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(eax-0x4u,0);
ecx=ecx*M32(ebp+edx*4-0xfcu,0);
edx=edx+0x3u;
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+ecx;
{u32 a=edx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180310;}
L2180360:;
ecx=M32(ebp-0xcu,0);
eax=(edi+ebx);
eax=eax+esi;
M32(ecx,0)=eax;
ecx=ecx+0x8u;
eax=M32(ebp-0x4u,0);
eax=eax+0xf0u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x31bec82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180300;}
L2180386:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2180390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2180390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x130u;
M32(ebp-0x18u,0)=edx;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
eax=(edx+2);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x1cu,0)=eax;
ecx=(u32)(i32)(i16)M16(edx,6);
ebx=(u32)(i32)(i16)M16(edx,8);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(eax,0);
eax=(u32)(i32)(i16)M16(edx,4);
ecx=(u32)(i32)(i16)M16(ecx,12);
eax=eax*eax;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x4u,0);
ebx=ebx*ebx;
esi=esi*esi;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(edx,0);
edx=(u32)(i32)(i16)M16(edx,10);
ebx=ebx+eax;
ecx=ecx*ecx;
edi=edi*edi;
eax=ebx;
ebx=M32(ebp-0x10u,0);
eax=eax+esi;
edx=edx*edx;
esi=0x9u;
ebx=ebx*ebx;
eax=eax+edi;
eax=eax+ecx;
eax=eax+edx;
edx=0x6u;
eax=eax+ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp-0x4u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=0x61a80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(ebp-0x14u,0)=edx;
esi=0x100u;
edx=0x20u;
M32(ebp-0x20u,0)=eax;
eax=0x1u;
if(((i32)fa<=(i32)fb)){edx=esi;}
ecx=0x6u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=ecx;

L2180460:;
esi=0x4000u;
edx=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180513;}
L2180473:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2180513;}
L218047c:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180513;}
L2180489:;
ecx=ecx&0x7u;
esi=0x7u;
esi=esi-ecx;
x3=(V){0,0,0,0};
ecx=M32(ebp-0x8u,0);
x2=(V){0,0,0,0};
eax=ecx;

L21804a0:;
x0=v_q(M64(ecx+edx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x3=S_paddd(x3,x0);
x0=v_q(M64(ecx+edx*2,8));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x8u,0));
edx=edx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x2=S_paddd(x2,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21804a0;}
L21804e5:;
eax=M32(ebp-0x4u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
esi=x2[0];
esi=esi+0x4000u;
M32(ebp-0x18u,0)=esi;
goto L2180516;
L2180513:;
ecx=M32(ebp-0x8u,0);
L2180516:;
ebx=0;
edi=0;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180590;}
L218051f:;
eax=0x7u;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180570;}
L218052b:;
eax=edx;
esi=ebx;
eax=eax-M32(ebp-0x4u,0);
edi=(ecx+eax*2);
L2180535:;
ecx=(u32)(i32)(i16)M16(ecx+edx*2,0);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edi-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x1cu,0);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
edx=edx+0x2u;
ecx=ecx*eax;
eax=edx;
esi=esi+ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180535;}
L2180562:;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0xcu,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180588;}
L2180570:;
ecx=M32(ebp-0x8u,0);
eax=edx;
eax=eax-M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
ecx=ecx*eax;
esi=esi+ecx;
L2180588:;
eax=(edi+ebx);
esi=esi+eax;
eax=M32(ebp-0x4u,0);
L2180590:;
ecx=M32(ebp-0x14u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp-0x20u,0);
esi=esi+M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp+eax*4-0x40u,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2180460;}
L21805b6:;
ebx=M32(ebp,8);
ecx=0x3cu;
eax=M32(ebp-0x40u,0);
edi=ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=(ebx+8);
ecx=0x31bea2au;
M32(ebp-0x14u,0)=eax;
ebx=(ebp-0x38u);
M32(ebp-0x10u,0)=ecx;

L21805e0:;
esi=M32(ebx,0);
edx=ecx;
edi=0xau;

L21805f0:;
ecx=(u32)(i32)(i16)M16(edx-0x2u,0);
edx=(edx+12);
ecx=ecx*esi;
eax=(eax+24);
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(edx-0xcu,0);
ecx=ecx*esi;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(edx-0xau,0);
ecx=ecx*esi;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(edx-0x8u,0);
ecx=ecx*esi;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(edx-0x6u,0);
ecx=ecx*esi;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(edx-0x4u,0);
ecx=ecx*esi;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21805f0;}
L218065b:;
ecx=M32(ebp-0x10u,0);
ebx=ebx+0x8u;
eax=M32(ebp-0x14u,0);
ecx=ecx+0xf0u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x31bec82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21805e0;}
L2180679:;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2180696;}
L2180680:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218068b;}
L2180687:;
ecx=0;
goto L21806d7;
L218068b:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
goto L218069f;
L2180696:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
L218069f:;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L21806d7:;
edx=0;
eax=0x9u;
eax=eax-ecx;
{u16 a=(u16)ecx,b=0x9u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)eax;
if(((i16)fa>=(i16)fb)){eax=edx;}
edx=0x2u;
ecx=(u16)eax;
eax=0;
{u32 a=M32(0x3ee01b8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21807cb;}
L2180700:;
x3=MV(0x3994ca0u,0);
edi=(u32)(i32)(i16)(u16)ecx;
x0=v_d(esi);
x2=S_pshufd(x2,x0,0);
M32(ebp-0xcu,0)=edi;
x1=v_d(edi);
x2=S_psrad(x2,v_lo64(x1));
x4=v_d(edx);
L2180722:;
x0=v_q(M64(eax*2+0x31be9b0u,0));
x1=x2;
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9b8u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x130u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9c0u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x120u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9c8u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x110u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
MV(ebp+eax*4-0x100u,0)=x1;
eax=eax+0x10u;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180722;}
L21807c6:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180802;}
L21807cb:;
edi=(u32)(i32)(i16)(u16)ecx;
edx=(ebp-0x130u);
ecx=edi;
M32(ebp-0xcu,0)=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=(edx+eax*4);
ecx=(eax*2+0x31be9b0u);
L21807e5:;
eax=(u32)(i32)(i16)M16(ecx,0);
edx=(edx+4);
eax=eax*esi;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=0x31bea28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21807e5;}
L2180802:;
x5=v_d(edi);
ebx=(ebp-0x34u);
esi=0x31beaa0u;

L2180810:;
edx=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218092c;}
L218081f:;
x0=v_d(M32(ebx,0));
ecx=(esi+16);
eax=(ecx+102);
x2=S_pshufd(x2,x0,0);
edi=(ebp-0x130u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2180843;}
L2180838:;
eax=(ebp-0x44u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218092c;}
L2180843:;
x3=MV(0x3994ca0u,0);
eax=0x2u;
x2=S_psrad(x2,v_lo64(x5));
x4=v_d(eax);

L2180860:;
x0=v_q(M64(ecx-0x10u,0));
ecx=(ecx+32);
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+edx*4-0x130u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(ecx-0x28u,0));
MV(ebp+edx*4-0x130u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+edx*4-0x120u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(ecx-0x20u,0));
MV(ebp+edx*4-0x120u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+edx*4-0x110u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(ecx-0x18u,0));
MV(ebp+edx*4-0x110u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+edx*4-0x100u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
MV(ebp+edx*4-0x100u,0)=x1;
edx=edx+0x10u;
{u32 a=edx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180860;}
L2180927:;
{u32 a=edx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L218094f;}
L218092c:;
edi=M32(ebx,0);
ecx=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L2180933:;
eax=(u32)(i32)(i16)M16(esi+edx*2,0);
eax=eax*edi;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+edx*4-0x130u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180933;}
L218094d:;
goto L2180952;
L218094f:;
ecx=M32(ebp-0xcu,0);
L2180952:;
esi=esi+0xf0u;
ebx=ebx+0x8u;
{u32 a=esi,b=0x31bec80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180810;}
L2180967:;
ebx=M32(ebp,8);
eax=(ebp-0x130u);
eax=eax-ebx;
edi=0x3cu;
M32(ebp-0x14u,0)=eax;
esi=(ebx+476);
L2180980:;
edx=M32(eax+ebx,0);
esi=(esi-0x4u);
eax=M32(ebx,0);
ebx=(ebx+4);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
M32(esi,4)=eax;
{u32 t=(ebx-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2180980;}
L218099d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21809b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21809b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x220u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(ebx,2);
eax=(ebx+2);
M32(ebp-0x18u,0)=eax;
M32(ebp-0xcu,0)=ebx;
ecx=(u32)(i32)(i16)M16(ebx,4);
eax=(u32)(i32)(i16)M16(ebx,10);
eax=eax*eax;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebx,6);
ebx=(u32)(i32)(i16)M16(ebx,12);
ebx=ebx*ebx;
esi=esi*esi;
ecx=ecx*ecx;
edi=edi*edi;
edx=edx*edx;
ebx=ebx+eax;
ebx=ebx+esi;
esi=0x9u;
ebx=ebx+edi;
ebx=ebx+ecx;
ecx=M32(ebp-0xcu,0);
ebx=ebx+edx;
edx=0x6u;
eax=(u32)(i32)(i16)M16(ecx,0);
ecx=M32(ebp-0x4u,0);
eax=eax*eax;
ebx=ebx+eax;
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x8000u;
eax=eax+ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=0x61a80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(ebp-0x24u,0)=edx;
esi=0x100u;
edx=0x20u;
M32(ebp-0x1cu,0)=eax;
eax=0x1u;
if(((i32)fa<=(i32)fb)){edx=esi;}
ecx=0x6u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x4u,0)=ecx;

L2180a70:;
esi=0x4000u;
edx=eax;
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180b23;}
L2180a83:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2180b23;}
L2180a8c:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180b23;}
L2180a99:;
ecx=ecx&0x7u;
esi=0x7u;
esi=esi-ecx;
x3=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
x2=(V){0,0,0,0};
eax=ecx;

L2180ab0:;
x0=v_q(M64(ecx+edx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x3=S_paddd(x3,x0);
x0=v_q(M64(ecx+edx*2,8));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x8u,0));
edx=edx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x2=S_paddd(x2,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180ab0;}
L2180af5:;
eax=M32(ebp-0x14u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
esi=x2[0];
esi=esi+0x4000u;
M32(ebp-0x10u,0)=esi;
goto L2180b26;
L2180b23:;
ecx=M32(ebp-0xcu,0);
L2180b26:;
ebx=0;
edi=0;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180ba0;}
L2180b2f:;
eax=0x7u;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180b80;}
L2180b3b:;
eax=edx;
esi=ebx;
eax=eax-M32(ebp-0x14u,0);
edi=(ecx+eax*2);
L2180b45:;
ecx=(u32)(i32)(i16)M16(ecx+edx*2,0);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edi-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x18u,0);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
edx=edx+0x2u;
ecx=ecx*eax;
eax=edx;
esi=esi+ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180b45;}
L2180b72:;
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180b98;}
L2180b80:;
ecx=M32(ebp-0xcu,0);
eax=edx;
eax=eax-M32(ebp-0x14u,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
ecx=ecx*eax;
esi=esi+ecx;
L2180b98:;
eax=(edi+ebx);
esi=esi+eax;
eax=M32(ebp-0x14u,0);
L2180ba0:;
ecx=M32(ebp-0x24u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp-0x1cu,0);
esi=esi+M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp+eax*4-0x40u,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2180a70;}
L2180bc6:;
eax=M32(ebp-0x40u,0);
edi=(ebp-0x220u);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(ebp-0x38u);
ecx=0x3cu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=0x31bea2au;
L2180be1:;
edx=M32(ebx,0);
esi=0;
ecx=edi;

L2180bf0:;
eax=(u32)(i32)(i16)M16(ecx-0x2u,0);
ecx=(ecx+12);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x220u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx-0xcu,0);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x21cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx-0xau,0);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x218u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx-0x8u,0);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x214u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx-0x6u,0);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x210u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ecx-0x4u,0);
eax=eax*edx;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+esi*4-0x20cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x6u;
{u32 a=esi,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180bf0;}
L2180c77:;
edi=edi+0xf0u;
ebx=ebx+0x8u;
{u32 a=edi,b=0x31bec82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180be1;}
L2180c8c:;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2180ca9;}
L2180c93:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2180c9e;}
L2180c9a:;
ecx=0;
goto L2180cea;
L2180c9e:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
goto L2180cb2;
L2180ca9:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
L2180cb2:;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L2180cea:;
edx=0;
eax=0x9u;
eax=eax-ecx;
edi=0x2u;
{u16 a=(u16)ecx,b=0x9u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)eax;
if(((i16)fa>=(i16)fb)){eax=edx;}
edx=M32(0x3ee01b8u,0);
ecx=(u16)eax;
eax=0;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180de9;}
L2180d15:;
x3=MV(0x3994ca0u,0);
ebx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(esi);
x2=S_pshufd(x2,x0,0);
M32(ebp-0x8u,0)=ebx;
x1=v_d(ebx);
x2=S_psrad(x2,v_lo64(x1));
x4=v_d(edi);

L2180d40:;
x0=v_q(M64(eax*2+0x31be9b0u,0));
x1=x2;
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9b8u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x130u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9c0u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x120u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x0=v_q(M64(eax*2+0x31be9c8u,0));
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pmovsxwd(x0,x0);
MV(ebp+eax*4-0x110u,0)=x1;
x1=x2;
x1=S_pmulld(x1,x0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
MV(ebp+eax*4-0x100u,0)=x1;
eax=eax+0x10u;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180d40;}
L2180de4:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180e25;}
L2180de9:;
ebx=(u32)(i32)(i16)(u16)ecx;
edx=(ebp-0x130u);
ecx=ebx;
M32(ebp-0x8u,0)=ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=(edx+eax*4);
ecx=(eax*2+0x31be9b0u);
L2180e03:;
eax=(u32)(i32)(i16)M16(ecx,0);
edx=(edx+4);
eax=eax*esi;
ecx=ecx+edi;
eax=eax+0x2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=0x31bea28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180e03;}
L2180e1f:;
edx=M32(0x3ee01b8u,0);
L2180e25:;
x5=v_d(ebx);
edi=(ebp-0x34u);
esi=0x31beaa0u;
L2180e31:;
eax=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180f4c;}
L2180e3c:;
x0=v_d(M32(edi,0));
edx=(esi+16);
ebx=(ebp-0x130u);
x2=S_pshufd(x2,x0,0);
ecx=(edx+102);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
if((fa>fb)){goto L2180e63;}
L2180e58:;
ecx=(ebp-0x44u);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2180f4c;}
L2180e63:;
x3=MV(0x3994ca0u,0);
ecx=0x2u;
x2=S_psrad(x2,v_lo64(x5));
x4=v_d(ecx);

L2180e80:;
x0=v_q(M64(edx-0x10u,0));
edx=(edx+32);
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+eax*4-0x130u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(edx-0x28u,0));
MV(ebp+eax*4-0x130u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+eax*4-0x120u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(edx-0x20u,0));
MV(ebp+eax*4-0x120u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+eax*4-0x110u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
x0=v_q(M64(edx-0x18u,0));
MV(ebp+eax*4-0x110u,0)=x1;
x0=S_pmovsxwd(x0,x0);
x1=x2;
x1=S_pmulld(x1,x0);
x0=MV(ebp+eax*4-0x100u,0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x4));
x1=S_paddd(x1,x0);
MV(ebp+eax*4-0x100u,0)=x1;
eax=eax+0x10u;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180e80;}
L2180f47:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2180f6c;}
L2180f4c:;
edx=M32(edi,0);
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L2180f52:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
ecx=ecx*edx;
ecx=ecx+0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp+eax*4-0x130u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180f52;}
L2180f6c:;
edx=M32(0x3ee01b8u,0);
esi=esi+0xf0u;
edi=edi+0x8u;
{u32 a=esi,b=0x31bec80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180e31;}
L2180f87:;
edx=M32(ebp-0x130u,0);
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=0x1u;
edx=edx+M32(ebp-0x220u,0);
ecx=0x20u;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M32(ebp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x10u,0)=eax;
eax=0;
M32(ebp-0x4u,0)=eax;

L2180ff0:;
edx=M32(ebp+eax-0x130u,0);
ecx=ebx;
eax=M32(ebp+eax-0x220u,0);
edi=0xau;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
ebx=eax;
ebx=ebx^edx;
ebx=ebx-edx;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2181013);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(esi+eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}

L2181020:;
eax=ebx;
esi=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2181025);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2181036;}
L218102f:;
eax=edi;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2181020;}
L2181036:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
ebx=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2180ff0;}
L2181055:;
eax=M32(ebp,8);
eax=eax+0x78u;
M32(ebp-0x10u,0)=eax;
eax=0;
M32(ebp-0x4u,0)=eax;


L2181070:;
ebx=M32(ebp+eax-0x44u,0);
edi=0xau;
eax=M32(ebp+eax-0x134u,0);
ecx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=eax;
ecx=ecx-ebx;
ebx=ebx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ebx=ecx;}
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2181093);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(esi+eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}

L21810a0:;
eax=ebx;
esi=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21810a5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21810b6;}
L21810af:;
eax=edi;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21810a0;}
L21810b6:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
eax=eax-0x4u;
M32(ebp-0x4u,0)=eax;
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0xffffff10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2181070;}
L21810d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21810e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21810e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0x266u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181162;}
L21810f7:;
esi=(ebx+2);
ebx=0xa0u;

L2181100:;
ecx=edi*0xbb38435u;
edi=ecx*0xbb38435u;
eax=(ecx+0x3719636bu);
{u32 n=25;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-0x6290db6eu;
edx=(u16)eax;
eax=(edi+0x1000000u);
{u32 n=25;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=edi;
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218113b;}
L2181137:;
eax=0;
goto L218114a;
L218113b:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca>=cb)){goto L2181146;}
L2181142:;
ecx=0;
goto L218114a;
L2181146:;
ecx=edx;
edx=0;
L218114a:;
M16(esi-0x2u,0)=(u16)edx;
M16(esi,0)=(u16)ecx;
M16(esi,2)=(u16)eax;
esi=esi+0x6u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2181100;}
L218115d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2181162:;
ecx=(eax+eax*4);
eax=0x5800u;
ecx=ecx+ecx;
eax=eax-ecx;
esi=0;
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
M32(ebp,12)=eax;

L2181180:;
edi=edi*0xbb38435u;
edi=edi+0x3619636bu;
edx=edi;
{u32 n=25;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1u;
eax=(edi+0x1000000u);
{u32 n=25;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
ecx=ecx*M32(ebp,12);
eax=(edx+esi);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx+eax*2,0)=(u16)ecx;
eax=esi;
eax=eax-edx;
ecx=0;
esi=esi+0x2u;
M16(ebx+eax*2,2)=(u16)ecx;
{u32 a=esi,b=0x1dfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181180;}
L21811ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21811d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21811d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5c0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3e0u);
edx=M32(edi,612);
CP(0x21811f6)g_esp=esp;eax=f_21810e0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x31be988u;
esp-=4;M32(esp,0)=0x3cf5da0u;
edx=edi;
ecx=(ebp-0x14u);
CP(0x218120c)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218145a;}
L2181218:;
ecx=(u32)(i32)(i16)M16(ebp-0x14u,0);
eax=M32(0x31bec80u,0);
eax=M16(eax+ecx*2,0);
ecx=(u32)(i32)(i16)M16(ebp-0x12u,0);
M16(ebp-0x20u,0)=(u16)eax;
eax=M32(0x31bec84u,0);
eax=M16(eax+ecx*2,0);
ecx=(u32)(i32)(i16)M16(ebp-0x10u,0);
M16(ebp-0x1eu,0)=(u16)eax;
eax=M32(0x31bec88u,0);
eax=M16(eax+ecx*2,0);
ecx=(u32)(i32)(i16)M16(ebp-0xeu,0);
M16(ebp-0x1cu,0)=(u16)eax;
eax=M32(0x31bec8cu,0);
eax=M16(eax+ecx*2,0);
ecx=(u32)(i32)(i16)M16(ebp-0xcu,0);
M16(ebp-0x1au,0)=(u16)eax;
eax=M32(0x31bec90u,0);
eax=M16(eax+ecx*2,0);
ecx=(u32)(i32)(i16)M16(ebp-0xau,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M32(0x31bec94u,0);
eax=M16(eax+ecx*2,0);
ecx=(ebp-0x20u);
M16(ebp-0x16u,0)=(u16)eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x218128a)g_esp=esp;eax=f_21d9cd0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x31be9acu;
esp-=4;M32(esp,0)=0x3cf5db8u;
edx=edi;
ecx=(ebp-0x4u);
CP(0x21812a0)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218145a;}
L21812ac:;
eax=(u32)(i32)(i16)M16(ebp-0x4u,0);
ecx=(ebp-0x5c0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
edx=M32(eax*4+0x31be940u,0);
CP(0x21812c6)g_esp=esp;eax=f_2180390(ecx,edx);esp+=4;
eax=(ebp-0x5c0u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3e0u);
CP(0x21812da)g_esp=esp;eax=f_21da690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218145a;}
L21812e9:;
edi=M32(ebp,8);
eax=0x266u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L21813aa;}
L21812fa:;
ebx=0;

L2181300:;
eax=ebx;
eax=eax&0xfffffffcu;
eax=M32(ebp+eax-0x5c0u,0);
eax=eax+0x218000u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2181329;}
L2181319:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x7800u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2181322);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(u16)eax;
goto L218132e;
L2181329:;
eax=0x7fffu;
L218132e:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3e0u,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3deu,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3dcu,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x4u;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3dau,0);
ebx=ebx+0x4u;
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi,2)=(u16)eax;
edi=edi+0x4u;
{u32 a=ebx,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181300;}
L21813a0:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21813aa:;
ebx=0;

L21813b0:;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=M32(ebp+eax*4-0x5c0u,0);
eax=eax+0x288000u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21813d9;}
L21813c9:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x9000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21813d2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(u16)eax;
goto L21813de;
L21813d9:;
eax=0x7fffu;
L21813de:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3e0u,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3deu,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3dcu,0);
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x4u;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x3dau,0);
ebx=ebx+0x4u;
eax=eax*ecx;
eax=eax+0x200u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi,2)=(u16)eax;
edi=edi+0x4u;
{u32 a=ebx,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21813b0;}
L2181450:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L218145a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe5deu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2181470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2181470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x604u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edx,400);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x424u);
CP(0x2181498)g_esp=esp;eax=f_21810e0(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=0;
M32(ebp-0x4u,0)=edi;
L21814a0:;
edx=M32(ebp-0xcu,0);
eax=M16(ebp+edi*2-0x424u,0);
ecx=M16(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+0x40u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xff80u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ecx=M32(ebp-0x4u,0);
M16(ebp+edi*2-0x424u,0)=(u16)eax;
edi=(u32)(i32)(i16)(u16)eax;
edi=edi*edi;
eax=M16(ebp+ecx*2-0x422u,0);
ecx=M16(esi,0);
esi=esi+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+0x40u);
M32(ebp-0x8u,0)=esi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xff80u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ecx=M32(ebp-0x4u,0);
esi=(u32)(i32)(i16)(u16)eax;
esi=esi*esi;
M16(ebp+ecx*2-0x422u,0)=(u16)eax;
eax=M16(ebp+ecx*2-0x420u,0);
ecx=M16(edx,2);
edx=edx+0x4u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+0x40u);
M32(ebp-0xcu,0)=edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xff80u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ecx=M32(ebp-0x4u,0);
edx=(u32)(i32)(i16)(u16)eax;
edx=edx*edx;
M16(ebp+ecx*2-0x420u,0)=(u16)eax;
eax=M16(ebp+ecx*2-0x41eu,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M16(ecx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+0x40u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xff80u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
ecx=M32(ebp-0x4u,0);
M16(ebp+ecx*2-0x41eu,0)=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
ecx=ecx*ecx;
ecx=ecx+edx;
ecx=ecx+esi;
esi=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(ebp-0x4u,0);
eax=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x4u;
M32(ebp-0x4u,0)=edi;
M32(ebp+eax*4-0x604u,0)=ecx;
{u32 a=edi,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21814a0;}
L2181598:;
edx=(ebp-0x38u);
ecx=(ebp-0x604u);
CP(0x21815a6)g_esp=esp;eax=f_2180070(ecx,edx);esp+=4;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218161c;}
L21815ad:;
eax=0xffffffeeu;
M32(ebp-0x1cu,0)=eax;
L21815b5:;
eax=(u32)(i32)(i16)eax;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L21815e9:;
M32(ebp-0x40u,0)=eax;
ecx=(ebp-0x58u);
eax=(ebp-0x64u);
M32(ebp-0x58u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x21815fb)g_esp=esp;eax=f_21dab10(ecx,0);esp+=4;
edx=M32(ebp,8);
ecx=(ebp-0x64u);
esp=esp+0x4u;
CP(0x2181609)g_esp=esp;eax=f_2183f70(ecx,edx);esp+=4;
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L21816a4;}
L2181615:;
edi=M32(esp,0);esp+=4;
eax=(u32)(i32)(i16)eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L218161c:;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x13u);
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L21815b5;}
L218166b:;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x34u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L21815e9;
L21816a4:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x21816b0)g_esp=esp;eax=f_21d9cd0(ecx,0);esp+=4;
edi=0;
M32(ebp-0xcu,0)=0x6u;
esi=0;
M32(ebp-0x4u,0)=edi;
eax=(ebp-0x58u);
M32(ebp-0x14u,0)=esi;
esp=esp+0x4u;
eax=eax-0x8u;
M32(ebp-0x3cu,0)=eax;

L21816d0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218181d;}
L21816da:;
edx=(esi+1);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L218181d;}
L21816e6:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218181d;}
L21816f3:;
eax=(u32)(i32)(i16)M16(ebp+esi*2-0x2cu,0);
x0=v_d(eax);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
{u32 b=0x80000007u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L2181712;}
L218170d:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffff8u;
{u32 a=edx;u32 r=a+1;edx=r;}
L2181712:;
eax=esi;
x6=(V){0,0,0,0};
eax=eax-edx;
esi=0x9u;
M32(ebp-0x10u,0)=eax;
x5=(V){0,0,0,0};
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x10u,0);
x7=S_pmovsxwd(x7,x0);
edi=(esi-0x6u);
L2181732:;
x0=v_q(M64(ebp+ecx*2-0x2cu,0));
eax=(eax-0x20u);
x2=v_d(M32(eax,28));
x1=v_d(M32(eax,36));
x3=v_d(M32(eax,40));
x4=S_pmovsxwd(x4,x0);
x0=v_d(M32(eax,32));
x3=S_punpckldq(x3,x0);
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x2=v_d(M32(eax,12));
x1=v_d(M32(eax,20));
x3=S_pmulld(x3,x4);
x3=S_paddd(x3,MV(0x3996e50u,0));
x0=v_d(esi);
x3=S_psrad(x3,v_lo64(x0));
x0=v_d(edi);
x3=S_pmulld(x3,x7);
x3=S_paddd(x3,MV(0x3994e50u,0));
x3=S_psrad(x3,v_lo64(x0));
x0=v_q(M64(ebp+ecx*2-0x24u,0));
ecx=ecx+0x8u;
x1=S_punpckldq(x1,x2);
x6=S_paddd(x6,x3);
x3=v_d(M32(eax,24));
x4=S_pmovsxwd(x4,x0);
x0=v_d(M32(eax,16));
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x0=v_d(esi);
x3=S_pmulld(x3,x4);
x3=S_paddd(x3,MV(0x3996e50u,0));
x3=S_psrad(x3,v_lo64(x0));
x0=v_d(edi);
x3=S_pmulld(x3,x7);
x3=S_paddd(x3,MV(0x3994e50u,0));
x3=S_psrad(x3,v_lo64(x0));
x5=S_paddd(x5,x3);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181732;}
L21817f2:;
edi=M32(ebp-0x4u,0);
x5=S_paddd(x5,x6);
esi=M32(ebp-0x14u,0);
x0=x5;
x0=S_psrldq(x0,8);
x5=S_paddd(x5,x0);
x0=x5;
x0=S_psrldq(x0,4);
x5=S_paddd(x5,x0);
eax=x5[0];
edi=edi+eax;
M32(ebp-0x4u,0)=edi;
L218181d:;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21818d3;}
L2181833:;
edx=esi;
edx=edx-ecx;
eax=(edx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181ac6;}
L2181843:;
eax=M16(ebp+esi*2-0x2cu,0);
edx=(ebp+edx*4-0x58u);
M32(ebp-0x18u,0)=eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x4u,0)=eax;
L2181853:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x2cu,0);
edx=(edx-0x8u);
eax=eax*M32(edx,8);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4u,0);
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x2au,0);
ecx=ecx+0x2u;
eax=eax*M32(edx,4);
eax=eax+0x100u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4u,0);
eax=eax+0x4u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181853;}
L218189c:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21818c8;}
L21818a0:;
edx=M32(ebp-0x18u,0);
L21818a3:;
eax=esi;
eax=eax-ecx;
ecx=(u32)(i32)(i16)M16(ebp+ecx*2-0x2cu,0);
ecx=ecx*M32(ebp+eax*4-0x58u,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
ecx=ecx+0x4u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+ecx;
L21818c8:;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x10u,0);
edi=edi+eax;
M32(ebp-0x4u,0)=edi;
L21818d3:;
ecx=(esi+1);
M32(ebp-0x18u,0)=ecx;
eax=ecx;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21819e4;}
L21818e4:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21819e4;}
L21818f0:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21819e4;}
L21818fd:;
ecx=(u32)(i32)(i16)M16(ebp+esi*2-0x2cu,0);
x3=(V){0,0,0,0};
x5=MV(0x3996e50u,0);
x2=(V){0,0,0,0};
x7=MV(0x3994e50u,0);
esi=0x3u;
x0=v_d(ecx);
ecx=edx;
ecx=ecx&0x7u;
x0=S_punpcklwd(x0,x0);
edx=0x6u;
x0=S_pshufd(x0,x0,0);
edx=edx-ecx;
ecx=0x9u;
x4=S_pmovsxwd(x4,x0);
x6=v_d(ecx);
ecx=(ebp-0x44u);

L2181950:;
x0=v_q(M64(ebp+eax*2-0x2cu,0));
ecx=(ecx+32);
x1=MV(ecx-0x30u,0);
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x1=S_paddd(x1,x5);
x0=v_d(esi);
x1=S_psrad(x1,v_lo64(x6));
x1=S_pmulld(x1,x4);
x1=S_paddd(x1,x7);
x1=S_psrad(x1,v_lo64(x0));
x0=v_q(M64(ebp+eax*2-0x24u,0));
eax=eax+0x8u;
x3=S_paddd(x3,x1);
x1=MV(ecx-0x20u,0);
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x0=v_d(esi);
x1=S_paddd(x1,x5);
x1=S_psrad(x1,v_lo64(x6));
x1=S_pmulld(x1,x4);
x1=S_paddd(x1,x7);
x1=S_psrad(x1,v_lo64(x0));
x2=S_paddd(x2,x1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181950;}
L21819bc:;
esi=M32(ebp-0x14u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
edi=edi+ecx;
M32(ebp-0x4u,0)=edi;
L21819e4:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2181aa3;}
L21819fb:;
edx=M16(ebp+esi*2-0x2cu,0);
ecx=0x7u;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181a70;}
L2181a0c:;
edx=(u32)(i32)(i16)(u16)edx;
ecx=eax;
ecx=ecx-esi;
M32(ebp-0x14u,0)=edx;
edx=(ebp-0x54u);
edx=(edx+ecx*4);

L2181a20:;
ecx=(u32)(i32)(i16)M16(ebp+eax*2-0x2cu,0);
edx=(edx+8);
ecx=ecx*M32(edx-0xcu,0);
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x14u,0);
ecx=ecx+0x4u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(u32)(i32)(i16)M16(ebp+eax*2-0x2au,0);
eax=eax+0x2u;
ecx=ecx*M32(edx-0x8u,0);
ecx=ecx+0x100u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x14u,0);
ecx=ecx+0x4u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181a20;}
L2181a69:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2181a98;}
L2181a6e:;

L2181a70:;
edx=(u32)(i32)(i16)M16(ebp+eax*2-0x2cu,0);
ecx=eax;
eax=M16(ebp+esi*2-0x2cu,0);
ecx=ecx-esi;
eax=(u32)(i32)(i16)eax;
edx=edx*M32(ebp+ecx*4-0x58u,0);
edx=edx+0x100u;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*eax;
edx=edx+0x4u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi+edx;
L2181a98:;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x8u,0);
edi=edi+eax;
M32(ebp-0x4u,0)=edi;
L2181aa3:;
{u32 t=(ebp-0x3cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=esi;
if(!((i32)(fa-fb)<0)){goto L21816d0;}
L2181ab7:;
edx=M32(ebp-0x1cu,0);
ecx=(u32)(i32)(i16)(u16)edx;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2181ad0;}
L2181ac2:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
goto L2181ad4;
L2181ac6:;
edx=M16(ebp+esi*2-0x2cu,0);
goto L21818a3;
L2181ad0:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L2181ad4:;
{u32 a=edi,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181b52;}
L2181ae0:;
esi=edi;
ecx=0;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=0x78u;
edx=0x1fu;
M32(ebp-0x1cu,0)=esi;
L2181af4:;
eax=eax+eax;
esi=(ecx+ecx);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181b03;}
L2181b01:;
eax=eax-edi;
L2181b03:;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+1);
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2181af4;}
L2181b10:;
edx=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
ecx=0xbu;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=0x1199u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181b60;}
L2181b2b:;
eax=ecx;
{u32 a=edx,b=0x20cdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2181b4d;}
L2181b35:;
eax=(ecx+1);
esi=(u16)eax;
ecx=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 a=edx,b=M32(eax*4+0x31bec9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2181b35;}
L2181b48:;
M32(ebp-0xcu,0)=ecx;
eax=esi;
L2181b4d:;
eax=(u16)eax;
goto L2181b78;
L2181b52:;
edx=0x78u;
ecx=0xbu;

L2181b60:;
eax=(ecx-0x1u);
esi=(u16)eax;
ecx=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 a=edx,b=M32(eax*4+0x31bec98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181b60;}
L2181b73:;
M32(ebp-0xcu,0)=ecx;
eax=esi;
L2181b78:;
edi=M32(ebp,8);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf5db8u;
ecx=edi;
esi=(u16)eax;
CP(0x2181b8f)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2181b9f;}
L2181b96:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2181b9f:;
edx=(u32)(i32)(i16)(u16)esi;
eax=(ebp-0x514u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
edx=M32(edx*4+0x31be940u,0);
CP(0x2181bb8)g_esp=esp;eax=f_21809b0(ecx,edx);esp+=4;
eax=(ebp-0x514u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x424u);
CP(0x2181bcc)g_esp=esp;eax=f_21da350(ecx,edx);esp+=4;
eax=(u16)eax;
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2181615;}
L2181bdb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2181bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2181bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2181c9f;}
L2181c0e:;
esp-=4;M32(esp,0)=edi;

L2181c10:;
edi=M16(eax+esi*2,0);
edx=edi;
eax=edi;
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)eax;
edx=0x617cu;
if(((i16)fr<0)){ecx=eax;}
ecx=(u16)ecx;
eax=(u32)(i32)(i16)(u16)ecx;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181c40;}
L2181c35:;
eax=eax*0x5408u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181c82;
L2181c40:;
edx=0x7530u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181c5a;}
L2181c4a:;
eax=eax*0x748du;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x71880u;
goto L2181c82;
L2181c5a:;
edx=0x7ef4u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181c74;}
L2181c64:;
eax=eax*0x7c77u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x32bb70u;
goto L2181c82;
L2181c74:;
eax=eax*0x55d5u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x5471ae4u;
L2181c82:;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181c10;}
L2181c9e:;
edi=M32(esp,0);esp+=4;
L2181c9f:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2181cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2181cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp,8);
esi=0;
M32(ebp-0xcu,0)=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2181d5f;}
L2181ccc:;
M32(ebp,8)=0x1001u;
M32(ebp-0x4u,0)=0x18f9u;
M32(ebp-0x8u,0)=0x2bf7u;
L2181ce1:;
edx=M32(ebx+esi*4,0);
eax=(edx+32);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2181cf0;}
L2181cee:;
{u32 a=eax;u32 r=0-a;eax=r;}
L2181cf0:;
eax=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=M16(ebp,8);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181d07;}
L2181cfc:;
eax=ecx*0x617du;
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181d44;
L2181d07:;
{u16 a=(u16)eax,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181d1d;}
L2181d0d:;
eax=ecx*0x4649u;
eax=eax+0x7caea00u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181d44;
L2181d1d:;
{u16 a=(u16)eax,b=M16(ebp-0x8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181d33;}
L2181d23:;
eax=ecx*0x41d2u;
eax=eax+0x342c791cu;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181d44;
L2181d33:;
eax=ecx*0x5f71u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x7dedcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L2181d44:;
ecx=eax;
eax=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)ecx;
if(((i32)fr>0)){ecx=eax;}
eax=M32(ebp-0xcu,0);
M16(eax+esi*2,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181ce1;}
L2181d5f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2181d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2181d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x4u,0)=0x6u;
edi=ecx;
M32(ebp-0x8u,0)=0x1001u;
M32(ebp-0xcu,0)=0x18f9u;
M32(ebp-0x10u,0)=0x2bf7u;

L2181da0:;
edx=0;
L2181da2:;
esi=M32(edi+edx*4,0);
eax=(esi+32);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2181db1;}
L2181daf:;
{u32 a=eax;u32 r=0-a;eax=r;}
L2181db1:;
eax=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=M16(ebp-0x8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181dc8;}
L2181dbd:;
eax=ecx*0x617du;
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181e05;
L2181dc8:;
{u16 a=(u16)eax,b=M16(ebp-0xcu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181dde;}
L2181dce:;
eax=ecx*0x4649u;
eax=eax+0x7caea00u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181e05;
L2181dde:;
{u16 a=(u16)eax,b=M16(ebp-0x10u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2181df4;}
L2181de4:;
eax=ecx*0x41d2u;
eax=eax+0x342c791cu;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2181e05;
L2181df4:;
eax=ecx*0x5f71u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x7dedcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L2181e05:;
ecx=eax;
eax=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)ecx;
if(((i32)fr>0)){ecx=eax;}
M16(ebp+edx*2-0x2cu,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181da2;}
L2181e1f:;
x0=MV(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x6u;
ecx=(edi+48);
MV(ebx,0)=x0;
edx=(ebp-0x2cu);
x0=v_q(M64(ebp-0x1cu,0));
M64(ebx,16)=v_lo64(x0);
CP(0x2181e3d)g_esp=esp;eax=f_2181cb0(ecx,edx);esp+=4;
ecx=M32(ebp,12);
esp=esp+0x4u;
x0=MV(ebp-0x2cu,0);
edi=edi+0x48u;
ebx=ebx+0x18u;
M64(ecx,0)=v_lo64(x0);
x0=S_psrldq(x0,8);
M32(ecx,8)=x0[0];
ecx=ecx+0xcu;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L2181da0;}
L2181e6b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2181e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2181e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,28);
edx=(ebp-0x4u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr==0)){ecx=edx;}
M32(ebp-0x18u,0)=ecx;
ecx=edx;
edx=(ebp-0x8u);
if(!((i32)fr==0)){ecx=edx;}
ebx=0;
edx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;

L2181eb0:;
eax=0;
ecx=ecx*edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2181f6c;}
L2181ec0:;
edx=M32(ebp,16);
edi=M32(ebp,40);
ebx=(edx+ecx*4);
M32(ebp-0x10u,0)=ebx;

L2181ed0:;
ecx=M32(ebp-0x14u,0);
esi=0;
edx=M32(ebp-0x18u,0);
M32(ebp,28)=esi;
ecx=M32(ecx,0);
edx=M32(edx,0);
ecx=ecx*M32(ebp,24);
edx=edx*M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2181f52;}
L2181eeb:;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=edi;
ebx=(eax+ecx*2);
eax=M32(ebp,12);
eax=(eax+edx*4);

L2181f00:;
edi=M32(eax,0);
ecx=M32(ebp,48);
edx=(u32)(i32)(i16)M16(ebx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=edi;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x7fffu;
ecx=(u32)(i32)(i16)(u16)edi;
esi=esi*edx;
ecx=ecx*edx;
edx=M32(ebp,36);
esi=esi+0x4000u;
ecx=ecx+M32(ebp,28);
ebx=(ebx+edx*2);
edx=M32(ebp,32);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
M32(ebp,28)=esi;
ecx=(edx*4);
eax=eax+ecx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2181f00;}
L2181f49:;
eax=M32(ebp-0x4u,0);
ebx=M32(ebp-0x10u,0);
edi=M32(ebp,40);
L2181f52:;
edx=M32(ebp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,0)=esi;
ebx=ebx+0x4u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181ed0;}
L2181f69:;
ebx=M32(ebp-0x8u,0);
L2181f6c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
ecx=ebx;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2181eb0;}
L2181f7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2181f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2181f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
ecx=M32(ebp,24);
edx=M32(ebp,8);
eax=M32(ebp,20);
eax=eax+eax;
M32(ebp-0x30u,0)=0x6u;
M32(ebp-0x38u,0)=eax;
eax=(edx+ecx*4);
M32(ebp-0x14u,0)=eax;
eax=(ecx+ecx*2);
eax=(edx+eax*2);
M32(ebp-0x20u,0)=eax;
eax=(edx+ecx*8);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x24u,0)=eax;
eax=(ecx+ecx*4);
esp-=4;M32(esp,0)=esi;
esi=(edx+ecx*2);
ecx=M32(ebp-0x20u,0);
eax=(edx+eax*2);
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x28u,0)=eax;

L2181fe0:;
eax=(u32)(i32)(i16)M16(edx,0);
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x24u,0);
esi=M32(edi,16);
ebx=M32(edi,8);
M32(ebp-0x34u,0)=esi;
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x14u,0);
edx=M32(edi,24);
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
ecx=M32(edi,32);
M32(ebp-0x4u,0)=eax;
esi=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(ebx,0);
esi=esi*eax;
ebx=M32(ebp-0x8u,0);
edi=M32(edi,40);
eax=esi;
M32(ebp-0x4u,0)=esi;
eax=eax+0x4000u;
esi=(u32)(i32)(i16)M16(ebx,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*M32(ebp-0xcu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*M32(ebp-0x1cu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax*M32(ebp-0x18u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*M32(ebp-0x10u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*M32(ebp-0x18u,0);
ecx=esi;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x34u,0);
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)(u16)esi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=(u32)(i32)(i16)M16(edx,0);
eax=eax*esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0x8u,0);
edx=(u32)(i32)(i16)M16(ebx,0);
eax=eax*edx;
ebx=M32(ebp,12);
ecx=ecx+eax;
eax=M32(ebx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*M32(ebp-0x1cu,0);
edi=ebx;
ebx=M32(ebp-0x8u,0);
edx=M32(edi,20);
ecx=ecx+eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
M32(ebp-0x4u,0)=ecx;
ecx=M32(edi,44);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
edx=edx*esi;
eax=eax*M32(ebp-0x1cu,0);
esi=(u32)(i32)(i16)M16(ebx,0);
ebx=M32(edi,36);
edx=edx+0x4000u;
eax=eax+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(edi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*esi;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax*M32(ebp-0x18u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(edi,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*M32(ebp-0xcu,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=edi;
edi=M32(eax,28);
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
eax=eax*M32(ebp-0x10u,0);
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
eax=eax*M32(ebp-0x18u,0);
ebx=M32(ebp,12);
edx=edx+eax;
eax=M32(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0xcu,0);
edx=edx+eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u32)(i32)(i16)(u16)edi;
edi=ebx;
eax=eax*M32(ebp-0x10u,0);
ebx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(u32)(i32)(i16)M16(ebx,0);
edx=edx+eax;
eax=M32(edi,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*esi;
esi=M32(ebp-0x8u,0);
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*M32(ebp-0x1cu,0);
ecx=(u32)(i32)(i16)M16(esi,0);
edx=edx+eax;
eax=M32(edi,12);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=M32(ebp,16);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,4)=edx;
edx=M32(ebp,8);
M32(ecx,0)=eax;
ecx=ecx+0x8u;
eax=M32(ebp-0x38u,0);
edx=edx+eax;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+eax;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
M32(ebp,16)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+eax;
M32(ebp,8)=edx;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L2181fe0;}
L2182259:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2182260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2182260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x590u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x31bece4u;
esp-=4;M32(esp,0)=0x3cf5dbcu;
edx=esi;
M32(ebp-0x20u,0)=esi;
ecx=(ebp-0x18u);
CP(0x2182288)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218282d;}
L2182294:;
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp-0x18u,0);
ecx=(ebp-0x158u);
esp-=4;M32(esp,0)=edi;
edi=ebx*0xd8u;
edx=esi;
esp-=4;M32(esp,0)=0x6cu;
M32(ebp-0x4u,0)=ebx;
eax=(edi+0x31c3cc0u);
esp-=4;M32(esp,0)=eax;
eax=ebx*0x1b0u;
eax=eax+0x3cf5dc0u;
esp-=4;M32(esp,0)=eax;
CP(0x21822c5)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218282b;}
L21822d1:;
eax=M16(ebx*2+0x31c0680u,0);
edi=(edi+0x31c06d8u);
esi=0;
ebx=eax;


L21822f0:;
eax=(u32)(i32)(i16)M16(ebp+esi-0x158u,0);
edi=(edi+2);
edx=M16(edi-0x2u,0);
eax=eax+ebx;
ecx=M16(esi+0x31c24f8u,0);
edx=edx+eax;
esi=esi+0x2u;
eax=(eax&0xffff0000u)|(u16)(M16(edx*2+0x31c25d0u,0));
M16(ebp+ecx*2-0x3e0u,0)=(u16)eax;
{u32 a=esi,b=0xd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21822f0;}
L2182325:;
ebx=M32(ebp-0x4u,0);
ecx=(ebp-0x158u);
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0xcu;
esi=(ebx+ebx*2);
eax=(esi*8+0x31c2098u);
esp-=4;M32(esp,0)=eax;
eax=(ebx+ebx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x3cf62d0u;
esp-=4;M32(esp,0)=eax;
CP(0x218234f)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218282b;}
L218235b:;
eax=M16(ebx*2+0x31c06d0u,0);
edi=(esi*8+0x31c2050u);
esi=0;
ebx=eax;

L2182370:;
eax=(u32)(i32)(i16)M16(ebp+esi-0x158u,0);
edi=(edi+2);
edx=M16(edi-0x2u,0);
eax=eax+ebx;
ecx=M16(esi+0x31c24e0u,0);
edx=edx+eax;
esi=esi+0x2u;
eax=M32(edx*4+0x31c0960u,0);
M32(ebp+ecx*4-0x50u,0)=eax;
{u32 a=esi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182370;}
L218239d:;
ebx=M32(ebp-0x4u,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebx*8+0x31c4458u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9fcu,0);CP(0x21823c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=0;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x2cu;
M32(ebp-0xcu,0)=eax;
edx=ebx*0x144u;
M32(ebp-0x10u,0)=edx;

L21823e0:;
ebx=(u16)eax;
ecx=0;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
eax=(ebx+ebx*8);
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
L21823f3:;
edi=0;
eax=(u16)eax;
ecx=ecx-ebx;
ebx=(edi+18);
ecx=(ecx+ecx*8);
ecx=(eax+ecx*2);
esi=(u16)ecx;
L2182406:;
ecx=(u32)(i32)(i16)(u16)esi;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+edx;
edx=(u32)(i32)(i16)M16(ecx*2+0x31c3510u,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u32)(i32)(i16)M16(ebp+ecx*2-0x3e0u,0);
edx=edx*ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi+edx;
edx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2182406;}
L2182430:;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0x14u,0);
M32(ebp+eax*4-0x590u,0)=edi;
eax=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21823f3;}
L2182453:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21823e0;}
L218245f:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c20f8u;
{u32 t=M32(0x433b9f8u,0);CP(0x2182476)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=(u32)(i32)(i16)M16(ebp-0x18u,0);
eax=(ebp-0x308u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x590u);
esp-=4;M32(esp,0)=eax;
eax=(esi+esi*8);
eax=(eax*8+0x31c3360u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9fcu,0);CP(0x21824a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(esi+esi*2);
M32(ebp-0x10u,0)=0x0u;
ecx=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp=esp+0x40u;
M32(ebp-0x4u,0)=ecx;
edi=0;
M32(ebp-0x14u,0)=edx;
ebx=0;
M32(ebp-0x20u,0)=0x6u;
eax=esi*0x6cu;
M32(ebp-0x8u,0)=eax;
L21824d2:;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(ecx+edx);
ecx=M32(ebp+ecx*4-0x50u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(eax*2+0x31c0688u,0));
edx=(u16)ecx;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0x5c55u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(u16)eax;
esi=eax;
ecx=eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L2182526;}
L2182505:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u8)eax;
eax=eax+0x100u;
esi=esi*eax;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L218254c;
L2182526:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=0x8000u;
edx=(u16)esi;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x1ffu;
esi=(u32)(i32)(i16)(u16)eax;
eax=(u8)edx;
ecx=ecx-eax;
esi=esi*ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L218254c:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,8);
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edx+eax*4,0)=esi;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp+eax*4-0x4cu,0);
eax=eax+M32(ebp-0x14u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(eax*2+0x31c068au,0));
edx=(u16)ecx;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0x5c55u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(u16)eax;
esi=eax;
ecx=eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21825b3;}
L2182592:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u8)eax;
eax=eax+0x100u;
esi=esi*eax;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L21825d9;
L21825b3:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=0x8000u;
edx=(u16)esi;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x1ffu;
esi=(u32)(i32)(i16)(u16)eax;
eax=(u8)edx;
ecx=ecx-eax;
esi=esi*ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L21825d9:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,8);
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=0xcu;
M32(edx+eax*4,0)=esi;
eax=M32(ebp-0x4u,0);
eax=eax+0x2u;
M32(ebp-0x4u,0)=eax;

L2182600:;
ecx=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebp+ecx*4-0x308u,0);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=eax*0x79e8u;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+M32(eax*4+0x31c3f48u,0);
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*0x79e8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx+eax*4,0)=edx;
if((fa!=fb)){goto L2182600;}
L218264d:;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(edx+eax*4,0)=ecx;
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(edx+eax*4,0)=ecx;
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
esi=(u32)(i32)(i16)(u16)edi;
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(edx+eax*4,0)=ecx;
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
M32(edx+eax*4,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(edx+eax*4,0)=ecx;
ecx=M32(ebp+esi*4-0x308u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x471cu;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
eax=M32(eax*4+0x31c3f48u,0);
ecx=(eax+edx*8);
edx=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx+eax*4,0)=ecx;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x14u,0);
ecx=(u16)eax;
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L21824d2;}
L218281f:;
eax=M32(ebp,12);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x18u,0));
M16(eax,0)=(u16)ecx;
eax=0;
L218282b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L218282d:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2182840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2182840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5bcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21828c8;}
L2182859:;
edi=0;
edx=edx+0x8u;

L2182860:;
eax=M32(esi,0);
edx=(edx+24);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x20u,0);
M32(esi+ecx*4,36)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x1cu,0);
M32(esi+ecx*4,40)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x18u,0);
M32(esi+ecx*4,44)=eax;
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x14u,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x10u,0);
M32(esi+ecx*4,52)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0xcu,0);
edi=edi+0x6u;
M32(esi+ecx*4,56)=eax;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182860;}
L21828c5:;
edx=M32(ebp-0x10u,0);
L21828c8:;
edi=0;
M32(ebp-0x30u,0)=0x6u;
ebx=0;
esi=0;
eax=0;
M32(ebp-0x14u,0)=eax;
goto L21828e3;
L21828e0:;
edx=M32(ebp-0x10u,0);
L21828e3:;
eax=(u32)(i32)(i16)eax;
eax=M32(edx+eax*4,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21828f2;}
L21828ee:;
ecx=0;
goto L218292b;
L21828f2:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebp-0xcu,0);
L218292b:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u8)eax;
eax=0x1fu;
eax=eax-M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=(u32)(i32)(i16)(u16)edi;
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax*0x58b9u;
ecx=0xbbeu;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx*2+0x31c0688u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
ecx=M32(ebp-0x10u,0);
M16(ebp+edx*2-0x2cu,0)=(u16)eax;
edx=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)(u16)edx;
eax=M32(ecx+eax*4,4);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2182980;}
L218297c:;
ecx=0;
goto L21829b9;
L2182980:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebp-0xcu,0);
L21829b9:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u8)eax;
eax=0x1fu;
eax=eax-M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=(u32)(i32)(i16)(u16)edi;
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax*0x58b9u;
ecx=0xbbeu;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x8u,0)=0xcu;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx*2+0x31c0688u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
M16(ebp+edx*2-0x2cu,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x2u;
M32(ebp-0xcu,0)=eax;

L2182a10:;
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)(u16)esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ecx+eax*4,0);
edx=edx-M32(edi*4+0x31c3f48u,0);
eax=(edx*8);
edx=edx&0x1fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
ecx=eax*0x4333u;
eax=edx*0x10cccu;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp+edi*4-0x25cu,0)=ecx;
if((fa!=fb)){goto L2182a10;}
L2182a59:;
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)(u16)esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
eax=(ecx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp+edi*4-0x25cu,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
eax=(ecx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp+edi*4-0x25cu,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
eax=(ecx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp+edi*4-0x25cu,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
eax=(ecx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp+edi*4-0x25cu,0)=edx;
edi=(u32)(i32)(i16)(u16)ebx;
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
edx=edx+0x4000u;
eax=(ecx+ecx);
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp+edi*4-0x25cu,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(u32)(i32)(i16)(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ecx+eax*4,0);
ecx=ecx-M32(edi*4+0x31c3f48u,0);
eax=ecx;
eax=eax&0x7fffu;
edx=eax*0x399au;
eax=(ecx+ecx);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x399au;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
eax=(u16)eax;
M32(ebp+edi*4-0x25cu,0)=edx;
edi=M32(ebp-0x64u,0);
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L21828e0;}
L2182bf5:;
edi=(u32)(i32)(i16)M16(ebp-0x2au,0);
edx=(u32)(i32)(i16)M16(ebp-0x2cu,0);
eax=edx*0x6612u;
ecx=edi*0x4d3du;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x12u;
ecx=ecx-eax;
eax=edi*0x6612u;
edi=(u32)(i32)(i16)M16(ebp-0x26u,0);
M32(ebp-0x60u,0)=ecx;
ecx=edx*0x4d3du;
edx=(u32)(i32)(i16)M16(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+eax;
eax=edx*0x6612u;
M32(ebp-0x5cu,0)=ecx;
ecx=edi*0x4d3du;
esp-=4;M32(esp,0)=0x12u;
ecx=ecx-eax;
eax=edi*0x6612u;
edi=(u32)(i32)(i16)M16(ebp-0x24u,0);
M32(ebp-0x58u,0)=ecx;
ecx=edx*0x4d3du;
edx=(u32)(i32)(i16)M16(ebp-0x22u,0);
ecx=ecx+eax;
eax=edi*0x6612u;
M32(ebp-0x54u,0)=ecx;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
edi=(u32)(i32)(i16)M16(ebp-0x20u,0);
M32(ebp-0x50u,0)=ecx;
ecx=edx*0x6612u;
edx=(u32)(i32)(i16)M16(ebp-0x1eu,0);
ecx=ecx+eax;
eax=edi*0x6612u;
M32(ebp-0x4cu,0)=ecx;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
edi=(u32)(i32)(i16)M16(ebp-0x1cu,0);
M32(ebp-0x48u,0)=ecx;
ecx=edx*0x6612u;
edx=(u32)(i32)(i16)M16(ebp-0x1au,0);
ecx=ecx+eax;
eax=edi*0x6612u;
M32(ebp-0x44u,0)=ecx;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
edi=(u32)(i32)(i16)M16(ebp-0x18u,0);
M32(ebp-0x40u,0)=ecx;
ecx=edx*0x6612u;
edx=(u32)(i32)(i16)M16(ebp-0x16u,0);
ecx=ecx+eax;
eax=edi*0x6612u;
M32(ebp-0x3cu,0)=ecx;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
M32(ebp-0x38u,0)=ecx;
ecx=edx*0x6612u;
ecx=ecx+eax;
eax=(ebp-0x5bcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x25cu);
M32(ebp-0x34u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c3510u;
{u32 t=M32(0x433b9fcu,0);CP(0x2182d1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c20f8u;
{u32 t=M32(0x433b9f8u,0);CP(0x2182d34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x40u;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5bcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c3360u;
{u32 t=M32(0x433b9fcu,0);CP(0x2182d60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,20);
esp=esp+0x2cu;
ebx=0;
edx=0;

L2182d70:;
eax=(u32)(i32)(i16)M16(edx*2+0x31c24e0u,0);
eax=M32(ebp+eax*4-0x94u,0);
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 b=M16(edx*2+0x31c3ca8u,0),a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
edi=(u16)eax;
M16(ebp+edx*2-0xacu,0)=(u16)eax;
if(!((i16)fr<0)){goto L2182da2;}
L2182d9c:;
edi=0;
eax=0;
goto L2182db9;
L2182da2:;
ecx=M16(edx*2+0x31c20e0u,0);
eax=(u32)(i32)(i16)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2182dc1;}
L2182daf:;
eax=M16(edx*2+0x31c20e0u,0);
edi=eax;
L2182db9:;
M16(ebp+edx*2-0xacu,0)=(u16)eax;
L2182dc1:;
eax=(eax&0xffff0000u)|(u16)(M16(edx*2+0x31c2050u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edi);
M16(ebp+edx*2-0x2cu,0)=(u16)eax;
ecx=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2182de8;}
L2182dd8:;
eax=M32(esi,0);
eax=(eax+eax*2);
eax=(edx+eax*4);
M16(esi+eax*2,564)=(u16)edi;
L2182de8:;
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u32)(i32)(i16)M16(eax*2+0x31c21d0u,0);
ebx=ebx+eax;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182d70;}
L2182dff:;
edx=0;
L2182e01:;
eax=M16(edx+0x31c24f8u,0);
eax=M32(ebp+eax*4-0x25cu,0);
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 b=M16(edx+0x31c3438u,0),a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
edi=(u16)eax;
M16(ebp+edx-0x334u,0)=(u16)eax;
if(!((i16)fr<0)){goto L2182e31;}
L2182e2b:;
edi=0;
eax=0;
goto L2182e46;
L2182e31:;
ecx=M16(edx+0x31c4470u,0);
eax=(u32)(i32)(i16)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2182e4e;}
L2182e3d:;
eax=M16(edx+0x31c4470u,0);
edi=eax;
L2182e46:;
M16(ebp+edx-0x334u,0)=(u16)eax;
L2182e4e:;
eax=(eax&0xffff0000u)|(u16)(M16(edx+0x31c06d8u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edi);
M16(ebp+edx-0x40cu,0)=(u16)eax;
edx=edx+0x2u;
eax=(u32)(i32)(i16)eax;
eax=(u32)(i32)(i16)M16(eax*2+0x31c1bc0u,0);
ebx=ebx+eax;
{u32 a=edx,b=0xd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182e01;}
L2182e76:;
edx=M32(ebp,8);
eax=0;
edi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf5dbcu;
M16(edx,0)=(u16)eax;
eax=M32(ebp,12);
M32(eax,0)=ebx;
CP(0x2182e94)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L21837f4;}
L2182e9f:;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x3cf5dc0u;
edx=(ebp-0x334u);
ecx=edi;
CP(0x2182eb3)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L21837f4;}
L2182ebe:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2182f5a;}
L2182ec6:;
edx=0;

L2182ed0:;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x334u,0);
ecx=ecx+edx;
M16(esi+ecx*2,132)=(u16)eax;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x332u,0);
ecx=ecx+edx;
M16(esi+ecx*2,134)=(u16)eax;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x330u,0);
ecx=ecx+edx;
M16(esi+ecx*2,136)=(u16)eax;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x32eu,0);
ecx=ecx+edx;
M16(esi+ecx*2,138)=(u16)eax;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x32cu,0);
ecx=ecx+edx;
M16(esi+ecx*2,140)=(u16)eax;
ecx=M32(esi,0)*0x6cu;
eax=M16(ebp+edx*2-0x32au,0);
ecx=ecx+edx;
edx=edx+0x6u;
M16(esi+ecx*2,142)=(u16)eax;
{u32 a=edx,b=0x6cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182ed0;}
L2182f5a:;
esi=M32(ebp,24);
ecx=edi;
eax=M16(edi,410);
edx=M16(edi,408);
esp-=4;M32(esp,0)=0xcu;
M16(esi,58)=(u16)eax;
eax=M32(edi,404);
M32(esi,52)=eax;
eax=M32(edi,400);
M16(esi,56)=(u16)edx;
edx=(edi+edx*2);
M32(esi,48)=eax;
eax=M16(edx-0x2u,0);
M16(esi,60)=(u16)eax;
eax=M16(edx,0);
edx=(ebp-0xacu);
esp-=4;M32(esp,0)=0x3cf62d0u;
M16(esi,62)=(u16)eax;
CP(0x2182fab)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L21837f4;}
L2182fb6:;
edx=0;

L2182fc0:;
eax=(u32)(i32)(i16)M16(ebp+edx-0x40cu,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c24f8u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
eax=(u32)(i32)(i16)M16(ebp+edx-0x40au,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c24fau,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
eax=(u32)(i32)(i16)M16(ebp+edx-0x408u,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c24fcu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
eax=(u32)(i32)(i16)M16(ebp+edx-0x406u,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c24feu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
eax=(u32)(i32)(i16)M16(ebp+edx-0x404u,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c2500u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
eax=(u32)(i32)(i16)M16(ebp+edx-0x402u,0);
ecx=(u32)(i32)(i16)M16(eax*2+0x31c25d0u,0);
eax=M16(edx+0x31c2502u,0);
edx=edx+0xcu;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x25cu,0)=ecx;
{u32 a=edx,b=0xd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2182fc0;}
L2183095:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x12u;
eax=(ebp-0x5bcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c3510u;
{u32 t=M32(0x433b9fcu,0);CP(0x21830be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5bcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c3360u;
{u32 t=M32(0x433b9fcu,0);CP(0x21830e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x58u;
M32(ebp,8)=0x6u;
edi=0;
ebx=0;
L21830f5:;
M32(ebp,20)=0xcu;

L2183100:;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x79e8u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x79e8u;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx+eax*4,0)=edx;
if((fa!=fb)){goto L2183100;}
L2183148:;
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,0)=edx;
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,0)=edx;
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,0)=edx;
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(u32)(i32)(i16)(u16)edi;
M32(ecx+eax*4,0)=edx;
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
edx=eax*0x471cu;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(u32)(i32)(i16)(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,0)=edx;
ecx=M32(ebp+esi*4-0x25cu,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x471cu;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*0x238e0u;
edx=edx+0x4000u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xfffffff8u;
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
edx=edx+M32(esi*4+0x31c3f48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx+eax*4,0)=edx;
if((fa!=fb)){goto L21830f5;}
L21832f0:;
edx=0;
L21832f2:;
eax=(u32)(i32)(i16)M16(ebp+edx-0x2cu,0);
ecx=M16(edx+0x31c24e0u,0);
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp+edx-0x2au,0);
ecx=M16(edx+0x31c24e2u,0);
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp+edx-0x28u,0);
ecx=M16(edx+0x31c24e4u,0);
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp+edx-0x26u,0);
ecx=M16(edx+0x31c24e6u,0);
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp+edx-0x24u,0);
ecx=M16(edx+0x31c24e8u,0);
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp+edx-0x22u,0);
ecx=M16(edx+0x31c24eau,0);
edx=edx+0xcu;
eax=M32(eax*4+0x31c0960u,0);
M32(ebp+ecx*4-0x94u,0)=eax;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21832f2;}
L218339a:;
esi=M32(ebp-0x90u,0);
ecx=0x4000u;
edx=M32(ebp-0x94u,0);
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edx*0x6612u;
esi=esi&0x7fffu;
ecx=ecx-eax;
eax=esi*0x4d3du;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx-eax;
eax=ebx*0x9a7a0u;
ecx=ecx+eax;
eax=edx*0x4d3du;
M32(ebp-0x60u,0)=ecx;
ecx=esi*0x6612u;
esi=M32(ebp-0x88u,0);
edx=M32(ebp-0x8cu,0);
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4000u;
eax=eax&0xffffffe0u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0xcc240u;
ecx=ecx+eax;
eax=edi*0x9a7a0u;
ecx=ecx+eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x5cu,0)=ecx;
ecx=0x4000u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edx*0x6612u;
esi=esi&0x7fffu;
ecx=ecx-eax;
eax=esi*0x4d3du;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx-eax;
eax=ebx*0x9a7a0u;
ecx=ecx+eax;
eax=edx*0x4d3du;
M32(ebp-0x58u,0)=ecx;
ecx=esi*0x6612u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4000u;
eax=eax&0xffffffe0u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0xcc240u;
ecx=ecx+eax;
eax=edi*0x9a7a0u;
ecx=ecx+eax;
esi=M32(ebp-0x80u,0);
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0x84u,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x54u,0)=ecx;
ecx=0x4000u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edx*0x6612u;
esi=esi&0x7fffu;
ecx=ecx-eax;
eax=esi*0x4d3du;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0x9a7a0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx-eax;
eax=edx*0x4d3du;
M32(ebp-0x50u,0)=ecx;
ecx=esi*0x6612u;
esi=M32(ebp-0x78u,0);
edx=M32(ebp-0x7cu,0);
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4000u;
eax=eax&0xffffffe0u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0xcc240u;
ecx=ecx+eax;
eax=edi*0x9a7a0u;
ecx=ecx+eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x4cu,0)=ecx;
ecx=0x4000u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edx*0x6612u;
esi=esi&0x7fffu;
ecx=ecx-eax;
eax=esi*0x4d3du;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx-eax;
eax=ebx*0x9a7a0u;
ecx=ecx+eax;
eax=edx*0x4d3du;
M32(ebp-0x48u,0)=ecx;
ecx=esi*0x6612u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x4000u;
eax=eax&0xffffffe0u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0xcc240u;
ecx=ecx+eax;
eax=edi*0x9a7a0u;
ecx=ecx+eax;
esi=M32(ebp-0x70u,0);
edx=M32(ebp-0x74u,0);
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x44u,0)=ecx;
ecx=0x4000u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=edx*0x6612u;
esi=esi&0x7fffu;
ecx=ecx-eax;
eax=esi*0x4d3du;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx-eax;
eax=ebx*0x9a7a0u;
ecx=ecx+eax;
eax=edx*0x4d3du;
M32(ebp-0x40u,0)=ecx;
ecx=esi*0x6612u;
edx=M32(ebp-0x6cu,0);
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+0x4000u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
ecx=ecx+eax;
eax=ebx*0xcc240u;
ebx=0x4000u;
ecx=ecx+eax;
eax=edi*0x9a7a0u;
ecx=ecx+eax;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x68u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx*0x6612u;
ecx=ecx&0x7fffu;
ebx=ebx-eax;
eax=ecx*0x4d3du;
{u32 n=10;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0xffffffe0u;
ecx=ecx*0x6612u;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+0x4000u;
ebx=ebx+eax;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=esi*0xcc240u;
ecx=ecx&0xffffffe0u;
ebx=ebx-eax;
eax=edi*0x9a7a0u;
ebx=ebx+eax;
eax=edx*0x4d3du;
M32(ebp-0x38u,0)=ebx;
eax=eax+0x4000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx+eax;
eax=edi*0xcc240u;
ecx=ecx+eax;
eax=esi*0x9a7a0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x34u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c20f8u;
{u32 t=M32(0x433b9f8u,0);CP(0x218374d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
M32(ebp,20)=0xcu;
edi=0;

L2183760:;
ecx=(u32)(i32)(i16)(u16)edi;
eax=(ecx*4);
M32(ebp,8)=eax;
eax=M32(ebp+eax-0x94u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx*2+0x31c0688u,0));
edx=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ebx=eax*0x5c55u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
esi=eax;
ecx=eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L21837b8;}
L218379a:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=(u32)(i32)(i16)(u16)eax;
eax=(u8)ebx;
eax=eax+0x100u;
esi=esi*eax;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L21837de;
L21837b8:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=0x8000u;
edx=(u16)esi;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x1ffu;
esi=(u32)(i32)(i16)(u16)eax;
eax=(u8)edx;
ecx=ecx-eax;
esi=esi*ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L21837de:;
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
M32(eax+ecx,0)=esi;
if((fa!=fb)){goto L2183760;}
L21837f2:;
eax=0;
L21837f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2183800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2183800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x2cu,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2183885;}
L2183818:;
edi=0;
edx=(ebx+8);

L2183820:;
eax=M32(esi,0);
edx=(edx+24);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x20u,0);
M32(esi+ecx*4,36)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x1cu,0);
M32(esi+ecx*4,40)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x18u,0);
M32(esi+ecx*4,44)=eax;
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x14u,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0x10u,0);
M32(esi+ecx*4,52)=eax;
eax=M32(esi,0);
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(edx-0xcu,0);
edi=edi+0x6u;
M32(esi+ecx*4,56)=eax;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2183820;}
L2183885:;
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218388f;}
L218388b:;
eax=0;
goto L21838c5;
L218388f:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
L21838c5:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=23;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u8)edx;
edx=0x1fu;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
edi=eax*0x58b9u;
eax=M32(ebx,4);
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-0x4e0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21838fe;}
L21838fa:;
ecx=0;
goto L2183937;
L21838fe:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,4);
L2183937:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x664u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218396b;}
L2183967:;
ecx=0;
goto L21839a4;
L218396b:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,8);
L21839a4:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x4e0u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21839d8;}
L21839d4:;
ecx=0;
goto L2183a11;
L21839d8:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,12);
L2183a11:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x661u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183a45;}
L2183a41:;
ecx=0;
goto L2183a7e;
L2183a45:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,16);
L2183a7e:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x4e1u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183ab2;}
L2183aae:;
ecx=0;
goto L2183aeb;
L2183ab2:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,20);
L2183aeb:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x65fu;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183b1f;}
L2183b1b:;
ecx=0;
goto L2183b58;
L2183b1f:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,24);
L2183b58:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x4e0u;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183b8c;}
L2183b88:;
ecx=0;
goto L2183bc5;
L2183b8c:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,28);
L2183bc5:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x660u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183bf9;}
L2183bf5:;
ecx=0;
goto L2183c32;
L2183bf9:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,32);
L2183c32:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x4e0u;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183c66;}
L2183c62:;
ecx=0;
goto L2183c9f;
L2183c66:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,36);
L2183c9f:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x661u;
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183cd6;}
L2183cd2:;
ecx=0;
goto L2183d0f;
L2183cd6:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(u16)eax;
eax=M32(ebx,40);
L2183d0f:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(ebx,44);
M32(ebp,8)=ecx;
ecx=(u8)eax;
eax=edx;
eax=eax-M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x4e3u;
eax=(u16)eax;
M32(ebp-0x28u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2183d47;}
L2183d42:;
M32(ebp,8)=ebx;
goto L2183d80;
L2183d47:;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
M32(ebp,8)=eax;
L2183d80:;
eax=M32(ebp-0x4u,0);
edx=(u32)(i32)(i16)(u16)eax;
edi=(u32)(i32)(i16)(u16)edi;
eax=edi*0x6612u;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
M32(ebp-0x5cu,0)=ecx;
ecx=edx*0x6612u;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x58u,0)=ecx;
eax=edi*0x6612u;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
M32(ebp-0x54u,0)=ecx;
ecx=edx*0x6612u;
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x14u,0);
edx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x50u,0)=ecx;
eax=edi*0x6612u;
ecx=edx*0x4d3du;
ecx=ecx-eax;
eax=edi*0x4d3du;
M32(ebp-0x4cu,0)=ecx;
ecx=edx*0x6612u;
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x1cu,0);
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x48u,0)=ecx;
ecx=edx*0x4d3du;
eax=edi*0x6612u;
ecx=ecx-eax;
eax=edi*0x4d3du;
M32(ebp-0x44u,0)=ecx;
ecx=edx*0x6612u;
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x24u,0);
edx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x40u,0)=ecx;
eax=edx*0x6612u;
ecx=edi*0x4d3du;
ecx=ecx-eax;
eax=edi*0x6612u;
M32(ebp-0x3cu,0)=ecx;
ecx=edx*0x4d3du;
edx=M32(ebp,8);
ecx=ecx+eax;
M32(ebp-0x38u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=0x1fu;
ecx=ecx-edx;
{u32 n=23;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)ebx;
eax=eax+ecx;
eax=(u32)(i32)(i16)eax;
eax=eax*0x58b9u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x664u;
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x28u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=edx*0x6612u;
ecx=edi*0x4d3du;
ecx=ecx-eax;
M32(ebp-0x34u,0)=ecx;
ecx=edi*0x6612u;
eax=edx*0x4d3du;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c20f8u;
{u32 t=M32(0x433b9f8u,0);CP(0x2183ed0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
edx=0;

L2183ee0:;
eax=(u32)(i32)(i16)M16(edx*2+0x31c24e0u,0);
eax=M32(ebp+eax*4-0xa4u,0);
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 b=M16(edx*2+0x31c3ca8u,0),a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
edi=(u16)eax;
M16(ebp+edx*2-0x74u,0)=(u16)eax;
if(!((i16)fr<0)){goto L2183f14;}
L2183f09:;
edi=0;
eax=0;
M16(ebp+edx*2-0x74u,0)=(u16)eax;
goto L2183f2a;
L2183f14:;
ebx=M16(edx*2+0x31c20e0u,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2183f2a;}
L2183f23:;
edi=ebx;
M16(ebp+edx*2-0x74u,0)=(u16)ebx;
L2183f2a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2183f3e;}
L2183f2e:;
eax=M32(esi,0);
eax=(eax+eax*2);
eax=(edx+eax*4);
M16(esi+eax*2,564)=(u16)edi;
L2183f3e:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2183ee0;}
L2183f44:;
ecx=M32(ebp-0x2cu,0);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3cf62d0u;
CP(0x2183f56)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2183f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2183f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=edx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edx=0x31bec80u;

L2183f90:;
esi=M16(ebx+0x31be988u,0);
ecx=(u32)(i32)(i16)(u16)esi;
eax=esi;
M16(ebp+ebx-0x24u,0)=(u16)esi;
esi=M32(ebp-0x8u,0);
esi=M16(ebx+esi,0);
{u16 a=(u16)esi,b=M16(ecx*2+0x31be994u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2183fd6;}
L2183fb2:;
{u16 a=(u16)esi,b=M16(ecx*2+0x31be996u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2183fec;}
L2183fbc:;

L2183fc0:;
ecx=(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
edi=(u16)eax;
{u16 a=(u16)esi,b=M16(ecx*2+0x31be998u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L2183fc0;}
L2183fd4:;
goto L2183fe7;
L2183fd6:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
edi=(u16)eax;
{u16 a=(u16)esi,b=M16(ecx*2+0x31be994u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2183fd6;}
L2183fe7:;
M16(ebp+ebx-0x24u,0)=(u16)edi;
L2183fec:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(edx,0);
edx=edx+0x4u;
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*2,0));
ecx=M32(ebp-0x8u,0);
M16(ebx+ecx,0)=(u16)eax;
ebx=ebx+0x2u;
{u32 a=edx,b=0x31bec98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2183f90;}
L218400a:;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x24u);
M32(ebp-0xcu,0)=0x3cf5da0u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=0x6u;
eax=M16(edx,408);
esi=M32(edx,400);
eax=(edx+eax*2);
M32(ebp-0x4u,0)=eax;
L2184034:;
edx=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)M16(ecx,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
edx=edx+0x4u;
M32(ebp-0xcu,0)=edx;
edx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=M16(eax+ecx*2,2);
edi=M16(eax+ecx*2,0);
ecx=edx;
ecx=ecx*edi;
eax=esi;
eax=eax*edi;
edi=edx;
edx=M32(ebp-0x4u,0);
edi=edi*ebx;
esi=esi*ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 t=(ebx+404),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+esi;
edi=edi-eax;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebx,404),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21840d0;}
L218408b:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if((fa!=fb)){goto L21840c6;}
L2184097:;
eax=0x100u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
eax=(u16)eax;
M16(edx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21840d0;}
L21840aa:;

L21840b0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x2u,0));
ecx=(ecx-0x2u);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21840b0;}
L21840c4:;
goto L21840d0;
L21840c6:;
{u32 t=(ecx-0x2u);u16 b=0x1u,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
ecx=(ecx-0x2u);
if(((i16)fr==0)){goto L21840c6;}
L21840d0:;
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2184136;}
L21840d8:;

L21840e0:;
eax=M32(ebx,404);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L2184109;}
L21840f6:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(edx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
edx=edx+0x2u;
M32(ebp-0x4u,0)=edx;
eax=0x1u;
goto L2184116;
L2184109:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xff00u;
M16(edx,0)=(u16)eax;
eax=0;
L2184116:;
M16(ebx,410)=(u16)eax;
eax=(ebx+398);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L218414c;}
L2184127:;
{u32 t=(ebx+404);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edi,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21840e0;}
L2184136:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2184158;}
L2184141:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
goto L2184034;
L218414c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe6d8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2184158:;
edx=edx-ebx;
M32(ebx,400)=edi;
edi=M32(esp,0);esp+=4;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0;
esi=M32(esp,0);esp+=4;
M16(ebx,408)=(u16)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2184180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2184180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
eax=ecx;
M32(ebp-0x14u,0)=edx;
esi=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21841d0;}
L218419a:;
x0=v_q(M64(eax,0));
eax=0x2u;
x1=S_pmovsxwd(x1,x0);
x1=S_pmulld(x1,MV(0x3995850u,0));
x0=v_d(eax);
x1=S_psrad(x1,v_lo64(x0));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp-0x10u,0)=v_lo64(x0);
goto L21841ec;
L21841d0:;
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+esi*2-0x10u,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21841d0;}
L21841ec:;
eax=(u32)(i32)(i16)M16(ebp-0xeu,0);
edx=0x31bc1b8u;
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp-0xau,0);
esi=0;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x10u,0);

L2184210:;
ecx=(u32)(i32)(i16)M16(edx-0x4u,0);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx-0x2u,0);
eax=eax*M32(ebp-0x8u,0);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(edx,2);
eax=eax*ebx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(edx,0);
eax=eax*edi;
ecx=ecx+0x2000u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax);
ecx=M16(esi+0x31bd928u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=ebx;
{u16 a=(u16)ebx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L218425d;}
L2184259:;
eax=ecx;
goto L218426f;
L218425d:;
edi=M16(esi+0x31bdc90u,0);
{u16 a=(u16)ebx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L218426b;}
L2184269:;
eax=edi;
L218426b:;
edi=(u32)(i32)(i16)M16(ebp-0xcu,0);
L218426f:;
ebx=(u32)(i32)(i16)M16(ebp-0xau,0);
eax=eax-ecx;
M16(ebp+esi-0x1cu,0)=(u16)eax;
edx=edx+0x8u;
eax=(u32)(i32)(i16)M16(ebp-0x10u,0);
esi=esi+0x2u;
{u32 a=edx,b=0x31bc1d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2184210;}
L218428c:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x8u,0)=0x31bd728u;
ecx=(eax+eax*2);
eax=M32(ebp-0x1au,0);
ecx=(eax+ecx*2);
eax=M32(ebp-0x18u,0);
eax=(eax+ecx*2);
eax=eax+ecx;
ecx=(u32)(i32)(i16)(u16)eax;
esi=(u16)eax;
M32(ebp-0xcu,0)=esi;
eax=M16(ecx*2+0x31bda50u,0);
M16(edx,0)=(u16)eax;
eax=M16(ecx*2+0x31bd930u,0);
M16(edx,2)=(u16)eax;
eax=M16(ecx*2+0x31bdc98u,0);
M16(edx,4)=(u16)eax;
eax=M16(ecx*2+0x31bdb70u,0);
ecx=M32(ebp-0x14u,0);
M16(edx,6)=(u16)eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xcu);
CP(0x21842f3)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L218430c;}
L21842fc:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218430a;}
L2184303:;
eax=M32(ecx,0);
M16(ecx+eax*2,6)=(u16)esi;
L218430a:;
eax=0;
L218430c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2184320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2184320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=(u32)(i32)(i16)M16(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(edx,6);
esi=esi+eax;
M32(ebp-0x10u,0)=ecx;
eax=(u32)(i32)(i16)M16(edx,2);
esi=esi+eax;
eax=(u32)(i32)(i16)M16(edx,0);
esi=esi+eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2184377;}
L218434c:;
esi=0x3cf5d70u;
M32(ebp-0x8u,0)=0x31be788u;
eax=0x31be68cu;
M32(ebp-0xcu,0)=0x31be634u;
ebx=0x31be7b0u;
M32(ebp-0x4u,0)=0xcu;
edi=0x31be7e8u;
goto L21843d3;
L2184377:;
{u32 a=esi,b=0x666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21843aa;}
L218437f:;
esi=0x3cf5d80u;
M32(ebp-0x8u,0)=0x31be690u;
eax=0x31be6d8u;
M32(ebp-0xcu,0)=0x31be7c0u;
ebx=0x31be778u;
M32(ebp-0x4u,0)=0xbu;
edi=0x31be780u;
goto L21843d3;
L21843aa:;
esi=0x3cf5d90u;
M32(ebp-0x8u,0)=0x31be6e8u;
eax=0x31be6e4u;
M32(ebp-0xcu,0)=0x31be648u;
ebx=0x31be6dcu;
M32(ebp-0x4u,0)=0xau;
edi=0x31be62cu;
L21843d3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
CP(0x21843e0)g_esp=esp;eax=f_21d9f00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L218465f;}
L21843ec:;
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L218465f;}
L21843f7:;
edx=M32(ebp-0x10u,0);
eax=(esi+4);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1au);
CP(0x2184409)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L218465f;}
L2184415:;
edx=(u32)(i32)(i16)M16(ebx,0);
eax=(u32)(i32)(i16)M16(ebp-0x1cu,0);
ecx=M32(ebp-0x4u,0);
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(edx);
x1=S_pshufd(x1,x0,0);
if(((i32)fa<(i32)fb)){goto L21844d9;}
L2184439:;
eax=0x5u;
x3=v_d(eax);
eax=0x31bc1b4u;
x0=v_q(M64(eax,0));
eax=0x10u;
x2=S_pmovsxwd(x2,x0);
x0=v_d(eax);
x1=S_psrad(x1,v_lo64(x0));
eax=(u32)(i32)(i16)(u16)edx;
x0=S_pshuflw(x0,x1,216);
x1=x2;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x0=v_d(eax);
eax=0x1u;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x0=S_pmovzxwd(x0,x0);
x2=S_pmulld(x2,x0);
x0=v_d(eax);
eax=0xau;
x2=S_psrad(x2,v_lo64(x0));
x1=S_pslld(x1,v_lo64(x3));
x2=S_paddd(x2,MV(0x39975a0u,0));
x0=v_d(eax);
eax=M32(ebp,8);
x2=S_psrad(x2,v_lo64(x0));
x1=S_paddd(x1,x2);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax,0)=v_lo64(x0);
goto L2184532;
L21844d9:;
edi=M32(ebp,8);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x31bc1b4u;
eax=(u32)(i32)(i16)eax;
ecx=ecx-edi;
esi=(u16)edx;
ebx=0x4u;
M32(ebp-0x4u,0)=eax;
eax=ecx;
M32(ebp-0x14u,0)=esi;

L2184500:;
edx=(u32)(i32)(i16)M16(eax+edi,0);
edi=(edi+2);
ecx=M32(ebp-0x4u,0);
esi=esi*edx;
ecx=ecx*edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x200u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=10;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M16(edi-0x2u,0)=(u16)esi;
esi=M32(ebp-0x14u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2184500;}
L218452f:;
eax=M32(ebp,8);
L2184532:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xfu;
ecx=(u32)(i32)(i16)M16(ebp-0x1au,0);
edx=M32(ebp-0x8u,0);
ecx=M16(edx+ecx*2,0);
if(((i32)fa<(i32)fb)){goto L2184598;}
L218454b:;
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(ecx);
ecx=0x31bc1bcu;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx,0));
x2=S_pmovsxwd(x2,x0);
x2=S_pmulld(x2,x1);
x0=v_d(ebx);
x2=S_psrad(x2,v_lo64(x0));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(M64(eax,0));
x1=S_paddw(x1,x0);
M64(eax,0)=v_lo64(x1);
goto L21845c9;
L2184598:;
edi=0x31bc1bcu;
ebx=(u32)(i32)(i16)(u16)ecx;
edx=eax;
edi=edi-eax;
esi=0x4u;

L21845b0:;
ecx=(u32)(i32)(i16)M16(edi+edx,0);
edx=(edx+2);
ecx=ecx*ebx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(edx-0x2u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21845b0;}
L21845c6:;
ebx=(esi+15);
L21845c9:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u32)(i32)(i16)M16(ebp-0x16u,0);
edx=M32(ebp-0xcu,0);
ecx=M16(edx+ecx*2,0);
if(((i32)fa<(i32)fb)){goto L2184631;}
L21845dd:;
ecx=(u32)(i32)(i16)(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(ecx);
ecx=0x31bc1ccu;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx,0));
x2=S_pmovsxwd(x2,x0);
x2=S_pmulld(x2,x1);
x0=v_d(ebx);
x2=S_psrad(x2,v_lo64(x0));
ebx=M32(esp,0);esp+=4;
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(M64(eax,0));
x1=S_paddw(x1,x0);
M64(eax,0)=v_lo64(x1);
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2184631:;
esi=0x31bc1ccu;
edi=(u32)(i32)(i16)(u16)ecx;
esi=esi-eax;
edx=0x4u;
L2184640:;
ecx=(u32)(i32)(i16)M16(esi+eax,0);
eax=(eax+2);
ecx=ecx*edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x2u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2184640;}
L2184656:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L218465f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe5f2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2184670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2184670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ecx;
ecx=(u32)(i32)(i16)M16(edx,4);
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(edx,6);
esi=esi+ecx;
M32(ebp-0x20u,0)=eax;
ecx=(u32)(i32)(i16)M16(edx,2);
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edx,0);
esi=esi+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21846a3;}
L218469d:;
ecx=M32(ebx,0);
M32(ebx+ecx*4,12)=esi;
L21846a3:;
{u32 a=esi,b=0x333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21846cf;}
L21846ab:;
ecx=ecx|0xffffffffu;
M32(ebp-0x18u,0)=0x3cf5d70u;
M32(ebp-0x10u,0)=0x31be788u;
esi=0x31be7b0u;
M32(ebp-0x14u,0)=0x31be634u;
edx=0x31be7f0u;
goto L218471e;
L21846cf:;
{u32 a=esi,b=0x666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21846fa;}
L21846d7:;
ecx=0;
M32(ebp-0x18u,0)=0x3cf5d80u;
M32(ebp-0x10u,0)=0x31be690u;
esi=0x31be778u;
M32(ebp-0x14u,0)=0x31be7c0u;
edx=0x31be770u;
goto L218471e;
L21846fa:;
ecx=0x1u;
M32(ebp-0x18u,0)=0x3cf5d90u;
M32(ebp-0x10u,0)=0x31be6e8u;
esi=0x31be6dcu;
M32(ebp-0x14u,0)=0x31be648u;
edx=0x31be7b8u;
L218471e:;
M32(ebp-0x8u,0)=ecx;
edi=0;
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,6);
M32(ebp-0x2cu,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x28u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,2);
M32(ebp-0xcu,0)=esi;
esi=esi-edx;
M32(ebp-0x24u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,0);
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=esi;

L2184760:;
esi=(u32)(i32)(i16)M16(edi*8+0x31bc1b4u,0);
esi=esi*ecx;
ecx=(u32)(i32)(i16)M16(edi*8+0x31bc1b6u,0);
ecx=ecx*M32(ebp-0x24u,0);
ebx=M32(ebp-0x34u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edi*8+0x31bc1b8u,0);
ecx=ecx*M32(ebp-0x28u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edi*8+0x31bc1bau,0);
ecx=ecx*M32(ebp-0x2cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
ecx=M32(ebp-0x30u,0);
edx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){esi=edx;}
esi=esi+0x10000u;
{u32 n=17;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(u16)esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
edx=(u16)ecx;
esi=(esi+edi*2);
esi=M16(esi+ebx,0);
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L21847db;}
L21847d7:;
edx=esi;
goto L21847ea;
L21847db:;
ecx=M32(ebp-0x4u,0);
ecx=M16(ecx+edi*2,0);
{u16 a=M16(ebp-0x8u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21847ea;}
L21847e8:;
edx=ecx;
L21847ea:;
ebx=M32(ebp,12);
edx=edx-esi;
M16(ebp+edi*2-0x40u,0)=(u16)edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2184802;}
L21847f8:;
ecx=M32(ebx,0);
ecx=(edi+ecx*4);
M16(ebx+ecx*2,20)=(u16)edx;
L2184802:;
ecx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2184760;}
L218480f:;
eax=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)M16(ebp-0x40u,0);
edx=(u32)(i32)(i16)M16(eax,0);
eax=M32(ebp-0x20u,0);
edx=edx+ecx;
ecx=0xbu;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(edx);
x1=S_pshufd(x1,x0,0);
if(((i32)fa<(i32)fb)){goto L21848db;}
L218483e:;
ecx=0x5u;
x3=v_d(ecx);
ecx=0x31bc1b4u;
x0=v_q(M64(ecx,0));
ecx=0x10u;
x2=S_pmovsxwd(x2,x0);
x0=v_d(ecx);
x1=S_psrad(x1,v_lo64(x0));
ecx=(u32)(i32)(i16)(u16)edx;
x0=S_pshuflw(x0,x1,216);
x1=x2;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x0=v_d(ecx);
ecx=0x1u;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x0=S_pmovzxwd(x0,x0);
x2=S_pmulld(x2,x0);
x0=v_d(ecx);
ecx=0xau;
x2=S_psrad(x2,v_lo64(x0));
x1=S_pslld(x1,v_lo64(x3));
x2=S_paddd(x2,MV(0x39975a0u,0));
x0=v_d(ecx);
x2=S_psrad(x2,v_lo64(x0));
x1=S_paddd(x1,x2);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax,0)=v_lo64(x0);
goto L2184932;
L21848db:;
ecx=edx;
esi=(u16)edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ebx=0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=0x31bc1b4u;
ecx=ecx-eax;
M32(ebp-0x34u,0)=esi;
eax=ecx;

L2184900:;
edx=(u32)(i32)(i16)M16(eax+edi,0);
edi=(edi+2);
ecx=M32(ebp-0x38u,0);
esi=esi*edx;
ecx=ecx*edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x200u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=10;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M16(edi-0x2u,0)=(u16)esi;
esi=M32(ebp-0x34u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2184900;}
L218492f:;
eax=M32(ebp-0x20u,0);
L2184932:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xfu;
ecx=(u32)(i32)(i16)M16(ebp-0x3eu,0);
edx=M32(ebp-0x10u,0);
ecx=M16(edx+ecx*2,0);
if(((i32)fa<(i32)fb)){goto L2184998;}
L218494b:;
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(ecx);
ecx=0x31bc1bcu;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx,0));
x2=S_pmovsxwd(x2,x0);
x2=S_pmulld(x2,x1);
x0=v_d(ebx);
x2=S_psrad(x2,v_lo64(x0));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(M64(eax,0));
x1=S_paddw(x1,x0);
M64(eax,0)=v_lo64(x1);
goto L21849c9;
L2184998:;
edi=0x31bc1bcu;
ebx=(u32)(i32)(i16)(u16)ecx;
edx=eax;
edi=edi-eax;
esi=0x4u;

L21849b0:;
ecx=(u32)(i32)(i16)M16(edi+edx,0);
edx=(edx+2);
ecx=ecx*ebx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(edx-0x2u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21849b0;}
L21849c6:;
ebx=(esi+15);
L21849c9:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u32)(i32)(i16)M16(ebp-0x3au,0);
edx=M32(ebp-0x14u,0);
ecx=M16(edx+ecx*2,0);
if(((i32)fa<(i32)fb)){goto L2184a2a;}
L21849dd:;
ecx=(u32)(i32)(i16)(u16)ecx;
x0=v_d(ecx);
ecx=0x31bc1ccu;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx,0));
x2=S_pmovsxwd(x2,x0);
x2=S_pmulld(x2,x1);
x0=v_d(ebx);
x2=S_psrad(x2,v_lo64(x0));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(M64(eax,0));
x1=S_paddw(x1,x0);
M64(eax,0)=v_lo64(x1);
goto L2184a56;
L2184a2a:;
esi=0x31bc1ccu;
edi=(u32)(i32)(i16)(u16)ecx;
esi=esi-eax;
edx=0x4u;

L2184a40:;
ecx=(u32)(i32)(i16)M16(esi+eax,0);
eax=(eax+2);
ecx=ecx*edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(eax-0x2u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2184a40;}
L2184a56:;
ecx=M32(ebp,8);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x2184a66)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2184a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2184a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=0x31b1628u;
esp-=4;M32(esp,0)=0x31b1624u;
ecx=(ebp-0x4u);
CP(0x2184a8d)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u32)(i32)(i16)(u16)eax;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2184aa1;}
L2184a97:;
eax=0xffffe610u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2184aa1:;
eax=(u32)(i32)(i16)M16(ebp-0x4u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2184ac8;}
L2184aaa:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2184abb;}
L2184aaf:;
ecx=0xffffe61au;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2184abb:;
M32(esi,0)=0x3c0u;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2184ac8:;
M32(esi,0)=0x1e0u;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2184ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2184ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa1cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
{u16 a=M16(ebx,3182),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2184b0c;}
L2184afe:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,4152));
M16(ebx,3184)=(u16)eax;
L2184b0c:;
esi=(u32)(i32)(i16)M16(ebx,3184);
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=esi;
edx=edx+esi;
esi=M32(ebp-0x4u,0);
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
edi=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=edi;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2184b36);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
esi=esi+0x4u;
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;


L2184b50:;
ecx=(u32)(i32)(i16)M16(ebx,3182);
esi=(esi+10);
eax=M16(esi-0xeu,0);
ecx=ecx+edx;
M16(ebx+ecx*2,3186)=(u16)eax;
ecx=(u32)(i32)(i16)M16(ebx,3182);
eax=M16(esi-0xcu,0);
ecx=ecx+edx;
M16(ebx+ecx*2,3188)=(u16)eax;
ecx=(u32)(i32)(i16)M16(ebx,3182);
eax=M16(esi-0xau,0);
ecx=ecx+edx;
M16(ebx+ecx*2,3190)=(u16)eax;
ecx=(u32)(i32)(i16)M16(ebx,3182);
eax=M16(esi-0x8u,0);
ecx=ecx+edx;
M16(ebx+ecx*2,3192)=(u16)eax;
ecx=(u32)(i32)(i16)M16(ebx,3182);
eax=M16(esi-0x6u,0);
ecx=ecx+edx;
edx=edx+0x5u;
M16(ebx+ecx*2,3194)=(u16)eax;
{u32 a=edx,b=0xa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2184b50;}
L2184bc7:;
edx=M16(ebx,3182);
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx+0xa0u;
eax=(u32)(i32)(i16)eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184bf5;}
L2184bdf:;
eax=(edx+160);
M16(ebx,3182)=(u16)eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2184bf5:;
eax=0;
M16(ebx,3182)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2184c15;}
L2184c07:;
{u16 a=M16(ebx,4146),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2184dc6;}
L2184c15:;
esi=M32(ebp,8);
M32(ebx,400)=0xffffffffu;
M32(ebx,404)=0x0u;
M32(ebx,408)=0x10000u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2184ccc;}
L2184c3f:;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184c4b;}
L2184c45:;
ecx=M16(esi,104);
goto L2184c6d;
L2184c4b:;
eax=M32(esi,76);
ecx=0x2710u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2184c68;}
L2184c5e:;
ecx=0x7d00u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2184c6a;}
L2184c68:;
eax=ecx;
L2184c6a:;
ecx=(u16)eax;
L2184c6d:;
M16(ebx,4148)=(u16)ecx;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184c80;}
L2184c7a:;
eax=M16(esi,108);
goto L2184ca4;
L2184c80:;
eax=M32(esi,80);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
{u16 a=(u16)eax,b=0x5u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2184c96;}
L2184c8f:;
eax=0x5u;
goto L2184ca1;
L2184c96:;
{u16 a=(u16)eax,b=0x19u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2184ca1;}
L2184c9c:;
eax=0x19u;
L2184ca1:;
eax=(u16)eax;
L2184ca4:;
M16(ebx,4150)=(u16)eax;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2184ccc;}
L2184cb0:;
{u16 a=M16(ebx,4172),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2184ccc;}
L2184cb9:;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,3184));
CP(0x2184cc5)g_esp=esp;eax=f_217bee0(ecx,edx);esp+=4;
M16(ebx,4152)=(u16)eax;
L2184ccc:;
eax=(u32)(i32)(i16)M16(ebx,4148);
edx=0x1e0u;
eax=eax*0x385u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=M16(ebx,3184);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184d2a;}
L2184cf0:;
edx=0x3c0u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184d0b;}
L2184cfa:;
eax=eax|0xffffffffu;
M16(ebx,4154)=(u16)eax;
eax=0xffffe6e2u;
goto L2184d65;
L2184d0b:;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x1f4u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x57e4u;
M16(ebx,4154)=(u16)eax;
eax=0x2u;
goto L2184d47;
L2184d2a:;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x1f4u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x57e4u;
M16(ebx,4154)=(u16)eax;
eax=0x1u;
L2184d47:;
eax=(u16)eax;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x31b1624u;
ecx=ebx;
M32(ebp-0x4u,0)=eax;
CP(0x2184d5e)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2184d8c;}
L2184d65:;
{u16 a=(u16)edi,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L2184d6f:;
{u16 a=M16(ebx,4146),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L2184d7c:;
ecx=0;
M16(ebx,4146)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2184d8c:;
ecx=M32(ebx,4160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2184da1;}
L2184d96:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,3184));
M16(ecx,4)=(u16)eax;
L2184da1:;
ecx=esi;
CP(0x2184da8)g_esp=esp;eax=f_217baf0(ecx,0);esp+=4;
eax=(u16)eax;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x31b1668u;
ecx=ebx;
M32(ebp-0x4u,0)=eax;
CP(0x2184dbf)g_esp=esp;eax=f_21d9d80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2184d65;}
L2184dc6:;
eax=(ebx+1640);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+3186);
edx=(ebp-0x358u);
CP(0x2184de5)g_esp=esp;eax=f_217d640(ecx,edx);esp+=4;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
edx=(ebx+2172);
ecx=(ebp-0x328u);
CP(0x2184dfa)g_esp=esp;eax=f_21dae30(ecx,edx);esp+=4;
esp=esp+0xcu;
eax=(ebp-0x18u);
edx=(ebx+2384);
ecx=(ebp-0x328u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2184e16)g_esp=esp;eax=f_21d9120(ecx,edx);esp+=4;
x0=MV(ebx,2336);
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x18u);
ecx=0x78u;
MV(ebp-0x808u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebx,2352);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x7f8u,0)=x0;
esi=(ebp-0x328u);
x0=MV(ebx,2368);
edi=(ebp-0x7d8u);
eax=(ebx+2778);
MV(ebp-0x7e8u,0)=x0;
esp-=4;M32(esp,0)=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edx=(ebp-0x568u);
ecx=(ebp-0x808u);
CP(0x2184e75)g_esp=esp;eax=f_21d8ec0(ecx,edx);esp+=4;
x0=MV(ebp-0x628u,0);
esi=M32(ebp-0x8u,0);
esp=esp+0x18u;
MV(ebx,2336)=x0;
x0=MV(ebp-0x618u,0);
MV(ebx,2352)=x0;
x0=MV(ebp-0x608u,0);
MV(ebx,2368)=x0;
eax=M32(ebx,4160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2184ecc;}
L2184eaf:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2184ec6;}
L2184eb4:;
{u16 a=M16(ebx,4146),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2184ec6;}
L2184ebe:;
M32(eax,0)=0x1u;
goto L2184ecc;
L2184ec6:;
M32(eax,0)=0x0u;
L2184ecc:;
{u32 t=M32(ebx,4160);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebp-0x18u);
CP(0x2184edc)g_esp=esp;eax=f_2184180(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2184f0a;}
L2184ee3:;
{u16 a=(u16)esi,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L2184eed:;
{u16 a=M16(ebx,4146),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L2184efa:;
ecx=0;
M16(ebx,4146)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2184f0a:;
{u32 t=M32(ebx,4160);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x2cu);
CP(0x2184f1c)g_esp=esp;eax=f_2184670(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2184ee3;}
L2184f23:;
eax=(u32)(i32)(i16)M16(ebp-0x12u,0);
edx=(ebp-0x9e8u);
ecx=(u32)(i32)(i16)M16(ebp-0x14u,0);
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(ebp-0x16u,0);
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(ebp-0x18u,0);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=(ebp-0x568u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5f8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=M16(ebx,4154);
esp-=4;M32(esp,0)=eax;
eax=(ebx+412);
esp-=4;M32(esp,0)=eax;
CP(0x2184f7b)g_esp=esp;eax=f_217ef00(ecx,edx);esp+=4;
x0=MV(ebp-0xfcu,0);
eax=M32(ebx,4160);
edi=(ebp-0x148u);
esp=esp+0x18u;
M32(ebp-0xcu,0)=eax;
MV(ebp-0x88u,0)=x0;
ebx=(ebp-0x5f8u);
M32(ebp-0x4u,0)=0x6u;
x0=MV(ebp-0xecu,0);
esi=(ebp-0x7a8u);
MV(ebp-0x78u,0)=x0;
x0=MV(ebp-0xdcu,0);
MV(ebp-0x68u,0)=x0;
L2184fc4:;
esp-=4;M32(esp,0)=0xcu;
edx=(ebp-0xbcu);
ecx=ebx;
CP(0x2184fd3)g_esp=esp;eax=f_2181bf0(ecx,edx);esp+=4;
x0=MV(ebp-0xbcu,0);
esp=esp+0x4u;
edx=(ebp-0xbcu);
ecx=edi;
MV(esi,0)=x0;
x0=MV(ebp-0xacu,0);
esp-=4;M32(esp,0)=0x6u;
MV(esi,16)=x0;
x0=MV(ebp-0x9cu,0);
MV(esi,32)=x0;
CP(0x2185005)g_esp=esp;eax=f_2181bf0(ecx,edx);esp+=4;
eax=M32(ebp-0xbcu,0);
esi=(esi+72);
M32(esi-0x18u,0)=eax;
esp=esp+0x4u;
eax=M32(ebp-0xb8u,0);
ebx=ebx+0x18u;
M32(esi-0x14u,0)=eax;
edi=edi+0xcu;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0xb4u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(esi-0xcu,0)=eax;
eax=M32(ebp-0xacu,0);
M32(esi-0x8u,0)=eax;
eax=M32(ebp-0xa8u,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto L2184fc4;}
L2185051:;
ebx=M32(ebp-0x24u,0);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xfcu);
ecx=(ebp-0x7a8u);
CP(0x2185078)g_esp=esp;eax=f_2182840(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21850a8;}
L218507f:;
{u16 a=M16(ebp-0x8u,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L218508a:;
{u16 a=M16(ebx,4146),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185949;}
L2185098:;
ecx=0;
M16(ebx,4146)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21850a8:;
esp=esp-0x8u;
eax=(ebp-0x148u);
edx=(ebp-0x5f8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7a8u);
CP(0x21850c4)g_esp=esp;eax=f_2181d70(ecx,edx);esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,408));
edx=(ebx+1556);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
ecx=0xcu;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,410));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
edi=(u16)eax;
eax=(ebp-0x568u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5f8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
CP(0x2185108)g_esp=esp;eax=f_2185a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
eax=(ebp-0x18u);
edx=(ebp-0x358u);
ecx=(ebp-0x568u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebx+1776);
esp-=4;M32(esp,0)=eax;
CP(0x218512d)g_esp=esp;eax=f_21d8ec0(ecx,edx);esp+=4;
eax=(ebp-0x568u);
ecx=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa18u);
esp-=4;M32(esp,0)=eax;
edx=(ebx+1608);
CP(0x218515b)g_esp=esp;eax=f_2185a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
eax=(ebp-0x568u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x568u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9f0u,0);CP(0x2185180)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=M32(ebx,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21851ea;}
L218518c:;
esi=0;

L2185190:;
edx=M32(ebx,4160);
eax=M16(ebp+esi*2-0x358u,0);
ecx=M32(edx,0)*0xf0u;
ecx=ecx+esi;
M16(edx+ecx*2,612)=(u16)eax;
edx=M32(ebx,4160);
eax=M16(ebp+esi*2-0x568u,0);
ecx=M32(edx,0)*0xf0u;
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M16(edx+ecx*2,1572)=(u16)eax;
{u32 a=esi,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185190;}
L21851d5:;
ecx=M32(ebx,4160);
edx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
M16(ecx+eax*2,2532)=(u16)edx;
goto L21851ed;
L21851ea:;
edx=M32(ebp-0x10u,0);
L21851ed:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
edx=(ebp-0x568u);
ecx=(ebp-0x358u);
CP(0x2185200)g_esp=esp;eax=f_2181470(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2185235;}
L218520a:;
{u32 a=ecx,b=0xffffe6d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2185235;}
L2185212:;
{u16 a=M16(ebp-0x8u,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218522c;}
L2185219:;
{u16 a=M16(ebx,4146),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218522c;}
L2185223:;
eax=0;
M16(ebx,4146)=(u16)eax;
L218522c:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2185235:;
eax=M32(ebp-0x8u,0);
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185254;}
L218523e:;
{u16 a=M16(ebx,4146),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185262;}
L2185248:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,4166));
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
goto L218526d;
L2185254:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2185262;}
L2185259:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,4164));
goto L2185269;
L2185262:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,4166));
L2185269:;
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x3u);
L218526d:;
eax=(u16)eax;
edx=(u16)eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
L2185281:;
edx=M16(ebx,408);
esi=edx;
eax=(u16)edi;
M32(ebp-0xcu,0)=eax;
eax=(esi+esi);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21852a4;}
L2185298:;
{u32 a=ecx,b=0xffffe6d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21855d9;}
L21852a4:;
{u16 a=M16(ebp-0x4u,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(0x39979a0u,0);
MV(ebp-0xccu,0)=x0;
x0=MV(0x3997ab0u,0);
MV(ebp-0x44u,0)=x0;
if(((i16)fa>=(i16)fb)){goto L2185903;}
L21852c8:;
{u32 a=ecx,b=0xffffe6d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2185343;}
L21852d0:;
eax=(edx+edx);
ecx=0;
eax=eax-edi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,410));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x20u,0);
eax=eax-M32(ebp-0xcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=(ecx*4+2);
edx=(u16)ecx;
ecx=0;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0xccu,0);
eax=eax*edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=(ecx*2-0x1u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
eax=(u16)ecx;
ecx=0;
edx=(edx&0xffff0000u)|(u16)((u16)eax);
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=(u32)(i32)(i16)M16(ebp+eax*2-0xccu,0);
eax=eax*edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
goto L218534e;
L2185343:;
M32(ebp-0xcu,0)=0x0u;
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0xcu,0));
L218534e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(u32)(i32)(i16)(u16)edx;
if(((i32)fa<(i32)fb)){goto L2185458;}
L218535e:;
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x44u,0);
x0=v_d(eax);
eax=0xeu;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
x2=S_pmovsxwd(x2,x0);
x3=v_d(eax);
eax=0;
L2185380:;
x0=v_q(M64(ebp+eax-0x358u,0));
x1=x2;
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x1=x2;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax-0x358u,0)=v_lo64(x0);
x0=v_q(M64(ebp+eax-0x568u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x1=x2;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax-0x568u,0)=v_lo64(x0);
x0=v_q(M64(ebp+eax-0x350u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x1=x2;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax-0x350u,0)=v_lo64(x0);
x0=v_q(M64(ebp+eax-0x560u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x0);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax-0x560u,0)=v_lo64(x0);
eax=eax+0x10u;
{u32 a=eax,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185380;}
L2185456:;
goto L2185499;
L2185458:;
eax=M16(ebp+edi*2-0x44u,0);
ecx=0;
edx=(u32)(i32)(i16)(u16)eax;
L2185462:;
eax=(u32)(i32)(i16)M16(ebp+ecx-0x358u,0);
eax=eax*edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+ecx-0x358u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp+ecx-0x568u,0);
eax=eax*edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+ecx-0x568u,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185462;}
L2185499:;
{u32 a=M32(ebx,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21854f5;}
L21854a2:;
esi=0;


L21854b0:;
edx=M32(ebx,4160);
eax=M16(ebp+esi*2-0x358u,0);
ecx=M32(edx,0)*0xf0u;
ecx=ecx+esi;
M16(edx+ecx*2,612)=(u16)eax;
edx=M32(ebx,4160);
eax=M16(ebp+esi*2-0x568u,0);
ecx=M32(edx,0)*0xf0u;
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M16(edx+ecx*2,1572)=(u16)eax;
{u32 a=esi,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21854b0;}
L21854f5:;
eax=M16(ebp+edi*2-0x44u,0);
edx=0;
esi=(u32)(i32)(i16)(u16)eax;

L2185500:;
ecx=M16(ebp+edx-0x88u,0);
eax=(u32)(i32)(i16)M16(ebp+edx-0x86u,0);
ecx=ecx*esi;
eax=eax*esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x1000u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*4);
M32(ebp+edx-0xfcu,0)=eax;
M32(ebp+edx-0x88u,0)=eax;
edx=edx+0x4u;
{u32 a=edx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185500;}
L218553a:;
eax=M16(ebp-0x4eu,0);
edx=ebx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x50u,0));
M16(ebx,410)=(u16)eax;
eax=M32(ebp-0x54u,0);
M16(ebx,408)=(u16)ecx;
M32(ebx,404)=eax;
eax=M32(ebp-0x58u,0);
ecx=(u16)ecx;
M32(ebx,400)=eax;
eax=M16(ebp-0x4cu,0);
M16(ebx+ecx*2-0x2u,0)=(u16)eax;
ecx=M16(ebp-0x50u,0);
eax=M16(ebp-0x4au,0);
M16(ebx+ecx*2,0)=(u16)eax;
ecx=(ebp-0xfcu);
{u32 t=M32(ebx,4160);esp-=4;M32(esp,0)=t;}
CP(0x218558d)g_esp=esp;eax=f_2183800(ecx,edx);esp+=4;
eax=M16(ebx,408);
edx=(ebp-0x568u);
esp=esp+0x4u;
ecx=(ebp-0x358u);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,410));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edi=(u16)eax;
esp-=4;M32(esp,0)=ebx;
CP(0x21855bb)g_esp=esp;eax=f_2181470(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21855d1;}
L21855c5:;
{u32 a=ecx,b=0xffffe6d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185212;}
L21855d1:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L2185281;
L21855d9:;
{u16 a=M16(ebp-0x8u,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185628;}
L21855e0:;
eax=M16(ebx,4146);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185916;}
L21855f0:;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185628;}
L21855f6:;
eax=0;
M16(ebx,4146)=(u16)eax;
{u16 a=M16(ebp,12),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185628;}
L2185605:;
{u16 a=M16(ebx,4172),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185628;}
L218560e:;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,3184));
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,4148));
CP(0x2185621)g_esp=esp;eax=f_217bee0(ecx,edx);esp+=4;
M16(ebx,4152)=(u16)eax;
L2185628:;
{u32 a=M32(ebx,400),b=0x1ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+esi*2);
eax=M32(ebx,404);
if((fa<=fb)){goto L21856dd;}
L2185641:;
eax=eax+0x1000000u;
M32(ebx,404)=eax;
{u32 a=eax,b=0x1000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218569a;}
L2185653:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185686;}
L218565d:;
eax=0x100u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,0));
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2185690;}
L2185670:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x2u,0));
ecx=(ecx-0x2u);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185670;}
L2185684:;
goto L2185690;
L2185686:;
{u32 t=(ecx-0x2u);u16 b=0x1u,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
ecx=(ecx-0x2u);
if(((i16)fr==0)){goto L2185686;}
L2185690:;
eax=M16(ebx,408);
ecx=(ebx+eax*2);
L218569a:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,404);
if((fa!=fb)){goto L21856c4;}
L21856aa:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ecx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=0x1u;
ecx=ecx+0x2u;
M16(ebx,410)=(u16)eax;
goto L218576f;
L21856c4:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xff00u;
M16(ecx,0)=(u16)eax;
eax=0;
M16(ebx,410)=(u16)eax;
goto L218576f;
L21856dd:;
eax=eax+0x10000u;
M32(ebx,404)=eax;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218573a;}
L21856ef:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2185726;}
L21856f9:;
eax=0x100u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,0));
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2185730;}
L218570c:;

L2185710:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx-0x2u,0));
ecx=(ecx-0x2u);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185710;}
L2185724:;
goto L2185730;
L2185726:;
{u32 t=(ecx-0x2u);u16 b=0x1u,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
ecx=(ecx-0x2u);
if(((i16)fr==0)){goto L2185726;}
L2185730:;
eax=M16(ebx,408);
ecx=(ebx+eax*2);
L218573a:;
{u16 a=M16(ebx,410),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,404);
if((fa==fb)){goto L2185755;}
L218574a:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
goto L218576f;
L2185755:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ecx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=ecx+0x2u;
eax=M32(ebx,404);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xff00u;
M16(ecx,0)=(u16)eax;
L218576f:;
edx=M16(ebx,3184);
ecx=ecx-ebx;
eax=0;
ecx=ecx&0xfffffffeu;
{u16 a=M16(ebx,410),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=M16(ebp,12),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=(u16)ecx;
ecx=M16(ebx,4148);
if((fa!=fb)){goto L21858c8;}
L21857a1:;
eax=M16(ebx,4150);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=edi;
ecx=(ebx+3172);
CP(0x21857b8)g_esp=esp;eax=f_217bcc0(ecx,edx);esp+=4;
ecx=edi;
eax=(u16)eax;
M32(ebp-0x8u,0)=ecx;
esp=esp+0xcu;
ecx=M16(ebx,4146);
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=edi;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L21857de;}
L21857d5:;
ecx=M16(ebx,4164);
goto L21857eb;
L21857de:;
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21857f5;}
L21857e4:;
ecx=M16(ebx,4166);
L21857eb:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21857f5;}
L21857f0:;
eax=ecx;
M32(ebp-0x4u,0)=eax;
L21857f5:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(edi+255);
esi=(u32)(i32)(i16)(u16)edi;
M32(ebp-0x10u,0)=esi;
esi=esi+0xffu;
edx=(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
eax=(u16)eax;
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=M32(ebx,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)edx;
ecx=edx;
esi=edx;
M32(ebp-0x1cu,0)=ecx;
if((fa==fb)){goto L218583d;}
L218582b:;
ebx=M32(ebx,4160);
eax=(u32)(i32)(i16)(u16)edx;
M32(ebx,2536)=eax;
ebx=M32(ebp-0x24u,0);
L218583d:;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L218588f;}
L2185842:;
ecx=edi;
eax=(u32)(i32)(i16)(u16)edi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2185850;}
L218584d:;
eax=eax+0x1u;
L2185850:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ebx+eax*2);
eax=(u32)(i32)(i16)M16(ebx,4158);
eax=eax*0x4980u;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
M16(ebx,4158)=(u16)eax;
{u16 a=(u16)ecx,b=0x1u;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185880;}
L2185878:;
eax=(u8)eax;
{u32 t=(edx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
goto L2185886;
L2185880:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(edx,0)=(u16)eax;
L2185886:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u16 a=(u16)edi,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2185842;}
L218588c:;
ecx=M32(ebp-0x1cu,0);
L218588f:;
edx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=M8(ebp-0x8u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21858b2;}
L218589d:;
eax=(u8)ecx;
M8(ebx+edx*2,0)=0x0u;
{u32 t=(ebx+edx*2),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21858b2:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebx+edx*2,1)=0x0u;
{u32 t=(ebx+edx*2),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21858c8:;
eax=0;
ecx=(u32)(i32)(i16)(u16)ecx;
M16(ebx,3178)=(u16)eax;
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*0x1f40u;
{u32 n=4;u16 a=(u16)esi;u16 r=(u16)((i32)(i16)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21858e2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)esi);
{u32 t=(ebx+3180);u16 b=(u16)eax,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i16)fr<0)){goto L21858f9;}
L21858f0:;
eax=0;
M16(ebx,3180)=(u16)eax;
L21858f9:;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2185903:;
{u16 a=M16(ebp-0x8u,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218593a;}
L218590a:;
eax=M16(ebx,4146);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L218592b;}
L2185916:;
eax=0x1u;
M16(ebx,4146)=(u16)eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L218592b:;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218593a;}
L2185931:;
eax=0;
M16(ebx,4146)=(u16)eax;
L218593a:;
eax=0xffffe6d8u;
edx=0xffffe6ceu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
L2185949:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2185950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2185950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,16);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,8);
edx=(u16)eax;
esp-=4;M32(esp,0)=esi;
esi=(u16)ecx;
eax=(u32)(i32)(i16)(u16)esi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
M32(ebp,16)=eax;
eax=(edx+1);
ecx=(u16)eax;
eax=edx;
edx=M32(ebp,28);
if(!((i16)fr<0)){ecx=eax;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edx=edx-edi;
{u32 t=(ebp+24),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp,28)=edx;
M32(ebp-0x4u,0)=0x27u;

L21859a0:;
ecx=M16(edi,0);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
eax=eax*ebx;
ecx=ecx*ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx+eax*2);
ecx=ecx+M32(edx+edi-0x4u,0);
esi=ecx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp,16);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x7fffu;
esi=esi*M32(ebp,16);
esi=esi+0x4000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=M32(ebp-0x8u,0);
eax=eax*ecx;
esi=esi+eax;
M32(edx+edi-0x4u,0)=esi;
ecx=M32(edi-0x4u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(ebp,12);
edx=edx*eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*ebx;
edx=edx+eax;
eax=(u16)ecx;
ecx=(u32)(i32)(i16)M16(ebp,12);
eax=eax*ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+edx*2);
edx=M32(ebp,28);
eax=(u16)esi;
eax=eax*ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,24);
M32(eax+edi-0x4u,0)=ecx;
if((fa!=fb)){goto L21859a0;}
L2185a4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2185a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2185a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x950u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=(ebx+1);
M32(ebp-0x10u,0)=eax;
ecx=(ebx+ebx);
eax=0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=eax;
L2185a85:;
esi=(u16)eax;
eax=esi;
eax=eax*ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=(u32)(i32)(i16)eax;
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x2185a9f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0x2185aad)g_esp=esp;eax=f_21db7a0(ecx,edx);esp+=4;
eax=M32(ebp,20);
esp=esp+0x10u;
ecx=M32(ebp,16);
eax=(eax+esi*2);
eax=(u32)(i32)(i16)eax;
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2185ac5;}
L2185ac1:;
eax=0;
goto L2185b06;
L2185ac5:;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=eax;u32 r=~a;eax=r;}
if(!((i32)fr<0)){eax=esi;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2185b06:;
ecx=(u16)eax;
edi=0;
M32(ebp-0x1cu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2185b5f;}
L2185b16:;

L2185b20:;
edx=M16(ebp+edi*2-0x60u,0);
ecx=(u16)esi;
ebx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(ecx+eax*2);
eax=0x7fffffffu;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185b52;}
L2185b4f:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2185b50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L2185b52:;
M32(ebp+edi*4-0x90u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185b20;}
L2185b5f:;
ecx=M32(ebp,8);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)esi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x4u,0);
edx=(ecx+eax*2);
ecx=0;
L2185b73:;
eax=(u32)(i32)(i16)M16(edx,0);
edx=(edx+2);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp+ecx-0x130u,0)=eax;
M32(ebp+ecx-0x950u,0)=eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=0xa0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185b73;}
L2185b95:;
ebx=M32(ebp-0x130u,0);
eax=0x1u;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2185caf;}
L2185baf:;
edi=M32(ebp-0x28u,0);
esi=(ebp-0x90u);
ecx=(ebp-0x8b0u);
M32(ebp-0x20u,0)=edi;
esi=esi-edi;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x30u,0)=esi;

L2185bd0:;
edx=(u32)(i32)(i16)M16(ebp+eax*2-0x4au,0);
ecx=M16(edi,0);
eax=(u32)(i32)(i16)M16(edi,2);
ecx=ecx*edx;
eax=eax*edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+ebx;
ebx=(ecx+eax*2);
ecx=M32(esi+edi,0);
eax=ecx;
esi=(u16)ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
edi=(u32)(i32)(i16)(u16)esi;
eax=(edx+1);
ecx=(u16)eax;
eax=edx;
if(!((i16)fr<0)){ecx=eax;}
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=eax*edi;
ecx=ecx*ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ebx;
eax=eax*edi;
edi=M32(ebp-0x8u,0);
esi=(u32)(i32)(i16)M16(ebp+edi*2-0x4au,0);
ecx=ecx+eax;
edx=(u32)(i32)(i16)M16(ebp+edi*2-0x62u,0);
eax=ecx;
edi=M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=ecx;
ebx=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(edi,2);
eax=eax*edx;
ecx=ecx*esi;
ecx=ecx+eax;
eax=(u16)ebx;
eax=eax*esi;
esi=M32(ebp-0x30u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+ecx*2);
ecx=M16(edi,0);
ecx=ecx*edx;
edi=edi+0x4u;
M32(ebp-0x20u,0)=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
ecx=ecx+0xa0u;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185bd0;}
L2185caf:;
ebx=M32(ebp-0x14u,0);
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2185cf6;}
L2185cb8:;
edi=(ebp-0x950u);

L2185cc0:;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
eax=(edi+164);
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+esi*2-0x60u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp+esi*4-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(ebp+esi*2-0x48u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433ba00u,0);CP(0x2185ce8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x18u;
edi=edi+0xa0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185cc0;}
L2185cf6:;
eax=M32(ebp-0xcu,0);
esi=0;
ecx=M32(ebp,24);
M32(ebp-0x130u,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=0x9u;
eax=eax-M32(ebp-0x1cu,0);
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=edx;
edi=(ecx+eax*2);
L2185d24:;
ecx=M32(ebp+esi*4-0x130u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax*edx;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edx;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
if(((i16)fa<(i16)fb)){goto L2185d6a;}
L2185d53:;
edx=0x1u;
eax=(u32)(i32)(i16)eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x18u,0);
ecx=ecx*eax;
eax=(u16)ecx;
goto L2185d71;
L2185d6a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
L2185d71:;
M16(edi,0)=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x2u;
{u32 a=esi,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185d24;}
L2185d7d:;
edi=M32(ebp-0x10u,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2185da0;}
L2185d86:;
ebx=M32(ebp-0x28u,0);
edx=(ebp-0x8b4u);

L2185d90:;
eax=M32(edx,0);
edx=(edx+160);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185d90;}
L2185da0:;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0x2cu,0);
edi=edi+0x28u;
ebx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=edi;
ecx=(ebx+ebx);
{u32 a=edi,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185a85;}
L2185dc2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2185dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L2185dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
ecx=0;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
eax=(edi+1);
M32(ebp-0x24u,0)=eax;
L2185df2:;
ecx=(u16)ecx;
eax=ecx;
eax=eax*edi;
edx=(u16)eax;
eax=M32(ebp,20);
eax=(eax+ecx*2);
ebx=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2185e24;}
L2185e0a:;
ecx=M32(ebp,12);
eax=(u32)(i32)(i16)(u16)edx;
esi=(ecx+eax*2);
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edi=(ebp-0x58u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
edi=M32(ebp-0x4u,0);
L2185e24:;
eax=(ebp-0x70u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0x2185e32)g_esp=esp;eax=f_21db7a0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=(u32)(i32)(i16)(u16)ebx;
edi=0;
ebx=M32(ebp-0x4u,0);
esi=M32(ecx+eax*4,0);
{u32 n=10;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2185e77;}
L2185e4a:;

L2185e50:;
ecx=(u32)(i32)(i16)M16(ebp+edi*2-0x70u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(u16)esi;
edx=edx*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(edx+eax*2);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185e50;}
L2185e77:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2185e7f;}
L2185e7b:;
eax=0;
goto L2185ebd;
L2185e7f:;
eax=esi;
if(!((i32)fr<0)){goto L2185e85;}
L2185e83:;
{u32 a=eax;u32 r=~a;eax=r;}
L2185e85:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2185ebd:;
edi=(u32)(i32)(i16)(u16)eax;
ecx=(edi-0x10u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2185edd;}
L2185ec7:;
edx=0x1u;
eax=(u32)(i32)(i16)(u16)esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=(u16)ecx;
goto L2185ee9;
L2185edd:;
ecx=0x10u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)esi;
L2185ee9:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2185efb;}
L2185eee:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2185ef7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L2185f00;
L2185efb:;
eax=0x7fffffffu;
L2185f00:;
ebx=(edi-0x1cu);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x1cu;
eax=(u16)eax;
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=ecx;
edx=0x1u;
ecx=ebx;
esi=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=M32(ebp,8);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edx;
edi=(ecx+eax*4);
ecx=M32(ebp-0xcu,0);
L2185f33:;
eax=M32(edi,0);
eax=eax+eax;
edx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
eax=(u32)(i32)(i16)eax;
edx=edx*ebx;
eax=eax*ebx;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185f62;}
L2185f5c:;
edx=edx*M32(ebp-0x10u,0);
goto L2185f64;
L2185f62:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L2185f64:;
eax=(u16)edx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2185f76;}
L2185f6f:;
eax=0x7fffu;
goto L2185f84;
L2185f76:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=edx;}
L2185f84:;
M16(ebp+esi*2-0xc0u,0)=(u16)eax;
edi=edi+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2185f33;}
L2185f95:;
ecx=M32(ebp-0x4u,0);
ebx=ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0xc0u,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218605a;}
L2185fa9:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x58u);
ecx=ecx-eax;
M32(ebp-0x8u,0)=ecx;


L2185fc0:;
esi=(u32)(i32)(i16)M16(ebp+ebx*2-0x72u,0);
eax=(ebp+ebx*2-0x5au);
ecx=(u32)(i32)(i16)M16(ecx+eax,0);
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x10u,0)=ecx;
edi=(u32)(i32)(i16)(u16)edx;
M32(ebp-0xcu,0)=eax;
eax=eax*ecx;
ecx=edi;
ecx=ecx*esi;
ecx=ecx-eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2185ffe;}
L2185ff7:;
edx=0x7fffu;
goto L218600c;
L2185ffe:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L218600c:;
edi=edi*M32(ebp-0xcu,0);
esi=esi*M32(ebp-0x10u,0);
ecx=(edi+16384);
ecx=ecx+esi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2186031;}
L218602a:;
eax=0x7fffu;
goto L218603f;
L2186031:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L218603f:;
ecx=M32(ebp-0x8u,0);
M16(ebp+ebx*2-0x40u,0)=(u16)eax;
M16(ebp-0xc0u,0)=(u16)edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2185fc0;}
L2186057:;
ecx=M32(ebp-0x4u,0);
L218605a:;
eax=0;
M16(ebp-0x40u,0)=(u16)edx;
M32(ebp-0xcu,0)=eax;
L2186063:;
edx=(ebp-0xbeu);
eax=(edx+eax*2);
edx=M16(eax,0);
M32(ebp-0x20u,0)=eax;
eax=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218611a;}
L218607f:;

L2186080:;
eax=eax+eax;
edx=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x10u,0)=eax;
ebx=edx;
ecx=(u32)(i32)(i16)M16(ebp+eax-0x42u,0);
esi=(u32)(i32)(i16)M16(ebp+eax-0x5au,0);
edi=(u32)(i32)(i16)M16(ebp+eax-0x72u,0);
eax=esi;
eax=eax*ecx;
ebx=ebx*edi;
edx=edx*esi;
edi=edi*ecx;
ebx=ebx-eax;
ebx=ebx+0x4000u;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
ecx=(edx+16384);
ecx=ecx+edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21860d4;}
L21860c8:;
eax=0x7fffu;
ebx=0xffff8000u;
goto L21860e2;
L21860d4:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ebx;}
L21860e2:;
edx=(u16)eax;
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21860f7;}
L21860f0:;
eax=0x7fffu;
goto L2186100;
L21860f7:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
L2186100:;
ecx=M32(ebp-0x10u,0);
M16(ebp+ecx-0x40u,0)=(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L2186080;}
L2186117:;
ecx=M32(ebp-0x4u,0);
L218611a:;
eax=M32(ebp-0x20u,0);
M16(ebp-0x40u,0)=(u16)edx;
M16(eax,0)=(u16)edx;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x27u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2186063;}
L2186134:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,24);
x0=MV(ebp-0xc0u,0);
esi=M32(ebp-0x24u,0);
MV(ecx+eax*2,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ecx+eax*2,16)=x0;
x0=MV(ebp-0xa0u,0);
MV(ecx+eax*2,32)=x0;
x0=MV(ebp-0x90u,0);
MV(ecx+eax*2,48)=x0;
x0=MV(ebp-0x80u,0);
MV(ecx+eax*2,64)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L218618a;}
L2186179:;
edi=M32(ebp-0x18u,0);
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
esi=(ebp-0x40u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
L218618a:;
ecx=M32(ebp-0x1cu,0);
eax=eax+0x28u;
edi=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2185df2;}
L21861a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21861b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21861b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,16);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
ecx=0;
M64(esp,44)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2186257;}
L21861d6:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186257;}
L21861df:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2186257;}
L21861e8:;
eax=ebx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L21861f6;}
L21861f1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L21861f6:;
edx=ebx;
x2=(V){0,0,0,0};
edx=edx-eax;
x1=(V){0,0,0,0};
L2186200:;
x0=v_d(M32(edi+ecx*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x0=S_pmovsxdq(x0,x0);
x2=S_paddq(x2,x0);
x0=v_d(M32(edi+ecx*2,4));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
ecx=ecx+0x4u;
x0=S_pmovsxdq(x0,x0);
x1=S_paddq(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2186200;}
L2186238:;
x1=S_paddq(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddq(x1,x0);
edx=x1[0];
x1=S_psrldq(x1,4);
eax=x1[0];
goto L218625f;
L2186257:;
eax=M32(esp,52);
edx=M32(esp,48);
L218625f:;
M32(esp,24)=edx;
x0=(V){0,0,0,0};
M32(esp,12)=eax;
M64(esp,64)=v_lo64(x0);
M64(esp,56)=v_lo64(x0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21862ea;}
L218627a:;
esi=M32(esp,56);
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21862f6;}
L2186287:;
edx=M32(esp,68);
eax=(ebx-0x1u);
ebx=M32(esp,60);
M32(esp,44)=eax;
eax=M32(esp,64);
M32(esp,20)=edx;
M32(esp,16)=eax;
L21862a2:;
eax=(u32)(i32)(i16)M16(edi+ecx*2,0);
eax=eax*eax;
edx=(u32)((i32)eax>>31);
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(u32)(i32)(i16)M16(edi+ecx*2,2);
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=eax*eax;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx+0x2u;
eax=ecx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21862a2;}
L21862ca:;
edx=(u32)(i32)(i16)M16(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218630a;}
L21862d2:;
eax=M32(esp,12);
L21862d6:;
{u32 b=M32(esp,16),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,12)=eax;
L21862ea:;
esi=edx;
{u32 n=31,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L218631e;}
L21862f4:;
goto L218635e;
L21862f6:;
eax=M32(esp,68);
ebx=M32(esp,60);
M32(esp,20)=eax;
eax=M32(esp,64);
M32(esp,16)=eax;
L218630a:;
eax=(u32)(i32)(i16)M16(edi+ecx*2,0);
eax=eax*eax;
edx=(u32)((i32)eax>>31);
{u32 t=(esp+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
goto L21862d6;
L218631e:;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|esi;
esi=0x20u;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=eax*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
ecx=(u16)ecx;
esi=esi-ecx;
esi=(u16)esi;
L218635e:;
eax=edx;
ecx=(u32)(i32)(i16)(u16)esi;
edx=M32(esp,12);
M32(esp,44)=esi;
SG(eax);CP(0x2186370)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
ebx=0x1u;
edx=(u32)(i32)(i16)M16(ebp,20);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,36)=ebx;
M32(esp,64)=edx;
M32(ecx,0)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L218658b;}
L218638f:;
eax=(edi+2);
M32(esp,40)=eax;
L2186396:;
esi=(u32)(i32)(i16)M16(ebp,16);
x0=(V){0,0,0,0};
esi=esi-ebx;
M64(esp,48)=v_lo64(x0);
ecx=0;
M32(esp,56)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L218645e;}
L21863b3:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L218645e;}
L21863bc:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218645e;}
L21863c9:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L21863d7;}
L21863d2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L21863d7:;
edx=esi;
x3=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};
eax=M32(esp,40);

L21863f0:;
x0=v_d(M32(edi+ecx*2,0));
eax=(eax+8);
x1=S_pmovsxwd(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pmovsxdq(x0,x0);
x3=S_paddq(x3,x0);
x0=v_d(M32(edi+ecx*2,4));
x1=S_pmovsxwd(x1,x0);
x0=v_d(M32(eax-0x4u,0));
ecx=ecx+0x4u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pmovsxdq(x0,x0);
x2=S_paddq(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21863f0;}
L218643f:;
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddq(x2,x0);
eax=x2[0];
x2=S_psrldq(x2,4);
edx=x2[0];
goto L2186466;
L218645e:;
edx=M32(esp,52);
eax=M32(esp,48);
L2186466:;
M32(esp,16)=eax;
x0=(V){0,0,0,0};
M32(esp,12)=edx;
M64(esp,24)=v_lo64(x0);
M64(esp,72)=v_lo64(x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2186554;}
L2186485:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L218650a;}
L218648e:;
eax=(esi-0x1u);
esi=M32(esp,76);
M32(esp,48)=eax;
eax=(ecx+ebx);
ebx=M32(esp,72);
edx=(edi+eax*2);
eax=M32(esp,28);
M32(esp,20)=eax;
eax=M32(esp,24);
M32(esp,32)=edx;
M32(esp,24)=eax;

L21864c0:;
edx=(u32)(i32)(i16)M16(edx,0);
eax=(u32)(i32)(i16)M16(edi+ecx*2,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{u32 t=(esp+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(u32)(i32)(i16)M16(edi+ecx*2,2);
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(esp,32);
edx=(u32)(i32)(i16)M16(edx,2);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=M32(esp,32);
ecx=ecx+0x2u;
edx=edx+0x4u;
eax=ecx;
M32(esp,32)=edx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21864c0;}
L21864fe:;
M32(esp,32)=esi;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L218653c;}
L2186508:;
goto L2186522;
L218650a:;
eax=M32(esp,28);
esi=M32(esp,76);
ebx=M32(esp,72);
M32(esp,20)=eax;
eax=M32(esp,24);
M32(esp,24)=eax;
L2186522:;
eax=M32(esp,36);
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(edi+ecx*2,0);
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L218653c:;
{u32 b=M32(esp,24),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,12);
ebx=M32(esp,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L2186554:;
esi=M32(esp,44);
ecx=(u32)(i32)(i16)(u16)esi;
SG(eax);CP(0x2186560)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
{u32 t=(esp+40),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,64);
M32(ecx+ebx*4,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esp,36)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2186396;}
L218657c:;
ecx=M32(ebp,24);
eax=edx;
M16(ecx,0)=(u16)esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L218658b:;
eax=M32(ebp,24);
edi=M32(esp,0);esp+=4;
M16(eax,0)=(u16)esi;
eax=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21865a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L21865a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=edx;
M32(ebp-0x4u,0)=0x2u;
edx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=eax-ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;

L21865c0:;
esi=0;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L21865c7:;
edi=M32(eax,0);
ecx=edi;
ebx=(u32)(i32)(i16)M16(edx+esi*2,0);
eax=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*ebx;
eax=(u32)(i32)(i16)eax;
eax=eax*ebx;
ecx=ecx+0x4000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
edx=(ecx+eax*2);
eax=M32(ebp,12);
eax=M32(eax,0);
ecx=(eax+edx);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2186616;}
L2186604:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2186616;}
L218660d:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L2186616:;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edi;
eax=(u16)ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
ecx=(u32)(i32)(i16)(u16)eax;
edx=edx*ecx;
M32(ebp-0x8u,0)=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*ecx;
edx=edx+0x4000u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0xfffffffeu;
edx=(edx+eax*2);
eax=(ebx+edx);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218666a;}
L2186659:;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L218666a;}
L2186662:;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x80000000u;
L218666a:;
ecx=M32(ebp,12);
edx=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
M16(edx+esi*2,0)=(u16)eax;
esi=esi+0x2u;
eax=M32(ebp-0x10u,0);
{u32 a=esi,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21865c7;}
L218668b:;
eax=M32(ebp-0x14u,0);
ecx=ecx+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L21865c0;}
L218669e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_21866b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21866b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(ebp,28);
ebx=0x1u;
M32(ebp-0x8u,0)=edx;
eax=ebx;
edx=ecx;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+15);
M32(ebp-0x10u,0)=0xf0u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x1cu,0)=eax;
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x18u,0)=eax;

L21866f0:;
edi=M32(ebp,8);
ebx=edx;
eax=0;
M32(ebp-0x4u,0)=0x1eu;

L2186700:;
edx=(u32)(i32)(i16)M16(ebx,0);
ecx=(u32)(i32)(i16)M16(edi,0);
edx=edx*ecx;
esi=(edx+eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218672b;}
L2186716:;
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L218672b;}
L218671f:;
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x80000000u;
goto L218672d;
L218672b:;
eax=esi;
L218672d:;
edi=edi+0x2u;
ebx=ebx-0x2u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2186700;}
L2186739:;
edx=M32(ebp-0x14u,0);
edx=edx+eax;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2186758;}
L2186746:;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2186758;}
L218674f:;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x80000000u;
L2186758:;
esi=M32(ebp-0x1cu,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2186763;}
L218675f:;
edx=esi;
goto L218676c;
L2186763:;
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L218676c:;
ecx=(u32)(i32)(i16)M16(ebp,28);
esi=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,24);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,0)=(u16)ecx;
ecx=(edx-0x5u);
edx=0;
eax=(u16)ecx;
esi=esi+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=esi;
if(!((i16)fr<0)){edx=eax;}
eax=(u16)edx;
edx=M32(ebp-0xcu,0);
ecx=eax;
edx=edx+0x2u;
M32(ebp,24)=eax;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
if((fa!=fb)){goto L21866f0;}
L21867b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21867c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21867c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x866u;
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x2bcu);
esp-=4;M32(esp,0)=edi;
edi=edx;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L218682d;}
L21867db:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L218681b;}
L21867e0:;
eax=(u32)(i32)(i16)(u16)esi;
ecx=eax*0x3d7u;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*eax;
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=0x7fffu;
eax=eax-ecx;
M16(ebx,0)=(u16)ecx;
eax=(u16)eax;
M16(edi,0)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L218681b:;
ecx=0;
eax=0x7fffu;
M16(ebx,0)=(u16)ecx;
M16(edi,0)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L218682d:;
eax=0x10ccu;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2186874;}
L2186837:;
eax=eax-esi;
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=eax*0x3d7u;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*eax;
eax=eax+0x10000u;
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=0x7fffu;
M16(edi,0)=(u16)ecx;
eax=eax-ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ebx,0)=(u16)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2186874:;
eax=0;
M16(edi,0)=(u16)eax;
eax=0x7fffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ebx,0)=(u16)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2186890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2186890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21868bf;}
L21868ac:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x21868b6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21868bf:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L21868db;}
L21868c8:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-0x100u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21868d4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u16)eax;
goto L21868e0;
L21868db:;
ecx=0x7fffu;
L21868e0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=0;
esp-=4;M32(esp,0)=edi;
M16(ebx,0)=(u16)eax;
edi=0x1u;
ebx=0;
M32(ebp,8)=ecx;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L218699c;}
L21868fc:;
eax=0x100u;
edx=(eax+1);
L2186904:;
esi=esi+ecx;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2186924;}
L218690b:;
eax=(eax&0xffff0000u)|(u16)((u16)esi);
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edx);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(eax+1);
eax=(u16)ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+eax;
esi=esi+ecx;
L2186924:;
eax=M32(ebp-0x4u,0);
edx=M16(eax+ebx*2,0);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2186951;}
L2186930:;
ecx=M16(eax+ebx*2,2);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L2186967;}
L218693a:;
eax=edx;
eax=eax-ecx;
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx*eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=(u16)edx;
goto L2186980;
L2186951:;
if(!((i16)fr<0)){goto L2186967;}
L2186953:;
eax=M16(eax+ebx*2,2);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2186964;}
L218695d:;
eax=eax-edx;
ecx=(u16)eax;
goto L2186972;
L2186964:;
eax=M32(ebp-0x4u,0);
L2186967:;
eax=(eax&0xffff0000u)|(u16)(M16(eax+ebx*2,2));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edx);
ecx=(u32)(i32)(i16)(u16)eax;
L2186972:;
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx*eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(u16)ecx;
L2186980:;
ecx=M32(ebp-0x8u,0);
M16(ecx+edi*2,0)=(u16)eax;
eax=0x100u;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(eax+1);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186904;}
L218699c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21869b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21869b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe2cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x40u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x670u);
M32(ebp-0x18u,0)=ebx;
x0=MV(ebx,2524);
edi=M32(ebx,2564);
esi=M32(ebx,2560);
MV(ebp-0x148u,0)=x0;
M32(ebp-0x6cu,0)=edi;
x0=v_q(M64(ebx,2540));
M64(ebp-0x138u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M64(ebp-0xb8u,0)=v_lo64(x0);
x0=MV(ebx,2524);
M32(ebp-0x64u,0)=edi;
M32(ebp-0x5cu,0)=edi;
MV(ebp-0x130u,0)=x0;
M32(ebp-0x54u,0)=edi;
x0=v_q(M64(ebx,2540));
M64(ebp-0x120u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M64(ebp-0xacu,0)=v_lo64(x0);
x0=MV(ebx,2524);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x44u,0)=edi;
MV(ebp-0x118u,0)=x0;
edi=(u32)(i32)(i16)M16(ebx,2572);
x0=v_q(M64(ebx,2540));
edi=edi+0x40u;
M64(ebp-0x108u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M64(ebp-0xa0u,0)=v_lo64(x0);
x0=MV(ebx,2524);
{u32 n=7;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=eax;
{u16 a=M16(ebx,2516),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,2556);
MV(ebp-0x100u,0)=x0;
M32(ebp-0x70u,0)=esi;
x0=v_q(M64(ebx,2540));
M64(ebp-0xf0u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M64(ebp-0x94u,0)=v_lo64(x0);
x0=MV(ebx,2524);
M32(ebp-0xb0u,0)=eax;
M32(ebp-0x68u,0)=esi;
MV(ebp-0xe8u,0)=x0;
M32(ebp-0xa4u,0)=eax;
x0=v_q(M64(ebx,2540));
M64(ebp-0xd8u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M64(ebp-0x88u,0)=v_lo64(x0);
x0=MV(ebx,2524);
M32(ebp-0x60u,0)=esi;
M32(ebp-0x98u,0)=eax;
MV(ebp-0xd0u,0)=x0;
M32(ebp-0x58u,0)=esi;
x0=v_q(M64(ebx,2540));
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(ebx,2548));
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x48u,0)=esi;
M64(ebp-0x7cu,0)=v_lo64(x0);
M32(ebp-0x74u,0)=eax;
M32(ebp-0x20u,0)=edi;
if((fa==fb)){goto L2186ebb;}
L2186b51:;
edx=(edi+edi);
M32(ebp-0xcu,0)=0x7fffffffu;
ecx=ebx;
eax=0;
ecx=ecx-edx;
M16(ebx,2734)=(u16)eax;
ecx=ecx+0x64cu;
M32(ebp-0x10u,0)=ecx;
M32(ebx,2520)=ecx;
{u32 a=edx,b=0xe6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2186c5a;}
L2186b83:;
ecx=0xbu;
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=edx;
L2186b90:;
eax=0;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2186c2d;}
L2186b9c:;
ecx=0x18eu;
ecx=ecx-edi;
ecx=(edx+ecx*2);
edi=(ebx+ecx*2);

L2186bb0:;
ecx=M32(ebp-0x10u,0);
edx=(u32)(i32)(i16)M16(ecx+esi*2,0);
ecx=(u32)(i32)(i16)M16(edi,0);
edx=edx-ecx;
ecx=(u16)edx;
ebx=ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2186bd6;}
L2186bcc:;
ecx=0x7fffu;
ecx=(u32)(i32)(i16)(u16)ecx;
goto L2186be8;
L2186bd6:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2186c0a;}
L2186bde:;
ecx=0xffff8000u;
L2186be3:;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
L2186be8:;
edx=(ecx+eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2186c16;}
L2186bf5:;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2186c16;}
L2186bfe:;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x80000000u;
goto L2186c18;
L2186c0a:;
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2186be3;}
L2186c11:;
ecx=(u32)(i32)(i16)(u16)ecx;
goto L2186be8;
L2186c16:;
eax=edx;
L2186c18:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x2u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186bb0;}
L2186c21:;
ebx=M32(ebp-0x18u,0);
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
L2186c2d:;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2186c3a;}
L2186c32:;
ecx=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=ecx;
L2186c3a:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186b90;}
L2186c47:;
esi=(edi+edi);
ecx=ecx-esi;
ecx=ecx+0x31cu;
eax=(ebx+ecx*2);
ecx=M32(ebp-0x10u,0);
goto L2186c5f;
L2186c5a:;
eax=ecx;
esi=(edi+edi);
L2186c5f:;
M32(ebx,2748)=eax;
edx=edi;
eax=M16(ebx,2570);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x2186c80)g_esp=esp;eax=f_21db930(ecx,edx);esp+=4;
eax=(ebp-0x8u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
ecx=ecx-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+0x778u;
edx=edi;
CP(0x2186c9b)g_esp=esp;eax=f_21db930(ecx,edx);esp+=4;
esp=esp+0x18u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2186cdf;}
L2186ca9:;
eax=0x3bcu;
eax=eax-edi;
esi=(ebx+eax*2);
ebx=0;
L2186cb5:;
edx=M16(esi,0);
eax=edx;
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)eax;
if(((i16)fr<0)){ecx=eax;}
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2186cd1;}
L2186ccf:;
ebx=eax;
L2186cd1:;
esi=esi+0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2186cb5;}
L2186cd9:;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x18u,0);
L2186cdf:;
ecx=M32(ebp-0x1cu,0);
CP(0x2186ce7)g_esp=esp;eax=f_217e720(ecx,0);esp+=4;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
CP(0x2186cf7)g_esp=esp;eax=f_217e720(ecx,0);esp+=4;
edi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
esi=(u16)esi;
ecx=edi;
ecx=ecx-esi;
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)eax;
CP(0x2186d17)g_esp=esp;eax=f_217e720(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
eax=(eax*2+1512);
eax=eax-edi;
M32(ebp-0x8u,0)=eax;
CP(0x2186d2b)g_esp=esp;eax=f_217e720(ecx,0);esp+=4;
esi=esi-eax;
ecx=0x1000u;
eax=(esi*2-0x1000u);
edx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
M32(ebp-0x4u,0)=edx;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2186d93;}
L2186d47:;
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=edx&0x3ffu;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4u,0));
edx=edx|0x400u;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2186d7e;}
L2186d6b:;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u16)edx;
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 n=6;u16 a=M16(t,0);u16 r=(u16)((i32)(i16)a>>n);M16(t,0)=r;}
eax=M32(ebp-0x4u,0);
goto L2186dc2;
L2186d7e:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u16)edx;
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 n=6;u16 a=M16(t,0);u16 r=(u16)((i32)(i16)a>>n);M16(t,0)=r;}
eax=M32(ebp-0x4u,0);
goto L2186dc2;
L2186d93:;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=edx&0x3ffu;
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=edx|0x400u;
ecx=(u16)eax;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2186db3;}
L2186dae:;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
goto L2186db8;
L2186db3:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
L2186db8:;
eax=(u16)edx;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2186dc2:;
ecx=M32(ebp-0xcu,0);
eax=eax+0xfffffffcu;
M16(ebx,2754)=(u16)eax;
eax=(ecx-0x6eu);
{u16 a=(u16)eax,b=0x78u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2186e35;}
L2186dd8:;
edx=M32(ebp-0x14u,0);
esi=(ebx+2736);
M32(ebp-0x8u,0)=0x47eu;
edi=(ebx+2738);
eax=(edx-0x1c2u);
{u16 a=(u16)eax,b=M16(ebp-0x8u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2186e10;}
L2186dfa:;
ecx=(edx+ecx*2);
edx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2186e05)g_esp=esp;eax=f_21867c0(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
goto L2186e8a;
L2186e10:;
eax=0;
M32(ebp-0x8u,0)=0x1c2u;
{u16 a=(u16)edx,b=M16(ebp-0x8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x7fffu;
if(((i16)fa<(i16)fb)){eax=ecx;}
eax=(u16)eax;
ecx=ecx-eax;
M16(esi,0)=(u16)eax;
M16(edi,0)=(u16)ecx;
ecx=M32(ebp-0xcu,0);
goto L2186e8a;
L2186e35:;
{u16 a=(u16)ecx,b=0x64u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2186e4f;}
L2186e3b:;
edx=M32(ebp-0x14u,0);
eax=0x708u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2186e55;}
L2186e48:;
eax=0x7fffu;
goto L2186e6d;
L2186e4f:;
{u16 a=(u16)ecx,b=0x6eu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2186e65;}
L2186e55:;
{u32 a=M32(ebp-0x8u,0),b=0x320u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2186e65;}
L2186e5e:;
eax=0x7fffu;
goto L2186e67;
L2186e65:;
eax=0;
L2186e67:;
edx=M32(ebp-0x14u,0);
eax=(u16)eax;
L2186e6d:;
esi=(ebx+2736);
M32(ebp-0x10u,0)=eax;
M16(esi,0)=(u16)eax;
edi=(ebx+2738);
eax=0x7fffu;
eax=eax-M32(ebp-0x10u,0);
M16(edi,0)=(u16)eax;
L2186e8a:;
ecx=(edx+ecx*8);
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=ecx+ecx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
edx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2186e9e)g_esp=esp;eax=f_21867c0(ecx,edx);esp+=4;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebx,2744)=edi;
edx=0xau;
M32(ebx,2740)=0x0u;
goto L2186ec0;
L2186ebb:;
edx=0x28u;
L2186ec0:;
{u32 t=M32(ebx,2744);esp-=4;M32(esp,0)=t;}
eax=(edx+80);
esi=0x3e8u;
{u16 a=M16(ebx,2738),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
eax=(u16)edx;
edx=(ebp-0x274u);
if(((i16)fa>=(i16)fb)){ecx=eax;}
esi=(u16)ecx;
ecx=M32(ebx,2520);
esp-=4;M32(esp,0)=edi;
CP(0x2186ef3)g_esp=esp;eax=f_2186890(ecx,edx);esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,2744));
esp=esp+0x8u;
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x36u,0)=(u16)eax;
M16(ebp-0x38u,0)=(u16)eax;
M16(ebp-0x3au,0)=(u16)eax;
M16(ebp-0x3cu,0)=(u16)eax;
eax=M16(ebx,2570);
M16(ebp-0x2eu,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
eax=eax*0x3f2u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x30u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
eax=eax*0x3f2u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x32u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
eax=eax*0x3f2u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 a=M16(ebx,2738),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M16(ebp-0x34u,0)=(u16)eax;
if((fa!=fb)){goto L2187154;}
L2186f5a:;
ecx=M16(ebx,2752);
edx=0;
L2186f63:;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=eax*0x4980u;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x10u);
M16(ebp+edx-0x670u,0)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x4980u;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
ecx=eax;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x10u);
M16(ebp+edx-0x454u,0)=(u16)eax;
edx=edx+0x2u;
{u32 a=edx,b=0x1e0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186f63;}
L2186fb6:;
edx=0x2u;

L2186fc0:;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=eax*0x4980u;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x10u);
M16(ebp+edx-0x6acu,0)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*0x4980u;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
ecx=eax;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x10u);
M16(ebp+edx-0x490u,0)=(u16)eax;
edx=edx+0x2u;
{u32 a=edx,b=0x3cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2186fc0;}
L2187010:;
eax=M16(ebx,2514);
edx=(ebp-0x6acu);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
M16(ebx,2752)=(u16)ecx;
eax=(ebx+1552);
ecx=(ebp-0x670u);
esp-=4;M32(esp,0)=eax;
CP(0x218703c)g_esp=esp;eax=f_21866b0(ecx,edx);esp+=4;
esi=(ebx+2392);
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=esi;
CP(0x218704a)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
ecx=0;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2187060;}
L2187056:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2187056;}
L2187060:;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(ebp-0x4ccu);
M32(ebp-0x8u,0)=ecx;
edi=0x1eu;
L2187071:;
eax=M32(esi,0);
esi=(esi+4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(edx+2);
M16(edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187071;}
L2187084:;
eax=M16(ebx,2514);
edx=(ebp-0x490u);
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=(ebp-0x4ccu);
ecx=(ebp-0x454u);
esp-=4;M32(esp,0)=eax;
CP(0x21870a9)g_esp=esp;eax=f_21866b0(ecx,edx);esp+=4;
x1=v_d(M32(ebp-0x8u,0));
esp=esp+0x18u;
M16(ebx,2514)=(u16)eax;
eax=0;

L21870c0:;
x0=v_q(M64(ebp+eax*2-0x490u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0xe2cu,0)=x0;
x0=v_q(M64(ebp+eax*2-0x488u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0xe1cu,0)=x0;
x0=v_q(M64(ebp+eax*2-0x480u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0xe0cu,0)=x0;
x0=v_q(M64(ebp+eax*2-0x478u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0xdfcu,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21870c0;}
L2187146:;
eax=(ebp-0x6acu);
M32(ebp-0x24u,0)=eax;
goto L21876bb;
L2187154:;
{u16 a=M16(ebx,2736),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if((fa!=fb)){goto L2187354;}
L2187169:;
M32(ebp-0xcu,0)=esi;

L2187170:;
edi=M32(ebx,2740);
esi=M16(ebx,2512);
edx=(u32)(i32)(i16)(u16)esi;
esi=esi-M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x274u,0);
eax=eax*edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=edi;
eax=eax-M32(ebx,2744);
ecx=M16(ebx+eax*4,2512);
eax=(u32)(i32)(i16)M16(ebx+eax*4,2514);
ecx=ecx*edx;
eax=eax*edx;
M16(ebx,2512)=(u16)esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*2);
M32(ebp-0x1cu,0)=eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L21871db;}
L21871d2:;
eax=0;
M16(ebx,2512)=(u16)eax;
L21871db:;
edx=M32(ebx,2744);
eax=(edi+1);
M32(ebx,2740)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2187328;}
L21871f2:;
esi=M32(ebp-0x20u,0);
ecx=esi;
{u32 t=(ebx+2734);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
M32(ebx,2740)=0x0u;
eax=(esi+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x274u);
if((fa!=fb)){ecx=eax;}
eax=0x8cu;
{u32 a=ecx,b=0x8cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
M32(ebx,2744)=ecx;
ecx=M32(ebx,2520);
esp-=4;M32(esp,0)=esi;
CP(0x2187237)g_esp=esp;eax=f_2186890(ecx,edx);esp+=4;
{u32 t=M32(ebx,2744);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,2748);
edx=(ebp-0x7d8u);
esp-=4;M32(esp,0)=esi;
CP(0x218724f)g_esp=esp;eax=f_2186890(ecx,edx);esp+=4;
edi=M16(ebx,2734);
esp=esp+0x10u;
eax=(u32)(i32)(i16)(u16)edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21872e3;}
L2187265:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21872aa;}
L218726a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187315;}
L2187273:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187315;}
L2187283:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
ecx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187283;}
L21872a8:;
goto L2187315;
L21872aa:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187315;}
L21872b6:;

L21872c0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21872c0;}
L21872e1:;
goto L2187315;
L21872e3:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187315;}
L21872ef:;

L21872f0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
eax=(eax+eax*2);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21872f0;}
L2187315:;
{u16 a=(u16)edi,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2187328;}
L218731b:;
{u32 t=(ebp-0xcu),b=0x23u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
M16(ebx,2734)=(u16)eax;
L2187328:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
M16(ebp+eax*2-0x670u,0)=(u16)ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp+eax*4-0xe2cu,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187170;}
L218734f:;
goto L21876bb;
L2187354:;
M32(ebp-0x14u,0)=esi;

L2187360:;
eax=(u32)(i32)(i16)M16(ebx,2752);
edi=M16(ebx,2754);
edx=eax*0x4980u;
ebx=M16(ebx,2514);
eax=(u32)(i32)(i16)(u16)edi;
esi=(u32)(i32)(i16)(u16)ebx;
ebx=ebx-M32(ebp-0x14u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
ecx=(ecx&0xffff0000u)|(u16)((u16)edx);
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-0x10u);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax*0x4980u;
eax=M32(ebp-0x18u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
M16(eax,2752)=(u16)ecx;
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(ecx-0x8u);
ecx=(u16)ecx;
edx=(u16)eax;
ecx=ecx-0x8u;
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx*eax;
edi=edi*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)edi;
eax=eax*esi;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+ecx*2);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
M16(eax,2514)=(u16)ebx;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L218741e;}
L2187410:;
ebx=M32(ebp-0x18u,0);
eax=0;
M16(ebx,2514)=(u16)eax;
goto L2187420;
L218741e:;
ebx=eax;
L2187420:;
edi=M32(ebx,2740);
esi=M16(ebx,2512);
edx=(u32)(i32)(i16)(u16)esi;
esi=esi-M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x274u,0);
eax=eax*edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=edi;
eax=eax-M32(ebx,2744);
ecx=M16(ebx+eax*4,2512);
eax=(u32)(i32)(i16)M16(ebx+eax*4,2514);
ecx=ecx*edx;
eax=eax*edx;
M16(ebx,2512)=(u16)esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*2);
M32(ebp-0x28u,0)=eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L218748b;}
L2187482:;
eax=0;
M16(ebx,2512)=(u16)eax;
L218748b:;
edx=(u32)(i32)(i16)M16(ebx,2736);
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*edx;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
edx=(u32)(i32)(i16)M16(ebx,2738);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(ecx+eax*2);
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
M32(ebp-0x4u,0)=esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(u16)eax;
ecx=ecx*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
edx=M32(ebx,2744);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+eax*2);
M32(ebp-0x28u,0)=eax;
eax=(edi+1);
M32(ebx,2740)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218764b;}
L2187512:;
edi=M32(ebp-0x20u,0);
ecx=edi;
{u32 t=(ebx+2734);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
M32(ebx,2740)=0x0u;
eax=(edi+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x274u);
if((fa!=fb)){ecx=eax;}
eax=0x8cu;
{u32 a=ecx,b=0x8cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
M32(ebx,2744)=ecx;
ecx=M32(ebx,2520);
esp-=4;M32(esp,0)=edi;
CP(0x2187557)g_esp=esp;eax=f_2186890(ecx,edx);esp+=4;
{u32 t=M32(ebx,2744);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,2748);
edx=(ebp-0x7d8u);
esp-=4;M32(esp,0)=edi;
CP(0x218756f)g_esp=esp;eax=f_2186890(ecx,edx);esp+=4;
edi=M16(ebx,2734);
esp=esp+0x10u;
eax=(u32)(i32)(i16)(u16)edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2187603;}
L2187585:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21875ca;}
L218758a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187638;}
L2187593:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187635;}
L21875a3:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
ecx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21875a3;}
L21875c8:;
goto L2187635;
L21875ca:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187635;}
L21875d6:;

L21875e0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21875e0;}
L2187601:;
goto L2187635;
L2187603:;
esi=M32(ebx,2744);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187635;}
L218760f:;

L2187610:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x7d8u,0);
eax=(eax+eax*2);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x274u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187610;}
L2187635:;
esi=M32(ebp-0x4u,0);
L2187638:;
{u16 a=(u16)edi,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L218764b;}
L218763e:;
{u32 t=(ebp-0x14u),b=0x37u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
M16(ebx,2734)=(u16)eax;
L218764b:;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2187669;}
L2187662:;
eax=0x7fffu;
goto L2187677;
L2187669:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L2187677:;
edx=M32(ebp-0x10u,0);
M16(ebp+edx*2-0x670u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
ecx=(eax+esi);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21876a4;}
L2187692:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21876a4;}
L218769b:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L21876a4:;
M32(ebp+edx*4-0xe2cu,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187360;}
L21876bb:;
edx=M32(ebx,2740);
esi=(ebx+2574);
edi=0x50u;

L21876d0:;
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x274u,0);
esi=(esi+2);
eax=(u32)(i32)(i16)M16(ebx,2512);
ecx=ecx*eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi-0x2u,0)=(u16)ecx;
eax=M32(ebx,2744);
ecx=(u16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
ecx=(edx+1);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21876d0;}
L2187707:;
eax=M32(ebp-0x2cu,0);
edx=(ebp-0x454u);
esi=M32(ebp-0x24u,0);
ecx=esi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ebx,2572)=(u16)eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebx+736);
esp-=4;M32(esp,0)=eax;
CP(0x2187735)g_esp=esp;eax=f_21d8ec0(ecx,edx);esp+=4;
eax=(u32)(i32)(i16)M16(ebx,2568);
ecx=0x40000u;
eax=eax*0x1du;
esp=esp+0x10u;
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)ecx;
eax=(u32)(i32)(i16)(u16)edx;
x0=v_d(eax);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
if(((i32)fa<(i32)fb)){goto L218782c;}
L218776c:;
edi=(ebp-0xa6cu);
ecx=0;
eax=(ebp-0x276u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2187792;}
L218777e:;
edi=(ebp-0x6b0u);
eax=(ebp-0x454u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218782c;}
L2187792:;
eax=0x3u;
x0=v_q(v_lo64(x0));
x1=S_pmovsxwd(x1,x0);
x2=v_d(eax);
eax=(ebp-0x444u);

L21877b0:;
x0=v_q(M64(eax-0x10u,0));
eax=(eax+32);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+ecx*4-0xa6cu,0)=x0;
x0=v_q(M64(eax-0x28u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+ecx*4-0xa5cu,0)=x0;
x0=v_q(M64(eax-0x20u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+ecx*4-0xa4cu,0)=x0;
x0=v_q(M64(eax-0x18u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+ecx*4-0xa3cu,0)=x0;
ecx=ecx+0x10u;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21877b0;}
L218782a:;
goto L218784f;
L218782c:;
edx=(u32)(i32)(i16)(u16)edx;
ecx=0;
L2187831:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x454u,0);
eax=eax*edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp+ecx*4-0xa6cu,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187831;}
L218784f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x70u);
ecx=0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa6cu);
esp-=4;M32(esp,0)=eax;
edx=(ebx+628);
CP(0x2187874)g_esp=esp;eax=f_2185dd0(ecx,edx);esp+=4;
eax=(ebp-0x454u);
ecx=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe2cu);
esp-=4;M32(esp,0)=eax;
edx=(ebx+654);
CP(0x218789f)g_esp=esp;eax=f_2185dd0(ecx,edx);esp+=4;
ebx=M32(ebp-0x24u,0);
esp=esp+0x28u;
esi=0;

L21878b0:;
edi=(u32)(i32)(i16)M16(ebp+esi*2-0x454u,0);
eax=(u32)(i32)(i16)M16(ebx+esi*2,0);
ecx=(edi+1);
ecx=ecx+eax;
edx=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21878d3;}
L21878cc:;
edx=0x7fffu;
goto L21878e1;
L21878d3:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=ecx;}
L21878e1:;
eax=eax-edi;
ecx=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21878f4;}
L21878ed:;
ecx=0x7fffu;
goto L2187901;
L21878f4:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=eax;}
L2187901:;
M16(ebx+esi*2,0)=(u16)edx;
M16(ebp+esi*2-0x454u,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21878b0;}
L2187916:;
ebx=M32(ebp-0x18u,0);
edx=(ebp-0x454u);
ecx=M32(ebp-0x24u,0);
eax=(ebx+672);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x2187931)g_esp=esp;eax=f_217d820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
M16(ebx,2516)=(u16)eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1e0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2187950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L2187950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4f0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x15au;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
esi=M32(ebx,4);
eax=eax-esi;
M32(ebp,8)=eax;
M32(ebp-0xcu,0)=esi;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x4d8u);
esp-=4;M32(esp,0)=eax;
CP(0x2187983)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0;
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187aa8;}
L2187993:;
edx=M16(ebx,692);
ecx=(ebp-0x4d8u);
esi=M16(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax+eax;
ecx=(u32)(i32)(i16)(u16)esi;
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,694);
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(ebx,698);
edi=ecx*0xed6u;
ecx=eax*0x1e7fu;
eax=(u32)(i32)(i16)M16(ebx,702);
eax=eax*0xe95u;
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,696);
eax=eax*0x3cfeu;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
edi=edi+ecx;
edi=edi+eax;
eax=(u32)(i32)(i16)M16(ebx,700);
eax=eax*0x1d2au;
M16(ebx,694)=(u16)edx;
M16(ebx,692)=(u16)esi;
edi=edi-eax;
eax=(edi+4096);
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2187a27;}
L2187a20:;
eax=0xfffffffu;
goto L2187a34;
L2187a27:;
{u32 a=eax,b=0xf0000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xf0000000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L2187a34:;
ecx=M32(ebp-0x14u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
eax=M16(ebx,696);
M16(ebx,700)=(u16)eax;
eax=M16(ebx,698);
M16(ebx,702)=(u16)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2187a68;}
L2187a61:;
edi=0x7fffffffu;
goto L2187a7a;
L2187a68:;
{u32 a=edi,b=0xf0000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2187a77;}
L2187a70:;
edi=0x80000000u;
goto L2187a7a;
L2187a77:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L2187a7a:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebx,696)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M16(ebx,698)=(u16)edi;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187993;}
L2187aa8:;
esp-=4;M32(esp,0)=ebx;
edx=(ebp-0x4d8u);
ecx=(ebp-0x26cu);
CP(0x2187aba)g_esp=esp;eax=f_2203df0(ecx,edx);esp+=4;
esi=M16(ebx,24);
eax=(ebp-0x26cu);
esp=esp-0x8u;
edx=(ebp-0xe4u);
ecx=(ebp-0x244u);
esp-=4;M32(esp,0)=eax;
CP(0x2187ad9)g_esp=esp;eax=f_2216a80(ecx,edx);esp+=4;
esp=esp+0x10u;
{u16 a=(u16)esi,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2187b00;}
L2187ae2:;
esp=esp-0xcu;
eax=(ebp-0x258u);
edx=(ebp-0xdeu);
ecx=(ebp-0x230u);
esp-=4;M32(esp,0)=eax;
CP(0x2187afd)g_esp=esp;eax=f_2216a80(ecx,edx);esp+=4;
esp=esp+0x10u;
L2187b00:;
eax=(u32)(i32)(i16)M16(ebx,24);
ecx=(ebp-0x244u);
esp-=4;M32(esp,0)=eax;
CP(0x2187b10)g_esp=esp;eax=f_21de430(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
eax=(ebx+72);
edx=(ebp-0x2f4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+52);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x26cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x214u);
CP(0x2187b3c)g_esp=esp;eax=f_22040f0(ecx,edx);esp+=4;
x0=MV(ebx,32);
eax=M32(ebx,48);
esp=esp+0x18u;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
MV(ebp-0x4ecu,0)=x0;
M32(ebp-0x4dcu,0)=eax;
M32(ebp-0x8u,0)=0x0u;
if((fa<=fb)){goto L2187ba7;}
L2187b60:;
ecx=M32(ebp,8);
esi=(ebp-0x4d8u);
edi=(ebp-0x214u);
eax=(ebx+ecx*2);
ecx=esi;
eax=eax-ecx;
M32(ebp-0x14u,0)=eax;

L2187b80:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=edi;
edx=(eax+esi);
ecx=esi;
CP(0x2187b8f)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x16u;
esi=esi+0x50u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){goto L2187b80;}
L2187ba7:;
eax=M32(ebx,4);
ecx=ebx;
esi=M32(ebp,8);
x0=MV(ebp+eax*2-0x4ecu,0);
edx=(ebx+esi*2);
MV(ebx,32)=x0;
eax=M32(ebp+eax*2-0x4dcu,0);
M32(ebx,48)=eax;
CP(0x2187bcd)g_esp=esp;eax=f_21dbf80(ecx,edx);esp+=4;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0x50u;
eax=(eax+eax*4);
eax=(eax*8-0x28u);
M32(ebp-0xcu,0)=eax;
eax=eax+esi;
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x2187bed)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u32)(i32)(i16)(u16)eax;
esi=0x7u;
ecx=ecx*ecx;
edx=0;
edi=M32(ebx,28);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
esi=(esi&0xffff0000u)|(u16)((u16)esi-(u16)eax);
eax=0x50u;
eax=eax-edi;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=eax;
eax=(u16)esi;
if(!((i16)fr<0)){edx=eax;}
esi=(u32)(i32)(i16)(u16)edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2187c55)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edi=eax;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=(ebx+ecx*2);
edx=ecx;
CP(0x2187c6e)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x18u;
esi=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2187c93;}
L2187c7b:;
eax=0x1u;
M16(ebp-0x98u,0)=(u16)eax;
eax=(ecx+ecx*4);
eax=(eax*8-0x28u);
goto L2187ca5;
L2187c93:;
eax=0;
M16(ebp-0x98u,0)=(u16)eax;
eax=(ecx-0x1u);
eax=(eax+eax*4);
eax=(esi+eax*8);
L2187ca5:;
ecx=ecx*0x16u;
edx=(ebp-0xe4u);
M32(ebp-0xcu,0)=eax;
eax=eax+M32(ebp,8);
edi=(ebx+eax*2);
M32(ebp-0x10u,0)=edi;
eax=(ebp+ecx-0x30au);
esp-=4;M32(esp,0)=eax;
eax=(ebp+ecx-0x22au);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2187cd2)g_esp=esp;eax=f_21dd170(ecx,edx);esp+=4;
eax=M32(ebp-0x20u,0)*0x16u;
edx=(ebp-0x96u);
ecx=M32(ebp-0x9cu,0);
esp=esp+0xcu;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=(ebp+eax-0x22au);
esp-=4;M32(esp,0)=eax;
CP(0x2187cf6)g_esp=esp;eax=f_21dbc60(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u16 a=M16(ebp-0x98u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2187db9;}
L2187d07:;
eax=M32(ebx,28);
edx=0x93u;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L2187d2c;}
L2187d13:;
eax=0;
edi=(ebp-0x214u);
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x10u,0);
eax=M32(ebx,28);
L2187d2c:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x214u);
eax=(eax+edx*2);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2187d3f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0)*0x16u;
ecx=(ebp-0x2f4u);
esp=esp+0xcu;
edx=(ebp-0xd8u);
eax=eax+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x55u;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
eax=eax+M32(ebp-0xcu,0);
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbau);
esp-=4;M32(esp,0)=eax;
CP(0x2187d7c)g_esp=esp;eax=f_21dc100(ecx,edx);esp+=4;
esp=esp+0x1cu;
eax=(ebp-0x198u);
edx=(ebp-0xd8u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x55u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbau);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,28);
eax=eax+esi;
eax=eax+M32(ebp-0xcu,0);
ecx=(ebx+eax*2);
CP(0x2187da9)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21882ca;}
L2187db4:;
goto L2187ec5;
L2187db9:;
eax=M32(ebp-0x20u,0);
ecx=(ebp-0x4dau);
edi=M32(ebp,8);
ecx=(ecx+esi*2);
edi=edi+0xffffffd8u;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+edi*2);
edi=M32(ebp-0x10u,0);
edx=edx+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187df5;}
L2187ddd:;
edi=esi;

L2187de0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187de0;}
L2187df2:;
edi=M32(ebp-0x10u,0);
L2187df5:;
eax=M32(ebx,28);
ecx=(ebp-0xf0u);
edx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187e1b;}
L2187e04:;
edi=eax;
L2187e06:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187e06;}
L2187e18:;
eax=M32(ebx,28);
L2187e1b:;
ecx=0x93u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2187e35;}
L2187e24:;
eax=0;
edi=(ebp-0x214u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L2187e35:;
eax=M32(ebp-0x20u,0)*0x16u;
edx=(ebp-0xd8u);
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
eax=(ebp+eax-0x30au);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x55u;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4d8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbau);
esp-=4;M32(esp,0)=eax;
CP(0x2187e68)g_esp=esp;eax=f_21dc100(ecx,edx);esp+=4;
esp=esp+0x1cu;
eax=(ebp-0x198u);
edx=(ebp-0xd8u);
ecx=(ebp-0x4d8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x55u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbau);
esp-=4;M32(esp,0)=eax;
CP(0x2187e8d)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21882d9;}
L2187e98:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x4d8u);
ecx=ecx+0xfffffffeu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2187ec2;}
L2187ea8:;

L2187eb0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2187eb0;}
L2187ec2:;
esi=M32(ebp,8);
L2187ec5:;
eax=M32(ebx,8);
edx=M32(ebp-0x20u,0);
eax=eax-edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L218805c;}
L2187ee0:;
x0=(V){0,0,0,0};
M32(ebp-0x194u,0)=0x0u;
eax=(edx+edx*4);
M16(ebp-0x190u,0)=0x0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(ebx+esi*2);
eax=eax+0xffffffb0u;
edi=(ebp-0x18eu);
esi=esi+eax;
ecx=0x28u;
MV(ebp-0x214u,0)=x0;
eax=(ebp-0xd2u);
MV(ebp-0x204u,0)=x0;
M32(ebp-0x8u,0)=eax;
MV(ebp-0x1f4u,0)=x0;
MV(ebp-0x1e4u,0)=x0;
MV(ebp-0x1d4u,0)=x0;
MV(ebp-0x1c4u,0)=x0;
MV(ebp-0x1b4u,0)=x0;
MV(ebp-0x1a4u,0)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0;
edi=0x1u;
M32(ebp-0xcu,0)=esi;

L2187f60:;
ecx=(esi+edx);
esi=(eax+30);
eax=ecx*0x16u;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x2deu);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*4);
ecx=(ebx+edx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=M32(ebp-0x8u,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x2187f9c)g_esp=esp;eax=f_21dc100(ecx,edx);esp+=4;
edx=M32(ebp,8);
eax=(ebp-0x214u);
esp=esp+0x1cu;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0xcu,0);
eax=eax+esi;
ecx=(eax+eax*4);
eax=(ebx+edx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebp-0x8u,0);
ecx=ecx+eax;
CP(0x2187fcd)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21882e8;}
L2187fd8:;
esp-=4;M32(esp,0)=0xd6u;
eax=(ebp-0x1c4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
CP(0x2187ff0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
edi=M32(ebp,8);
eax=(edx+1);
eax=eax+esi;
ecx=(ebx+edi*2);
edi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=edi;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
x0=MV(eax,0);
MV(ebp-0x13eu,0)=x0;
x0=MV(eax,16);
MV(ebp-0x12eu,0)=x0;
x0=MV(eax,32);
MV(ebp-0x11eu,0)=x0;
x0=MV(eax,48);
MV(ebp-0x10eu,0)=x0;
x0=MV(eax,64);
eax=M32(ebp-0x8u,0);
eax=eax+0x6u;
MV(ebp-0xfeu,0)=x0;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2187f60;}
L218805c:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2188234;}
L2188065:;
eax=(edx-0x1u);
ecx=(eax+eax*4);
M32(ebp-0x8u,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(ebp-0x4dau);
M32(ebp-0xcu,0)=ecx;
eax=(eax+eax*4);
ecx=ecx+esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
edi=(ebx+esi*2);
esi=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21880a8;}
L2188091:;
edx=eax;
L2188093:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
ecx=(ecx-0x2u);
M16(ecx,2)=(u16)eax;
esi=(esi+2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2188093;}
L21880a5:;
edx=M32(ebp-0x20u,0);
L21880a8:;
eax=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+edi;
M32(ebp-0x14u,0)=ecx;
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0x93u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21880d0;}
L21880c6:;
eax=0x93u;
M32(ebp,8)=eax;
goto L21880d4;
L21880d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21880f5;}
L21880d4:;
edi=eax;
esi=(ebp-0xf0u);

L21880e0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
esi=(esi-0x2u);
M16(esi,2)=(u16)eax;
ecx=(ecx+2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21880e0;}
L21880f2:;
eax=M32(ebp,8);
L21880f5:;
ecx=0x93u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L218810f;}
L21880fe:;
eax=0;
edi=(ebp-0x214u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L218810f:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
if((fa<=fb)){goto L218820d;}
L2188120:;
ecx=M32(ebp-0x10u,0);
esi=(ebp-0xd8u);
edi=(ebp-0x4d8u);
eax=(ecx+ecx*2);
esi=(esi+eax*2);
eax=0;
M32(ebp,8)=esi;

L2188140:;
edx=edx-eax;
esi=esi+0x1eu;
esp-=4;M32(esp,0)=ecx;
edx=edx-0x2u;
ecx=(ebp-0x2f4u);
eax=edx*0x16u;
edx=M32(ebp,8);
eax=eax+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x218816f)g_esp=esp;eax=f_21dc100(ecx,edx);esp+=4;
esp=esp+0x1cu;
eax=(ebp-0x214u);
ecx=edi;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x93u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
CP(0x218818d)g_esp=esp;eax=f_21dbe20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21882f7;}
L2188198:;
esp-=4;M32(esp,0)=0xd6u;
eax=(ebp-0x1c4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
CP(0x21881b0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,0);
eax=M32(ebp-0xcu,0);
esi=esi+0x6u;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(ebp-0x13eu,0)=x0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0xcu;
x0=MV(edi,16);
M32(ebp-0x10u,0)=ecx;
M32(ebp,8)=esi;
MV(ebp-0x12eu,0)=x0;
M32(ebp-0xcu,0)=eax;
x0=MV(edi,32);
MV(ebp-0x11eu,0)=x0;
x0=MV(edi,48);
MV(ebp-0x10eu,0)=x0;
x0=MV(edi,64);
edi=edi+0x50u;
MV(ebp-0xfeu,0)=x0;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L218820d;}
L2188205:;
edx=M32(ebp-0x20u,0);
goto L2188140;
L218820d:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x4d8u);
edi=M32(ebp-0x18u,0);
ecx=ecx+0xfffffffeu;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2188234;}
L2188222:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx-0x2u);
{u32 a=esi;u32 r=a+1;esi=r;}
M16(ecx,2)=(u16)eax;
edx=(edx+2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2188222;}
L2188234:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xd0u,0));
ecx=0xecu;
edx=(ecx-0x40u);
{u16 a=(u16)eax,b=0x6cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2188254;}
L2188249:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2188254;}
L218824e:;
eax=(eax&0xffff0000u)|(u16)((u16)eax+0xffc0u);
goto L218825d;
L2188254:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L2188264;}
L2188259:;
eax=(eax&0xffff0000u)|(u16)((u16)eax+0xff80u);
L218825d:;
M16(ebp-0xd0u,0)=(u16)eax;
L2188264:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xceu,0));
{u16 a=(u16)eax,b=0x6cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L218827c;}
L2188271:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L218827c;}
L2188276:;
eax=(eax&0xffff0000u)|(u16)((u16)eax+0xffc0u);
goto L2188285;
L218827c:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L218828c;}
L2188281:;
eax=(eax&0xffff0000u)|(u16)((u16)eax+0xff80u);
L2188285:;
M16(ebp-0xceu,0)=(u16)eax;
L218828c:;
eax=M16(ebx,0);
edx=(ebp-0xe4u);
esi=M32(ebp-0x1cu,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21882a0)g_esp=esp;eax=f_21dd3b0(ecx,edx);esp+=4;
ecx=M32(ebx,20);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21882c3;}
L21882aa:;

L21882b0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=(esi+2);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21882b0;}
L21882c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21882ca:;
esp-=4;M32(esp,0)=0x397e2d0u;
edx=0xd8u;
SG(ebx);SG(edi);CP(0x21882d9)g_esp=esp;eax=f_1a46d40(ecx,edx);esp=RG(esp);
TRAP(0x21882d9);
L21882d9:;
esp-=4;M32(esp,0)=0x397e140u;
edx=0xf2u;
SG(ebx);SG(edi);CP(0x21882e8)g_esp=esp;eax=f_1a46d40(ecx,edx);esp=RG(esp);
TRAP(0x21882e8);
L21882e8:;
esp-=4;M32(esp,0)=0x397e1e8u;
edx=0x160u;
SG(ebx);SG(edi);CP(0x21882f7)g_esp=esp;eax=f_1a46d40(ecx,edx);esp=RG(esp);
TRAP(0x21882f7);
L21882f7:;
esp-=4;M32(esp,0)=0x397e070u;
edx=0x1c8u;
SG(ebx);SG(edi);CP(0x2188306)g_esp=esp;eax=f_1a46d40(ecx,edx);esp=RG(esp);
TRAP(0x2188306);
}

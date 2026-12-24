#include "web.h"
u32 f_41c56b(u32,u32);
u32 f_41c6cb(u32,u32);
u32 f_41c886(u32,u32);
u32 f_41cb27(u32,u32);
u32 f_41cc97(u32,u32);
u32 f_41ce62(u32,u32);
u32 f_41d11b(u32,u32);
u32 f_41d293(u32,u32);
u32 f_41d466(u32,u32);
u32 f_41d8c9(u32,u32);
u32 f_41d951(u32,u32);
u32 f_41d9d3(u32,u32);
u32 f_41da7a(u32,u32);
u32 f_41dafe(u32,u32);
u32 f_41db7c(u32,u32);
u32 f_41dc1b(u32,u32);
u32 f_41dca7(u32,u32);
u32 f_41dd2d(u32,u32);
u32 f_2510640(u32,u32);
u32 f_25107f0(u32,u32);
u32 f_25112c0(u32,u32);
u32 f_2515e00(u32,u32);
u32 f_2515eb0(u32,u32);
u32 f_2515f60(u32,u32);
u32 f_2516010(u32,u32);
u32 f_25160c0(u32,u32);
u32 f_2516170(u32,u32);
u32 f_2516220(u32,u32);
u32 f_25162c0(u32,u32);
u32 f_2516360(u32,u32);
u32 f_2516410(u32,u32);
u32 f_25164c0(u32,u32);
u32 f_25165d0(u32,u32);
u32 f_25166d0(u32,u32);
u32 f_2516900(u32,u32);
u32 f_2516a00(u32,u32);
u32 f_2516e70(u32,u32);
u32 f_2516f80(u32,u32);
u32 f_2517480(u32,u32);
u32 f_2517690(u32,u32);
u32 f_2588db0(u32,u32);
u32 f_25891d0(u32,u32);
u32 f_25893d0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_2510040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2510040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=0;
eax=0;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25100d7;}
L251005b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25100d7;}
L2510060:;
ecx=edi;
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L251006f;}
L251006a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L251006f:;
edx=edi;
x3=(V){0,0,0,0};
edx=edx-ecx;
x2=(V){0,0,0,0};
ecx=M32(ebp,8);

L2510080:;
x1=v_q(M64(ecx+eax,0));
x0=(V){0,0,0,0};
x1=S_punpcklbw(x1,x0);
x3=S_paddw(x3,x1);
x1=v_q(M64(ecx+eax,8));
eax=eax+0x10u;
x1=S_punpcklbw(x1,x0);
x2=S_paddw(x2,x1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510080;}
L25100a5:;
x2=S_paddw(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddw(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddw(x2,x0);
x0=x2;
x0=S_psrldq(x0,2);
x2=S_paddw(x2,x0);
ecx=x2[0];
ebx=(u16)ecx;
M32(ebp-0x4u,0)=ebx;
L25100d7:;
edx=0;
esi=0;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2510144;}
L25100e5:;
ecx=edi;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L251012a;}
L25100ee:;
ebx=M32(ebp,8);
ecx=(edi-0x1u);
edx=(edx&0xffff0000u)|(u16)((u16)esi);
edi=ecx;
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0xcu,0));

L2510100:;
ecx=M8(ebx+eax,0);
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)ecx);
ecx=M8(ebx+eax,1);
eax=eax+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510100;}
L2510116:;
edi=M32(ebp,12);
ebx=M32(ebp-0x4u,0);
M16(ebp-0x8u,0)=(u16)edx;
M16(ebp-0xcu,0)=(u16)esi;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L251012a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L251013c;}
L251012e:;
ecx=M32(ebp,8);
eax=M8(eax+ecx,0);
{u32 t=(ebp-0x4u),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
ebx=M32(ebp-0x4u,0);
L251013c:;
eax=(esi+edx);
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
L2510144:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2510150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,20);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=0x10u;
L2510172:;
edx=0;
eax=0;
M16(edi,0)=(u16)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2510198;}
L251017d:;
edx=M32(ebp,12);
esi=ecx;
L2510182:;
ecx=M8(edx,0);
edx=edx+ebx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510182;}
L2510192:;
ecx=M32(ebp,20);
esi=M32(ebp-0x4u,0);
L2510198:;
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x251019a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M16(edi,0)=(u16)eax;
edi=edi+0x2u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510172;}
L25101ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25101c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25101c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,28);
edx=M32(ebp,16);
eax=M32(ebp,8);
edx=edx+0x2u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
eax=eax+0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp,28)=edx;
M32(ebx,0)=0xffu;
M32(ecx,0)=0x0u;
M32(ebp,24)=eax;
M32(ebp-0x4u,0)=0x8u;
L25101f2:;
edx=M8(edx-0x2u,0);
eax=M8(eax-0x2u,0);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax-0x1u,0);
edx=M8(edx-0x1u,0);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,0);
edx=M8(edx,0);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,1);
edx=M8(edx,1);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,2);
edx=M8(edx,2);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,3);
edx=M8(edx,3);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,4);
edx=M8(edx,4);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
M32(ecx,0)=edi;
eax=M8(eax,5);
edx=M8(edx,5);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp,24);
edi=edi^edx;
edi=edi-edx;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa>=(i32)fb)){edx=M32(ebx,0);}
M32(ebx,0)=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
if(((i32)fa<=(i32)fb)){edi=M32(ecx,0);}
eax=eax+M32(ebp,12);
edx=edx+M32(ebp,20);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx,0)=edi;
M32(ebp,24)=eax;
M32(ebp,28)=edx;
if((fa!=fb)){goto L25101f2;}
L251033e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2510350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=0;
ecx=0;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25103e1;}
L251036a:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25103e1;}
L251036f:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25103e1;}
L2510378:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2510386;}
L2510381:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2510386:;
edx=esi;
x2=(V){0,0,0,0};
edx=edx-eax;
x1=(V){0,0,0,0};
L2510390:;
x0=v_q(M64(edi+ecx*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pabsd(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(edi+ecx*2,8));
x0=S_pmovsxwd(x0,x0);
ecx=ecx+0x8u;
x0=S_pabsd(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510390;}
L25103be:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
ebx=x1[0];
M32(ebp-0x4u,0)=ebx;
L25103e1:;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L251044f;}
L25103f3:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510431;}
L25103fc:;
eax=(esi-0x1u);
esi=0;
M32(ebp-0xcu,0)=eax;
ebx=0;
L2510406:;
eax=(u32)(i32)(i16)M16(edi+ecx*2,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
esi=esi+eax;
eax=(u32)(i32)(i16)M16(edi+ecx*2,2);
edx=(u32)((i32)eax>>31);
ecx=ecx+0x2u;
eax=eax^edx;
eax=eax-edx;
ebx=ebx+eax;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510406;}
L2510425:;
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=esi;
esi=M32(ebp,12);
L2510431:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2510440;}
L2510435:;
eax=(u32)(i32)(i16)M16(edi+ecx*2,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ebx=ebx+eax;
L2510440:;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L251044f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2510460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
ecx=M32(ebp,16);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0x4u;
M32(ebp-0x4u,0)=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2510572;}
L251048a:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2510572;}
L2510493:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510572;}
L25104a0:;
ecx=ebx;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L25104af;}
L25104aa:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L25104af:;
esi=M32(ebp,12);
edi=ebx;
edi=edi-ecx;
x2=(V){0,0,0,0};
ecx=M32(ebp,8);
x4=(V){0,0,0,0};
M32(ebp-0x4u,0)=ecx;
x3=(V){0,0,0,0};
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(esi+8);
esi=M32(ebp-0x4u,0);
x5=(V){0,0,0,0};
L25104d1:;
x0=v_q(M64(ecx+eax*2,0));
edx=(edx+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx-0x18u,0));
eax=eax+0x8u;
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=x1;
x5=S_paddd(x5,x0);
x0=v_q(M64(esi+edx-0x10u,0));
x1=S_pmulld(x1,x1);
x2=S_paddd(x2,x1);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=x1;
x3=S_paddd(x3,x0);
x1=S_pmulld(x1,x1);
x4=S_paddd(x4,x1);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25104d1;}
L251052c:;
x3=S_paddd(x3,x5);
x4=S_paddd(x4,x2);
x0=x3;
x0=S_psrldq(x0,8);
x3=S_paddd(x3,x0);
x0=x3;
x0=S_psrldq(x0,4);
x3=S_paddd(x3,x0);
x0=x4;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
edi=x3[0];
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
M32(ebp-0x10u,0)=edi;
edx=x4[0];
M32(ebp-0x4u,0)=edx;
L2510572:;
esi=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2510627;}
L2510585:;
ecx=ebx;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25105f5;}
L251058e:;
ecx=(ebx-0x1u);
ebx=M32(ebp,12);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,8);
edx=ecx;
edx=edx-ebx;
esi=(ebx+2);
M32(ebp-0x14u,0)=edx;
ebx=0;
esi=(esi+eax*2);
edi=0;

L25105b0:;
edx=(u32)(i32)(i16)M16(ecx+eax*2,0);
esi=(esi+4);
ecx=(u32)(i32)(i16)M16(esi-0x6u,0);
eax=eax+0x2u;
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
ebx=ebx+edx;
edx=(u32)(i32)(i16)M16(esi+ecx-0x4u,0);
ecx=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
edi=edi+edx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25105b0;}
L25105e6:;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x10u,0);
L25105f5:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2510615;}
L25105f9:;
ecx=M32(ebp,8);
edx=M32(ebp,12);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=(u32)(i32)(i16)M16(edx+eax*2,0);
edx=M32(ebp-0x4u,0);
ecx=ecx-eax;
edi=edi+ecx;
ecx=ecx*ecx;
edx=edx+ecx;
goto L2510618;
L2510615:;
edx=M32(ebp-0x4u,0);
L2510618:;
eax=M32(ebp-0x14u,0);
eax=eax+esi;
edx=edx+eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
edi=edi+eax;
L2510627:;
ecx=M32(ebp,16);
edi=edi*edi;
ecx=(ecx+2);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx-edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2510640:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,12);
esp=esp-0x88u;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=(eax+eax);
edx=edx+0x20u;

L2510670:;
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
eax=edi;
eax=eax&0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+eax;
eax=(ebp-0x80u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,8);
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x80u,0)=x0;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x70u,0)=x0;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x60u,0)=x0;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x50u,0)=x0;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x40u,0)=x0;
x0=MV(ecx,0);
ecx=ecx+esi;
MV(ebp-0x30u,0)=x0;
x0=MV(ecx,0);
MV(ebp-0x20u,0)=x0;
x0=MV(esi+ecx,0);
MV(ebp-0x10u,0)=x0;
CP(0x25106d4)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x25106df)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
x0=MV(ebp-0x80u,0);
edx=(edx+128);
MV(edx-0xa0u,0)=x0;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=MV(ebp-0x70u,0);
esp=esp+0x10u;
eax=M32(ebx,12);
MV(edx-0x90u,0)=x0;
x0=MV(ebp-0x60u,0);
MV(edx-0x80u,0)=x0;
x0=MV(ebp-0x50u,0);
MV(edx-0x70u,0)=x0;
x0=MV(ebp-0x40u,0);
MV(edx-0x60u,0)=x0;
x0=MV(ebp-0x30u,0);
MV(edx-0x50u,0)=x0;
x0=MV(ebp-0x20u,0);
MV(edx-0x40u,0)=x0;
x0=MV(ebp-0x10u,0);
MV(edx-0x30u,0)=x0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510670;}
L251073b:;
eax=M32(ebx,16);
esi=0x8u;
edi=M32(ebx,20);
eax=eax+0x100u;
ecx=eax;
edx=eax;

L2510750:;
x1=MV(edx,128);
x2=MV(edx,0);
x0=x1;
x3=MV(edx-0x100u,0);
x0=S_paddw(x0,x2);
x4=MV(edx-0x80u,0);
x2=S_psubw(x2,x1);
x0=S_psraw(x0,0x1ull);
x4=S_paddw(x4,x3);
x3=S_psubw(x3,MV(edx-0x80u,0));
x2=S_psraw(x2,0x1ull);
x1=x0;
x4=S_psraw(x4,0x1ull);
x3=S_psraw(x3,0x1ull);
x5=x2;
x1=S_paddw(x1,x4);
x4=S_psubw(x4,x0);
x5=S_paddw(x5,x3);
x3=S_psubw(x3,x2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25107c1;}
L25107a7:;
MV(ecx-0x100u,0)=x1;
MV(ecx-0x80u,0)=x5;
MV(ecx,0)=x4;
MV(ecx,128)=x3;
ecx=ecx+0x10u;
goto L25107d9;
L25107c1:;
MV(eax-0x100u,0)=x1;
MV(eax-0x80u,0)=x5;
MV(eax,0)=x4;
MV(eax,128)=x3;
eax=eax+0x10u;
L25107d9:;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510750;}
L25107e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_25107f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L25107f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x50u;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
x6=MV(eax,0);
x2=MV(eax,64);
x7=MV(eax,16);
x4=MV(eax,32);
x7=S_paddw(x7,x6);
x0=MV(eax,48);
x5=MV(eax,96);
x0=S_paddw(x0,x4);
x4=S_psubw(x4,MV(eax,48));
x6=S_psubw(x6,MV(eax,16));
MV(ebp-0x50u,0)=x7;
x7=MV(eax,80);
x3=MV(ebp-0x50u,0);
MV(ebp-0x20u,0)=x2;
x2=x0;
x1=MV(ebp-0x20u,0);
x2=S_paddw(x2,x3);
x7=S_paddw(x7,x1);
x3=S_psubw(x3,x0);
x1=S_psubw(x1,MV(eax,80));
MV(ebp-0x40u,0)=x7;
x7=x4;
x0=MV(ebp-0x40u,0);
x7=S_paddw(x7,x6);
MV(ebp-0x20u,0)=x1;
x6=S_psubw(x6,x4);
x1=MV(eax,112);
x1=S_paddw(x1,x5);
MV(ebp-0x10u,0)=x7;
x5=S_psubw(x5,MV(eax,112));
x4=x1;
x4=S_paddw(x4,x0);
x7=x5;
MV(ebp-0x30u,0)=x4;
x0=S_psubw(x0,x1);
x4=MV(ebp-0x20u,0);
x7=S_paddw(x7,x4);
MV(ebp-0x40u,0)=x0;
x4=S_psubw(x4,x5);
MV(ebp-0x50u,0)=x7;
x7=MV(ebp-0x10u,0);
MV(ebp-0x20u,0)=x4;
if((fa!=fb)){goto L25109c8;}
L25108bd:;
x1=MV(ebp-0x50u,0);
x0=S_paddw(x0,x3);
x3=S_psubw(x3,MV(ebp-0x40u,0));
x1=S_paddw(x1,x7);
x4=MV(ebp-0x30u,0);
x7=MV(ebp-0x20u,0);
x4=S_paddw(x4,x2);
x2=S_psubw(x2,MV(ebp-0x30u,0));
x7=S_paddw(x7,x6);
x6=S_psubw(x6,MV(ebp-0x20u,0));
x5=MV(ebp-0x10u,0);
x5=S_psubw(x5,MV(ebp-0x50u,0));
MV(ebp-0x40u,0)=x6;
x6=x4;
x4=S_punpckhwd(x4,x3);
x6=S_punpcklwd(x6,x3);
MV(ebp-0x30u,0)=x2;
x3=MV(ebp-0x30u,0);
x3=S_punpckhwd(x3,x0);
x2=S_punpcklwd(x2,x0);
MV(ebp-0x10u,0)=x5;
x5=x7;
x0=MV(ebp-0x10u,0);
x5=S_punpcklwd(x5,MV(ebp-0x40u,0));
x7=S_punpckhwd(x7,MV(ebp-0x40u,0));
x0=S_punpcklwd(x0,x1);
MV(ebp-0x30u,0)=x3;
x3=MV(ebp-0x10u,0);
x3=S_punpckhwd(x3,x1);
x1=x5;
x1=S_punpckldq(x1,x0);
x5=S_punpckhdq(x5,x0);
MV(ebp-0x50u,0)=x4;
x0=MV(ebp-0x50u,0);
x0=S_punpckhdq(x0,MV(ebp-0x30u,0));
x4=S_punpckldq(x4,MV(ebp-0x30u,0));
MV(ebp-0x10u,0)=x3;
x3=x6;
MV(ebp-0x50u,0)=x0;
x3=S_punpckldq(x3,x2);
x0=x3;
x6=S_punpckhdq(x6,x2);
x0=S_punpcklqdq(x0,x1);
x2=x7;
x2=S_punpckldq(x2,MV(ebp-0x10u,0));
x7=S_punpckhdq(x7,MV(ebp-0x10u,0));
MV(eax,0)=x0;
x0=x6;
x0=S_punpcklqdq(x0,x5);
MV(eax,32)=x0;
x0=x4;
x3=S_punpckhqdq(x3,x1);
x1=MV(ebp-0x50u,0);
x0=S_punpcklqdq(x0,x2);
MV(eax,64)=x0;
x0=x1;
x6=S_punpckhqdq(x6,x5);
x4=S_punpckhqdq(x4,x2);
x0=S_punpcklqdq(x0,x7);
x1=S_punpckhqdq(x1,x7);
MV(eax,48)=x6;
MV(eax,80)=x4;
MV(eax,96)=x0;
MV(eax,112)=x1;
MV(eax,16)=x3;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L25109c8:;
x0=MV(ebp-0x30u,0);
x0=S_paddw(x0,x2);
x2=S_psubw(x2,MV(ebp-0x30u,0));
MV(eax,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_paddw(x0,x7);
MV(eax,32)=x2;
x7=S_psubw(x7,MV(ebp-0x50u,0));
MV(eax,112)=x0;
x0=MV(ebp-0x40u,0);
x0=S_paddw(x0,x3);
MV(eax,96)=x7;
x3=S_psubw(x3,MV(ebp-0x40u,0));
MV(eax,48)=x0;
x0=x4;
x0=S_paddw(x0,x6);
MV(eax,16)=x3;
x6=S_psubw(x6,x4);
MV(eax,64)=x0;
MV(eax,80)=x6;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2510a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2510a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
ecx=M32(ebp,12);
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x1);
x2=S_paddusw(x2,x0);
x0=v_q(M64(eax+ecx*2,0));
x0=S_punpcklbw(x0,x1);
eax=(eax+ecx*2);
x2=S_paddusw(x2,x0);
x0=v_q(M64(ecx+eax,0));
x0=S_punpcklbw(x0,x1);
x2=S_paddusw(x2,x0);
x1=x2;
x1=S_psrldq(x1,4);
x1=S_paddusw(x1,x2);
x0=x1;
x0=S_psrlq(x0,0x10ull);
x0=S_paddusw(x0,x1);
eax=((v8u16)x0)[0];
eax=eax+0x8u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_2510a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2510a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
x1=(V){0,0,0,0};
edx=M32(ebp,8);
x2=v_q(M64(edx+ecx,0));
eax=(edx+ecx*2);
x0=v_q(M64(edx,0));
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x1);
x2=S_paddusw(x2,x0);
x0=v_q(M64(edx+ecx*2,0));
x0=S_punpcklbw(x0,x1);
x2=S_paddusw(x2,x0);
x0=v_q(M64(ecx+eax,0));
x0=S_punpcklbw(x0,x1);
eax=(edx+ecx*4);
x2=S_paddusw(x2,x0);
x0=v_q(M64(edx+ecx*4,0));
x0=S_punpcklbw(x0,x1);
x2=S_paddusw(x2,x0);
x0=v_q(M64(ecx+eax,0));
x0=S_punpcklbw(x0,x1);
eax=(ecx+ecx*2);
x2=S_paddusw(x2,x0);
x0=v_q(M64(edx+eax*2,0));
x0=S_punpcklbw(x0,x1);
eax=(ecx*8);
x2=S_paddusw(x2,x0);
eax=eax-ecx;
x0=v_q(M64(eax+edx,0));
x0=S_punpcklbw(x0,x1);
x2=S_paddusw(x2,x0);
x0=x2;
x0=S_psrldq(x0,8);
x0=S_paddusw(x0,x2);
x1=x0;
x1=S_psrlq(x1,0x20ull);
x1=S_paddusw(x1,x0);
x0=x1;
x0=S_psrlq(x0,0x10ull);
x0=S_paddusw(x0,x1);
eax=((v8u16)x0)[0];
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2510b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2510b63)g_esp=esp;eax=f_2510640(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L2510b70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
edx=M32(ebx,12);
eax=0;
ecx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x20u;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=(edx+edx);
M32(ebp-0xcu,0)=ecx;
L2510ba2:;
esi=eax;
eax=eax&0x1u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
esi=esi+eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,8);
eax=0;
M32(ebp-0x4u,0)=eax;

L2510bc0:;
edx=eax;
eax=eax&0x1u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
edx=edx+eax;
eax=(ebp-0x90u);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esp-=4;M32(esp,0)=eax;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x90u,0)=x0;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x80u,0)=x0;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x70u,0)=x0;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x60u,0)=x0;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x50u,0)=x0;
x0=MV(edx,0);
edx=edx+edi;
MV(ebp-0x40u,0)=x0;
x0=MV(edx,0);
MV(ebp-0x30u,0)=x0;
x0=MV(edi+edx,0);
MV(ebp-0x20u,0)=x0;
CP(0x2510c28)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x2510c36)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
x0=MV(ebp-0x90u,0);
esp=esp+0x10u;
MV(ecx-0x20u,0)=x0;
x0=MV(ebp-0x80u,0);
eax=M32(ebp-0x4u,0);
MV(ecx-0x10u,0)=x0;
{u32 a=eax;u32 r=a+1;eax=r;}
x0=MV(ebp-0x70u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x60u,0);
MV(ecx,16)=x0;
x0=MV(ebp-0x50u,0);
MV(ecx,32)=x0;
x0=MV(ebp-0x40u,0);
MV(ecx,48)=x0;
x0=MV(ebp-0x30u,0);
MV(ecx,64)=x0;
x0=MV(ebp-0x20u,0);
MV(ecx,80)=x0;
ecx=ecx-0xffffff80u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510bc0;}
L2510c8e:;
eax=M32(ebp-0xcu,0);
edx=0x8u;
eax=eax+0xe0u;

L2510ca0:;
x1=MV(eax,128);
eax=(eax+16);
x4=MV(eax-0x10u,0);
x2=x1;
x5=MV(eax-0x110u,0);
x2=S_paddw(x2,x4);
x3=MV(eax-0x90u,0);
x4=S_psubw(x4,x1);
x2=S_psraw(x2,0x1ull);
x3=S_paddw(x3,x5);
x5=S_psubw(x5,MV(eax-0x90u,0));
x3=S_psraw(x3,0x1ull);
x0=x2;
x4=S_psraw(x4,0x1ull);
x5=S_psraw(x5,0x1ull);
x0=S_paddw(x0,x3);
MV(eax-0x110u,0)=x0;
x0=x4;
x0=S_paddw(x0,x5);
x3=S_psubw(x3,x2);
MV(eax-0x90u,0)=x0;
x5=S_psubw(x5,x4);
MV(eax-0x10u,0)=x3;
MV(eax,112)=x5;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510ca0;}
L2510d18:;
eax=M32(ebp-0x8u,0);
edx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2510ba2;}
L2510d2e:;
eax=M32(ebx,16);
ecx=0x20u;
eax=eax+0x400u;

L2510d40:;
x1=MV(eax,512);
eax=(eax+16);
x0=MV(eax-0x210u,0);
x2=x1;
x4=MV(eax-0x10u,0);
x3=x0;
x5=MV(eax-0x410u,0);
x2=S_paddw(x2,x4);
x2=S_psraw(x2,0x2ull);
x3=S_paddw(x3,x5);
x3=S_psraw(x3,0x2ull);
x5=S_psubw(x5,x0);
x5=S_psraw(x5,0x2ull);
x4=S_psubw(x4,x1);
x4=S_psraw(x4,0x2ull);
x0=x2;
x0=S_paddw(x0,x3);
x3=S_psubw(x3,x2);
MV(eax-0x410u,0)=x0;
x0=x4;
x0=S_paddw(x0,x5);
x5=S_psubw(x5,x4);
MV(eax-0x210u,0)=x0;
MV(eax-0x10u,0)=x3;
MV(eax,496)=x5;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510d40;}
L2510dba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2510dd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x80u;
eax=M32(ebx,12);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
edx=(eax+eax);
x0=MV(ecx,0);
eax=(edx+ecx);
MV(ebp-0x80u,0)=x0;
x0=MV(eax,0);
eax=eax+edx;
MV(ebp-0x70u,0)=x0;
x0=MV(eax,0);
eax=eax+edx;
MV(ebp-0x60u,0)=x0;
x0=MV(eax,0);
eax=eax+edx;
MV(ebp-0x50u,0)=x0;
x0=MV(eax,0);
eax=eax+edx;
MV(ebp-0x40u,0)=x0;
x0=MV(eax,0);
eax=eax+edx;
MV(ebp-0x30u,0)=x0;
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
x0=MV(edx+eax,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x10u,0)=x0;
CP(0x2510e46)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x2510e51)g_esp=esp;eax=f_25107f0(0,0);esp+=4;
eax=M32(ebx,16);
esp=esp+0x10u;
x0=MV(ebp-0x80u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x70u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x60u,0);
MV(eax,32)=x0;
x0=MV(ebp-0x50u,0);
MV(eax,48)=x0;
x0=MV(ebp-0x40u,0);
MV(eax,64)=x0;
x0=MV(ebp-0x30u,0);
MV(eax,80)=x0;
x0=MV(ebp-0x20u,0);
MV(eax,96)=x0;
x0=MV(ebp-0x10u,0);
MV(eax,112)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
L2510ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x2=(V){0,0,0,0};
ecx=M32(ebp,12);
x1=MV(eax,0);
x1=S_psadbw(x1,x2);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2510ed4;}
L2510eb8:;
ecx=ecx+0xffffffefu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}

L2510ec0:;
x0=MV(eax,16);
eax=(eax+16);
x0=S_psadbw(x0,x2);
x1=S_paddusw(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510ec0;}
L2510ed4:;
x0=x1;
x0=S_psrldq(x0,8);
x0=S_paddusw(x0,x1);
eax=((v8u16)x0)[0];
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_2510ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;
L2510ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x4=(V){0,0,0,0};
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
x2=MV(eax,0);
eax=eax+edx;
x3=x2;
ecx=(esi-0x1u);
x3=S_punpcklbw(x3,x4);
x2=S_punpckhbw(x2,x4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2510f55;}
L2510f18:;
ecx=ecx+0xfffffffeu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}

L2510f20:;
x1=MV(eax,0);
eax=eax+edx;
x0=x1;
x1=S_punpckhbw(x1,x4);
x1=S_paddusw(x1,x2);
x0=S_punpcklbw(x0,x4);
x2=MV(eax,0);
eax=eax+edx;
x0=S_paddusw(x0,x3);
x3=x2;
x2=S_punpckhbw(x2,x4);
x3=S_punpcklbw(x3,x4);
x2=S_paddusw(x2,x1);
x3=S_paddusw(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2510f20;}
L2510f55:;
x0=MV(eax,0);
x1=x0;
x0=S_punpckhbw(x0,x4);
x1=S_punpcklbw(x1,x4);
x0=S_paddusw(x0,x2);
x1=S_paddusw(x1,x3);
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2510f87;}
L2510f70:;
eax=M32(ebp,8);
x1=S_psraw(x1,0x5ull);
x0=S_psraw(x0,0x5ull);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x1;
MV(eax,16)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2510f87:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2510fa3;}
L2510f8c:;
eax=M32(ebp,8);
x1=S_psraw(x1,0x4ull);
x0=S_psraw(x0,0x4ull);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x1;
MV(eax,16)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2510fa3:;
eax=M32(ebp,8);
x1=S_psraw(x1,0x3ull);
x0=S_psraw(x0,0x3ull);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x1;
MV(eax,16)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2510fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
L2510fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
x3=(V){0,0,0,0};
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
x4=v_q(M64(esi,0));
eax=(esi+ecx*2);
x1=v_q(M64(esi+ecx,0));
x0=v_q(M64(edi,0));
x0=S_punpcklbw(x0,x3);
x1=S_punpcklbw(x1,x3);
x4=S_punpcklbw(x4,x3);
x4=S_psubsw(x4,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x4);
x4=S_pmaxsw(x4,x0);
x0=v_q(M64(edi+edx,0));
x0=S_punpcklbw(x0,x3);
x2=x4;
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x0=v_q(M64(edi+edx*2,0));
x2=S_pmaxsw(x2,x1);
x0=S_punpcklbw(x0,x3);
x4=S_pminsw(x4,x1);
x1=v_q(M64(esi+ecx*2,0));
x1=S_punpcklbw(x1,x3);
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x2=S_pmaxsw(x2,x1);
x4=S_pminsw(x4,x1);
x1=v_q(M64(ecx+eax,0));
eax=(edi+edx*2);
x0=v_q(M64(edx+eax,0));
eax=(esi+ecx*4);
x0=S_punpcklbw(x0,x3);
x1=S_punpcklbw(x1,x3);
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x0=v_q(M64(edi+edx*4,0));
x2=S_pmaxsw(x2,x1);
x0=S_punpcklbw(x0,x3);
x4=S_pminsw(x4,x1);
x1=v_q(M64(esi+ecx*4,0));
x1=S_punpcklbw(x1,x3);
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x2=S_pmaxsw(x2,x1);
x4=S_pminsw(x4,x1);
x1=v_q(M64(ecx+eax,0));
eax=(edi+edx*4);
x0=v_q(M64(edx+eax,0));
eax=(ecx+ecx*2);
x0=S_punpcklbw(x0,x3);
x1=S_punpcklbw(x1,x3);
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x2=S_pmaxsw(x2,x1);
x4=S_pminsw(x4,x1);
x1=v_q(M64(esi+eax*2,0));
eax=(edx+edx*2);
x0=v_q(M64(edi+eax*2,0));
x0=S_punpcklbw(x0,x3);
x1=S_punpcklbw(x1,x3);
x1=S_psubsw(x1,x0);
x0=(V){0,0,0,0};
x0=S_psubsw(x0,x1);
x1=S_pmaxsw(x1,x0);
x2=S_pmaxsw(x2,x1);
eax=(ecx*8);
x4=S_pminsw(x4,x1);
eax=eax-ecx;
x1=v_q(M64(eax+esi,0));
eax=(edx*8);
eax=eax-edx;
x1=S_punpcklbw(x1,x3);
x0=v_q(M64(eax+edi,0));
x0=S_punpcklbw(x0,x3);
x1=S_psubsw(x1,x0);
eax=M32(ebp,28);
x3=S_psubsw(x3,x1);
x1=S_pmaxsw(x1,x3);
x2=S_pmaxsw(x2,x1);
x4=S_pminsw(x4,x1);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_pmaxsw(x2,x0);
x0=x2;
x0=S_psrlq(x0,0x20ull);
edi=M32(esp,0);esp+=4;
x2=S_pmaxsw(x2,x0);
x0=x2;
x0=S_psrlq(x0,0x10ull);
esi=M32(esp,0);esp+=4;
x2=S_pmaxsw(x2,x0);
x0=x4;
x0=S_psrldq(x0,8);
x4=S_pminsw(x4,x0);
x0=x4;
x0=S_psrlq(x0,0x20ull);
ecx=((v8u16)x2)[0];
x4=S_pminsw(x4,x0);
x0=x4;
x0=S_psrlq(x0,0x10ull);
M32(eax,0)=ecx;
eax=M32(ebp,24);
x4=S_pminsw(x4,x0);
ecx=((v8u16)x4)[0];
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25111a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L25111a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25111e9;}
L25111b0:;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L25111c0:;
x1=MV(ecx,0);
x0=x2;
ecx=(ecx+16);
x0=S_psubw(x0,x1);
x1=S_pmaxsw(x1,x0);
x0=x1;
x1=S_punpcklwd(x1,x2);
x0=S_punpckhwd(x0,x2);
x0=S_paddd(x0,x1);
x3=S_paddd(x3,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L25111c0;}
L25111e9:;
x1=x3;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x3);
x0=x1;
x0=S_psrlq(x0,0x20ull);
x0=S_paddd(x0,x1);
eax=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_2511210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
L2511210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=0x4u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
x2=MV(ecx,0);
ecx=ecx+0x10u;
x2=S_psubsw(x2,MV(edx,0));
edx=edx+0x10u;
x3=x2;
x3=S_pmaddwd(x3,x2);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2511266;}
L251123f:;
eax=eax+0xfffffff7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L2511246:;
ecx=(ecx+16);
edx=(edx+16);
x1=MV(ecx-0x10u,0);
x1=S_psubsw(x1,MV(edx-0x10u,0));
x2=S_paddw(x2,x1);
x1=S_pmaddwd(x1,x1);
x3=S_paddd(x3,x1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511246;}
L2511266:;
x0=x2;
ecx=(esi+2);
x0=S_psrldq(x0,8);
x0=S_paddw(x0,x2);
x2=x3;
x1=x0;
x2=S_psrldq(x2,8);
x1=S_psrlq(x1,0x20ull);
x2=S_paddd(x2,x3);
esi=M32(esp,0);esp+=4;
x1=S_paddw(x1,x0);
x0=x1;
x0=S_psrld(x0,0x10ull);
x0=S_paddw(x0,x1);
eax=((v8u16)x0)[0];
x0=x2;
x0=S_psrlq(x0,0x20ull);
edx=(u32)(i32)(i16)(u16)eax;
x0=S_paddd(x0,x2);
edx=edx*edx;
eax=x0[0];
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-edx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25112c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25112c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L251151e;}
L25112d0:;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax-edi;
M32(ebp,8)=eax;
L25112e4:;
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2511503;}
L25112f1:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25114bf;}
L25112fa:;
ecx=(eax+edi);
M32(ebp-0x8u,0)=esi;
eax=(ebx-0x1u);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2511316;}
L2511309:;
eax=(ecx-0x1u);
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25114bf;}
L2511316:;
eax=(edi-0x1u);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L251132c;}
L251131f:;
eax=(ecx-0x1u);
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25114bf;}
L251132c:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L251133a;}
L2511335:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L251133a:;
x3=MV(0x3994ac0u,0);
M32(ebp-0x8u,0)=edx;
edx=edi;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ebx;
M32(ebp-0xcu,0)=edx;
eax=0x1u;
edx=ecx;
edx=edx-ebx;
M32(ebp-0x10u,0)=edx;
edx=edi;
x4=v_d(eax);
edx=edx-ecx;
eax=(ecx+4);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=eax;
eax=ebx;
ebx=M32(ebp-0xcu,0);
L2511370:;
x2=v_d(M32(ebx+eax,0));
eax=(eax+16);
x1=v_d(M32(eax-0x10u,0));
x0=(V){0,0,0,0};
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
edx=M32(ebp-0x10u,0);
x2=S_paddd(x2,x3);
ecx=M32(ebp-0x4u,0);
x2=S_psrad(x2,v_lo64(x4));
x1=v_d(M32(eax-0xcu,0));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax+edx-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
edx=M32(ebp-0x14u,0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=v_d(M32(ecx+edx,0));
edx=ecx;
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x2=S_paddd(x2,x1);
x1=v_d(M32(eax-0x8u,0));
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x2=v_d(M32(edi+esi,8));
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,0)=x0[0];
x0=(V){0,0,0,0};
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x1=v_d(M32(eax-0x4u,0));
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x2=v_d(M32(edi+esi,12));
esi=esi+0x10u;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,4)=x0[0];
x0=(V){0,0,0,0};
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,8)=x0[0];
edx=edx+0x10u;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,16);
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2511370;}
L25114b9:;
ebx=M32(ebp,24);
M32(ebp-0x8u,0)=esi;
L25114bf:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2511503;}
L25114c3:;
ecx=edi;
eax=(esi+ebx);
ecx=ecx-ebx;
esi=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,8);
ecx=ecx-ebx;
ebx=M32(ebp-0x14u,0);
ecx=ecx+edi;
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
edi=ecx;
L25114e1:;
ecx=M8(eax,0);
eax=(eax+1);
edx=M8(eax+ebx-0x1u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L25114e1;}
L25114fa:;
edi=M32(ebp,12);
ebx=M32(ebp,24);
edx=M32(ebp,16);
L2511503:;
ebx=ebx+M32(ebp,28);
edi=edi+edx;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(ebp,12)=edi;
M32(ebp,24)=ebx;
if((fa!=fb)){goto L25112e4;}
L251151b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L251151e:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2511530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,24);
ecx=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
M32(ebp,24)=0x10u;
M32(esi,0)=0x0u;
M32(eax,0)=0x0u;

L2511560:;
ebx=(edx+2);
M32(ebp,28)=0x4u;
edx=edx-ecx;
edi=ecx;
M32(ebp-0x4u,0)=edx;
L2511571:;
edx=M8(edx+edi,0);
edi=(edi+4);
ecx=M8(edi-0x4u,0);
ebx=(ebx+4);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi-0x3u,0);
edx=M8(ebx-0x5u,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi-0x2u,0);
edx=M8(ebx-0x4u,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi-0x1u,0);
edx=M8(ebx-0x3u,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L2511571;}
L25115c4:;
edx=M32(ebp,8);
ecx=M32(ebp,16);
edx=edx+M32(ebp,12);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=edx;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2511560;}
L25115dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25115f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L25115f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
ecx=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x2=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
L2511611:;
eax=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2511640;}
L251161c:;
x0=v_d(M32(edi,0));
eax=0x4u;
x1=S_pmovzxbd(x1,x0);
x0=v_d(M32(ebx,0));
x0=S_pmovzxbd(x0,x0);
x1=S_psubd(x1,x0);
x1=S_pmulld(x1,x1);
x2=S_paddd(x2,x1);
L2511640:;
esi=0;
edx=0;
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25116c3;}
L251164c:;
ecx=0x4u;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L251169e;}
L2511658:;
ecx=edi;
esi=(eax+ebx);
ecx=ecx-ebx;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
L2511664:;
edx=M8(ecx+esi,0);
esi=(esi+2);
ecx=M8(esi-0x2u,0);
edx=edx-ecx;
ecx=M8(esi-0x1u,0);
edx=edx*edx;
ebx=ebx+edx;
edx=M8(eax+edi,1);
edx=edx-ecx;
eax=eax+0x2u;
ecx=M32(ebp-0x14u,0);
edx=edx*edx;
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2511664;}
L2511692:;
esi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp,16);
edx=M32(ebp-0x8u,0);
L251169e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L25116b3;}
L25116a3:;
ecx=M8(eax+edi,0);
eax=M8(eax+ebx,0);
ecx=ecx-eax;
ecx=ecx*ecx;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L25116b3:;
ecx=M32(ebp-0x10u,0);
eax=(esi+edx);
edx=M32(ebp-0x4u,0);
edx=edx+eax;
M32(ebp-0x4u,0)=edx;
goto L25116c6;
L25116c3:;
edx=M32(ebp-0x4u,0);
L25116c6:;
ebx=ebx+M32(ebp,20);
edi=edi+M32(ebp,12);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,16)=ebx;
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto L2511611;}
L25116db:;
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edi=M32(esp,0);esp+=4;
eax=x2[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2511700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edi=edi+0x2u;
M32(ebp,28)=0x8u;
M32(esi,0)=0x0u;
ebx=ebx+0x2u;
M32(eax,0)=0x0u;

L2511730:;
ecx=M8(edi-0x2u,0);
edx=M8(ebx-0x2u,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi-0x1u,0);
edx=M8(ebx-0x1u,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi,0);
edx=M8(ebx,0);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi,1);
edx=M8(ebx,1);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi,2);
edx=M8(ebx,2);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi,3);
edx=M8(ebx,3);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi,4);
edx=M8(ebx,4);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M8(ebx,5);
ecx=M8(edi,5);
ebx=ebx+M32(ebp,12);
edx=edx-ecx;
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+M32(ebp,20);
edx=edx*edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511730;}
L25117c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25117d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L25117d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){goto L2511841;}
L25117e6:;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L25117f0:;
x0=v_q(M64(edx+eax*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(edx+eax*2,8));
x0=S_pmovsxwd(x0,x0);
eax=eax+0x8u;
x0=S_pmulld(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25117f0;}
L2511821:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
esi=x1[0];
L2511841:;
edi=0;
ebx=0;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2511897;}
L251184c:;
ecx=0x100u;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L251187d;}
L2511858:;

L2511860:;
ecx=(u32)(i32)(i16)M16(edx+eax*2,0);
ecx=ecx*ecx;
edi=edi+ecx;
ecx=(u32)(i32)(i16)M16(edx+eax*2,2);
ecx=ecx*ecx;
eax=eax+0x2u;
ebx=ebx+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2511860;}
L251187d:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L251188d;}
L2511884:;
ecx=(u32)(i32)(i16)M16(edx+eax*2,0);
ecx=ecx*ecx;
esi=esi+ecx;
L251188d:;
eax=(ebx+edi);
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2511897:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25118a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25118a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(eax,0)=0x0u;
ebx=ebx+0x2u;
M32(ebp-0x8u,0)=0x10u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L25118d0:;
eax=ebx;
M32(ebp,8)=0x4u;
eax=eax-ecx;
edx=(ecx+2);
eax=eax+0xfffffffeu;
edi=ecx;
M32(ebp-0x10u,0)=eax;
eax=ebx;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=edx;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=ebx;
eax=eax-ecx;
M32(ebp-0xcu,0)=eax;
eax=edx;
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
eax=ebx;
ebx=M32(ebp-0xcu,0);
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-ecx;
ecx=M32(ebp,24);
M32(ebp-0x24u,0)=eax;
eax=(edx+1);
M32(ebp-0x20u,0)=eax;

L2511920:;
eax=M32(ebp-0x10u,0);
edi=(edi+4);
edx=M8(eax+edi-0x4u,0);
eax=M8(edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x14u,0);
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp-0x18u,0);
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(edx+edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x1cu,0);
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(ebx+edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x20u,0);
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp-0x24u,0);
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(edx+edi-0x4u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx,0)=esi;
if((fa!=fb)){goto L2511920;}
L2511986:;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
ebx=ebx+M32(ebp,12);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L25118d0;}
L25119a2:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25119b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25119b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(eax,0)=0x0u;
ebx=ebx+0x2u;
M32(ebp-0x8u,0)=0x8u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;

L25119e0:;
eax=ebx;
M32(ebp,8)=0x4u;
eax=eax-ecx;
edx=(ecx+2);
eax=eax+0xfffffffeu;
edi=ecx;
M32(ebp-0x10u,0)=eax;
eax=ebx;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=edx;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=ebx;
eax=eax-ecx;
M32(ebp-0xcu,0)=eax;
eax=edx;
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
eax=ebx;
ebx=M32(ebp-0xcu,0);
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-ecx;
ecx=M32(ebp,24);
M32(ebp-0x24u,0)=eax;
eax=(edx+1);
M32(ebp-0x20u,0)=eax;

L2511a30:;
eax=M32(ebp-0x10u,0);
edi=(edi+4);
edx=M8(eax+edi-0x4u,0);
eax=M8(edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x14u,0);
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp-0x18u,0);
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(edx+edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x1cu,0);
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(ebx+edi-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x20u,0);
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp-0x24u,0);
M32(ecx,0)=esi;
eax=M8(eax+edi-0x4u,0);
edx=M8(edx+edi-0x4u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx,0)=esi;
if((fa!=fb)){goto L2511a30;}
L2511a96:;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
ebx=ebx+M32(ebp,12);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L25119e0;}
L2511ab2:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2511ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;
edi=edi+0x2u;
M32(ecx,0)=0x0u;
ebx=ebx+0x2u;
M32(ebp,24)=0x10u;
L2511ae4:;
eax=M8(edi-0x2u,0);
edx=M8(ebx-0x2u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi-0x1u,0);
edx=M8(ebx-0x1u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,0);
edx=M8(ebx,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,1);
edx=M8(ebx,1);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,2);
edx=M8(ebx,2);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,3);
edx=M8(ebx,3);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,4);
edx=M8(ebx,4);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
edx=M8(ebx,5);
eax=M8(edi,5);
ebx=ebx+M32(ebp,12);
edx=edx-eax;
edi=edi+M32(ebp,20);
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx,0)=esi;
if((fa!=fb)){goto L2511ae4;}
L2511b7a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2511b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;
edi=edi+0x2u;
M32(ecx,0)=0x0u;
ebx=ebx+0x2u;
M32(ebp,24)=0x8u;
L2511bb4:;
eax=M8(edi-0x2u,0);
edx=M8(ebx-0x2u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi-0x1u,0);
edx=M8(ebx-0x1u,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,0);
edx=M8(ebx,0);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,1);
edx=M8(ebx,1);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,2);
edx=M8(ebx,2);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,3);
edx=M8(ebx,3);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
eax=M8(edi,4);
edx=M8(ebx,4);
edx=edx-eax;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
edx=M8(ebx,5);
eax=M8(edi,5);
ebx=ebx+M32(ebp,12);
edx=edx-eax;
edi=edi+M32(ebp,20);
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx,0)=esi;
if((fa!=fb)){goto L2511bb4;}
L2511c4a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2511c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511c60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x358u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x358u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x354u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x350u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x32cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x344u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
M32(ebp-0x334u,0)=ecx;
M32(ebp-0x34cu,0)=eax;
M32(ebp-0x340u,0)=0x11u;
L2511ce1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x348u,0)=esi;
M32(ebp-0x33cu,0)=0x4u;


L2511d00:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x334u,0);
eax=M32(ebp-0x344u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x344u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x334u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x348u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x344u,0);
eax=M32(ebp-0x334u,0);
eax=eax*esi;
esi=M32(ebp-0x348u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x344u,0);
M8(ebp-0x335u,0)=(u8)eax;
eax=M32(ebp-0x334u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x33cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x335u,0));
M32(ebp-0x348u,0)=esi;
if((fa!=fb)){goto L2511d00;}
L2511db8:;
edi=edi+M32(ebp-0x34cu,0);
{u32 t=(ebp-0x340u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511ce1;}
L2511dcb:;
ecx=M32(ebx,20);
eax=(ebp-0x330u);
esi=(ebp-0x107u);
M32(ebp-0x33cu,0)=0x10u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x334u,0)=ecx;

L2511e00:;
M32(ebp-0x340u,0)=0x4u;

L2511e10:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x334u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x334u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x334u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x334u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x340u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511e10;}
L2511e95:;
{u32 t=(ebp-0x33cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511e00;}
L2511ea2:;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp-0x350u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0x2511ec1)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x354u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x210u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x358u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2511ede)g_esp=esp;eax=f_2515e00(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2511f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2511f00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x658u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x658u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x654u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x650u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x62cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x644u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
M32(ebp-0x634u,0)=ecx;
M32(ebp-0x64cu,0)=eax;
M32(ebp-0x640u,0)=0x21u;
L2511f81:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x648u,0)=esi;
M32(ebp-0x63cu,0)=0x4u;


L2511fa0:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x634u,0);
eax=M32(ebp-0x644u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x644u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x634u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x648u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x644u,0);
eax=M32(ebp-0x634u,0);
eax=eax*esi;
esi=M32(ebp-0x648u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x644u,0);
M8(ebp-0x635u,0)=(u8)eax;
eax=M32(ebp-0x634u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x63cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x635u,0));
M32(ebp-0x648u,0)=esi;
if((fa!=fb)){goto L2511fa0;}
L2512058:;
edi=edi+M32(ebp-0x64cu,0);
{u32 t=(ebp-0x640u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2511f81;}
L251206b:;
ecx=M32(ebx,20);
eax=(ebp-0x630u);
esi=(ebp-0x207u);
M32(ebp-0x63cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x634u,0)=ecx;

L25120a0:;
M32(ebp-0x640u,0)=0x4u;

L25120b0:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x634u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x634u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x634u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x634u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x640u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25120b0;}
L2512135:;
{u32 t=(ebp-0x63cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25120a0;}
L2512142:;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp-0x650u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x410u);
esp-=4;M32(esp,0)=eax;
CP(0x2512161)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x654u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x410u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x658u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x251217e)g_esp=esp;eax=f_2515eb0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25121a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25121a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x258u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x258u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x254u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x250u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x22cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x244u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
M32(ebp-0x234u,0)=ecx;
M32(ebp-0x24cu,0)=eax;
M32(ebp-0x240u,0)=0x9u;
L2512221:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x248u,0)=esi;
M32(ebp-0x23cu,0)=0x4u;


L2512240:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x234u,0);
eax=M32(ebp-0x244u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x244u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x234u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x248u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x244u,0);
eax=M32(ebp-0x234u,0);
eax=eax*esi;
esi=M32(ebp-0x248u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x244u,0);
M8(ebp-0x235u,0)=(u8)eax;
eax=M32(ebp-0x234u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x23cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x235u,0));
M32(ebp-0x248u,0)=esi;
if((fa!=fb)){goto L2512240;}
L25122f8:;
edi=edi+M32(ebp-0x24cu,0);
{u32 t=(ebp-0x240u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512221;}
L251230b:;
ecx=M32(ebx,20);
eax=(ebp-0x230u);
esi=(ebp-0x87u);
M32(ebp-0x23cu,0)=0x8u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x234u,0)=ecx;

L2512340:;
M32(ebp-0x240u,0)=0x4u;

L2512350:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x234u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x234u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x234u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x234u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x240u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512350;}
L25123d5:;
{u32 t=(ebp-0x23cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512340;}
L25123e2:;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp-0x250u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2512401)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x254u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x258u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x251241e)g_esp=esp;eax=f_2515f60(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2512440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2512440:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x678u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x678u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x674u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x670u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x64cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x664u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xffffffe0u;
M32(ebp-0x654u,0)=ecx;
M32(ebp-0x66cu,0)=eax;
M32(ebp-0x660u,0)=0x11u;
L25124c1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x668u,0)=esi;
M32(ebp-0x65cu,0)=0x8u;


L25124e0:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x654u,0);
eax=M32(ebp-0x664u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x664u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x654u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x668u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x664u,0);
eax=M32(ebp-0x654u,0);
eax=eax*esi;
esi=M32(ebp-0x668u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x664u,0);
M8(ebp-0x655u,0)=(u8)eax;
eax=M32(ebp-0x654u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x65cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x655u,0));
M32(ebp-0x668u,0)=esi;
if((fa!=fb)){goto L25124e0;}
L2512598:;
edi=edi+M32(ebp-0x66cu,0);
{u32 t=(ebp-0x660u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25124c1;}
L25125ab:;
ecx=M32(ebx,20);
eax=(ebp-0x650u);
esi=(ebp-0x207u);
M32(ebp-0x65cu,0)=0x10u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x654u,0)=ecx;

L25125e0:;
M32(ebp-0x660u,0)=0x8u;

L25125f0:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x654u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x654u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x654u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x654u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x660u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25125f0;}
L2512675:;
{u32 t=(ebp-0x65cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25125e0;}
L2512682:;
esp-=4;M32(esp,0)=0x20u;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp-0x670u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x410u);
esp-=4;M32(esp,0)=eax;
CP(0x25126a1)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x674u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x410u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x678u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x25126be)g_esp=esp;eax=f_2516010(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25126e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25126e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc78u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0xc78u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xc74u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0xc70u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0xc4cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0xc64u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xffffffe0u;
M32(ebp-0xc54u,0)=ecx;
M32(ebp-0xc6cu,0)=eax;
M32(ebp-0xc60u,0)=0x21u;
L2512761:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0xc68u,0)=esi;
M32(ebp-0xc5cu,0)=0x8u;


L2512780:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0xc54u,0);
eax=M32(ebp-0xc64u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xc64u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0xc54u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xc68u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0xc64u,0);
eax=M32(ebp-0xc54u,0);
eax=eax*esi;
esi=M32(ebp-0xc68u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0xc64u,0);
M8(ebp-0xc55u,0)=(u8)eax;
eax=M32(ebp-0xc54u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0xc5cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc55u,0));
M32(ebp-0xc68u,0)=esi;
if((fa!=fb)){goto L2512780;}
L2512838:;
edi=edi+M32(ebp-0xc6cu,0);
{u32 t=(ebp-0xc60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512761;}
L251284b:;
ecx=M32(ebx,20);
eax=(ebp-0xc50u);
esi=(ebp-0x407u);
M32(ebp-0xc5cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0xc54u,0)=ecx;

L2512880:;
M32(ebp-0xc60u,0)=0x8u;

L2512890:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0xc54u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0xc54u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0xc54u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0xc54u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0xc60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512890;}
L2512915:;
{u32 t=(ebp-0xc5cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512880;}
L2512922:;
esp-=4;M32(esp,0)=0x20u;
eax=(ebp-0x408u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp-0xc70u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x810u);
esp-=4;M32(esp,0)=eax;
CP(0x2512941)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0xc74u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x810u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc78u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x251295e)g_esp=esp;eax=f_25160c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2512980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2512980:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x1878u;
esp=esp-0x1878u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x1878u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x1874u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x1870u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x184cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x1864u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xffffffe0u;
M32(ebp-0x1854u,0)=ecx;
M32(ebp-0x186cu,0)=eax;
M32(ebp-0x1860u,0)=0x41u;
L2512a05:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x1868u,0)=esi;
M32(ebp-0x185cu,0)=0x8u;

L2512a20:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x1854u,0);
eax=M32(ebp-0x1864u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1864u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x1854u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1868u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x1864u,0);
eax=M32(ebp-0x1854u,0);
eax=eax*esi;
esi=M32(ebp-0x1868u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x1864u,0);
M8(ebp-0x1855u,0)=(u8)eax;
eax=M32(ebp-0x1854u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x185cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1855u,0));
M32(ebp-0x1868u,0)=esi;
if((fa!=fb)){goto L2512a20;}
L2512ad8:;
edi=edi+M32(ebp-0x186cu,0);
{u32 t=(ebp-0x1860u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512a05;}
L2512aeb:;
ecx=M32(ebx,20);
eax=(ebp-0x1850u);
esi=(ebp-0x807u);
M32(ebp-0x185cu,0)=0x40u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x1854u,0)=ecx;

L2512b20:;
M32(ebp-0x1860u,0)=0x8u;

L2512b30:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x1854u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x1854u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x1854u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x1854u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x1860u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512b30;}
L2512bb5:;
{u32 t=(ebp-0x185cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512b20;}
L2512bc2:;
esp-=4;M32(esp,0)=0x20u;
eax=(ebp-0x808u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp-0x1870u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1010u);
esp-=4;M32(esp,0)=eax;
CP(0x2512be1)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x1874u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1010u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1878u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x2512bfe)g_esp=esp;eax=f_2516170(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2512c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2512c20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
ecx=M8(eax*2+0x28d80f1u,0);
edi=(ebp-0x54u);
M32(ebp-0x64u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffffcu;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x60u,0)=0x5u;
L2512c80:;
edx=M8(esi,1);
edi=(edi+8);
ecx=M8(esi,0);
eax=edx;
eax=eax*M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x5cu,0);
edx=edx*M32(ebp-0x5cu,0);
ecx=ecx+0x40u;
eax=eax+ecx;
edx=edx+0x40u;
ecx=M8(esi,2);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(edi-0xcu,0)=(u16)eax;
eax=ecx;
eax=eax*M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x5cu,0);
eax=eax+edx;
edx=M8(esi,3);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x4u;
M16(edi-0xau,0)=(u16)eax;
eax=edx;
eax=eax*M32(ebp-0x64u,0);
edx=edx*M32(ebp-0x5cu,0);
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(edi-0x8u,0)=(u16)eax;
eax=M8(esi,0);
eax=eax*M32(ebp-0x64u,0);
esi=esi+M32(ebp-0x68u,0);
eax=eax+0x40u;
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(edi-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2512c80;}
L2512cf7:;
eax=M32(ebx,20);
esi=(ebp-0x12u);
M32(ebp-0x60u,0)=0x4u;
ecx=M8(eax*2+0x28d80f0u,0);
edi=M8(eax*2+0x28d80f1u,0);
eax=(ebp-0x4eu);
M32(ebp-0x5cu,0)=ecx;

L2512d20:;
edx=M16(eax-0xau,0);
eax=(eax+8);
edx=edx*ecx;
esi=(esi+4);
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x10u,0);
edx=edx*M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xeu,0);
edx=edx*M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xcu,0);
edx=edx*M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x5cu,0);
if((fa!=fb)){goto L2512d20;}
L2512d96:;
edi=M32(ebx,36);
edx=0;
esi=(edx+4);

L2512da0:;
ecx=M8(edx+edi,0);
edx=(edx+4);
eax=M8(ebp+edx-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(ebp+edx-0x17u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x34u,0)=(u8)eax;
eax=M8(edx+edi-0x3u,0);
eax=eax+ecx;
ecx=M8(edx+edi-0x2u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x33u,0)=(u8)eax;
eax=M8(ebp+edx-0x16u,0);
eax=eax+ecx;
ecx=M8(ebp+edx-0x15u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x32u,0)=(u8)eax;
eax=M8(edx+edi-0x1u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x31u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2512da0;}
L2512df3:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2512e07)g_esp=esp;eax=f_2516220(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2512e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2512e20:;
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
eax=M32(ebx,24);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xacu,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
ecx=M8(eax*2+0x28d80f1u,0);
edi=(ebp-0x94u);
M32(ebp-0xa4u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffffcu;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0xa8u,0)=eax;
M32(ebp-0xa0u,0)=0x9u;

L2512ea0:;
edx=M8(esi,1);
edi=(edi+8);
ecx=M8(esi,0);
eax=edx;
eax=eax*M32(ebp-0xa4u,0);
ecx=ecx*M32(ebp-0x9cu,0);
edx=edx*M32(ebp-0x9cu,0);
ecx=ecx+0x40u;
eax=eax+ecx;
edx=edx+0x40u;
ecx=M8(esi,2);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(edi-0xcu,0)=(u16)eax;
eax=ecx;
eax=eax*M32(ebp-0xa4u,0);
ecx=ecx*M32(ebp-0x9cu,0);
eax=eax+edx;
edx=M8(esi,3);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x4u;
M16(edi-0xau,0)=(u16)eax;
eax=edx;
eax=eax*M32(ebp-0xa4u,0);
edx=edx*M32(ebp-0x9cu,0);
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(edi-0x8u,0)=(u16)eax;
eax=M8(esi,0);
eax=eax*M32(ebp-0xa4u,0);
esi=esi+M32(ebp-0xa8u,0);
eax=eax+0x40u;
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xa0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(edi-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2512ea0;}
L2512f39:;
eax=M32(ebx,20);
esi=(ebp-0x22u);
M32(ebp-0xa0u,0)=0x8u;
ecx=M8(eax*2+0x28d80f0u,0);
edi=M8(eax*2+0x28d80f1u,0);
eax=(ebp-0x8eu);
M32(ebp-0x9cu,0)=ecx;
L2512f65:;
edx=M16(eax-0xau,0);
eax=(eax+8);
edx=edx*ecx;
esi=(esi+4);
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x10u,0);
edx=edx*M32(ebp-0x9cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xeu,0);
edx=edx*M32(ebp-0x9cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xcu,0);
edx=edx*M32(ebp-0x9cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0xa0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x9cu,0);
if((fa!=fb)){goto L2512f65;}
L2512fee:;
edi=M32(ebx,36);
edx=0;
esi=(edx+8);

L2513000:;
ecx=M8(edx+edi,0);
edx=(edx+4);
eax=M8(ebp+edx-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(ebp+edx-0x27u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x54u,0)=(u8)eax;
eax=M8(edx+edi-0x3u,0);
eax=eax+ecx;
ecx=M8(edx+edi-0x2u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x53u,0)=(u8)eax;
eax=M8(ebp+edx-0x26u,0);
eax=eax+ecx;
ecx=M8(ebp+edx-0x25u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x52u,0)=(u8)eax;
eax=M8(edx+edi-0x1u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x51u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513000;}
L2513053:;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x50u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x251306d)g_esp=esp;eax=f_25162c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2513090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2513090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x18b8u;
esp=esp-0x18b8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x18b8u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x18b4u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x18b0u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x188cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x18a4u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xffffffc0u;
M32(ebp-0x1894u,0)=ecx;
M32(ebp-0x18acu,0)=eax;
M32(ebp-0x18a0u,0)=0x21u;
L2513115:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x18a8u,0)=esi;
M32(ebp-0x189cu,0)=0x10u;

L2513130:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x1894u,0);
eax=M32(ebp-0x18a4u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x18a4u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x1894u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x18a8u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x18a4u,0);
eax=M32(ebp-0x1894u,0);
eax=eax*esi;
esi=M32(ebp-0x18a8u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x18a4u,0);
M8(ebp-0x1895u,0)=(u8)eax;
eax=M32(ebp-0x1894u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x189cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1895u,0));
M32(ebp-0x18a8u,0)=esi;
if((fa!=fb)){goto L2513130;}
L25131e8:;
edi=edi+M32(ebp-0x18acu,0);
{u32 t=(ebp-0x18a0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513115;}
L25131fb:;
ecx=M32(ebx,20);
eax=(ebp-0x1890u);
esi=(ebp-0x807u);
M32(ebp-0x189cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x1894u,0)=ecx;

L2513230:;
M32(ebp-0x18a0u,0)=0x10u;

L2513240:;
edx=M16(eax,128);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x1894u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x1894u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,130);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x1894u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,132);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x1894u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,134);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x18a0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513240;}
L25132d1:;
{u32 t=(ebp-0x189cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513230;}
L25132de:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x808u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x18b0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1010u);
esp-=4;M32(esp,0)=eax;
CP(0x25132fd)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x18b4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1010u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18b8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x251331a)g_esp=esp;eax=f_2516360(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2513330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2513330:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x30b8u;
esp=esp-0x30b8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x30b8u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x30b4u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x30b0u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=(ebp-0x308cu);
ecx=M8(eax*2+0x28d80f1u,0);
M32(ebp-0x30a4u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xffffffc0u;
M32(ebp-0x3094u,0)=ecx;
M32(ebp-0x30acu,0)=eax;
M32(ebp-0x30a0u,0)=0x41u;
L25133b5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x30a8u,0)=esi;
M32(ebp-0x309cu,0)=0x10u;

L25133d0:;
edx=M8(edi,1);
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x3094u,0);
eax=M32(ebp-0x30a4u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x30a4u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x3094u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x30a8u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x30a4u,0);
eax=M32(ebp-0x3094u,0);
eax=eax*esi;
esi=M32(ebp-0x30a8u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
ecx=ecx*M32(ebp-0x30a4u,0);
M8(ebp-0x3095u,0)=(u8)eax;
eax=M32(ebp-0x3094u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,2)=(u16)eax;
esi=esi+0x8u;
{u32 t=(ebp-0x309cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3095u,0));
M32(ebp-0x30a8u,0)=esi;
if((fa!=fb)){goto L25133d0;}
L2513488:;
edi=edi+M32(ebp-0x30acu,0);
{u32 t=(ebp-0x30a0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25133b5;}
L251349b:;
ecx=M32(ebx,20);
eax=(ebp-0x3090u);
esi=(ebp-0x1007u);
M32(ebp-0x309cu,0)=0x40u;
edi=M8(ecx*2+0x28d80f1u,0);
ecx=M8(ecx*2+0x28d80f0u,0);
M32(ebp-0x3094u,0)=ecx;

L25134d0:;
M32(ebp-0x30a0u,0)=0x10u;

L25134e0:;
edx=M16(eax,128);
ecx=M16(eax,0);
ecx=ecx*M32(ebp-0x3094u,0);
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
edx=edx*M32(ebp-0x3094u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,130);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
edx=edx*M32(ebp-0x3094u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,132);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
edx=edx*M32(ebp-0x3094u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,134);
eax=eax+0x8u;
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x30a0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25134e0;}
L2513571:;
{u32 t=(ebp-0x309cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25134d0;}
L251357e:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x1008u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x30b0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2010u);
esp-=4;M32(esp,0)=eax;
CP(0x251359d)g_esp=esp;eax=f_25112c0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x30b4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2010u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30b8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x25135ba)g_esp=esp;eax=f_2516410(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x2cu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25135d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25135d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x248u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x23cu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x238u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x21cu);
M32(ebp-0x230u,0)=0x11u;
esp-=4;M32(esp,0)=edi;
ecx=M8(eax*2+0x28d80f1u,0);
edi=M32(ebx,8);
M32(ebp-0x228u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff8u;
M32(ebp-0x224u,0)=ecx;
M32(ebp-0x234u,0)=eax;
M32(ebp-0x22cu,0)=esi;

L2513650:;
edx=M8(edi,1);
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0x224u,0);
eax=M32(ebp-0x228u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x228u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x224u,0);
eax=eax*edx;
ecx=ecx*esi;
edx=M8(edi,3);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x22cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x228u,0);
eax=M32(ebp-0x224u,0);
eax=eax*esi;
ecx=ecx*edx;
esi=M8(edi,4);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x22cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x228u,0);
eax=M32(ebp-0x224u,0);
eax=eax*edx;
edx=M8(edi,5);
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x22cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,2)=(u16)eax;
ecx=M32(ebp-0x228u,0);
eax=M32(ebp-0x224u,0);
eax=eax*esi;
esi=M8(edi,6);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x22cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
ecx=M32(ebp-0x228u,0);
eax=M32(ebp-0x224u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x22cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,6)=(u16)eax;
ecx=M32(ebp-0x228u,0);
eax=M32(ebp-0x224u,0);
eax=eax*esi;
esi=M32(ebp-0x22cu,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0x228u,0);
edi=edi+M32(ebp-0x234u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,8)=(u16)eax;
eax=M32(ebp-0x224u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,10)=(u16)eax;
esi=esi+0x10u;
M32(ebp-0x22cu,0)=esi;
{u32 t=(ebp-0x230u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513650;}
L25137a0:;
eax=M32(ebx,20);
esi=(ebp-0x86u);
M32(ebp-0x230u,0)=0x10u;
ecx=M8(eax*2+0x28d80f0u,0);
edi=M8(eax*2+0x28d80f1u,0);
eax=(ebp-0x20eu);
M32(ebp-0x224u,0)=ecx;

L25137d0:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
edx=edx*ecx;
esi=(esi+8);
ecx=M16(eax-0x12u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
edx=edx*M32(ebp-0x224u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x230u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x224u,0);
if((fa!=fb)){goto L25137d0;}
L25138cd:;
edi=M32(ebx,36);
edx=0;
esi=(edx+16);

L25138e0:;
ecx=M8(edx+edi,0);
edx=(edx+8);
eax=M8(ebp+edx-0x90u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(edi+edx-0x7u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x118u,0)=(u8)eax;
eax=M8(ebp+edx-0x8fu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x6u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x117u,0)=(u8)eax;
eax=M8(ebp+edx-0x8eu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x5u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x116u,0)=(u8)eax;
eax=M8(ebp+edx-0x8du,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x115u,0)=(u8)eax;
eax=M8(ebp+edx-0x8cu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x3u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x114u,0)=(u8)eax;
eax=M8(ebp+edx-0x8bu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x2u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x113u,0)=(u8)eax;
eax=M8(ebp+edx-0x8au,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x1u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x112u,0)=(u8)eax;
eax=M8(ebp+edx-0x89u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x111u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L25138e0;}
L25139b3:;
{u32 t=M32(ebp-0x238u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x23cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x25139d0)g_esp=esp;eax=f_25164c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25139f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25139f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x9cu);
M32(ebp-0xb0u,0)=0x5u;
esp-=4;M32(esp,0)=edi;
ecx=M8(eax*2+0x28d80f1u,0);
edi=M32(ebx,8);
M32(ebp-0xa8u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff8u;
M32(ebp-0xa4u,0)=ecx;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xacu,0)=esi;

L2513a70:;
edx=M8(edi,1);
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0xa4u,0);
eax=M32(ebp-0xa8u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xa8u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0xa4u,0);
eax=eax*edx;
ecx=ecx*esi;
edx=M8(edi,3);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xacu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
eax=eax*esi;
ecx=ecx*edx;
esi=M8(edi,4);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xacu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
eax=eax*edx;
edx=M8(edi,5);
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xacu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,2)=(u16)eax;
ecx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
eax=eax*esi;
esi=M8(edi,6);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xacu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
ecx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xacu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,6)=(u16)eax;
ecx=M32(ebp-0xa8u,0);
eax=M32(ebp-0xa4u,0);
eax=eax*esi;
esi=M32(ebp-0xacu,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0xa8u,0);
edi=edi+M32(ebp-0xb4u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,8)=(u16)eax;
eax=M32(ebp-0xa4u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,10)=(u16)eax;
esi=esi+0x10u;
M32(ebp-0xacu,0)=esi;
{u32 t=(ebp-0xb0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513a70;}
L2513bc0:;
eax=M32(ebx,20);
esi=(ebp-0x22u);
M32(ebp-0xb0u,0)=0x4u;
ecx=M8(eax*2+0x28d80f0u,0);
edi=M8(eax*2+0x28d80f1u,0);
eax=(ebp-0x8eu);
M32(ebp-0xa4u,0)=ecx;

L2513bf0:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
edx=edx*ecx;
esi=(esi+8);
ecx=M16(eax-0x12u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
edx=edx*M32(ebp-0xa4u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0xb0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0xa4u,0);
if((fa!=fb)){goto L2513bf0;}
L2513ced:;
edi=M32(ebx,36);
edx=0;
esi=(edx+4);

L2513d00:;
ecx=M8(edx+edi,0);
edx=(edx+8);
eax=M8(ebp+edx-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(edi+edx-0x7u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x58u,0)=(u8)eax;
eax=M8(ebp+edx-0x2bu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x6u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x57u,0)=(u8)eax;
eax=M8(ebp+edx-0x2au,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x5u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x56u,0)=(u8)eax;
eax=M8(ebp+edx-0x29u,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x55u,0)=(u8)eax;
eax=M8(ebp+edx-0x28u,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x3u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x54u,0)=(u8)eax;
eax=M8(ebp+edx-0x27u,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x2u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x53u,0)=(u8)eax;
eax=M8(ebp+edx-0x26u,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x1u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x52u,0)=(u8)eax;
eax=M8(ebp+edx-0x25u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x51u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513d00;}
L2513da3:;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x50u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x2513dbd)g_esp=esp;eax=f_25165d0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2513de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2513de0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x148u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x13cu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x138u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x11cu);
M32(ebp-0x130u,0)=0x9u;
esp-=4;M32(esp,0)=edi;
ecx=M8(eax*2+0x28d80f1u,0);
edi=M32(ebx,8);
M32(ebp-0x128u,0)=ecx;
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebx,12);
eax=eax+0xfffffff8u;
M32(ebp-0x124u,0)=ecx;
M32(ebp-0x134u,0)=eax;
M32(ebp-0x12cu,0)=esi;

L2513e60:;
edx=M8(edi,1);
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0x124u,0);
eax=M32(ebp-0x128u,0);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x128u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi-0x4u,0)=(u16)eax;
esi=M8(edi,2);
eax=M32(ebp-0x124u,0);
eax=eax*edx;
ecx=ecx*esi;
edx=M8(edi,3);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x12cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x128u,0);
eax=M32(ebp-0x124u,0);
eax=eax*esi;
ecx=ecx*edx;
esi=M8(edi,4);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x12cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x128u,0);
eax=M32(ebp-0x124u,0);
eax=eax*edx;
edx=M8(edi,5);
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x12cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,2)=(u16)eax;
ecx=M32(ebp-0x128u,0);
eax=M32(ebp-0x124u,0);
eax=eax*esi;
esi=M8(edi,6);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x12cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
ecx=M32(ebp-0x128u,0);
eax=M32(ebp-0x124u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x12cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ecx,6)=(u16)eax;
ecx=M32(ebp-0x128u,0);
eax=M32(ebp-0x124u,0);
eax=eax*esi;
esi=M32(ebp-0x12cu,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
ecx=ecx*M32(ebp-0x128u,0);
edi=edi+M32(ebp-0x134u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,8)=(u16)eax;
eax=M32(ebp-0x124u,0);
eax=eax*edx;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(esi,10)=(u16)eax;
esi=esi+0x10u;
M32(ebp-0x12cu,0)=esi;
{u32 t=(ebp-0x130u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2513e60;}
L2513fb0:;
eax=M32(ebx,20);
esi=(ebp-0x46u);
M32(ebp-0x130u,0)=0x8u;
ecx=M8(eax*2+0x28d80f0u,0);
edi=M8(eax*2+0x28d80f1u,0);
eax=(ebp-0x10eu);
M32(ebp-0x124u,0)=ecx;

L2513fe0:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
edx=edx*ecx;
esi=(esi+8);
ecx=M16(eax-0x12u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
edx=edx*M32(ebp-0x124u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x130u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x124u,0);
if((fa!=fb)){goto L2513fe0;}
L25140dd:;
edi=M32(ebx,36);
edx=0;
esi=(edx+8);

L25140f0:;
ecx=M8(edx+edi,0);
edx=(edx+8);
eax=M8(ebp+edx-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(edi+edx-0x7u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x98u,0)=(u8)eax;
eax=M8(ebp+edx-0x4fu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x6u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x97u,0)=(u8)eax;
eax=M8(ebp+edx-0x4eu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x5u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x96u,0)=(u8)eax;
eax=M8(ebp+edx-0x4du,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x95u,0)=(u8)eax;
eax=M8(ebp+edx-0x4cu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x3u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x94u,0)=(u8)eax;
eax=M8(ebp+edx-0x4bu,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x2u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x93u,0)=(u8)eax;
eax=M8(ebp+edx-0x4au,0);
eax=eax+ecx;
ecx=M8(edi+edx-0x1u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x92u,0)=(u8)eax;
eax=M8(ebp+edx-0x49u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp+edx-0x91u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L25140f0;}
L25141ab:;
{u32 t=M32(ebp-0x138u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x90u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x25141c8)g_esp=esp;eax=f_25166d0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25141e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25141e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x344u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x344u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x340u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x320u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff0u;
M32(ebp-0x338u,0)=esi;
M32(ebp-0x334u,0)=ecx;
M32(ebp-0x33cu,0)=eax;
M32(ebp-0x330u,0)=0x11u;

L2514250:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x32cu,0)=0x4u;

L2514260:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x334u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x338u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x334u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x338u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x334u,0);
eax=eax*esi;
esi=M32(ebp-0x338u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x325u,0)=(u8)eax;
eax=M32(ebp-0x334u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x32cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x325u,0));
if((fa!=fb)){goto L2514260;}
L2514304:;
edi=edi+M32(ebp-0x33cu,0);
{u32 t=(ebp-0x330u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514250;}
L2514317:;
ecx=M32(ebp,20);
eax=(ebp-0x324u);
esi=(ebp-0x103u);
M32(ebp-0x32cu,0)=0x10u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2514340:;
M32(ebp-0x330u,0)=0x4u;

L2514350:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x330u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514350;}
L25143c1:;
{u32 t=(ebp-0x32cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514340;}
L25143ce:;
{u32 t=M32(ebp-0x340u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x104u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x344u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x25143eb)g_esp=esp;eax=f_2515e00(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x644u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x644u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x640u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x620u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff0u;
M32(ebp-0x638u,0)=esi;
M32(ebp-0x634u,0)=ecx;
M32(ebp-0x63cu,0)=eax;
M32(ebp-0x630u,0)=0x21u;

L2514470:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x62cu,0)=0x4u;

L2514480:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x634u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x638u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x634u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x638u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x634u,0);
eax=eax*esi;
esi=M32(ebp-0x638u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x625u,0)=(u8)eax;
eax=M32(ebp-0x634u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x62cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x625u,0));
if((fa!=fb)){goto L2514480;}
L2514524:;
edi=edi+M32(ebp-0x63cu,0);
{u32 t=(ebp-0x630u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514470;}
L2514537:;
ecx=M32(ebp,20);
eax=(ebp-0x624u);
esi=(ebp-0x203u);
M32(ebp-0x62cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2514560:;
M32(ebp-0x630u,0)=0x4u;

L2514570:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x630u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514570;}
L25145e1:;
{u32 t=(ebp-0x62cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514560;}
L25145ee:;
{u32 t=M32(ebp-0x640u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x204u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x644u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x251460b)g_esp=esp;eax=f_2515eb0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1c4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1c4u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x1c0u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x1a0u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff0u;
M32(ebp-0x1b8u,0)=esi;
M32(ebp-0x1b4u,0)=ecx;
M32(ebp-0x1bcu,0)=eax;
M32(ebp-0x1b0u,0)=0x9u;

L2514690:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x1acu,0)=0x4u;

L25146a0:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x1b4u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1b8u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x1b4u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1b8u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x1b4u,0);
eax=eax*esi;
esi=M32(ebp-0x1b8u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x1a5u,0)=(u8)eax;
eax=M32(ebp-0x1b4u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x1acu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1a5u,0));
if((fa!=fb)){goto L25146a0;}
L2514744:;
edi=edi+M32(ebp-0x1bcu,0);
{u32 t=(ebp-0x1b0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514690;}
L2514757:;
ecx=M32(ebp,20);
eax=(ebp-0x1a4u);
esi=(ebp-0x83u);
M32(ebp-0x1acu,0)=0x8u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2514780:;
M32(ebp-0x1b0u,0)=0x4u;

L2514790:;
edx=M16(eax,32);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,34);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,36);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,38);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x1b0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514790;}
L2514801:;
{u32 t=(ebp-0x1acu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514780;}
L251480e:;
{u32 t=M32(ebp-0x1c0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x84u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1c4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x251482b)g_esp=esp;eax=f_2515f60(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x664u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x664u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x660u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x640u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xffffffe0u;
M32(ebp-0x658u,0)=esi;
M32(ebp-0x654u,0)=ecx;
M32(ebp-0x65cu,0)=eax;
M32(ebp-0x650u,0)=0x11u;

L25148b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x64cu,0)=0x8u;

L25148c0:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x654u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x658u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x654u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x658u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x654u,0);
eax=eax*esi;
esi=M32(ebp-0x658u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x645u,0)=(u8)eax;
eax=M32(ebp-0x654u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x64cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x645u,0));
if((fa!=fb)){goto L25148c0;}
L2514964:;
edi=edi+M32(ebp-0x65cu,0);
{u32 t=(ebp-0x650u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25148b0;}
L2514977:;
ecx=M32(ebp,20);
eax=(ebp-0x644u);
esi=(ebp-0x203u);
M32(ebp-0x64cu,0)=0x10u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L25149a0:;
M32(ebp-0x650u,0)=0x8u;

L25149b0:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x650u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25149b0;}
L2514a21:;
{u32 t=(ebp-0x64cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25149a0;}
L2514a2e:;
{u32 t=M32(ebp-0x660u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x204u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x664u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x2514a4b)g_esp=esp;eax=f_2516010(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc64u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0xc64u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0xc60u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0xc40u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xffffffe0u;
M32(ebp-0xc58u,0)=esi;
M32(ebp-0xc54u,0)=ecx;
M32(ebp-0xc5cu,0)=eax;
M32(ebp-0xc50u,0)=0x21u;

L2514ad0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0xc4cu,0)=0x8u;

L2514ae0:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0xc54u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xc58u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0xc54u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xc58u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0xc54u,0);
eax=eax*esi;
esi=M32(ebp-0xc58u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0xc45u,0)=(u8)eax;
eax=M32(ebp-0xc54u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0xc4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc45u,0));
if((fa!=fb)){goto L2514ae0;}
L2514b84:;
edi=edi+M32(ebp-0xc5cu,0);
{u32 t=(ebp-0xc50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514ad0;}
L2514b97:;
ecx=M32(ebp,20);
eax=(ebp-0xc44u);
esi=(ebp-0x403u);
M32(ebp-0xc4cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2514bc0:;
M32(ebp-0xc50u,0)=0x8u;

L2514bd0:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0xc50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514bd0;}
L2514c41:;
{u32 t=(ebp-0xc4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514bc0;}
L2514c4e:;
{u32 t=M32(ebp-0xc60u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x404u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc64u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x2514c6b)g_esp=esp;eax=f_25160c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1864u;
esp=esp-0x1864u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1864u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x1860u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x1840u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xffffffe0u;
M32(ebp-0x1858u,0)=esi;
M32(ebp-0x1854u,0)=ecx;
M32(ebp-0x185cu,0)=eax;
M32(ebp-0x1850u,0)=0x41u;

L2514cf0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x184cu,0)=0x8u;

L2514d00:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x1854u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1858u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x1854u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1858u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x1854u,0);
eax=eax*esi;
esi=M32(ebp-0x1858u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x1845u,0)=(u8)eax;
eax=M32(ebp-0x1854u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x184cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1845u,0));
if((fa!=fb)){goto L2514d00;}
L2514da4:;
edi=edi+M32(ebp-0x185cu,0);
{u32 t=(ebp-0x1850u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514cf0;}
L2514db7:;
ecx=M32(ebp,20);
eax=(ebp-0x1844u);
esi=(ebp-0x803u);
M32(ebp-0x184cu,0)=0x40u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2514de0:;
M32(ebp-0x1850u,0)=0x8u;

L2514df0:;
edx=M16(eax,64);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,66);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,68);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,70);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x1850u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514df0;}
L2514e61:;
{u32 t=(ebp-0x184cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2514de0;}
L2514e6e:;
{u32 t=M32(ebp-0x1860u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x804u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1864u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x2514e8b)g_esp=esp;eax=f_2516170(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2514ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2514ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x38u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffffcu;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x40u,0)=0x5u;

L2514ef0:;
edx=M8(edi,1);
ebx=(ebx+8);
ecx=M8(edi,0);
eax=esi;
ecx=ecx*M32(ebp-0x44u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xcu,0)=(u16)eax;
eax=M32(ebp-0x44u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=M32(ebp-0x44u,0);
eax=eax*esi;
esi=M32(ebp-0x48u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
edi=edi+M32(ebp-0x4cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x8u,0)=(u16)eax;
eax=M32(ebp-0x44u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2514ef0;}
L2514f6e:;
eax=M32(ebp,20);
esi=(ebp-0x12u);
M32(ebp-0x40u,0)=0x4u;
edi=M8(eax*2+0x28d80f1u,0);
ebx=M8(eax*2+0x28d80f0u,0);
eax=(ebp-0x32u);

L2514f90:;
edx=M16(eax-0xau,0);
eax=(eax+8);
ecx=M16(eax-0xau,0);
esi=(esi+4);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x10u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xeu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xcu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
if((fa!=fb)){goto L2514f90;}
L2515000:;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2515014)g_esp=esp;eax=f_2516220(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x68u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffffcu;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x70u,0)=0x9u;
L2515084:;
edx=M8(edi,1);
ebx=(ebx+8);
ecx=M8(edi,0);
eax=esi;
ecx=ecx*M32(ebp-0x74u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x78u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xcu,0)=(u16)eax;
eax=M32(ebp-0x74u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x78u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=M32(ebp-0x74u,0);
eax=eax*esi;
esi=M32(ebp-0x78u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
edi=edi+M32(ebp-0x7cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x8u,0)=(u16)eax;
eax=M32(ebp-0x74u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x70u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2515084;}
L2515102:;
eax=M32(ebp,20);
esi=(ebp-0x22u);
M32(ebp-0x70u,0)=0x8u;
edi=M8(eax*2+0x28d80f1u,0);
ebx=M8(eax*2+0x28d80f0u,0);
eax=(ebp-0x62u);
L2515122:;
edx=M16(eax-0xau,0);
eax=(eax+8);
ecx=M16(eax-0xau,0);
esi=(esi+4);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x10u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xeu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0xcu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x70u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
if((fa!=fb)){goto L2515122;}
L2515192:;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x25151a9)g_esp=esp;eax=f_25162c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25151c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25151c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18a4u;
esp=esp-0x18a4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x18a4u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x18a0u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x1880u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xffffffc0u;
M32(ebp-0x1898u,0)=esi;
M32(ebp-0x1894u,0)=ecx;
M32(ebp-0x189cu,0)=eax;
M32(ebp-0x1890u,0)=0x21u;

L2515230:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x188cu,0)=0x10u;

L2515240:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x1894u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1898u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x1894u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1898u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x1894u,0);
eax=eax*esi;
esi=M32(ebp-0x1898u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x1885u,0)=(u8)eax;
eax=M32(ebp-0x1894u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x188cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1885u,0));
if((fa!=fb)){goto L2515240;}
L25152e4:;
edi=edi+M32(ebp-0x189cu,0);
{u32 t=(ebp-0x1890u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515230;}
L25152f7:;
ecx=M32(ebp,20);
eax=(ebp-0x1884u);
esi=(ebp-0x803u);
M32(ebp-0x188cu,0)=0x20u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2515320:;
M32(ebp-0x1890u,0)=0x10u;

L2515330:;
edx=M16(eax,128);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,130);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,132);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,134);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x1890u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515330;}
L25153ad:;
{u32 t=(ebp-0x188cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515320;}
L25153ba:;
{u32 t=M32(ebp-0x18a0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x804u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18a4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x25153d7)g_esp=esp;eax=f_2516360(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25153f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25153f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x30a4u;
esp=esp-0x30a4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x30a4u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x30a0u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x3080u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xffffffc0u;
M32(ebp-0x3098u,0)=esi;
M32(ebp-0x3094u,0)=ecx;
M32(ebp-0x309cu,0)=eax;
M32(ebp-0x3090u,0)=0x41u;

L2515460:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x308cu,0)=0x10u;

L2515470:;
edx=M8(edi,1);
ecx=(u8)eax;
eax=esi;
ecx=ecx*M32(ebp-0x3094u,0);
esi=M8(edi,2);
eax=eax*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x3098u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=M32(ebp-0x3094u,0);
eax=eax*edx;
edx=M8(edi,3);
edi=edi+0x4u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x3098u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x3094u,0);
eax=eax*esi;
esi=M32(ebp-0x3098u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)eax;
M8(ebp-0x3085u,0)=(u8)eax;
eax=M32(ebp-0x3094u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
ebx=ebx+0x8u;
{u32 t=(ebp-0x308cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3085u,0));
if((fa!=fb)){goto L2515470;}
L2515514:;
edi=edi+M32(ebp-0x309cu,0);
{u32 t=(ebp-0x3090u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515460;}
L2515527:;
ecx=M32(ebp,20);
eax=(ebp-0x3084u);
esi=(ebp-0x1003u);
M32(ebp-0x308cu,0)=0x40u;
edi=M8(ecx*2+0x28d80f1u,0);
ebx=M8(ecx*2+0x28d80f0u,0);
L2515550:;
M32(ebp-0x3090u,0)=0x10u;

L2515560:;
edx=M16(eax,128);
ecx=M16(eax,0);
ecx=ecx*ebx;
edx=edx*edi;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,2);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x1u,0)=(u8)ecx;
ecx=M16(eax,130);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,4);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M16(eax,132);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax,6);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=M16(eax,134);
eax=eax+0x8u;
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,2)=(u8)ecx;
esi=esi+0x4u;
{u32 t=(ebp-0x3090u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515560;}
L25155dd:;
{u32 t=(ebp-0x308cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2515550;}
L25155ea:;
{u32 t=M32(ebp-0x30a0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1004u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30a4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x2515607)g_esp=esp;eax=f_2516410(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1acu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1acu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x1a8u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x190u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff8u;
M32(ebp-0x1a0u,0)=esi;
M32(ebp-0x198u,0)=ecx;
M32(ebp-0x1a4u,0)=eax;
M32(ebp-0x19cu,0)=0x11u;
L2515686:;
edx=M8(edi,1);
ebx=(ebx+16);
ecx=M8(edi,0);
eax=edx;
ecx=ecx*M32(ebp-0x198u,0);
eax=eax*esi;
edx=edx*M32(ebp-0x198u,0);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,2);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x14u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0x198u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,3);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x12u,0)=(u16)eax;
eax=edx;
eax=eax*esi;
edx=edx*M32(ebp-0x198u,0);
eax=eax+ecx;
ecx=M8(edi,4);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x10u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0x198u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,5);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xeu,0)=(u16)eax;
eax=esi;
esi=M8(edi,6);
eax=eax*edx;
eax=eax+ecx;
ecx=M32(ebp-0x1a0u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xcu,0)=(u16)eax;
eax=M32(ebp-0x198u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x1a0u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=M32(ebp-0x198u,0);
eax=eax*esi;
esi=M32(ebp-0x1a0u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
edi=edi+M32(ebp-0x1a4u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x8u,0)=(u16)eax;
eax=M32(ebp-0x198u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x19cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2515686;}
L2515793:;
eax=M32(ebp,20);
esi=(ebp-0x82u);
M32(ebp-0x19cu,0)=0x10u;
edi=M8(eax*2+0x28d80f1u,0);
ebx=M8(eax*2+0x28d80f0u,0);
eax=(ebp-0x182u);

L25157c0:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
ecx=M16(eax-0x12u,0);
esi=(esi+8);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x19cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
if((fa!=fb)){goto L25157c0;}
L251589b:;
{u32 t=M32(ebp-0x1a8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x84u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1acu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x25158b8)g_esp=esp;eax=f_25164c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25158d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25158d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0x70u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff8u;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x84u,0)=eax;
M32(ebp-0x7cu,0)=0x5u;

L2515930:;
edx=M8(edi,1);
ebx=(ebx+16);
ecx=M8(edi,0);
eax=edx;
ecx=ecx*M32(ebp-0x78u,0);
eax=eax*esi;
edx=edx*M32(ebp-0x78u,0);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,2);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x14u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0x78u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,3);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x12u,0)=(u16)eax;
eax=edx;
eax=eax*esi;
edx=edx*M32(ebp-0x78u,0);
eax=eax+ecx;
ecx=M8(edi,4);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x10u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0x78u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,5);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xeu,0)=(u16)eax;
eax=esi;
esi=M8(edi,6);
eax=eax*edx;
eax=eax+ecx;
ecx=M32(ebp-0x80u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xcu,0)=(u16)eax;
eax=M32(ebp-0x78u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x80u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=M32(ebp-0x78u,0);
eax=eax*esi;
esi=M32(ebp-0x80u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
edi=edi+M32(ebp-0x84u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x8u,0)=(u16)eax;
eax=M32(ebp-0x78u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x7cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2515930;}
L2515a19:;
eax=M32(ebp,20);
esi=(ebp-0x22u);
M32(ebp-0x7cu,0)=0x4u;
edi=M8(eax*2+0x28d80f1u,0);
ebx=M8(eax*2+0x28d80f0u,0);
eax=(ebp-0x62u);

L2515a40:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
ecx=M16(eax-0x12u,0);
esi=(esi+8);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x7cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
if((fa!=fb)){goto L2515a40;}
L2515b18:;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x2515b32)g_esp=esp;eax=f_25165d0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xecu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0xecu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0xe8u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M8(eax*2+0x28d80f1u,0);
ebx=(ebp-0xd0u);
ecx=M8(eax*2+0x28d80f0u,0);
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0xfffffff8u;
M32(ebp-0xe0u,0)=esi;
M32(ebp-0xd8u,0)=ecx;
M32(ebp-0xe4u,0)=eax;
M32(ebp-0xdcu,0)=0x9u;
L2515bb6:;
edx=M8(edi,1);
ebx=(ebx+16);
ecx=M8(edi,0);
eax=edx;
ecx=ecx*M32(ebp-0xd8u,0);
eax=eax*esi;
edx=edx*M32(ebp-0xd8u,0);
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,2);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x14u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0xd8u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,3);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x12u,0)=(u16)eax;
eax=edx;
eax=eax*esi;
edx=edx*M32(ebp-0xd8u,0);
eax=eax+ecx;
ecx=M8(edi,4);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x40u;
M16(ebx-0x10u,0)=(u16)eax;
eax=ecx;
ecx=ecx*M32(ebp-0xd8u,0);
eax=eax*esi;
ecx=ecx+0x40u;
eax=eax+edx;
edx=M8(edi,5);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xeu,0)=(u16)eax;
eax=esi;
esi=M8(edi,6);
eax=eax*edx;
eax=eax+ecx;
ecx=M32(ebp-0xe0u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xcu,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
eax=eax*edx;
edx=M8(edi,7);
edi=edi+0x8u;
ecx=ecx*esi;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0xe0u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
eax=eax*esi;
esi=M32(ebp-0xe0u,0);
ecx=ecx*edx;
ecx=ecx+0x40u;
eax=eax+ecx;
ecx=M8(edi,0);
edi=edi+M32(ebp-0xe4u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebx-0x8u,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
eax=eax*edx;
ecx=ecx*esi;
eax=eax+0x40u;
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xdcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx-0x6u,0)=(u16)eax;
if((fa!=fb)){goto L2515bb6;}
L2515cc3:;
eax=M32(ebp,20);
esi=(ebp-0x42u);
M32(ebp-0xdcu,0)=0x8u;
edi=M8(eax*2+0x28d80f1u,0);
ebx=M8(eax*2+0x28d80f0u,0);
eax=(ebp-0xc2u);

L2515cf0:;
edx=M16(eax-0x12u,0);
eax=(eax+16);
ecx=M16(eax-0x12u,0);
esi=(esi+8);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x20u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0xau,0)=(u8)ecx;
ecx=M16(eax-0x10u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1eu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x9u,0)=(u8)ecx;
ecx=M16(eax-0xeu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x8u,0)=(u8)ecx;
ecx=M16(eax-0xcu,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x1au,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x7u,0)=(u8)ecx;
ecx=M16(eax-0xau,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x18u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x6u,0)=(u8)ecx;
ecx=M16(eax-0x8u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x16u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x5u,0)=(u8)ecx;
ecx=M16(eax-0x6u,0);
ecx=ecx*edi;
edx=edx*ebx;
edx=edx+0x40u;
ecx=ecx+edx;
edx=M16(eax-0x14u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi-0x4u,0)=(u8)ecx;
ecx=M16(eax-0x4u,0);
ecx=ecx*edi;
edx=edx*ebx;
ecx=ecx+0x40u;
ecx=ecx+edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0xdcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)ecx;
if((fa!=fb)){goto L2515cf0;}
L2515dcb:;
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x44u);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x2515de5)g_esp=esp;eax=f_25166d0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x10u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2515e20:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2515e30:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2515e30;}
L2515e74:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2515e20;}
L2515e8b:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2515e9d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x20u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2515ed0:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2515ee0:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2515ee0;}
L2515f24:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2515ed0;}
L2515f3b:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2515f4d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2515f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2515f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x8u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2515f80:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2515f90:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2515f90;}
L2515fd4:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2515f80;}
L2515feb:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2515ffd)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2516010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x10u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2516030:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2516040:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2516040;}
L2516084:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2516030;}
L251609b:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25160ad)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25160c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25160c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x20u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L25160e0:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L25160f0:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25160f0;}
L2516134:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L25160e0;}
L251614b:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x251615d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2516170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x40u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2516190:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L25161a0:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25161a0;}
L25161e4:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2516190;}
L25161fb:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x251620d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2516220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;
edi=edi+0x2u;
M32(eax,0)=ecx;
ebx=ebx+0x2u;
M32(ebp,16)=0x4u;
L2516242:;
eax=M8(edi-0x2u,0);
edx=M8(ebx-0x2u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi-0x1u,0);
edx=M8(ebx-0x1u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi,0);
edx=M8(ebx,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi,1);
edx=M8(ebx,1);
ebx=ebx+M32(ebp,12);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edi=edi+M32(ebp,20);
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,0)=esi;
if((fa!=fb)){goto L2516242;}
L25162a4:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25162b3)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25162c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25162c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;
edi=edi+0x2u;
M32(eax,0)=ecx;
ebx=ebx+0x2u;
M32(ebp,16)=0x8u;
L25162e2:;
eax=M8(edi-0x2u,0);
edx=M8(ebx-0x2u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi-0x1u,0);
edx=M8(ebx-0x1u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi,0);
edx=M8(ebx,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(eax,0)=esi;
eax=M8(edi,1);
edx=M8(ebx,1);
ebx=ebx+M32(ebp,12);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edi=edi+M32(ebp,20);
edx=edx*edx;
esi=esi+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,0)=esi;
if((fa!=fb)){goto L25162e2;}
L2516344:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2516353)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2516360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x20u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2516380:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2516390:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2516390;}
L25163d4:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2516380;}
L25163eb:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25163fd)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2516410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x8u,0)=0x40u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=ebx;
esi=0;

L2516430:;
edx=M32(ebp,8);
edi=0;
edx=edx-ecx;
M32(ebp-0x4u,0)=edi;
eax=ecx;
M32(ebp-0xcu,0)=edx;

L2516440:;
edx=M8(edx+eax,0);
eax=(eax+2);
ecx=M8(eax-0x2u,0);
edx=edx-ecx;
ecx=M32(ebp,24);
ebx=ebx+edx;
edx=edx*edx;
esi=esi+edx;
M32(ecx,0)=esi;
ecx=M32(ebp,8);
edx=M8(edi+ecx,1);
edi=edi+0x2u;
ecx=M8(eax-0x1u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx*edx;
M32(ebp-0x4u,0)=ecx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edx,0)=esi;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2516440;}
L2516484:;
eax=M32(ebp,12);
ebx=ebx+ecx;
ecx=M32(ebp,16);
ecx=ecx+M32(ebp,20);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L2516430;}
L251649b:;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25164ad)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25164c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25164c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=0;
ebx=ebx+0x2u;
M32(ebp,16)=0x10u;
eax=eax+0x2u;
M32(ebp,24)=eax;
M32(edi,0)=ecx;
L25164e5:;
edx=M8(eax-0x2u,0);
eax=M8(ebx-0x2u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax-0x1u,0);
eax=M8(ebx-0x1u,0);
edx=edx-eax;
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edi,0)=esi;
eax=M8(ebx,0);
edx=M8(edx,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,1);
eax=M8(ebx,1);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,2);
eax=M8(ebx,2);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,3);
eax=M8(ebx,3);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,4);
eax=M8(ebx,4);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,5);
eax=M8(ebx,5);
ebx=ebx+M32(ebp,20);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
eax=eax+M32(ebp,12);
edx=edx*edx;
M32(ebp,24)=eax;
esi=esi+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,0)=esi;
if((fa!=fb)){goto L25164e5;}
L25165a6:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25165b8)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25165d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25165d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=0;
ebx=ebx+0x2u;
M32(ebp,16)=0x4u;
eax=eax+0x2u;
M32(ebp,24)=eax;
M32(edi,0)=ecx;
L25165f5:;
edx=M8(eax-0x2u,0);
eax=M8(ebx-0x2u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax-0x1u,0);
eax=M8(ebx-0x1u,0);
edx=edx-eax;
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edi,0)=esi;
eax=M8(ebx,0);
edx=M8(edx,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,1);
eax=M8(ebx,1);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,2);
eax=M8(ebx,2);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,3);
eax=M8(ebx,3);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,4);
eax=M8(ebx,4);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,5);
eax=M8(ebx,5);
ebx=ebx+M32(ebp,20);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
eax=eax+M32(ebp,12);
edx=edx*edx;
M32(ebp,24)=eax;
esi=esi+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,0)=esi;
if((fa!=fb)){goto L25165f5;}
L25166b6:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25166c5)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25166d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25166d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=0;
ebx=ebx+0x2u;
M32(ebp,16)=0x8u;
eax=eax+0x2u;
M32(ebp,24)=eax;
M32(edi,0)=ecx;
L25166f5:;
edx=M8(eax-0x2u,0);
eax=M8(ebx-0x2u,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax-0x1u,0);
eax=M8(ebx-0x1u,0);
edx=edx-eax;
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
edx=M32(ebp,24);
M32(edi,0)=esi;
eax=M8(ebx,0);
edx=M8(edx,0);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,1);
eax=M8(ebx,1);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,2);
eax=M8(ebx,2);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,3);
eax=M8(ebx,3);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,4);
eax=M8(ebx,4);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=edx*edx;
esi=esi+edx;
M32(edi,0)=esi;
edx=M8(eax,5);
eax=M8(ebx,5);
ebx=ebx+M32(ebp,20);
edx=edx-eax;
eax=M32(ebp,24);
ecx=ecx+edx;
eax=eax+M32(ebp,12);
edx=edx*edx;
M32(ebp,24)=eax;
esi=esi+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,0)=esi;
if((fa!=fb)){goto L25166f5;}
L25167b6:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25167c5)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25167d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L25167d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2516854;}
L25167e0:;
eax=M32(ebp,20);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25168f2;}
L25167ee:;
edi=M32(ebp,24);
ecx=M32(ebp,12);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=esi;
L2516800:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2516836;}
L2516804:;
eax=ecx;
esi=esi-ecx;
edi=edi-ecx;
ecx=(edx-0x1u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2516811:;
x1=MV(eax,0);
eax=(eax+16);
x0=MV(edi+eax-0x10u,0);
x1=S_pavgb(x1,x0);
MV(esi+eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2516811;}
L251682a:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
esi=M32(ebp,16);
eax=M32(ebp-0xcu,0);
L2516836:;
edi=edi+M32(ebp,28);
esi=esi+edx;
ecx=ecx+edx;
M32(ebp,16)=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L2516800;}
L251684e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2516854:;
eax=edx;
eax=eax*M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25168f2;}
L2516862:;
esi=M32(ebp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp,24);
edi=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);

L2516880:;
x4=MV(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L251688f;}
L2516887:;
x3=MV(ecx,0);
ecx=ecx+0x10u;
goto L25168d4;
L251688f:;
eax=(ecx+esi*2);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25168c9;}
L251689d:;
x1=v_d(M32(ecx+esi,0));
eax=(ecx+esi*2);
x2=v_d(M32(esi+eax,0));
eax=M32(ebp-0xcu,0);
x3=v_d(M32(ecx,0));
ecx=(ecx+esi*4);
x1=S_punpckldq(x1,x2);
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
goto L25168d4;
L25168c9:;
x3=v_q(M64(ecx,0));
x3=v_sethi(x3,M64(ecx+esi,0));
ecx=M32(ebp-0xcu,0);
L25168d4:;
edx=M32(ebp-0x8u,0);
x4=S_pavgb(x4,x3);
edi=edi+0x10u;
MV(edx,0)=x4;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L2516880;}
L25168f2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2516900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi-0x3u;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if(((i32)fa<=(i32)fb)){goto L25169fb;}
L2516918:;
edx=M32(ebp,36);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
L2516920:;
ecx=M32(ebp,28);
ebx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25169e3;}
L2516930:;
edx=ecx;
edi=ecx;
edx=edx&0xfu;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,24);
esi=M8(edi,7);
eax=(u32)(i32)(i16)M16(edx,14);
ecx=M8(edi,6);
esi=esi*eax;
eax=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,10);
esi=esi+ecx;
ecx=M8(edi,5);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,8);
esi=esi+ecx;
ecx=M8(edi,4);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,6);
esi=esi+ecx;
ecx=M8(edi,3);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,4);
esi=esi+ecx;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,1);
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*eax;
eax=M8(edi,0);
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edx,0);
eax=eax*ecx;
esi=esi+0x40u;
eax=(esi+eax);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L25169bb;}
L25169b4:;
eax=0xffu;
goto L25169c2;
L25169bb:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L25169c2:;
ecx=M32(ebp,16);
edx=M32(ebp,36);
esi=M32(ebp,8);
M8(ebx+ecx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp,32);
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2516930;}
L25169e0:;
eax=M32(ebp,16);
L25169e3:;
esi=esi+M32(ebp,12);
eax=eax+M32(ebp,20);
{u32 t=(ebp+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=esi;
M32(ebp,16)=eax;
if((fa!=fb)){goto L2516920;}
L25169f9:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L25169fb:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2516a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2516a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(esi*4);
eax=eax-esi;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if(((i32)fa<=(i32)fb)){goto L2516b4f;}
L2516a27:;
edx=M32(ebp,40);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;

L2516a30:;
eax=M32(ebp,28);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2516b3c;}
L2516a3e:;
ebx=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
L2516a44:;
edi=eax;
edx=M32(ebp,24);
eax=eax&0xfu;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=(edi+7);
eax=eax*esi;
esi=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,14);
esi=esi*eax;
eax=(edi+6);
eax=eax*M32(ebp,12);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*eax;
eax=(edi+5);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,10);
ecx=ecx*eax;
eax=(edi+4);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,8);
ecx=ecx*eax;
eax=(edi+3);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,6);
ecx=ecx*eax;
eax=(edi+2);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*eax;
eax=(edi+1);
eax=eax*M32(ebp,12);
edi=edi*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*eax;
eax=M32(ebp,8);
esi=esi+ecx;
ecx=M8(edi+eax,0);
eax=(u32)(i32)(i16)M16(edx,0);
esi=esi+0x40u;
eax=eax*ecx;
eax=(esi+eax);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2516b14;}
L2516b0d:;
eax=0xffu;
goto L2516b1b;
L2516b14:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L2516b1b:;
ecx=M32(ebp,8);
esi=M32(ebp,12);
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp,32);
ebx=ebx+M32(ebp,20);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L2516a44;}
L2516b39:;
edx=M32(ebp,40);
L2516b3c:;
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L2516a30;}
L2516b4d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2516b4f:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2516b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2516b60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x1020u;
esp=esp-0x1020u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,16);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1014u,0)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x1010u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
SG(esi);SG(edi);CP(0x2516bbe)g_esp=esp;eax=f_2516e70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1010u);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1014u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x2516be5)g_esp=esp;eax=f_2516f80(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x58u;
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2516c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi+0xfffffffdu;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if(((i32)fa<=(i32)fb)){goto L2516d04;}
L2516c18:;
eax=M32(ebp,44);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
L2516c20:;
ecx=M32(ebp,28);
ebx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2516cec;}
L2516c30:;
edx=ecx;
edi=ecx;
edx=edx&0xfu;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,24);
esi=M8(edi,7);
eax=(u32)(i32)(i16)M16(edx,14);
ecx=M8(edi,6);
esi=esi*eax;
eax=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,10);
esi=esi+ecx;
ecx=M8(edi,5);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,8);
esi=esi+ecx;
ecx=M8(edi,4);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,6);
esi=esi+ecx;
ecx=M8(edi,3);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,4);
esi=esi+ecx;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,1);
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*eax;
eax=M8(edi,0);
esi=esi+ecx;
ecx=(u32)(i32)(i16)M16(edx,0);
eax=eax*ecx;
esi=esi+0x40u;
eax=(esi+eax);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2516cbb;}
L2516cb4:;
eax=0xffu;
goto L2516cc2;
L2516cbb:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L2516cc2:;
edx=M32(ebp,16);
esi=M32(ebp,8);
eax=(u8)eax;
ecx=M8(ebx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp,32);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx+edx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp,44);
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2516c30;}
L2516cec:;
esi=esi+M32(ebp,12);
edx=edx+M32(ebp,20);
{u32 t=(ebp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=esi;
M32(ebp,16)=edx;
if((fa!=fb)){goto L2516c20;}
L2516d02:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2516d04:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2516d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(esi+esi*2);
ecx=ecx-eax;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if(((i32)fa<=(i32)fb)){goto L2516e69;}
L2516d2f:;
edx=M32(ebp,48);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
ebx=ebx-ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp,16)=ebx;

L2516d40:;
eax=M32(ebp,36);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2516e59;}
L2516d4e:;
ebx=ebx+ecx;
M32(ebp-0x8u,0)=edx;
L2516d53:;
edi=eax;
edx=M32(ebp,24);
eax=eax&0xfu;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=(edi+7);
eax=eax*esi;
esi=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,14);
esi=esi*eax;
eax=(edi+6);
eax=eax*M32(ebp,12);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*eax;
eax=(edi+5);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,10);
ecx=ecx*eax;
eax=(edi+4);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,8);
ecx=ecx*eax;
eax=(edi+3);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,6);
ecx=ecx*eax;
eax=(edi+2);
eax=eax*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*eax;
eax=(edi+1);
eax=eax*M32(ebp,12);
edi=edi*M32(ebp,12);
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=M8(eax+ecx,0);
eax=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*eax;
eax=M32(ebp,8);
esi=esi+ecx;
ecx=M8(edi+eax,0);
eax=(u32)(i32)(i16)M16(edx,0);
esi=esi+0x40u;
eax=eax*ecx;
eax=(esi+eax);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2516e23;}
L2516e1c:;
eax=0xffu;
goto L2516e2a;
L2516e23:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L2516e2a:;
ecx=M8(ebx,0);
esi=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u8)eax;
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp,40);
ebx=ebx+M32(ebp,20);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L2516d53;}
L2516e53:;
edx=M32(ebp,48);
ebx=M32(ebp,16);
L2516e59:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L2516d40;}
L2516e67:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2516e69:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2516e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x21ccu;
esp=esp-0x21ccu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,48);
M32(ebp-0x21ccu,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x21c8u,0)=eax;
ecx=M32(ebp,12);
eax=(ebx-0x1u);
eax=eax*M32(ebp,40);
edx=M32(ebp,8);
eax=eax+M32(ebp,36);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x21c4u);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x21c8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*2);
esp-=4;M32(esp,0)=ecx;
edx=edx-eax;
esp-=4;M32(esp,0)=edx;
CP(0x2516ed8)g_esp=esp;eax=f_2516900(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2104u);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x21c8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x21ccu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x2516eff)g_esp=esp;eax=f_2516a00(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x48u;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2516f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2516f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2516f43)g_esp=esp;eax=f_2516900(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2516f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2516f73)g_esp=esp;eax=f_2516a00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2516f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2516f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L251718c;}
L2516f8f:;
edx=M32(ebp,44);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);

L2516fa0:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2517171;}
L2516faa:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L251713b;}
L2516fb3:;
eax=(ebx-0x1u);
esi=(edi-0x1u);
eax=eax+edx;
esi=esi+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2516fc9;}
L2516fc1:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2517138;}
L2516fc9:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2516fd7;}
L2516fd2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2516fd7:;
x3=MV(0x3994ac0u,0);
esi=edx;
esi=esi-eax;
edx=ebx;
eax=0x1u;
edx=edx-edi;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,44);
x4=v_d(eax);
eax=edi;
edi=M32(ebp-0x4u,0);

L2517000:;
x1=v_d(M32(eax,0));
eax=(eax+16);
x2=v_d(M32(edi+eax-0x10u,0));
x0=(V){0,0,0,0};
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x2=v_d(M32(ebx+ecx,4));
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(eax-0xcu,0));
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x2=v_d(M32(ebx+ecx,8));
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0xcu,0)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(eax-0x8u,0));
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x2=v_d(M32(ebx+ecx,12));
ecx=ecx+0x10u;
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x8u,0)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(eax-0x4u,0));
x2=S_punpcklbw(x2,x0);
x2=S_punpcklwd(x2,x0);
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_paddd(x2,x1);
x2=S_paddd(x2,x3);
x2=S_psrad(x2,v_lo64(x4));
x0=S_pshuflw(x0,x2,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x4u,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517000;}
L2517135:;
edi=M32(ebp,16);
L2517138:;
eax=M32(ebp,48);
L251713b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2517171;}
L251713f:;
esi=edx;
eax=(ecx+edi);
ebx=ebx-edi;
esi=esi-ecx;

L2517150:;
ecx=M8(eax,0);
eax=(eax+1);
edx=M8(eax+ebx-0x1u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2517150;}
L2517168:;
edx=M32(ebp,44);
ebx=M32(ebp,8);
eax=M32(ebp,48);
L2517171:;
ebx=ebx+M32(ebp,12);
edi=edi+M32(ebp,20);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,8)=ebx;
M32(ebp,16)=edi;
M32(ebp,48)=eax;
if((fa!=fb)){goto L2516fa0;}
L2517189:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L251718c:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2517190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25171bd;}
L251719b:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
L25171a3:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x25171ad)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+M32(ebp,12);
{u32 a=esi;u32 r=a-1;esi=r;}
edi=edi+M32(ebp,20);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L25171a3;}
L25171bb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L25171bd:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25171c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25171c0:;
SG(esi);SG(edi);g_esp=esp;eax=f_2516e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_25171d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L25171d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,48);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp,28)=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(esi,14));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,12));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,2));
{u16 b=M16(esi,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517280;}
L2517203:;
eax=M32(ebp,12);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517247;}
L251720b:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);
L2517220:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x251722d)g_esp=esp;eax=f_41d466(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2517220;}
L2517242:;
eax=M32(ebp,12);
goto L251724a;
L2517247:;
ebx=M32(ebp,8);
L251724a:;
{u32 a=M32(ebp,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517263;}
L2517250:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x251725b)g_esp=esp;eax=f_41d293(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517263:;
{u32 a=M32(ebp,28),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517347;}
L251726d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2517278)g_esp=esp;eax=f_41d11b(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517280:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,10));
{u16 b=M16(esi,4),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
eax=M32(ebp,12);
if(((i16)fr==0)){goto L25172d1;}
L251728d:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517247;}
L2517292:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);
L25172a7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x25172b4)g_esp=esp;eax=f_41d466(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25172a7;}
L25172c9:;
eax=M32(ebp,12);
goto L251724a;
L25172d1:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517317;}
L25172d6:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);

L25172f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x25172fd)g_esp=esp;eax=f_41dd2d(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25172f0;}
L2517312:;
eax=M32(ebp,12);
goto L251731a;
L2517317:;
ebx=M32(ebp,8);
L251731a:;
{u32 a=M32(ebp,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517333;}
L2517320:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x251732b)g_esp=esp;eax=f_41dca7(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517333:;
{u32 a=M32(ebp,28),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517347;}
L2517339:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2517344)g_esp=esp;eax=f_41dc1b(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
L2517347:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2517350:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x11e8u;
esp=esp-0x11e8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,8);
edx=M32(ebx,24);
M32(ebp-0x11dcu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x11d8u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x11e8u,0)=eax;
eax=M32(ebx,28);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x11d4u,0)=eax;
esi=M32(ebx,36);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edx,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(ecx+edx,2));
{u16 b=M16(ecx+edx,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
eax=M32(ebx,48);
edi=M32(ebx,40);
M32(ebp-0x11e4u,0)=edx;
M32(ebp-0x11e0u,0)=esi;
if(((i16)fr==0)){goto L251740a;}
L25173cd:;
ecx=M32(ebp-0x11dcu,0);
eax=eax+0x7u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x11d0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x11d8u,0);
esp-=4;M32(esp,0)=eax;
eax=(eax+eax*2);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
CP(0x2517402)g_esp=esp;eax=f_2517690(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x1110u);
goto L251743c;
L251740a:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1050u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x11d8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11dcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2517436)g_esp=esp;eax=f_2517690(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x1050u);
L251743c:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x11e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11e4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11e8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x2517467)g_esp=esp;eax=f_2517480(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x58u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2517480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,48);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp,36)=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(esi,14));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,12));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,2));
{u16 b=M16(esi,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517559;}
L25174b6:;
eax=(edi+edi*2);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L251750f;}
L25174be:;
edx=M32(ebp,8);
ecx=edx;
ecx=ecx-eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
M32(ebp,24)=ecx;
edx=edx+eax;
M32(ebp,36)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
L25174e0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x25174ef)g_esp=esp;eax=f_41c886(0,0);esp+=4;
ecx=M32(ebp,24);
esp=esp+0x18u;
ecx=ecx+0x10u;
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=ecx;
if((fa!=fb)){goto L25174e0;}
L2517504:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,48);
edx=M32(ebp,20);
goto L2517515;
L251750f:;
ebx=M32(ebp,16);
eax=M32(ebp,8);
L2517515:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517535;}
L251751b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+edi*2);
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x251752b)g_esp=esp;eax=f_41c6cb(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517535:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L251767d;}
L251753f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+edi*2);
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x251754f)g_esp=esp;eax=f_41c56b(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517559:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,10));
{u16 b=M16(esi,4),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517600;}
L2517567:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25175b6;}
L251756c:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=M32(ebp,16);
M32(ebp,36)=ebx;
ebx=M32(ebp,8);
M32(ebp,24)=eax;
L2517587:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+edi*2);
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517599)g_esp=esp;eax=f_41c886(0,0);esp+=4;
eax=M32(ebp,24);
esp=esp+0x18u;
ecx=M32(ebp,48);
eax=eax+0x10u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L2517587;}
L25175b4:;
goto L25175bc;
L25175b6:;
eax=M32(ebp,16);
ebx=M32(ebp,8);
L25175bc:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25175dc;}
L25175c2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(edi+edi*2);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x25175d2)g_esp=esp;eax=f_41c6cb(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25175dc:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L251767d;}
L25175e6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(edi+edi*2);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x25175f6)g_esp=esp;eax=f_41c56b(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517600:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517648;}
L2517605:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=M32(ebp,8);
M32(ebp,36)=ebx;
ebx=M32(ebp,16);
M32(ebp,24)=eax;
L2517620:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x251762b)g_esp=esp;eax=f_41d9d3(0,0);esp+=4;
eax=M32(ebp,24);
esp=esp+0x18u;
ecx=M32(ebp,48);
eax=eax+0x10u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L2517620;}
L2517646:;
goto L251764e;
L2517648:;
ebx=M32(ebp,16);
eax=M32(ebp,8);
L251764e:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517669;}
L2517654:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x251765f)g_esp=esp;eax=f_41d951(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517669:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L251767d;}
L251766f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x251767a)g_esp=esp;eax=f_41d8c9(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
L251767d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2517690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,48);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp,28)=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(esi,14));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,12));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,2));
{u16 b=M16(esi,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517740;}
L25176c3:;
eax=M32(ebp,12);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517707;}
L25176cb:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);
L25176e0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x25176ed)g_esp=esp;eax=f_41ce62(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25176e0;}
L2517702:;
eax=M32(ebp,12);
goto L251770a;
L2517707:;
ebx=M32(ebp,8);
L251770a:;
{u32 a=M32(ebp,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517723;}
L2517710:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x251771b)g_esp=esp;eax=f_41cc97(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517723:;
{u32 a=M32(ebp,28),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517838;}
L251772d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2517738)g_esp=esp;eax=f_41cb27(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517740:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,10));
{u16 b=M16(esi,4),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
eax=M32(ebp,12);
if(((i16)fr==0)){goto L25177c7;}
L251774d:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L251778e;}
L2517752:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);
L2517767:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x2517774)g_esp=esp;eax=f_2588db0(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2517767;}
L2517789:;
eax=M32(ebp,12);
goto L2517791;
L251778e:;
ebx=M32(ebp,8);
L2517791:;
{u32 a=M32(ebp,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25177aa;}
L2517797:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x25177a2)g_esp=esp;eax=f_25893d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25177aa:;
{u32 a=M32(ebp,28),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517838;}
L25177b4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x25177bf)g_esp=esp;eax=f_25891d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25177c7:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517808;}
L25177cc:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,24)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
ebx=M32(ebp,8);
L25177e1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x25177ee)g_esp=esp;eax=f_41db7c(0,0);esp+=4;
ecx=M32(ebp,48);
esp=esp+0x18u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25177e1;}
L2517803:;
eax=M32(ebp,12);
goto L251780b;
L2517808:;
ebx=M32(ebp,8);
L251780b:;
{u32 a=M32(ebp,28),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517824;}
L2517811:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x251781c)g_esp=esp;eax=f_41dafe(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517824:;
{u32 a=M32(ebp,28),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517838;}
L251782a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2517835)g_esp=esp;eax=f_41da7a(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
L2517838:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

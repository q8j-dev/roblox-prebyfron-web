#include "web.h"
u32 f_19b35d0(u32,u32);
u32 f_19e53b0(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19efbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19efbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L19efc47;}
L19efbea:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efc47;}
L19efbf0:;
esi=M32(ebp,16);
{u32 a=M32(esi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efc47;}
L19efbf9:;
esi=M32(esi,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efc47;}
L19efc01:;
ecx=esi;
CP(0x19efc08)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(ebx);CP(0x19efc14)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,24);
esp=esp+0x4u;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efc42;}
L19efc26:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efc42;}
L19efc2c:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efc42;}
L19efc34:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19efc3f)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19efc42:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19efc47:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19efc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19efc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efd20;}
L19efc62:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19efd20;}
L19efc6c:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd20;}
L19efc79:;
edi=M32(eax,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efc8b;}
L19efc80:;
ecx=edi;
CP(0x19efc87)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L19efcbc;
L19efc8b:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd20;}
L19efc94:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd20;}
L19efca0:;
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd20;}
L19efca5:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(0x3990480u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19efd20;}
L19efcb7:;
ecx=S_tt(MD(ecx,16));
L19efcbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19efd20;}
L19efcc0:;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efd20;}
L19efcc5:;
eax=M32(ebp,8);
ebx=M32(ebp,12);
eax=M32(eax,8);
eax=eax-ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efd20;}
L19efcd7:;
eax=(ecx+esi);
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efd20;}
L19efce1:;
edx=M32(edi,20);
eax=(edi+20);
edx=edx+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19efd04;}
L19efced:;
eax=ebx;
edx=edx-ebx;
esi=ecx;
L19efcf3:;
eax=(eax+16);
x0=MV(edx+eax-0x10u,0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19efcf3;}
L19efd04:;
edx=M32(ebp,8);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
edx=M32(edx,24);
{u32 a=M32(edx,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19efd19;}
L19efd16:;
M32(edx,8)=eax;
L19efd19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19efd20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19efd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
L19efd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efd94;}
L19efd3c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efd94;}
L19efd42:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd94;}
L19efd4b:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd94;}
L19efd54:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efd94;}
L19efd5a:;
x0=v_q(M64(ecx,0));
x1=v_q(M64(eax,0));
x2=v_q(M64(eax,16));
eax=M32(ebp,12);
x0=S_cvtpd2ps(x0,x0);
M32(eax,12)=0x2u;
M32(eax,0)=x0[0];
x0=S_cvtpd2ps(x0,x1);
M32(eax,4)=x0[0];
x0=S_cvtpd2ps(x0,x2);
M32(eax,8)=x0[0];
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19efd94:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19efda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 zf=0;
L19efda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efdfd;}
L19efdac:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efdfd;}
L19efdb2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efdfd;}
L19efdbb:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
{u32 a=M32(ebp-0x10u,0);if(a){ecx=31-__builtin_clz(a);}zf=(a==0);}
if(zf){goto L19efdd9;}
L19efdd0:;
eax=0x1fu;
eax=eax-ecx;
goto L19efdde;
L19efdd9:;
eax=0x20u;
L19efdde:;
x0=v_d(eax);
eax=M32(ebp,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19efdfd:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19efe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 zf=0;
L19efe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efe65;}
L19efe1c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efe65;}
L19efe22:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efe65;}
L19efe2b:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
{u32 a=M32(ebp-0x10u,0);if(a){eax=__builtin_ctz(a);}zf=(a==0);}
ecx=0x20u;
if(!zf){ecx=eax;}
eax=M32(ebp,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19efe65:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19efe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19efe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L19efef9;}
L19efe7b:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efef9;}
L19efe81:;
ecx=M32(ebp,8);
eax=M32(ecx,24);
edi=M32(ecx,28);
esi=edi;
eax=M32(eax,4);
esi=esi-eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(eax,0);
eax=M32(edx,16);
eax=M8(eax+edx,101);
esi=esi-eax;
eax=M32(ebp,16);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(eax,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efecf;}
L19efeac:;
ecx=S_tt(MD(eax,0));
eax=(ecx-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19efef9;}
L19efeb7:;
eax=M32(ebp,12);
ecx=ecx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx+ecx;
x0=MV(edi+ecx*8,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19efecf:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efef9;}
L19efed4:;
eax=M32(eax,0);
{u8 a=M8(eax,20),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efef9;}
L19efedc:;
eax=M32(ebp,12);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
eax=(ecx-0x4u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19efef9:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19eff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19eff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eff63;}
L19eff09:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19eff63;}
L19eff0f:;
ecx=M32(ebp,16);
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eff3e;}
L19eff1a:;
ecx=M32(ecx,0);
CP(0x19eff21)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
L19eff29:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19eff3e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eff63;}
L19eff43:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
goto L19eff29;
L19eff63:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19eff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19eff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19effec;}
L19eff7c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19effec;}
L19eff82:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19effec;}
L19eff8b:;
x0=v_q(M64(eax,0));
eax=M32(ebp,24);
M64(ebp-0x8u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
x0=v_q(M64(eax,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
esi=0xfffffffeu;
edx=S_tt(v_g(x0));
ecx=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi&eax;
eax=M32(ebp,12);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19effec:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

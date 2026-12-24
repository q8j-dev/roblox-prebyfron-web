#include "web.h"
u32 f_1967cc0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d430(u32,u32);
u32 f_196d520(u32,u32);
u32 f_196d5a0(u32,u32);
u32 f_196e760(u32,u32);
u32 f_1975530(u32,u32);
u32 f_1975840(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977990(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19a9a00(u32,u32);
u32 f_19a9f30(u32,u32);
u32 f_19aa040(u32,u32);
u32 f_19aa440(u32,u32);
u32 f_19abf30(u32,u32);
u32 f_19ad960(u32,u32);
u32 f_19add40(u32,u32);
u32 f_19ae9d0(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19aec90(u32,u32);
u32 f_19af340(u32,u32);
u32 f_19b14a0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19b4590(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ec4f0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b28a9(u32,u32);
u32 f_26b3ca9(u32,u32);
u32 f_26b3f7e(u32,u32);
u32 f_26bb3f4(u32,u32);
u32 f_26be719(u32,u32);
u32 f_19a9a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x1u;
ecx=ecx|0xffffffffu;
M32(ebp-0x8u,0)=ecx;
eax=M32(edi,12);
eax=eax-M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9a9e;}
L19a9a25:;
esp-=4;M32(esp,0)=ebx;
ebx=(esi+15);

L19a9a30:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a9a49;}
L19a9a34:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L19a9a63;
L19a9a49:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a9a58;}
L19a9a51:;
ecx=M32(edi,12);
ecx=ecx+ebx;
goto L19a9a66;
L19a9a58:;
edx=esi;
ecx=edi;
CP(0x19a9a61)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L19a9a63:;
eax=M32(ebp-0x4u,0);
L19a9a66:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9a7d;}
L19a9a6c:;
edx=(ebp-0x28u);
SG(ebx);CP(0x19a9a74)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9aa6;}
L19a9a7a:;
eax=M32(ebp-0x4u,0);
L19a9a7d:;
x0=v_q(M64(ecx,0));
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
M64(ebp-0x18u,0)=(u64)fp_round(ST(0));fp_pop();
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx&M32(ebp-0x18u,0);
ebx=ebx+0x10u;
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a9a30;}
L19a9a9d:;
ebx=M32(esp,0);esp+=4;
L19a9a9e:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a9aa6:;
esp-=4;M32(esp,0)=0x3u;
edx=esi;
ecx=edi;
CP(0x19a9ab1)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9ab1);
}
u32 f_19a9ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19a9ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x19a9ace)g_esp=esp;eax=f_19a9a00(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,12)=0x3u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0x1u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19a9b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19a9b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x19a9b0e)g_esp=esp;eax=f_19a9a00(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esi,12);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,0)=ecx;
M32(edx,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19a9b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19a9b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,12);
edi=0;
ebx=ebx-M32(ecx,28);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=(edi+1);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9b61;}
L19a9b4b:;

L19a9b50:;
edx=esi;
CP(0x19a9b57)g_esp=esp;eax=f_196d5a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi|eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a9b50;}
L19a9b61:;
eax=M32(ecx,12);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19a9ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19a9ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,12);
edi=0;
ebx=ebx-M32(ecx,28);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=(edi+1);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9bd1;}
L19a9bbb:;

L19a9bc0:;
edx=esi;
CP(0x19a9bc7)g_esp=esp;eax=f_196d5a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi^eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a9bc0;}
L19a9bd1:;
eax=M32(ecx,12);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19a9c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9c3c;}
L19a9c2e:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19a9c36)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9c80;}
L19a9c3c:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
ecx=M32(esi,12);
{u32 a=eax;u32 r=~a;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,12)=0x3u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0x1u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9c80:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a9c8e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9c8e);
}
u32 f_19a9c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=esi;
SG(ebx);CP(0x19a9cab)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9d43;}
L19a9cba:;
eax=M32(esi,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9cdc;}
L19a9cce:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19a9cd6)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9d51;}
L19a9cdc:;
x0=v_q(M64(ecx,0));
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
M64(ebp-0x8u,0)=(u64)fp_round(ST(0));fp_pop();
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a9d02;}
L19a9cef:;
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=edi;
edx=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
goto L19a9d12;
L19a9d02:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9d0b;}
L19a9d07:;
edx=0;
goto L19a9d12;
L19a9d0b:;
edx=M32(ebp-0x8u,0);
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L19a9d12:;
eax=M32(esi,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,12)=0x3u;
edi=M32(esp,0);esp+=4;
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9d43:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x19a9d51)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9d51);
L19a9d51:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a9d5f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9d5f);
}
u32 f_19a9d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=esi;
SG(ebx);CP(0x19a9d7c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9e17;}
L19a9d8b:;
eax=M32(esi,28);
edi=ebx;
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9db1;}
L19a9da3:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19a9dab)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9e25;}
L19a9db1:;
x0=v_q(M64(ecx,0));
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
M64(ebp-0x8u,0)=(u64)fp_round(ST(0));fp_pop();
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a9dd6;}
L19a9dc4:;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9dcd;}
L19a9dc9:;
edx=0;
goto L19a9de5;
L19a9dcd:;
edx=M32(ebp-0x8u,0);
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L19a9de5;
L19a9dd6:;
eax=M32(ebp-0x8u,0);
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L19a9de5:;
eax=M32(esi,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,12)=0x3u;
edi=M32(esp,0);esp+=4;
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9e17:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x19a9e25)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9e25);
L19a9e25:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a9e33)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9e33);
}
u32 f_19a9e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9e70;}
L19a9e5e:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19a9e66)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9f13;}
L19a9e70:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=(ebp+8);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x19a9e8f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9f21;}
L19a9e9e:;
edx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a9ec0;}
L19a9ea5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a9ec0;}
L19a9ea9:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9eb3;}
L19a9eae:;
edx=edx|0xffffffffu;
goto L19a9ee3;
L19a9eb3:;
eax=eax|0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
edx=edx|eax;
goto L19a9ee3;
L19a9ec0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi;u32 r=0-a;edi=r;fa=0;fb=a;}
if(!((i32)(fa-fb)<0)){goto L19a9ed4;}
L19a9ec7:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a9ed0;}
L19a9ecc:;
edx=0;
goto L19a9ee2;
L19a9ed0:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L19a9ee2;
L19a9ed4:;
eax=edx;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L19a9ee2:;
edi=M32(esp,0);esp+=4;
L19a9ee3:;
eax=M32(esi,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9f13:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a9f21)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9f21);
L19a9f21:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x19a9f2f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9f2f);
}
u32 f_19a9f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a9f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9f5e;}
L19a9f50:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19a9f58)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a9faa;}
L19a9f5e:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
edx=M32(ebp-0x10u,0);
{u32 b=0x1fu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L19a9f79;}
L19a9f75:;
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
L19a9f79:;
eax=M32(esi,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,12)=0x3u;
edi=M32(esp,0);esp+=4;
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a9faa:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a9fb8)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9fb8);
}
u32 f_19a9fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19a9fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=esi;
SG(ebx);CP(0x19a9fd8)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a9fef;}
L19a9fe3:;
edx=eax;
SG(ebx);CP(0x19a9fea)g_esp=esp;eax=f_19a9f30(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a9fef:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
CP(0x19a9ffb)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a9ffb);
}
u32 f_19aa000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19aa000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=esi;
SG(ebx);CP(0x19aa018)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa031;}
L19aa023:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=eax;
SG(ebx);CP(0x19aa02c)g_esp=esp;eax=f_19a9f30(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aa031:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
CP(0x19aa03d)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa03d);
}
u32 f_19aa040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19aa040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x4u);
edi=edx;
esp-=4;M32(esp,0)=eax;
esi=ecx;
SG(ebx);CP(0x19aa056)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L19aa0ae;}
L19aa063:;
eax=(edi+1);
esp-=4;M32(esp,0)=0x1u;
edx=eax;
M32(ebp-0x8u,0)=eax;
CP(0x19aa072)g_esp=esp;eax=f_196d520(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aa095;}
L19aa07b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19aa0cd;}
L19aa07f:;
ecx=(ebx+edx);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19aa0b7;}
L19aa087:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19aa095:;
M32(ebp-0x8u,0)=0x3b5b1c0u;
edx=edi;
eax=M32(ebp-0x8u,0);
ecx=esi;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
CP(0x19aa0ae)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19aa0ae);
L19aa0ae:;
esp-=4;M32(esp,0)=0x3u;
edx=edi;
CP(0x19aa0b7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa0b7);
L19aa0b7:;
M32(ebp-0x4u,0)=0x3b67596u;
eax=M32(ebp-0x4u,0);
eax=eax-0x270c66u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19aa0cd)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19aa0cd);
L19aa0cd:;
edx=M32(ebp-0x8u,0);
ecx=esi;
M32(ebp-0x4u,0)=0x3b5f332u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2689bau;
esp-=4;M32(esp,0)=eax;
CP(0x19aa0e7)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19aa0e7);
}
u32 f_19aa0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19aa0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa11e;}
L19aa110:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19aa118)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa188;}
L19aa11e:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=(ebp+8);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x19aa13d)g_esp=esp;eax=f_19aa040(ecx,edx);esp+=4;
ecx=M32(ebp,8);
esi=0xfffffffeu;
edx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(ebx,12);
esp=esp+0x4u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=eax;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&edx;
eax=0x1u;
M32(edi,12)=0x3u;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
M64(edi,0)=v_lo64(x0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aa188:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x19aa196)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa196);
}
u32 f_19aa1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19aa1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0x29b20e0u;
ecx=esi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa1d4;}
L19aa1c2:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19aa1ca)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa283;}
L19aa1d4:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebx,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa209;}
L19aa1f5:;
edx=(ebp-0x30u);
ecx=esi;
SG(ebx);CP(0x19aa1ff)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa291;}
L19aa209:;
x0=v_q(M64(esi,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x18u,0)=(u64)fp_round(ST(0));fp_pop();
eax=(ebp-0x4u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x19aa228)g_esp=esp;eax=f_19aa040(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
edi=eax;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=M32(ebx,12);
edx=0xfffffffeu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp=esp+0x4u;
{u32 a=edx;u32 r=~a;edx=r;}
ecx=edi;
esi=edx;
eax=eax&edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&M32(ebp-0x10u,0);
esi=esi|eax;
M32(ebx,12)=0x3u;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
esi=M32(esp,0);esp+=4;
M64(ebx,0)=v_lo64(x0);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aa283:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x19aa291)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa291);
L19aa291:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x19aa29f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa29f);
}
u32 f_19aa2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19aa2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa2ce;}
L19aa2c0:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19aa2c8)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa33d;}
L19aa2ce:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
ebx=M32(ebp-0x10u,0);
edi=0x20u;
edx=0;

L19aa2f0:;
ecx=0x1fu;
eax=0x1u;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa309;}
L19aa302:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19aa2f0;}
L19aa307:;
goto L19aa30b;
L19aa309:;
edi=edx;
L19aa30b:;
ecx=M32(esi,12);
eax=0x1u;
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ecx,12)=0x3u;
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
edi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aa33d:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19aa34b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa34b);
}
u32 f_19aa350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19aa350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa37d;}
L19aa36f:;
edx=(ebp-0x20u);
SG(ebx);CP(0x19aa377)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa3db;}
L19aa37d:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
edx=M32(ebp-0x10u,0);
edi=0x20u;
ecx=0;
L19aa396:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa3a8;}
L19aa3a1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19aa396;}
L19aa3a6:;
goto L19aa3aa;
L19aa3a8:;
edi=ecx;
L19aa3aa:;
ecx=M32(esi,12);
eax=0x1u;
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ecx,12)=0x3u;
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
edi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aa3db:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19aa3e9)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19aa3e9);
}
u32 f_19aa3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L19aa3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x38f69d4u;
esp-=4;M32(esp,0)=0x29b2020u;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19aa405)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19aa410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L19aa410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x19aa41b)g_esp=esp;eax=f_19ec4f0(0,edx);esp+=4;edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
eax=M32(ecx,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19aa440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L19aa440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x198u;
x0=v_d(M32(ebp,8));
eax=M32(ecx,12);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,12)=0x3u;
esi=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
M64(eax,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ecx,12);
ecx=(esi+1);
edx=edx+0xffffffe0u;
M32(ebp-0xcu,0)=edx;

L19aa480:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19aa480;}
L19aa487:;
esi=esi-ecx;
eax=ebx;
edx=esi;
M32(ebp,8)=esi;
ebx=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=eax;
edi=esi;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19aa501;}
L19aa49f:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=edx;
edx=0;
L19aa4b4:;
x0=v_q(M64(eax,0));
esi=esi-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=edi;
ebx=ebx+M32(ebp-0x78u,0);
edx=edx+M32(ebp-0x74u,0);
ebx=ebx^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
M32(ebp-0x70u,0)=eax;
ecx=ebx;
edx=edx^ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L19aa4b4;}
L19aa4f8:;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp,8);
edx=M32(ebp-0x14u,0);
L19aa501:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa522;}
L19aa505:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa505;}
L19aa522:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x14u;
M32(ebp-0x28u,0)=ecx;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa5a8;}
L19aa541:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa59e;}
L19aa54d:;
ecx=M32(ebp-0x24u,0);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19aa569;}
L19aa558:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa56e;}
L19aa55e:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aa558;}
L19aa569:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa5eb;}
L19aa56e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa59b;}
L19aa574:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa5eb;}
L19aa579:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa59b;}
L19aa581:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa5eb;}
L19aa586:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa59b;}
L19aa58e:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa5eb;}
L19aa593:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aa5eb;}
L19aa59b:;
esi=M32(ebp,8);
L19aa59e:;
ebx=M32(ebx,8);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa541;}
L19aa5a8:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19aa5b4:;
ecx=M32(ebp-0x8u,0);
edx=(esi+21);
ebx=M32(ecx,20);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp,11)=(u8)eax;
eax=(ecx+20);
ebx=ebx^eax;
eax=(edx-0x1u);
M32(ebp-0x3cu,0)=ebx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aa617;}
L19aa5d5:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aa617;}
L19aa5e0:;
edx=eax;
CP(0x19aa5e7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19aa638;
L19aa5eb:;
ecx=M32(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19aa827;}
L19aa60c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19aa827;
L19aa617:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
eax=(edx+40);
esp-=4;M32(esp,0)=eax;
edx=(ebx+312);
CP(0x19aa629)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19aa638:;
M32(ebp-0x10u,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa64a;}
L19aa642:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe10;}
L19aa64a:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp,11);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19aa69d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0xcu;
M8(ebx+esi,20)=0x0u;
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19aa827;}
L19aa6ce:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19aa827;}
L19aa6d9:;
eax=eax+eax;
M32(ebp,8)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19aa6e9:;
esi=(eax*4);
eax=M32(ebp-0x28u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aa71e;}
L19aa704:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aa71e;}
L19aa70f:;
ecx=M32(ebp-0x8u,0);
CP(0x19aa717)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x14u,0)=edi;
goto L19aa733;
L19aa71e:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aa72b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
edi=eax;
L19aa733:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa73f;}
L19aa737:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe10;}
L19aa73f:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x30u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19aa76d;}
L19aa75c:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
L19aa76d:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19aa7c2;}
L19aa778:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aa7b2;}
L19aa782:;
eax=(edx-0x1u);
M32(ebp-0x3cu,0)=eax;
ebx=eax;

L19aa790:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aa790;}
L19aa7ac:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp,8);
L19aa7b2:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19aa778;}
L19aa7bf:;
ebx=M32(ebp-0x10u,0);
L19aa7c2:;
edx=(eax*4);
eax=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aa7fe;}
L19aa7e0:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aa7fe;}
L19aa7eb:;
edx=M32(esi,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x19aa7f9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19aa810;
L19aa7fe:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aa80d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19aa810:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x30u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,8);
M32(esi,0)=eax;
M32(esi,8)=edi;
L19aa827:;
eax=M32(ebp-0x8u,0);
esi=0x5u;
edx=M32(ebp-0xcu,0);
M32(ebp-0x4cu,0)=ebx;
x2=v_q(M64(ebp-0x4cu,0));
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x14u,0)=0x0u;
L19aa84d:;
ecx=M32(edx,12);
edi=0x1u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aac01;}
L19aa85e:;
edi=M32(edx,0);
eax=esi;
M32(ebp-0x20u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19aab50;}
L19aa86e:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19aa8c7;}
L19aa873:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa9a4;}
L19aa87c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(ebx+12);
eax=M32(edx,0);
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
edx=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19aa8a0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa8b5;}
L19aa8ac:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aab55;}
L19aa8b5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aab50;}
L19aa8c0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19aa8a0;
L19aa8c7:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19aa9a4;}
L19aa8e1:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aa8fe;}
L19aa8e9:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L19aab55;
L19aa8fe:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aab50;}
L19aa911:;
M64(ebp-0x84u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x80u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x84u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L19aa973:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aa992;}
L19aa97f:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19aab55;}
L19aa992:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aab50;}
L19aa99d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19aa973;
L19aa9a4:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19aaaaa;}
L19aa9b0:;
switch(eax){case 0:goto L19aaa8e;case 1:goto L19aaa17;case 2:goto L19aa9b7;case 3:goto L19aaaaa;case 4:goto L19aaa86;case 5:goto L19aab55;case 6:goto L19aab34;case 7:goto L19aab19;case 8:goto L19aab09;case 9:goto L19aab34;case 10:goto L19ab471;case 11:goto L19ab401;case 12:goto L19ab3bb;case 13:goto L19ab483;case 14:goto L19ab459;case 15:goto L19abbea;case 16:goto L19abb5c;case 17:goto L19abaf7;case 18:goto L19abbfa;case 19:goto L19abbc3;default:BADJMP(0x19aa9b0,eax);}
L19aa9b7:;
M64(ebp-0x64u,0)=v_lo64(x2);
ebx=0x1u;
ecx=M32(ebp-0x60u,0);
edi=edi+0x18u;
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x64u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x20u,0);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L19aaae2;
L19aaa17:;
edi=M32(ebp-0x48u,0);
eax=0;
ecx=M32(ebp-0x44u,0);
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
edx=M32(ebp-0x20u,0);
if((fa==fb)){esi=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x20u,0);
ebx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L19aaae2;
L19aaa86:;
eax=M32(ebx,12);
edx=(ebx+12);
goto L19aaac9;
L19aaa8e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
edx=M32(ebp-0x10u,0);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19aaaf0;
L19aaaaa:;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19aaac9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19aaae2:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x40u,0);

L19aaaf0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aab3f;}
L19aaafd:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19aab34;}
L19aab02:;
switch(eax){case 0:goto L19aab55;case 1:goto L19aab34;case 2:goto L19aab19;case 3:goto L19aab09;case 4:goto L19aab34;case 5:goto L19ab471;case 6:goto L19ab401;case 7:goto L19ab3bb;case 8:goto L19ab483;case 9:goto L19ab459;case 10:goto L19abbea;case 11:goto L19abb5c;case 12:goto L19abaf7;case 13:goto L19abbfa;case 14:goto L19abbc3;default:BADJMP(0x19aab02,eax);}
L19aab09:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19aab55;}
L19aab17:;
goto L19aab3f;
L19aab19:;
edx=(ebp-0x4cu);
CP(0x19aab21)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x4cu,0);
x2=v_q(M64(ebp-0x4cu,0));
esi=M32(ebp-0x40u,0);
eax=(u8)eax;
M32(ebp-0x10u,0)=edx;
goto L19aab3b;
L19aab34:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19aab3b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aab55;}
L19aab3f:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aab50;}
L19aab49:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19aaaf0;
L19aab50:;
ebx=0x29b20e0u;
L19aab55:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L19aacdd;}
L19aab62:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x1cu,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19aacdd;}
L19aab73:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19aacdd;}
L19aab82:;
ecx=M32(ebp-0x28u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19aabc3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aabd4;}
L19aabcf:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aabe7;}
L19aabd4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aabe2;}
L19aabdb:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19aabc3;
L19aabe2:;
edi=0x29b20e0u;
L19aabe7:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aacc8;}
L19aabf1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aacda;}
L19aabf9:;
ebx=M32(ebp-0x10u,0);
goto L19aac93;
L19aac01:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19aac24;}
L19aac08:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19aac1d;}
L19aac0d:;
edx=M32(ebp-0x28u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19aac30;
L19aac1d:;
eax=M32(edx,0);
eax=eax+0x8u;
goto L19aac29;
L19aac24:;
eax=M32(edx,0);
eax=eax+0x10u;
L19aac29:;
ecx=M32(eax,0);
edx=M32(ebp-0x28u,0);
ecx=ecx+eax;
L19aac30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aac84;}
L19aac34:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,12);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp,8)=edx;
edx=edx+0xcu;
eax=eax^edx;
edx=M32(ebp,8);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19aac65:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aac76;}
L19aac71:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aac89;}
L19aac76:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aac84;}
L19aac7d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19aac65;
L19aac84:;
edi=0x29b20e0u;
L19aac89:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19abe01;}
L19aac93:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19abddb;}
L19aac9d:;
eax=M32(ebp-0x14u,0);
edx=(ebp-0xb4u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=eax;
MV(ebp-0xb4u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19abdc7;}
L19aacc0:;
esi=M32(ebp-0x40u,0);
goto L19aa84d;
L19aacc8:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L19aacdd;
L19aacda:;
esi=M32(ebp-0x20u,0);
L19aacdd:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abe1d;}
L19aace7:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abd80;}
L19aacf7:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19abe25;}
L19aad02:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aad1c;}
L19aad07:;
x1=v_q(M64(ebp-0x4cu,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19abe3d;}
L19aad1a:;
goto L19aad42;
L19aad1c:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aad34;}
L19aad21:;
ecx=(ebp-0x4cu);
CP(0x19aad29)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19abe55;}
L19aad31:;
ecx=M32(ebp-0x40u,0);
L19aad34:;
x1=v_q(M64(ebp-0x4cu,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab39e;}
L19aad42:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ab39e;}
L19aad5c:;
x0=(V){0,0,0,0};
M32(ebp-0xbcu,0)=0x0u;
edx=(ebp-0x124u);
M64(ebp-0xc4u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x124u,0)=x0;
MV(ebp-0x114u,0)=x0;
MV(ebp-0x104u,0)=x0;
MV(ebp-0xf4u,0)=x0;
MV(ebp-0xe4u,0)=x0;
MV(ebp-0xd4u,0)=x0;
CP(0x19aada8)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x124u);
eax=(ebp-0x20u);
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19aadbe)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x40u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aaddc;}
L19aadc9:;
x1=v_q(M64(ebp-0x4cu,0));
ecx=(ebp-0x124u);
g_x1=x1;CP(0x19aadd9)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19aaddc:;
edx=(ebp-0x20u);
ecx=(ebp-0x124u);
CP(0x19aadea)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
edi=edi-eax;
eax=(ebp-0x4cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x19aadfb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=M32(ebp-0x20u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19aae28;}
L19aae0a:;
edx=(ecx+eax);
edi=edi-ecx;
eax=(ebp-0x4cu);
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19aae1d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x20u,0)=ebx;
L19aae28:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19abea7;}
L19aae34:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19abea7;}
L19aae40:;
ecx=M8(esi,6);
edx=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x54u,0)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19aafd5;}
L19aae60:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)ecx;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19aae71:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x10u,0)=eax;
ecx=ebx;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aaea9;}
L19aae9d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19aaeb0;
L19aaea9:;
M32(ebp-0xcu,0)=0xffffffffu;
L19aaeb0:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aaec7;}
L19aaebb:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19aaeca;
L19aaec7:;
eax=eax|0xffffffffu;
L19aaeca:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19aaf12;}
L19aaed3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19aaf04;}
L19aaedb:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aaee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x34u,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aaf88;}
L19aaef7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aaf88;}
L19aaeff:;
goto L19abe85;
L19aaf04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aaf0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19aaf1d;
L19aaf12:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
CP(0x19aaf1d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19aaf1d:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aaf2f;}
L19aaf27:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe85;}
L19aaf2f:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aaf58;}
L19aaf36:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aaf58;}
L19aaf3a:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19aaf52)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L19aaf58:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aaf71;}
L19aaf5f:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x19aaf6c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19aaf85;
L19aaf71:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19aaf82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19aaf85:;
ecx=M32(ebp-0x34u,0);
L19aaf88:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
edx=M32(esi,8);
ecx=(esi+eax);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19aafcf;}
L19aafb5:;
eax=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=ebx;
ecx=ecx-edx;
L19aafc1:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19aafc1;}
L19aafcf:;
M32(esi,8)=ebx;
ecx=(esi+24);
L19aafd5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aafe9;}
L19aafd9:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19ab0d8;
L19aafe9:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ab00e;}
L19aaff5:;

L19ab000:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab000;}
L19ab00e:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19abe6d;}
L19ab024:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp,11)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19ab03e:;
eax=M32(ebp-0x28u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab071;}
L19ab05a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab071;}
L19ab065:;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x19ab06f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ab081;
L19ab071:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab07e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ab081:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab093;}
L19ab08b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe85;}
L19ab093:;
edx=M32(ebp-0x30u,0);
eax=M8(ebp,11);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x50u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ab0d5;}
L19ab0b2:;
edx=0;
ebx=edi;
L19ab0b6:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab0b6;}
L19ab0d2:;
ebx=M32(ebp-0x14u,0);
L19ab0d5:;
ecx=M32(ebp-0xcu,0);
L19ab0d8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ab21b;}
L19ab0f0:;
eax=ebx;
M32(esi,8)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
ecx=eax;
M32(ebp-0x2cu,0)=eax;
edi=ebx;
M32(ebp,8)=ecx;
ebx=M32(ebp-0x8u,0);
L19ab108:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab157;}
L19ab116:;
eax=(edi+1);
M32(ebp-0x98u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa4u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa4u,0)=v_lo64(x0);
SG(edi);CP(0x19ab143)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x30u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp,8);
MV(eax,0)=x0;
L19ab157:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ab108;}
L19ab163:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=M32(ebp-0x14u,0);
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19ab177:;
eax=M32(edx,0);
edi=M32(ebp-0x2cu,0);
eax=eax+edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab1aa;}
L19ab19e:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19ab1b1;
L19ab1aa:;
M32(ebp-0xcu,0)=0xffffffffu;
L19ab1b1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab1c4;}
L19ab1bb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19ab1c7;
L19ab1c4:;
eax=eax|0xffffffffu;
L19ab1c7:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ab2f1;}
L19ab1d4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19ab2de;}
L19ab1e0:;
ebx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab1ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab1fb;}
L19ab1f3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe92;}
L19ab1fb:;
ebx=M32(ebp-0x18u,0);
L19ab1fe:;
eax=edi;
edi=edi-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x14u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ebx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L19ab21b:;
ecx=M32(ebp-0x54u,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,8)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab292;}
L19ab22f:;
edi=M32(ebp-0x38u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19ab240:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab287;}
L19ab246:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x94u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x8cu,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x90u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ab27d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ab287:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19ab240;}
L19ab28f:;
edi=M32(ebp,8);
L19ab292:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab389;}
L19ab2a1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
eax=M32(ebp-0x28u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab36c;}
L19ab2be:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab36c;}
L19ab2cd:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x19ab2d6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ab37b;
L19ab2de:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab2e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=ecx;
goto L19ab301;
L19ab2f1:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
CP(0x19ab2fc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0xcu,0)=eax;
L19ab301:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab30d;}
L19ab305:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abe92;}
L19ab30d:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ab334;}
L19ab314:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ab334;}
L19ab318:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x19ab32c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
goto L19ab337;
L19ab334:;
ebx=M32(ebp-0x1cu,0);
L19ab337:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab352;}
L19ab33e:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x19ab347)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
goto L19ab1fb;
L19ab352:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x18u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x19ab361)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
goto L19ab1fe;
L19ab36c:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab378)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ab37b:;
eax=M8(ebp,11);
{u32 t=(ebx+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L19ab389:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19ab397)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19abd7d;
L19ab39e:;
eax=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x4cu,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp,8)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ab483;}
L19ab3b4:;
switch(ecx){case 0:goto L19ab471;case 1:goto L19ab401;case 2:goto L19ab3bb;case 3:goto L19ab483;case 4:goto L19ab459;case 5:goto L19abbea;case 6:goto L19abb5c;case 7:goto L19abaf7;case 8:goto L19abbfa;case 9:goto L19abbc3;default:BADJMP(0x19ab3b4,ecx);}
L19ab3bb:;
M64(ebp-0x58u,0)=v_lo64(x1);
ecx=M32(ebp-0x54u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L19ab4a4;
L19ab401:;
ecx=0;
edi=M32(ebp-0x20u,0);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=edi+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x20u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L19ab4a7;
L19ab459:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
eax=M32(edx,12);
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax^edx;
goto L19ab4b2;
L19ab471:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
goto L19ab4b4;
L19ab483:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L19ab4a4:;
edi=(esi+24);
L19ab4a7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19ab4b2:;
ebx=ebx&eax;
L19ab4b4:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab4cd;}
L19ab4c1:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abd3f;}
L19ab4cd:;
ecx=esi;
CP(0x19ab4d4)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abad1;}
L19ab4e1:;
x0=(V){0,0,0,0};
M32(ebp-0x12cu,0)=eax;
edx=(ebp-0x194u);
M64(ebp-0x134u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x194u,0)=x0;
MV(ebp-0x184u,0)=x0;
MV(ebp-0x174u,0)=x0;
MV(ebp-0x164u,0)=x0;
MV(ebp-0x154u,0)=x0;
MV(ebp-0x144u,0)=x0;
CP(0x19ab529)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x194u);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19ab53f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x40u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab55d;}
L19ab54a:;
x1=v_q(M64(ebp-0x4cu,0));
ecx=(ebp-0x194u);
g_x1=x1;CP(0x19ab55a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ab55d:;
edx=(ebp-0x10u);
ecx=(ebp-0x194u);
CP(0x19ab56b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ebx=ebx-eax;
eax=(ebp-0x4cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x19ab57c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ab5a8;}
L19ab58b:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=edx;
CP(0x19ab59d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L19ab5a8:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ababd;}
L19ab5b4:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ababd;}
L19ab5c0:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x5cu,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ab751;}
L19ab5dc:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19ab5ed:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab623;}
L19ab617:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19ab62a;
L19ab623:;
M32(ebp-0xcu,0)=0xffffffffu;
L19ab62a:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab641;}
L19ab635:;
eax=M32(ebp-0x34u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ab644;
L19ab641:;
eax=eax|0xffffffffu;
L19ab644:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ab68c;}
L19ab64d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ab67e;}
L19ab655:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab660)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab703;}
L19ab671:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ab703;}
L19ab679:;
goto L19abebf;
L19ab67e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab687)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19ab697;
L19ab68c:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
CP(0x19ab697)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ab697:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab6a9;}
L19ab6a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abebf;}
L19ab6a9:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ab6d3;}
L19ab6b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ab6d3;}
L19ab6b4:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ab6cd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L19ab6d3:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab6ec;}
L19ab6da:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x19ab6e7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ab700;
L19ab6ec:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ab6fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ab700:;
ecx=M32(ebp-0x24u,0);
L19ab703:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x34u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ab74e;}
L19ab733:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L19ab740:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab740;}
L19ab74e:;
M32(esi,8)=ecx;
L19ab751:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab765;}
L19ab755:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L19ab842;
L19ab765:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ab77f;}
L19ab771:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab771;}
L19ab77f:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19abe6d;}
L19ab795:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19ab7af:;
eax=M32(ebp-0x28u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab7e2;}
L19ab7cb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab7e2;}
L19ab7d6:;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x19ab7e0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ab7f2;
L19ab7e2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab7ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ab7f2:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab804;}
L19ab7fc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abebf;}
L19ab804:;
edx=M32(ebp-0x54u,0);
eax=M8(ebp,11);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ab83f;}
L19ab820:;
edx=0;
ecx=ebx;
L19ab824:;
eax=(edi+edx);
eax=eax+M32(edi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ab824;}
L19ab83f:;
ecx=M32(ebp-0x50u,0);
L19ab842:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,12)=ebx;
ebx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ab97f;}
L19ab85d:;
eax=ebx;
M32(esi,8)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
ecx=eax;
M32(ebp-0x38u,0)=eax;
edi=ebx;
M32(ebp,8)=ecx;
ebx=M32(ebp-0x8u,0);
L19ab875:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab8bb;}
L19ab883:;
eax=(edi+1);
M32(ebp-0x60u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x6cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x6cu,0)=v_lo64(x0);
SG(edi);CP(0x19ab8a7)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x54u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp,8);
MV(eax,0)=x0;
L19ab8bb:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ab875;}
L19ab8c7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=M32(ebp-0x18u,0);
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abe9f;}
L19ab8db:;
eax=M32(edx,0);
edi=M32(ebp-0x38u,0);
eax=eax+edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x24u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab90e;}
L19ab902:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L19ab915;
L19ab90e:;
M32(ebp-0x18u,0)=0xffffffffu;
L19ab915:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab928;}
L19ab91f:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19ab92b;
L19ab928:;
eax=eax|0xffffffffu;
L19ab92b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19aba42;}
L19ab938:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19aba2f;}
L19ab944:;
ebx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ab94e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ab95f;}
L19ab957:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abecc;}
L19ab95f:;
ebx=M32(ebp-0x14u,0);
L19ab962:;
eax=edi;
edi=edi-M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x24u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ebx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L19ab97f:;
ecx=M32(ebp-0x5cu,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,8)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab9e3;}
L19ab993:;
edi=M32(ebp-0x30u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19ab9a0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab9d8;}
L19ab9a6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x7cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x74u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ab9ce)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ab9d8:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19ab9a0;}
L19ab9e0:;
edi=M32(ebp,8);
L19ab9e3:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ab389;}
L19ab9f2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
eax=M32(ebp-0x28u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ab36c;}
L19aba0f:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ab36c;}
L19aba1e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x19aba27)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ab37b;
L19aba2f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aba38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=ecx;
goto L19aba52;
L19aba42:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
CP(0x19aba4d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x18u,0)=eax;
L19aba52:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aba5e;}
L19aba56:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abecc;}
L19aba5e:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aba85;}
L19aba65:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aba85;}
L19aba69:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x19aba7d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
goto L19aba88;
L19aba85:;
ebx=M32(ebp-0xcu,0);
L19aba88:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19abaa3;}
L19aba8f:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x19aba98)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
goto L19ab95f;
L19abaa3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x14u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x19abab2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x10u;
goto L19ab962;
L19ababd:;
M32(ebp,8)=0x3f0297eu;
eax=M32(ebp,8);
eax=eax-0x60ba52u;
goto L19abe7c;
L19abad1:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x78u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19abc34;}
L19abaf0:;
switch(eax){case 0:goto L19abbea;case 1:goto L19abb5c;case 2:goto L19abaf7;case 3:goto L19abbfa;case 4:goto L19abbc3;default:BADJMP(0x19abaf0,eax);}
L19abaf7:;
x0=v_q(M64(ebp-0x7cu,0));
M64(ebp-0x64u,0)=v_lo64(x0);
ecx=M32(ebp-0x60u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x64u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19abc6c;
L19abb5c:;
M32(ebp-0x60u,0)=0x0u;
eax=edi;
M32(ebp-0x60u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abb7b;}
L19abb74:;
M32(ebp,8)=0x0u;
L19abb7b:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
edi=M32(ebx,24);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x4f9ffb7u;
eax=M32(ebp,8);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp,8);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L19abc53;
L19abbc3:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19abc6c;
L19abbea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L19abc62;
L19abbfa:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19abc6c;
L19abc34:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19abc53:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L19abc62:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19abc6c:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19abcf5;}
L19abc74:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19abc9e;}
L19abc85:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abc85;}
L19abc9e:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19abce6;}
L19abccc:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L19abce6:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x4cu,0);
goto L19abd45;
L19abcf5:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19abd1e;}
L19abcff:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L19abd1e:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x4cu,0);
goto L19abd45;
L19abd3f:;
eax=M32(ebp,8);
ecx=M32(ebp-0x5cu,0);
L19abd45:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x44u,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x40u,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x40u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19abd80;}
L19abd63:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19abd80;}
L19abd69:;
eax=M32(ebp-0x4cu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19abd80;}
L19abd72:;
ecx=M32(ebp-0x8u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19abd7d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19abd7d:;
esp=esp+0x4u;
L19abd80:;
edi=M32(ebp-0x8u,0);
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19abdf6;}
L19abda1:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19abdf6;}
L19abda7:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19abdf6;}
L19abdaf:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19abdb9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19abdc7:;
M32(ebp,8)=0x3bbd82cu;
eax=M32(ebp,8);
eax=eax-0x2c6874u;
goto L19abe7c;
L19abddb:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edi;
edi=M32(ebp-0x8u,0);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19abdf3)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19abdf6:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19abe01:;
edx=M32(ebp-0xcu,0);
eax=(ebp-0x4cu);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19abe10)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19abe10);
L19abe10:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19abe1d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19abe1d);
L19abe1d:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x19abe25)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19abe25);
L19abe25:;
M32(ebp,8)=0x4404d0au;
eax=M32(ebp,8);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19abe3d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19abe3d);
L19abe3d:;
M32(ebp,8)=0x440cf76u;
eax=M32(ebp,8);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19abe55)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19abe55);
L19abe55:;
M32(ebp,8)=0x4415236u;
eax=M32(ebp,8);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19abe6d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19abe6d);
L19abe6d:;
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
L19abe7c:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19abe85)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19abe85);
L19abe85:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19abe92)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19abe92);
L19abe92:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19abe9f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19abe9f);
L19abe9f:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x19abea7)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19abea7);
L19abea7:;
M32(ebp,8)=0x3f0297eu;
eax=M32(ebp,8);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19abebf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19abebf);
L19abebf:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19abecc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19abecc);
L19abecc:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19abed9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19abed9);
}
u32 f_19abf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L19abf30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1a0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ad7f2;}
L19abf4c:;
edx=M32(ebx,12);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=0x5u;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,0)=eax;
M32(edx,12)=0x1u;
edx=edi;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
eax=eax+0xffffffe0u;
M32(ebp-0x18u,0)=eax;
L19abf73:;
ecx=M8(edx+0x38f6a6bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19abf73;}
L19abf8f:;
eax=M32(ebx,20);
edx=(ebx+20);
eax=eax^edx;
M32(ebp-0x40u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19abfdb;}
L19abfac:;

L19abfb0:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abfd1;}
L19abfbd:;
eax=0x73647369u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19abfd1;}
L19abfc7:;
eax=0x74u;
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19abffe;}
L19abfd1:;
esi=M32(esi,8);
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19abfb0;}
L19abfdb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp,11)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x58u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ac02b;}
L19abff5:;
CP(0x19abffa)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19ac04b;
L19abffe:;
eax=M32(ebx,20);
edi=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ac230;}
L19ac020:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19ac230;
L19ac02b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x19ac03c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19ac04b:;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad7fc;}
L19ac056:;
ecx=M32(ebp-0x58u,0);
edx=(ebx+20);
eax=M8(ebp,11);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x38f6a6cu,0);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f6a70u,0));
M8(esi,24)=(u8)eax;
eax=(ebx+20);
M8(esi,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,8)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ac22d;}
L19ac0de:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ac22d;}
L19ac0e9:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad808;}
L19ac0f6:;
ecx=M32(ebx,20);
edi=(eax*4);
eax=(ebx+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x58u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac126;}
L19ac112:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ac126;}
L19ac11d:;
ecx=ebx;
CP(0x19ac124)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ac136;
L19ac126:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ac133)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ac136:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac144;}
L19ac13c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad7f9;}
L19ac144:;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp,8);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx+ecx);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ac16f;}
L19ac164:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L19ac16f:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ac1c3;}
L19ac17a:;

L19ac180:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac1b6;}
L19ac18a:;
ecx=M32(ebp,8);
edi=(ecx*2-0x1u);
L19ac194:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac194;}
L19ac1b0:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x1cu,0);
L19ac1b6:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ac180;}
L19ac1c0:;
esi=M32(ebp-0xcu,0);
L19ac1c3:;
ecx=(eax*4);
eax=M32(edx,8);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac1ff;}
L19ac1e4:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ac1ff;}
L19ac1ef:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
CP(0x19ac1fa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ac210;
L19ac1ff:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ac20d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ac210:;
eax=M32(ebp-0x34u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
edx=M32(ebp,8);
M32(eax,8)=ebx;
ebx=M32(ebp-0x8u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
L19ac22d:;
edi=(ebx+20);
L19ac230:;
eax=M32(ebx,12);
edx=0x5u;
eax=eax-0x10u;
M32(ebp-0x54u,0)=esi;
x2=v_q(M64(ebp-0x54u,0));
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=edx;
M32(ebp-0x10u,0)=0x0u;
L19ac253:;
ecx=M32(eax,12);
ebx=0x1u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac5ee;}
L19ac264:;
edi=M32(eax,0);
eax=edx;
M32(ebp-0x20u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ac537;}
L19ac274:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ac2ca;}
L19ac279:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac3a4;}
L19ac282:;
edx=M32(ebp-0xcu,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19ac2a0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac2b8;}
L19ac2ac:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ac53c;}
L19ac2b8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac537;}
L19ac2c3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ac2a0;
L19ac2ca:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ac3a4;}
L19ac2e4:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac301;}
L19ac2ec:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L19ac53c;
L19ac301:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ac537;}
L19ac314:;
M64(ebp-0x84u,0)=v_lo64(x1);
edi=ebx;
ecx=M32(ebp-0x80u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x84u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L19ac373:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac392;}
L19ac37f:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ac53c;}
L19ac392:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac537;}
L19ac39d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ac373;
L19ac3a4:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ac49e;}
L19ac3b0:;
switch(eax){case 0:goto L19ac48a;case 1:goto L19ac412;case 2:goto L19ac3b7;case 3:goto L19ac49e;case 4:goto L19ac480;case 5:goto L19ac53c;case 6:goto L19ac51b;case 7:goto L19ac500;case 8:goto L19ac4f0;case 9:goto L19ac51b;case 10:goto L19ace74;case 11:goto L19ace04;case 12:goto L19acdbe;case 13:goto L19ace86;case 14:goto L19ace5c;case 15:goto L19ad5f7;case 16:goto L19ad569;case 17:goto L19ad504;case 18:goto L19ad607;case 19:goto L19ad5d0;default:BADJMP(0x19ac3b0,eax);}
L19ac3b7:;
M64(ebp-0x6cu,0)=v_lo64(x2);
edi=edi+0x18u;
ecx=M32(ebp-0x68u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x6cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x20u,0);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L19ac4d1;
L19ac412:;
edi=M32(ebp-0x50u,0);
eax=0;
{u32 a=M32(ebp-0xcu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4cu,0);
if((fa==fb)){esi=eax;}
edx=M32(ebp-0x20u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x20u,0);
ebx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L19ac4d1;
L19ac480:;
edx=M32(ebp-0xcu,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L19ac4bd;
L19ac48a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&esi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19ac4d7;
L19ac49e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19ac4bd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19ac4d1:;
esi=M32(ebp-0xcu,0);
edx=M32(ebp-0x48u,0);
L19ac4d7:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac526;}
L19ac4e4:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ac51b;}
L19ac4e9:;
switch(eax){case 0:goto L19ac53c;case 1:goto L19ac51b;case 2:goto L19ac500;case 3:goto L19ac4f0;case 4:goto L19ac51b;case 5:goto L19ace74;case 6:goto L19ace04;case 7:goto L19acdbe;case 8:goto L19ace86;case 9:goto L19ace5c;case 10:goto L19ad5f7;case 11:goto L19ad569;case 12:goto L19ad504;case 13:goto L19ad607;case 14:goto L19ad5d0;default:BADJMP(0x19ac4e9,eax);}
L19ac4f0:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ac53c;}
L19ac4fe:;
goto L19ac526;
L19ac500:;
edx=(ebp-0x54u);
CP(0x19ac508)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x54u,0);
x2=v_q(M64(ebp-0x54u,0));
edx=M32(ebp-0x48u,0);
eax=(u8)eax;
M32(ebp-0xcu,0)=esi;
goto L19ac522;
L19ac51b:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19ac522:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac53c;}
L19ac526:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac537;}
L19ac530:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19ac4d7;
L19ac537:;
ebx=0x29b20e0u;
L19ac53c:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L19ac5df;}
L19ac549:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x1cu,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19ac5df;}
L19ac55a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ac5df;}
L19ac565:;
ecx=M32(ebp-0x40u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19ac5a6:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac5b7;}
L19ac5b2:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ac5ca;}
L19ac5b7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac5c5;}
L19ac5be:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ac5a6;
L19ac5c5:;
edi=0x29b20e0u;
L19ac5ca:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ac6b9;}
L19ac5d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac67e;}
L19ac5dc:;
esi=M32(ebp-0x20u,0);
L19ac5df:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad80f;}
L19ac5e9:;
goto L19ac6ce;
L19ac5ee:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ac611;}
L19ac5f5:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ac607;}
L19ac5fa:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L19ac61d;
L19ac607:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
eax=eax+0x8u;
goto L19ac619;
L19ac611:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
eax=eax+0x10u;
L19ac619:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19ac61d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac66f;}
L19ac621:;
eax=M32(edi,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
eax=eax+0x56cu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19ac650:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac661;}
L19ac65c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ac674;}
L19ac661:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac66f;}
L19ac668:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ac650;
L19ac66f:;
edi=0x29b20e0u;
L19ac674:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad8ff;}
L19ac67e:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad7d4;}
L19ac688:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0xbcu);
x0=MV(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ecx;
MV(ebp-0xbcu,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ad8e7;}
L19ac6ab:;
esi=M32(ebp-0xcu,0);
edx=M32(ebp-0x48u,0);
edi=M32(ebp-0x40u,0);
goto L19ac253;
L19ac6b9:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L19ac5df;
L19ac6ce:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad78d;}
L19ac6de:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad817;}
L19ac6e9:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac703;}
L19ac6ee:;
x1=v_q(M64(ebp-0x54u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ad830;}
L19ac701:;
goto L19ac729;
L19ac703:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac71b;}
L19ac708:;
ecx=(ebp-0x54u);
CP(0x19ac710)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ad849;}
L19ac718:;
ecx=M32(ebp-0x48u,0);
L19ac71b:;
x1=v_q(M64(ebp-0x54u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19acda1;}
L19ac729:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19acda1;}
L19ac743:;
x0=(V){0,0,0,0};
M32(ebp-0xc4u,0)=0x0u;
edx=(ebp-0x12cu);
M64(ebp-0xccu,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x12cu,0)=x0;
MV(ebp-0x11cu,0)=x0;
MV(ebp-0x10cu,0)=x0;
MV(ebp-0xfcu,0)=x0;
MV(ebp-0xecu,0)=x0;
MV(ebp-0xdcu,0)=x0;
CP(0x19ac78f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x12cu);
eax=(ebp-0x20u);
M32(ebp-0x20u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19ac7a5)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x48u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac7c3;}
L19ac7b0:;
x1=v_q(M64(ebp-0x54u,0));
ecx=(ebp-0x12cu);
g_x1=x1;CP(0x19ac7c0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ac7c3:;
edx=(ebp-0x20u);
ecx=(ebp-0x12cu);
CP(0x19ac7d1)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
ebx=ebx-eax;
eax=(ebp-0x54u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x1cu,0)=ebx;
CP(0x19ac7e5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=M32(ebp-0x20u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ac815;}
L19ac7f4:;
edx=(ecx+eax);
ebx=ebx-ecx;
eax=(ebp-0x54u);
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x20u,0)=edx;
CP(0x19ac80a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x20u,0)=edi;
L19ac815:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad89e;}
L19ac821:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad89e;}
L19ac82d:;
ecx=M8(esi,6);
edx=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x5cu,0)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ac9d4;}
L19ac84d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)ecx;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad896;}
L19ac85e:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0xcu,0)=eax;
ecx=edi;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac896;}
L19ac88a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x30u,0)=eax;
goto L19ac89d;
L19ac896:;
M32(ebp-0x30u,0)=0xffffffffu;
L19ac89d:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac8b4;}
L19ac8a8:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ac8b7;
L19ac8b4:;
eax=eax|0xffffffffu;
L19ac8b7:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ac902;}
L19ac8c0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ac8f1;}
L19ac8c8:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ac8d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac97c;}
L19ac8e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad862;}
L19ac8ec:;
goto L19ac97c;
L19ac8f1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ac8fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L19ac90f;
L19ac902:;
ebx=M32(ebp-0x8u,0);
ecx=ebx;
edx=M32(ebp-0x30u,0);
CP(0x19ac90f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ac90f:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac921;}
L19ac919:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad862;}
L19ac921:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac94a;}
L19ac928:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ac94a;}
L19ac92c:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=M32(ebp-0x38u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ac944)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L19ac94a:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ac962;}
L19ac951:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x19ac95d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ac976;
L19ac962:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ac973)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ac976:;
ecx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x1cu,0);
L19ac97c:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
edx=M32(esi,8);
ecx=(esi+eax);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ac9ce;}
L19ac9a9:;
eax=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edi;
ecx=ecx-edx;

L19ac9c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ac9c0;}
L19ac9ce:;
M32(esi,8)=edi;
ecx=(esi+24);
L19ac9d4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ac9e8;}
L19ac9d8:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19acad2;
L19ac9e8:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19aca02;}
L19ac9f4:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ac9f4;}
L19aca02:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad871;}
L19aca18:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad896;}
L19aca32:;
eax=M32(ebp-0x40u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aca67;}
L19aca4e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aca67;}
L19aca59:;
edi=M32(ebp-0x8u,0);
edx=eax;
ecx=edi;
CP(0x19aca65)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19aca7a;
L19aca67:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aca74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x8u,0);
esp=esp+0x10u;
L19aca7a:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aca8c;}
L19aca84:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad865;}
L19aca8c:;
edx=M32(ebp-0x34u,0);
eax=M8(ebp,11);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19acacc;}
L19acaab:;
edx=0;
edi=ebx;

L19acab0:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19acab0;}
L19acacc:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
L19acad2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19acc21;}
L19acaea:;
eax=M32(ebp-0x18u,0);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,8)=edi;
ecx=eax;
M32(ebp-0xcu,0)=eax;
M32(ebp,8)=eax;

L19acb00:;
eax=M32(edx,0);
ebx=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19acb52;}
L19acb11:;
eax=(edi+1);
M32(ebp-0xa0u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xacu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xacu,0)=v_lo64(x0);
SG(edi);CP(0x19acb3e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp,8);
MV(eax,0)=x0;
L19acb52:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19acb00;}
L19acb5e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x18u,0);
M8(ebp,11)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad808;}
L19acb72:;
eax=M32(edx,0);
ecx=M32(ebp-0xcu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19acba6;}
L19acb9a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19acbad;
L19acba6:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19acbad:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19acbc4;}
L19acbb8:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19acbc7;
L19acbc4:;
eax=eax|0xffffffffu;
L19acbc7:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19accf3;}
L19acbd4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19acce0;}
L19acbe0:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19acbec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19acbfe;}
L19acbf5:;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad88a;}
L19acbfe:;
edi=M32(ebp-0x28u,0);
L19acc01:;
ebx=M32(ebp-0xcu,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
ebx=ebx-M32(ebp-0x14u,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L19acc21:;
ecx=M32(ebp-0x5cu,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,8)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19acc94;}
L19acc35:;
edi=M32(ebp-0x3cu,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19acc42:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19acc89;}
L19acc48:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x9cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x94u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x98u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x90u,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19acc7f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19acc89:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19acc42;}
L19acc91:;
edi=M32(ebp,8);
L19acc94:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19acd8c;}
L19acca3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19acd6f;}
L19accc0:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19acd6f;}
L19acccf:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x19accd8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19acd7e;
L19acce0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19acce9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19acd02;
L19accf3:;
edx=M32(ebp-0x1cu,0);
ecx=ebx;
CP(0x19accfd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19acd02:;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19acd11;}
L19acd09:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad88a;}
L19acd11:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19acd38;}
L19acd18:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19acd38;}
L19acd1c:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x38u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19acd30)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
goto L19acd3b;
L19acd38:;
edi=M32(ebp-0x24u,0);
L19acd3b:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19acd55;}
L19acd42:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19acd4a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
goto L19acbfe;
L19acd55:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x28u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19acd64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
goto L19acc01;
L19acd6f:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19acd7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19acd7e:;
eax=M8(ebp,11);
{u32 t=(ebx+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L19acd8c:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19acd9a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19ad78a;
L19acda1:;
eax=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x54u,0);
M32(ebp-0x78u,0)=eax;
M32(ebp,8)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ace86;}
L19acdb7:;
switch(ecx){case 0:goto L19ace74;case 1:goto L19ace04;case 2:goto L19acdbe;case 3:goto L19ace86;case 4:goto L19ace5c;case 5:goto L19ad5f7;case 6:goto L19ad569;case 7:goto L19ad504;case 8:goto L19ad607;case 9:goto L19ad5d0;default:BADJMP(0x19acdb7,ecx);}
L19acdbe:;
M64(ebp-0x60u,0)=v_lo64(x1);
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L19acea7;
L19ace04:;
ecx=0;
edi=M32(ebp-0x20u,0);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=edi+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x20u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L19aceaa;
L19ace5c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
eax=M32(edx,12);
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax^edx;
goto L19aceb5;
L19ace74:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
goto L19aceb7;
L19ace86:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L19acea7:;
edi=(esi+24);
L19aceaa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19aceb5:;
ebx=ebx&eax;
L19aceb7:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aced0;}
L19acec4:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad74c;}
L19aced0:;
ecx=esi;
CP(0x19aced7)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad4de;}
L19acee4:;
x0=(V){0,0,0,0};
M32(ebp-0x134u,0)=eax;
edx=(ebp-0x19cu);
M64(ebp-0x13cu,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x19cu,0)=x0;
MV(ebp-0x18cu,0)=x0;
MV(ebp-0x17cu,0)=x0;
MV(ebp-0x16cu,0)=x0;
MV(ebp-0x15cu,0)=x0;
MV(ebp-0x14cu,0)=x0;
CP(0x19acf2c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x19cu);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19acf42)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x48u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19acf60;}
L19acf4d:;
x1=v_q(M64(ebp-0x54u,0));
ecx=(ebp-0x19cu);
g_x1=x1;CP(0x19acf5d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19acf60:;
edx=(ebp-0xcu);
ecx=(ebp-0x19cu);
CP(0x19acf6e)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ebx=ebx-eax;
eax=(ebp-0x54u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x10u,0)=ebx;
CP(0x19acf82)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19acfb1;}
L19acf91:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x10u,0)=ebx;
eax=(ebp-0x54u);
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19acfa6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
L19acfb1:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad89e;}
L19acfbd:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad89e;}
L19acfc9:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x78u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ad161;}
L19acfe5:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad896;}
L19acff6:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad02c;}
L19ad020:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19ad033;
L19ad02c:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19ad033:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad04a;}
L19ad03e:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ad04d;
L19ad04a:;
eax=eax|0xffffffffu;
L19ad04d:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ad098;}
L19ad056:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ad087;}
L19ad05e:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ad069)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad113;}
L19ad07a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad113;}
L19ad082:;
goto L19ad8ce;
L19ad087:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ad090)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L19ad0a5;
L19ad098:;
ebx=M32(ebp-0x8u,0);
ecx=ebx;
edx=M32(ebp-0x1cu,0);
CP(0x19ad0a5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ad0a5:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad0b7;}
L19ad0af:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad8ce;}
L19ad0b7:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad0e1;}
L19ad0be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad0e1;}
L19ad0c2:;
eax=M32(ebp-0x38u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ad0db)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19ad0e1:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ad0f9;}
L19ad0e8:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x19ad0f4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ad10d;
L19ad0f9:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ad10a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ad10d:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x10u,0);
L19ad113:;
edx=M32(ebp-0x2cu,0);
eax=ecx;
eax=eax-M32(ebp-0x14u,0);
ecx=ecx-M32(ebp-0x14u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ad15e;}
L19ad143:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L19ad150:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad150;}
L19ad15e:;
M32(esi,8)=ecx;
L19ad161:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad175;}
L19ad165:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L19ad252;
L19ad175:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ad18f;}
L19ad181:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad181;}
L19ad18f:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ad8b6;}
L19ad1a5:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp,11)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad896;}
L19ad1bf:;
eax=M32(ebp-0x40u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x5cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad1f2;}
L19ad1db:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ad1f2;}
L19ad1e6:;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x19ad1f0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ad202;
L19ad1f2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ad1ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ad202:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad214;}
L19ad20c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad8ce;}
L19ad214:;
edx=M32(ebp-0x5cu,0);
eax=M8(ebp,11);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ad24f;}
L19ad230:;
edx=0;
ecx=ebx;
L19ad234:;
eax=(edi+edx);
eax=eax+M32(edi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad234;}
L19ad24f:;
ecx=M32(ebp-0x10u,0);
L19ad252:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ad39e;}
L19ad26d:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
ecx=eax;
M32(ebp,8)=eax;
L19ad280:;
eax=M32(edx,0);
ebx=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x5cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad2cf;}
L19ad291:;
eax=(edi+1);
M32(ebp-0x80u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x8cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x8cu,0)=v_lo64(x0);
SG(edi);CP(0x19ad2bb)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x5cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp,8);
MV(eax,0)=x0;
L19ad2cf:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ad280;}
L19ad2db:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x38u,0);
M8(ebp,11)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad808;}
L19ad2ef:;
eax=M32(edx,0);
ecx=M32(ebp-0x14u,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad323;}
L19ad317:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19ad32a;
L19ad323:;
M32(ebp-0x10u,0)=0xffffffffu;
L19ad32a:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ad341;}
L19ad335:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ad344;
L19ad341:;
eax=eax|0xffffffffu;
L19ad344:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ad462;}
L19ad351:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ad44f;}
L19ad35d:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ad369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad37b;}
L19ad372:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad8db;}
L19ad37b:;
edi=M32(ebp-0x24u,0);
L19ad37e:;
ebx=M32(ebp-0x14u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
ebx=ebx-M32(ebp-0x18u,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L19ad39e:;
ecx=M32(ebp-0x78u,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,8)=edi;
ebx=(edi-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ad403;}
L19ad3b2:;
edi=M32(ebp-0x34u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19ad3c0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad3f8;}
L19ad3c6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x74u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ad3ee)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ad3f8:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19ad3c0;}
L19ad400:;
edi=M32(ebp,8);
L19ad403:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19acd8c;}
L19ad412:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19acd6f;}
L19ad42f:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19acd6f;}
L19ad43e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x19ad447)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19acd7e;
L19ad44f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ad458)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L19ad471;
L19ad462:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x19ad46c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L19ad471:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad480;}
L19ad478:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad8db;}
L19ad480:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad4a7;}
L19ad487:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad4a7;}
L19ad48b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19ad49f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L19ad4aa;
L19ad4a7:;
edi=M32(ebp-0x30u,0);
L19ad4aa:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ad4c4;}
L19ad4b1:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19ad4b9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x4u;
goto L19ad37b;
L19ad4c4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19ad4d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x10u;
goto L19ad37e;
L19ad4de:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ad641;}
L19ad4fd:;
switch(eax){case 0:goto L19ad5f7;case 1:goto L19ad569;case 2:goto L19ad504;case 3:goto L19ad607;case 4:goto L19ad5d0;default:BADJMP(0x19ad4fd,eax);}
L19ad504:;
x0=v_q(M64(ebp-0x74u,0));
M64(ebp-0x6cu,0)=v_lo64(x0);
ecx=M32(ebp-0x68u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x6cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19ad679;
L19ad569:;
M32(ebp-0x68u,0)=0x0u;
eax=edi;
M32(ebp-0x68u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad588;}
L19ad581:;
M32(ebp,8)=0x0u;
L19ad588:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
edi=M32(ebx,24);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x4f9ffb7u;
eax=M32(ebp,8);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp,8);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L19ad660;
L19ad5d0:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19ad679;
L19ad5f7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L19ad66f;
L19ad607:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19ad679;
L19ad641:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L19ad660:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L19ad66f:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19ad679:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad702;}
L19ad681:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ad6ab;}
L19ad692:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad692;}
L19ad6ab:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad6f3;}
L19ad6d9:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L19ad6f3:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x54u,0);
goto L19ad752;
L19ad702:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad72b;}
L19ad70c:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L19ad72b:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x54u,0);
goto L19ad752;
L19ad74c:;
eax=M32(ebp,8);
ecx=M32(ebp-0x78u,0);
L19ad752:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x4cu,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x48u,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x48u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ad78d;}
L19ad770:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ad78d;}
L19ad776:;
eax=M32(ebp-0x54u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ad78d;}
L19ad77f:;
ecx=M32(ebp-0x8u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19ad78a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19ad78a:;
esp=esp+0x4u;
L19ad78d:;
edi=M32(ebp-0x8u,0);
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x58u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ad7ee;}
L19ad7ae:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ad7ee;}
L19ad7b4:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ad7ee;}
L19ad7bc:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19ad7c6)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19ad7d4:;
eax=M32(ebp-0x58u,0);
edx=edi;
edi=M32(ebp-0x8u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ad7eb)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19ad7ee:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L19ad7f2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19ad7f9:;
ebx=M32(ebp-0x8u,0);
L19ad7fc:;
edx=0x4u;
ecx=ebx;
CP(0x19ad808)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ad808);
L19ad808:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19ad80f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ad80f);
L19ad80f:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x19ad817)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19ad817);
L19ad817:;
edi=M32(ebp-0x8u,0);
M32(ebp,8)=0x4404d0au;
eax=M32(ebp,8);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19ad830)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad830);
L19ad830:;
edi=M32(ebp-0x8u,0);
M32(ebp,8)=0x440cf76u;
eax=M32(ebp,8);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19ad849)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad849);
L19ad849:;
edi=M32(ebp-0x8u,0);
M32(ebp,8)=0x4415236u;
eax=M32(ebp,8);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19ad862)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad862);
L19ad862:;
edi=M32(ebp-0x8u,0);
L19ad865:;
edx=0x4u;
ecx=edi;
CP(0x19ad871)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ad871);
L19ad871:;
edi=M32(ebp-0x8u,0);
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19ad88a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad88a);
L19ad88a:;
edx=0x4u;
ecx=ebx;
CP(0x19ad896)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ad896);
L19ad896:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x19ad89e)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ad89e);
L19ad89e:;
M32(ebp,8)=0x3f0297eu;
eax=M32(ebp,8);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ad8b6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad8b6);
L19ad8b6:;
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ad8ce)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad8ce);
L19ad8ce:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19ad8db)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ad8db);
L19ad8db:;
edx=0x4u;
ecx=ebx;
CP(0x19ad8e7)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ad8e7);
L19ad8e7:;
M32(ebp,8)=0x3bbd82cu;
eax=M32(ebp,8);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ad8ff)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ad8ff);
L19ad8ff:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x54u);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ad90e)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19ad90e);
}
u32 f_19ad960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19ad960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ad98d;}
L19ad976:;
edx=M32(edi,20);
eax=(edi+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(edi,1)=(u8)ecx;
eax=M32(edx,28);
M32(edi,56)=eax;
M32(edx,28)=edi;
L19ad98d:;
eax=M32(edi,12);
esi=0x5u;
eax=eax-0x10u;
edx=esi;
M32(ebp-0x24u,0)=eax;

L19ad9a0:;
ecx=M8(edx+0x38f6a6bu,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad9a0;}
L19ad9bc:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ad9fb;}
L19ad9d3:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad9f4;}
L19ad9e0:;
eax=0x73647369u;
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ad9f4;}
L19ad9ea:;
eax=0x74u;
{u8 a=(u8)eax,b=M8(ebx,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ada21;}
L19ad9f4:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ad9d3;}
L19ad9fb:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ada8b;}
L19ada15:;
CP(0x19ada1a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19adaab;
L19ada21:;
eax=M32(edx,0);
eax=eax^edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ada41;}
L19ada3b:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L19ada41:;
eax=M32(ebp-0x24u,0);
edx=(ebx+12);
edi=0x1u;
eax=M32(eax,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19ada64:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ada79;}
L19ada70:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adcc7;}
L19ada79:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19adcc2;}
L19ada84:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ada64;
L19ada8b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x19ada9c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19adaab:;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19add27;}
L19adab6:;
ecx=M32(ebp-0x1cu,0);
edx=(edi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(edi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^esi;
M32(ebx,12)=eax;
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x38f6a6cu,0);
M32(ebx,20)=eax;
eax=M8(0x38f6a70u,0);
M8(ebx,24)=(u8)eax;
eax=(edi+20);
M8(ebx,25)=0x0u;
edx=M32(edx,0);
edx=edx^eax;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ada41;}
L19adb49:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ada41;}
L19adb54:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19add33;}
L19adb61:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x14u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19adb9b;}
L19adb80:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19adb9b;}
L19adb8b:;
edx=eax;
ecx=edi;
CP(0x19adb94)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x8u,0)=esi;
goto L19adbb0;
L19adb9b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19adba8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
esi=eax;
L19adbb0:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19adbbf;}
L19adbb7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19add27;}
L19adbbf:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0xcu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=(esi+esi);
esi=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19adbee;}
L19adbe2:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=esi;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L19adbee:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19adc4b;}
L19adbf9:;
ebx=M32(ebp-0x8u,0);

L19adc00:;
eax=M32(edx,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19adc38;}
L19adc0a:;
ecx=M32(ebp-0xcu,0);
ecx=(ecx*2-0x1u);
edi=ecx;
L19adc16:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&edi;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19adc16;}
L19adc32:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
L19adc38:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19adc00;}
L19adc42:;
ebx=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x8u,0);
L19adc4b:;
ecx=(eax*4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0x14u,0);
ecx=M32(edi,20);
M32(ebp-0x18u,0)=eax;
eax=(edi+20);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19adc8f;}
L19adc73:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19adc8f;}
L19adc7e:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x19adc8a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19adca0;
L19adc8f:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19adc9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19adca0:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=esi;
goto L19ada41;
L19adcc2:;
edi=0x29b20e0u;
L19adcc7:;
ecx=M32(ebp-0x10u,0);
x0=MV(edi,0);
eax=M32(ecx,12);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=(esi+16);
edx=(eax-0x10u);
M32(ecx,12)=eax;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adcfa;}
L19adce7:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19adcfa;}
L19adced:;
eax=eax|0xffffffffu;
M32(ecx,12)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19adcfa:;
edx=M32(eax-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19add1b;}
L19add01:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19add0c;}
L19add06:;
{u32 a=M32(eax-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19add1b;}
L19add0c:;
eax=0x1u;
M32(ecx,12)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19add1b:;
edi=M32(esp,0);esp+=4;
M32(ecx,12)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19add27:;
edx=0x4u;
ecx=edi;
CP(0x19add33)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19add33);
L19add33:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19add3a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19add3a);
}
u32 f_19add40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19add40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
M32(esp,8)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,32)=edi;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19add75;}
L19add5e:;
edx=M32(ecx,20);
eax=(ecx+20);
edx=edx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(ecx,1)=(u8)ebx;
eax=M32(edx,28);
M32(ecx,56)=eax;
M32(edx,28)=ecx;
L19add75:;
eax=M32(ecx,12);
esi=edi;
eax=eax-0x10u;
M32(esp,48)=eax;
ecx=(esi+1);
L19add84:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19add84;}
L19add8b:;
esi=esi-ecx;
eax=edi;
edx=esi;
M32(esp,24)=esi;
ebx=0;
M32(esp,28)=edx;
M32(esp,20)=eax;
edi=esi;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ade17;}
L19adda6:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esp,20);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,36)=edx;
edx=0;

L19addc0:;
x0=v_q(M64(eax,0));
esi=esi-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(esp,52)=v_lo64(x0);
ecx=edi;
ebx=ebx+M32(esp,52);
edx=edx+M32(esp,56);
ebx=ebx^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
M32(esp,60)=eax;
ecx=ebx;
edx=edx^ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(esp,20);
eax=eax+0xcu;
{u32 t=(esp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa!=fb)){goto L19addc0;}
L19ade0b:;
M32(esp,28)=esi;
esi=M32(esp,24);
edx=M32(esp,28);
L19ade17:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ade3e;}
L19ade1b:;

L19ade20:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,20);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ade20;}
L19ade3e:;
edx=M32(esp,16);
edx=edx+0x14u;
M32(esp,20)=edx;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19adeca;}
L19ade5c:;

L19ade60:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19adebf;}
L19ade6c:;
ecx=M32(esp,32);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ade89;}
L19ade78:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ade8e;}
L19ade7e:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ade78;}
L19ade89:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adf0a;}
L19ade8e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19adebb;}
L19ade94:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adf0a;}
L19ade99:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19adebb;}
L19adea1:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adf0a;}
L19adea6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19adebb;}
L19adeae:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adf0a;}
L19adeb3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19adf0a;}
L19adebb:;
esi=M32(esp,24);
L19adebf:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ade60;}
L19adec6:;
edx=M32(esp,20);
L19adeca:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ae21c;}
L19aded6:;
ecx=M32(esp,16);
ebx=(esi+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(esp,15)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(esp,36)=eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19adf37;}
L19adef6:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19adf37;}
L19adf01:;
CP(0x19adf06)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19adf5c;
L19adf0a:;
ecx=M32(esp,20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ae167;}
L19adf2c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19ae167;
L19adf37:;
edx=M32(esp,36);
eax=(ebx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19adf4d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19adf5c:;
M32(esp,24)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19adf6f;}
L19adf67:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae225;}
L19adf6f:;
edx=M32(esp,36);
eax=M8(esp,15);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,28);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(esp,24);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19adfc9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
M8(ebx+esi,20)=0x0u;
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ae167;}
L19adffb:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ae167;}
L19ae006:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ae21c;}
L19ae017:;
esi=(eax*4);
eax=M32(esp,20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,40)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae050;}
L19ae034:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae050;}
L19ae03f:;
ecx=M32(esp,16);
CP(0x19ae048)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,36)=edi;
goto L19ae066;
L19ae050:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ae05d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
edi=eax;
L19ae066:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae072;}
L19ae06a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae225;}
L19ae072:;
eax=M32(esp,40);
edx=M32(esp,28);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,20);
esi=M32(eax,0);
esi=esi^eax;
M32(esp,44)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ae0a5;}
L19ae093:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,36);
L19ae0a5:;
eax=M32(esi,0);
ecx=0;
M32(esp,36)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ae0fb;}
L19ae0b1:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae0e8;}
L19ae0bb:;
eax=(edx-0x1u);
M32(esp,40)=eax;
ebx=eax;
L19ae0c4:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae0c4;}
L19ae0e0:;
ecx=M32(esp,36);
edx=M32(esp,28);
L19ae0e8:;
esi=M32(esp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ae0b1;}
L19ae0f7:;
ebx=M32(esp,24);
L19ae0fb:;
edx=(eax*4);
eax=M32(esp,20);
M32(esp,40)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(esp,44)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae13b;}
L19ae11c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae13b;}
L19ae127:;
edx=M32(esi,8);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x19ae136)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ae14d;
L19ae13b:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ae14a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ae14d:;
eax=M32(esp,44);
ecx=M32(esp,40);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,28);
M32(esi,0)=eax;
M32(esi,8)=edi;
L19ae167:;
eax=M32(esp,48);
edx=(ebx+12);
edi=0x1u;
eax=M32(eax,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19ae190:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ae1a1;}
L19ae19c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae1b4;}
L19ae1a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae1af;}
L19ae1a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ae190;
L19ae1af:;
edi=0x29b20e0u;
L19ae1b4:;
ebx=M32(esp,16);
x0=MV(edi,0);
eax=M32(ebx,12);
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,12);
ecx=ecx+0xfffffff0u;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae1e7;}
L19ae1d1:;
edx=(esp+64);
SG(ebx);CP(0x19ae1da)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae1e7;}
L19ae1de:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae233;}
L19ae1e5:;
goto L19ae211;
L19ae1e7:;
eax=M32(ebx,12);
eax=eax-0x10u;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae20d;}
L19ae1f3:;
edx=(esp+64);
ecx=eax;
SG(ebx);CP(0x19ae1fe)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae20d;}
L19ae202:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19ae20d:;
eax=S_tt(MD(eax,0));
L19ae211:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19ae21c:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x19ae225)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ae225);
L19ae225:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x19ae233)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ae233);
L19ae233:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
M32(esp,52)=0x3a5dfd0u;
eax=M32(esp,52);
eax=eax-0x167590u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19ae24f)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19ae24f);
}
u32 f_19ae250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ae250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x32cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,28);
ecx=M32(edi,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae2e6;}
L19ae26c:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae2e6;}
L19ae274:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ae2e6;}
L19ae27a:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if((fa==fb)){goto L19ae2d9;}
L19ae282:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae2a1;}
L19ae28a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19ae2a1:;
ecx=edi;
CP(0x19ae2a8)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae746;}
L19ae2b0:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ae2c9;}
L19ae2c0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19ae2c9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ae2c9:;
edx=M32(edi,28);
esi=0x29b20e0u;
ecx=M32(edi,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edx;}
L19ae2d9:;
esi=M32(esi,0);
{u32 b=0x14u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19ae746;}
L19ae2e4:;
goto L19ae2eb;
L19ae2e6:;
esi=0x38f6a38u;
L19ae2eb:;
eax=(edx+16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae323;}
L19ae2f2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae323;}
L19ae2f9:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ae323;}
L19ae2ff:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae318;}
L19ae305:;
edx=(esp+80);
ecx=eax;
SG(ebx);CP(0x19ae310)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae754;}
L19ae318:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x19ae321)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19ae32d;
L19ae323:;
esp-=4;M32(esp,0)=0x0u;
CP(0x19ae32a)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19ae32d:;
M32(esp,32)=eax;
M32(esp,36)=edx;
{u8 a=M8(esi,0),b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ae35a;}
L19ae33a:;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ae349)g_esp=esp;eax=f_26bb3f4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
ebx=(esp+52);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=ecx;}
{u32 a=esi;u32 r=a+1;esi=r;}
goto L19ae389;
L19ae35a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae72c;}
L19ae362:;
if(((i32)fr>0)){goto L19ae36c;}
L19ae364:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L19ae72c;}
L19ae36c:;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ae37b)g_esp=esp;eax=f_26b3f7e(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
ebx=(esp+52);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=ecx;}
L19ae389:;
M32(esp,24)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae72c;}
L19ae395:;
ecx=0x38f6a3cu;
eax=esi;

L19ae3a0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19ae3c0;}
L19ae3a6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae3bc;}
L19ae3aa:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19ae3c0;}
L19ae3b2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ae3a0;}
L19ae3bc:;
eax=0;
goto L19ae3c5;
L19ae3c0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L19ae3c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ae615;}
L19ae3cd:;
ecx=M32(edi,20);
esi=(edi+20);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ae3e6;}
L19ae3dd:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19ae3e6)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19ae3e6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae3ff;}
L19ae3ed:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19ae3ff:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(esp,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,19)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(esp,24)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae42b;}
L19ae422:;
CP(0x19ae427)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19ae44b;
L19ae42b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x19ae43c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19ae44b:;
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae762;}
L19ae457:;
ecx=M32(esp,24);
eax=M8(esp,19);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
esi=(edx+24);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(esp,19)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-esi;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(esi,0)=eax;
eax=(edi+20);
ecx=M32(eax,0);
edx=(u32)(i32)(i8)M8(0x3d15130u,0);
ecx=ecx^eax;
M32(esp,24)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ae4df;}
L19ae4d6:;
ecx=edi;
CP(0x19ae4dd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ae4f3;
L19ae4df:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ae4f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ae4f3:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae762;}
L19ae4fd:;
ecx=M32(esp,24);
edx=edx-esi;
eax=M8(esp,19);
{u32 t=(ecx+40),b=0x200u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x200u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
M32(esi,0)=edx;

L19ae520:;
eax=M32(esi,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+esi,28)=0x0u;
M32(eax+esi,12)=0x0u;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ae520;}
L19ae53f:;
eax=M32(esp,20);
edx=0x38f6a90u;
ecx=M32(esp,28);
M16(eax,5)=0x40fu;
M32(eax,12)=0x10u;
M32(ecx,0)=eax;
M32(ecx,12)=0x6u;
ecx=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae56f)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=0x37d0554u;
ecx=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae581)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=0x38f6a94u;
ecx=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae593)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=0x38f6a84u;
ecx=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae5a5)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,16);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x38f6a88u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae5b9)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,20);
esp=esp+0x4u;
eax=eax+0x76cu;
edx=0x38f6a74u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae5d1)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,24);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x38f6a7cu;
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae5e5)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,28);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x38f6a64u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae5f9)g_esp=esp;eax=f_19aa440(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=edi;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae606)g_esp=esp;eax=f_19abf30(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae615:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(esp+112);
M8(esp,20)=0x25u;
edx=(esp+624);
M8(esp,22)=0x0u;
M32(esp,96)=ecx;
M32(esp,100)=edx;
M32(esp,104)=edi;
M32(esp,108)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae717;}
L19ae648:;
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ae6de;}
L19ae650:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae6de;}
L19ae65b:;
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f6a00u;
CP(0x19ae669)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae76e;}
L19ae674:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
M8(esp,25)=(u8)eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+632);
esp-=4;M32(esp,0)=0xc8u;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x19ae697)g_esp=esp;eax=f_26b3ca9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,116);
ebx=eax;
eax=M32(esp,112);
esp=esp+0x10u;
ecx=ecx-eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae6c4;}
L19ae6aa:;
edx=ebx;
ecx=(esp+96);
edx=edx-M32(esp,100);
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+eax;
CP(0x19ae6bd)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,100);
esp=esp+0x4u;
L19ae6c4:;
esp-=4;M32(esp,0)=ebx;
ecx=(esp+628);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x19ae6d3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,108);
esp=esp+0xcu;
ecx=ecx+ebx;
goto L19ae702;
L19ae6de:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ae6f9;}
L19ae6e2:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+100);
CP(0x19ae6f2)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,100);
esp=esp+0x4u;
L19ae6f9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esp,96);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19ae702:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,96)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ae717;}
L19ae70e:;
edx=M32(esp,100);
goto L19ae648;
L19ae717:;
ecx=(esp+96);
CP(0x19ae720)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae72c:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae746:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x19ae754)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19ae754);
L19ae754:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x19ae762)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19ae762);
L19ae762:;
edx=0x4u;
ecx=edi;
CP(0x19ae76e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ae76e);
L19ae76e:;
M32(esp,28)=0x3b4ad24u;
edx=0x1u;
eax=M32(esp,28);
ecx=edi;
eax=eax-0x25430cu;
esp-=4;M32(esp,0)=eax;
CP(0x19ae78c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19ae78c);
}
u32 f_19ae790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ae790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae89a;}
L19ae7ac:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae89a;}
L19ae7b8:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ae89a;}
L19ae7c3:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ae8e5;}
L19ae7cc:;
eax=(ecx+16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae7f9;}
L19ae7d3:;


L19ae7e0:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+16);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ae7e0;}
L19ae7f9:;
eax=(ecx+16);
edx=0x38f6a90u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M32(esi,12)=eax;
CP(0x19ae80d)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,12)=eax;
edx=0x37d0554u;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x19ae822)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,16)=eax;
edx=0x38f6a94u;
ecx=esi;
esp-=4;M32(esp,0)=0xcu;
CP(0x19ae837)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,20)=eax;
edx=0x38f6a84u;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x19ae84c)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp,24)=eax;
edx=0x38f6a88u;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x19ae861)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=0x38f6a74u;
M32(esp,28)=eax;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x19ae877)g_esp=esp;eax=f_19add40(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=eax-0x76cu;
ecx=esi;
M32(esp,32)=eax;
CP(0x19ae88a)g_esp=esp;eax=f_19ad960(ecx,0);esp+=4;edx=RG(edx);
M32(esp,44)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19ae898)g_esp=esp;eax=f_26be719(0,edx);esp+=4;edx=RG(edx);
goto L19ae8a1;
L19ae89a:;
esp-=4;M32(esp,0)=0x0u;
CP(0x19ae8a1)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19ae8a1:;
edi=M32(esi,12);
ecx=eax;
eax=eax&edx;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ae8c6;}
L19ae8b0:;
M32(edi,12)=0x0u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae8c6:;
CP(0x19ae8cb)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(edi,0)=v_lo64(x0);
eax=0x1u;
M32(edi,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae8e5:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19ae8f3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19ae8f3);
}
u32 f_19ae900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ae900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ae935;}
L19ae91a:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae935;}
L19ae921:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ae935;}
L19ae927:;
edx=0x2u;
ecx=esi;
CP(0x19ae933)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
goto L19ae938;
L19ae935:;
x0=(V){0,0,0,0};
L19ae938:;
g_x0=x0;CP(0x19ae93d)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,28);
edi=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
ebx=edx;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ae964;}
L19ae955:;
edx=(esp+16);
ecx=eax;
SG(ebx);CP(0x19ae960)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ae9a1;}
L19ae964:;
x0=v_q(M64(eax,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
g_x0=x0;CP(0x19ae96f)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19ae976)g_esp=esp;eax=f_26b28a9(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,12);
esp=esp+0x10u;
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ae9a1:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19ae9af)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19ae9af);
}
u32 f_19ae9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L19ae9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x37acff8u;
esp-=4;M32(esp,0)=0x29b2098u;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19ae9c5)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ae9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19ae9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
M64(ecx,4)=v_lo64(x0);
M32(ecx,12)=eax;
eax=M32(ebp,12);
M32(ecx,16)=eax;
eax=ecx;
M32(ecx,0)=0x38f6c14u;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_19aea00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19aea00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aea82;}
L19aea23:;
esi=M32(edi,12);
edx=M32(esi,12);
edx=edx-0x10u;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aea7b;}
L19aea32:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19aea51;}
L19aea3a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19aea51:;
ecx=esi;
CP(0x19aea58)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aea82;}
L19aea5c:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19aea75;}
L19aea6c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19aea75)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19aea75:;
edx=M32(esi,12);
edx=edx-0x10u;
L19aea7b:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19aeaf1;}
L19aea82:;
eax=M32(edi,16);
eax=eax+0xfffffffeu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19aeaec;}
L19aea8d:;
switch(eax){case 0:goto L19aea94;case 1:goto L19aeaaa;case 2:goto L19aeac0;case 3:goto L19aead6;default:BADJMP(0x19aea8d,eax);}
L19aea94:;
eax=0x38f6ae8u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aeaaa:;
eax=0x38f6b08u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aeac0:;
eax=0x38f6a9cu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aead6:;
eax=0x38f6ac0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19aeaec:;
eax=0x38f6bd4u;
L19aeaf1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
static u32 b_19aeb20(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

switch(entry){case 0:break;case 0x19aeba9:ebp=RG(ebp);goto L19aeba9;}
L19aeb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e34b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=edx;CP(0x19aeb51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19aeba9:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
static const u32 e_19aeb20[]={0x19aeba9,0};
u32 f_19aeb20(u32 ecx,u32 edx){return eh_run(b_19aeb20,e_19aeb20,0,ecx,edx);}
u32 f_19aeb67(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19aeb67:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,16);
M32(ebp-0x14u,0)=eax;
eax=0x19aeba9u;
esp+=4;g_esp=esp;return eax;
}
static u32 b_19aeb76(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

switch(entry){case 0:break;case 0x19aeb96:ebp=RG(ebp);goto L19aeb96;}
L19aeb76:;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x10u,0)=esp;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x19aeb85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edx=eax;
CP(0x19aeb8f)g_esp=esp;eax=f_1977990(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x14u,0)=0x2u;
L19aeb96:;
eax=0x19aeba9u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
static const u32 e_19aeb76[]={0x19aeb96,0};
u32 f_19aeb76(u32 ecx,u32 edx){return eh_run(b_19aeb76,e_19aeb76,1,ecx,edx);}
u32 f_19aeb9c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19aeb9c:;
M32(ebp-0x14u,0)=0x4u;
eax=0x19aeb96u;
esp+=4;g_esp=esp;return eax;
}
u32 f_19aebd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L19aebd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x19aebe0)g_esp=esp;eax=f_19ae9d0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x3ce06c4u;
eax=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x19aebed)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19aebed);
}
u32 f_19aebf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19aebf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x19aec14)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x38f6c14u;
esp=esp+0x8u;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19aec40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19aec40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M16(ecx,48);
edx=0xc8u;
esp=esp-0x8u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aec62;}
L19aec54:;
edx=0xe1u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aec78;}
L19aec5e:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19aec62:;
M32(ebp-0x4u,0)=0x3afa0aau;
eax=M32(ebp-0x4u,0);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19aec78)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19aec78);
L19aec78:;
edx=0x5u;
CP(0x19aec82)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19aec82);
}
u32 f_19aec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19aec90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
edx=edx+0xfffffffeu;
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19af308;}
L19aecaa:;
switch(edx){case 0:case 1:goto L19af2ee;case 2:goto L19aecb1;case 3:goto L19aefd1;default:BADJMP(0x19aecaa,edx);}
L19aecb1:;
edi=0x11u;
edx=edi;

L19aecc0:;
ecx=M8(edx+0x38f5eafu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19aecc0;}
L19aecdc:;
eax=M32(ebx,20);
esi=(ebx+20);
eax=eax^esi;
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aed31;}
L19aecf6:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aed27;}
L19aed03:;
edx=(ebx+20);
ecx=0x38f5eb0u;
esi=(eax-0x4u);

L19aed10:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19aed27;}
L19aed16:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aed10;}
L19aed21:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19aed57;}
L19aed27:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aecf6;}
L19aed2e:;
esi=M32(ebp-0xcu,0);
L19aed31:;
eax=M32(ebp-0x8u,0);
edx=(u32)(i32)(i8)M8(0x3d14f56u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(esi,0);
ecx=ecx^esi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aed9a;}
L19aed4c:;
ecx=eax;
CP(0x19aed53)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19aedbc;
L19aed57:;
ecx=M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19aefb5;}
L19aed78:;
eax=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(eax,12)=0x5u;
eax=eax+0x10u;
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19aed9a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x26u;
edx=(ecx+312);
ecx=eax;
esp-=4;M32(esp,0)=0x4eu;
CP(0x19aedad)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19aedbc:;
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af320;}
L19aedc7:;
ecx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x26u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x26u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0x8u,0);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=0x11u;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=MV(0x38f5eb0u,0);
MV(ebx,20)=x0;
eax=M8(0x38f5ec0u,0);
M8(ebx,36)=(u8)eax;
M8(ebx,37)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19aefb5;}
L19aee5a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19aefb5;}
L19aee65:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19af318;}
L19aee72:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19aeea4;}
L19aee8a:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aeea4;}
L19aee95:;
ecx=M32(ebp-0x8u,0);
CP(0x19aee9d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x10u,0)=esi;
goto L19aeeb9;
L19aeea4:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19aeeb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
esi=eax;
L19aeeb9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aeec5;}
L19aeebd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af320;}
L19aeec5:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(edx,0);
eax=(ecx+ecx);
edi=edi^edx;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19aeef8;}
L19aeee5:;
ecx=(eax*4);
edi=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L19aeef8:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19aef55;}
L19aef03:;
ebx=M32(ebp-0x10u,0);
L19aef06:;
eax=M32(edi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19aef42;}
L19aef10:;
eax=M32(ebp-0x14u,0);
edi=(eax*2-0x1u);

L19aef20:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19aef20;}
L19aef3c:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
L19aef42:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19aef06;}
L19aef4c:;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
L19aef55:;
ecx=M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x10u,0);
if((ca>=cb)){goto L19aef89;}
L19aef6d:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19aef89;}
L19aef78:;
eax=M32(edi,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19aef84)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19aef9b;
L19aef89:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19aef98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19aef9b:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x14u,0);
M32(edi,8)=esi;
eax=(ecx+ecx);
M32(edi,0)=eax;
L19aefb5:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(eax,12)=0x5u;
eax=eax+0x10u;
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19aefd1:;
edi=0x17u;
edx=edi;

L19aefe0:;
ecx=M8(edx+0x38f5ec3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19aefe0;}
L19aeffc:;
eax=M32(ebx,20);
esi=(ebx+20);
eax=eax^esi;
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af05b;}
L19af016:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19af051;}
L19af023:;
edx=(ebx+20);
ecx=0x38f5ec4u;
esi=(eax-0x4u);

L19af030:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19af051;}
L19af036:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af030;}
L19af041:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19af051;}
L19af049:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19af081;}
L19af051:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af016;}
L19af058:;
esi=M32(ebp-0xcu,0);
L19af05b:;
eax=M32(ebp-0x8u,0);
edx=(u32)(i32)(i8)M8(0x3d14f5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(esi,0);
ecx=ecx^esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af0c2;}
L19af076:;
ecx=eax;
CP(0x19af07d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19af0e4;
L19af081:;
ecx=M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19af0a4;}
L19af09e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L19af0a4:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=eax;
eax=eax+0x10u;
M32(ebx,12)=0x5u;
ebx=M32(ebp-0x8u,0);
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19af0c2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
edx=(ecx+312);
ecx=eax;
esp-=4;M32(esp,0)=0x54u;
CP(0x19af0d5)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19af0e4:;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af320;}
L19af0ef:;
ecx=M32(ebp-0x20u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0x8u,0);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=0x17u;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=MV(0x38f5ec4u,0);
MV(ebx,20)=x0;
eax=M32(0x38f5ed4u,0);
M32(ebx,36)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f5ed8u,0));
M16(ebx,40)=(u16)eax;
eax=M8(0x38f5edau,0);
M8(ebx,42)=(u8)eax;
M8(ebx,43)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19af0a4;}
L19af194:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19af0a4;}
L19af19f:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19af318;}
L19af1ac:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af1de;}
L19af1c4:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af1de;}
L19af1cf:;
ecx=M32(ebp-0x8u,0);
CP(0x19af1d7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x14u,0)=esi;
goto L19af1f3;
L19af1de:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af1eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
esi=eax;
L19af1f3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af1ff;}
L19af1f7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af320;}
L19af1ff:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(edx,0);
eax=(ecx+ecx);
edi=edi^edx;
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19af232;}
L19af21f:;
ecx=(eax*4);
edi=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L19af232:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19af289;}
L19af23d:;
ebx=M32(ebp-0x14u,0);
L19af240:;
eax=M32(edi,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af276;}
L19af24a:;
ecx=M32(ebp-0x10u,0);
edi=(ecx*2-0x1u);
L19af254:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&edi;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af254;}
L19af270:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
L19af276:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19af240;}
L19af280:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
L19af289:;
ecx=M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x14u,0);
if((ca>=cb)){goto L19af2bd;}
L19af2a1:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af2bd;}
L19af2ac:;
eax=M32(edi,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19af2b8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19af2cf;
L19af2bd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19af2cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19af2cf:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x10u,0);
M32(edi,8)=esi;
eax=(ecx+ecx);
M32(edi,0)=eax;
goto L19af0a4;
L19af2ee:;
eax=M32(ebx,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=MV(eax-0x10u,0);
eax=M32(ebp,8);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19af308:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=eax+0x10u;
esi=M32(esp,0);esp+=4;
M32(ebx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19af318:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x19af320)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19af320);
L19af320:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x19af32d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19af32d);
}
u32 f_19af340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;
L19af340:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19af394;}
L19af349:;

L19af350:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19af394;}
L19af358:;
eax=M32(eax,4);
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19af387;}
L19af363:;
eax=eax+0x14u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=eax-M32(eax,0);
{u32 t=eax;CP(0x19af36d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=M8(esi,3),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19af394;}
L19af376:;
edx=M32(esi,12);
ecx=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
CP(0x19af385)g_esp=esp;eax=f_19b4590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19af38e;
L19af387:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19af38e)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19af38e:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19af350;}
L19af394:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19af3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19af3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afaf4;}
L19af3b9:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afb37;}
L19af3c2:;
{u32 a=M32(ebx-0x4u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ebx-0x10u);
if((fa==fb)){goto L19af3d4;}
L19af3cb:;
edx=edi;
ecx=esi;
CP(0x19af3d4)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19af3d4:;
edx=M32(esi,24);
eax=M32(edi,0);
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19af5f3;}
L19af3e5:;
edx=M32(esi,44);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19afb4d;}
L19af3f7:;
ecx=(edx+edx);
{u32 a=edx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19af458;}
L19af402:;
eax=(esi+36);
M32(ebp-0xcu,0)=0x57e4u;
M32(ebp-0x1cu,0)=eax;
edi=(edx+edx*2);
eax=M32(eax,0);
ecx=0x83d60u;
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edx=M32(ebp-0x10u,0);
M8(ebp,15)=(u8)eax;
eax=(esi+20);
M32(ebp-0x8u,0)=edx;
edx=M32(eax,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx^eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=edx;
L19af43a:;
M32(ebp-0x14u,0)=0xffffffffu;
L19af441:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af4d0;}
L19af44f:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19af4d3;
L19af458:;
eax=0x4e20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(esi+36);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=eax;
M8(ebp,15)=(u8)ecx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afb7b;}
L19af483:;
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edi=(edx+edx*2);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af43a;}
L19af4a9:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0xcu,0)=eax;
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
M8(ebp,15)=(u8)eax;
goto L19af441;
L19af4d0:;
eax=eax|0xffffffffu;
L19af4d3:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19af51e;}
L19af4dc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19af50b;}
L19af4e4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af4ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af58e;}
L19af4fe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af58e;}
L19af506:;
goto L19afb6f;
L19af50b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af514)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=ecx;
goto L19af52d;
L19af51e:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x19af528)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=eax;
L19af52d:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af53c;}
L19af534:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afb6f;}
L19af53c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af561;}
L19af540:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af561;}
L19af544:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19af55e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19af561:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af577;}
L19af568:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19af572)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19af58b;
L19af577:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19af588)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19af58b:;
edx=M32(ebp-0x4u,0);
L19af58e:;
ecx=M32(ebp-0x18u,0);
eax=edx;
eax=eax-edi;
edx=edx-edi;
edi=M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+eax*4);
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=M32(ebp-0x4u,0);
eax=eax+0xffffffe8u;
M32(esi,24)=edx;
eax=eax+ecx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19afb59;}
L19af5f0:;
edi=(ebx-0x10u);
L19af5f3:;
ecx=(edx+24);
M32(esi,24)=ecx;
M32(ecx,4)=edi;
edi=M32(ebp-0x28u,0);
M32(ecx,0)=ebx;
M32(ebp-0xcu,0)=ecx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0xffffffffu;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
M32(esi,28)=ebx;
eax=M8(edi,5);
M32(ebp-0x2cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19afa21;}
L19af641:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(ebp,15)=(u8)ebx;
ebx=M32(ebp-0x2cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19af83d;}
L19af65e:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afb7b;}
L19af674:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af6a5;}
L19af699:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19af6ac;
L19af6a5:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19af6ac:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af6bf;}
L19af6b6:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19af6c2;
L19af6bf:;
eax=eax|0xffffffffu;
L19af6c2:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19af704;}
L19af6cb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19af6f1;}
L19af6d3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af6da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af76a;}
L19af6e8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af76a;}
L19af6ec:;
goto L19afb6f;
L19af6f1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af6fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19af713;
L19af704:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x19af70e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19af713:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af71f;}
L19af717:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afb6f;}
L19af71f:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af744;}
L19af726:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af744;}
L19af72a:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19af73e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L19af744:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af758;}
L19af74b:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19af753)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19af76a;
L19af758:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19af767)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19af76a:;
ecx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x14u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,12)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19af7c1;}
L19af79a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,12);

L19af7b0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19af7b0;}
L19af7be:;
ecx=M32(ebp-0x14u,0);
L19af7c1:;
eax=ebx;
eax=eax^ecx;
M32(ebx,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af7fc;}
L19af7e7:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af7e7;}
L19af7fc:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afa10;}
L19af808:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19af808;}
L19af838:;
goto L19afa10;
L19af83d:;
eax=eax+ebx;
M32(ebp-0x2cu,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afb7b;}
L19af853:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af884;}
L19af878:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19af88b;
L19af884:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19af88b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19af89e;}
L19af895:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19af8a1;
L19af89e:;
eax=eax|0xffffffffu;
L19af8a1:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19af8e3;}
L19af8aa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19af8d0;}
L19af8b2:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af8b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af949;}
L19af8c7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af949;}
L19af8cb:;
goto L19afb6f;
L19af8d0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19af8d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19af8f2;
L19af8e3:;
edx=M32(ebp-0x1cu,0);
ecx=esi;
CP(0x19af8ed)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19af8f2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af8fe;}
L19af8f6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afb6f;}
L19af8fe:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af923;}
L19af905:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af923;}
L19af909:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19af91d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L19af923:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19af937;}
L19af92a:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19af932)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19af949;
L19af937:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19af946)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19af949:;
ecx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
ebx=ebx-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x14u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,12)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19af995;}
L19af979:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,12);
L19af984:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19af984;}
L19af992:;
ecx=M32(ebp-0x14u,0);
L19af995:;
eax=ebx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(ebx,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19af9d5;}
L19af9bb:;

L19af9c0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19af9c0;}
L19af9d5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afa10;}
L19af9dd:;

L19af9e0:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19af9e0;}
L19afa10:;
ebx=M32(esi,28);
ebx=ebx-edi;
edi=M32(ebp-0x28u,0);
ebx=ebx&0xfffffff0u;
ebx=ebx+M32(esi,16);
M32(esi,28)=ebx;
L19afa21:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+16);
eax=M32(edx,0);
if((fa!=fb)){goto L19afa84;}
L19afa2c:;
eax=M8(eax+edx,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19afa4e;}
L19afa3d:;

L19afa40:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19afa40;}
L19afa4e:;
eax=M32(edx,0);
{u8 a=M8(eax+edx,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afa5d;}
L19afa57:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,8);
L19afa5d:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edx,0);
ecx=ecx+0x20u;
ecx=ecx+edx;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
ecx=esi;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19afa7d)g_esp=esp;eax=f_19af340(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19afa84:;
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x19afa89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19afb30;}
L19afa94:;
ecx=M32(esi,24);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x2cu,0)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
edi=edi|0xffffffffu;

L19afab0:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19afac9;}
L19afab4:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19afab0;}
L19afac9:;
esi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19afadf;}
L19afad0:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19afad0;}
L19afadf:;
eax=M32(ebp-0x2cu,0);
M32(esi,24)=eax;
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19afaf4:;
ecx=M32(esi,24);
M8(esi,3)=0x0u;
eax=M32(ecx,4);
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afb24;}
L19afb06:;
eax=eax+0x14u;
{u32 b=M32(eax,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19afb29;}
L19afb0d:;
edx=ebx;
ecx=esi;
CP(0x19afb16)g_esp=esp;eax=f_19b4590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19afb1d)g_esp=esp;eax=f_19af340(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19afb24:;
eax=M32(ecx,0);
M32(esi,28)=eax;
L19afb29:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19afb30)g_esp=esp;eax=f_19af340(ecx,edx);esp+=4;edx=RG(edx);
L19afb30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19afb37:;
M32(ebp,8)=0x3e09460u;
eax=M32(ebp,8);
eax=eax-0x5128d4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19afb4d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19afb4d);
L19afb4d:;
edx=0x5u;
ecx=esi;
CP(0x19afb59)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19afb59);
L19afb59:;
M32(ebp,8)=0x3c5048cu;
eax=M32(ebp,8);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19afb6f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19afb6f);
L19afb6f:;
edx=0x4u;
ecx=esi;
CP(0x19afb7b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19afb7b);
L19afb7b:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19afb82)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19afb82);
}
u32 f_19afb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19afb90:;
eax=M32(ecx,24);
ecx=M32(ecx,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19afbad;}
L19afb9a:;

L19afba0:;
{u8 a=M8(eax,20),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19afbaf;}
L19afba6:;
eax=eax-0x18u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19afba0;}
L19afbad:;
eax=0;
L19afbaf:;
esp+=4;return eax;
}
u32 f_19afbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19afbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(edi,4);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,50));
M16(esi,48)=(u16)eax;
{u32 t=(edi+20),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
ebx=M8(esi,3);
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afbec;}
L19afbdd:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
CP(0x19afbe9)g_esp=esp;eax=f_19aec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19afbec:;
eax=M32(edi,0);
M32(esi,28)=eax;
eax=M32(esi,12);
M32(edi,8)=eax;
eax=M32(ebp,12);
edi=edi-M32(esi,36);
eax=eax+0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=eax-M32(eax,0);
{u32 t=eax;CP(0x19afc06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,36);
ebx=eax;
edx=M32(esi,60);
ecx=ecx+edi;
eax=M32(esi,28);
esp=esp+0x8u;
M32(ebp,8)=ebx;
M32(esi,24)=ecx;
M32(ebp,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19afcd8;}
L19afc27:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19afcd5;}
L19afc30:;
eax=M32(edx,16);
edi=(edx+8);
M32(esi,60)=eax;
ecx=M32(edx,12);
eax=M32(edi,0);
M32(ecx,8)=eax;
ecx=M32(edi,0);
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,4);
x0=MV(eax,0);
eax=(esi+20);
MV(edi,0)=x0;
M32(edx,4)=edi;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19afcc7;}
L19afc63:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afc84;}
L19afc6b:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afc84;}
L19afc70:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afc84;}
L19afc75:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,1)=(u8)ecx;
goto L19afcc7;
L19afc84:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x4u);
M8(edx,1)=(u8)eax;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19afcc7;}
L19afc8f:;
edi=M32(edi,0);
{u8 a=M8(edi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19afcc7;}
L19afc97:;
ecx=M32(esi,20);
ebx=(esi+20);
ecx=ecx^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afcc0;}
L19afca7:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afcc0;}
L19afcac:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afcc0;}
L19afcb1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,1)=(u8)ecx;
goto L19afcc7;
L19afcc0:;
edx=edi;
CP(0x19afcc7)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L19afcc7:;
edx=M32(esi,60);
eax=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afc27;}
L19afcd5:;
ebx=M32(ebp,8);
L19afcd8:;
edx=M32(esi,12);
ecx=esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx-ebx;
CP(0x19afce7)g_esp=esp;eax=f_19b4590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
ecx=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_19af340(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_19afd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19afd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ebx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x1cu,0)=esi;
eax=M32(esi,24);
ecx=(edi+1);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
M32(esi,12)=eax;
L19afd23:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19afd23;}
L19afd2a:;
edi=edi-ecx;
eax=ebx;
M32(ebp-0xcu,0)=edi;
edx=edi;
M32(ebp-0x10u,0)=edx;
ebx=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19afdab;}
L19afd40:;
ecx=(edi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x8u,0);
esi=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
edx=0;
edi=0;

L19afd60:;
ebx=ebx+M32(eax,8);
esi=esi-0xcu;
x0=v_q(M64(eax,0));
ecx=ebx;
M64(ebp-0x30u,0)=v_lo64(x0);
edx=edx+M32(ebp-0x30u,0);
edi=edi+M32(ebp-0x2cu,0);
edx=edx^ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=edx;
edi=edi^edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
eax=edi;
ebx=ebx^edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0x8u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L19afd60;}
L19afd9f:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
L19afdab:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19afdce;}
L19afdaf:;
edi=(eax-0x1u);
L19afdb2:;
ecx=M8(edi+edx,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19afdb2;}
L19afdcb:;
edi=M32(ebp-0xcu,0);
L19afdce:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19afe57;}
L19afde8:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afe47;}
L19afdf3:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x18u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19afe12;}
L19afe01:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afe17;}
L19afe07:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19afe01;}
L19afe12:;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afe93;}
L19afe17:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afe44;}
L19afe1d:;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afe93;}
L19afe22:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afe44;}
L19afe2a:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afe93;}
L19afe2f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19afe44;}
L19afe37:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afe93;}
L19afe3c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19afe93;}
L19afe44:;
edi=M32(ebp-0xcu,0);
L19afe47:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afde8;}
L19afe54:;
edx=(esi+20);
L19afe57:;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b0502;}
L19afe63:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(edi+21);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x10u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19afec3;}
L19afe7d:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19afec3;}
L19afe88:;
ecx=esi;
CP(0x19afe8f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19afee9;
L19afe93:;
eax=M32(esi,20);
edi=(esi+20);
ebx=M32(ebp-0x8u,0);
eax=eax^edi;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19b00fd;}
L19afeb8:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19b00fd;
L19afec3:;
edx=M32(ebp-0x10u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+312);
ecx=esi;
CP(0x19afeda)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19afee9:;
M32(ebp-0x8u,0)=edx;
ecx=(edi+21);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19afefb;}
L19afef3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0509;}
L19afefb:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
edi=M32(ebp-0xcu,0);
eax=eax^ecx;
ecx=(edx+16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^ebx;
M32(edx,12)=eax;
eax=edi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19aff53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
M8(edi+eax,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ebx;
ebx=M32(ebp-0x8u,0);
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19b00fd;}
L19aff94:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19b00fd;}
L19aff9f:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b0502;}
L19affac:;
ecx=M32(esi,20);
edi=(eax*4);
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19affe1;}
L19affc8:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19affe1;}
L19affd3:;
ecx=esi;
CP(0x19affda)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=edx;
goto L19afff6;
L19affe1:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19affee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
edx=eax;
L19afff6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0002;}
L19afffa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0509;}
L19b0002:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx+ecx);
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b0035;}
L19b0022:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
L19b0035:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19b0092;}
L19b0040:;
esi=M32(ebp-0xcu,0);
L19b0043:;
eax=M32(edi,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b007f;}
L19b004d:;
eax=M32(ebp-0x10u,0);
eax=(eax*2-0x1u);
M32(ebp-0x20u,0)=eax;
ebx=eax;

L19b0060:;
ecx=M32(edi,12);
eax=(edi+12);
edx=M32(edi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(esi+ecx*4,0);
M32(edi,8)=eax;
M32(esi+ecx*4,0)=edi;
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0060;}
L19b007c:;
ecx=M32(ebp-0x18u,0);
L19b007f:;
edi=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=M32(edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b0043;}
L19b008c:;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x8u,0);
L19b0092:;
ecx=M32(esi,20);
edx=(eax*4);
eax=(esi+20);
M32(ebp-0x1cu,0)=edx;
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b00ce;}
L19b00b1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b00ce;}
L19b00bc:;
edx=M32(edi,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x19b00c9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b00e0;
L19b00ce:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b00dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19b00e0:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x10u,0);
eax=(ecx+ecx);
M32(edi,0)=eax;
eax=M32(ebp-0xcu,0);
M32(edi,8)=eax;
L19b00fd:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19b04f2;}
L19b0118:;
edx=M32(esi,40);
eax=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=edx;
edi=M32(esi,16);
ecx=ecx^eax;
M8(ebp-0x1u,0)=(u8)ebx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19b030d;}
L19b0133:;
ecx=ecx+ecx;
M32(ebp-0x20u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b0502;}
L19b014a:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x14u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b017b;}
L19b016f:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19b0182;
L19b017b:;
M32(ebp-0x10u,0)=0xffffffffu;
L19b0182:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b0195;}
L19b018c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b0198;
L19b0195:;
eax=eax|0xffffffffu;
L19b0198:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19b01da;}
L19b01a1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19b01c7;}
L19b01a9:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b01b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0240;}
L19b01be:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b0240;}
L19b01c2:;
goto L19b0509;
L19b01c7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b01d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L19b01e9;
L19b01da:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x19b01e4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L19b01e9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b01f5;}
L19b01ed:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0509;}
L19b01f5:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b021a;}
L19b01fc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b021a;}
L19b0200:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19b0214)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L19b021a:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b022e;}
L19b0221:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19b0229)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b0240;
L19b022e:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b023d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b0240:;
ecx=M32(ebp-0x18u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp-0xcu,0);
eax=eax-M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b0291;}
L19b0270:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp-0x24u,0);

L19b0280:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b0280;}
L19b028e:;
ecx=M32(ebp-0x8u,0);
L19b0291:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b02cc;}
L19b02b7:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b02b7;}
L19b02cc:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b04e4;}
L19b02d8:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19b02d8;}
L19b0308:;
goto L19b04e4;
L19b030d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b0502;}
L19b0323:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x14u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b0354;}
L19b0348:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L19b035b;
L19b0354:;
M32(ebp-0x10u,0)=0xffffffffu;
L19b035b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19b036e;}
L19b0365:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19b0371;
L19b036e:;
eax=eax|0xffffffffu;
L19b0371:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19b03b7;}
L19b037a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19b03a4;}
L19b0382:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b0389)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b041d;}
L19b0397:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b041d;}
L19b039f:;
goto L19b0509;
L19b03a4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19b03ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L19b03c6;
L19b03b7:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x19b03c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L19b03c6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b03d2;}
L19b03ca:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0509;}
L19b03d2:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b03f7;}
L19b03d9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b03f7;}
L19b03dd:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19b03f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L19b03f7:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19b040b;}
L19b03fe:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19b0406)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19b041d;
L19b040b:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19b041a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19b041d:;
ecx=M32(ebp-0x18u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp-0xcu,0);
eax=eax-M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19b0471;}
L19b044d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp-0x24u,0);

L19b0460:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19b0460;}
L19b046e:;
ecx=M32(ebp-0x8u,0);
L19b0471:;
eax=edx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(edx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19b04ac;}
L19b0497:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19b0497;}
L19b04ac:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19b04e4;}
L19b04b4:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19b04b4;}
L19b04e4:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L19b04f2:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19b0502:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19b0509)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19b0509);
L19b0509:;
edx=0x4u;
ecx=esi;
CP(0x19b0515)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19b0515);
}

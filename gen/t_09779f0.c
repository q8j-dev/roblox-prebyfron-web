#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_736220(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7effd0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_80c1b0(u32,u32);
u32 f_81a4f0(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_853fc0(u32,u32);
u32 f_8a1600(u32,u32);
u32 f_977b30(u32,u32);
u32 f_9788f0(u32,u32);
u32 f_aa98f0(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_b72380(u32,u32);
u32 f_1763860(u32,u32);
u32 f_17662c0(u32,u32);
u32 f_1a5c7b0(u32,u32);
u32 f_1a5d830(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_9779f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L9779f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
eax=M32(edx,0);
{u32 a=M32(eax,100),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L977a2b;}
L977a01:;
x1=v_d(M32(eax,136));
x0=v_d(M32(eax,140));
x1=S_addss(x1,v_d(M32(eax,112)));
x0=S_addss(x0,v_d(M32(eax,116)));
M32(ecx,744)=x1[0];
M32(ecx,748)=x0[0];
L977a2b:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x977a34)g_esp=esp;eax=f_1763860(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_977a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L977a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,744);
ecx=M32(ecx,748);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_977a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L977a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
CP(0x977a7d)g_esp=esp;eax=f_8a1600(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977aa1;}
L977a81:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,208);CP(0x977a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L977aa1:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(eax,16)=0x0u;
M8(eax,0)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_977ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L977ae0:;
eax=M32(ecx,432);
M8(eax,87)=0x1u;
esp+=8;g_esp=esp;return eax;
}
u32 f_977af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L977af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,441),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L977b10;}
L977afc:;
ecx=M32(ebp,8);
edx=0x3788d30u;
CP(0x977b09)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L977b10:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_977b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L977b30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2706947u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x41e705cu,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L977b8d;}
L977b69:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42a9aa8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L977b9f;}
L977b7e:;
M32(0x41e705cu,0)=0x42a9ab0u;
eax=0x42a9ab0u;
L977b8d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L977b9f:;
esp-=4;M32(esp,0)=0x42a9aa8u;
CP(0x977ba9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a9aa8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L977b7e;}
L977bb5:;
M32(ebp-0x4u,0)=0x0u;
CP(0x977bc1)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp-0x10u;
M8(ebp-0x28u,0)=0x0u;
ecx=esp;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
x0=MV(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3788c14u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x42a9ab0u;
SG(ebx);CP(0x977bfc)g_esp=esp;eax=f_1a5c7b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x42a9ce0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L977c65;}
L977c0d:;
esp-=4;M32(esp,0)=0x42a9ce0u;
CP(0x977c17)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a9ce0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L977c65;}
L977c23:;
M8(ebp-0x4u,0)=0x2u;
M32(0x42a9ce4u,0)=0x37889fcu;
SG(ebx);CP(0x977c36)g_esp=esp;eax=f_1a5d830(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977c56;}
L977c3a:;
ecx=M32(0x42a9ab4u,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x977c4e)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x42a9ce4u;
goto L977c56;
L977c56:;
esp-=4;M32(esp,0)=0x42a9ce0u;
CP(0x977c60)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L977c65;
L977c65:;
esp-=4;M32(esp,0)=0x2849f90u;
CP(0x977c6f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42a9aa8u;
CP(0x977c7c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L977b7e;
}
u32 f_977c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L977c90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270696du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edx,12);
esi=esi-M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(edi,4);
eax=M32(edi,64);
esi=esi-M32(ebx,16);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,68);
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L977ce9;}
L977ce7:;
ecx=M32(ecx,0);
L977ce9:;
eax=M32(ebx,8);
eax=M32(eax,12);
eax=M32(eax,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L977cfa;}
L977cf8:;
eax=M32(eax,0);
L977cfa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x977d0d)g_esp=esp;eax=f_80c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x14u,0);
esi=esp;
edi=edi+M32(ebx,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x977d24)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=edi;
M32(esi,0)=0x3774264u;
{u32 t=M32(ebp-0x18u,0);CP(0x977d2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x30u);
SG(ebx);CP(0x977d37)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_977d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L977d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27069d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x3f32b20u;
CP(0x977d8b)g_esp=esp;eax=f_977b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp,20));
esp=esp-0xcu;
ecx=M32(ebp,28);
edx=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M64(edx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3788cc0u;
M32(edx,8)=ecx;
ecx=0x3f32b20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x977db2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp,32);
ecx=M32(ebp,36);
esp-=4;M32(esp,0)=0x18u;
M32(0x3f32b20u,0)=0x3788a38u;
M32(0x3f32b60u,0)=eax;
M32(0x3f32b64u,0)=ecx;
SG(ebx);CP(0x977dd8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977f19;}
L977de5:;
eax=(ebp+40);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x977df0)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x3774264u;
M32(0x3f32b68u,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x977e05)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32b40u;
CP(0x977e12)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f32b68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977e51;}
L977e1c:;
SG(ebx);CP(0x977e21)g_esp=esp;eax=f_853fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
SG(ebx);CP(0x977e34)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x60u,0)=0x3774264u;
CP(0x977e40)g_esp=esp;eax=f_81a4f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x3u;
ebx=0x1u;
goto L977e78;
L977e51:;
SG(ebx);CP(0x977e56)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x4u;
ebx=0x2u;
L977e78:;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x977e80)g_esp=esp;eax=f_853fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L977e90;}
L977e8b:;
SG(ebx);CP(0x977e90)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L977e90:;
esp-=4;M32(esp,0)=0x37719d4u;
ecx=eax;
SG(ebx);CP(0x977e9c)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32b40u;
CP(0x977eab)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L977ed6;}
L977eb0:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977ed6;}
L977ec7:;
eax=M32(eax,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x977ed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L977ed6:;
M32(ebp-0x4u,0)=0x2u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L977ef9;}
L977ee2:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977ef9;}
L977eed:;
ecx=M32(ecx,8);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x977ef6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L977ef9:;
ecx=(ebp+40);
SG(ebx);CP(0x977f01)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0x3f32b20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(edx);return eax;
L977f19:;
ecx=(ebp-0x20u);
CP(0x977f21)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x977f2f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x977f2f);
}
u32 f_977f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L977f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x977f5c)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L977fcf;}
L977f60:;
eax=0;
esi=(edi+8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977f76;}
L977f72:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L977f76:;
eax=M32(esi,0);
esi=M32(esi,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
ecx=M32(ebx,56);
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x977f97)g_esp=esp;eax=f_9788f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L977fbc;}
L977f9b:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L977fbc;}
L977fa7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x977fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L977fbc;}
L977fb5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x977fbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L977fbc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L977fcf:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x977fd9)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x977fd9);
}
u32 f_977fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L977fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f67e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x978012)g_esp=esp;eax=f_977b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
esp=esp-0xcu;
edx=esp;
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M64(edx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M32(edx,8)=0x0u;
SG(ebx);CP(0x978034)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
M32(edi,56)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x3788a48u;
SG(ebx);CP(0x97804c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
ecx=(edi+32);
esp-=4;M32(esp,0)=eax;
CP(0x978057)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L978065;}
L978060:;
SG(ebx);CP(0x978065)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L978065:;
esp-=4;M32(esp,0)=0x377b52cu;
ecx=eax;
SG(ebx);CP(0x978071)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x978078)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x97808a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x9780a9)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x9780b2)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9780fa;}
L9780b9:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x9780c2)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x9780e5)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L9780fa:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x978110)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,0)=0x3788a48u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}

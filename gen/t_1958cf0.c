#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_828820(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_19362b0(u32,u32);
u32 f_1936ad0(u32,u32);
u32 f_193c190(u32,u32);
u32 f_193d040(u32,u32);
u32 f_193dfe0(u32,u32);
u32 f_193e200(u32,u32);
u32 f_193f5b0(u32,u32);
u32 f_193f6c0(u32,u32);
u32 f_1943650(u32,u32);
u32 f_19438a0(u32,u32);
u32 f_19442f0(u32,u32);
u32 f_19445c0(u32,u32);
u32 f_1953380(u32,u32);
u32 f_19543c0(u32,u32);
u32 f_1956c00(u32,u32);
u32 f_1956cb0(u32,u32);
u32 f_1958f60(u32,u32);
u32 f_1959650(u32,u32);
u32 f_1959c40(u32,u32);
u32 f_1959f40(u32,u32);
u32 f_195a090(u32,u32);
u32 f_195a680(u32,u32);
u32 f_195a750(u32,u32);
u32 f_195a990(u32,u32);
u32 f_195ac00(u32,u32);
u32 f_195b160(u32,u32);
u32 f_195b7d0(u32,u32);
u32 f_195bb10(u32,u32);
u32 f_195bc30(u32,u32);
u32 f_195bc40(u32,u32);
u32 f_195bc70(u32,u32);
u32 f_195bcf0(u32,u32);
u32 f_195bd90(u32,u32);
u32 f_195c140(u32,u32);
u32 f_195d270(u32,u32);
u32 f_195d440(u32,u32);
u32 f_195d500(u32,u32);
u32 f_195dce0(u32,u32);
u32 f_195ecc0(u32,u32);
u32 f_195edd0(u32,u32);
u32 f_19612a0(u32,u32);
u32 f_1965510(u32,u32);
u32 f_1965a90(u32,u32);
u32 f_1966030(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1820(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_268862d(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1958cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L1958cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
edx=M32(ebp,8);
x2=v_d(M32(ebp,16));
eax=M32(ebp,12);
M32(ecx,40)=x2[0];
x0=MV(edx,0);
MV(ecx,16)=x0;
x1=v_d(M32(ecx,36));
x0=MV(eax,0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(edx,0));
esp-=4;M32(esp,0)=esi;
x0=S_subps(x0,x1);
x1=v_d(M32(ecx,32));
x1=S_addss(x1,v_d(M32(ecx,36)));
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_addss(x1,x2);
MV(esp,16)=x0;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx,40)=x1[0];
if((!(da>db))){goto L1958d4e;}
L1958d4a:;
M8(ecx,44)=0x1u;
L1958d4e:;
ecx=M32(ecx,4);
esi=(esp+16);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1958d62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1958d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1958d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f5864u;
if(((i8)fr==0)){goto L1958da7;}
L1958d97:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1958da4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1958da7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1958dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1958dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
eax=0xfff0u;
{u32 t=(esp+284),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(esp,324)=0x38d1b717u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M8(esp,338)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edi,68)=eax;
x0=MV(esi,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
MV(edi,48)=x0;
x0=MV(esi,16);
MV(edi,160)=x0;
x0=MV(esi,32);
MV(edi,176)=x0;
eax=M32(esi,44);
M32(edi,152)=eax;
eax=M32(edi,0);
{u32 t=M32(eax,8);CP(0x1958e31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(edi,48);
MV(esi,0)=x0;
x0=MV(edi,160);
MV(esi,16)=x0;
x0=MV(edi,176);
MV(esi,32)=x0;
eax=M32(edi,152);
M32(esi,44)=eax;
M32(edi,68)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1958e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
L1958e70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=MV(esi,0);
x1=S_mulps(x1,x1);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x1);
M32(ebp-0x8u,0)=x0[0];
MV(ebp-0x20u,0)=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1958ec8)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
g_x0=x0;CP(0x1958ed7)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x4u,0));
x3=S_divss(x3,x0);
x0=v_d(M32(ebp-0x8u,0));
x2=x3;
x1=x3;
x2=S_mulss(x2,v_d(M32(esi,8)));
x1=S_mulss(x1,v_d(M32(esi,4)));
x3=S_mulss(x3,v_d(M32(esi,0)));
M32(edi,4)=x1[0];
M32(edi,8)=x2[0];
M32(edi,0)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1958f0c)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=x0[0];
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1958f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1958f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,16)=eax;
eax=M32(ebp,12);
M32(ecx,24)=eax;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1958f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1958f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,20)=eax;
eax=M32(ebp,12);
M32(ecx,28)=eax;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1958f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1958f60:;
x0=(V){0,0,0,0};
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
eax=ecx;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x3f800000u;
MV(ecx,0)=x0;
MV(ecx,32)=x0;
esp+=4;return eax;
}
u32 f_1958f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1958f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3285u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x38f5344u;
eax=M32(edx,0);
M32(edi,4)=eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,20));
esi=(edi+16);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x38f58c4u;
M8(edi,8)=(u8)ebx;
eax=M32(edx,0);
M32(ebp-0x14u,0)=esi;
M32(ebp,20)=eax;
edx=M32(ebp,12);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp,16);
if(!((i8)fr==0)){edx=M32(ebp,16);}
ecx=M32(ebp,24);
if(!((i8)fr==0)){ebx=M32(ebp,12);}
M8(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x38f58b8u;
M32(esi,48)=0x0u;
M32(esi,56)=eax;
M32(esi,60)=0x0u;
M8(esi,68)=0x0u;
M32(esi,72)=ecx;
M32(ebp,8)=edx;
M32(esi,4)=edx;
M32(esi,8)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195904c;}
L1959021:;
eax=M32(eax,0);
ecx=M32(ebp,8);
edx=M32(eax,8);
eax=(ebx+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,20);
{u32 t=edx;CP(0x195903c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,56);
M32(esi,72)=eax;
M8(esi,68)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,20);CP(0x195904c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L195904c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1959070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1959070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f58c4u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,16)=0x38f58b8u;
if((fa==fb)){goto L19590bb;}
L19590a5:;
ecx=M32(esi,72);
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x19590b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,72);
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x19590bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19590bb:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,16)=0x38f5370u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,0)=0x38f5344u;
if(((i8)fr==0)){goto L19590e3;}
L19590d5:;
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19590e3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19590e3:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1959100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1959100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f58c4u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,16)=0x38f58b8u;
if((fa==fb)){goto L195914b;}
L1959135:;
ecx=M32(esi,72);
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1959140)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,72);
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x195914b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L195914b:;
ecx=M32(ebp-0xcu,0);
M32(esi,16)=0x38f5370u;
M32(esi,0)=0x38f5344u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1959170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1959170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195921a;}
L1959183:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
edi=M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1959206;}
L1959192:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195919a;}
L1959196:;
edi=edi+edi;
goto L195919f;
L195919a:;
edi=0x1u;
L195919f:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1959206;}
L19591a3:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19591c5;}
L19591a8:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19591be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ebx=eax;
goto L19591c7;
L19591c5:;
ebx=0;
L19591c7:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19591de;}
L19591d0:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19591d0;}
L19591de:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19591fb;}
L19591e5:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19591fb;}
L19591eb:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19591f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19591fb:;
M32(esi,12)=ebx;
M8(esi,16)=0x1u;
M32(esi,8)=edi;
ebx=M32(esp,0);esp+=4;
L1959206:;
edx=M32(esi,4);
ecx=M32(esi,12);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,88);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
L195921a:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1959220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1959220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x38f58b8u;
if((fa==fb)){goto L1959264;}
L195924e:;
ecx=M32(esi,56);
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1959259)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,56);
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1959264)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1959264:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38f5370u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1959285;}
L1959277:;
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1959285)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1959285:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19592a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19592a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e32b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(edx+32);
x3=v_d(M32(edx,0));
x1=v_d(M32(edx,16));
x2=v_d(M32(eax,0));
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+16);
esi=ecx;
ecx=edi;
if((da>db)){ecx=edx;}
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi,32);da=a;db=b;}
if((da>db)){goto L1959636;}
L1959308:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
ecx=edi;
eax=(edx+32);
if((da>db)){ecx=edx;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,16));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L1959636;}
L195932b:;
x3=v_d(M32(edx,8));
ecx=(edx+8);
x1=v_d(M32(edi,8));
eax=(edx+40);
x2=v_d(M32(eax,0));
edi=edi+0x8u;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(ebp-0x14u,0)=ecx;
ecx=edi;
M32(ebp-0x18u,0)=eax;
if((da>db)){ecx=M32(ebp-0x14u,0);}
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi,40);da=a;db=b;}
if((da>db)){goto L1959636;}
L1959365:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(edx+8);
if((da>db)){edi=eax;}
eax=M32(ebp-0x18u,0);
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,24));
if((da>db)){eax=edi;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L1959636;}
L1959389:;
x3=v_d(M32(edx,4));
ecx=(edx+4);
x1=v_d(M32(edx,20));
edi=(edx+20);
x2=v_d(M32(edx,36));
eax=(edx+36);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(ebp-0x18u,0)=ecx;
ecx=edi;
M32(ebp-0x14u,0)=eax;
if((da>db)){ecx=M32(ebp-0x18u,0);}
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi,36);da=a;db=b;}
if((da>db)){goto L1959636;}
L19593c4:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(edx+4);
if((da>db)){edi=eax;}
eax=M32(ebp-0x14u,0);
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,20));
if((da>db)){eax=edi;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L1959636;}
L19593e8:;
eax=M32(esi,4);
eax=M32(eax,4);
{u32 a=M32(eax,4),b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1959636;}
L19593f8:;
eax=(edx+32);
esp-=4;M32(esp,0)=eax;
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xd0u);
CP(0x195940c)g_esp=esp;eax=f_193d040(ecx,0);esp+=16;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xd0u);
eax=M32(esi,8);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esi,64));
M32(ebp-0xa0u,0)=x0[0];
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x195943f)g_esp=esp;eax=f_193f6c0(ecx,0);esp+=28;
eax=M32(esi,72);
ecx=M32(esi,56);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ecx,4364);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x1959468)g_esp=esp;eax=f_193c190(ecx,0);esp+=20;edx=RG(edx);
edx=M32(esi,52);
ecx=M32(esi,8);
edi=M32(edx,8);
eax=M32(edi,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x50u);
if((fa!=fb)){goto L1959491;}
L195947c:;
M32(edx,8)=eax;
ecx=M32(esi,52);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x195948f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L19594a7;
L1959491:;
edi=M32(edx,12);
M32(edx,12)=eax;
ecx=M32(esi,52);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x19594a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19594a7:;
{u8 a=M8(0x3d1ade0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195958d;}
L19594b4:;
eax=M32(ebp-0x1d0u,0);
ecx=(ebp-0x1d0u);
eax=M32(eax,24);
{u32 t=eax;CP(0x19594c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195957e;}
L19594cd:;
ecx=(ebp-0x100u);
CP(0x19594d8)g_esp=esp;eax=f_1958f60(ecx,0);esp+=4;
x0=MV(ebp-0x70u,0);
x0=S_subps(x0,MV(ebp-0x80u,0));
x3=MV(0x3994a30u,0);
x2=x3;
eax=M32(ebp-0x1d0u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
x2=S_andps(x2,x0);
ecx=(ebp-0x50u);
x0=MV(ebp-0x60u,0);
x0=S_subps(x0,MV(ebp-0x80u,0));
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x3=S_andps(x3,x0);
ecx=(ebp-0x1d0u);
x0=x2;
x0=S_shufps(x0,x2,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x2);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x3=S_mulps(x3,x1);
MV(ebp-0x100u,0)=x3;
{u32 t=M32(eax,12);CP(0x195957c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L19595d2;
L195957e:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
goto L19595c3;
L195958d:;
ecx=M32(esi,48);
edx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19595b6;}
L1959597:;
eax=M32(ebp-0x1d0u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,60);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1d0u);
{u32 t=M32(eax,4);CP(0x19595b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L19595d2;
L19595b6:;
ecx=M32(esi,60);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
L19595c3:;
eax=M32(ebp-0x1d0u,0);
ecx=(ebp-0x1d0u);
{u32 t=M32(eax,8);CP(0x19595d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19595d2:;
edx=M32(esi,52);
ecx=M32(esi,8);
eax=M32(edx,8);
eax=M32(eax,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19595e8;}
L19595e3:;
M32(edx,8)=edi;
goto L19595eb;
L19595e8:;
M32(edx,12)=edi;
L19595eb:;
eax=M32(ebp-0x1d0u,0);
ecx=(ebp-0x1d0u);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x19595fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x90u,0);
M32(ebp-0xd0u,0)=0x38f578cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1959636;}
L1959616:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x195961c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1959636;}
L1959626:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1959633)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1959636:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1959650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1959650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
edx=M32(ebp,16);
eax=M32(ebp,8);
x6=MV(0x3994a30u,0);
x4=MV(0x399a9d0u,0);
x2=x6;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,44)=x1[0];
ecx=M32(ebp,12);
M32(edi,64)=x1[0];
M32(edi,60)=eax;
eax=M32(ebp,20);
M32(edi,4)=ecx;
M32(edi,8)=edx;
M32(edi,52)=eax;
eax=M32(edx,16);
x2=S_andps(x2,MV(eax,32));
x4=S_xorps(x4,MV(eax,48));
x5=MV(eax,0);
x4=S_andps(x4,x6);
x0=MV(eax,16);
x1=x5;
x1=S_unpckhps(x1,x0);
x3=x4;
x5=S_unpcklps(x5,x0);
x0=x4;
x7=x5;
x5=S_shufps(x5,x2,196);
x7=S_shufps(x7,x2,222);
x2=v_sd(x2,x1);
x0=S_mulps(x0,x7);
x4=S_mulps(x4,x2);
x3=S_mulps(x3,x5);
MV(esp,16)=x2;
x1=x4;
MV(esp,48)=x5;
x5=(V){0,0,0,0};
MV(esp,96)=x7;
x2=x3;
x1=S_unpcklps(x1,x5);
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x0=x6;
x0=S_andps(x0,x4);
MV(esp,64)=x7;
x6=x2;
x0=v_sd(x0,x3);
x6=S_movlhps(x6,x1);
x1=S_movhlps(x1,x2);
x6=S_addps(x6,x1);
x1=MV(esp,16);
MV(esp,112)=x1;
x6=S_addps(x6,x0);
x0=MV(esp,48);
MV(esp,80)=x0;
MV(esp,128)=x6;
eax=M32(ecx,16);
x3=MV(eax,48);
x4=x3;
x4=S_mulps(x4,x0);
x0=x3;
x0=S_mulps(x0,x7);
x3=S_mulps(x3,x1);
x2=x4;
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x7=x2;
x0=MV(0x3994a30u,0);
x1=x3;
x1=S_unpcklps(x1,x5);
x0=S_andps(x0,x3);
x7=S_movlhps(x7,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x7=S_addps(x7,x1);
x7=S_addps(x7,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,0));
x7=S_addps(x7,x6);
MV(esp,160)=x7;
x3=MV(esp,64);
esi=(edi+32);
x4=MV(esp,48);
edx=(esp+80);
x4=S_shufps(x4,MV(esp,48),0);
x5=x3;
x6=MV(esp,16);
x2=x3;
x6=S_shufps(x6,MV(esp,16),0);
edi=edi+0x10u;
x1=MV(esp,48);
x1=S_shufps(x1,MV(esp,48),85);
x7=MV(esp,48);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=esi;
x2=S_shufps(x2,x3,85);
x6=S_mulps(x6,x0);
esp-=4;M32(esp,0)=edi;
x5=S_shufps(x5,x3,0);
x3=MV(esp,24);
x3=S_shufps(x3,MV(esp,24),85);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=edx;
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,16));
x2=S_mulps(x2,x0);
x1=S_mulps(x1,x0);
x3=S_mulps(x3,x0);
x0=MV(0x3994a30u,0);
x2=S_addps(x2,x5);
x0=S_andps(x0,MV(eax,32));
x1=S_addps(x1,x4);
MV(esp,156)=x0;
x7=S_shufps(x7,x7,170);
x3=S_addps(x3,x6);
x7=S_mulps(x7,x0);
x0=MV(esp,76);
x0=S_shufps(x0,x0,170);
x0=S_mulps(x0,MV(esp,156));
MV(esp,60)=x7;
x4=MV(esp,60);
x7=MV(esp,172);
x0=S_addps(x0,x2);
x2=MV(esp,28);
x2=S_shufps(x2,x2,170);
x4=S_addps(x4,x1);
x2=S_mulps(x2,MV(esp,156));
MV(esp,140)=x7;
MV(esp,108)=x0;
MV(esp,92)=x4;
x2=S_addps(x2,x3);
MV(esp,124)=x2;
ecx=M32(ecx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x195986f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,44));
M32(esp,16)=x0[0];
M32(esp,20)=x0[0];
M32(esp,24)=x0[0];
M32(esp,28)=0x0u;
x0=MV(esp,16);
x0=S_addps(x0,MV(esi,0));
MV(esi,0)=x0;
x0=MV(edi,0);
x0=S_subps(x0,MV(esp,16));
MV(edi,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19598b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19598b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ecx,64)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x19598ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_19598d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19598d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=ebx;}
if(!((i8)fr==0)){ebx=edx;}
M32(ebp,8)=ecx;
edx=M32(ebx,4);
M32(ebp-0x4u,0)=edx;
eax=M32(edx,4);
eax=eax+0xffffffedu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1959998;}
L1959904:;
eax=M32(ecx,4);
{u32 a=M32(eax,4),b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1959998;}
L1959911:;
eax=M32(edx,0);
ecx=edx;
eax=M32(eax,48);
{u32 t=eax;CP(0x195991a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
esi=(edi+16);
eax=M32(edi,88);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
MF(ebp,12)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp,12));
M32(ecx,4)=eax;
ecx=esi;
g_x1=x1;CP(0x195993e)g_esp=esp;eax=f_1959650(ecx,0);esp+=20;
edx=M32(edi,88);
eax=M32(ebx,8);
ecx=M32(ebp-0x4u,0);
M32(edx,384)=eax;
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,64);CP(0x195995b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
ecx=M32(edx,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195998a;}
L195996a:;
eax=M32(edx,8);
edx=M32(edx,12);
eax=M32(eax,8);
{u32 a=M32(ecx,384),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1959981;}
L195997b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
goto L1959985;
L1959981:;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L1959985:;
CP(0x195998a)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L195998a:;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
L1959998:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_19599b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19599b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x38f5904u;
if((fa==fb)){goto L19599ee;}
L19599de:;
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19599ee;}
L19599e5:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x19599ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19599ee:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38f5344u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1959a11;}
L1959a01:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1959a0e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1959a11:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1959a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1959a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1959aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1959ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1959ab0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e32cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
ecx=M32(eax,12);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1959bef;}
L1959af7:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,16));
edi=M32(ebx,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=M32(ebx,8);
eax=M32(ebx,20);
if(!((i8)fr==0)){esi=edi;}
if(!((i8)fr==0)){edi=M32(ebx,8);}
M32(ebx,12)=edi;
ecx=M32(esi,4);
edx=M32(edi,4);
edi=M32(ebp-0x18u,0);
M32(eax,4)=edi;
eax=M32(ebp-0x14u,0);
eax=M32(eax,12);
x0=v_d(M32(eax,392));
M32(ebp-0x28u,0)=0x38f5924u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=x0[0];
edi=M32(ebx,12);
ecx=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,16);
M32(ebp-0x40u,0)=0x5d5e0b6bu;
esi=M32(ebx,20);
x0=MV(eax,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xa0u,0)=x0;
x0=MV(eax,48);
eax=M32(edi,16);
edi=M32(ebp-0x14u,0);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,0);
MV(ebp-0x80u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x70u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x60u,0)=x0;
x0=MV(eax,48);
eax=M8(edi,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
MV(ebp-0x50u,0)=x0;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1959bbd)g_esp=esp;eax=f_19612a0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1959bef;}
L1959bc3:;
ecx=M32(esi,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1959bef;}
L1959bcf:;
eax=M32(esi,8);
edx=M32(esi,12);
eax=M32(eax,8);
{u32 a=M32(ecx,384),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1959be6;}
L1959be0:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
goto L1959bea;
L1959be6:;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L1959bea:;
CP(0x1959bef)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1959bef:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1959c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1959c10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0a0cu;
esp-=4;M32(esp,0)=0x38f592cu;
SG(edi);CP(0x1959c28)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1959c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1959c40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3330u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=eax;
x0=(V){0,0,0,0};
edx=(esi+16);
M32(ebp-0x18u,0)=edx;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
ecx=edx;
MV(ebp-0x30u,0)=x0;
MV(ebp-0x40u,0)=x0;
MV(ebp-0x50u,0)=x0;
CP(0x1959c9e)g_esp=esp;eax=f_193d040(ecx,0);esp+=16;
M32(edx,0)=0x38f5410u;
ecx=(esi+144);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
CP(0x1959cb9)g_esp=esp;eax=f_1956c00(ecx,0);esp+=4;
M32(ecx,4)=0x2u;
M32(ecx,0)=0x38f5498u;
M32(ecx,128)=0x4u;
M32(esi,352)=0x38f5970u;
edi=(esi+360);
M32(edi,0)=0x38f5964u;
M32(esi,368)=0x38f599cu;
ecx=M32(ebx,8);
M8(ebp-0x4u,0)=0x5u;
M32(esi,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,96);
{u32 t=eax;CP(0x1959d00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1959d1d;}
L1959d04:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,100);
{u32 t=eax;CP(0x1959d0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=(esi+368);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1959d1d;}
L1959d17:;
edi=(esi+352);
L1959d1d:;
eax=edi;
M32(esi,376)=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1959d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1959d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f5970u;
if(((i8)fr==0)){goto L1959d77;}
L1959d67:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1959d74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1959d77:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1959d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1959d90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=(ebp-0xc0u);
eax=(edx+32);
esp-=4;M32(esp,0)=eax;
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1959ddd)g_esp=esp;eax=f_193d040(ecx,0);esp+=16;
M32(ebp-0xc0u,0)=0x38f5410u;
ecx=M32(ebx,12);
edx=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,24));
eax=M32(esi,4);
M32(ebp-0x90u,0)=x0[0];
if((fa==fb)){goto L1959e15;}
L1959e0a:;
M32(eax,28)=ecx;
eax=M32(esi,4);
M32(eax,24)=edx;
goto L1959e1e;
L1959e15:;
M32(eax,36)=ecx;
eax=M32(esi,4);
M32(eax,32)=edx;
L1959e1e:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc0u);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1959e39)g_esp=esp;eax=f_193f6c0(ecx,0);esp+=28;
eax=M32(esi,4);
ecx=M32(eax,12);
edi=M32(ecx,8);
eax=M32(edi,8);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x40u);
if((fa!=fb)){goto L1959e52;}
L1959e4d:;
M32(ecx,8)=eax;
goto L1959e58;
L1959e52:;
edi=M32(ecx,12);
M32(ecx,12)=eax;
L1959e58:;
eax=M8(esi,20);
ecx=M32(esi,4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1959e76)g_esp=esp;eax=f_195ac00(ecx,0);esp+=24;edx=RG(edx);
eax=M32(esi,4);
ecx=M32(eax,12);
eax=M32(ecx,8);
eax=M32(eax,8);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1959e8c;}
L1959e87:;
M32(ecx,8)=edi;
goto L1959e8f;
L1959e8c:;
M32(ecx,12)=edi;
L1959e8f:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x80u,0);
M32(ebp-0xc0u,0)=0x38f578cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1959ec4;}
L1959ea7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1959ead)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1959ec4;}
L1959eb4:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1959ec1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1959ec4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1959ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1959ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
M32(ecx,0)=0x38f5344u;
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=M32(ebp,8);
M32(ecx,8)=eax;
eax=M32(ebp,24);
M32(ecx,16)=eax;
eax=ecx;
M32(ecx,0)=0x38f597cu;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0xffffffffu;
M32(ecx,28)=0xffffffffu;
M32(ecx,32)=0xffffffffu;
M32(ecx,36)=0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1959f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1959f40:;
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
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
ecx=M32(esi,12);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1959f71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,12);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1959f7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=(ebp-0x70u);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1959f9a)g_esp=esp;eax=f_193f6c0(ecx,0);esp+=28;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,12);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1959fb5)g_esp=esp;eax=f_193f6c0(ecx,0);esp+=28;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,4);
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ecx,4364);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1959fdc)g_esp=esp;eax=f_193c190(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp-0x140u,0);
ecx=(ebp-0x140u);
eax=M32(eax,24);
{u32 t=eax;CP(0x1959fed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195a04c;}
L1959ff1:;
esi=M32(ebp-0x4u,0);
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a02a;}
L1959ffb:;
eax=M32(esi,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esi,32);
esp-=4;M32(esp,0)=eax;
CP(0x195a00a)g_esp=esp;eax=f_195b7d0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x140u,0);
{u32 t=M32(eax,12);CP(0x195a028)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L195a06e;
L195a02a:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x140u);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x140u,0);
{u32 t=M32(eax,12);CP(0x195a04a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L195a06e;
L195a04c:;
eax=M32(ebp-0x4u,0);
ecx=(ebp-0x140u);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x140u,0);
{u32 t=M32(eax,4);CP(0x195a06e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L195a06e:;
eax=M32(ebp-0x140u,0);
ecx=(ebp-0x140u);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x195a07e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_195a090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L195a090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3366u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x908u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
eax=M32(ecx,16);
x0=MV(eax,0);
MV(ebp-0xa0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x80u,0)=x0;
x0=MV(eax,48);
eax=M32(edi,16);
MV(ebp-0x70u,0)=x0;
x0=MV(eax,0);
MV(ebp-0xe0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xd0u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,48);
eax=(ebp-0x600u);
MV(ebp-0xb0u,0)=x0;
M32(ebp-0x60cu,0)=eax;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x604u,0)=0x80u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a176;}
L195a150:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a176;}
L195a157:;
edx=(ebp-0x60cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xe0u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa0u);
CP(0x195a171)g_esp=esp;eax=f_1936ad0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L195a196;
L195a176:;
eax=(ebp-0x60cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xe0u);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x195a196)g_esp=esp;eax=f_193dfe0(0,0);esp+=24;edx=RG(edx);
L195a196:;
{u32 a=M32(ebp-0x608u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195a641;}
L195a1a3:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,112);CP(0x195a1ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,20);
eax=M32(ecx,0);
{u32 t=M32(eax,112);CP(0x195a1b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x910u);
CP(0x195a1c1)g_esp=esp;eax=f_1959c40(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x790u);
M8(ebp-0x4u,0)=0x1u;
CP(0x195a1d3)g_esp=esp;eax=f_1959c40(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,16);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x195a1e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebx,20);
ecx=eax;
edx=M32(eax,0);
edx=M32(edx,92);
{u32 t=edx;CP(0x195a1f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x608u,0);
M8(ebp-0x12u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a61b;}
L195a201:;
eax=M32(ebp-0x60cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
edx=M32(eax+ecx*8,0);
M32(esi,24)=edx;
eax=M32(eax+ecx*8,4);
ecx=M32(ebp-0x798u,0);
M32(esi,32)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x195a225)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x618u,0);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=eax;
edx=M32(ecx,0);
edx=M32(edx,0);
{u32 t=edx;CP(0x195a237)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,8);
ecx=M32(eax,16);
eax=M32(edi,16);
x0=MV(ecx,0);
MV(ebp-0x180u,0)=x0;
x0=MV(ecx,16);
MV(ebp-0x170u,0)=x0;
x0=MV(ecx,32);
MV(ebp-0x160u,0)=x0;
x0=MV(ecx,48);
MV(ebp-0x150u,0)=x0;
x0=MV(eax,0);
MV(ebp-0x1c0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x1b0u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x1a0u,0)=x0;
x0=MV(eax,48);
MV(ebp-0x190u,0)=x0;
if((fa==fb)){goto L195a3e2;}
L195a2a3:;
ecx=M32(ebx,16);
edx=(ebp-0x200u);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,132);
{u32 t=eax;CP(0x195a2ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x5=MV(ebp-0xa0u,0);
x6=MV(ebp-0x90u,0);
x2=MV(ebp-0x80u,0);
x1=x6;
x0=MV(eax,48);
x1=S_mulps(x1,x0);
x4=x0;
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x7=MV(0x3994a30u,0);
x4=S_mulps(x4,x5);
x3=x4;
x4=S_unpckhps(x4,x1);
x3=S_unpcklps(x3,x1);
x1=x2;
x1=S_unpcklps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x3);
x3=S_movlhps(x3,x1);
x3=S_addps(x3,x0);
x0=x7;
x0=S_andps(x0,x2);
x2=MV(ebp-0x90u,0);
x0=v_sd(x0,x4);
x2=S_shufps(x2,MV(ebp-0x90u,0),85);
x4=x5;
x4=S_shufps(x4,x5,0);
x5=x6;
x0=S_addps(x0,x3);
x5=S_shufps(x5,x6,0);
x3=MV(ebp-0xa0u,0);
x3=S_shufps(x3,MV(ebp-0xa0u,0),85);
x0=S_addps(x0,MV(ebp-0x70u,0));
MV(ebp-0x60u,0)=x0;
x0=x7;
x0=S_andps(x0,MV(eax,0));
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
MV(ebp-0x30u,0)=x4;
x4=MV(ebp-0x80u,0);
x6=x4;
x1=x4;
x1=S_shufps(x1,x4,85);
x6=S_shufps(x6,x4,0);
x4=MV(ebp-0x90u,0);
x6=S_mulps(x6,x0);
x0=x7;
x7=S_andps(x7,MV(eax,32));
x0=S_andps(x0,MV(eax,16));
x4=S_shufps(x4,x4,170);
x4=S_mulps(x4,x7);
x3=S_mulps(x3,x0);
x2=S_mulps(x2,x0);
x1=S_mulps(x1,x0);
x0=MV(ebp-0xa0u,0);
x3=S_addps(x3,MV(ebp-0x30u,0));
MV(ebp-0x40u,0)=x4;
x2=S_addps(x2,x5);
x4=MV(ebp-0x80u,0);
x1=S_addps(x1,x6);
x4=S_shufps(x4,x4,170);
x0=S_shufps(x0,x0,170);
x4=S_mulps(x4,x7);
x2=S_addps(x2,MV(ebp-0x40u,0));
x0=S_mulps(x0,x7);
MV(ebp-0x50u,0)=x4;
x1=S_addps(x1,MV(ebp-0x50u,0));
MV(ebp-0x170u,0)=x2;
x3=S_addps(x3,x0);
x0=MV(ebp-0x60u,0);
MV(ebp-0x150u,0)=x0;
MV(ebp-0x160u,0)=x1;
MV(ebp-0x180u,0)=x3;
L195a3e2:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195a534;}
L195a3ec:;
ecx=M32(ebx,20);
edx=(ebp-0x200u);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,132);
{u32 t=eax;CP(0x195a403)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x5=MV(ebp-0xe0u,0);
x6=MV(ebp-0xd0u,0);
x7=MV(0x3994a30u,0);
x3=MV(eax,48);
x4=x3;
x0=x3;
x3=S_mulps(x3,MV(ebp-0xc0u,0));
x0=S_mulps(x0,x6);
x4=S_mulps(x4,x5);
x1=x3;
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x0=x7;
x0=S_andps(x0,x3);
x3=MV(ebp-0xe0u,0);
x0=v_sd(x0,x4);
x3=S_shufps(x3,MV(ebp-0xe0u,0),85);
x4=x5;
x4=S_shufps(x4,x5,0);
x5=x6;
x0=S_addps(x0,x2);
x5=S_shufps(x5,x6,0);
x2=MV(ebp-0xd0u,0);
x2=S_shufps(x2,MV(ebp-0xd0u,0),85);
x0=S_addps(x0,MV(ebp-0xb0u,0));
MV(ebp-0x30u,0)=x0;
x0=x7;
x0=S_andps(x0,MV(eax,0));
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
MV(ebp-0x60u,0)=x4;
x4=MV(ebp-0xc0u,0);
x6=x4;
x1=x4;
x1=S_shufps(x1,x4,85);
x6=S_shufps(x6,x4,0);
x4=MV(ebp-0xd0u,0);
x6=S_mulps(x6,x0);
x0=x7;
x7=S_andps(x7,MV(eax,32));
x0=S_andps(x0,MV(eax,16));
x4=S_shufps(x4,x4,170);
x4=S_mulps(x4,x7);
x3=S_mulps(x3,x0);
x2=S_mulps(x2,x0);
x1=S_mulps(x1,x0);
x0=MV(ebp-0xe0u,0);
x3=S_addps(x3,MV(ebp-0x60u,0));
MV(ebp-0x50u,0)=x4;
x2=S_addps(x2,x5);
x4=MV(ebp-0xc0u,0);
x1=S_addps(x1,x6);
x4=S_shufps(x4,x4,170);
x0=S_shufps(x0,x0,170);
x4=S_mulps(x4,x7);
x2=S_addps(x2,MV(ebp-0x50u,0));
x0=S_mulps(x0,x7);
MV(ebp-0x40u,0)=x4;
x1=S_addps(x1,MV(ebp-0x40u,0));
MV(ebp-0x1b0u,0)=x2;
x3=S_addps(x3,x0);
x0=MV(ebp-0x30u,0);
MV(ebp-0x190u,0)=x0;
MV(ebp-0x1a0u,0)=x1;
MV(ebp-0x1c0u,0)=x3;
L195a534:;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
ecx=M32(esi,28);
edi=M32(ebx,8);
edx=M32(esi,24);
eax=M32(eax,8);
M32(ebp-0x12cu,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x138u,0)=eax;
eax=(ebp-0x180u);
M32(ebp-0x140u,0)=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x130u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x13cu,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x128u,0)=edx;
MV(ebp-0x120u,0)=x0;
M32(ebp-0x134u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a598;}
L195a58d:;
x0=MV(ecx,32);
MV(ebp-0x120u,0)=x0;
L195a598:;
eax=M32(edi,8);
x0=(V){0,0,0,0};
edx=M32(esi,32);
ecx=M32(esi,36);
M32(ebp-0x110u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x10cu,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x108u,0)=eax;
eax=(ebp-0x1c0u);
M32(ebp-0x100u,0)=eax;
M32(ebp-0xfcu,0)=ecx;
eax=M32(edi,12);
M32(ebp-0xf8u,0)=edx;
MV(ebp-0xf0u,0)=x0;
M32(ebp-0x104u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a5f3;}
L195a5e8:;
x0=MV(edi,32);
MV(ebp-0xf0u,0)=x0;
L195a5f3:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
ecx=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
CP(0x195a610)g_esp=esp;eax=f_1959f40(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195a201;}
L195a61b:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,116);CP(0x195a623)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,20);
eax=M32(ecx,0);
{u32 t=M32(eax,116);CP(0x195a62b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x790u);
CP(0x195a636)g_esp=esp;eax=f_195a680(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x910u);
CP(0x195a641)g_esp=esp;eax=f_195a680(ecx,edx);esp+=4;edx=RG(edx);
L195a641:;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x600u);
eax=M32(ebp-0x60cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195a661;}
L195a658:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x195a65e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195a661:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_195a680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L195a680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,368)=0x38f5970u;
M32(esi,360)=0x38f5970u;
M32(esi,352)=0x38f5970u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,208);
M32(esi,144)=0x38f578cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a6f4;}
L195a6d4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x195a6da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a6f4;}
L195a6e4:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195a6f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195a6f4:;
M32(esi,144)=0x38d00f4u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,80);
M32(esi,16)=0x38f578cu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a730;}
L195a713:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x195a719)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195a730;}
L195a720:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195a72d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195a730:;
ecx=M32(ebp-0xcu,0);
M32(esi,16)=0x38d00f4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_195a750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195a750:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e339bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x548u;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
eax=eax+0xffffffedu;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195a7ae;}
L195a797:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x195a7a9)g_esp=esp;eax=f_195b160(ecx,edx);esp+=24;edx=RG(edx);
goto L195abe9;
L195a7ae:;
edi=M32(ebx,8);
eax=M32(edi,16);
x2=MV(eax,0);
MV(ebp-0xc0u,0)=x2;
x1=MV(eax,16);
MV(ebp-0xb0u,0)=x1;
x3=MV(eax,32);
MV(ebp-0xa0u,0)=x3;
x4=MV(eax,48);
eax=M32(ebx,12);
MV(ebp-0x90u,0)=x4;
eax=M32(eax,16);
x0=MV(eax,0);
MV(ebp-0x140u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x130u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x120u,0)=x0;
x0=MV(eax,48);
eax=(ebp-0x380u);
MV(ebp-0x110u,0)=x0;
M32(ebp-0x38cu,0)=eax;
M32(ebp-0x388u,0)=0x0u;
M32(ebp-0x384u,0)=0x80u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195a905;}
L195a841:;
x7=MV(0x3994a30u,0);
eax=(ebp-0x140u);
x0=x2;
ecx=(ebp-0x70u);
x0=S_unpckhps(x0,x1);
x6=x7;
x2=S_unpcklps(x2,x1);
x6=S_andps(x6,x3);
x1=MV(0x399a9d0u,0);
x5=x2;
x1=S_xorps(x1,x4);
x2=S_shufps(x2,x6,196);
x1=S_andps(x1,x7);
x5=S_shufps(x5,x6,222);
x6=v_sd(x6,x0);
MV(ebp-0x80u,0)=x2;
x4=x2;
MV(ebp-0x60u,0)=x5;
x4=S_mulps(x4,x1);
x0=x5;
esp-=4;M32(esp,0)=eax;
x0=S_mulps(x0,x1);
x2=x6;
x2=S_mulps(x2,x1);
x3=x4;
MV(ebp-0x50u,0)=x6;
x3=S_unpcklps(x3,x0);
x4=S_unpckhps(x4,x0);
x0=(V){0,0,0,0};
x1=x2;
x7=S_andps(x7,x2);
x1=S_unpcklps(x1,x0);
x7=v_sd(x7,x4);
x0=x1;
x0=S_movhlps(x0,x3);
x3=S_movlhps(x3,x1);
x3=S_addps(x3,x0);
x0=MV(ebp-0x80u,0);
MV(ebp-0x70u,0)=x0;
x7=S_addps(x7,x3);
MV(ebp-0x40u,0)=x7;
CP(0x195a8d4)g_esp=esp;eax=f_193f5b0(ecx,0);esp+=8;
eax=M32(edx,0);
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x195a8ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,12);
eax=(ebp-0x38cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
CP(0x195a903)g_esp=esp;eax=f_19362b0(ecx,0);esp+=12;edx=RG(edx);
goto L195a923;
L195a905:;
eax=(ebp-0x38cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0x195a923)g_esp=esp;eax=f_193e200(0,0);esp+=24;edx=RG(edx);
L195a923:;
{u32 a=M32(ebp-0x388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195abc9;}
L195a930:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,112);CP(0x195a938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x550u);
CP(0x195a946)g_esp=esp;eax=f_1959c40(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,16);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x195a954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x388u,0);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195abb6;}
L195a965:;
eax=M32(ebp-0x38cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax+ecx*4,0);
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto L195a980;}
L195a97b:;
M32(esi,32)=edx;
goto L195a983;
L195a980:;
M32(esi,24)=edx;
L195a983:;
ecx=M32(ebp-0x3d8u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x195a990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_195a990(ecx,edx);esp+=24;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);SG(edx);SG(ebx);SG(ebp);SG(esi);return eax;
L195abb6:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,116);CP(0x195abbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x550u);
CP(0x195abc9)g_esp=esp;eax=f_195a680(ecx,edx);esp+=4;edx=RG(edx);
L195abc9:;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x380u);
eax=M32(ebp-0x38cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195abe9;}
L195abe0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x195abe6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195abe9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);SG(ebx);SG(ebp);SG(esi);return eax;
}
u32 f_195a990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L195a990;
L195a965:;
eax=M32(ebp-0x38cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax+ecx*4,0);
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto L195a980;}
L195a97b:;
M32(esi,32)=edx;
goto L195a983;
L195a980:;
M32(esi,24)=edx;
L195a983:;
ecx=M32(ebp-0x3d8u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x195a990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L195a990:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L195ab00;}
L195a99f:;
eax=M32(ebx,16);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
edx=M32(ecx,132);
ecx=(ebp-0x3d0u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0x195a9b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(ebp-0xc0u,0);
x7=MV(0x3994a30u,0);
x6=x4;
x6=S_shufps(x6,x4,0);
x3=MV(eax,48);
x2=x3;
edx=M32(ebp-0x1cu,0);
x2=S_mulps(x2,x4);
x0=x3;
x0=S_mulps(x0,MV(ebp-0xb0u,0));
x3=S_mulps(x3,MV(ebp-0xa0u,0));
x4=MV(ebp-0xa0u,0);
x5=x2;
x5=S_unpcklps(x5,x0);
x2=S_unpckhps(x2,x0);
x0=(V){0,0,0,0};
x4=S_shufps(x4,MV(ebp-0xa0u,0),0);
x1=x3;
x1=S_unpcklps(x1,x0);
x3=S_andps(x3,x7);
x0=x1;
x3=v_sd(x3,x2);
x0=S_movhlps(x0,x5);
x5=S_movlhps(x5,x1);
x5=S_addps(x5,x0);
x1=MV(ebp-0xc0u,0);
x1=S_shufps(x1,MV(ebp-0xc0u,0),85);
x0=x7;
x0=S_andps(x0,MV(eax,0));
x4=S_mulps(x4,x0);
x5=S_addps(x5,x3);
x6=S_mulps(x6,x0);
x3=MV(ebp-0xb0u,0);
MV(ebp-0xf0u,0)=x4;
x2=x3;
x4=MV(ebp-0xb0u,0);
x5=S_addps(x5,MV(ebp-0x90u,0));
x4=S_shufps(x4,x4,170);
x2=S_shufps(x2,x3,85);
MV(ebp-0xd0u,0)=x5;
x5=x3;
x5=S_shufps(x5,x3,0);
x3=MV(ebp-0xa0u,0);
x3=S_shufps(x3,MV(ebp-0xa0u,0),85);
x5=S_mulps(x5,x0);
x0=x7;
x7=S_andps(x7,MV(eax,32));
x0=S_andps(x0,MV(eax,16));
x4=S_mulps(x4,x7);
x3=S_mulps(x3,x0);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x0=MV(ebp-0xc0u,0);
x3=S_addps(x3,MV(ebp-0xf0u,0));
MV(ebp-0x80u,0)=x4;
x6=S_addps(x6,x1);
x4=MV(ebp-0xa0u,0);
x5=S_addps(x5,x2);
x4=S_shufps(x4,x4,170);
x0=S_shufps(x0,x0,170);
x4=S_mulps(x4,x7);
x5=S_addps(x5,MV(ebp-0x80u,0));
x0=S_mulps(x0,x7);
MV(ebp-0x100u,0)=x4;
x3=S_addps(x3,MV(ebp-0x100u,0));
MV(ebp-0x170u,0)=x5;
x6=S_addps(x6,x0);
x0=MV(ebp-0xd0u,0);
MV(ebp-0x150u,0)=x0;
MV(ebp-0x160u,0)=x3;
MV(ebp-0x180u,0)=x6;
L195ab00:;
eax=M32(edi,16);
x0=(V){0,0,0,0};
ecx=M32(edi,8);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x58u,0)=ecx;
ecx=M32(esi,28);
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x4cu,0)=ecx;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195ab37;}
L195ab2f:;
x0=MV(edi,32);
MV(ebp-0x40u,0)=x0;
L195ab37:;
eax=M32(esi,12);
ecx=M32(eax,8);
M32(ebp-0x1cu,0)=ecx;
esi=M32(ebp-0x1cu,0);
ecx=M32(edi,8);
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x60u);
if((fa!=fb)){goto L195ab53;}
L195ab4e:;
M32(eax,8)=ecx;
goto L195ab56;
L195ab53:;
M32(eax,12)=ecx;
L195ab56:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
if((fa==fb)){goto L195ab7e;}
L195ab62:;
eax=M32(ecx,24);
edi=M32(ebx,20);
M32(esi,24)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,32)=eax;
eax=ecx;
M32(ebp-0x18u,0)=edi;
ecx=(ebp-0x60u);
edi=M32(ebx,8);
goto L195ab93;
L195ab7e:;
eax=M32(ebp-0x48u,0);
M32(esi,24)=eax;
eax=M32(ecx,24);
M32(esi,32)=eax;
eax=(ebp-0x60u);
M32(ebp-0x18u,0)=edx;
edx=M32(ebx,20);
L195ab93:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x195aba2)g_esp=esp;eax=f_1959f40(ecx,edx);esp+=24;edx=RG(edx);
eax=M32(esi,12);
ecx=M32(ebp-0x1cu,0);
M32(eax,8)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195a965;}
L195abb6:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,116);CP(0x195abbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x550u);
CP(0x195abc9)g_esp=esp;eax=f_195a680(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x380u);
eax=M32(ebp-0x38cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195abe9;}
L195abe0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x195abe6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195abe9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);SG(ebx);SG(ebp);SG(esi);return eax;
}
u32 f_195ac00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L195ac00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e33cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x578u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
eax=M32(edi,16);
x7=MV(eax,0);
MV(ebp-0xb0u,0)=x7;
x2=MV(eax,16);
MV(ebp-0xa0u,0)=x2;
x1=MV(eax,32);
MV(ebp-0x90u,0)=x1;
x3=MV(eax,48);
eax=M32(ebx,12);
MV(ebp-0x80u,0)=x3;
eax=M32(eax,16);
x0=MV(eax,0);
MV(ebp-0x170u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x160u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x150u,0)=x0;
x0=MV(eax,48);
eax=(ebp-0x3b0u);
MV(ebp-0x140u,0)=x0;
M32(ebp-0x3bcu,0)=eax;
M32(ebp-0x3b8u,0)=0x0u;
M32(ebp-0x3b4u,0)=0x80u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195ad9d;}
L195acc6:;
x6=MV(0x3994a30u,0);
eax=(ebp-0x170u);
x1=S_andps(x1,x6);
ecx=(ebp-0xf0u);
x0=x7;
x7=S_unpcklps(x7,x2);
x0=S_unpckhps(x0,x2);
x5=x7;
x5=S_shufps(x5,x1,222);
x7=S_shufps(x7,x1,196);
x1=v_sd(x1,x0);
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,x3);
MV(ebp-0x70u,0)=x1;
x3=x6;
MV(ebp-0xf0u,0)=x7;
x3=S_andps(x3,x0);
MV(ebp-0xe0u,0)=x5;
x4=x3;
x0=x3;
x0=S_mulps(x0,x5);
esp-=4;M32(esp,0)=eax;
x4=S_mulps(x4,x7);
x3=S_mulps(x3,x1);
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=x3;
x6=S_andps(x6,x3);
x1=S_unpcklps(x1,x0);
x6=v_sd(x6,x4);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x0=MV(ebp-0x70u,0);
MV(ebp-0xd0u,0)=x0;
x6=S_addps(x6,x2);
MV(ebp-0xc0u,0)=x6;
CP(0x195ad65)g_esp=esp;eax=f_193f5b0(ecx,0);esp+=8;
ecx=M32(ebx,20);
edx=(ebp-0x100u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x110u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0xf0u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x195ad82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,12);
eax=(ebp-0x3bcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x195ad98)g_esp=esp;eax=f_19362b0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebx,16);
goto L195adbf;
L195ad9d:;
ecx=M32(ebx,20);
eax=(ebp-0x3bcu);
edi=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0x195adbf)g_esp=esp;eax=f_193e200(0,0);esp+=24;edx=RG(edx);
L195adbf:;
{u32 a=M32(ebp-0x3b8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b124;}
L195adcc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,112);CP(0x195add3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x580u);
CP(0x195addf)g_esp=esp;eax=f_1959c40(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x195adec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3b8u,0);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b112;}
L195adfd:;

L195ae00:;
eax=M32(ebp-0x3bcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
edi=M32(eax+ecx*4,0);
if((fa==fb)){goto L195ae18;}
L195ae13:;
M32(esi,32)=edi;
goto L195ae1b;
L195ae18:;
M32(esi,24)=edi;
L195ae1b:;
ecx=M32(ebp-0x408u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x195ae28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto L195af96;}
L195ae35:;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
edx=M32(ecx,132);
ecx=(ebp-0x400u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0x195ae4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x5=MV(ebp-0xb0u,0);
x6=MV(ebp-0xa0u,0);
x4=x5;
x2=MV(ebp-0x90u,0);
x1=x6;
x0=MV(eax,48);
x4=S_mulps(x4,x0);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x3=x4;
x3=S_unpcklps(x3,x1);
x4=S_unpckhps(x4,x1);
x1=x2;
x1=S_unpcklps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x3);
x3=S_movlhps(x3,x1);
x1=MV(0x3994a30u,0);
x3=S_addps(x3,x0);
x7=x1;
x0=x1;
x0=S_andps(x0,MV(eax,0));
x7=S_andps(x7,x2);
x7=v_sd(x7,x4);
x2=MV(ebp-0xa0u,0);
x2=S_shufps(x2,MV(ebp-0xa0u,0),85);
x4=x5;
x7=S_addps(x7,x3);
x4=S_shufps(x4,x5,0);
x3=MV(ebp-0xb0u,0);
x5=x6;
x3=S_shufps(x3,MV(ebp-0xb0u,0),85);
x5=S_shufps(x5,x6,0);
x4=S_mulps(x4,x0);
x7=S_addps(x7,MV(ebp-0x80u,0));
x5=S_mulps(x5,x0);
MV(ebp-0x70u,0)=x4;
x4=MV(ebp-0x90u,0);
MV(ebp-0x100u,0)=x7;
x7=MV(ebp-0x90u,0);
x6=x7;
x4=S_shufps(x4,x4,170);
x6=S_shufps(x6,x7,0);
x6=S_mulps(x6,x0);
x0=x1;
x0=S_andps(x0,MV(eax,16));
x1=x7;
x1=S_shufps(x1,x7,85);
x7=MV(ebp-0xb0u,0);
x3=S_mulps(x3,x0);
x2=S_mulps(x2,x0);
x1=S_mulps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,32));
x2=S_addps(x2,x5);
x3=S_addps(x3,MV(ebp-0x70u,0));
x7=S_shufps(x7,x7,170);
x1=S_addps(x1,x6);
x7=S_mulps(x7,x0);
x4=S_mulps(x4,x0);
MV(ebp-0x120u,0)=x7;
x7=MV(ebp-0xa0u,0);
x3=S_addps(x3,MV(ebp-0x120u,0));
x7=S_shufps(x7,x7,170);
x7=S_mulps(x7,x0);
MV(ebp-0x130u,0)=x4;
x1=S_addps(x1,MV(ebp-0x130u,0));
MV(ebp-0x1b0u,0)=x3;
x2=S_addps(x2,x7);
x7=MV(ebp-0x100u,0);
MV(ebp-0x190u,0)=x1;
MV(ebp-0x1a0u,0)=x2;
MV(ebp-0x180u,0)=x7;
L195af96:;
edx=M32(ebx,8);
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=edx;
M32(ebp-0x48u,0)=edi;
MV(ebp-0x40u,0)=x0;
eax=M32(edx,16);
ecx=M32(edx,8);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x5cu,0)=edx;
edx=ecx;
ecx=M32(esi,28);
M32(ebp-0x58u,0)=edx;
edx=M32(ebx,8);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
eax=M32(edx,12);
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195afd5;}
L195afcd:;
x0=MV(edx,32);
MV(ebp-0x40u,0)=x0;
L195afd5:;
eax=M32(esi,12);
ecx=M32(edx,8);
edi=M32(eax,8);
M32(ebp-0x20u,0)=edi;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x60u);
if((fa!=fb)){goto L195afee;}
L195afe9:;
M32(eax,8)=ecx;
goto L195aff1;
L195afee:;
M32(eax,12)=ecx;
L195aff1:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,20);
x4=MV(0x3994a30u,0);
x2=x4;
x3=x4;
x0=MV(ecx,96);
x0=S_subps(x0,MV(ecx,80));
x2=S_andps(x2,x0);
x0=MV(ecx,112);
x0=S_subps(x0,MV(ecx,80));
x3=S_andps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x2);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x0=MV(0x3999950u,0);
MV(ebp-0xd0u,0)=x0;
x0=(V){0,0,0,0};
x1=S_shufps(x1,x1,128);
x3=S_mulps(x3,x1);
MV(ebp-0xc0u,0)=x0;
if((fa==fb)){goto L195b0c6;}
L195b095:;
edi=M32(ebx,12);
edx=(ebp-0x60u);
x1=MV(0x399a9d0u,0);
x0=x4;
x1=S_xorps(x1,x3);
M32(ebp-0x18u,0)=ecx;
x0=S_andps(x0,x1);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x1cu,0);
MV(ebp-0xe0u,0)=x0;
goto L195b0e7;
L195b0c6:;
edx=M32(ebx,12);
edi=(ebp-0x60u);
eax=M32(ebp-0x48u,0);
M32(esi,24)=eax;
MV(ebp-0xe0u,0)=x3;
eax=M32(edx,24);
M32(esi,32)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
eax=ecx;
L195b0e7:;
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x195b0fb)g_esp=esp;eax=f_1959f40(ecx,edx);esp+=24;edx=RG(edx);
eax=M32(esi,12);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
M32(eax,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195ae00;}
L195b10f:;
edi=M32(ebx,16);
L195b112:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,116);CP(0x195b119)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x580u);
CP(0x195b124)g_esp=esp;eax=f_195a680(ecx,edx);esp+=4;edx=RG(edx);
L195b124:;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x3b0u);
eax=M32(ebp-0x3bcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b144;}
L195b13b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x195b141)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195b144:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_195b160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L195b160:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2e2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x6cu,0)=0x38f59a8u;
eax=M32(ebx,16);
edi=M32(ebx,8);
esi=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x5cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
M8(ebp-0x58u,0)=(u8)eax;
eax=M32(ecx,0);
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=esi;
eax=M32(eax,48);
{u32 t=eax;CP(0x195b1c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,16);
x5=MV(0x3994a30u,0);
x4=MV(0x399a9d0u,0);
x6=x5;
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
x4=S_xorps(x4,MV(eax,48));
x7=MV(eax,0);
x4=S_andps(x4,x5);
x0=MV(eax,16);
x1=x7;
x6=S_andps(x6,MV(eax,32));
x3=x4;
x1=S_unpckhps(x1,x0);
x7=S_unpcklps(x7,x0);
x0=x4;
eax=M32(edi,16);
x2=x7;
x2=S_shufps(x2,x6,222);
x0=S_mulps(x0,x2);
x7=S_shufps(x7,x6,196);
x6=v_sd(x6,x1);
x3=S_mulps(x3,x7);
x4=S_mulps(x4,x6);
MV(ebp-0x20u,0)=x2;
x2=x3;
MV(ebp-0x30u,0)=x6;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x1=x4;
x0=(V){0,0,0,0};
MV(ebp-0x120u,0)=x7;
x1=S_unpcklps(x1,x0);
x0=x5;
x0=S_andps(x0,x4);
MV(ebp-0x100u,0)=x6;
x0=v_sd(x0,x3);
x5=x2;
x3=MV(eax,48);
x5=S_movlhps(x5,x1);
x4=x3;
x1=S_movhlps(x1,x2);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x7);
x1=MV(ebp-0x20u,0);
MV(ebp-0x110u,0)=x1;
x5=S_addps(x5,x0);
x2=x4;
x0=x3;
x3=S_mulps(x3,x6);
x0=S_mulps(x0,x1);
MV(ebp-0xf0u,0)=x5;
x1=x3;
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x0=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x2=MV(ebp-0x20u,0);
x3=S_addps(x3,x0);
x0=MV(0x3994a30u,0);
x4=x7;
x0=S_andps(x0,MV(eax,0));
x1=x7;
x4=S_shufps(x4,x7,0);
x4=S_mulps(x4,x0);
edx=M32(edi,12);
x3=S_addps(x3,x5);
x1=S_shufps(x1,x7,85);
x7=S_shufps(x7,x7,170);
x5=x2;
x5=S_shufps(x5,x2,0);
x2=S_shufps(x2,MV(ebp-0x20u,0),85);
x5=S_mulps(x5,x0);
MV(ebp-0x80u,0)=x3;
x3=MV(ebp-0x30u,0);
x6=S_shufps(x6,x3,0);
x3=S_shufps(x3,MV(ebp-0x30u,0),85);
x6=S_mulps(x6,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,16));
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x3=S_mulps(x3,x0);
x0=MV(0x3994a30u,0);
x1=S_addps(x1,x4);
x0=S_andps(x0,MV(eax,32));
x2=S_addps(x2,x5);
x5=MV(ebp-0x30u,0);
x7=S_mulps(x7,x0);
x3=S_addps(x3,x6);
x5=S_shufps(x5,x5,170);
x5=S_mulps(x5,x0);
x7=S_addps(x7,x1);
x1=MV(ebp-0x20u,0);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x3);
MV(ebp-0xe0u,0)=x7;
x0=MV(ebp-0x80u,0);
x1=S_addps(x1,x2);
MV(ebp-0x30u,0)=x5;
MV(ebp-0xc0u,0)=x5;
MV(ebp-0xb0u,0)=x0;
MV(ebp-0x20u,0)=x1;
MV(ebp-0xd0u,0)=x1;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b4e5;}
L195b375:;
ecx=M32(edx,16);
x0=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x4=x7;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
eax=M16(ecx,0);
x1=S_shufps(x1,x1,128);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M16(ecx,2);
x0=S_divss(x0,v_d(M32(edx,80)));
M32(ebp-0x50u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M16(ecx,4);
x0=S_divss(x0,v_d(M32(edx,84)));
M32(ebp-0x4cu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M16(ecx,6);
x0=S_divss(x0,v_d(M32(edx,88)));
M32(ebp-0x48u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M16(ecx,8);
x2=MV(ebp-0x50u,0);
x0=S_divss(x0,v_d(M32(edx,80)));
x2=S_addps(x2,MV(edx,32));
M32(ebp-0x40u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M16(ecx,10);
x0=S_divss(x0,v_d(M32(edx,84)));
M32(ebp-0x3cu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(edx,88)));
M32(ebp-0x38u,0)=x0[0];
x6=MV(ebp-0x40u,0);
x6=S_addps(x6,MV(edx,32));
x0=MV(ebp-0x20u,0);
x2=S_addps(x2,x6);
x2=S_mulps(x2,x1);
x1=x5;
x0=S_mulps(x0,x2);
x6=S_subps(x6,x2);
x4=S_mulps(x4,x2);
x1=S_mulps(x1,x2);
x6=S_andps(x6,MV(0x3994a30u,0));
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=x1;
x5=x3;
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x5=S_movlhps(x5,x2);
x0=S_andps(x0,x1);
x2=S_movhlps(x2,x3);
x0=v_sd(x0,x4);
x4=MV(0x3994940u,0);
x5=S_addps(x5,x2);
x2=x4;
x2=S_andps(x2,x7);
x2=S_mulps(x2,x6);
x5=S_addps(x5,x0);
x0=x4;
x0=S_andps(x0,MV(ebp-0x20u,0));
x4=S_andps(x4,MV(ebp-0x30u,0));
x0=S_mulps(x0,x6);
x3=x2;
x5=S_addps(x5,MV(ebp-0x80u,0));
x4=S_mulps(x4,x6);
x3=S_unpcklps(x3,x0);
x2=S_unpckhps(x2,x0);
x0=(V){0,0,0,0};
x1=x4;
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x4);
x0=v_sd(x0,x2);
x2=x3;
x2=S_movlhps(x2,x1);
x1=S_movhlps(x1,x3);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x0=x5;
x0=S_subps(x0,x2);
x2=S_addps(x2,x5);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(ebp-0xa0u,0)=x0;
MV(ebp-0x90u,0)=x2;
goto L195b502;
L195b4e5:;
ecx=M32(ebx,16);
edx=(ebp-0x90u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0xe0u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x195b502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L195b502:;
ecx=M32(ebx,20);
edx=(ebp-0x90u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,64);CP(0x195b51c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_195b540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195b540:;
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
esp-=4;M32(esp,0)=0x27e33f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x228u;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
M32(esi,12)=edx;
M32(edx,4)=eax;
edx=M32(esi,16);
eax=M32(ebx,16);
M32(esi,20)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b5ce;}
L195b593:;
eax=M32(0x3cf0a0cu,0);
{u32 t=(edx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b5ca;}
L195b5a0:;
eax=M32(edx,0);
M32(edx,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b5c4;}
L195b5ad:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
M8(eax,69)=0x0u;
CP(0x195b5ba)g_esp=esp;f_195bc40(ecx,0);esp+=8;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=edx;
CP(0x195b5c4)g_esp=esp;f_195bc40(ecx,0);esp+=8;
L195b5c4:;
M8(ebp-0x11u,0)=0x1u;
goto L195b5ce;
L195b5ca:;
M8(ebp-0x11u,0)=0x0u;
L195b5ce:;
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(ecx,4);
eax=M32(edx,4);
{u32 a=M32(edi,4),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b5fb;}
L195b5e0:;
{u32 a=M32(eax,4),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b5f3;}
L195b5e6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x195b5f1)g_esp=esp;eax=f_195a090(ecx,0);esp+=20;edx=RG(edx);
goto L195b60e;
L195b5f3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
goto L195b607;
L195b5fb:;
{u32 a=M32(eax,4),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b60e;}
L195b601:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
L195b607:;
ecx=esi;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x195b60e)g_esp=esp;eax=f_195a750(ecx,0);esp+=24;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);
L195b60e:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b7a1;}
L195b618:;
esi=M32(esi,16);
ecx=(ebp-0x22cu);
eax=0;
M32(ebp-0x238u,0)=ecx;
M32(ebp-0x234u,0)=eax;
M32(ebp-0x230u,0)=0x80u;
M32(ebp-0x4u,0)=eax;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b76b;}
L195b646:;
eax=M32(edi,4);
ecx=esi;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x195b65c)g_esp=esp;eax=f_195bc70(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b742;}
L195b666:;
ecx=M32(ebp-0x234u,0);
eax=M32(ebp-0x230u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L195b727;}
L195b67b:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b7b6;}
L195b684:;
eax=(eax*2+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=M32(ebp-0x238u,0);
M32(ebp-0x1cu,0)=eax;
edx=(eax*4);
eax=(ebp-0x22cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b6f8;}
L195b6aa:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x195b6b0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x234u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x238u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x195b6ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x230u,0)=eax;
eax=M32(ebp-0x234u,0);
M32(ebp-0x238u,0)=ecx;
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0x234u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,69)=0x0u;
goto L195b74e;
L195b6f8:;
SG(ebx);CP(0x195b6fd)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x238u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x230u,0)=eax;
eax=M32(ebp-0x234u,0);
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0x234u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,69)=0x0u;
goto L195b74e;
L195b727:;
eax=M32(ebp-0x234u,0);
ecx=M32(ebp-0x238u,0);
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0x234u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,69)=0x0u;
goto L195b74e;
L195b742:;
ecx=M32(esi,4);
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
CP(0x195b74e)g_esp=esp;eax=f_195bd90(ecx,edx);esp+=16;edx=RG(edx);
L195b74e:;
eax=(ebp-0x238u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x195b75f)g_esp=esp;eax=f_195bc70(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x234u,0);
ecx=M32(ebp-0x238u,0);
L195b76b:;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b787;}
L195b770:;
M32(esi,8)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x195b77f)g_esp=esp;eax=f_195bcf0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x238u,0);
M32(esi,0)=eax;
L195b787:;
eax=(ebp-0x22cu);
M32(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b7a1;}
L195b798:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x195b79e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195b7a1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L195b7b6:;
ecx=(ebp-0x2cu);
CP(0x195b7be)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x195b7cc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x195b7cc);
}
u32 f_195b7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195b7d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=ecx;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
esi=0;
edx=M32(eax,0);
x0=(V){0,0,0,0};
edi=edx;
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,8);
eax=0;
M32(ebp-0xcu,0)=esi;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195b88c;}
L195b817:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195b833;}
L195b81d:;
edx=M32(ebx,8);
x0=(V){0,0,0,0};
eax=0;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x8u,0)=eax;
L195b833:;
esi=edi;
M32(ebp-0xcu,0)=esi;
{u32 a=edx,b=M32(edi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195b841;}
L195b83d:;
edi=M32(edi,0);
goto L195b881;
L195b841:;
if(((i32)fa<=(i32)fb)){goto L195b950;}
L195b847:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bb02;}
L195b850:;
edi=M32(edi,4);
ecx=0;
esi=eax;
edx=0;
eax=eax&0x3fu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((ca>=cb)){edx=ecx;}
{u32 t=(ebp+esi*8-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ebp+esi*8-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(ebp-0xcu,0);
edx=M32(ebx,8);
L195b881:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195b817;}
L195b889:;
M32(ebp-0x8u,0)=eax;
L195b88c:;
eax=M32(ebp-0x14u,0);
esp=esp-0x8u;
ecx=M32(eax,4);
SG(ebx);CP(0x195b89a)g_esp=esp;eax=f_195bb10(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
ecx=M32(ebx,8);
edi=M32(ebp-0xcu,0);
eax=0;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=esi;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,70)=0x0u;
M32(esi,74)=0x0u;
M16(esi,78)=(u16)eax;
M32(esi,0)=eax;
M32(esi,4)=eax;
eax=(esi+16);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x3f800000u;
MV(eax,0)=x0;
MV(eax,32)=x0;
M32(esi,64)=ecx;
ecx=M32(ebp-0x14u,0);
M16(esi,68)=0x100u;
M32(ebp-0x20u,0)=eax;
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195b962;}
L195b943:;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L195b950:;
M8(edi,69)=0x1u;
eax=(edi+16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L195b962:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bb02;}
L195b972:;
eax=eax&0x3fu;
edx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
ecx=0;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca>=cb)){ecx=edx;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&M32(ebp+eax*8-0x28u,0);
ecx=ecx&M32(ebp+eax*8-0x24u,0);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L195b9a3;}
L195b99c:;
eax=0x4u;
goto L195b9a5;
L195b9a3:;
eax=0;
L195b9a5:;
M32(eax+edi,0)=esi;
ecx=0;
edi=M32(ebp-0x10u,0);
esi=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195ba0d;}
L195b9b4:;
eax=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bb02;}
L195b9c6:;
eax=eax&0x3fu;
edi=(esi+68);
edx=0;
ecx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca>=cb)){ecx=edx;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&M32(ebp+eax*8-0x28u,0);
ecx=ecx&M32(ebp+eax*8-0x24u,0);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
if(((i32)fr==0)){goto L195b9fc;}
L195b9f5:;
esi=M32(esi,4);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
goto L195ba00;
L195b9fc:;
esi=M32(esi,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
L195ba00:;
ecx=M32(ebp-0x8u,0);
M8(edi,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195b9b4;}
L195ba0a:;
edi=M32(ebp-0x10u,0);
L195ba0d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,68));
eax=(u32)(i32)(i8)(u8)ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195baf4;}
L195ba21:;
ecx=(u8)ecx;
esi=0x1u;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
esi=esi-ecx;
eax=eax^0x1u;
edx=(eax*2-0x1u);
eax=(ecx*4);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x8u,0)=eax;
eax=edi;
ecx=M32(ebp-0x8u,0);
eax=eax-ecx;
eax=M32(eax,4);
eax=(u32)(i32)(i8)M8(eax,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if((fa!=fb)){goto L195ba69;}
L195ba5b:;
ecx=M32(edi+esi*4,0);
eax=M32(edx+ecx,0);
M32(edi+esi*4,0)=eax;
M32(edx+ecx,0)=edi;
goto L195bac3;
L195ba69:;
eax=M32(edi+esi*4,0);
M32(ebp-0xcu,0)=eax;
edi=M32(ebp-0xcu,0);
ecx=M32(ecx+eax,0);
eax=M32(ecx+esi*4,0);
M32(edx+edi,0)=eax;
eax=edi;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
M32(ecx+esi*4,0)=eax;
eax=M32(ebp-0x8u,0);
eax=M32(eax+ecx,0);
M32(edi+esi*4,0)=eax;
eax=M32(ebp-0x8u,0);
M32(eax+ecx,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,68));
M8(ebp-0x1u,0)=(u8)eax;
eax=(u32)(i32)(i8)(u8)eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((fa!=fb)){goto L195bab0;}
L195baa5:;
{u8 a=(u8)edx;u8 r=0-a;edx=(edx&0xffffff00u)|(u8)(r);}
M8(eax,68)=0x0u;
M8(edi,68)=(u8)edx;
goto L195bac7;
L195bab0:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195bac0;}
L195bab6:;
M8(eax,68)=0x0u;
M8(edi,68)=0x0u;
goto L195bacb;
L195bac0:;
M8(eax,68)=(u8)edx;
L195bac3:;
M8(edi,68)=0x0u;
L195bac7:;
M8(ecx,68)=0x0u;
L195bacb:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195bae5;}
L195bad2:;
eax=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
eax=M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L195bae5:;
eax=0;
esi=0x4u;
{u32 a=edi,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=esi;}
M32(eax+edx,0)=ecx;
L195baf4:;
eax=M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L195bb02:;
CP(0x195bb07)g_esp=esp;eax=f_195bc30(0,0);esp=RG(esp);
TRAP(0x195bb07);
}
u32 f_195bb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195bb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi+0x50004u,0);

eax=(u16)esi;
edx=(edi+0x50004u);
L195bb2e:;
eax=(u16)eax;
M32(esp,20)=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bbc2;}
L195bb40:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L195bbc2;}
L195bb4a:;
ecx=M32(eax,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195bb75;}
L195bb50:;
eax=(edi+0x50000u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bb75;}
L195bb5a:;
ecx=ecx-edi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=(edi+0x50004u);
goto L195bb7a;
L195bb75:;
ebx=0x1000u;
L195bb7a:;
ecx=0x1000u;
eax=(u16)ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(u16)ecx;
M16(esp,16)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esp,22));
M16(esp,18)=(u16)eax;
eax=esi;
ecx=M32(esp,16);
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bbae;}
L195bba7:;
esi=eax;
eax=(u16)eax;
goto L195bb2e;
L195bbae:;
eax=(u16)esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bbc2;}
L195bbb8:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L195bc1b;}
L195bbc2:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+0x50000u,0));
esi=(edi+0x50000u);
edx=(u16)eax;
L195bbd2:;
ecx=0x1000u;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bc0a;}
L195bbdc:;
eax=(edx+1);
ecx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u16 e=(u16)eax,n=(u16)ecx,o=ACAS16((esi),e,n);u16 r=e-o;(void)r;eax=(eax&0xffff0000u)|(u16)(o);}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bbf6;}
L195bbf2:;
edx=eax;
goto L195bbd2;
L195bbf6:;
eax=(u16)edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195bc0a;}
L195bc00:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
goto L195bc0c;
L195bc0a:;
eax=0;
L195bc0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195bc1b;}
L195bc10:;
edx=(eax+16);
ecx=(eax+80);
SG(ebx);CP(0x195bc1b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L195bc1b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_195bc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L195bc30:;
esp-=4;M32(esp,0)=0x38f5948u;
CP(0x195bc3a)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x195bc3a);
}
u32 f_195bc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L195bc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195bc64;}
L195bc4e:;

L195bc50:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M8(esi,69)=0x0u;
CP(0x195bc5d)g_esp=esp;f_195bc40(ecx,0);esp+=8;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195bc50;}
L195bc64:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_195bc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195bc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195bcd9;}
L195bc83:;
edi=M32(ebp,12);
L195bc86:;
ebx=M32(esi,4);
ecx=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x195bc93)g_esp=esp;eax=f_195bc70(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bcc1;}
L195bc99:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L195bcb0;}
L195bca2:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x195bcb0)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L195bcb0:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=esi;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(esi,69)=0x0u;
goto L195bcd0;
L195bcc1:;
ecx=M32(ebp-0x4u,0);
esp=esp-0x8u;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
CP(0x195bcd0)g_esp=esp;eax=f_195bd90(ecx,edx);esp+=16;edx=RG(edx);
L195bcd0:;
eax=M32(ebp-0x4u,0);
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195bc86;}
L195bcd9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_195bcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L195bcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195bd09;}
L195bd01:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L195bd09:;
if((fa!=fb)){goto L195bd28;}
L195bd0b:;
eax=M32(ebp,8);
eax=M32(eax+ecx*4,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M8(eax,68)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L195bd28:;
esp-=4;M32(esp,0)=ebx;
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ebx=M32(esi+edi*4,0);
ecx=(edi-0x1u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
CP(0x195bd4a)g_esp=esp;eax=f_195bcf0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x195bd5c)g_esp=esp;eax=f_195bcf0(ecx,0);esp+=16;edx=RG(edx);
M32(ebx,4)=eax;
eax=M32(ebp,16);
eax=eax-M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(eax+1);
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=ebx;
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)ecx);
M8(ebx,68)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_195bd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L195bd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195be4b;}
L195bdb9:;
eax=(ebx+0x50000u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195be4b;}
L195bdc7:;
ecx=esi;
eax=0x66666667u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195be4b;}
L195bde4:;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x195bdee)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0x1000u;
eax=(u16)edi;
esp=esp+0xcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M16(ebp,8)=(u16)ecx;
ecx=M32(ebx+0x50004u,0);
edx=ecx;
edi=(u16)ecx;
L195be0d:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+1);
M16(ebp,10)=(u16)eax;
eax=(u16)edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195be25;}
L195be21:;
eax=0;
goto L195be2d;
L195be25:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
L195be2d:;
edx=M32(ebp,8);
edi=(ebx+0x50004u);
M32(esi,0)=eax;
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195be59;}
L195be42:;
ecx=eax;
edi=(u16)eax;
edx=eax;
goto L195be0d;
L195be4b:;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x195be59)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L195be59:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_195be70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;
L195be70:;
if(cf){goto L195bebc;}
L195be72:;
edi=0xb38171b9u;
esp-=4;M32(esp,0)=ebx;
if(!zf){goto L195bebd;}
L195be7a:;
{u32 a=edi,b=eax;edi=b;eax=a;}
TRAP(0x195be7b);
L195bebc:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
goto L195bebe;
L195bebd:;
TRAP(0x195bebd);
L195bebe:;
esp=esp+0x14u;
eax=M32(esp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bece;}
L195beca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195beef;}
L195bece:;
eax=M32(ebp,32);
x0=MV(esp,32);
MV(eax,0)=x0;
eax=M32(ebp,36);
x0=MV(esp,48);
MV(eax,0)=x0;
eax=M32(ebp,28);
x0=MV(esp,64);
MV(eax,0)=x0;
L195beef:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;return eax;
}
u32 f_195be80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L195be80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=M32(ebp,24);
ecx=(esp+16);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
x0=MV(eax,48);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
x0=S_subps(x0,MV(edx,48));
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esp,20)=x0;
CP(0x195bebc)g_esp=esp;eax=f_1965510(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esp=esp+0x14u;
eax=M32(esp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bece;}
L195beca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195beef;}
L195bece:;
eax=M32(ebp,32);
x0=MV(esp,32);
MV(eax,0)=x0;
eax=M32(ebp,36);
x0=MV(esp,48);
MV(eax,0)=x0;
eax=M32(ebp,28);
x0=MV(esp,64);
MV(eax,0)=x0;
L195beef:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
}
u32 f_195bf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L195bf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
ecx=(esp+20);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+8);
x0=MV(eax,48);
x0=S_subps(x0,MV(edx,48));
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,MV(0x3994a30u,0));
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
MV(esp,28)=x0;
CP(0x195bf42)g_esp=esp;eax=f_1965a90(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esp=esp+0x1cu;
eax=M32(esp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195bf54;}
L195bf50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195bf75;}
L195bf54:;
eax=M32(ebp,32);
x0=MV(esp,32);
MV(eax,0)=x0;
eax=M32(ebp,36);
x0=MV(esp,48);
MV(eax,0)=x0;
eax=M32(ebp,28);
x0=MV(esp,64);
MV(eax,0)=x0;
L195bf75:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
}
u32 f_195bf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L195bf80:;
eax=M32(ecx,128);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195bfa4;}
L195bf8b:;
switch(eax){case 0:case 1:goto L195bfa4;case 2:goto L195bf92;case 3:goto L195bf98;case 4:goto L195bf9e;default:BADJMP(0x195bf8b,eax);}
L195bf92:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
L195bf98:;
eax=0x3u;
esp+=4;g_esp=esp;return eax;
L195bf9e:;
eax=0x6u;
esp+=4;g_esp=esp;return eax;
L195bfa4:;
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_195bfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L195bfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,128);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L195c0a3;}
L195bfd2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L195c06f;}
L195bfdb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L195c0bd;}
L195bfe4:;
eax=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195c0bd;}
L195bff0:;
switch(eax){case 0:goto L195c0a3;case 1:goto L195bff7;case 2:goto L195c085;case 3:goto L195c015;case 4:goto L195c033;case 5:goto L195c051;default:BADJMP(0x195bff0,eax);}
L195bff7:;
eax=M32(ebp,12);
x0=MV(ecx,160);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,176);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L195c015:;
eax=M32(ebp,12);
x0=MV(ecx,144);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,192);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L195c033:;
eax=M32(ebp,12);
x0=MV(ecx,160);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,192);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L195c051:;
eax=M32(ebp,12);
x0=MV(ecx,176);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,192);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L195c06f:;
eax=M32(ebp,8);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L195c0a3;}
L195c077:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L195bff7;}
L195c080:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L195c0bd;}
L195c085:;
eax=M32(ebp,12);
x0=MV(ecx,176);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,144);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L195c0a3:;
eax=M32(ebp,12);
x0=MV(ecx,144);
MV(eax,0)=x0;
eax=M32(ebp,16);
x0=MV(ecx,160);
MV(eax,0)=x0;
L195c0bd:;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_195c0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L195c0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=eax+0x9u;
eax=eax+eax;
x0=MV(ecx+eax*8,0);
eax=M32(ebp,12);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_195c100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L195c100:;
eax=M32(ecx,128);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195c11e;}
L195c10b:;
switch(eax){case 0:case 1:case 2:goto L195c11e;case 3:goto L195c112;case 4:goto L195c118;default:BADJMP(0x195c10b,eax);}
L195c112:;
eax=0x2u;
esp+=4;g_esp=esp;return eax;
L195c118:;
eax=0x4u;
esp+=4;g_esp=esp;return eax;
L195c11e:;
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_195c140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195c140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x0=v_d(M32(0x398fca8u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,16)=x0[0];
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(esp,11)=(u8)ecx;
M32(esi,88)=0x0u;
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195c662;}
L195c174:;
x1=v_d(M32(0x399a940u,0));
x4=v_d(M32(0x398f80cu,0));


L195c190:;
x5=v_d(M32(eax,84));
x0=v_d(M32(esi,84));
x0=S_subss(x0,x5);
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L195c1e0;}
L195c1a6:;
x0=v_d(M32(esi,72));
x0=S_subss(x0,v_d(M32(eax,72)));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L195c1e0;}
L195c1b8:;
x0=v_d(M32(esi,76));
x0=S_subss(x0,v_d(M32(eax,76)));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L195c1e0;}
L195c1ca:;
x0=v_d(M32(esi,80));
x0=S_subss(x0,v_d(M32(eax,80)));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L195c65b;}
L195c1e0:;
x0=v_d(M32(esi,72));
x3=v_d(M32(esi,76));
x7=v_d(M32(eax,72));
x2=v_d(M32(esi,80));
x6=v_d(M32(eax,80));
M32(esp,28)=x3[0];
x3=S_mulss(x3,v_d(M32(eax,76)));
M32(esp,24)=x0[0];
x0=S_mulss(x0,x7);
M32(esp,12)=x2[0];
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
{double a=v_f(x3),b=MF(esp,16);da=a;db=b;}
if((!(da>db))){goto L195c555;}
L195c22e:;
x0=v_d(M32(esi,4));
x2=x7;
x1=v_d(M32(eax,76));
x2=S_mulss(x2,v_d(M32(esi,0)));
M32(esp,20)=x0[0];
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_addss(x2,x0);
x2=S_addss(x2,x5);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L195c2b7;}
L195c262:;
x1=S_mulss(x1,v_d(M32(esi,16)));
x0=x7;
x0=S_mulss(x0,v_d(M32(esi,12)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,20)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x5);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L195c2b7;}
L195c288:;
x1=v_d(M32(eax,76));
x0=x7;
x1=S_mulss(x1,v_d(M32(esi,28)));
x0=S_mulss(x0,v_d(M32(esi,24)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,32)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x5);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L195c54d;}
L195c2b7:;
x0=v_d(M32(esp,12));
x2=S_subss(x2,x5);
x1=v_d(M32(0x3990de4u,0));
x4=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x1);
x2=S_addss(x2,x5);
x0=S_addss(x0,v_d(M32(esi,8)));
M32(esp,16)=x3[0];
x3=v_d(M32(esp,24));
x4=S_addss(x4,v_d(M32(esp,20)));
x3=S_mulss(x3,x1);
x0=S_subss(x0,v_d(M32(esi,8)));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=S_addss(x3,v_d(M32(esi,0)));
x4=S_subss(x4,v_d(M32(esp,20)));
M32(esp,12)=x0[0];
x6=S_mulss(x6,v_d(M32(esp,12)));
x3=S_subss(x3,v_d(M32(esi,0)));
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,76)));
x1=x3;
x1=S_mulss(x1,x7);
x7=v_d(M32(0x3990de4u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
x2=S_divss(x2,x1);
x0=x2;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,36)=x0[0];
x0=x2;
x2=S_mulss(x2,v_d(M32(esp,12)));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(esp,20)));
M32(esi,40)=x0[0];
x2=S_addss(x2,v_d(M32(esi,8)));
M32(esi,44)=x2[0];
x4=v_d(M32(esi,76));
x3=v_d(M32(esi,16));
x5=v_d(M32(esi,72));
x0=v_d(M32(esi,12));
x1=v_d(M32(esi,20));
x4=S_mulss(x4,x7);
x2=v_d(M32(eax,84));
x5=S_mulss(x5,x7);
x4=S_addss(x4,x3);
M32(esp,12)=x3[0];
x5=S_addss(x5,x0);
x4=S_subss(x4,x3);
x3=v_d(M32(esi,80));
x3=S_mulss(x3,x7);
x7=v_d(M32(esp,12));
x5=S_subss(x5,x0);
x0=S_mulss(x0,v_d(M32(eax,72)));
x7=S_mulss(x7,v_d(M32(eax,76)));
x3=S_addss(x3,x1);
x7=S_addss(x7,x0);
x3=S_subss(x3,x1);
x1=S_mulss(x1,v_d(M32(eax,80)));
x0=x7;
M32(esp,12)=x7[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,v_d(M32(eax,76)));
x0=S_addss(x0,x2);
x0=S_subss(x0,x2);
x0=S_addss(x0,x2);
x2=x0;
M32(esp,12)=x0[0];
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,72)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,80)));
x1=S_addss(x1,x0);
x2=S_divss(x2,x1);
x0=x2;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(esi,12)));
M32(esi,48)=x0[0];
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
x7=v_d(M32(0x3990de4u,0));
x0=x2;
x0=S_mulss(x0,x4);
M8(esp,11)=(u8)ecx;
x2=S_mulss(x2,x3);
x0=S_addss(x0,v_d(M32(esi,16)));
M32(esi,52)=x0[0];
x2=S_addss(x2,v_d(M32(esi,20)));
M32(esi,56)=x2[0];
x5=v_d(M32(esi,76));
x4=v_d(M32(esi,28));
x3=v_d(M32(esi,72));
x0=v_d(M32(esi,24));
x1=v_d(M32(esi,32));
x5=S_mulss(x5,x7);
x2=v_d(M32(eax,84));
x3=S_mulss(x3,x7);
x5=S_addss(x5,x4);
M32(esp,12)=x4[0];
x3=S_addss(x3,x0);
x5=S_subss(x5,x4);
x4=v_d(M32(esi,80));
x4=S_mulss(x4,x7);
x7=v_d(M32(esp,12));
x3=S_subss(x3,x0);
x0=S_mulss(x0,v_d(M32(eax,72)));
x7=S_mulss(x7,v_d(M32(eax,76)));
x4=S_addss(x4,x1);
x7=S_addss(x7,x0);
x4=S_subss(x4,x1);
x1=S_mulss(x1,v_d(M32(eax,80)));
x0=x7;
M32(esp,12)=x7[0];
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(eax,76)));
x0=S_addss(x0,x2);
x0=S_subss(x0,x2);
x0=S_addss(x0,x2);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,12)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,72)));
x2=v_d(M32(esp,12));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,80)));
x1=S_addss(x1,x0);
x2=S_divss(x2,x1);
x0=x2;
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x2);
x0=S_addss(x0,v_d(M32(esi,24)));
M32(esi,60)=x0[0];
x5=S_addss(x5,v_d(M32(esi,28)));
M32(esi,64)=x5[0];
x4=S_addss(x4,v_d(M32(esi,32)));
M32(esi,68)=x4[0];
x4=v_d(M32(0x398f80cu,0));
L195c54d:;
x1=v_d(M32(0x399a940u,0));
L195c555:;
eax=eax+0x78u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195c190;}
L195c560:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195c662;}
L195c568:;
x2=v_d(M32(esi,36));
x0=v_d(M32(esi,40));
x0=S_subss(x0,v_d(M32(esi,4)));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=v_d(M32(esi,44));
x1=S_subss(x1,v_d(M32(esi,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195c59e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,92)=x0[0];
x2=v_d(M32(esi,48));
x2=S_subss(x2,v_d(M32(esi,12)));
x1=v_d(M32(esi,56));
x1=S_subss(x1,v_d(M32(esi,20)));
M32(esp,28)=x0[0];
x0=v_d(M32(esi,52));
x0=S_subss(x0,v_d(M32(esi,16)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195c5e0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,96)=x0[0];
x2=v_d(M32(esi,60));
x2=S_subss(x2,v_d(M32(esi,24)));
x1=v_d(M32(esi,68));
x1=S_subss(x1,v_d(M32(esi,32)));
M32(esp,24)=x0[0];
x0=v_d(M32(esi,64));
x0=S_subss(x0,v_d(M32(esi,28)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195c622)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,24));
x2=x0;
x0=v_d(M32(esp,28));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esi,100)=x2[0];
M32(esi,88)=x0[0];
if((!(da>db))){goto L195c648;}
L195c640:;
M32(esi,88)=x1[0];
x0=x1;
L195c648:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esp,11));
if((!(da>db))){goto L195c664;}
L195c651:;
M32(esi,88)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L195c65b:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L195c662:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
L195c664:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_195c670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195c670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3438u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x16cu;
eax=M32(ebp,24);
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0x10u,0)=x0[0];
M32(eax,0)=0x3f800000u;
M8(ebp-0x108u,0)=0x1u;
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M8(ebp-0xf4u,0)=0x1u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M8(ebp-0xe0u,0)=0x1u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
M32(esp,4)=0x0u;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x118u);
CP(0x195c741)g_esp=esp;eax=f_1953380(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0xecu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195d0e9;}
L195c74e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=0;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=esi;
M8(ebp-0x38u,0)=0x1u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=esi;
M8(ebp-0x4cu,0)=0x1u;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=esi;
edx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x118u);
CP(0x195c78d)g_esp=esp;eax=f_19442f0(ecx,edx);esp+=4;
edx=(ebp-0x5cu);
ecx=(ebp-0x118u);
CP(0x195c79b)g_esp=esp;eax=f_19445c0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x50u,0);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x44u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=ebx;
M32(ebp-0x24u,0)=ebx;
CP(0x195c7ba)g_esp=esp;eax=f_19543c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebp,24);
esp=esp+0x4u;
M32(eax,0)=x0[0];
eax=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195c9c2;}
L195c7d2:;
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x64u,0)=0x0u;
edx=M32(ebx,0);
ecx=M32(ebx,4);
eax=M32(ebx,8);
ebx=ebx+0xcu;
M32(ebp-0x1cu,0)=ebx;
esi=(edx+edx*2);
M32(ebp-0x68u,0)=eax;
edi=(ecx+ecx*2);
M32(ebp-0x70u,0)=edx;
ebx=(eax+eax*2);
M32(ebp-0x6cu,0)=ecx;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(eax+esi*4,0));
x3=v_d(M32(eax+edi*4,0));
x6=v_d(M32(eax+edi*4,8));
x5=x3;
x2=v_d(M32(eax+ebx*4,0));
x7=v_d(M32(eax+edi*4,4));
x5=S_subss(x5,x2);
x1=v_d(M32(eax+ebx*4,4));
x4=x7;
M32(ebp-0xd8u,0)=x0[0];
x4=S_subss(x4,x1);
x0=v_d(M32(eax+esi*4,4));
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(eax+esi*4,8));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(eax+ebx*4,8));
M32(ebp-0xb8u,0)=x0[0];
M32(ebp-0xc0u,0)=x2[0];
x2=x6;
x2=S_subss(x2,x0);
M32(ebp-0xbcu,0)=x1[0];
x0=v_d(M32(eax+esi*4,4));
x1=v_d(M32(eax+esi*4,8));
x0=S_subss(x0,x7);
x1=S_subss(x1,x6);
M32(ebp-0xc4u,0)=x6[0];
M32(ebp-0xccu,0)=x3[0];
x3=v_d(M32(eax+esi*4,0));
x3=S_subss(x3,v_d(M32(eax+edi*4,0)));
x6=x0;
M32(ebp,24)=x0[0];
M32(ebp-0xc8u,0)=x7[0];
x0=x6;
x7=x1;
x0=S_mulss(x0,x2);
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x5);
x7=S_subss(x7,x0);
x6=S_mulss(x6,x5);
x0=x3;
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x2);
x6=S_subss(x6,x3);
M32(ebp-0x10u,0)=x7[0];
x0=S_subss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
M32(ebp,24)=x6[0];
M32(ebp-0x18u,0)=x0[0];
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195c910)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f76cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L195c922;}
L195c91d:;
x2=(V){0,0,0,0};
goto L195c92e;
L195c922:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
L195c92e:;
ebx=M32(ebp-0x50u,0);
eax=(ebp-0xd8u);
x0=x2;
ecx=M32(ebp-0x30u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=x2;
esp-=4;M32(esp,0)=eax;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x2=S_mulss(x2,v_d(M32(ebp,24)));
M32(ebp-0x90u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebx+esi*4,0)));
M32(ebp-0x8cu,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ebx+esi*4,4)));
M32(ebp-0x88u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(ebx+esi*4,8)));
esi=M32(ebp-0x14u,0);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
x0=S_subss(x0,x1);
M32(ebp-0x84u,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195c9a4;}
L195c997:;
CP(0x195c99c)g_esp=esp;eax=f_195d440(ecx,0);esp+=8;edx=RG(edx);
ecx=ecx+0x78u;
M32(ebp-0x30u,0)=ecx;
goto L195c9b3;
L195c9a4:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0x195c9ad)g_esp=esp;eax=f_195d270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=esi;
L195c9b3:;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L195c7d2;}
L195c9bd:;
edi=M32(ebp-0x34u,0);
goto L195c9c5;
L195c9c2:;
ebx=M32(ebp-0x50u,0);
L195c9c5:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195c9e3;}
L195c9cd:;
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195c9e3;}
L195c9d3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14e80u,0);CP(0x195c9e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195c9e3:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195ca04;}
L195c9ee:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195ca04;}
L195c9f4:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195ca01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195ca04:;
ebx=0;
ecx=0;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x38u,0)=ecx;
eax=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp,24)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
edx=M32(ebp,12);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp,8);
M8(ebp-0x4u,0)=0x7u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195cfd2;}
L195ca42:;
M32(ebp-0x10u,0)=edx;

L195ca50:;
ebx=M32(ebp-0x24u,0);
M32(ebp-0x64u,0)=0x0u;
edx=M32(ebx,0);
ecx=M32(ebx,4);
eax=M32(ebx,8);
ebx=ebx+0xcu;
M32(ebp-0x24u,0)=ebx;
esi=(edx+edx*2);
M32(ebp-0x68u,0)=eax;
edi=(ecx+ecx*2);
M32(ebp-0x70u,0)=edx;
ebx=(eax+eax*2);
M32(ebp-0x6cu,0)=ecx;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(eax+esi*4,0));
x3=v_d(M32(eax+edi*4,0));
x6=v_d(M32(eax+edi*4,8));
x5=x3;
x2=v_d(M32(eax+ebx*4,0));
x7=v_d(M32(eax+edi*4,4));
x5=S_subss(x5,x2);
x1=v_d(M32(eax+ebx*4,4));
x4=x7;
M32(ebp-0xd8u,0)=x0[0];
x4=S_subss(x4,x1);
x0=v_d(M32(eax+esi*4,4));
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(eax+esi*4,8));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(eax+ebx*4,8));
M32(ebp-0xb8u,0)=x0[0];
M32(ebp-0xc0u,0)=x2[0];
x2=x6;
x2=S_subss(x2,x0);
M32(ebp-0xbcu,0)=x1[0];
x0=v_d(M32(eax+esi*4,4));
x1=v_d(M32(eax+esi*4,8));
x0=S_subss(x0,x7);
x1=S_subss(x1,x6);
M32(ebp-0xc4u,0)=x6[0];
M32(ebp-0xccu,0)=x3[0];
x3=v_d(M32(eax+esi*4,0));
x3=S_subss(x3,v_d(M32(eax+edi*4,0)));
x6=x0;
M32(ebp,24)=x0[0];
M32(ebp-0xc8u,0)=x7[0];
x0=x6;
x7=x1;
x0=S_mulss(x0,x2);
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x5);
x7=S_subss(x7,x0);
x6=S_mulss(x6,x5);
x0=x3;
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x2);
x6=S_subss(x6,x3);
M32(ebp-0x28u,0)=x7[0];
x0=S_subss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
M32(ebp,24)=x6[0];
M32(ebp-0x60u,0)=x0[0];
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195cb8e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f76cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L195cba0;}
L195cb9b:;
x2=(V){0,0,0,0};
goto L195cbac;
L195cba0:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
L195cbac:;
eax=M32(ebp-0x20u,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x1=x2;
ecx=M32(ebp-0x50u,0);
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x2=S_mulss(x2,v_d(M32(ebp,24)));
M32(ebp-0x90u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(eax+esi*4,0)));
M32(ebp-0x8cu,0)=x1[0];
x1=S_mulss(x1,v_d(M32(eax+esi*4,4)));
M32(ebp-0x88u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(eax+esi*4,8)));
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
x0=S_subss(x0,x1);
M32(ebp-0x84u,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195cc20;}
L195cc13:;
CP(0x195cc18)g_esp=esp;eax=f_195d440(ecx,0);esp+=8;edx=RG(edx);
ecx=ecx+0x78u;
M32(ebp-0x50u,0)=ecx;
goto L195cc2f;
L195cc20:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
CP(0x195cc29)g_esp=esp;eax=f_195d270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
M32(ebp-0x14u,0)=eax;
L195cc2f:;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L195ca50;}
L195cc39:;

L195cc40:;
ebx=M32(ebp,12);
M32(ebp-0x64u,0)=0x0u;
edx=M32(ebx,0);
ecx=M32(ebx,4);
eax=M32(ebx,8);
ebx=ebx+0xcu;
M32(ebp,12)=ebx;
esi=(edx+edx*2);
M32(ebp-0x68u,0)=eax;
edi=(ecx+ecx*2);
M32(ebp-0x70u,0)=edx;
ebx=(eax+eax*2);
M32(ebp-0x6cu,0)=ecx;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(eax+esi*4,0));
x3=v_d(M32(eax+edi*4,0));
x6=v_d(M32(eax+edi*4,8));
x5=x3;
x2=v_d(M32(eax+ebx*4,0));
x7=v_d(M32(eax+edi*4,4));
x5=S_subss(x5,x2);
x1=v_d(M32(eax+ebx*4,4));
x4=x7;
M32(ebp-0xd8u,0)=x0[0];
x4=S_subss(x4,x1);
x0=v_d(M32(eax+esi*4,4));
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(eax+esi*4,8));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(eax+ebx*4,8));
M32(ebp-0xb8u,0)=x0[0];
M32(ebp-0xc0u,0)=x2[0];
x2=x6;
x2=S_subss(x2,x0);
M32(ebp-0xbcu,0)=x1[0];
x0=v_d(M32(eax+esi*4,4));
x1=v_d(M32(eax+esi*4,8));
x0=S_subss(x0,x7);
x1=S_subss(x1,x6);
M32(ebp-0xc4u,0)=x6[0];
M32(ebp-0xccu,0)=x3[0];
x3=v_d(M32(eax+esi*4,0));
x3=S_subss(x3,v_d(M32(eax+edi*4,0)));
x6=x0;
M32(ebp,24)=x0[0];
M32(ebp-0xc8u,0)=x7[0];
x0=x6;
x7=x1;
x0=S_mulss(x0,x2);
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x5);
x7=S_subss(x7,x0);
x6=S_mulss(x6,x5);
x0=x3;
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x2);
x6=S_subss(x6,x3);
M32(ebp-0x28u,0)=x7[0];
x0=S_subss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
M32(ebp,24)=x6[0];
M32(ebp-0x10u,0)=x0[0];
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195cd7e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f76cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L195cd90;}
L195cd8b:;
x2=(V){0,0,0,0};
goto L195cd9c;
L195cd90:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
L195cd9c:;
eax=M32(ebp-0x20u,0);
edx=(ebp-0x34u);
x0=x2;
ecx=(ebp-0xd8u);
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x1=x2;
esp=esp-0x8u;
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(ebp,24)));
M32(ebp-0x90u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(eax+esi*4,0)));
M32(ebp-0x8cu,0)=x1[0];
x1=S_mulss(x1,v_d(M32(eax+esi*4,4)));
M32(ebp-0x88u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(eax+esi*4,8)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
x0=S_subss(x0,x1);
M32(ebp-0x84u,0)=x0[0];
CP(0x195ce05)g_esp=esp;eax=f_195c140(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x80u,0));
esp=esp+0x8u;
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
if((!(da>db))){goto L195cfb6;}
L195ce1a:;
x0=MV(0x3993d80u,0);
esi=(ebp-0x170u);
MV(ebp-0x16cu,0)=x0;
edi=0x8u;
M32(ebp-0x178u,0)=0x0u;
x0=MV(0x3994df0u,0);
MV(ebp-0x15cu,0)=x0;
M32(ebp-0x174u,0)=0x1u;
x0=MV(0x3994ed0u,0);
MV(ebp-0x14cu,0)=x0;
M32(ebp-0x170u,0)=0x2u;
x0=MV(0x3993d10u,0);
MV(ebp-0x13cu,0)=x0;
M32(ebp-0x11cu,0)=0x2u;
x0=MV(0x3994e90u,0);
MV(ebp-0x12cu,0)=x0;
x0=(V){0,0,0,0};
M32(ebp,24)=x0[0];

L195cea0:;
eax=M32(esi-0x8u,0);
ecx=(eax+eax*2);
eax=M32(esi-0x4u,0);
x3=v_d(M32(ebp+ecx*4-0xd8u,0));
x4=v_d(M32(ebp+ecx*4-0xd4u,0));
x2=x3;
edx=(eax+eax*2);
eax=M32(esi,0);
x0=v_d(M32(ebp+edx*4-0xd8u,0));
esi=esi+0xcu;
x2=S_mulss(x2,v_d(M32(ebp+edx*4-0xd4u,0)));
x1=v_d(M32(ebp+edx*4-0xd0u,0));
eax=(eax+eax*2);
x7=v_d(M32(ebp+eax*4-0xd4u,0));
x5=v_d(M32(ebp+eax*4-0xd0u,0));
x6=v_d(M32(ebp+eax*4-0xd8u,0));
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x7);
x0=S_mulss(x0,v_d(M32(ebp+ecx*4-0xd0u,0)));
x3=S_mulss(x3,x1);
x2=S_addss(x2,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp+edx*4-0xd4u,0)));
x0=S_mulss(x0,x4);
x4=S_mulss(x4,v_d(M32(ebp+edx*4-0xd8u,0)));
x6=S_mulss(x6,v_d(M32(ebp+ecx*4-0xd0u,0)));
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x5);
x0=S_addss(x0,x2);
x0=S_subss(x0,x3);
x0=S_subss(x0,x4);
x0=S_subss(x0,x6);
x0=S_addss(x0,v_d(M32(ebp,24)));
M32(ebp,24)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195cea0;}
L195cf69:;
x0=S_mulss(x0,v_d(M32(0x398fa7cu,0)));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L195cf81;}
L195cf79:;
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
L195cf81:;
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
ecx=M32(ebp-0x3cu,0);
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195cfa7;}
L195cf9a:;
CP(0x195cf9f)g_esp=esp;eax=f_195d440(ecx,0);esp+=8;edx=RG(edx);
ecx=ecx+0x78u;
M32(ebp-0x3cu,0)=ecx;
goto L195cfb6;
L195cfa7:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
CP(0x195cfb0)g_esp=esp;eax=f_195d270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
L195cfb6:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L195cc40;}
L195cfc0:;
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
ebx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp,24)=eax;
L195cfd2:;
M8(ebp-0x4u,0)=0x6u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d024;}
L195cfda:;
ecx=ecx-eax;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,24);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195d017;}
L195d006:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195d1c4;}
L195d017:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x195d021)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195d024:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0xdcu,0);
esp=esp-0xcu;
CP(0x195d038)g_esp=esp;eax=f_1966030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(ebp-0x18u,0));
esp=esp+0x10u;
M32(ebp-0x10u,0)=x1[0];
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d097;}
L195d04d:;
ecx=M32(ebp-0x1cu,0);
eax=0x88888889u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195d08a;}
L195d079:;
ebx=M32(ebx-0x4u,0);
eax=eax-ebx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195d1c4;}
L195d08a:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x195d094)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195d097:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d0e6;}
L195d09f:;
esi=esi-edi;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195d0d9;}
L195d0c8:;
edi=M32(edi-0x4u,0);
eax=eax-edi;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195d1c4;}
L195d0d9:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x195d0e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195d0e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L195d0e9:;
M32(ebp-0x4u,0)=0x11u;
eax=M32(ebp-0xe4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d113;}
L195d0fa:;
{u8 a=M8(ebp-0xe0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d113;}
L195d103:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195d110)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195d113:;
M8(ebp-0xe0u,0)=0x1u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0xf8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d162;}
L195d149:;
{u8 a=M8(ebp-0xf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d162;}
L195d152:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195d15f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195d162:;
M8(ebp-0xf4u,0)=0x1u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0x10cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d1b1;}
L195d198:;
{u8 a=M8(ebp-0x108u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d1b1;}
L195d1a1:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195d1ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195d1b1:;
ecx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp-0x10u,0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L195d1c4:;
SG(ebx);SG(edi);CP(0x195d1c9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x195d1c9);
}
u32 f_195d270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L195d270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x88888889u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x88888889u;
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x2222222u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d427;}
L195d2ce:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2222222u;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L195d3e9;}
L195d2fc:;
ecx=0x2222222u;
L195d301:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x195d314)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=esi;
M32(ebp-0x10u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x195d333)g_esp=esp;eax=f_195d440(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(edi,4);
eax=M32(ebp,8);
esi=M32(edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195d400;}
L195d343:;
ecx=M32(ebp-0x10u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d360;}
L195d34a:;

L195d350:;
esp-=4;M32(esp,0)=esi;
CP(0x195d356)g_esp=esp;eax=f_195d440(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x78u;
ecx=ecx+0x78u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195d350;}
L195d360:;
ebx=M32(ebp-0x10u,0);
L195d363:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195d3b8;}
L195d370:;
ecx=M32(edi,8);
eax=0x88888889u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195d3a8;}
L195d399:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195d422;}
L195d3a6:;
esi=ecx;
L195d3a8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x195d3b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L195d3b8:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edx;
M32(edi,0)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
ecx=(ebx+ecx*8);
M32(edi,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L195d3e9:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x2222222u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195d42c;}
L195d3fb:;
goto L195d301;
L195d400:;
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x195d40b)g_esp=esp;eax=f_195d500(0,0);esp+=16;
eax=M32(ebp-0x14u,0);
eax=eax+0x78u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x195d41d)g_esp=esp;eax=f_195d500(0,0);esp+=16;
goto L195d363;
L195d422:;
SG(ebx);SG(edi);CP(0x195d427)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x195d427);
L195d427:;
CP(0x195d42c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x195d42c);
L195d42c:;
CP(0x195d431)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x195d431);
}
u32 f_195d440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L195d440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,40);
M32(ecx,40)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=M32(edx,48);
M32(ecx,48)=eax;
eax=M32(edx,52);
M32(ecx,52)=eax;
eax=M32(edx,56);
M32(ecx,56)=eax;
eax=M32(edx,60);
M32(ecx,60)=eax;
eax=M32(edx,64);
M32(ecx,64)=eax;
eax=M32(edx,68);
M32(ecx,68)=eax;
eax=M32(edx,72);
M32(ecx,72)=eax;
eax=M32(edx,76);
M32(ecx,76)=eax;
eax=M32(edx,80);
M32(ecx,80)=eax;
eax=M32(edx,84);
M32(ecx,84)=eax;
eax=M32(edx,88);
M32(ecx,88)=eax;
eax=M32(edx,92);
M32(ecx,92)=eax;
eax=M32(edx,96);
M32(ecx,96)=eax;
eax=M32(edx,100);
M32(ecx,100)=eax;
eax=M32(edx,104);
M32(ecx,104)=eax;
eax=M32(edx,108);
M32(ecx,108)=eax;
eax=M32(edx,112);
M32(ecx,112)=eax;
eax=M32(edx,116);
M32(ecx,116)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_195d500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L195d500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195d5fd;}
L195d513:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
edx=(eax+20);
esp-=4;M32(esp,0)=esi;
esi=(edi+28);
ebx=ebx-eax;

L195d520:;
eax=M32(edx-0x14u,0);
edx=(edx+120);
M32(edi,0)=eax;
esi=(esi+120);
eax=M32(edx-0x88u,0);
edi=edi+0x78u;
M32(esi-0x90u,0)=eax;
eax=M32(edx-0x84u,0);
M32(esi-0x8cu,0)=eax;
eax=M32(edx-0x80u,0);
M32(esi-0x88u,0)=eax;
eax=M32(edx-0x7cu,0);
M32(esi-0x84u,0)=eax;
eax=M32(edx-0x78u,0);
M32(ebx+edx-0x78u,0)=eax;
eax=M32(edx-0x74u,0);
M32(esi-0x7cu,0)=eax;
eax=M32(edx-0x70u,0);
M32(esi-0x78u,0)=eax;
eax=M32(edx-0x6cu,0);
M32(esi-0x74u,0)=eax;
eax=M32(edx-0x68u,0);
M32(esi-0x70u,0)=eax;
eax=M32(edx-0x64u,0);
M32(esi-0x6cu,0)=eax;
eax=M32(edx-0x60u,0);
M32(esi-0x68u,0)=eax;
eax=M32(edx-0x5cu,0);
M32(esi-0x64u,0)=eax;
eax=M32(edx-0x58u,0);
M32(esi-0x60u,0)=eax;
eax=M32(edx-0x54u,0);
M32(esi-0x5cu,0)=eax;
eax=M32(edx-0x50u,0);
M32(esi-0x58u,0)=eax;
eax=M32(edx-0x4cu,0);
M32(esi-0x54u,0)=eax;
eax=M32(edx-0x48u,0);
M32(esi-0x50u,0)=eax;
eax=M32(edx-0x44u,0);
M32(esi-0x4cu,0)=eax;
eax=M32(edx-0x40u,0);
M32(esi-0x48u,0)=eax;
eax=M32(edx-0x3cu,0);
M32(esi-0x44u,0)=eax;
eax=M32(edx-0x38u,0);
M32(esi-0x40u,0)=eax;
eax=M32(edx-0x34u,0);
M32(esi-0x3cu,0)=eax;
eax=M32(edx-0x30u,0);
M32(esi-0x38u,0)=eax;
eax=M32(edx-0x2cu,0);
M32(esi-0x34u,0)=eax;
eax=M32(edx-0x28u,0);
M32(esi-0x30u,0)=eax;
eax=M32(edx-0x24u,0);
M32(esi-0x2cu,0)=eax;
eax=M32(edx-0x20u,0);
M32(esi-0x28u,0)=eax;
eax=M32(edx-0x1cu,0);
M32(esi-0x24u,0)=eax;
ecx=M32(edx-0x18u,0);
M32(esi-0x20u,0)=ecx;
ecx=(edx-0x14u);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195d520;}
L195d5fb:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L195d5fd:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_195d610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195d610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
M32(ebp-0x8u,0)=ecx;
eax=0;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
M32(ecx,0)=0x0u;
edi=edx;
edx=M32(ebp-0x8u,0);
M32(esi,0)=0x0u;
x1=v_d(M32(edi,4));
x6=v_d(M32(edx,4));
x4=v_d(M32(edx,0));
x0=x6;
x5=v_d(M32(edi,0));
x2=v_d(M32(edi,8));
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x5);
x7=v_d(M32(edi,12));
M32(ebp-0x14u,0)=x1[0];
x4=S_addss(x4,x0);
x1=v_d(M32(edi,16));
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x6);
x4=S_addss(x4,x0);
M32(ebp-0x18u,0)=x2[0];
x2=(V){0,0,0,0};
x4=S_addss(x4,v_d(M32(edx,12)));
x0=x4;
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=x7;
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=0;
M32(ebp-0xcu,0)=eax;
x1=S_addss(x1,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(edi,24)));
x1=S_addss(x1,v_d(M32(edx,12)));
x1=S_addss(x1,x3);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x1=x6;
x1=S_mulss(x1,v_d(M32(edi,28)));
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
M32(ebp-0x10u,0)=ecx;
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(edi,32)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,12));
edx=0;
x1=S_addss(x1,x0);
x1=S_addss(x1,x3);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,12);
if((fa!=fb)){goto L195d80b;}
L195d70d:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195d7cf;}
L195d716:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195d775;}
L195d71a:;
esi=ecx;
eax=M32(esi,0);
ecx=(eax+eax*2);
M32(edx+ecx*4,0)=x5[0];
eax=M32(edi,4);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,8);
M32(edx+ecx*4,8)=eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
ecx=(eax+eax*2);
eax=M32(edi,12);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,16);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,20);
M32(edx+ecx*4,8)=eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
ecx=(eax+eax*2);
eax=M32(edi,24);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,28);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,32);
M32(edx+ecx*4,8)=eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L195d775:;
esi=M32(ebp,20);
edx=M32(ebp,24);
M32(esi,0)=x5[0];
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
ecx=(eax+eax*2);
eax=M32(edi,12);
M32(esi+ecx*4,0)=eax;
eax=M32(edi,16);
M32(esi+ecx*4,4)=eax;
eax=M32(edi,20);
M32(esi+ecx*4,8)=eax;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
ecx=M32(edi,24);
edx=(eax+eax*2);
eax=M32(ebp-0xcu,0);
M32(esi+edx*4,0)=ecx;
ecx=M32(edi,28);
M32(esi+edx*4,4)=ecx;
ecx=M32(edi,32);
M32(esi+edx*4,8)=ecx;
ecx=M32(ebp,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L195d7cf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195d7f3;}
L195d7d3:;
eax=M32(ecx,0);
ecx=(eax+eax*2);
M32(edx+ecx*4,0)=x5[0];
eax=M32(edi,4);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,8);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
goto L195d93c;
L195d7f3:;
ecx=M32(ebp,20);
M32(ecx,0)=x5[0];
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
goto L195d8cb;
L195d80b:;
esi=M32(ebp-0x8u,0);
x4=S_subss(x4,x0);
x2=v_d(M32(edi,16));
x7=S_subss(x7,x5);
x3=v_d(M32(edi,20));
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
x3=S_subss(x3,v_d(M32(ebp-0x18u,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x2);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x6=S_addss(x6,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x3);
esi=M32(ebp,24);
x6=S_addss(x6,x0);
x4=S_divss(x4,x6);
x0=x4;
x1=x4;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x2);
x4=S_mulss(x4,x3);
x0=S_addss(x0,x5);
x1=S_addss(x1,v_d(M32(edi,4)));
x4=S_addss(x4,v_d(M32(edi,8)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195d8f3;}
L195d87d:;
eax=M32(ecx,0);
ecx=(eax+eax*2);
M32(edx+ecx*4,0)=x5[0];
eax=M32(edi,4);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,8);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
eax=(eax+eax*2);
M32(edx+eax*4,0)=x0[0];
M32(edx+eax*4,4)=x1[0];
M32(edx+eax*4,8)=x4[0];
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
ecx=M32(ebp,20);
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
M32(ecx+eax*4,4)=x1[0];
M32(ecx+eax*4,8)=x4[0];
L195d8cb:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
edx=M32(ebp,20);
ecx=(eax+eax*2);
eax=M32(edi,12);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,16);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,20);
M32(edx+ecx*4,8)=eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp,12);
ecx=M32(ebp,16);
goto L195d95c;
L195d8f3:;
edx=M32(ebp,20);
eax=M32(ebp,20);
M32(eax,0)=x5[0];
eax=M32(edi,4);
M32(edx,4)=eax;
eax=M32(edi,8);
M32(edx,8)=eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
eax=(eax+eax*2);
M32(edx+eax*4,0)=x0[0];
M32(edx+eax*4,4)=x1[0];
M32(edx+eax*4,8)=x4[0];
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
edx=M32(ebp,12);
eax=(eax+eax*2);
M32(edx+eax*4,0)=x0[0];
M32(edx+eax*4,4)=x1[0];
M32(edx+eax*4,8)=x4[0];
L195d93c:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
ecx=(eax+eax*2);
eax=M32(edi,12);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,16);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,20);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195d95c:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195d98f;}
L195d964:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195daab;}
L195d96c:;
eax=M32(ecx,0);
ecx=(eax+eax*2);
eax=M32(edi,24);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,28);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,32);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L195dacf;
L195d98f:;
x7=v_d(M32(edi,24));
x7=S_subss(x7,v_d(M32(edi,12)));
eax=M32(ebp-0x8u,0);
x6=v_d(M32(edi,28));
x6=S_subss(x6,v_d(M32(edi,16)));
x5=v_d(M32(edi,32));
x2=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,12)));
x3=v_d(M32(eax,8));
x1=v_d(M32(eax,12));
x5=S_subss(x5,v_d(M32(edi,20)));
M32(ebp-0x18u,0)=x7[0];
x7=x4;
x7=S_mulss(x7,v_d(M32(edi,16)));
eax=M32(ecx,0);
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x7=S_addss(x7,x0);
x4=S_mulss(x4,x6);
eax=(eax+eax*2);
x0=x3;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,v_d(M32(edi,20)));
x4=S_addss(x4,x2);
x7=S_addss(x7,x0);
x4=S_addss(x4,x3);
x0=x7;
x0=S_addss(x0,x1);
x0=S_subss(x0,x1);
x0=S_addss(x0,x1);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_divss(x0,x4);
x1=x0;
x2=x0;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x2=S_mulss(x2,x6);
x1=S_addss(x1,v_d(M32(edi,12)));
x0=S_mulss(x0,x5);
x2=S_addss(x2,v_d(M32(edi,16)));
x0=S_addss(x0,v_d(M32(edi,20)));
M32(edx+eax*4,0)=x1[0];
M32(edx+eax*4,4)=x2[0];
M32(edx+eax*4,8)=x0[0];
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
eax=(eax+eax*2);
if((fa!=fb)){goto L195da95;}
L195da5c:;
edx=M32(ebp,20);
M32(edx+eax*4,0)=x1[0];
M32(edx+eax*4,4)=x2[0];
M32(edx+eax*4,8)=x0[0];
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
edx=M32(ebp,12);
ecx=(eax+eax*2);
eax=M32(edi,24);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,28);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,32);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L195dacf;
L195da95:;
ecx=M32(ebp,20);
M32(ecx+eax*4,0)=x1[0];
M32(ecx+eax*4,4)=x2[0];
M32(ecx+eax*4,8)=x0[0];
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195daab:;
eax=M32(esi,0);
edx=M32(ebp,20);
ecx=(eax+eax*2);
eax=M32(edi,24);
M32(edx+ecx*4,0)=eax;
eax=M32(edi,28);
M32(edx+ecx*4,4)=eax;
eax=M32(edi,32);
M32(edx+ecx*4,8)=eax;
ecx=M32(ebp,16);
edx=M32(ebp,12);
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195dacf:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195dbb7;}
L195dadb:;
x7=v_d(M32(edi,0));
x7=S_subss(x7,v_d(M32(edi,24)));
eax=M32(ebp-0x8u,0);
x6=v_d(M32(edi,4));
x6=S_subss(x6,v_d(M32(edi,28)));
x5=v_d(M32(edi,8));
x2=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,24)));
x3=v_d(M32(eax,8));
x1=v_d(M32(eax,12));
x5=S_subss(x5,v_d(M32(edi,32)));
M32(ebp,24)=x7[0];
x7=x4;
x7=S_mulss(x7,v_d(M32(edi,28)));
eax=M32(ecx,0);
x2=S_mulss(x2,v_d(M32(ebp,24)));
x7=S_addss(x7,x0);
x4=S_mulss(x4,x6);
eax=(eax+eax*2);
x0=x3;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,v_d(M32(edi,32)));
x4=S_addss(x4,x2);
x7=S_addss(x7,x0);
x4=S_addss(x4,x3);
x0=x7;
x0=S_addss(x0,x1);
x0=S_subss(x0,x1);
x0=S_addss(x0,x1);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_divss(x0,x4);
x1=x0;
x2=x0;
x1=S_mulss(x1,v_d(M32(ebp,24)));
x2=S_mulss(x2,x6);
x1=S_addss(x1,v_d(M32(edi,24)));
x0=S_mulss(x0,x5);
x2=S_addss(x2,v_d(M32(edi,28)));
x0=S_addss(x0,v_d(M32(edi,32)));
M32(edx+eax*4,0)=x1[0];
M32(edx+eax*4,4)=x2[0];
M32(edx+eax*4,8)=x0[0];
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
ecx=M32(ebp,20);
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x1[0];
M32(ecx+eax*4,4)=x2[0];
M32(ecx+eax*4,8)=x0[0];
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195dbb7:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_195dbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L195dbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f59b4u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195dc15;}
L195dbff:;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195dc15;}
L195dc05:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195dc12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195dc15:;
ecx=(esi+36);
M8(esi,72)=0x1u;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
CP(0x195dc36)g_esp=esp;eax=f_1956cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195dc5a;}
L195dc44:;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195dc5a;}
L195dc4a:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195dc57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195dc5a:;
eax=M32(ebp,8);
M8(esi,32)=0x1u;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195dcbf;}
L195dc81:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L195dcaf;}
L195dc85:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x195dc99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L195dcaf:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xa0u;
esp-=4;M32(esp,0)=esi;
CP(0x195dcbc)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0xcu;
L195dcbf:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_195dce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195dce0:;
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
x4=v_d(M32(0x399a9d0u,0));
x5=(V){0,0,0,0};
x3=MV(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,40);
esi=0;
L195dd12:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195dd40;}
L195dd16:;
x0=v_d(M32(ecx,96));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ecx,100));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ecx,104));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=esi;
x3=MV(ebp-0x20u,0);
goto L195decd;
L195dd40:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195dd76;}
L195dd45:;
x0=v_d(M32(ecx,96));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ecx,100));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ecx,104));
x0=S_xorps(x0,x4);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=x0[0];
x3=MV(ebp-0x30u,0);
goto L195decd;
L195dd76:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195ddac;}
L195dd7b:;
x0=v_d(M32(ecx,96));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ecx,100));
x0=S_xorps(x0,x4);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ecx,104));
M32(ebp-0x38u,0)=x0[0];
x3=MV(ebp-0x40u,0);
goto L195decd;
L195ddac:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195dde5;}
L195ddb1:;
x0=v_d(M32(ecx,96));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(ecx,100));
x0=S_xorps(x0,x4);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ecx,104));
x0=S_xorps(x0,x4);
M32(ebp-0x48u,0)=x0[0];
x3=MV(ebp-0x50u,0);
goto L195decd;
L195dde5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195de1b;}
L195ddea:;
x0=v_d(M32(ecx,96));
x0=S_xorps(x0,x4);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ecx,100));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ecx,104));
M32(ebp-0x58u,0)=x0[0];
x3=MV(ebp-0x60u,0);
goto L195decd;
L195de1b:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195de51;}
L195de20:;
x0=v_d(M32(ecx,96));
x0=S_xorps(x0,x4);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(ecx,100));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ecx,104));
x0=S_xorps(x0,x4);
M32(ebp-0x68u,0)=x0[0];
x3=MV(ebp-0x70u,0);
goto L195decd;
L195de51:;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195de87;}
L195de56:;
x0=v_d(M32(ecx,96));
x0=S_xorps(x0,x4);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(ecx,100));
x0=S_xorps(x0,x4);
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(ecx,104));
M32(ebp-0x78u,0)=x0[0];
x3=MV(ebp-0x80u,0);
goto L195decd;
L195de87:;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195ded1;}
L195de8c:;
x0=v_d(M32(ecx,96));
x0=S_xorps(x0,x4);
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(ecx,100));
x0=S_xorps(x0,x4);
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(ecx,104));
x0=S_xorps(x0,x4);
M32(ebp-0x88u,0)=x0[0];
x3=MV(ebp-0x90u,0);
L195decd:;
x3=S_addps(x3,MV(ecx,80));
L195ded1:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195df2b;}
L195ded7:;
eax=M32(ecx,48);
M32(ebp-0x4u,0)=edx;
eax=eax+0x18u;
L195dee0:;
x0=v_d(M32(eax-0x4u,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x2=MV(ebp-0x10u,0);
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_addss(x1,v_d(M32(eax,8)));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L195df40;}
L195df23:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x24u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195dee0;}
L195df2b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195dd12;}
L195df35:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L195df40:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_195df50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L195df50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3460u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
eax=0;
M8(ebp-0x88u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8cu,0)=0x0u;
esi=0;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x94u,0)=eax;
M32(ebp-0x90u,0)=eax;
M8(ebp-0x74u,0)=0x1u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x60u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=esi;
M8(ebp-0x4cu,0)=0x1u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=esi;
edx=0;
x5=v_d(M32(0x399a940u,0));
x1=(V){0,0,0,0};
M32(edi,80)=esi;
M32(edi,84)=esi;
M32(edi,88)=esi;
M32(edi,92)=esi;
eax=M32(edi,40);
ecx=eax;
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e69d;}
L195e002:;
x4=v_q(M64(0x398fb50u,0));

L195e010:;
eax=M32(edi,48);
ecx=(edx+edx*8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
ecx=M32(eax+ecx,4);
eax=0;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e689;}
L195e030:;
x7=MV(0x3994a30u,0);
L195e037:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x195e03c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,48);
eax=eax+M32(ebp-0x48u,0);
eax=M32(eax,12);
ecx=M16(eax+edx*4,0);
edx=(u16)ecx;
M32(ebp-0x40u,0)=ecx;
ecx=(u16)ecx;
M32(ebp-0x28u,0)=edx;
esi=(esi&0xffff0000u)|(u16)((u16)ecx);
edx=(u16)ecx;
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
M16(ebp-0x1au,0)=(u16)esi;
edx=M16(eax+edx*4,0);
M16(ebp-0x1cu,0)=(u16)edx;
eax=edx;
M32(ebp-0x14u,0)=eax;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L195e091;}
L195e07f:;
edi=edx;
M16(ebp-0x1cu,0)=(u16)ecx;
ecx=edx;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x3cu,0);
M16(ebp-0x1au,0)=(u16)ecx;
L195e091:;
esi=M32(ebp-0x34u,0);
{u16 a=(u16)esi,b=M16(ebp-0x14u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
eax=(u16)eax;
ecx=(u16)ecx;
if(((i16)fa<=(i16)fb)){ecx=eax;}
{u16 a=M16(ebp-0x2cu,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x40u,0);
esi=(u16)ecx;
ecx=edx;
eax=(u16)eax;
if(((i16)fa<=(i16)fb)){ecx=eax;}
eax=(u16)ecx;
ecx=(ebp-0x98u);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x195e0cb)g_esp=esp;eax=f_195edd0(ecx,0);esp+=8;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195e0d4;}
L195e0d0:;
eax=0;
goto L195e0da;
L195e0d4:;
ecx=M32(ebp-0x64u,0);
eax=(ecx+eax*4);
L195e0da:;
ecx=M32(edi,28);
x3=x7;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
edx=(u32)(i32)(i16)(u16)esi;
eax=eax+eax;
edx=edx+edx;
esi=M32(ebp-0x68u,0);
x0=MV(ecx+eax*8,0);
x0=S_subps(x0,MV(ecx+edx*8,0));
edx=M32(edi,60);
ecx=0;
x3=S_andps(x3,x0);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x0);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x6=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x6=S_rsqrtss(x6,x6);
x2=S_mulss(x2,x6);
x2=S_mulss(x2,x6);
x0=S_subss(x0,x2);
x6=S_mulss(x6,x0);
x6=S_shufps(x6,x6,128);
x6=S_mulps(x6,x3);
MV(ebp-0xc0u,0)=x6;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e204;}
L195e158:;
eax=M32(edi,68);

L195e160:;
x2=MV(eax,0);
x1=x7;
x0=x2;
x0=S_subps(x0,x6);
x1=S_andps(x1,x0);
x0=(V){0,0,0,0};
MV(ebp-0xb0u,0)=x1;
x1=S_andps(x1,x5);
x0=S_cvtss2sd(x0,x1);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>db)){goto L195e1b2;}
L195e186:;
x0=v_d(M32(ebp-0xacu,0));
x0=S_andps(x0,x5);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>db)){goto L195e1b2;}
L195e19a:;
x0=v_d(M32(ebp-0xa8u,0));
x0=S_andps(x0,x5);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L195e2c7;}
L195e1b2:;
x2=S_addps(x2,x6);
x0=(V){0,0,0,0};
MV(ebp-0xb0u,0)=x2;
x2=S_andps(x2,x5);
x0=S_cvtss2sd(x0,x2);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>db)){goto L195e1f8;}
L195e1cc:;
x0=v_d(M32(ebp-0xacu,0));
x0=S_andps(x0,x5);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>db)){goto L195e1f8;}
L195e1e0:;
x0=v_d(M32(ebp-0xa8u,0));
x0=S_andps(x0,x5);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L195e2c7;}
L195e1f8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e160;}
L195e204:;
ecx=M32(edi,64);
eax=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195e2b3;}
L195e211:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e219;}
L195e215:;
eax=eax+eax;
goto L195e21e;
L195e219:;
eax=0x1u;
L195e21e:;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e2b3;}
L195e229:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e249;}
L195e22d:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195e23f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x34u,0)=eax;
ecx=eax;
goto L195e24e;
L195e249:;
ecx=0;
M32(ebp-0x34u,0)=ecx;
L195e24e:;
eax=M32(edi,60);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e27f;}
L195e258:;
edx=0;

L195e260:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e271;}
L195e264:;
eax=M32(edi,68);
x0=MV(eax+edx,0);
eax=M32(ebp-0x40u,0);
MV(ecx,0)=x0;
L195e271:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
if((fa!=fb)){goto L195e260;}
L195e27f:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e29c;}
L195e286:;
{u8 a=M8(edi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195e29c;}
L195e28c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195e299)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195e29c:;
eax=M32(ebp-0x34u,0);
x6=MV(ebp-0xc0u,0);
M32(edi,68)=eax;
eax=M32(ebp-0x28u,0);
M8(edi,72)=0x1u;
M32(edi,64)=eax;
L195e2b3:;
eax=M32(edi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,68),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x44u,0)=eax;
if(((i32)fr==0)){goto L195e2c4;}
L195e2c1:;
MV(eax,0)=x6;
L195e2c4:;
{u32 t=(edi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195e2c7:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e2dd;}
L195e2ce:;
edx=M32(ebp-0x24u,0);
ecx=(u16)edx;
M16(eax,2)=(u16)ecx;
goto L195e661;
L195e2dd:;
ecx=M32(ebp-0x24u,0);
eax=eax|0xffffffffu;
M16(ebp-0x9au,0)=(u16)eax;
eax=(u16)ecx;
M16(ebp-0x9cu,0)=(u16)eax;
eax=M32(ebp-0x18u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1cu,0));
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(esi-0x1u);
eax=eax&ecx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=eax;
ecx=(ebp-0x98u);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x195e31e)g_esp=esp;eax=f_195edd0(ecx,0);esp+=8;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195e33a;}
L195e323:;
edx=M32(ebp-0x24u,0);
ecx=(u16)edx;
edx=M32(ebp-0x64u,0);
ecx=ecx|0xffff0000u;
M32(edx+eax*4,0)=ecx;
goto L195e65e;
L195e33a:;
eax=M32(ebp-0x6cu,0);
ecx=esi;
edx=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195e3c8;}
L195e34b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e353;}
L195e34f:;
eax=eax+eax;
goto L195e358;
L195e353:;
eax=0x1u;
L195e358:;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e3c5;}
L195e35f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e37d;}
L195e363:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195e375)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x34u,0);
esp=esp+0x8u;
goto L195e37f;
L195e37d:;
eax=0;
L195e37f:;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L195e39e;}
L195e388:;
esi=M32(ebp-0x64u,0);
ecx=eax;
esi=esi-eax;

L195e390:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e390;}
L195e39e:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e3b5;}
L195e3a5:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195e3b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195e3b5:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
M8(ebp-0x60u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x68u,0)=esi;
L195e3c5:;
eax=M32(ebp-0x6cu,0);
L195e3c8:;
edx=M32(ebp-0x64u,0);
ecx=(eax*4);
eax=M32(ebp-0x9cu,0);
{u32 t=(ebp-0x6cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x44u,0)=ecx;
M32(edx+ecx,0)=eax;
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195e468;}
L195e3eb:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195e3f7;}
L195e3f2:;
eax=0x1u;
L195e3f7:;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e468;}
L195e3fe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e41c;}
L195e402:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195e414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x58u,0);
esp=esp+0x8u;
goto L195e41e;
L195e41c:;
eax=0;
L195e41e:;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e43e;}
L195e425:;
edi=M32(ebp-0x50u,0);
ecx=eax;
edi=edi-eax;

L195e430:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e430;}
L195e43e:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e455;}
L195e445:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195e452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195e455:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x58u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x28u,0);
M8(ebp-0x4cu,0)=0x1u;
M32(ebp-0x54u,0)=eax;
L195e468:;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x1cu,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x58u,0)=edx;
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e63d;}
L195e47e:;
edx=M32(ebp-0x94u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e635;}
L195e48c:;
eax=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e53c;}
L195e499:;
if(((i32)fa<=(i32)fb)){goto L195e52b;}
L195e49f:;
{u32 a=M32(ebp-0x90u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e52b;}
L195e4ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e4d2;}
L195e4af:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(esi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195e4c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
goto L195e4d7;
L195e4d2:;
edx=0;
M32(ebp-0x14u,0)=edx;
L195e4d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e4f5;}
L195e4db:;
edi=M32(ebp-0x8cu,0);
ecx=edx;
edi=edi-edx;
edx=eax;
L195e4e7:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e4e7;}
L195e4f5:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e50f;}
L195e4ff:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195e50c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195e50f:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x94u,0);
M8(ebp-0x88u,0)=0x1u;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x90u,0)=esi;
L195e52b:;
edi=M32(ebp-0x8cu,0);
ecx=esi;
ecx=ecx-edx;
eax=0;
edi=(edi+edx*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L195e53c:;
edi=M32(ebp-0x80u,0);
eax=esi;
M32(ebp-0x94u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195e5cf;}
L195e54f:;
{u32 a=M32(ebp-0x7cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e5bd;}
L195e554:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e573;}
L195e558:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(esi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195e56e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195e575;
L195e573:;
eax=0;
L195e575:;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e597;}
L195e57c:;
edi=M32(ebp-0x78u,0);
ecx=eax;
edx=M32(ebp-0x80u,0);
edi=edi-eax;
L195e586:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e586;}
L195e594:;
edi=M32(ebp-0x80u,0);
L195e597:;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195e5ae;}
L195e59e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195e5ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195e5ae:;
edx=M32(ebp-0x14u,0);
M8(ebp-0x74u,0)=0x1u;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x7cu,0)=esi;
goto L195e5c0;
L195e5bd:;
edx=M32(ebp-0x78u,0);
L195e5c0:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195e5cf;}
L195e5c4:;
ecx=esi;
ecx=ecx-edi;
eax=0;
edi=(edx+edi*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L195e5cf:;
eax=esi;
M32(ebp-0x80u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e5ec;}
L195e5d8:;
edi=M32(ebp-0x8cu,0);
eax=eax|0xffffffffu;
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x78u,0);
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L195e5ec:;
edi=0;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195e635;}
L195e5f3:;
edx=M32(ebp-0x50u,0);
eax=(esi-0x1u);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x78u,0);
eax=eax-edx;
esi=eax;
L195e603:;
ecx=(u32)(i32)(i16)M16(edx,2);
edx=(edx+4);
eax=(u32)(i32)(i16)M16(edx-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8cu,0);
ecx=ecx&M32(ebp-0x14u,0);
eax=M32(eax+ecx*4,0);
M32(esi+edx-0x4u,0)=eax;
eax=M32(ebp-0x8cu,0);
M32(eax+ecx*4,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e603;}
L195e632:;
esi=M32(ebp-0x68u,0);
L195e635:;
ecx=(esi-0x1u);
ecx=ecx&M32(ebp-0x40u,0);
goto L195e640;
L195e63d:;
ecx=M32(ebp-0x18u,0);
L195e640:;
edx=M32(ebp-0x8cu,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x78u,0);
eax=M32(edx+ecx*4,0);
M32(esi+edi,0)=eax;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x68u,0);
edi=M32(ebp-0x3cu,0);
M32(edx+ecx*4,0)=eax;
L195e65e:;
edx=M32(ebp-0x24u,0);
L195e661:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x30u,0);
x4=v_q(M64(0x398fb50u,0));
x5=v_d(M32(0x399a940u,0));
x7=MV(0x3994a30u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e037;}
L195e689:;
eax=M32(edi,40);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
ecx=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e010;}
L195e69a:;
x1=(V){0,0,0,0};
L195e69d:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e7ec;}
L195e6aa:;
esi=0;
M32(ebp-0x1cu,0)=esi;

L195e6b0:;
eax=M32(edi,48);
M32(ebp-0x18u,0)=0x1u;
ecx=M32(eax+esi,4);
eax=M32(eax+esi,12);
M32(ebp-0x48u,0)=ecx;
edx=(ecx-0x2u);
eax=M32(eax,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,28);
M32(ebp-0x38u,0)=eax;
eax=(ecx-0x2u);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x24u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e7d7;}
L195e6e5:;
x3=MV(0x3994a30u,0);
eax=M32(ebp-0x18u,0);

L195e6f0:;
{u32 a=eax;u32 r=a+1;eax=r;}
x1=x3;
M32(ebp-0x44u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x195e6f8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,48);
ecx=M32(edi,28);
eax=M32(eax+esi,12);
esi=M32(ebp-0x18u,0);
edi=M32(eax+edx*4,0);
esi=M32(eax+esi*4,0);
eax=M32(ebp-0x38u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
x2=MV(eax,0);
x0=x2;
x0=S_subps(x0,MV(esi,0));
MV(ebp-0xc0u,0)=x2;
x1=S_andps(x1,x0);
x0=x2;
x0=S_subps(x0,MV(edi,0));
x3=S_andps(x3,x0);
x0=x1;
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x1);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x3);
x0=x3;
x2=x3;
x0=S_shufps(x0,x3,85);
x0=S_addss(x0,x3);
x2=S_movhlps(x2,x3);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x195e76b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(ebp-0xc0u,0);
eax=M32(ebp-0x44u,0);
x1=v_d(M32(0x398fb38u,0));
x2=x0;
x0=(V){0,0,0,0};
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
ecx=M32(ebp-0x48u,0);
x3=S_addps(x3,MV(esi,0));
esi=M32(ebp-0x1cu,0);
x0=v_ss(x0,x2);
x1=S_shufps(x1,x1,128);
x2=S_addss(x2,v_d(M32(ebp-0x20u,0)));
x0=S_shufps(x0,x0,128);
x3=S_addps(x3,MV(edi,0));
edi=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=eax;
x3=S_mulps(x3,x1);
x1=x2;
M32(ebp-0x20u,0)=x1[0];
x3=S_mulps(x3,x0);
x3=S_addps(x3,MV(edi,80));
MV(edi,80)=x3;
x3=MV(0x3994a30u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195e6f0;}
L195e7d4:;
edx=M32(ebp-0x24u,0);
L195e7d7:;
ecx=M32(edi,40);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x24u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195e6b0;}
L195e7ec:;
x0=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990e64u,0));
x0=S_divss(x0,x1);
x1=x0;
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(edi,80));
MV(edi,80)=x1;
M32(edi,112)=0x7f7fffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e89f;}
L195e81e:;
x2=v_d(M32(0x399a940u,0));
edx=0;
M32(ebp-0xa4u,0)=0x0u;
L195e832:;
eax=M32(edi,48);
x0=v_d(M32(eax+edx,20));
M32(ebp-0xb0u,0)=x0[0];
x0=v_d(M32(eax+edx,24));
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(eax+edx,28));
M32(ebp-0xa8u,0)=x0[0];
x3=MV(ebp-0xb0u,0);
x3=S_mulps(x3,MV(edi,80));
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_movhlps(x1,x3);
x3=S_addss(x3,x0);
x0=v_d(M32(edi,112));
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(eax+edx,32)));
x3=S_andps(x3,x2);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L195e897;}
L195e892:;
M32(edi,112)=x3[0];
L195e897:;
edx=edx+0x24u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e832;}
L195e89f:;
x3=v_d(M32(0x39911bcu,0));
x2=x6;
ecx=M32(edi,20);
x7=x6;
M32(ebp-0x18u,0)=x2[0];
x5=x3;
x4=x3;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195e910;}
L195e8bf:;
eax=M32(edi,28);
L195e8c2:;
x1=v_d(M32(eax,0));
eax=(eax+16);
x0=x1;
x1=S_maxss(x1,x3);
x0=S_minss(x0,x6);
x3=x1;
x1=v_d(M32(eax-0xcu,0));
x6=x0;
x0=x1;
x1=S_maxss(x1,x5);
x0=S_minss(x0,x7);
x5=x1;
x1=v_d(M32(eax-0x8u,0));
x7=x0;
x0=x1;
x0=S_minss(x0,x2);
x1=S_maxss(x1,x4);
x2=x0;
x4=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195e8c2;}
L195e90b:;
M32(ebp-0x18u,0)=x0[0];
L195e910:;
x1=x5;
M32(edi,140)=0x0u;
x0=x3;
M32(edi,156)=0x0u;
x1=S_addss(x1,x7);
x2=x4;
x4=S_subss(x4,v_d(M32(ebp-0x18u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x18u,0)));
x0=S_addss(x0,x6);
x5=S_subss(x5,x7);
x3=S_subss(x3,x6);
M32(edi,132)=x1[0];
x1=(V){0,0,0,0};
M32(ebp-0x20u,0)=x4[0];
M32(edi,136)=x2[0];
M32(edi,128)=x0[0];
x0=v_q(M64(0x3990630u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(ebp-0x44u,0)=x5[0];
M32(ebp-0x38u,0)=x3[0];
M32(edi,144)=x3[0];
M32(edi,148)=x5[0];
M32(edi,152)=x4[0];
if((da>db)){goto L195e99d;}
L195e997:;
x0=S_sqrtsd(x0,x0);
goto L195e9a2;
L195e99d:;
g_x0=x0;CP(0x195e9a2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L195e9a2:;
x7=v_d(M32(edi,112));
eax=0;
x2=v_d(M32(ebp-0x44u,0));
x1=v_d(M32(ebp-0x20u,0));
x0=S_cvtsd2ss(x0,x0);
x7=S_divss(x7,x0);
x0=v_d(M32(ebp-0x38u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L195e9ce;}
L195e9c5:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
goto L195e9d9;
L195e9ce:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=0x2u;
if((da>db)){eax=ecx;}
L195e9d9:;
x6=v_d(M32(edi+eax*4,144));
esi=eax;
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
M32(ebp-0x20u,0)=eax;
M32(edi,104)=x7[0];
M32(edi,100)=x7[0];
M32(edi,96)=x7[0];
x6=S_subss(x6,x7);
x0=v_d(M32(edi+eax*4,144));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x30u,0)=0x0u;
x6=S_mulss(x6,v_d(M32(0x398f808u,0)));
M32(edi+eax*4,96)=x0[0];
L195ea28:;
ecx=edi;
CP(0x195ea2f)g_esp=esp;eax=f_195dce0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L195ea65;}
L195ea33:;
x0=v_d(M32(edi+esi*4,96));
eax=M32(ebp-0x30u,0);
x0=S_subss(x0,x6);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
M32(edi+esi*4,96)=x0[0];
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195ea28;}
L195ea51:;
M32(edi,104)=x7[0];
M32(edi,100)=x7[0];
M32(edi,96)=x7[0];
goto L195eb00;
L195ea65:;
x6=v_d(M32(edi,112));
eax=0x1u;
edx=eax;
x6=S_subss(x6,x7);
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx&0x3u;
ecx=edx;
M32(ebp-0x20u,0)=edx;
x6=S_mulss(x6,v_d(M32(0x398f808u,0)));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax&0x3u;
esi=0;
M32(ebp-0x30u,0)=eax;


L195eaa0:;
x0=v_d(M32(edi+eax*4,96));
ecx=edi;
x7=v_d(M32(edi+edx*4,96));
M32(ebp-0x38u,0)=x0[0];
x0=x7;
x0=S_addss(x0,x6);
M32(edi+edx*4,96)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(edi+eax*4,96)));
M32(edi+eax*4,96)=x0[0];
CP(0x195ead4)g_esp=esp;eax=f_195dce0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195eae9;}
L195ead8:;
eax=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x20u,0);
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195eaa0;}
L195eae7:;
goto L195eb00;
L195eae9:;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x38u,0));
M32(edi+eax*4,96)=x7[0];
eax=M32(ebp-0x30u,0);
M32(edi+eax*4,96)=x0[0];
L195eb00:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195eb1e;}
L195eb0e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195eb1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195eb1e:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195eb3c;}
L195eb2c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195eb39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195eb3c:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195eb5a;}
L195eb4a:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195eb57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195eb5a:;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195eb7b;}
L195eb6b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195eb78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195eb7b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_195ecc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195ecc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
x6=v_d(M32(0x3990e64u,0));
eax=ecx;
x5=v_d(M32(0x39911bcu,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,28);
edx=M32(eax,20);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195ed94;}
L195ed01:;
x7=(V){0,0,0,0};
ecx=0;
L195ed06:;
eax=M32(eax,28);
x3=MV(eax+ecx,0);
eax=M32(ebx,8);
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(eax,16));
x3=S_mulps(x3,MV(eax,32));
x4=S_mulps(x4,MV(eax,0));
x1=x3;
x1=S_unpcklps(x1,x7);
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x3=S_addps(x3,MV(eax,48));
eax=M32(ebx,12);
x1=x3;
x1=S_mulps(x1,MV(eax,0));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L195ed7a;}
L195ed74:;
x6=x2;
MV(edi,0)=x3;
L195ed7a:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L195ed85;}
L195ed7f:;
x5=x2;
MV(esi,0)=x3;
L195ed85:;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L195ed06;}
L195ed94:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(eax,0)=x6[0];
M32(ecx,0)=x5[0];
if((!(da>db))){goto L195edbb;}
L195eda7:;
x0=MV(esi,0);
x1=MV(edi,0);
MV(edi,0)=x0;
M32(eax,0)=x5[0];
M32(ecx,0)=x6[0];
MV(esi,0)=x1;
L195edbb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_195edd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L195edd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M16(eax,2);
ebx=M16(eax,0);
ecx=(u32)(i32)(i16)(u16)esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx+eax;
eax=M32(edx,48);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L195ee00;}
L195edf7:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L195ee00:;
eax=M32(edx,12);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195ee30;}
L195ee0b:;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,72);

L195ee10:;
{u16 a=(u16)ebx,b=M16(edi+eax*4,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax*4);
if((fa!=fb)){goto L195ee24;}
L195ee1d:;
{u16 a=(u16)esi,b=M16(edi+ecx,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195ee2f;}
L195ee24:;
eax=M32(edx,32);
eax=M32(ecx+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195ee10;}
L195ee2f:;
edi=M32(esp,0);esp+=4;
L195ee30:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_195ee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195ee40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
eax=M32(ecx,4);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f16c;}
L195ee6e:;
x5=v_d(M32(0x398fe44u,0));
edx=0x1u;
x6=v_d(M32(0x398f8a4u,0));
x7=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x38u,0)=eax;
L195ee93:;
esi=M32(ecx,12);
esi=esi+M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f15a;}
L195eea4:;
eax=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=eax;

L195eec0:;
eax=M32(ecx,12);
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f145;}
L195eed4:;
edx=M32(ebp-0x8u,0);
x2=MV(0x3994a30u,0);
edx=edx+0x10u;
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x30u,0)=eax;

L195eef0:;
eax=M32(ebp-0x3cu,0);
x1=MV(eax,0);
eax=M32(ecx,12);
x1=S_subps(x1,MV(esi,0));
x3=MV(eax+edx,0);
edx=0x2u;
x3=S_subps(x3,MV(esi,0));
x1=S_andps(x1,x2);
M32(ebp-0x10u,0)=edx;
x0=x1;
x0=S_shufps(x0,x1,201);
x3=S_andps(x3,x2);
x2=v_d(M32(0x398fe6cu,0));
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x1);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
MV(ebp-0x60u,0)=x3;
L195ef35:;
x4=x2;
x4=S_shufps(x4,x4,128);
x4=S_mulps(x4,x3);
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(0x398f7b0u,0);da=a;db=b;}
if((!(da>db))){goto L195f10b;}
L195ef67:;
x0=MV(0x399a050u,0);
x3=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
ecx=0;
esi=M32(edi,4);
x3=S_rsqrtss(x3,x3);
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
x3=S_mulss(x3,x0);
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,x4);
MV(ebp-0x50u,0)=x3;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195efd0;}
L195efa1:;
eax=M32(edi,12);
L195efa4:;
x2=x3;
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L195f107;}
L195efc8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195efa4;}
L195efd0:;
eax=M32(ebp-0x18u,0);
ecx=0;
x3=S_mulps(x3,MV(eax,0));
eax=M32(ebp-0x14u,0);
edx=M32(eax,4);
x0=x3;
x0=S_shufps(x0,x3,85);
x4=x3;
x3=S_movhlps(x3,x3);
x4=S_addss(x4,x0);
x4=S_addss(x4,x3);
x4=S_xorps(x4,MV(0x399a9d0u,0));
M32(ebp-0x44u,0)=x4[0];
x3=MV(ebp-0x50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f044;}
L195f007:;
eax=M32(eax,12);

L195f010:;
x2=x3;
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_addss(x1,x4);
x1=S_subss(x1,x6);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L195f104;}
L195f03c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195f010;}
L195f044:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195f0f0;}
L195f04f:;
ecx=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195f05b;}
L195f056:;
ecx=0x1u;
L195f05b:;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f0f0;}
L195f066:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f083;}
L195f06a:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195f07e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195f085;
L195f083:;
eax=0;
L195f085:;
esi=M32(edi,4);
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f0ac;}
L195f08f:;
edx=0;
ecx=eax;
L195f093:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f0a1;}
L195f097:;
eax=M32(edi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195f0a1:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195f093;}
L195f0ac:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f0c9;}
L195f0b3:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195f0c9;}
L195f0b9:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195f0c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195f0c9:;
eax=M32(ebp-0x24u,0);
x7=(V){0,0,0,0};
x3=MV(ebp-0x50u,0);
x5=v_d(M32(0x398fe44u,0));
x6=v_d(M32(0x398f8a4u,0));
M32(edi,12)=eax;
eax=M32(ebp-0x28u,0);
M8(edi,16)=0x1u;
M32(edi,8)=eax;
L195f0f0:;
eax=M32(edi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x28u,0)=eax;
if(((i32)fr==0)){goto L195f101;}
L195f0fe:;
MV(eax,0)=x3;
L195f101:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195f104:;
edx=M32(ebp-0x10u,0);
L195f107:;
x3=MV(ebp-0x60u,0);
L195f10b:;
x2=v_d(M32(0x3990f4cu,0));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L195ef35;}
L195f11f:;
edx=M32(ebp-0x2cu,0);
x2=MV(0x3994a30u,0);
edx=edx+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L195eef0;}
L195f13f:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x4u,0);
L195f145:;
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L195eec0;}
L195f157:;
edx=M32(ebp-0x20u,0);
L195f15a:;
{u32 t=(ebp-0xcu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L195ee93;}
L195f16c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_195f180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195f180:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x4u,0)=edi;
ecx=M32(edi,4);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f49c;}
L195f1b0:;
edx=0x1u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x38u,0)=ecx;
L195f1c2:;
eax=M32(edi,12);
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f48a;}
L195f1d3:;
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
M32(ebp-0x30u,0)=edx;
ecx=ecx-M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x34u,0)=ecx;
L195f1e6:;
ecx=M32(edi,12);
ecx=ecx+eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f470;}
L195f1f7:;
edi=(eax+16);
eax=M32(ebp-0x10u,0);
eax=eax-edx;
M32(ebp-0x24u,0)=edi;
edx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;

L195f210:;
eax=M32(edx,12);
x3=MV(ecx,0);
edx=M32(ebp-0x18u,0);
x5=x3;
x5=S_shufps(x5,x3,201);
x1=MV(eax+edi,0);
x0=x5;
x2=x1;
x0=S_mulps(x0,x1);
x4=MV(edx,0);
x2=S_shufps(x2,x1,201);
x7=x2;
edx=M32(ebp-0x4u,0);
x7=S_mulps(x7,x3);
x2=S_mulps(x2,x4);
x5=S_mulps(x5,x4);
x7=S_subps(x7,x0);
x0=x4;
x0=S_shufps(x0,x4,201);
x6=x0;
x0=S_mulps(x0,x3);
x6=S_mulps(x6,x1);
x3=v_d(M32(0x398f7b0u,0));
x7=S_shufps(x7,x7,201);
x5=S_subps(x5,x0);
x6=S_subps(x6,x2);
x2=x7;
x2=S_mulps(x2,x7);
x5=S_shufps(x5,x5,201);
x6=S_shufps(x6,x6,201);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L195f457;}
L195f294:;
x2=x6;
x2=S_mulps(x2,x6);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L195f457;}
L195f2b8:;
x2=x5;
x2=S_mulps(x2,x5);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L195f457;}
L195f2dc:;
x4=S_mulps(x4,x7);
x0=x4;
x2=x4;
x0=S_shufps(x0,x4,85);
x2=S_addss(x2,x0);
x4=S_movhlps(x4,x4);
x2=S_addss(x2,x4);
x0=x2;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L195f457;}
L195f30b:;
x1=v_d(M32(0x3990f4cu,0));
ecx=M32(ebp-0x18u,0);
x1=S_divss(x1,x2);
edx=M32(edx,4);
x3=v_d(M32(ecx,12));
ecx=M32(ebp-0xcu,0);
x0=x1;
x2=v_d(M32(eax+edi,12));
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,x7);
x4=v_d(M32(ecx,12));
ecx=0;
x4=S_shufps(x4,x4,128);
x4=S_mulps(x4,x6);
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x5);
x0=S_shufps(x0,x0,128);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x4=S_mulps(x4,x0);
MV(ebp-0x50u,0)=x4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f39c;}
L195f35f:;

L195f360:;
x2=x4;
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
x1=S_addss(x1,v_d(M32(eax,12)));
x1=S_subss(x1,v_d(M32(0x398f8a4u,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L195f451;}
L195f394:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195f360;}
L195f39c:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195f43d;}
L195f3aa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f3b2;}
L195f3ae:;
eax=eax+eax;
goto L195f3b7;
L195f3b2:;
eax=0x1u;
L195f3b7:;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195f43d;}
L195f3be:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f3d9;}
L195f3c2:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195f3d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195f3db;
L195f3d9:;
eax=0;
L195f3db:;
edi=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f409;}
L195f3e5:;
edx=0;
ecx=eax;

L195f3f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f3fe;}
L195f3f4:;
eax=M32(esi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195f3fe:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195f3f0;}
L195f409:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f426;}
L195f410:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195f426;}
L195f416:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195f423)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195f426:;
eax=M32(ebp-0x1cu,0);
x4=MV(ebp-0x50u,0);
edi=M32(ebp-0x24u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x20u,0);
M8(esi,16)=0x1u;
M32(esi,8)=eax;
L195f43d:;
eax=M32(esi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x24u,0)=eax;
if(((i32)fr==0)){goto L195f44e;}
L195f44b:;
MV(eax,0)=x4;
L195f44e:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195f451:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
L195f457:;
edi=edi+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edi;
if((fa!=fb)){goto L195f210;}
L195f467:;
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x4u,0);
L195f470:;
eax=eax+0x10u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L195f1e6;}
L195f484:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
L195f48a:;
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L195f1c2;}
L195f49c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_195f4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195f4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
eax=M32(ecx,4);
x1=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{double a=v_f(x1),b=MF(eax,392);da=a;db=b;}
M32(esp,20)=ecx;
M32(esp,60)=eax;
if((da>db)){goto L195f91d;}
L195f4db:;
esi=M32(ebp,8);
x0=x1;
edi=M32(ebp,12);
eax=M32(eax,384);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,0));
M32(esp,28)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
x0=S_addps(x0,MV(edi,0));
eax=M32(eax,8);
M32(esp,28)=eax;
MV(esp,36)=x0;
fp_push((double)MF(esp,36));
MF(esp,0)=(float)ST(0);fp_pop();
MV(esp,68)=x0;
CP(0x195f519)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L195f91d;}
L195f525:;
fp_push((double)MF(esp,36));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x195f532)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L195f91d;}
L195f53e:;
fp_push((double)MF(esp,40));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x195f54b)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L195f91d;}
L195f557:;
x1=MV(0x3994a30u,0);
x6=(V){0,0,0,0};
ecx=M32(esp,24);
x5=x1;
x7=MV(esp,64);
x2=x7;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195f605;}
L195f57a:;
eax=M32(esp,20);
eax=M32(eax,12);
eax=M32(eax,8);
x2=S_subps(x2,MV(eax,48));
x3=MV(eax,0);
x0=MV(eax,16);
x5=S_andps(x5,MV(eax,32));
x2=S_andps(x2,x1);
x1=x3;
x3=S_unpcklps(x3,x0);
x4=x3;
x1=S_unpckhps(x1,x0);
x4=S_shufps(x4,x5,196);
x4=S_mulps(x4,x2);
x3=S_shufps(x3,x5,222);
x5=v_sd(x5,x1);
x3=S_mulps(x3,x2);
x5=S_mulps(x5,x2);
x2=x4;
x4=S_unpckhps(x4,x3);
x2=S_unpcklps(x2,x3);
x3=MV(0x3994a30u,0);
x1=x5;
x0=x3;
x1=S_unpcklps(x1,x6);
x0=S_andps(x0,x5);
x5=x3;
x5=S_andps(x5,MV(ecx,32));
x0=v_sd(x0,x4);
x4=x2;
x4=S_movlhps(x4,x1);
x1=S_movhlps(x1,x2);
x2=MV(edi,0);
x4=S_addps(x4,x1);
x2=S_subps(x2,MV(ecx,48));
x4=S_addps(x4,x0);
x0=MV(ecx,16);
MV(esp,32)=x4;
x4=MV(ecx,0);
goto L195f68b;
L195f605:;
x2=S_subps(x2,MV(ecx,48));
x3=MV(ecx,0);
x0=MV(ecx,16);
x5=S_andps(x5,MV(ecx,32));
eax=M32(esp,20);
x2=S_andps(x2,x1);
x1=x3;
x3=S_unpcklps(x3,x0);
x4=x3;
x1=S_unpckhps(x1,x0);
x4=S_shufps(x4,x5,196);
x4=S_mulps(x4,x2);
eax=M32(eax,12);
x3=S_shufps(x3,x5,222);
x5=v_sd(x5,x1);
x3=S_mulps(x3,x2);
eax=M32(eax,8);
x5=S_mulps(x5,x2);
x2=x4;
x4=S_unpckhps(x4,x3);
x2=S_unpcklps(x2,x3);
x3=MV(0x3994a30u,0);
x0=x3;
x1=x5;
x0=S_andps(x0,x5);
x1=S_unpcklps(x1,x6);
x0=v_sd(x0,x4);
x5=x3;
x5=S_andps(x5,MV(eax,32));
x4=x2;
x4=S_movlhps(x4,x1);
x1=S_movhlps(x1,x2);
x2=MV(edi,0);
x4=S_addps(x4,x1);
x2=S_subps(x2,MV(eax,48));
x4=S_addps(x4,x0);
x0=MV(eax,16);
MV(esp,32)=x4;
x4=MV(eax,0);
L195f68b:;
x2=S_andps(x2,x3);
M32(esp,160)=0x0u;
x1=x4;
MV(esp,128)=x7;
x4=S_unpcklps(x4,x0);
edx=edx|0xffffffffu;
x1=S_unpckhps(x1,x0);
x3=x4;
x3=S_shufps(x3,x5,196);
ecx=0;
x4=S_shufps(x4,x5,222);
x5=v_sd(x5,x1);
x5=S_mulps(x5,x2);
x3=S_mulps(x3,x2);
x4=S_mulps(x4,x2);
x1=x5;
x1=S_unpcklps(x1,x6);
x2=x3;
x6=MV(0x3994a30u,0);
x3=S_unpckhps(x3,x4);
x0=x6;
x2=S_unpcklps(x2,x4);
x0=S_andps(x0,x5);
x0=v_sd(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x1=MV(esi,0);
esi=M32(esp,60);
MV(esp,144)=x1;
x1=v_d(M32(ebp,16));
M32(esp,172)=x1[0];
x1=MV(edi,0);
x3=S_addps(x3,x0);
x0=MV(esp,32);
MV(esp,80)=x0;
MV(esp,112)=x1;
MV(esp,96)=x3;
x4=v_d(M32(esi,392));
edi=M32(esi,388);
MV(esp,64)=x3;
x4=S_mulss(x4,x4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195f7c3;}
L195f745:;
x7=MV(esp,64);

L195f750:;
eax=(ecx+ecx*2);
x5=x4;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=MV(eax+esi,16);
x3=MV(eax+esi,0);
x1=S_subps(x1,x7);
x3=S_subps(x3,x0);
x1=S_andps(x1,x6);
x1=S_mulps(x1,x1);
x3=S_andps(x3,x6);
x3=S_mulps(x3,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=x3;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x1);
x1=x3;
x1=S_addss(x1,x0);
x3=S_movhlps(x3,x3);
x1=S_addss(x1,x3);
x1=S_minss(x1,x2);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L195f7aa;}
L195f7a7:;
x4=x1;
L195f7aa:;
x0=MV(esp,32);
eax=ecx;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195f750;}
L195f7be:;
x0=MV(esp,32);
L195f7c3:;
eax=M32(esp,24);
ecx=M32(esp,20);
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195f7e0;}
L195f7d1:;
eax=M32(ecx,28);
M32(esp,164)=eax;
eax=M32(ecx,24);
goto L195f7ed;
L195f7e0:;
eax=M32(ecx,24);
M32(esp,164)=eax;
eax=M32(ecx,28);
L195f7ed:;
M32(esp,168)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L195f870;}
L195f7f8:;
edx=(edx+edx*2);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edx+esi,80);
MV(edx+esi,0)=x0;
x0=MV(esp,96);
MV(edx+esi,16)=x0;
x0=MV(esp,112);
MV(edx+esi,32)=x0;
x0=MV(esp,128);
MV(edx+esi,48)=x0;
x0=MV(esp,144);
MV(edx+esi,64)=x0;
eax=M32(esp,160);
M32(edx+esi,80)=eax;
eax=M32(esp,164);
M32(edx+esi,84)=eax;
eax=M32(esp,168);
M32(edx+esi,88)=eax;
x0=v_d(M32(esp,172));
M32(edx+esi,92)=x0[0];
M32(edx+esi,80)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L195f870:;
ecx=M32(esi,388);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195f8a7;}
L195f87b:;
eax=(esp+80);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x195f887)g_esp=esp;eax=f_1943650(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(eax+esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195f8b0;}
L195f89d:;
M32(eax+esi,80)=0x0u;
goto L195f8b0;
L195f8a7:;
eax=(ecx+1);
M32(esi,388)=eax;
L195f8b0:;
x0=MV(esp,80);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
MV(ecx,0)=x0;
x0=MV(esp,96);
MV(ecx,16)=x0;
x0=MV(esp,112);
MV(ecx,32)=x0;
x0=MV(esp,128);
MV(ecx,48)=x0;
x0=MV(esp,144);
MV(ecx,64)=x0;
eax=M32(esp,160);
M32(ecx,80)=eax;
eax=M32(esp,164);
M32(ecx,84)=eax;
eax=M32(esp,168);
M32(ecx,88)=eax;
x0=v_d(M32(esp,172));
M32(ecx,92)=x0[0];
L195f91d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_195f930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L195f930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
x6=x3;
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195fab5;}
L195f967:;
eax=M32(ecx,12);
esi=esi+esi;
edx=0;
M32(ebp-0x4u,0)=edx;
x3=MV(eax+esi*8-0x10u,0);
esi=M32(ebx,8);
x1=x3;
x1=S_mulps(x1,MV(esi,0));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x2=S_addss(x2,x6);

L195f9a0:;
eax=M32(ecx,12);
x5=MV(eax+edx,0);
x1=x5;
MV(ebp-0x30u,0)=x5;
x1=S_mulps(x1,MV(esi,0));
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x4=S_addss(x4,x1);
x4=S_addss(x4,x6);
MV(ebp-0x50u,0)=x4;
if((!(da>db))){goto L195fb97;}
L195f9da:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
ecx=M32(edi,8);
eax=M32(edi,4);
if((!(da>db))){goto L195fabe;}
L195f9e9:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195fa7d;}
L195f9f1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195f9f9;}
L195f9f5:;
eax=eax+eax;
goto L195f9fe;
L195f9f9:;
eax=0x1u;
L195f9fe:;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195fa7d;}
L195fa05:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fa20;}
L195fa09:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195fa1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195fa22;
L195fa20:;
eax=0;
L195fa22:;
esi=M32(edi,4);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195fa49;}
L195fa2c:;
edx=0;
ecx=eax;
L195fa30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fa3e;}
L195fa34:;
eax=M32(edi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195fa3e:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195fa30;}
L195fa49:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fa66;}
L195fa50:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195fa66;}
L195fa56:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195fa63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195fa66:;
eax=M32(ebp-0xcu,0);
x5=MV(ebp-0x30u,0);
edx=M32(ebp-0x4u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x10u,0);
M8(edi,16)=0x1u;
M32(edi,8)=eax;
L195fa7d:;
eax=M32(edi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){goto L195fa8e;}
L195fa8b:;
MV(eax,0)=x5;
L195fa8e:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x8u,0);
L195fa94:;
x3=MV(ebp-0x30u,0);
L195fa98:;
x2=v_d(M32(ebp-0x50u,0));
edx=edx+0x10u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x6=v_d(M32(ebp-0x18u,0));
esi=M32(ebx,8);
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L195f9a0;}
L195fab5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L195fabe:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_subss(x0,x4);
x2=S_divss(x2,x0);
x0=x5;
x0=S_subps(x0,x3);
x1=v_ss(x1,x2);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
MV(ebp-0x40u,0)=x1;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195fb7d;}
L195faec:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195faf4;}
L195faf0:;
eax=eax+eax;
goto L195faf9;
L195faf4:;
eax=0x1u;
L195faf9:;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195fb7d;}
L195fb00:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fb1b;}
L195fb04:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195fb16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195fb1d;
L195fb1b:;
eax=0;
L195fb1d:;
esi=M32(edi,4);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195fb49;}
L195fb27:;
edx=0;
ecx=eax;

L195fb30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fb3e;}
L195fb34:;
eax=M32(edi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195fb3e:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195fb30;}
L195fb49:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fb66;}
L195fb50:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195fb66;}
L195fb56:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195fb63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195fb66:;
eax=M32(ebp-0x10u,0);
x1=MV(ebp-0x40u,0);
edx=M32(ebp-0x4u,0);
M32(edi,12)=eax;
eax=M32(ebp-0xcu,0);
M8(edi,16)=0x1u;
M32(edi,8)=eax;
L195fb7d:;
eax=M32(edi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){goto L195fa8e;}
L195fb8f:;
MV(eax,0)=x1;
goto L195fa8e;
L195fb97:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L195fa94;}
L195fba0:;
x0=x2;
ecx=M32(edi,8);
x0=S_subss(x0,x4);
eax=M32(edi,4);
x1=(V){0,0,0,0};
x2=S_divss(x2,x0);
x0=x5;
x0=S_subps(x0,x3);
x1=v_ss(x1,x2);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
MV(ebp-0x40u,0)=x1;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195fc5d;}
L195fbd4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fbdc;}
L195fbd8:;
eax=eax+eax;
goto L195fbe1;
L195fbdc:;
eax=0x1u;
L195fbe1:;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195fc5d;}
L195fbe8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fc03;}
L195fbec:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195fbfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195fc05;
L195fc03:;
eax=0;
L195fc05:;
esi=M32(edi,4);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195fc2c;}
L195fc0f:;
edx=0;
ecx=eax;
L195fc13:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fc21;}
L195fc17:;
eax=M32(edi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195fc21:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195fc13;}
L195fc2c:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fc49;}
L195fc33:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195fc49;}
L195fc39:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195fc46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195fc49:;
eax=M32(ebp-0x10u,0);
x1=MV(ebp-0x40u,0);
M32(edi,12)=eax;
eax=M32(ebp-0xcu,0);
M8(edi,16)=0x1u;
M32(edi,8)=eax;
L195fc5d:;
eax=M32(edi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){goto L195fc6e;}
L195fc6b:;
MV(eax,0)=x1;
L195fc6e:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,4);
ecx=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195fd06;}
L195fc7f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fc87;}
L195fc83:;
eax=eax+eax;
goto L195fc8c;
L195fc87:;
eax=0x1u;
L195fc8c:;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195fd06;}
L195fc93:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fcae;}
L195fc97:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195fca9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195fcb0;
L195fcae:;
eax=0;
L195fcb0:;
esi=M32(edi,4);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195fcd9;}
L195fcba:;
edx=0;
ecx=eax;

L195fcc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fcce;}
L195fcc4:;
eax=M32(edi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195fcce:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L195fcc0;}
L195fcd9:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195fcf6;}
L195fce0:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195fcf6;}
L195fce6:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195fcf3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195fcf6:;
eax=M32(ebp-0x10u,0);
M32(edi,12)=eax;
eax=M32(ebp-0xcu,0);
M8(edi,16)=0x1u;
M32(edi,8)=eax;
L195fd06:;
eax=M32(edi,4);
x3=MV(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){goto L195fd1b;}
L195fd18:;
MV(eax,0)=x3;
L195fd1b:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
goto L195fa98;
}
u32 f_195fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
L195fd30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
edi=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x195fd67)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
eax=(ebp-0x50u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x195fd84)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
x3=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0x8u,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L195fdf9;}
L195fd93:;
x0=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L195fdf9;}
L195fda2:;
eax=M32(ebx,24);
x2=S_subss(x2,x3);
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L195fdd4;}
L195fdb2:;
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
eax=M32(ebx,28);
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
eax=M32(ebx,20);
M32(eax,0)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L195fdd4:;
x0=MV(ebp-0x40u,0);
x2=x1;
MV(eax,0)=x0;
eax=M32(ebx,28);
x0=MV(ebp-0x50u,0);
MV(eax,0)=x0;
eax=M32(ebx,20);
M32(eax,0)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L195fdf9:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_195fe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L195fe10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,8);
x1=MV(eax,0);
eax=M32(ebx,12);
x1=S_mulps(x1,MV(eax,0));
x6=v_d(M32(eax,0));
x5=x6;
x5=S_mulss(x5,v_d(M32(ecx,0)));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x1=v_d(M32(eax,8));
MV(ebp-0x30u,0)=x2;
x2=v_d(M32(eax,4));
x0=x2;
x3=x2;
x0=S_mulss(x0,v_d(M32(ecx,16)));
x7=x2;
x3=S_mulss(x3,v_d(M32(ecx,20)));
x4=x2;
x5=S_addss(x5,x0);
x7=S_mulss(x7,v_d(M32(ecx,24)));
x0=x1;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(ecx,32)));
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x3=S_addss(x3,x0);
M32(ebp-0x14u,0)=x5[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,36)));
x3=S_addss(x3,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,40)));
ecx=M32(ebx,16);
x7=S_addss(x7,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edx,0)));
x4=S_addss(x4,x0);
M32(ebp-0xcu,0)=x7[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,32)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edx,4)));
x6=S_mulss(x6,v_d(M32(edx,8)));
M32(ebp-0x4u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,20)));
x2=S_mulss(x2,v_d(M32(edx,24)));
x7=v_d(M32(ebp-0x4u,0));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,36)));
x6=S_addss(x6,x2);
x1=S_mulss(x1,v_d(M32(edx,40)));
x2=v_d(M32(0x399a9d0u,0));
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x6=S_addss(x6,x1);
x1=v_d(M32(ecx,96));
M32(ebp-0x4u,0)=x7[0];
M32(ebp-0x10u,0)=x6[0];
if((!(da>db))){goto L195ff4a;}
L195ff47:;
x1=S_xorps(x1,x2);
L195ff4a:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x6=v_d(M32(ecx,100));
M32(ebp-0x8u,0)=x1[0];
if((!(da>db))){goto L195ff5c;}
L195ff59:;
x6=S_xorps(x6,x2);
L195ff5c:;
{double a=v_f(x0),b=MF(ebp-0xcu,0);da=a;db=b;}
x5=v_d(M32(ecx,104));
if((!(da>db))){goto L195ff6a;}
L195ff67:;
x5=S_xorps(x5,x2);
L195ff6a:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=M32(ebx,20);
x7=v_d(M32(eax,96));
if((!(da>db))){goto L195ff7a;}
L195ff77:;
x7=S_xorps(x7,x2);
L195ff7a:;
{double a=v_f(x0),b=MF(ebp-0x4u,0);da=a;db=b;}
x1=v_d(M32(eax,100));
if((!(da>db))){goto L195ff88;}
L195ff85:;
x1=S_xorps(x1,x2);
L195ff88:;
x0=v_d(M32(eax,104));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=MF(ebp-0x10u,0);da=a;db=b;}
x2=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto L195ffa1;}
L195ff9e:;
x0=S_xorps(x0,x2);
L195ffa1:;
x2=v_d(M32(ebp-0x14u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x3=S_mulss(x3,x6);
x4=S_mulss(x4,x7);
x3=S_addss(x3,x2);
x2=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,x5);
x4=S_addss(x4,x1);
x1=MV(ebp-0x30u,0);
x3=S_addss(x3,x2);
x4=S_addss(x4,x0);
x3=S_maxss(x3,v_d(M32(ecx,112)));
x4=S_maxss(x4,v_d(M32(eax,112)));
x3=S_addss(x3,x4);
x0=x3;
x3=S_subss(x3,x1);
x0=S_addss(x0,x1);
x0=S_minss(x0,x3);
{double a=v_f(x0),b=MF(ebx,24);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}

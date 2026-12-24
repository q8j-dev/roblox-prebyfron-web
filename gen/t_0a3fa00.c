#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_6fdc40(u32,u32);
u32 f_701410(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7184c0(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7269f0(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_801fa0(u32,u32);
u32 f_9adb40(u32,u32);
u32 f_a3b530(u32,u32);
u32 f_a3b670(u32,u32);
u32 f_a3bba0(u32,u32);
u32 f_a3ef00(u32,u32);
u32 f_a3fa00(u32,u32);
u32 f_a3fc40(u32,u32);
u32 f_a40ba0(u32,u32);
u32 f_a47a70(u32,u32);
u32 f_a48820(u32,u32);
u32 f_a48ad0(u32,u32);
u32 f_de6d10(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b0303(u32,u32);
u32 f_a3fa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La3fa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
M32(edi,4)=eax;
eax=M32(ecx,368);
ebx=M32(ecx,364);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La3fadc;}
La3fa28:;
ecx=M32(ebp,12);
x1=(V){0,0,0,0};
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=eax&0xffffff01u;
M32(ebp-0x8u,0)=eax;

La3fa40:;
esi=M32(ebx,0);
M32(ebp,8)=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La3fa56;}
La3fa49:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3faca;}
La3fa50:;
{u8 a=M8(eax,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La3faca;}
La3fa56:;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La3faab;}
La3fa61:;
eax=M32(esi,24);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3fa83;}
La3fa6a:;

La3fa70:;
x0=v_q(M64(eax,24));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=M32(eax,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La3fa70;}
La3fa83:;
eax=M32(esi,20);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3faa3;}
La3fa8c:;

La3fa90:;
x0=v_q(M64(eax,24));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){edx=eax;}
eax=M32(eax,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La3fa90;}
La3faa3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3faca;}
La3faa7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3faca;}
La3faab:;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La3fabb;}
La3fab3:;
M32(eax,0)=esi;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La3faca;
La3fabb:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xa3fac7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
La3faca:;
ecx=M32(ebp,12);
ebx=ebx+0x4u;
eax=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fa40;}
La3fadc:;
eax=M32(ebp,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La3fb00;}
La3fae8:;
edx=M32(edi,4);
eax=edx;
ecx=M32(edi,0);
eax=eax-ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xa3fafd)g_esp=esp;eax=f_a48820(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
La3fb00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a3fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
La3fb10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_q(M64(esi,384));
g_x0=x0;CP(0xa3fb20)g_esp=esp;eax=f_de6d10(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fb4d;}
La3fb24:;
ecx=M32(esi,380);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La3fb40;}
La3fb2e:;
x0=v_q(M64(0x3990e80u,0));
M64(esi,384)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
La3fb40:;
CP(0xa3fb45)g_esp=esp;eax=f_a3ef00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M64(esi,384)=v_lo64(x0);
La3fb4d:;
esi=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_a3fb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La3fb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270fafdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_q(M64(edi,392));
g_x0=x0;CP(0xa3fb7c)g_esp=esp;eax=f_de6d10(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fbfb;}
La3fb80:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xeu;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xa3fba7)g_esp=esp;eax=f_a3fa00(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fbce;}
La3fbb1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3fbc4;}
La3fbb5:;
eax=M32(ebp-0x1cu,0);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa3fbc4)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La3fbc4:;
x0=v_q(M64(0x3990e80u,0));
goto La3fbf3;
La3fbce:;
ecx=M32(ecx-0x4u,0);
CP(0xa3fbd6)g_esp=esp;eax=f_a3ef00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M64(ebp-0x18u,0)=v_lo64(x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3fbf3;}
La3fbdf:;
eax=M32(ebp-0x1cu,0);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa3fbee)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(ebp-0x18u,0));
La3fbf3:;
M64(edi,392)=v_lo64(x0);
La3fbfb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_a3fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
La3fc10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_q(M64(esi,400));
g_x0=x0;CP(0xa3fc20)g_esp=esp;eax=f_de6d10(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fc31;}
La3fc24:;
SG(ebx);SG(edi);CP(0xa3fc29)g_esp=esp;eax=f_a3fc40(ecx,0);esp+=4;x0=g_x0;
M64(esi,400)=v_lo64(x0);
La3fc31:;
x0=v_q(M64(esi,400));
esi=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_a3fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La3fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270fb2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x858u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0xeu;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xa3fc8a)g_esp=esp;eax=f_a3fa00(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fca4;}
La3fc92:;
x0=v_q(M64(0x3990e80u,0));
M64(ebp-0x30u,0)=v_lo64(x0);
goto La3ff3a;
La3fca4:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=(ebp-0x18u);
CP(0xa3fccb)g_esp=esp;eax=f_a3b670(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x18u,0);
esp=esp+0x4u;
edi=M32(ebp-0x14u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fcea;}
La3fcd8:;
x0=v_q(M64(0x3990e80u,0));
M64(ebp-0x30u,0)=v_lo64(x0);
goto La3feae;
La3fcea:;
ecx=M32(ebp-0x20u,0);
ecx=M32(ecx-0x4u,0);
CP(0xa3fcf5)g_esp=esp;eax=f_a3ef00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x3=(V){0,0,0,0};
M8(ebp-0x4u,0)=0x4u;
x3=S_cvtsd2ss(x3,x0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3c888889u;
edx=(ebp-0x18u);
ecx=(ebp-0x3cu);
x2=(V){0,0,0,0};
g_x2=x2;g_x3=x3;CP(0xa3fd2b)g_esp=esp;eax=f_a3bba0(ecx,edx);esp+=4;
edi=M32(ebp-0x3cu,0);
esi=0;
ebx=0;
M32(ebp-0x860u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x858u,0)=0x0u;
x7=(V){0,0,0,0};
x2=(V){0,0,0,0};
M32(ebp-0x85cu,0)=x7[0];
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=ebx;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La3fe61;}
La3fd66:;
x1=v_d(M32(edi,4));
x5=v_d(M32(edi,0));
M32(ebp-0x860u,0)=x1[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3fd8d;}
La3fd7b:;
x0=v_d(M32(ebp+esi*4-0x854u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La3fdd4;}
La3fd8d:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La3fda2;}
La3fd92:;
M32(ebp-0x85cu,0)=x1[0];
M32(ebp-0x858u,0)=x5[0];
La3fda2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La3fdaa;}
La3fda6:;
esi=0;
goto La3fdb0;
La3fdaa:;
eax=(esi+1);
esi=(u8)eax;
La3fdb0:;
M32(ebp+esi*4-0x454u,0)=x1[0];
M32(ebp+esi*4-0x854u,0)=x5[0];
ebx=M32(ebp-0x50u,0);
x7=v_d(M32(ebp-0x85cu,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=ebx;
La3fdd4:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La3fe55;}
La3fddd:;
eax=(ebp-0x2cu);
x6=x7;
x6=S_mulss(x6,v_d(M32(0x398f9f4u,0)));
ecx=(ebp-0x860u);
esp-=4;M32(esp,0)=eax;
x2=x5;
g_x2=x2;CP(0xa3fdfa)g_esp=esp;eax=f_a3b530(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fe52;}
La3fdfe:;
x2=x5;
eax=(ebp-0x44u);
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x860u);
g_x2=x2;CP(0xa3fe18)g_esp=esp;eax=f_a3b530(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fe52;}
La3fe1c:;
eax=(ebp-0x40u);
x2=x5;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x860u);
g_x2=x2;CP(0xa3fe2e)g_esp=esp;eax=f_a3b530(ecx,0);esp+=8;edx=RG(edx);
x2=(V){0,0,0,0};
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La3fe55;}
La3fe35:;
{double a=v_f(x6),b=MF(ebp-0x2cu,0);da=a;db=b;}
x0=v_d(M32(ebp-0x40u,0));
x0=S_subss(x0,v_d(M32(ebp-0x44u,0)));
if((!(da>db))){goto La3fe55;}
La3fe45:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La3fe55;}
La3fe4a:;
x0=x5;
x0=S_cvtps2pd(x0,x0);
goto La3fe69;
La3fe52:;
x2=(V){0,0,0,0};
La3fe55:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fd66;}
La3fe61:;
x0=v_q(M64(0x3990e80u,0));
La3fe69:;
M8(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x3cu,0);
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3fea8;}
La3fe79:;
eax=M32(ebp-0x34u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La3fe9b;}
La3fe8a:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La3ff89;}
La3fe9b:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa3fea5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La3fea8:;
ebx=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
La3feae:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3ff37;}
La3feba:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La3ff18;}
La3febe:;
esi=(ebx+12);
La3fec1:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3ff0e;}
La3fec8:;
eax=M32(esi,0);
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La3fee9;}
La3fed6:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La3ff89;}
La3fee7:;
ecx=edx;
La3fee9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa3fef3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
La3ff0e:;
esi=esi+0x1cu;
eax=(esi-0xcu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3fec1;}
La3ff18:;
ecx=M32(ebp-0x10u,0);
eax=0x92492493u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xa3ff37)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
La3ff37:;
ecx=M32(ebp-0x24u,0);
La3ff3a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La3ff73;}
La3ff45:;
eax=M32(ebp-0x1cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La3ff63;}
La3ff56:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La3ff89;}
La3ff63:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xa3ff70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La3ff73:;
x0=v_q(M64(ebp-0x30u,0));
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
La3ff89:;
SG(ebx);SG(edi);CP(0xa3ff8e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa3ff8e);
}
u32 f_a3ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La3ff90:;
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
esp-=4;M32(esp,0)=0x270fb73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x5cu,0)=edi;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La3ffe3;}
La3ffd2:;
esp-=4;M32(esp,0)=esi;
ecx=(edi+408);
CP(0xa3ffde)g_esp=esp;eax=f_a40ba0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto La4080b;
La3ffe3:;
ecx=M32(esi,0);
edx=M32(esi,4);
edx=(edx+ecx);
CP(0xa3fff0)g_esp=esp;eax=f_801fa0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(u8)eax;
ecx=ecx^0x811c9dc5u;
M32(ebp-0x50u,0)=eax;
edx=ecx*0x1000193u;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)ecx;
edx=edx^eax;
eax=M32(ebp-0x50u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=M32(ebp-0x50u,0);
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+472);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xa40045)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La40052;}
La4004c:;
eax=M32(edi,476);
La40052:;
{u32 a=eax,b=M32(edi,476);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La40062;}
La4005a:;
eax=M32(eax,12);
goto La4080b;
La40062:;
eax=(ebp-0xa8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa40070)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xa8u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa40082)g_esp=esp;eax=f_9adb40(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(ebp);CP(0xa4008d)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x54u,0)=esi;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=esp;
eax=0x48u;
M16(ecx,0)=(u16)eax;
M32(ecx,8)=esi;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0xa400ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0xa8u);
CP(0xa400b8)g_esp=esp;eax=f_a48ad0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
ecx=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0xa400c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La400d2;}
La400c8:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=eax;
{u32 t=edx;CP(0xa400d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La400d2:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0xa8u);
edi=M32(ebp-0x94u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x98u,0);
if((ca>=cb)){ecx=M32(ebp-0xa8u,0);}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3797540u;
esp-=4;M32(esp,0)=0x0u;
CP(0xa40119)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La40147;}
La40123:;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0xa8u);
ecx=(ebp-0x44u);
if((ca>=cb)){eax=M32(ebp-0xa8u,0);}
esp-=4;M32(esp,0)=eax;
CP(0xa40142)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto La40762;
La40147:;
edi=0;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x80u,0)=edi;
M32(ebp-0x7cu,0)=0xfu;
M8(ebp-0x90u,0)=0x0u;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0xa4018a)g_esp=esp;eax=f_7184c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x90u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La401b8;}
La40194:;
x0=MV(eax,0);
MV(ebp-0x90u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x80u,0)=v_lo64(x0);
M32(eax,16)=edi;
edi=M32(ebp-0x80u,0);
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
La401b8:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La401cd;}
La401c0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa401cd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La401cd:;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(esi+3);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0xa401e2)g_esp=esp;eax=f_7184c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0x2cu);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La40257;}
La401eb:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40223;}
La401f3:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40212;}
La40201:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40820;}
La40212:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa4021c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
La40223:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
x0=MV(esi,0);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
La40257:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La4026c;}
La4025f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa4026c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La4026c:;
eax=M32(ebp-0x7cu,0);
ecx=(ebp-0x90u);
esi=M32(ebp-0x90u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=esi;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La402bd;}
La40286:;
eax=M32(ecx,0);
edx=0x3797dfcu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La402ad;}
La40291:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La402b1;}
La40295:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La402b1;}
La4029d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La402b1;}
La402a5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La402b1;}
La402ad:;
eax=0;
goto La402b6;
La402b1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La402b6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La4031f;}
La402ba:;
eax=M32(ebp-0x7cu,0);
La402bd:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x90u);
if((ca>=cb)){ecx=esi;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La40603;}
La402d2:;
eax=M32(ecx,0);
esi=(edi-0x4u);
edx=0x295c0ccu;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La402eb;}
La402e0:;
ecx=ecx+0x4u;
esi=0xfffffffdu;
edx=edx+0x4u;
La402eb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40312;}
La402f1:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La4030e;}
La402f6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40312;}
La402fe:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40312;}
La40306:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40312;}
La4030e:;
eax=0;
goto La40317;
La40312:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La40317:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La40603;}
La4031f:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(ebp-0x2cu);
eax=M32(ebp-0x1cu,0);
if((ca>=cb)){edi=M32(ebp-0x2cu,0);}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40395;}
La40332:;
eax=eax+0xfffffffeu;
eax=eax+edi;
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x69u;
esp-=4;M32(esp,0)=edi;
CP(0xa40342)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La40392;}
La4034b:;

La40350:;
ecx=M8(esi,0);
{u8 a=(u8)ecx,b=0x69u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La4036c;}
La40358:;
eax=M8(esi,1);
{u8 a=(u8)eax,b=0x64u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La4036c;}
La40360:;
eax=M8(esi,2);
{u8 a=(u8)eax,b=0x3du;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La4036c;}
La40368:;
eax=0;
goto La40371;
La4036c:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La40371:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x1cu,0);
if(((i32)fr==0)){goto La403f5;}
La40378:;
eax=eax+0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+edi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x69u;
esp-=4;M32(esp,0)=esi;
CP(0xa40389)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La40350;}
La40392:;
eax=M32(ebp-0x1cu,0);
La40395:;
esi=esi|0xffffffffu;
La40398:;
edx=M32(ebp-0x18u,0);
ecx=(ebp-0x2cu);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp-0x2cu,0);}
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40444;}
La403b1:;
eax=eax+0xfffffff9u;
eax=eax+ecx;
M32(ebp-0x54u,0)=eax;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=ecx;
CP(0xa403c4)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La4043e;}
La403ce:;

La403d0:;
ecx=eax;
edx=0x3797530u;
edi=0x4u;

La403e0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La403f9;}
La403e6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La403e0;}
La403f1:;
eax=0;
goto La4041e;
La403f5:;
esi=esi-edi;
goto La40398;
La403f9:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40419;}
La403fd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40419;}
La40405:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40419;}
La4040d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La40419;}
La40415:;
eax=0;
goto La4041e;
La40419:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
La4041e:;
edi=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La40462;}
La40425:;
eax=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=edi;
CP(0xa40434)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La403d0;}
La4043e:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
La40444:;
edi=edi|0xffffffffu;
La40447:;
ecx=(esi+3);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40825;}
La40460:;
goto La4046d;
La40462:;
edi=edi-M32(ebp-0x48u,0);
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
goto La40447;
La4046d:;
eax=eax-ecx;
esi=esi|0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x2cu);
M32(ebp-0x54u,0)=esi;
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La404a4;}
La4048f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x68u,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa4049d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+esi-0x78u,0)=0x0u;
goto La404fc;
La404a4:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La4082f;}
La404b0:;
eax=esi;
eax=eax|0xfu;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La404c3;}
La404bc:;
eax=0x7fffffffu;
goto La404cd;
La404c3:;
ecx=0x16u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
La404cd:;
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa404d7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x64u,0)=ecx;
eax=M32(ebp-0x54u,0);
M32(ebp-0x68u,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa404f2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x54u,0);
M32(ebp-0x78u,0)=esi;
M8(esi+eax,0)=0x0u;
La404fc:;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40536;}
La40507:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40525;}
La40514:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40834;}
La40525:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xa4052f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
La40536:;
x0=MV(ebp-0x78u,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(ebp-0x68u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La406db;}
La40551:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x2cu);
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa40564)g_esp=esp;eax=f_26b0303(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x44u);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=0x3797628u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa40582)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
eax=(ebp-0x44u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La405f6;}
La4058e:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La405c2;}
La40596:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La405b5;}
La405a4:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La4082a;}
La405b5:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xa405bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La405c2:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
x0=MV(esi,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
La405f6:;
ecx=(ebp-0x78u);
SG(ebx);SG(edi);CP(0xa405fe)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto La406db;
La40603:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x2cu);
ecx=M32(ebp-0x30u,0);
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
edi=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La4063f;}
La4061e:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=edi;
esp-=4;M32(esp,0)=edi;
esi=(ebp-0x44u);
if((ca>=cb)){esi=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xa40633)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(edi+esi,0)=0x0u;
goto La406db;
La4063f:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La4082f;}
La4064b:;
esi=edi;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La4065f;}
La40658:;
esi=0x7fffffffu;
goto La4067d;
La4065f:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La40675;}
La4066e:;
esi=0x7fffffffu;
goto La4067d;
La40675:;
eax=(ecx+edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
La4067d:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa40686)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x30u,0)=esi;
esi=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x34u,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa4069e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M8(edi+esi,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La406d8;}
La406ad:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La406cb;}
La406ba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40834;}
La406cb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xa406d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La406d8:;
M32(ebp-0x44u,0)=esi;
La406db:;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40712;}
La406e7:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40705;}
La406f4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40834;}
La40705:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xa4070f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La40712:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40762;}
La40730:;
edx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40751;}
La40740:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40834;}
La40751:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xa4075b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
La40762:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
edi=M32(ebp-0x5cu,0);
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x5cu,0)=eax;
ecx=(edi+408);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0xa40788)g_esp=esp;eax=f_a40ba0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(edi+472);
eax=M32(ebp-0x50u,0);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
M32(ebp-0x5cu,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa407a6)g_esp=esp;eax=f_a47a70(ecx,0);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La407d9;}
La407b2:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La407cc;}
La407bf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La40839;}
La407cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xa407d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La407d9:;
eax=M32(ebp-0x94u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La40809;}
La407f6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa40809)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La40809:;
eax=esi;
La4080b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
La40820:;
SG(ebx);SG(edi);CP(0xa40825)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa40825);
La40825:;
CP(0xa4082a)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xa4082a);
La4082a:;
SG(ebx);SG(edi);CP(0xa4082f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa4082f);
La4082f:;
CP(0xa40834)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa40834);
La40834:;
SG(ebx);SG(edi);CP(0xa40839)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa40839);
La40839:;
SG(ebx);SG(edi);CP(0xa4083e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa4083e);
}

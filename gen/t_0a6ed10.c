#include "web.h"
u32 f_a678c0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_a6ed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6ed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376932cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6ed3a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6ed49;}
La6ed45:;
ecx=M32(eax,0);
goto La6ed58;
La6ed49:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6ed58:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6edb0;}
La6ed6b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6edb0;}
La6ed84:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37b7cu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6edb0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6edb0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6edc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6edc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769338u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6edea)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6edf9;}
La6edf5:;
ecx=M32(eax,0);
goto La6ee08;
La6edf9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6ee08:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6ee60;}
La6ee1b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6ee60;}
La6ee34:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37bb0u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6ee60)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6ee60:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6ee70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769344u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6ee9a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6eea9;}
La6eea5:;
ecx=M32(eax,0);
goto La6eeb8;
La6eea9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6eeb8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6ef10;}
La6eecb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6ef10;}
La6eee4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37be4u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6ef10)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6ef10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6ef20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6ef20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769350u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6ef4a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6ef59;}
La6ef55:;
ecx=M32(eax,0);
goto La6ef68;
La6ef59:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6ef68:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6efc0;}
La6ef7b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6efc0;}
La6ef94:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37c18u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6efc0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6efc0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6efd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6efd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769360u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6effa)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f009;}
La6f005:;
ecx=M32(eax,0);
goto La6f018;
La6f009:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f018:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f070;}
La6f02b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f070;}
La6f044:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37c4cu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f070)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f070:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376936cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f0aa)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f0b9;}
La6f0b5:;
ecx=M32(eax,0);
goto La6f0c8;
La6f0b9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f0c8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f120;}
La6f0db:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f120;}
La6f0f4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37c80u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f120)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f120:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376937cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f15a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f169;}
La6f165:;
ecx=M32(eax,0);
goto La6f178;
La6f169:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f178:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f1d0;}
La6f18b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f1d0;}
La6f1a4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37cb4u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f1d0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f1d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769388u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f20a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f219;}
La6f215:;
ecx=M32(eax,0);
goto La6f228;
La6f219:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f228:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f280;}
La6f23b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f280;}
La6f254:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37ce8u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f280)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f280:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769394u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f2ba)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f2c9;}
La6f2c5:;
ecx=M32(eax,0);
goto La6f2d8;
La6f2c9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f2d8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f330;}
La6f2eb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f330;}
La6f304:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37d1cu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f330)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f330:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376939cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f36a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f379;}
La6f375:;
ecx=M32(eax,0);
goto La6f388;
La6f379:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f388:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f3e0;}
La6f39b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f3e0;}
La6f3b4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37d50u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f3e0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f3e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37693acu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xdu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f41a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f429;}
La6f425:;
ecx=M32(eax,0);
goto La6f438;
La6f429:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f438:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f490;}
La6f44b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f490;}
La6f464:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37d84u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f490)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f490:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37693bcu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xbu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f4ca)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f4d9;}
La6f4d5:;
ecx=M32(eax,0);
goto La6f4e8;
La6f4d9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f4e8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f540;}
La6f4fb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f540;}
La6f514:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37db8u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f540)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f540:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37693c8u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x11u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f57a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f589;}
La6f585:;
ecx=M32(eax,0);
goto La6f598;
La6f589:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f598:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f5f0;}
La6f5ab:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f5f0;}
La6f5c4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37decu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f5f0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f5f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37693dcu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x15u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f62a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f639;}
La6f635:;
ecx=M32(eax,0);
goto La6f648;
La6f639:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f648:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f6a0;}
La6f65b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f6a0;}
La6f674:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37e20u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f6a0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f6a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37693f4u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x13u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f6da)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f6e9;}
La6f6e5:;
ecx=M32(eax,0);
goto La6f6f8;
La6f6e9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f6f8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f750;}
La6f70b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f750;}
La6f724:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37e54u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f750)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f750:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769408u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f78a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f799;}
La6f795:;
ecx=M32(eax,0);
goto La6f7a8;
La6f799:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f7a8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f800;}
La6f7bb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f800;}
La6f7d4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37e88u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f800)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f800:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376941cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f83a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f849;}
La6f845:;
ecx=M32(eax,0);
goto La6f858;
La6f849:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f858:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f8b0;}
La6f86b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f8b0;}
La6f884:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37ebcu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f8b0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f8b0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769430u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xeu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f8ea)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f8f9;}
La6f8f5:;
ecx=M32(eax,0);
goto La6f908;
La6f8f9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f908:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6f960;}
La6f91b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6f960;}
La6f934:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37ef0u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6f960)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6f960:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6f970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769440u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6f99a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6f9a9;}
La6f9a5:;
ecx=M32(eax,0);
goto La6f9b8;
La6f9a9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6f9b8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fa10;}
La6f9cb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fa10;}
La6f9e4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37f24u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fa10)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fa10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769450u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fa4a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fa59;}
La6fa55:;
ecx=M32(eax,0);
goto La6fa68;
La6fa59:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fa68:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fac0;}
La6fa7b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fac0;}
La6fa94:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37f58u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fac0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fac0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769464u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x16u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fafa)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fb09;}
La6fb05:;
ecx=M32(eax,0);
goto La6fb18;
La6fb09:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fb18:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fb70;}
La6fb2b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fb70;}
La6fb44:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37f8cu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fb70)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fb70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x376947cu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fbaa)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fbb9;}
La6fbb5:;
ecx=M32(eax,0);
goto La6fbc8;
La6fbb9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fbc8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fc20;}
La6fbdb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fc20;}
La6fbf4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37fc0u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fc20)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fc20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769494u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x11u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fc5a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fc69;}
La6fc65:;
ecx=M32(eax,0);
goto La6fc78;
La6fc69:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fc78:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fcd0;}
La6fc8b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fcd0;}
La6fca4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f37ff4u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fcd0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fcd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37694a8u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x13u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fd0a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fd19;}
La6fd15:;
ecx=M32(eax,0);
goto La6fd28;
La6fd19:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fd28:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fd80;}
La6fd3b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fd80;}
La6fd54:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f38028u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fd80)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fd80:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37694bcu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fdba)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fdc9;}
La6fdc5:;
ecx=M32(eax,0);
goto La6fdd8;
La6fdc9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fdd8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fe30;}
La6fdeb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fe30;}
La6fe04:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f3805cu;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fe30)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fe30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37694c4u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6fe6a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6fe79;}
La6fe75:;
ecx=M32(eax,0);
goto La6fe88;
La6fe79:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6fe88:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6fee0;}
La6fe9b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6fee0;}
La6feb4:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f38090u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6fee0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6fee0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6fef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x37694ccu;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6ff1a)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6ff29;}
La6ff25:;
ecx=M32(eax,0);
goto La6ff38;
La6ff29:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6ff38:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La6ff90;}
La6ff4b:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La6ff90;}
La6ff64:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f380c4u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa6ff90)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La6ff90:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a6ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La6ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3769638u;
esp-=4;M32(esp,0)=edi;
eax=(esp+8);
M32(esp,12)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(esi+120);
CP(0xa6ffca)g_esp=esp;eax=f_a678c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto La6ffd9;}
La6ffd5:;
ecx=M32(eax,0);
goto La6ffe8;
La6ffd9:;
ecx=M32(esi,168);
ecx=ecx-M32(esi,164);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
La6ffe8:;
eax=M32(esi,168);
eax=eax-M32(esi,164);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La70040;}
La6fffb:;
edx=M32(esi,164);
x2=v_d(M32(ebp,8));
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La70040;}
La70014:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
esp-=4;M32(esp,0)=0x3f380f8u;
x0=S_minss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
ecx=esi;
{u32 t=(esi+112);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
SG(esi);CP(0xa70040)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
La70040:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

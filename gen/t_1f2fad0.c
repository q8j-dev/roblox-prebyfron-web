#include "web.h"
u32 f_79f380(u32,u32);
u32 f_c2af30(u32,u32);
u32 f_17673e0(u32,u32);
u32 f_1768120(u32,u32);
u32 f_1769f00(u32,u32);
u32 f_176be30(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f2fbb0(u32,u32);
u32 f_1f2fea0(u32,u32);
u32 f_1f30020(u32,u32);
u32 f_1f30090(u32,u32);
u32 f_1f2fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f2fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
ecx=(edi+36);
SG(ebx);CP(0x1f2fae6)g_esp=esp;eax=f_1f2fea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,20);
esi=M32(edi,16);
M32(ebp-0x4u,0)=ebx;
ebx=ebx|0xffffffffu;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2fb3e;}
L1f2faf7:;

L1f2fb00:;
edi=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fb33;}
L1f2fb14:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fb33;}
L1f2fb1d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1f2fb23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fb33;}
L1f2fb2c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1f2fb33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f2fb33:;
esi=esi+0x8u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2fb00;}
L1f2fb3b:;
edi=M32(ebp-0x8u,0);
L1f2fb3e:;
esi=M32(edi,12);
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fb72;}
L1f2fb53:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fb72;}
L1f2fb5c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1f2fb62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fb72;}
L1f2fb6b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1f2fb72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f2fb72:;
esi=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fba4;}
L1f2fb86:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fba4;}
L1f2fb8f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1f2fb95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1f2fba4;}
L1f2fb9d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1f2fba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f2fba4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f2fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1f2fbb0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,0);
M32(ebp-0x8u,0)=edi;
M32(edi,52)=eax;
ecx=(edi+36);
eax=M32(edx,4);
M32(edi,56)=eax;
eax=M32(edx,8);
M32(edi,60)=eax;
eax=M32(edx,12);
M32(edi,64)=eax;
SG(ebx);CP(0x1f2fbf2)g_esp=esp;eax=f_1f2fea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,68));
ecx=M32(0x3cf5d6cu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f2fc6a;}
L1f2fc02:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1f2fc6a;}
L1f2fc06:;
x1=v_d(M32(edi,64));
x0=v_d(M32(edi,60));
x1=S_subss(x1,v_d(M32(edi,56)));
x0=S_subss(x0,v_d(M32(edi,52)));
x1=S_mulss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1f2fc6a;}
L1f2fc32:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1f2fc6a;}
L1f2fc3e:;
x1=S_divss(x1,x0);
x0=x1;
g_x0=x0;CP(0x1f2fc4a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
g_x0=x0;g_x2=x2;CP(0x1f2fc4f)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x39900b0u,0)));
eax=M8(ebp-0x1u,0);
ecx=S_tt(v_f(x0));
{u8 a=M8(ebp-0x1u,0),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(u8)ecx;
if((ca<cb)){edx=eax;}
goto L1f2fc6c;
L1f2fc6a:;
edx=(edx&0xffffff00u)|(u8)(0);
L1f2fc6c:;
esi=esi|0xffffffffu;
{u8 a=(u8)edx,b=M8(edi,69);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2fce3;}
L1f2fc74:;
ecx=(u8)edx;
esi=(edi+16);
ecx=ecx+ecx;
M8(edi,69)=(u8)edx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1f2fc8e)g_esp=esp;eax=f_1f30020(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esi,4);
M32(ebp-0xcu,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2fcdd;}
L1f2fc9b:;

L1f2fca0:;
esi=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fcd5;}
L1f2fcb4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fcd5;}
L1f2fcbe:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1f2fcc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fcd5;}
L1f2fcce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1f2fcd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f2fcd5:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2fca0;}
L1f2fcdd:;
edi=M32(ebp-0x8u,0);
esi=esi|0xffffffffu;
L1f2fce3:;
ecx=(edi+36);
SG(ebx);CP(0x1f2fceb)g_esp=esp;eax=f_1f2fea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(edi,8)=0x0u;
edi=M32(edi,12);
M32(eax,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fd21;}
L1f2fd03:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fd21;}
L1f2fd0c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1f2fd12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1f2fd21;}
L1f2fd1a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1f2fd21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f2fd21:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1f2fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f2fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x1f2fd40)g_esp=esp;eax=f_1f2fbb0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fd75;}
L1f2fd54:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2fd75;}
L1f2fd60:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1f2fd66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1f2fd75;}
L1f2fd6e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1f2fd75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f2fd75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1f2fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f2fd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(eax+eax*2);
eax=(ecx+eax*4);
ecx=esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2fdfd;}
L1f2fda4:;
CP(0x1f2fda9)g_esp=esp;eax=f_1768120(ecx,edx);esp+=4;
ecx=M32(esi,4);
edi=eax;
esp=esp+0x4u;
edx=(ecx+ecx*2);
ecx=M32(esi,0);
M32(ecx+edx*4,0)=0x0u;
M32(ecx+edx*4,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2fdd0;}
L1f2fdcc:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1f2fdd0:;
eax=M32(edi,0);
M32(ecx+edx*4,0)=eax;
eax=M32(edi,4);
M32(ecx+edx*4,4)=eax;
eax=M32(edi,8);
M32(ecx+edx*4,8)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
ecx=(eax+eax*2);
eax=M32(esi,0);
eax=(eax+ecx*4);
eax=eax+0xfffffff4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f2fdfd:;
CP(0x1f2fe02)g_esp=esp;eax=f_1768120(ecx,edx);esp+=4;
ebx=ebx-M32(ebp-0x4u,0);
edi=eax;
ecx=M32(esi,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp=esp+0x4u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ebx=(ecx+eax*4);
eax=M32(esi,4);
eax=(eax+eax*2);
ecx=(ecx+eax*4);
M32(ecx,4)=0x0u;
eax=M32(ecx-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ecx-0x8u,0);
M32(ecx,4)=eax;
M32(ecx-0xcu,0)=0x0u;
M32(ecx-0x8u,0)=0x0u;
eax=M32(ecx-0x4u,0);
M32(ecx,8)=eax;
eax=M32(esi,4);
ecx=(eax+eax*2);
eax=M32(esi,0);
edx=(eax+ecx*4);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=edx+0xfffffff4u;
CP(0x1f2fe67)g_esp=esp;eax=f_1769f00(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,4);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,4)=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f2fe84;}
L1f2fe75:;
ecx=(eax+eax*2);
eax=M32(esi,0);
eax=(eax+ecx*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f2fe84;}
L1f2fe81:;
edi=edi+0xcu;
L1f2fe84:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1f2fe8c)g_esp=esp;eax=f_176be30(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1f2fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f2fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5fc0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f2fecd;}
L1f2fec4:;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2fffc;}
L1f2fecd:;
ecx=M32(edi,12);
eax=(esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f2ff95;}
L1f2fedf:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f2ff95;}
L1f2fee8:;
ecx=edi;
SG(ebx);CP(0x1f2feef)g_esp=esp;eax=f_17673e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2ff1d;}
L1f2fef5:;
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f2feff;}
L1f2fefa:;
eax=(ebx+32);
goto L1f2ff05;
L1f2feff:;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
eax=eax^0x1fu;
L1f2ff05:;
ecx=0x21u;
ebx=0x40u;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
L1f2ff1d:;
eax=M32(edi,12);
ecx=M32(edi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2ff65;}
L1f2ff26:;
eax=(eax+eax*8);
M32(edi,4)=0x0u;
eax=(ecx+eax*8);
M32(edi,8)=0x0u;
edx=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2fffc;}
L1f2ff44:;
M32(ecx,0)=0xffffffffu;
M32(ecx,4)=edx;
ecx=ecx+0x48u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2ff44;}
L1f2ff54:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f2ff65:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f2ff72)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1f2ff84)g_esp=esp;eax=f_1f30090(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f2ff95:;
esi=M32(edi,0);
eax=(ecx+ecx*8);
ebx=(esi+eax*8);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2ffee;}
L1f2ffa1:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f2ffaf;}
L1f2ffa8:;
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2ffb9;}
L1f2ffad:;
goto L1f2ffe7;
L1f2ffaf:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2ffb9;}
L1f2ffb4:;
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2ffda;}
L1f2ffb9:;
M32(ebp-0x4u,0)=0x1u;
eax=(esi+20);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f2ffd3;}
L1f2ffca:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f2ffd0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f2ffd3:;
M32(ebp-0x4u,0)=0xffffffffu;
L1f2ffda:;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0x0u;
L1f2ffe7:;
esi=esi+0x48u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f2ffa1;}
L1f2ffee:;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1f2fffc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

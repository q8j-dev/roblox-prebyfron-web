#include "web.h"
u32 f_79f380(u32,u32);
u32 f_802a40(u32,u32);
u32 f_f28470(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1791440(u32,u32);
u32 f_17c4d00(u32,u32);
u32 f_17e6350(u32,u32);
u32 f_17e8640(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_17e72e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e72e0:;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3d133fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7312;}
L17e72ea:;
eax=M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7302;}
L17e72f1:;
eax=M32(eax,108);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e72fe;}
L17e72f9:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7302;}
L17e72fe:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L17e7304;
L17e7302:;
eax=(eax&0xffffff00u)|(u8)(0);
L17e7304:;
{u8 a=M8(ecx,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7325;}
L17e730a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7325;}
L17e730e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L17e7312:;
{u8 a=M8(ecx,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7325;}
L17e7318:;
eax=M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7325;}
L17e731f:;
{u32 a=M32(eax,108),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e730e;}
L17e7325:;
x1=v_d(M32(ecx,52));
x0=v_d(M32(ecx,48));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x17e7340)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){goto L17e730e;}
L17e7349:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_17e7350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L17e7350:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+64);
M8(esi,60)=0x0u;
CP(0x17e735f)g_esp=esp;eax=f_17e8640(ecx,0);esp+=4;edx=RG(edx);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(esi,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e7376;}
L17e736c:;
{double a=v_f(x0),b=MF(esi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e738c;}
L17e7376:;
eax=M32(esi,0);
ecx=esi;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,40);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L17e738c:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17e7390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L17e7390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+64);
M8(esi,60)=0x0u;
CP(0x17e73a2)g_esp=esp;eax=f_17e8640(ecx,0);esp+=4;edx=RG(edx);
x1=v_d(M32(ebp,8));
{double a=v_f(x1),b=MF(esi,48);da=a;db=b;}
x0=v_d(M32(ebp,12));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e73c0;}
L17e73b6:;
{double a=v_f(x0),b=MF(esi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e73d1;}
L17e73c0:;
eax=M32(esi,0);
ecx=esi;
M32(esi,48)=x1[0];
M32(esi,52)=x0[0];
{u32 t=M32(eax,40);CP(0x17e73d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e73d1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e73e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e73e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,48);
ecx=M32(ecx,52);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e7400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e7400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
eax=M32(edi,56);
ebx=M32(eax,56);
M32(esp,16)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e74ad;}
L17e7424:;
esi=M32(ebx,12);
CP(0x17e742c)g_esp=esp;eax=f_1791440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=ebx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e7553;}
L17e7452:;
esi=M32(ebx,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e749e;}
L17e7459:;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e749a;}
L17e7462:;
eax=M32(esi,0);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e748f;}
L17e746c:;
ebx=M32(eax,12);
CP(0x17e7474)g_esp=esp;eax=f_17c4d00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(ebx,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e74cd;}
L17e748f:;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7462;}
L17e7496:;
ebx=M32(esp,16);
L17e749a:;
edi=M32(esp,12);
L17e749e:;
ebx=M32(ebx,56);
M32(esp,16)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e7424;}
L17e74ad:;
esp=esp-0x8u;
ecx=edi;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x17e74c6)g_esp=esp;eax=f_17e6350(ecx,0);esp+=12;edx=RG(edx);
L17e74c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17e74cd:;
edi=M32(esp,12);
edx=M32(esp,20);
{u32 a=edx,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e753c;}
L17e74da:;
ecx=(esp+24);
CP(0x17e74e3)g_esp=esp;eax=f_f28470(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x8u;
esi=eax;
ebx=esp;
M32(esp,24)=esi;
M32(ebx,4)=0x0u;
M32(ebx,0)=0x0u;
ecx=M32(esi,4);
M32(ebx,4)=ecx;
M32(esi,4)=0x0u;
esi=esi|0xffffffffu;
edi=M32(ebx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e75e2;}
L17e7516:;
edx=M32(edi,4);
edi=edi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e75e2;}
L17e7524:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7545;}
L17e7531:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e7524;}
L17e7537:;
goto L17e75e2;
L17e753c:;
ebx=M32(esp,16);
goto L17e749e;
L17e7545:;
ecx=M32(esp,24);
ecx=M32(ecx,0);
eax=(ecx+200);
goto L17e75b8;
L17e7553:;
edx=ecx;
ecx=(esp+24);
CP(0x17e755e)g_esp=esp;eax=f_f28470(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x8u;
esi=eax;
ebx=esp;
M32(esp,24)=esi;
M32(ebx,4)=0x0u;
M32(ebx,0)=0x0u;
ecx=M32(esi,4);
M32(ebx,4)=ecx;
M32(esi,4)=0x0u;
esi=esi|0xffffffffu;
edi=M32(ebx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e75e2;}
L17e758d:;
edx=M32(edi,4);
edi=edi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e75e2;}
L17e7597:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e75ac;}
L17e75a4:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e7597;}
L17e75aa:;
goto L17e75e2;
L17e75ac:;
ecx=M32(esp,24);
ecx=M32(ecx,0);
eax=(ecx+928);
L17e75b8:;
edi=M32(ebx,4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=esi;
M32(ebx,0)=ecx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e75e2;}
L17e75cc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e75d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e75e2;}
L17e75db:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e75e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e75e2:;
eax=M32(esp,24);
ecx=M32(esp,20);
M32(eax,0)=0x0u;
CP(0x17e75f5)g_esp=esp;eax=f_17e6350(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e74c6;}
L17e7601:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e74c6;}
L17e760d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e7612)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17e7620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e7620:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=0x0u;
eax=M32(edi,56);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e79a5;}
L17e7652:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7669;}
L17e7659:;
CP(0x17e765e)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e79a5;}
L17e7669:;
esi=M32(eax,12);
SG(esi);CP(0x17e7671)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e79a5;}
L17e7690:;
eax=M32(ebp-0xcu,0);
x1=(V){0,0,0,0};
{u32 b=0xfffffff4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L17e79a8;}
L17e769f:;
eax=M32(eax,416);
esi=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x5=v_q(M64(eax,128));
x5=S_cvtpd2ps(x5,x5);
{u32 a=M32(edi,80),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e79a8;}
L17e76c2:;
ecx=M32(edi,68);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,72);
x6=v_d(M32(0x398fb0cu,0));
x4=v_d(M32(0x398ffe8u,0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;

L17e76f0:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L17e76f8;}
L17e76f4:;
ecx=esi;
goto L17e7712;
L17e76f8:;
ecx=M32(edi,68);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,64);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=ecx-eax;
L17e7712:;
eax=(ecx+ecx*2);
ecx=M32(edi,72);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=x5;
M32(ebp-0x18u,0)=eax;
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
eax=M32(ebp-0x8u,0);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L17e7757;}
L17e7739:;
x0=v_d(M32(ebp-0x20u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x4);
M32(ebp-0x8u,0)=eax;
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
L17e7757:;
ecx=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e76f0;}
L17e7760:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L17e79a8;}
L17e7768:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
x2=S_divss(x2,x0);
x1=x3;
M32(ebp-0xcu,0)=x3[0];
x0=x2;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x17e7798)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990bd0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17e77bf;}
L17e77a5:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(edi,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e79bc;}
L17e77b6:;
{double a=v_f(x0),b=MF(edi,52);da=a;db=b;}
goto L17e79b6;
L17e77bf:;
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x17e77ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x17e77d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_d(M32(ebp-0x14u,0));
x1=(V){0,0,0,0};
x0=v_d(M32(ebp-0x1cu,0));
x1=S_maxss(x1,x2);
x0=S_minss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e78c4;}
L17e77f7:;
x2=v_d(M32(ebp-0x10u,0));
x1=(V){0,0,0,0};
x0=v_d(M32(ebp-0x18u,0));
x1=S_maxss(x1,x2);
x0=S_minss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e78c4;}
L17e7819:;
eax=M32(edi,0);
ecx=edi;
M8(ebp-0x1u,0)=0x1u;
eax=M32(eax,76);
{u32 t=eax;CP(0x17e7826)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7869;}
L17e782a:;
x2=v_d(M32(ebp-0xcu,0));
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e783d;}
L17e7837:;
{double a=v_f(x1),b=MF(edi,48);da=a;db=b;}
if((da>db)){goto L17e7864;}
L17e783d:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L17e784c;}
L17e7842:;
x0=v_d(M32(edi,48));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L17e7864;}
L17e784c:;
x0=x2;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x3990d14u,0);da=a;db=b;}
if((!(da>db))){goto L17e7864;}
L17e785f:;
x2=S_addss(x2,v_d(M32(edi,48)));
L17e7864:;
M32(edi,48)=x2[0];
L17e7869:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,72);
{u32 t=eax;CP(0x17e7872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=(V){0,0,0,0};
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e789d;}
L17e7879:;
x2=v_d(M32(ebp-0x8u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e7889;}
L17e7883:;
{double a=v_f(x1),b=MF(edi,52);da=a;db=b;}
if((da>db)){goto L17e7898;}
L17e7889:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L17e78a2;}
L17e788e:;
x0=v_d(M32(edi,52));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e78a2;}
L17e7898:;
M32(edi,52)=x2[0];
L17e789d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
goto L17e78c9;
L17e78a2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
x0=x2;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x3990d14u,0);da=a;db=b;}
if((!(da>db))){goto L17e78bd;}
L17e78b8:;
x2=S_addss(x2,v_d(M32(edi,52)));
L17e78bd:;
M32(edi,52)=x2[0];
goto L17e78c9;
L17e78c4:;
eax=(eax&0xffffff00u)|(u8)(0);
x1=(V){0,0,0,0};
L17e78c9:;
x2=v_d(M32(edi,48));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e78e9;}
L17e78d7:;
x0=v_d(M32(edi,52));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e79d1;}
L17e78e9:;
{u32 a=M32(edi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e790e;}
L17e78ef:;
ecx=(edi+64);
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
CP(0x17e7905)g_esp=esp;eax=f_17e8640(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17e790e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e79d1;}
L17e7916:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto L17e792a;}
L17e7923:;
x0=v_d(M32(ebp-0x14u,0));
goto L17e7937;
L17e792a:;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_xorps(x0,x4);
L17e7937:;
x3=v_d(M32(edi,52));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e7948;}
L17e7941:;
x1=v_d(M32(ebp-0x10u,0));
goto L17e7955;
L17e7948:;
x1=v_d(M32(ebp-0x18u,0));
x1=S_subss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_xorps(x1,x4);
L17e7955:;
x0=S_addss(x0,x0);
M32(edi,28)=0x0u;
x1=S_addss(x1,x1);
M32(edi,32)=0x0u;
ecx=edi;
x2=S_subss(x2,x0);
x3=S_subss(x3,x1);
x2=S_mulss(x2,v_d(M32(0x398fa74u,0)));
x3=S_mulss(x3,v_d(M32(0x398fa74u,0)));
M32(edi,20)=x2[0];
M32(edi,24)=x3[0];
eax=M32(edi,0);
{u32 t=M32(eax,56);CP(0x17e7994)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(edi+64);
CP(0x17e799c)g_esp=esp;eax=f_17e8640(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17e79a5:;
x1=(V){0,0,0,0};
L17e79a8:;
{double a=v_f(x1),b=MF(edi,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e79bc;}
L17e79b2:;
{double a=v_f(x1),b=MF(edi,52);da=a;db=b;}
L17e79b6:;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e79d1;}
L17e79bc:;
M32(edi,48)=0x0u;
ecx=edi;
M32(edi,52)=0x0u;
eax=M32(edi,0);
{u32 t=M32(eax,40);CP(0x17e79d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e79d1:;
ecx=(edi+64);
CP(0x17e79d9)g_esp=esp;eax=f_17e8640(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17e79f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e79f0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7a4f;}
L17e79fc:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7a0e;}
L17e7a03:;
CP(0x17e7a08)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7a4f;}
L17e7a0e:;
esi=M32(edi,12);
SG(esi);CP(0x17e7a16)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e7a4f;}
L17e7a31:;
eax=(edi-0xcu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7a4f;}
L17e7a38:;
eax=M32(eax,416);
x0=v_q(M64(eax,128));
x0=S_cvtpd2ps(x0,x0);
M32(ebx,44)=x0[0];
L17e7a4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_17e7a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L17e7a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7a7c;}
L17e7a78:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L17e7a7c:;
ecx=M32(eax,4);
edi=M32(esi,40);
eax=M32(eax,0);
M32(esi,36)=eax;
M32(esi,40)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7aaf;}
L17e7a8e:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e7aaf;}
L17e7a9a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e7aa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17e7aaf;}
L17e7aa8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e7aaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e7aaf:;
x0=v_d(M32(esi,104));
x1=(V){0,0,0,0};
x0=S_mulss(x0,x1);
M32(esi,104)=x0[0];
x0=v_d(M32(esi,108));
x0=S_mulss(x0,x1);
M32(esi,108)=x0[0];
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7aff;}
L17e7ad5:;
x1=v_d(M32(eax,136));
x0=v_d(M32(eax,140));
x1=S_addss(x1,v_d(M32(eax,112)));
x0=S_addss(x0,v_d(M32(eax,116)));
M16(esi,16)=0x1u;
M32(esi,88)=x1[0];
M32(esi,92)=x0[0];
L17e7aff:;
ecx=(esp+16);
CP(0x17e7b08)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
ecx=M32(esp,20);
M32(esi,124)=ecx;
ecx=esi;
M32(esi,120)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x17e7b1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,60);CP(0x17e7b28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
M32(esi,20)=ecx;
eax=M32(eax,4);
M32(esi,24)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

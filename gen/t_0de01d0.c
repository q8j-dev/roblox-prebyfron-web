#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f6e0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_828820(u32,u32);
u32 f_852360(u32,u32);
u32 f_89c630(u32,u32);
u32 f_923840(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_a477f0(u32,u32);
u32 f_c7c400(u32,u32);
u32 f_c9b5f0(u32,u32);
u32 f_cf2cd0(u32,u32);
u32 f_cf3150(u32,u32);
u32 f_db0e70(u32,u32);
u32 f_db1ab0(u32,u32);
u32 f_db2140(u32,u32);
u32 f_ddef00(u32,u32);
u32 f_ddf340(u32,u32);
u32 f_de0f50(u32,u32);
u32 f_de0fa0(u32,u32);
u32 f_de1200(u32,u32);
u32 f_de1280(u32,u32);
u32 f_de1660(u32,u32);
u32 f_de16c0(u32,u32);
u32 f_de1e30(u32,u32);
u32 f_de1f10(u32,u32);
u32 f_de2260(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de3570(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de3fc0(u32,u32);
u32 f_de4050(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de49a0(u32,u32);
u32 f_de4e10(u32,u32);
u32 f_de5820(u32,u32);
u32 f_de7c00(u32,u32);
u32 f_de7e00(u32,u32);
u32 f_de8b90(u32,u32);
u32 f_df00f0(u32,u32);
u32 f_df0800(u32,u32);
u32 f_df1160(u32,u32);
u32 f_df19a0(u32,u32);
u32 f_df1ee0(u32,u32);
u32 f_df2b80(u32,u32);
u32 f_df3360(u32,u32);
u32 f_df4020(u32,u32);
u32 f_df4400(u32,u32);
u32 f_df5970(u32,u32);
u32 f_df59e0(u32,u32);
u32 f_1c90eb0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5500(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1cd0b40(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1cdb1c0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d960(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26be72c(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_de01d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
Lde01d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x6b8u;
x0=v_d(M32(0x399a9d0u,0));
edx=ecx;
eax=M32(edx,20);
esp-=4;M32(esp,0)=esi;
esi=(edx+20);
M32(esp,8)=edx;
M32(esi,4)=eax;
x6=v_d(M32(edx,596));
x5=v_d(M32(edx,600));
x6=S_xorps(x6,x0);
x1=v_d(M32(edx,604));
x5=S_xorps(x5,x0);
x1=S_xorps(x1,x0);
x3=x6;
x0=v_d(M32(0x399a940u,0));
x4=x5;
x3=S_andps(x3,x0);
x4=S_andps(x4,x0);
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
x2=x1;
x2=S_andps(x2,x0);
x0=(V){0,0,0,0};
if((!(da>db))){goto Lde0249;}
Lde0238:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde025f;}
Lde023d:;
ecx=0;
eax=0x2u;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
goto Lde026c;
Lde0249:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde025f;}
Lde024e:;
eax=0;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax*2+3);
goto Lde026f;
Lde025f:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=0x4u;
eax=0x1u;
Lde026c:;
if((da>db)){eax=ecx;}
Lde026f:;
{u32 a=M32(edx,492),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0282;}
Lde0278:;
M32(esp,16)=0x1u;
goto Lde028d;
Lde0282:;
eax=M32(eax*4+0x29a4d88u,0);
M32(esp,16)=eax;
Lde028d:;
ecx=M32(edx,608);
eax=0;
M32(esp,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde044b;}
Lde02a1:;
edi=0;
M32(esp,24)=edi;
Lde02a7:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lde02eb;}
Lde02ac:;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde02eb;}
Lde02b2:;
edx=M32(edx,8);
ecx=(esp+32);
edx=edx+edi;
CP(0xde02c0)g_esp=esp;eax=f_db1ab0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esp,12);
edi=M32(edx,24);
{u32 a=edi,b=M32(edx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde02e4;}
Lde02cc:;
ecx=0x1a8u;
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 t=(edx+24),b=0x6a0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(edx+20);
goto Lde0426;
Lde02e4:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto Lde041b;
Lde02eb:;
eax=M32(edx,8);
ecx=(esp+48);
eax=eax+edi;
M32(esp,32)=0x0u;
M32(esp,28)=eax;
CP(0xde0305)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+864);
CP(0xde0311)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,28);
edi=(esp+48);
M32(esp,1680)=0x0u;
ecx=0xccu;
M32(esp,1684)=0x0u;
M32(esp,1688)=0x0u;
M32(esp,1696)=0xffffffffu;
esi=(edx+16);
M32(esp,1712)=0xffffffffu;
M32(esp,1716)=0xffffffffu;
M32(esp,32)=0x2u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=(edx+832);
ecx=0xccu;
edi=(esp+864);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(edx,1652));
M64(esp,1684)=v_lo64(x0);
eax=M32(edx,1660);
M32(esp,1692)=eax;
x0=v_d(M32(edx,1648));
M32(esp,1680)=x0[0];
eax=M32(edx,1680);
ecx=M32(edx,1684);
M32(esp,1712)=eax;
M32(esp,1716)=ecx;
eax=M32(edx,1664);
edx=M32(esp,12);
M32(esp,1696)=eax;
M32(esp,1700)=0x0u;
M32(esp,1704)=0x0u;
eax=M32(edx,24);
{u32 a=eax,b=M32(edx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde0412;}
Lde03f9:;
ecx=0x1a8u;
esi=(esp+32);
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 t=(edx+24),b=0x6a0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(edx+20);
goto Lde0426;
Lde0412:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esi=(edx+20);
Lde041b:;
ecx=esi;
CP(0xde0422)g_esp=esp;eax=f_ddef00(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esp,12);
Lde0426:;
eax=M32(esp,20);
edi=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx,608);
edi=edi+0x6a0u;
M32(esp,20)=eax;
M32(esp,24)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde02a7;}
Lde044b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_de0460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
Lde0460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=0x2508u;
esp=esp-0x2508u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x4d4873edu;
edx=M32(esi,24);
ecx=M32(esi,20);
edx=edx-ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi+20);
M32(esp,24)=esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,60)=edi;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(esi+8);
M32(esp,84)=eax;
eax=M32(esi,608);
M32(esp,80)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde04cb;}
Lde04ad:;
eax=M32(edx,0);
M32(edx,0)=ecx;
M32(edi,0)=eax;
ecx=M32(edx,4);
eax=M32(edi,4);
M32(edx,4)=eax;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(edx,8);
M32(edx,8)=eax;
M32(edi,8)=ecx;
Lde04cb:;
ecx=M32(edi,4);
eax=0x4d4873edu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi,608);
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde04f3;}
Lde04eb:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xde04f3)g_esp=esp;eax=f_db0e70(ecx,0);esp+=8;
Lde04f3:;
ecx=M32(esi,12);
eax=0x4d4873edu;
ecx=ecx-M32(esi,8);
edi=M32(esi,608);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde051d;}
Lde0514:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+8);
CP(0xde051d)g_esp=esp;eax=f_db0e70(ecx,0);esp+=8;
Lde051d:;
eax=M32(esi,56);
edi=(esi+56);
edx=M32(ebp,8);
ecx=0xccu;
M32(edi,4)=eax;
esi=M32(esi,612);
M32(esp,44)=edi;
edi=(esp+3584);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,24);
ecx=(edx+528);
{u32 a=M32(esi,608),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=MV(esi,540);
x0=v_q(M64(esi,556));
MV(esp,128)=x1;
M64(esp,144)=v_lo64(x0);
if((fa<=fb)){goto Lde05a1;}
Lde0574:;
x0=MV(esp,136);
eax=(esp+112);
MV(esp,160)=x1;
esp-=4;M32(esp,0)=eax;
eax=(esp+164);
x0=S_shufps(x0,x0,249);
esp-=4;M32(esp,0)=eax;
MV(esp,120)=x0;
CP(0xde059f)g_esp=esp;eax=f_df00f0(ecx,0);esp+=12;
goto Lde05b1;
Lde05a1:;
eax=(esp+4080);
esp-=4;M32(esp,0)=eax;
CP(0xde05ae)g_esp=esp;eax=f_df0800(ecx,0);esp+=8;
edx=M32(ebp,8);
Lde05b1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lde063a;}
Lde05b9:;
eax=M32(esi,20);
edi=0;
M32(esi,24)=eax;
M32(esp,48)=edi;
{u32 a=M32(esi,608),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lde0630;}
Lde05cd:;
eax=0;
M32(esp,44)=eax;
Lde05d3:;
edx=M32(esi,8);
ecx=(esp+7792);
edx=edx+eax;
CP(0xde05e4)g_esp=esp;eax=f_db1ab0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,24);
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde060c;}
Lde05ec:;
esi=eax;
ecx=0x1a8u;
eax=M32(esp,60);
edi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 t=(eax+4),b=0x6a0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,24);
edi=M32(esp,48);
goto Lde0616;
Lde060c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(esi+20);
CP(0xde0616)g_esp=esp;eax=f_ddef00(ecx,0);esp+=12;edx=RG(edx);
Lde0616:;
eax=M32(esp,44);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x6a0u;
M32(esp,48)=edi;
M32(esp,44)=eax;
{u32 a=edi,b=M32(esi,608);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde05d3;}
Lde0630:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lde063a:;
eax=M32(edx,0);
M32(edx,4)=eax;
{u32 a=M32(esi,608),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x4u;
if((fa<=fb)){goto Lde0660;}
Lde064a:;
ecx=M32(edx,856);
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xde065e)g_esp=esp;eax=f_cf3150(ecx,edx);esp+=16;edx=RG(edx);x7=g_x7;
goto Lde0688;
Lde0660:;
esi=M32(esi,624);
eax=(esp+2772);
ecx=0xccu;
edi=(esp+2772);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(edx,856);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xde0688)g_esp=esp;eax=f_cf2cd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lde0688:;
edi=M32(ebp,8);
M8(esp,52)=0x0u;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=M32(edi,4);
eax=edx;
ecx=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xde06a6)g_esp=esp;eax=f_ddf340(ecx,edx);esp+=4;
edx=M32(esp,32);
esp=esp+0x8u;
x0=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(edx,596));
x5=v_d(M32(edx,600));
x6=S_xorps(x6,x0);
x1=v_d(M32(edx,604));
x5=S_xorps(x5,x0);
x1=S_xorps(x1,x0);
x3=x6;
x0=v_d(M32(0x399a940u,0));
x4=x5;
x3=S_andps(x3,x0);
x4=S_andps(x4,x0);
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
x2=x1;
x2=S_andps(x2,x0);
x0=(V){0,0,0,0};
if((!(da>db))){goto Lde0709;}
Lde06f8:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde071f;}
Lde06fd:;
ecx=0;
eax=0x2u;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
goto Lde072c;
Lde0709:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde071f;}
Lde070e:;
eax=0;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(eax*2+3);
goto Lde072f;
Lde071f:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=0x4u;
eax=0x1u;
Lde072c:;
if((da>db)){eax=ecx;}
Lde072f:;
{u32 a=M32(edx,492),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0742;}
Lde0738:;
M32(esp,72)=0x1u;
goto Lde074d;
Lde0742:;
eax=M32(eax*4+0x29a4d88u,0);
M32(esp,72)=eax;
Lde074d:;
eax=M32(edx,528);
M8(esp,23)=0x0u;
{u32 a=M32(edx,524),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde07d0;}
Lde0760:;
M32(edx,524)=eax;
eax=M32(edx,36);
edi=M32(edx,32);
M8(esp,23)=0x1u;
M32(esp,52)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde07d0;}
Lde0779:;

Lde0780:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde07c3;}
Lde0787:;
M32(eax,0)=0xffffffffu;
esi=M32(edi,28);
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde07c3;}
Lde07a2:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lde07c3;}
Lde07ac:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xde07b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lde07c3;}
Lde07bc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xde07c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lde07c3:;
edi=edi+0x24u;
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0780;}
Lde07cc:;
edx=M32(esp,24);
Lde07d0:;
esi=M32(edx,608);
eax=0;
M32(esp,64)=eax;
M32(esp,48)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde0f1a;}
Lde07e8:;
ecx=0;
M32(esp,40)=eax;
eax=M32(esp,108);
edi=0;
M32(esp,28)=ecx;
M32(esp,68)=edi;
M32(esp,76)=eax;
Lde0800:;
eax=M32(edx,8);
eax=eax+ecx;
ecx=0xccu;
M32(esp,32)=eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde082b;}
Lde0813:;
esi=(esp+3584);
edi=(esp+2768);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(edx,624);
goto Lde0895;
Lde082b:;
esi=M32(edx,612);
edi=edi+0x330u;
esi=esi+edi;
{u32 a=M32(edx,608),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esp+2768);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
if((fa<=fb)){goto Lde0885;}
Lde084b:;
eax=M32(esp,72);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0885;}
Lde0855:;
edx=M32(esp,32);
ecx=(esp+256);
CP(0xde0865)g_esp=esp;eax=f_db1ab0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esp,28);
edi=(esp+4400);
ecx=0x1a8u;
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=(esp+4400);
goto Lde0ec2;
Lde0885:;
esi=M32(esp,68);
esi=esi+0x330u;
esi=esi+M32(edx,624);
Lde0895:;
eax=M32(edx,44);
edi=(esp+1952);
ecx=0xccu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
ecx=(edx+56);
M32(edx,48)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
edi=M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,52)=eax;
eax=M32(esi,4);
M32(esp,36)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde0ad4;}
Lde08cc:;
x0=MV(0x399a9d0u,0);
x2=MV(0x397eeb0u,0);
x1=x0;
x1=S_andnps(x1,MV(esp,2544));
MV(esp,192)=x1;
x1=x0;
x1=S_andnps(x1,MV(esp,2560));
MV(esp,176)=x1;
x1=x0;
x1=S_andnps(x1,MV(esp,2576));
MV(esp,208)=x1;
x1=x0;
x1=S_andnps(x1,MV(esp,2624));
MV(esp,224)=x1;
x1=x0;
x0=S_andnps(x0,MV(esp,2640));
x1=S_andnps(x1,MV(esp,2608));
MV(esp,240)=x1;
MV(esp,128)=x0;

Lde0950:;
esi=M32(edi,0);
M32(esp,56)=esi;
x0=MV(esi,24);
x1=MV(esi,32);
x6=x0;
x1=S_shufps(x1,x1,249);
x6=S_addps(x6,x1);
x1=S_subps(x1,x0);
x6=S_mulps(x6,x2);
x1=S_mulps(x1,x2);
x5=x6;
x7=x6;
x7=S_shufps(x7,x6,85);
x4=x7;
x5=S_shufps(x5,x6,0);
x4=S_mulps(x4,MV(esp,2560));
x0=x5;
x0=S_mulps(x0,MV(esp,2544));
x3=x1;
x2=x1;
x3=S_shufps(x3,x1,0);
x6=S_shufps(x6,x6,170);
x2=S_shufps(x2,x1,85);
x4=S_addps(x4,x0);
x1=S_shufps(x1,x1,170);
MV(esp,112)=x1;
x1=MV(esp,176);
x0=x6;
x0=S_mulps(x0,MV(esp,2576));
x7=S_mulps(x7,MV(esp,2624));
x1=S_mulps(x1,x2);
x4=S_addps(x4,x0);
x5=S_mulps(x5,MV(esp,2608));
x0=MV(esp,192);
x0=S_mulps(x0,x3);
x4=S_addps(x4,MV(esp,2592));
x6=S_mulps(x6,MV(esp,2640));
x7=S_addps(x7,x5);
x1=S_addps(x1,x0);
x0=MV(esp,208);
x0=S_mulps(x0,MV(esp,112));
x7=S_addps(x7,x6);
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x7=S_addps(x7,MV(esp,2656));
x4=S_addps(x4,x1);
x1=MV(esp,224);
x1=S_mulps(x1,x2);
x4=S_cmpps(x4,x0,1);
x0=MV(esp,240);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(esp,128);
x0=S_mulps(x0,MV(esp,112));
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x7=S_addps(x7,x1);
x7=S_cmpps(x7,x0,1);
x7=S_por(x7,x4);
eax=S_movmskps(x7);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lde0abc;}
Lde0a60:;
eax=M32(edx,60);
{u32 a=eax,b=M32(edx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde0a70;}
Lde0a68:;
M32(eax,0)=esi;
{u32 t=(edx+60),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lde0a83;
Lde0a70:;
edx=(esp+56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xde0a7b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,56);
edx=M32(esp,24);
Lde0a83:;
eax=M32(esi,8);
ecx=M32(eax,1804);
eax=M32(esi,52);
eax=eax+M32(0x3cec8c4u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lde0ab8;}
Lde0a9a:;
eax=M32(edx,48);
{u32 a=eax,b=M32(edx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde0aaa;}
Lde0aa2:;
M32(eax,0)=esi;
{u32 t=(edx+48),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lde0ab8;
Lde0aaa:;
ecx=(esp+56);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edx+44);
CP(0xde0ab8)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde0ab8:;
ecx=M32(esp,44);
Lde0abc:;
x2=MV(0x397eeb0u,0);
edi=edi+0x4u;
edx=M32(esp,24);
{u32 a=edi,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0950;}
Lde0ad4:;
eax=M32(edx,588);
edi=(edx+56);
ecx=M32(ecx,4);
ecx=ecx-M32(edi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(eax,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(esp,48)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(esp,80)=ecx;
CP(0xde0b02)g_esp=esp;eax=f_db2140(0,0);esp+=28;
esi=M32(esp,24);
ecx=M32(esi,588);
edi=M32(esi,32);
eax=M32(ecx,8);
edx=M32(eax,1804);
eax=M32(ecx,52);
eax=eax+M32(0x3cec8c4u,0);
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lde0b91;}
Lde0b26:;
eax=M32(esi,48);
ecx=(esi+44);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(0x3cec8e4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde0b91;}
Lde0b39:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0xde0b4f)g_esp=esp;eax=f_db2140(0,0);esp+=28;
ecx=M32(esp,40);
x0=v_q(M64(eax,0));
M64(edi+ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edi+ecx,8)=eax;
eax=M32(edi+ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde0b8d;}
Lde0b6b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde0b8d;}
Lde0b70:;
eax=M32(edi+ecx,12);
{u32 a=eax,b=M32(edi+ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0b8d;}
Lde0b79:;
eax=M32(edi+ecx,20);
{u32 a=eax,b=M32(edi+ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0b8d;}
Lde0b83:;
eax=M32(edi+ecx,16);
{u32 a=eax,b=M32(edi+ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lde0c0a;}
Lde0b8d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lde0c0c;
Lde0b91:;
ecx=M32(esp,40);
eax=M32(esp,76);
M32(esp,100)=0x0u;
M32(esp,104)=0x0u;
x0=v_q(M64(esp,100));
M64(edi+ecx,12)=v_lo64(x0);
M32(edi+ecx,20)=eax;
eax=M32(edi+ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde0c0a;}
Lde0bc1:;
M32(eax,0)=0xffffffffu;
edx=M32(edi+ecx,28);
M32(edi+ecx,24)=0x0u;
M32(esp,36)=edx;
M32(edi+ecx,28)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde0c0a;}
Lde0be3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lde0c0a;}
Lde0bed:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xde0bf3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,36);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lde0c06;}
Lde0c01:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xde0c06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lde0c06:;
ecx=M32(esp,40);
Lde0c0a:;
eax=(eax&0xffffff00u)|(u8)(0);
Lde0c0c:;
M8(edi+ecx,32)=(u8)eax;
eax=M32(esp,32);
eax=M32(eax,1664);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lde0c42;}
Lde0c1e:;
edi=M32(ebp,8);
ecx=(u16)eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(edi,852);
{u16 a=M16(ecx+edx,32),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0c42;}
Lde0c37:;
{u8 a=M8(ecx+edx,34),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde0c42;}
Lde0c3e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lde0c44;
Lde0c42:;
eax=(eax&0xffffff00u)|(u8)(0);
Lde0c44:;
ecx=M32(esp,80);
{u32 a=M32(esp,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0c83;}
Lde0c4e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde0c83;}
Lde0c52:;
edx=M32(esi,8);
ecx=M32(esp,28);
eax=M32(ecx+edx,1652);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0c87;}
Lde0c66:;
eax=M32(esp,96);
{u32 a=M32(ecx+edx,1660),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0c87;}
Lde0c73:;
eax=M32(ecx+edx,1656);
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lde0c89;
Lde0c83:;
ecx=M32(esp,28);
Lde0c87:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lde0c89:;
{u8 b=M8(esp,23),a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
edi=M32(esi,8);
M32(esp,32)=edi;
M32(esp,256)=0x0u;
ecx=M32(ecx+edi,1664);
M32(esp,36)=ecx;
ecx=(esp+272);
if(((i8)fr==0)){goto Lde0da1;}
Lde0cb7:;
x0=v_d(M32(esi,532));
M32(esp,32)=x0[0];
CP(0xde0cca)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+1088);
CP(0xde0cd6)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,96);
esi=(esp+2768);
x0=v_q(M64(esp,88));
edi=(esp+272);
edx=M32(esp,28);
ecx=0xccu;
M32(esp,256)=0x1u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0xccu;
esi=(esp+2768);
edi=(esp+1088);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(esp,1916)=eax;
esi=(esp+256);
eax=M32(esp,36);
edi=(esp+6096);
M32(esp,1920)=eax;
ecx=0x1a8u;
eax=M32(esp,52);
M32(esp,1924)=eax;
eax=M32(esp,56);
M32(esp,1928)=eax;
eax=M32(esp,60);
M64(esp,1908)=v_lo64(x0);
x0=v_d(M32(esp,32));
M32(esp,1936)=0xffffffffu;
M32(esp,1940)=0xffffffffu;
M32(esp,1904)=x0[0];
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(eax,0);
esi=(esp+6096);
eax=M32(esp,64);
edi=edi+edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=eax;
goto Lde0ece;
Lde0da1:;
CP(0xde0da6)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+1088);
CP(0xde0db2)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,28);
esi=(edi+16);
M32(esp,1904)=0x0u;
edi=(esp+272);
M32(esp,1908)=0x0u;
esi=esi+edx;
M32(esp,1912)=0x0u;
ecx=0xccu;
M32(esp,1920)=0xffffffffu;
M32(esp,1936)=0xffffffffu;
M32(esp,1940)=0xffffffffu;
M32(esp,256)=0x2u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,32);
edi=(esp+1088);
esi=esi+0x340u;
ecx=0xccu;
esi=esi+edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,32);
edi=(esp+7792);
x0=v_q(M64(edx+esi,1652));
M64(esp,1908)=v_lo64(x0);
eax=M32(edx+esi,1660);
M32(esp,1916)=eax;
x0=v_d(M32(edx+esi,1648));
M32(esp,1904)=x0[0];
eax=M32(edx+esi,1680);
ecx=M32(edx+esi,1684);
M32(esp,1940)=ecx;
ecx=0x1a8u;
M32(esp,1936)=eax;
eax=M32(edx+esi,1664);
esi=(esp+256);
M32(esp,1920)=eax;
M32(esp,1924)=0x0u;
M32(esp,1928)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=(esp+7792);
Lde0ec2:;
eax=M32(esp,60);
edi=M32(eax,0);
eax=M32(esp,64);
edi=edi+edx;
Lde0ece:;
{u32 t=(esp+68),b=0x330u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x6a0u;
{u32 t=(esp+40),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x1a8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,48);
M32(esp,28)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,24);
ecx=M32(esp,28);
M32(esp,48)=edi;
esi=M32(edx,608);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,68);
if((ca<cb)){goto Lde0800;}
Lde0f0f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde0f1a;}
Lde0f13:;
M8(edx,496)=0x1u;
Lde0f1a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_de0f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lde0f30:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d003d8u;
esp-=4;M32(esp,0)=0x37d8390u;
SG(edi);CP(0xde0f48)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_de0f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lde0f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde0f84;}
Lde0f5e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde0f76;}
Lde0f63:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0f8c;}
Lde0f68:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0xde0f70)g_esp=esp;eax=f_df1ee0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lde0f76:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xde0f7e)g_esp=esp;eax=f_df4400(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lde0f84:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xde0f8c)g_esp=esp;eax=f_df3360(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lde0f8c:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_de0fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lde0fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde109f;}
Lde0fb8:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde0fd8;}
Lde0fbd:;
esp-=4;M32(esp,0)=0x8u;
edx=0;
CP(0xde0fc6)g_esp=esp;eax=f_1c90eb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lde0fd8;}
Lde0fcd:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde0fd8:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde1014;}
Lde0fdd:;
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde0ff0;}
Lde0fe2:;
{u8 a=M8(esi,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde0ff0;}
Lde0fe7:;
{u32 a=M32(esi,6),b=0x4649464au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde100c;}
Lde0ff0:;
{u8 a=M8(0x3d003d8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde1014;}
Lde0ff9:;
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde1014;}
Lde0ffe:;
{u8 a=M8(esi,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1014;}
Lde1003:;
{u32 a=M32(esi,6),b=0x66697845u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1014;}
Lde100c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde1014:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde1031;}
Lde1019:;
{u16 a=M16(esi,0),b=0x4444u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1036;}
Lde1020:;
{u8 a=M8(esi,2),b=0x53u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1036;}
Lde1026:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde1031:;
{u32 a=edi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde1062;}
Lde1036:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde1041;}
Lde103d:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1067;}
Lde1041:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 a=(u8)eax,b=0x18u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde104c;}
Lde1048:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1067;}
Lde104c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde1057;}
Lde1053:;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1067;}
Lde1057:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde1062:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde109a;}
Lde1067:;
eax=M32(esi,0);
ecx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x58544babu;
M32(ebp-0x8u,0)=0xbb313120u;
M32(ebp-0x4u,0)=0xa1a0a0du;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde109a;}
Lde1085:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde109a;}
Lde108d:;
eax=M32(esi,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if((fa==fb)){goto Lde109f;}
Lde109a:;
eax=0x6u;
Lde109f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de10b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde10b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b58du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x8u;
edx=(u32)((i32)eax>>31);
ebx=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=0x37d83acu;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
CP(0xde1106)g_esp=esp;eax=f_df1160(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
CP(0xde111b)g_esp=esp;eax=f_de0fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xde112a)g_esp=esp;eax=f_de0f50(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7cu,0)=0x37d8750u;
if((fa==fb)){goto Lde1149;}
Lde113e:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde1146)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lde1149:;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde1165;}
Lde1158:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xde1165)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde1165:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_de1180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lde1180:;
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
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x37d83acu;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0xde11be)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=0x0u;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lde11e5;}
Lde11d5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xde11e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lde11e5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_de1200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lde1200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=0x37d83acu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0xde1231)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(esi,12)=edi;
edi=edi*ecx;
M32(esi,4)=0x0u;
M32(esi,16)=ecx;
M32(esi,8)=eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde126f;}
Lde1257:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xde125d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xde126c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lde126f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_de1280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lde1280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0xde129d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,12)=esi;
esi=esi*ecx;
M32(edi,4)=0x0u;
M32(edi,16)=ecx;
M32(edi,8)=eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde12e1;}
Lde12c3:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xde12c9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,4)=eax;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde12e1;}
Lde12d5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xde12de)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lde12e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_de12f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde12f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
SG(ebx);CP(0xde130e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0x4u;
M32(ebx,4)=0x0u;
ecx=M32(edi,12);
M32(ebx,12)=ecx;
eax=M32(edi,16);
M32(ebx,16)=eax;
esi=M32(edi,8);
M32(ebx,8)=esi;
esi=esi*eax;
esi=esi*ecx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xde1339)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,4)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xde1349)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_de1360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lde1360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b5adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=eax;
esi=ecx;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto Lde1395;}
Lde1390:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
Lde1395:;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lde13af;}
Lde139c:;
ebx=ebx+0x4u;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto Lde13ac;}
Lde13a7:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
Lde13ac:;
M32(ebp-0x14u,0)=ebx;
Lde13af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde14d3;}
Lde13b7:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde14d3;}
Lde13c1:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde14d3;}
Lde13cb:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde14d3;}
Lde13d5:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x38u);
SG(ebx);CP(0xde13e3)g_esp=esp;eax=f_de1200(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x4cu);
eax=M32(esi,8);
esp-=4;M32(esp,0)=eax;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde13fe;}
Lde13f6:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
goto Lde1404;
Lde13fe:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
Lde1404:;
SG(ebx);CP(0xde1409)g_esp=esp;eax=f_de1200(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xde1412)g_esp=esp;eax=f_de16c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x4cu);
SG(ebx);CP(0xde141a)g_esp=esp;eax=f_de1660(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,12);
ecx=0;
edi=M32(esi,16);
edx=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp,8)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde14a8;}
Lde142e:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x10u,0)=edi;
Lde1432:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde149b;}
Lde1438:;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x18u,0)=edx;

Lde1440:;
eax=M32(ebp-0x14u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde1462;}
Lde1448:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde145e;}
Lde144d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde1458;}
Lde1452:;
esi=ebx;
edi=ecx;
goto Lde1466;
Lde1458:;
esi=ecx;
edi=edx;
goto Lde1466;
Lde145e:;
esi=edx;
goto Lde1466;
Lde1462:;
esi=edi;
edi=ebx;
Lde1466:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xde1474)g_esp=esp;eax=f_de1e30(ecx,0);esp+=16;edx=RG(edx);
ecx=(ebp-0x38u);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0xde1480)g_esp=esp;eax=f_de1f10(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=M32(ebp-0x10u,0);
eax=M32(esi,12);
M32(ebp-0x18u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1440;}
Lde1498:;
edx=M32(ebp-0x20u,0);
Lde149b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp,8)=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1432;}
Lde14a8:;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,4);
M32(esi,12)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xde14d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lde14d3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de14f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde14f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,4);
esi=M32(ebx,16);
edi=M32(ebx,12);
M32(esp,24)=eax;
M32(ebx,4)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
SG(ebx);CP(0xde1527)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,12)=edi;
esp=esp+0x4u;
edi=edi*esi;
M32(ebx,16)=esi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x3u;
esi=(edi+edi*2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde1560;}
Lde1548:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xde154e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,4)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xde155d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lde1560:;
edi=M32(ebx,16);
eax=0;
edi=edi*M32(ebx,12);
M32(esp,16)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde164a;}
Lde1575:;
x0=v_d(M32(0x398f884u,0));
x3=v_d(M32(0x398fe6cu,0));
M32(esp,12)=eax;

Lde1590:;
ecx=M32(esp,20);
esi=M32(ebx,4);
esi=esi+M32(esp,12);
edx=M32(ecx+eax*4,0);
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi,1)=(u8)eax;
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
eax=(u8)edx;
M8(esi,0)=(u8)ecx;
x1=v_d(eax);
x2=S_mulss(x2,x0);
x1=S_cvtdq2ps(x1,x1);
x2=S_subss(x2,x3);
x1=S_mulss(x1,x0);
x0=x3;
x1=S_subss(x1,x3);
x2=S_mulss(x2,x2);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,x0);
x0=x3;
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde1604;}
Lde15fe:;
x0=S_sqrtsd(x0,x0);
goto Lde1609;
Lde1604:;
g_x0=x0;CP(0xde1609)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde1609:;
x0=S_cvtsd2ss(x0,x0);
{u32 t=(esp+12),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(0x3990c00u,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(0x398f884u,0));
M8(esi,2)=(u8)eax;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde1590;}
Lde164a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde1653)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de1660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde1660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x37d83acu;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0xde1697)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de16c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde16c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,16);
esi=M32(eax,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(eax,12);
M32(ebx,12)=eax;
eax=M32(ebx,4);
M32(ebx,16)=edx;
M32(ebx,8)=esi;
M32(ebx,4)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xde1710)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de1730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lde1730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
edx=M32(ebp,24);
{u32 a=M32(edi,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde179c;}
Lde1741:;
ecx=M32(ebp,28);
{u32 a=M32(edi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde179c;}
Lde1749:;
{u32 a=M32(ebx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde179c;}
Lde174e:;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde179c;}
Lde1753:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde179c;}
Lde175b:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde1795;}
Lde1762:;
ecx=M32(edi,8);
eax=ecx;
eax=eax*edx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
ecx=ecx*M32(edi,12);
eax=eax*esi;
ecx=ecx+M32(edi,4);
eax=eax*M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(ebx,4);
esp-=4;M32(esp,0)=eax;
CP(0xde1789)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1762;}
Lde1795:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde179c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de17b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lde17b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde17e4;}
Lde17be:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde17d6;}
Lde17c3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lde17ec;}
Lde17c8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xde17d0)g_esp=esp;eax=f_df19a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lde17d6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xde17de)g_esp=esp;eax=f_df4020(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lde17e4:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde17ec)g_esp=esp;eax=f_df2b80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lde17ec:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_de1800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lde1800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde1941;}
Lde1818:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde1941;}
Lde1823:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde1941;}
Lde182e:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde1941;}
Lde1838:;
eax=eax*ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xde1844)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lde185a;}
Lde1851:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde185a:;
eax=M32(esi,8);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde18fa;}
Lde1866:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lde18c4;}
Lde186b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lde192f;}
Lde1874:;
eax=M32(esi,16);
ebx=0;
eax=eax*M32(esi,12);
edi=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde192f;}
Lde1888:;
edx=(ecx+2);

Lde1890:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
edi=(edi+3);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x1u,0));
edx=(edx+4);
M16(esp,16)=(u16)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u8)eax;
M8(edx-0x6u,0)=(u8)eax;
eax=M8(esp,17);
M8(edx-0x5u,0)=(u8)eax;
M8(edx-0x4u,0)=(u8)ecx;
M8(edx-0x3u,0)=0xffu;
eax=M32(esi,16);
eax=eax*M32(esi,12);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1890;}
Lde18c2:;
goto Lde192f;
Lde18c4:;
eax=M32(esi,16);
edx=0;
eax=eax*M32(esi,12);
edi=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde192f;}
Lde18d4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lde18d5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx*2,0));
ecx=(ecx+4);
M8(ecx-0x3u,0)=(u8)eax;
M8(ecx-0x4u,0)=(u8)eax;
M8(ecx-0x5u,0)=(u8)eax;
eax=M8(edi+edx*2,1);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx-0x2u,0)=(u8)eax;
eax=M32(esi,16);
eax=eax*M32(esi,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde18d5;}
Lde18f8:;
goto Lde192f;
Lde18fa:;
eax=M32(esi,16);
edx=0;
eax=eax*M32(esi,12);
edi=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde192f;}
Lde190a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}

Lde1910:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
ecx=(ecx+4);
M8(ecx-0x3u,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx-0x4u,0)=(u8)eax;
M8(ecx-0x5u,0)=(u8)eax;
M8(ecx-0x2u,0)=0xffu;
eax=M32(esi,16);
eax=eax*M32(esi,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1910;}
Lde192f:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde1937)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0x4u;
M32(esi,4)=eax;
Lde1941:;
edi=M32(esp,0);esp+=4;
M32(esi,8)=0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de1960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lde1960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde1a83;}
Lde1976:;
switch(eax){case 0:goto Lde197d;case 1:goto Lde19cf;case 2:goto Lde1a83;case 3:goto Lde1a28;default:BADJMP(0xde1976,eax);}
Lde197d:;
ebx=M32(esi,4);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde1996)g_esp=esp;eax=f_de1280(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
edx=edx*M32(esi,16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto Lde19bf;}
Lde19a2:;
edi=(edx+edx*2);
Lde19a5:;
eax=M32(esi,4);
edi=(edi-0x3u);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ebx,0));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M8(eax+edi,5)=(u8)ecx;
M8(eax+edi,4)=(u8)ecx;
M8(eax+edi,3)=(u8)ecx;
if(!((i32)(fa-fb)<0)){goto Lde19a5;}
Lde19bf:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xde19c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde19cf:;
ebx=M32(esi,4);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde19e8)g_esp=esp;eax=f_de1280(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
edx=0;
eax=eax*M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde19bf;}
Lde19f5:;
edi=0;
Lde19f7:;
ecx=M32(esi,4);
edi=(edi+3);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx*2,0));
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx+edi-0x1u,0)=(u8)eax;
M8(ecx+edi-0x2u,0)=(u8)eax;
M8(ecx+edi-0x3u,0)=(u8)eax;
eax=M32(esi,12);
eax=eax*M32(esi,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde19f7;}
Lde1a18:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xde1a1e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde1a28:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
SG(ebx);CP(0xde1a44)g_esp=esp;eax=f_de1280(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,12);
edi=edi*M32(esi,16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto Lde1a78;}
Lde1a50:;
ebx=(edi+edi*2);
Lde1a53:;
eax=M32(ebp-0x4u,0);
ebx=(ebx-0x3u);
edx=M32(esi,4);
eax=M32(eax+edi*4,0);
ecx=eax;
M8(edx+ebx,3)=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M8(edx+ebx,4)=(u8)ecx;
M8(edx+ebx,5)=(u8)eax;
if(!((i32)(fa-fb)<0)){goto Lde1a53;}
Lde1a78:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xde1a80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lde1a83:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de1aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lde1aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xde1ac1)g_esp=esp;eax=f_de1200(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde1e1f;}
Lde1ace:;
x6=v_d(M32(0x398fe6cu,0));
Lde1ad6:;
edi=0;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lde1e07;}
Lde1ae3:;
x1=v_d(ebx);
x2=v_d(eax);
x5=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x5=S_cvtdq2ps(x5,x5);
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x40u,0)=x5[0];

Lde1b10:;
eax=M32(ebp-0x8u,0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
ecx=M32(eax,12);
esi=M32(eax,16);
x3=v_d(ecx);
ebx=(ecx-0x1u);
x3=S_cvtdq2ps(x3,x3);
ecx=M32(ebp-0x8u,0);
x4=v_d(esi);
x3=S_mulss(x3,x0);
x4=S_cvtdq2ps(x4,x4);
x3=S_divss(x3,x1);
x4=S_mulss(x4,x2);
edx=S_tt(v_f(x3));
x4=S_divss(x4,x5);
M32(ebp-0x14u,0)=edx;
eax=(edx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
{u32 a=esi;u32 r=a-1;esi=r;}
x0=v_d(edx);
edi=S_tt(v_f(x4));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=(edi+1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_subss(x3,x0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
if(((i32)fa<(i32)fb)){esi=eax;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
x4=S_subss(x4,x0);
CP(0xde1b81)g_esp=esp;eax=f_de1e30(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xde1b91)g_esp=esp;eax=f_de1e30(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xde1ba0)g_esp=esp;eax=f_de1e30(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xde1bad)g_esp=esp;eax=f_de1e30(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x18u,0);
x2=x6;
ecx=(u8)eax;
x2=S_subss(x2,x3);
x1=v_d(ecx);
ecx=M32(ebp-0x1cu,0);
edx=(u8)ecx;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
edx=S_tt(v_f(x1));
M32(ebp-0x14u,0)=edx;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
x1=v_d(edx);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x1=S_cvtdq2ps(x1,x1);
edx=(u8)edx;
x0=v_d(edx);
x1=S_mulss(x1,x2);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
edx=S_tt(v_f(x1));
M32(ebp-0x2cu,0)=edx;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(edx);
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
x1=S_cvtdq2ps(x1,x1);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
edx=S_tt(v_f(x1));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x30u,0)=edx;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=(u8)eax;
x1=v_d(ecx);
ecx=M32(ebp-0x24u,0);
x1=S_cvtdq2ps(x1,x1);
edx=(u8)ecx;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
edx=S_tt(v_f(x1));
M32(ebp-0x28u,0)=edx;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
x1=v_d(edx);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(edx);
edx=eax;
x0=S_cvtdq2ps(x0,x0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
ebx=S_tt(v_f(x1));
x1=v_d(edx);
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
x1=S_cvtdq2ps(x1,x1);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
edx=S_tt(v_f(x1));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
ecx=S_tt(v_f(x1));
eax=M32(ebp-0x14u,0);
x2=x6;
eax=(u8)eax;
x2=S_subss(x2,x4);
edi=M32(ebp-0x10u,0);
x1=v_d(eax);
eax=M32(ebp-0x28u,0);
eax=(u8)eax;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
eax=(u8)eax;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u8)ebx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
eax=(u8)eax;
x1=v_d(eax);
eax=(u8)edx;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
eax=(u8)eax;
x1=v_d(eax);
eax=(u8)ecx;
x1=S_cvtdq2ps(x1,x1);
ecx=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M8(ebp-0x1u,0)=(u8)eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xde1ddb)g_esp=esp;eax=f_de1f10(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x3cu,0));
x5=v_d(M32(ebp-0x40u,0));
x6=v_d(M32(0x398fe6cu,0));
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1b10;}
Lde1e01:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp,16);
Lde1e07:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde1ad6;}
Lde1e13:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lde1e1f:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_de1e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde1e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esi,0)=0x0u;
ecx=M32(edi,8);
eax=(ecx-0x1u);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde1ef6;}
Lde1e4f:;
switch(eax){case 0:goto Lde1e56;case 1:goto Lde1e80;case 2:goto Lde1eaf;case 3:goto Lde1ee4;default:BADJMP(0xde1e4f,eax);}
Lde1e56:;
edx=M32(edi,12);
eax=esi;
edx=edx*M32(ebp,16);
ecx=M32(ebp,12);
M16(ebp,17)=0x0u;
M8(ebp,19)=0x0u;
edx=edx+M32(edi,4);
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ecx,0));
M8(ebp,16)=(u8)ecx;
ecx=M32(ebp,16);
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde1e80:;
eax=M32(edi,12);
eax=eax*M32(ebp,16);
eax=eax+M32(ebp,12);
ecx=ecx*eax;
ecx=ecx+M32(edi,4);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp,16)=(u8)eax;
M8(ebp,17)=(u8)eax;
M8(ebp,18)=(u8)eax;
eax=M8(ecx,1);
M8(ebp,19)=(u8)eax;
eax=M32(ebp,16);
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde1eaf:;
eax=M32(edi,12);
eax=eax*M32(ebp,16);
M8(ebp,19)=0xffu;
eax=eax+M32(ebp,12);
ecx=(eax+eax*2);
ecx=ecx+M32(edi,4);
edi=M32(esp,0);esp+=4;
eax=M8(ecx,0);
M8(ebp,16)=(u8)eax;
eax=M8(ecx,1);
M8(ebp,17)=(u8)eax;
eax=M8(ecx,2);
M8(ebp,18)=(u8)eax;
eax=M32(ebp,16);
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde1ee4:;
ecx=M32(edi,12);
ecx=ecx*M32(ebp,16);
eax=M32(edi,4);
ecx=ecx+M32(ebp,12);
eax=M32(eax+ecx*4,0);
M32(esi,0)=eax;
Lde1ef6:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de1f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lde1f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
esi=esi*M32(ebp,12);
esi=esi+M32(ebp,8);
esi=esi*eax;
esi=esi+M32(ecx,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde1f75;}
Lde1f2c:;
eax=M32(ebp,16);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edx=ecx*0x24bu;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ecx=ecx*0x72u;
eax=(u8)eax;
edx=edx+ecx;
ecx=eax*0x12bu;
eax=0x10624dd3u;
ecx=ecx+0x1f4u;
ecx=ecx+edx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi,0)=(u8)edx;
eax=M32(ebp,16);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lde1f75:;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xde1f80)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_de1fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde1fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b5dbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x18u,0)=v_lo64(x0);
SG(ebx);CP(0xde1fcb)g_esp=esp;eax=f_de2260(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=x0;
x2=(V){0,0,0,0};
x1=S_addsd(x1,v_q(M64(ebp-0x18u,0)));
x1=S_subsd(x1,v_q(M64(0x398fc28u,0)));
M64(ebp-0x48u,0)=v_lo64(x1);
x1=S_subsd(x1,x0);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto Lde20d0;}
Lde1ff1:;
eax=M32(g_fs,44);
ebx=M32(eax,0);

Lde2000:;
{double a=v_g(x1),b=MD(0x398fe30u,0);da=a;db=b;}
if((!(da>db))){goto Lde2043;}
Lde200a:;
x1=S_mulsd(x1,v_q(M64(0x39902e0u,0)));
eax=(ebp-0x98u);
ecx=(ebp-0x38u);
x0=v_q(M64(0x398fcf0u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x38u,0)=v_lo64(x1);
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto Lde2063;}
Lde2041:;
goto Lde2050;
Lde2043:;
{double a=v_g(x1),b=MD(0x398fd90u,0);da=a;db=b;}
if((!(da>db))){goto Lde2063;}
Lde204d:;
x0=(V){0,0,0,0};
Lde2050:;
x0=S_mulsd(x0,v_q(M64(0x3990910u,0)));
eax=S_tt(v_g(x0));
esp-=4;M32(esp,0)=eax;
time_sleep(M32(esp,0));esp+=4;
Lde2063:;
eax=M32(0x42bdda0u,0);
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde20f7;}
Lde2074:;
ecx=M32(0x3ef72b4u,0);
esi=M32(0x3d1dc28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde20a4;}
Lde2084:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xde208b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde20a4;}
Lde208f:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xde209d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(ebp-0x30u,0));
goto Lde20ae;
Lde20a4:;
CP(0xde20a9)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x30u,0)=v_lo64(x0);
Lde20ae:;
x0=S_subsd(x0,v_q(M64(esi,0)));
x1=v_q(M64(ebp-0x48u,0));
x2=(V){0,0,0,0};
x0=S_addsd(x0,v_q(M64(0x3d1dc20u,0)));
x1=S_subsd(x1,x0);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>db)){goto Lde2000;}
Lde20d0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde20e1:;
ecx=(ebp-0x48u);
CP(0xde20e9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0xde20f7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lde20f7:;
esp-=4;M32(esp,0)=0x42bdda0u;
CP(0xde2101)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdda0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde2074;}
Lde2111:;
M32(ebp-0x4u,0)=0x0u;
x0=(V){0,0,0,0};
M64(0x3d1dc20u,0)=v_lo64(x0);
M32(0x3d1dc28u,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M8(0x3d1dc18u,0)=0x1u;
CP(0xde2141)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
eax=(ebp-0x6cu);
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edi;
SG(ebx);CP(0xde215a)g_esp=esp;eax=f_1cdb1c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xde21a8)g_esp=esp;eax=f_26be72c(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
M32(ebp-0x34u,0)=edx;
ecx=ecx-eax;
esp=esp+0x10u;
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
CP(0xde21c0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(0x3ef72b4u,0);
M64(0x3d1dc20u,0)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde21ed;}
Lde21d2:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xde21d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde21ed;}
Lde21dd:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xde21eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lde21f9;
Lde21ed:;
CP(0xde21f2)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x20u,0)=v_lo64(x0);
goto Lde21f9;
Lde21f9:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0xde2200)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde20e1;}
Lde220b:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=M32(0x3d1dc28u,0);
M32(0x3d1dc28u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde2234;}
Lde2225:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xde222f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde2234;
Lde2234:;
esp-=4;M32(esp,0)=0x2859f50u;
CP(0xde223e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdda0u;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xde224f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto Lde2074;
}
u32 f_de2260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lde2260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b5dbu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(0x42bdda0u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde22e8;}
Lde2292:;
ecx=M32(0x3ef72b4u,0);
esi=M32(0x3d1dc28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde22c2;}
Lde22a2:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xde22a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde22c2;}
Lde22ad:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xde22bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(ebp-0x28u,0));
goto Lde22cc;
Lde22c2:;
CP(0xde22c7)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x28u,0)=v_lo64(x0);
Lde22cc:;
x0=S_subsd(x0,v_q(M64(esi,0)));
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_addsd(x0,v_q(M64(0x3d1dc20u,0)));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
Lde22e8:;
esp-=4;M32(esp,0)=0x42bdda0u;
CP(0xde22f2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdda0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde2292;}
Lde22fe:;
M32(ebp-0x4u,0)=0x0u;
x0=(V){0,0,0,0};
M64(0x3d1dc20u,0)=v_lo64(x0);
M32(0x3d1dc28u,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M8(0x3d1dc18u,0)=0x1u;
CP(0xde232e)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
eax=(ebp-0x4cu);
edi=M32(ebp-0x24u,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xde234a)g_esp=esp;eax=f_1cdb1c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xde2389)g_esp=esp;eax=f_26be72c(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
M32(ebp-0x14u,0)=edx;
ecx=ecx-eax;
esp=esp+0xcu;
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
CP(0xde23a1)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(0x3ef72b4u,0);
M64(0x3d1dc20u,0)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde23ce;}
Lde23b3:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xde23ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde23ce;}
Lde23be:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xde23cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lde23da;
Lde23ce:;
CP(0xde23d3)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x18u,0)=v_lo64(x0);
goto Lde23da;
Lde23da:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0xde23e1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde2437;}
Lde23e8:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=M32(0x3d1dc28u,0);
M32(0x3d1dc28u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde2411;}
Lde2402:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xde240c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde2411;
Lde2411:;
esp-=4;M32(esp,0)=0x2859f50u;
CP(0xde241b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdda0u;
CP(0xde242f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde2292;
Lde2437:;
ecx=(ebp-0x28u);
CP(0xde243f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xde244d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xde244d);
}
u32 f_de2450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde2450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!parity((u8)fr)){goto Lde2480;}
Lde2463:;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x2);
x2=MV(ecx,0);
x3=S_shufps(x3,x3,0);
x2=S_mulps(x2,x3);
MV(eax,0)=x2;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lde2480:;
M32(eax,0)=0x7f800000u;
M32(eax,4)=0x7f800000u;
M32(eax,8)=0x7f800000u;
M32(eax,12)=0x7f800000u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de24a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;
Lde24a0:;
x0=S_mulss(x0,x0);
esp+=4;g_x0=x0;return eax;
}
u32 f_de24b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde24b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x4=v_d(M32(0x399a940u,0));
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990e68u,0));
x3=v_d(M32(0x398f77cu,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=0;
eax=eax-esi;
M32(ebp,8)=eax;
Lde24e1:;
edx=0;
ecx=esi;

Lde24f0:;
x2=v_d(M32(eax+ecx,0));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde252a;}
Lde2502:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde2521;}
Lde251c:;
x0=x3;
goto Lde2525;
Lde2521:;
x0=S_mulss(x0,x3);
Lde2525:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde2547;}
Lde252a:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde24f0;}
Lde2536:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde24e1;}
Lde253f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lde2547:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_de2550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde2550:;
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
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x3=MV(esi,0);
x0=x3;
x0=S_shufps(x0,x3,85);
x2=x0;
x2=S_mulss(x2,x0);
MV(ebp-0x30u,0)=x0;
x0=x3;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x0=x3;
x0=S_shufps(x0,x3,170);
x1=x0;
x1=S_mulss(x1,x0);
MV(ebp-0x40u,0)=x0;
x0=x3;
x2=S_addss(x2,x1);
x0=S_shufps(x0,x3,255);
x1=x0;
MV(ebp-0x50u,0)=x0;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0xde25c1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x6=S_divss(x6,x0);
x2=x6;
x0=x6;
x2=S_mulss(x2,v_d(M32(esi,0)));
x3=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x50u,0)));
x1=x2;
x3=S_mulss(x3,v_d(M32(ebp-0x40u,0)));
x1=S_addss(x1,x2);
x7=x0;
M32(ebp-0x10u,0)=x2[0];
x7=S_addss(x7,x0);
x4=x1;
M32(ebp-0xcu,0)=x1[0];
x2=x1;
x4=S_mulss(x4,x0);
x1=S_mulss(x1,x6);
x5=x7;
x2=S_mulss(x2,x3);
M32(ebp-0x14u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x4u,0)=x1[0];
x1=x3;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_addss(x1,x3);
x7=S_mulss(x7,x6);
x5=S_mulss(x5,x3);
x2=x1;
x1=S_mulss(x1,x6);
x6=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
M32(edi,0)=x0[0];
x0=x4;
x0=S_subss(x0,x1);
x1=S_addss(x1,x4);
x4=v_d(M32(0x398fe6cu,0));
M32(edi,4)=x0[0];
x0=x7;
x0=S_addss(x0,x6);
M32(edi,12)=x1[0];
M32(edi,8)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x4=S_subss(x4,x0);
x0=x4;
x0=S_subss(x0,x2);
M32(edi,16)=x0[0];
x0=x5;
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x5=S_addss(x5,v_d(M32(ebp-0x14u,0)));
x4=S_subss(x4,v_d(M32(ebp-0x4u,0)));
x6=S_subss(x6,x7);
M32(edi,20)=x0[0];
eax=edi;
M32(edi,28)=x5[0];
M32(edi,32)=x4[0];
M32(edi,24)=x6[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_de26e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lde26e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
ecx=M32(esi,16);
M32(edx,0)=eax;
eax=M32(esi,12);
M32(edx,4)=eax;
eax=M32(esi,24);
M32(edx,8)=eax;
eax=M32(esi,4);
M32(edx,12)=eax;
eax=edx;
M32(edx,16)=ecx;
ecx=M32(esi,28);
M32(edx,20)=ecx;
ecx=M32(esi,8);
M32(edx,24)=ecx;
ecx=M32(esi,20);
M32(edx,28)=ecx;
ecx=M32(esi,32);
M32(edx,32)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de2730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
Lde2730:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x5=v_d(M32(ecx,16));
x4=x2;
x5=S_mulss(x5,v_d(M32(ecx,32)));
edx=M32(ebx,8);
x0=v_d(M32(ecx,28));
x0=S_mulss(x0,v_d(M32(ecx,20)));
x5=S_subss(x5,x0);
M32(edx,0)=x5[0];
x1=v_d(M32(ecx,28));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=v_d(M32(ecx,32));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_subss(x1,x0);
M32(edx,4)=x1[0];
x1=v_d(M32(ecx,20));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=v_d(M32(ecx,16));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
M32(edx,8)=x1[0];
x0=v_d(M32(ecx,32));
x0=S_mulss(x0,v_d(M32(ecx,12)));
x3=v_d(M32(ecx,24));
x3=S_mulss(x3,v_d(M32(ecx,20)));
x3=S_subss(x3,x0);
M32(edx,12)=x3[0];
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(ecx,32)));
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
M32(edx,16)=x1[0];
x1=v_d(M32(ecx,12));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,20)));
x1=S_subss(x1,x0);
M32(edx,20)=x1[0];
x0=v_d(M32(ecx,16));
x0=S_mulss(x0,v_d(M32(ecx,24)));
x2=v_d(M32(ecx,28));
x2=S_mulss(x2,v_d(M32(ecx,12)));
x2=S_subss(x2,x0);
M32(edx,24)=x2[0];
x1=v_d(M32(ecx,24));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=v_d(M32(ecx,28));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(edx,28)=x1[0];
x0=v_d(M32(ecx,12));
x1=v_d(M32(ecx,16));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(edx,32)=x1[0];
x5=S_mulss(x5,v_d(M32(ecx,0)));
x3=S_mulss(x3,v_d(M32(ecx,4)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
x5=S_addss(x5,x3);
x5=S_addss(x5,x2);
x0=x5;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto Lde2884;}
Lde2871:;
x1=v_d(M32(0x398fe6cu,0));
ecx=edx;
x1=S_divss(x1,x5);
g_x1=x1;CP(0xde2884)g_esp=esp;eax=f_de3fc0(ecx,0);esp+=4;
Lde2884:;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de2890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde2890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,0));
x2=v_d(M32(esi,12));
x1=x0;
x3=v_d(M32(esi,24));
x1=S_mulss(x1,x0);
M32(esp,8)=x0[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(esp,12)=x2[0];
M32(esp,16)=x3[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde28eb;}
Lde28e5:;
x0=S_sqrtsd(x0,x0);
goto Lde28f0;
Lde28eb:;
g_x0=x0;CP(0xde28f0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde28f0:;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x5=v_d(M32(esp,8));
x1=S_divss(x1,x0);
x6=v_d(M32(esp,12));
x7=v_d(M32(esp,16));
x3=v_d(M32(esi,16));
x2=v_d(M32(esi,4));
x4=v_d(M32(esi,28));
x6=S_mulss(x6,x1);
x5=S_mulss(x5,x1);
x7=S_mulss(x7,x1);
x0=x6;
x0=S_mulss(x0,x3);
x1=x5;
x1=S_mulss(x1,x2);
M32(esp,8)=x5[0];
M32(esi,0)=x5[0];
x1=S_addss(x1,x0);
M32(esp,12)=x6[0];
x0=x7;
M32(esi,12)=x6[0];
x0=S_mulss(x0,x4);
M32(esp,16)=x7[0];
M32(esi,24)=x7[0];
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,x1);
x3=S_subss(x3,x0);
M32(esp,24)=x2[0];
x0=x7;
x0=S_mulss(x0,x1);
x1=x3;
M32(esp,28)=x3[0];
x4=S_subss(x4,x0);
x1=S_mulss(x1,x3);
x0=x2;
x0=S_mulss(x0,x2);
M32(esp,20)=x4[0];
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde29cc;}
Lde29c6:;
x0=S_sqrtsd(x0,x0);
goto Lde29d1;
Lde29cc:;
g_x0=x0;CP(0xde29d1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde29d1:;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x6=v_d(M32(esp,24));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,20));
x7=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
x5=v_d(M32(esi,20));
x3=v_d(M32(esi,8));
x4=v_d(M32(esi,32));
M32(esp,20)=x0[0];
M32(esi,28)=x0[0];
x6=S_mulss(x6,x1);
x7=S_mulss(x7,x1);
x1=v_d(M32(esp,8));
x2=x6;
x2=S_mulss(x2,x3);
x0=x7;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x5);
M32(esi,4)=x6[0];
M32(esi,16)=x7[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x6=S_mulss(x6,x2);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x2);
x1=S_addss(x1,x0);
x2=S_mulss(x2,v_d(M32(esp,20)));
x0=v_d(M32(esp,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x6);
x3=S_subss(x3,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x7);
M32(esp,28)=x3[0];
x5=S_subss(x5,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esp,24)=x5[0];
x1=x5;
x1=S_mulss(x1,x5);
x4=S_subss(x4,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
M32(esp,20)=x4[0];
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde2aed;}
Lde2ae7:;
x0=S_sqrtsd(x0,x0);
goto Lde2af2;
Lde2aed:;
g_x0=x0;CP(0xde2af2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2af2:;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esi,20)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esi,32)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de2b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde2b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x2=v_d(M32(0x398fe6cu,0));
esp=esp-0x10u;
x0=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(esi,0));
x1=S_addss(x1,v_d(M32(esi,16)));
x1=S_addss(x1,v_d(M32(esi,32)));
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde2b8a;}
Lde2b7c:;
eax=M32(ebp,12);
M32(eax,0)=0x40490fdbu;
goto Lde2ca2;
Lde2b8a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lde2bb7;}
Lde2b8f:;
eax=M32(ebp,12);
M32(eax,0)=0x0u;
Lde2b98:;
eax=M32(ebp,8);
M32(eax,0)=0x3f800000u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
Lde2baf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lde2bb7:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde2bbf)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x1),b=MF(0x398f7b0u,0);da=a;db=b;}
M32(eax,0)=x1[0];
if((!(da>db))){goto Lde2b98;}
Lde2bd6:;
x0=v_d(M32(0x39907e0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde2c9a;}
Lde2be7:;
x2=v_d(M32(esi,28));
x2=S_subss(x2,v_d(M32(esi,20)));
edi=M32(ebp,8);
M32(edi,0)=x2[0];
x1=v_d(M32(esi,8));
x1=S_subss(x1,v_d(M32(esi,24)));
M32(esp,12)=x2[0];
x0=x1;
M32(edi,4)=x1[0];
x3=v_d(M32(esi,12));
x3=S_subss(x3,v_d(M32(esi,4)));
x0=S_mulss(x0,x1);
M32(esp,16)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,20)=x3[0];
M32(edi,8)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde2c4a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto Lde2baf;}
Lde2c5a:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x1=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
M32(edi,0)=x1[0];
x1=v_d(M32(esp,16));
x1=S_mulss(x1,x0);
M32(edi,4)=x1[0];
x1=v_d(M32(esp,20));
x1=S_mulss(x1,x0);
M32(edi,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lde2c9a:;
x2=v_d(M32(0x398fe6cu,0));
Lde2ca2:;
x1=v_d(M32(esi,0));
x3=v_d(M32(esi,16));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(esi,32));
if((!(da>=db))){goto Lde2d78;}
Lde2cb9:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde2d1b;}
Lde2cbe:;
x1=S_subss(x1,x3);
x1=S_subss(x1,x0);
x1=S_addss(x1,x2);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde2cdc;}
Lde2cd6:;
x0=S_sqrtsd(x0,x0);
goto Lde2ce1;
Lde2cdc:;
g_x0=x0;CP(0xde2ce1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2ce1:;
x1=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp,8);
x0=S_mulss(x0,x1);
x1=S_divss(x1,x0);
M32(eax,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(eax,4)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,8)));
M32(eax,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lde2d1b:;
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_subss(x0,x3);
x0=S_addss(x0,x2);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde2d39;}
Lde2d33:;
x0=S_sqrtsd(x0,x0);
goto Lde2d3e;
Lde2d39:;
g_x0=x0;CP(0xde2d3e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2d3e:;
x1=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp,8);
x0=S_mulss(x0,x1);
x1=S_divss(x1,x0);
M32(eax,8)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
M32(eax,0)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,20)));
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lde2d78:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
edi=M32(ebp,8);
if((!(da>=db))){goto Lde2dda;}
Lde2d80:;
x3=S_subss(x3,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,x0);
x3=S_addss(x3,x2);
x0=S_cvtps2pd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde2d9e;}
Lde2d98:;
x0=S_sqrtsd(x0,x0);
goto Lde2da3;
Lde2d9e:;
g_x0=x0;CP(0xde2da3)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2da3:;
x1=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x1);
x1=S_divss(x1,x0);
M32(edi,4)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(edi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,20)));
M32(edi,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lde2dda:;
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_subss(x0,x3);
x0=S_addss(x0,x2);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde2df8;}
Lde2df2:;
x0=S_sqrtsd(x0,x0);
goto Lde2dfd;
Lde2df8:;
g_x0=x0;CP(0xde2dfd)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2dfd:;
x1=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x1);
x1=S_divss(x1,x0);
M32(edi,8)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
M32(edi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(esi,20)));
M32(edi,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
}
u32 f_de2e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde2e40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde2f3b;}
Lde2e70:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde2f00;}
Lde2e7d:;
x0=v_d(M32(esi,20));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,32));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde2e93)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
M32(eax,0)=x0[0];
x1=v_d(M32(esi,8));
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde2eb6;}
Lde2eac:;
x0=v_d(M32(0x3990184u,0));
goto Lde2ed1;
Lde2eb6:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde2ec9;}
Lde2ebf:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde2ed1;
Lde2ec9:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde2ed1)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2ed1:;
eax=M32(ebx,12);
M32(eax,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde2eed)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde2f00:;
x1=v_d(M32(esi,16));
x0=v_d(M32(esi,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde2f0f)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde2f3b:;
x1=v_d(M32(esi,16));
x0=v_d(M32(esi,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde2f4a)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de2f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde2f70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde3059;}
Lde2fa0:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde3025;}
Lde2fa9:;
x1=v_d(M32(esi,16));
x0=v_d(M32(esi,28));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde2fb8)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x1=v_d(M32(esi,4));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde2fe2;}
Lde2fd8:;
x0=v_d(M32(0x3990184u,0));
goto Lde2ffd;
Lde2fe2:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde2ff5;}
Lde2feb:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde2ffd;
Lde2ff5:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde2ffd)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde2ffd:;
eax=M32(ebx,12);
x1=v_d(M32(esi,0));
M32(eax,0)=x0[0];
x0=v_d(M32(esi,8));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3012)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3025:;
x1=v_d(M32(esi,32));
x0=v_d(M32(esi,24));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3034)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3059:;
x0=v_d(M32(esi,24));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,32));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde306f)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de30a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde30a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,20));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde3189;}
Lde30d0:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde3156;}
Lde30d9:;
x1=v_d(M32(esi,32));
x0=v_d(M32(esi,8));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde30e8)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
M32(eax,0)=x0[0];
x1=v_d(M32(esi,20));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde3112;}
Lde3108:;
x0=v_d(M32(0x3990184u,0));
goto Lde312d;
Lde3112:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde3125;}
Lde311b:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde312d;
Lde3125:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde312d)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde312d:;
eax=M32(ebx,12);
M32(eax,0)=x0[0];
x1=v_d(M32(esi,16));
x0=v_d(M32(esi,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3143)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3156:;
x1=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3164)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3189:;
x0=v_d(M32(esi,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde319e)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de31d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde31d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde32cb;}
Lde3200:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde3290;}
Lde320d:;
x0=v_d(M32(esi,24));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3222)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x1=v_d(M32(esi,12));
M32(eax,0)=x0[0];
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde3245;}
Lde323b:;
x0=v_d(M32(0x3990184u,0));
goto Lde3260;
Lde3245:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde3258;}
Lde324e:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde3260;
Lde3258:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde3260)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde3260:;
eax=M32(ebx,12);
x1=v_d(M32(esi,16));
M32(eax,0)=x0[0];
x0=v_d(M32(esi,20));
x0=S_xorps(x0,MV(0x399a9d0u,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde327d)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3290:;
x1=v_d(M32(esi,32));
x0=v_d(M32(esi,28));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde329f)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde32cb:;
x1=v_d(M32(esi,32));
x0=v_d(M32(esi,28));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde32da)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de3300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde3300:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,28));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde33fb;}
Lde3330:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde33c1;}
Lde333d:;
x0=v_d(M32(esi,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(esi,16));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3353)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x1=v_d(M32(esi,28));
M32(eax,0)=x0[0];
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde3376;}
Lde336c:;
x0=v_d(M32(0x3990184u,0));
goto Lde3391;
Lde3376:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde3389;}
Lde337f:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde3391;
Lde3389:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde3391)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde3391:;
eax=M32(ebx,12);
x1=v_d(M32(esi,32));
M32(eax,0)=x0[0];
x0=v_d(M32(esi,24));
x0=S_xorps(x0,MV(0x399a9d0u,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde33ae)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde33c1:;
x1=v_d(M32(esi,0));
x0=v_d(M32(esi,8));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde33cf)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde33fb:;
x1=v_d(M32(esi,0));
x0=v_d(M32(esi,8));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3409)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de3430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;double da=0,db=0;
Lde3430:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe68u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde3520;}
Lde3460:;
{double a=v_f(x1),b=MF(0x3990f48u,0);da=a;db=b;}
if((!(da>db))){goto Lde34e5;}
Lde3469:;
x1=v_d(M32(esi,0));
x0=v_d(M32(esi,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde3477)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x1=v_d(M32(esi,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde34a1;}
Lde3497:;
x0=v_d(M32(0x3990184u,0));
goto Lde34bc;
Lde34a1:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto Lde34b4;}
Lde34aa:;
x0=v_d(M32(0x3990f7cu,0));
goto Lde34bc;
Lde34b4:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde34bc)g_esp=esp;eax=f_923840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde34bc:;
eax=M32(ebx,12);
x1=v_d(M32(esi,32));
M32(eax,0)=x0[0];
x0=v_d(M32(esi,28));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde34d2)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde34e5:;
x1=v_d(M32(esi,8));
x0=v_d(M32(esi,4));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde34f4)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0x3fc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lde3520:;
x1=v_d(M32(esi,8));
x0=v_d(M32(esi,4));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xde353d)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=M32(ebx,12);
M32(eax,0)=0xbfc90fdbu;
eax=M32(ebx,16);
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_de3570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde3570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xacu;
x0=(V){0,0,0,0};
M32(esp,12)=x3[0];
x0=S_cvtss2sd(x0,x1);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=x2[0];
M64(esp,56)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde359d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=v_q(M64(esp,56));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde35b2)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(esp,128)=0x0u;
x0=MV(0x3993a10u,0);
MV(esp,104)=x0;
x0=x1;
M32(esp,120)=x2[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(esp,132)=x1[0];
M32(esp,136)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde360c)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3624)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,8));
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=0x0u;
M32(esp,32)=0x0u;
M32(esp,36)=0x3f800000u;
M32(esp,40)=0x0u;
M32(esp,20)=x1[0];
M32(esp,28)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
M32(esp,48)=0x0u;
M32(esp,52)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3683)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde369b)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,8));
eax=(esp+140);
x1=(V){0,0,0,0};
M32(esp,68)=x2[0];
x1=S_cvtsd2ss(x1,x0);
esp-=4;M32(esp,0)=eax;
edx=(esp+72);
M32(esp,80)=0x0u;
ecx=(esp+24);
M32(esp,88)=x2[0];
x0=x1;
M32(esp,84)=x1[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,76)=x0[0];
x0=MV(0x3999950u,0);
MV(esp,92)=x0;
CP(0xde36f3)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(esp+140);
ecx=(esp+104);
esp-=4;M32(esp,0)=esi;
CP(0xde3707)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_de3720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde3720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xacu;
x0=(V){0,0,0,0};
M32(esp,12)=x3[0];
x0=S_cvtss2sd(x0,x1);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=x2[0];
M64(esp,56)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde374d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=v_q(M64(esp,56));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3762)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(esp,128)=0x0u;
x0=MV(0x3993a10u,0);
MV(esp,104)=x0;
x0=x1;
M32(esp,120)=x2[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(esp,132)=x1[0];
M32(esp,136)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde37bc)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde37d4)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(esp,76)=0x0u;
M32(esp,68)=x2[0];
x0=x1;
M32(esp,80)=x1[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,72)=x0[0];
x0=MV(0x3999950u,0);
MV(esp,88)=x0;
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
M32(esp,84)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3825)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde383d)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,8));
eax=(esp+140);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=eax;
edx=(esp+24);
M32(esp,28)=0x0u;
ecx=(esp+72);
M32(esp,36)=0x0u;
M32(esp,40)=0x3f800000u;
M32(esp,24)=x1[0];
M32(esp,32)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,44)=0x0u;
M32(esp,48)=x0[0];
M32(esp,52)=0x0u;
M32(esp,56)=x1[0];
CP(0xde38a3)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(esp+140);
ecx=(esp+104);
esp-=4;M32(esp,0)=esi;
CP(0xde38b7)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de38d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde38d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa4u;
x0=x1;
M32(ebp-0xcu,0)=x3[0];
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=x2[0];
esi=ecx;
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3906)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3915)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
M32(ebp-0x2cu,0)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x3f800000u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3962)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3971)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(0x3993a10u,0);
x2=v_d(M32(ebp-0x4u,0));
MV(ebp-0x7cu,0)=x1;
M32(ebp-0x64u,0)=0x0u;
x1=x0;
M32(ebp-0x60u,0)=x0[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x6cu,0)=x2[0];
M32(ebp-0x68u,0)=x1[0];
M32(ebp-0x5cu,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde39b0)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde39bf)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
eax=(ebp-0xa0u);
x1=x0;
M32(ebp-0x4cu,0)=x0[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
edx=(ebp-0x58u);
x0=MV(0x3999950u,0);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x54u,0)=x1[0];
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x48u,0)=x2[0];
MV(ebp-0x44u,0)=x0;
CP(0xde3a06)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(ebp-0xa0u);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
CP(0xde3a18)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de3a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde3a30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa4u;
x0=x1;
M32(ebp-0xcu,0)=x3[0];
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=x2[0];
esi=ecx;
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3a66)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3a75)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
M32(ebp-0x2cu,0)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x3f800000u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3ac2)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3ad1)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x70u,0)=x0[0];
x0=MV(0x3999950u,0);
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x0u;
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x7cu,0)=x2[0];
M32(ebp-0x78u,0)=x1[0];
M32(ebp-0x6cu,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3b10)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3b1f)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(0x3993a10u,0);
eax=(ebp-0xa0u);
x2=v_d(M32(ebp-0x4u,0));
edx=(ebp-0x58u);
MV(ebp-0x58u,0)=x1;
esp-=4;M32(esp,0)=eax;
x1=x0;
M32(ebp-0x48u,0)=x2[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
ecx=(ebp-0x7cu);
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x38u,0)=x2[0];
CP(0xde3b66)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(ebp-0xa0u);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
CP(0xde3b78)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de3b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde3b90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa4u;
x0=x1;
M32(ebp-0xcu,0)=x3[0];
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=x2[0];
esi=ecx;
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3bc6)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3bd5)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x70u,0)=x0[0];
x0=MV(0x3999950u,0);
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x0u;
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x7cu,0)=x2[0];
M32(ebp-0x78u,0)=x1[0];
M32(ebp-0x6cu,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3c14)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3c23)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(0x3993a10u,0);
x2=v_d(M32(ebp-0x4u,0));
MV(ebp-0x58u,0)=x1;
M32(ebp-0x40u,0)=0x0u;
x1=x0;
M32(ebp-0x3cu,0)=x0[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x38u,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3c62)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3c71)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
eax=(ebp-0xa0u);
M32(ebp-0x2cu,0)=x0[0];
edx=(ebp-0x34u);
x0=S_xorps(x0,MV(0x399a9d0u,0));
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x3f800000u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=x1[0];
CP(0xde3cc6)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(ebp-0xa0u);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
CP(0xde3cd8)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de3cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde3cf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa4u;
x0=x1;
M32(ebp-0xcu,0)=x3[0];
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=x2[0];
esi=ecx;
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3d26)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3d35)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x4u,0));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x70u,0)=x0[0];
x0=MV(0x3999950u,0);
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x0u;
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x7cu,0)=x2[0];
M32(ebp-0x78u,0)=x1[0];
M32(ebp-0x6cu,0)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3d74)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3d83)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0x2cu,0)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x3f800000u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3dd0)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde3ddf)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=MV(0x3993a10u,0);
eax=(ebp-0xa0u);
x2=v_d(M32(ebp-0x4u,0));
edx=(ebp-0x58u);
MV(ebp-0x58u,0)=x1;
esp-=4;M32(esp,0)=eax;
x1=x0;
M32(ebp-0x48u,0)=x2[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
ecx=(ebp-0x34u);
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x38u,0)=x2[0];
CP(0xde3e26)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
edx=(ebp-0xa0u);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
CP(0xde3e38)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_de3e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lde3e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x4=MV(edx,12);
eax=M32(ebp,8);
x5=MV(edx,0);
x1=v_d(M32(ecx,4));
x6=x4;
x0=v_d(M32(ecx,0));
x6=v_setlo(x6,M64(edx,28));
x1=S_shufps(x1,x1,0);
x3=v_d(M32(ecx,12));
x1=S_mulps(x1,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x6=S_shufps(x6,x6,19);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x5);
x1=S_addps(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=v_d(M32(ecx,16));
x0=v_d(M32(ecx,20));
x2=v_d(M32(ecx,24));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x3);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
MV(eax,12)=x1;
x1=v_d(M32(ecx,28));
x0=v_d(M32(ecx,32));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x2);
x1=S_addps(x1,x0);
M64(eax,24)=v_lo64(x1);
x1=S_movhlps(x1,x1);
M32(eax,32)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;return eax;
}
u32 f_de3f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Lde3f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
x0=MV(ecx,16);
eax=M32(ebp,8);
x2=MV(edx,16);
x1=MV(edx,0);
x2=S_addps(x2,x0);
x0=MV(ecx,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
MV(eax,16)=x2;
x0=v_d(M32(edx,32));
x0=S_addss(x0,v_d(M32(ecx,32)));
M32(eax,32)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;return eax;
}
u32 f_de3f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Lde3f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
x0=MV(ecx,16);
x2=MV(eax,16);
x1=MV(eax,0);
x2=S_addps(x2,x0);
x0=MV(ecx,0);
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
MV(ecx,16)=x2;
x0=v_d(M32(eax,32));
eax=ecx;
x0=S_addss(x0,v_d(M32(ecx,32)));
M32(ecx,32)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de3f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};
Lde3f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=MV(ecx,0);
eax=M32(ebp,8);
x1=MV(ecx,16);
x3=x2;
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x3);
MV(eax,0)=x0;
MV(eax,16)=x1;
x2=S_mulss(x2,v_d(M32(ecx,32)));
M32(eax,32)=x2[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x3=x3;return eax;
}
u32 f_de3fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};
Lde3fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=MV(ecx,0);
eax=ecx;
x2=MV(ecx,16);
x3=x1;
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,x3);
x2=S_mulps(x2,x3);
MV(ecx,0)=x0;
MV(ecx,16)=x2;
x1=S_mulss(x1,v_d(M32(ecx,32)));
M32(ecx,32)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de4000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde4000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde401e;}
Lde4016:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lde401e:;
x0=MV(ecx,20);
x2=MV(edx,20);
x1=MV(edx,4);
x2=S_cmpps(x2,x0,0);
x0=MV(ecx,4);
x1=S_cmpps(x1,x0,0);
x2=S_andps(x2,x1);
eax=S_movmskps(x2);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de4050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lde4050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x2=MV(ecx,12);
x6=MV(ecx,0);
x4=MV(0x399a9d0u,0);
x1=x2;
x1=S_mulps(x1,x2);
x0=x6;
x0=S_mulps(x0,x6);
x7=x2;
x7=v_setlo(x7,M64(ecx,28));
x5=x4;
x7=S_shufps(x7,x7,19);
x1=S_addps(x1,x0);
x0=x7;
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,73);
x1=S_mulps(x1,x2);
x5=S_andnps(x5,x0);
x0=x6;
x5=S_cmpps(x5,MV(0x3997b20u,0),2);
x0=S_shufps(x0,x6,73);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=x7;
x0=S_shufps(x0,x7,73);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x4=S_andnps(x4,x1);
x4=S_cmpps(x4,MV(0x3997b20u,0),2);
x5=S_andps(x5,x4);
eax=S_movmskps(x5);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de40e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde40e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,0)=0x37d8444u;
x0=v_q(M64(eax,0));
M64(edi,4)=v_lo64(x0);
eax=M32(eax,8);
M32(edi,12)=eax;
x1=v_d(M32(esi,0));
x0=x1;
MV(ebp-0x10u,0)=x1;
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde4170)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=v_d(M32(esi,4));
x3=MV(ebp-0x10u,0);
x0=v_d(M32(esi,8));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_unpcklps(x3,x2);
M64(edi,16)=v_lo64(x3);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(edi,24)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_de41c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lde41c0:;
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
M32(esi,0)=0x37d8444u;
if(((i8)fr==0)){goto Lde41f7;}
Lde41e7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xde41f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lde41f7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_de4210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde4210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
x0=S_subss(x0,x1);
x1=v_q(M64(0x3990650u,0));
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x0),b=MD(0x3991040u,0);da=a;db=b;}
M64(esp,56)=v_lo64(x0);
if((!(da>=db))){goto Lde4247;}
Lde4239:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lde4247;}
Lde423f:;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
Lde4247:;
x0=S_addsd(x0,x1);
esp=esp-0x8u;
x0=S_divsd(x0,v_q(M64(0x39906b8u,0)));
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0xde4268)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(esp,64));
esp=esp+0x8u;
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
x0=S_mulsd(x0,v_q(M64(0x39906b8u,0)));
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_de4290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde4290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
x0=MV(0x29a4dd4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(0x29a4df4u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
MV(ebx,0)=x0;
edi=edx;
x0=MV(0x29a4de4u,0);
x2=v_d(M32(esi,8));
x2=S_mulss(x2,v_d(M32(edi,4)));
x3=v_d(M32(edi,0));
x1=v_d(M32(esi,0));
x1=S_mulss(x1,v_d(M32(edi,8)));
MV(ebx,16)=x0;
M32(ebx,32)=eax;
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(edi,8)));
x2=S_subss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,8)));
x3=S_mulss(x3,v_d(M32(esi,4)));
x1=S_subss(x1,x0);
M32(ebp-0xcu,0)=x2[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(edi,4)));
M32(ebp-0x10u,0)=x1[0];
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x14u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde4331)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f80cu,0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto Lde4432;}
Lde4343:;
x3=v_d(M32(esi,4));
x2=v_d(M32(esi,0));
x1=x3;
x0=v_d(M32(edi,0));
x1=S_mulss(x1,v_d(M32(edi,4)));
x4=v_d(M32(esi,8));
x0=S_mulss(x0,x2);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
x3=S_mulss(x3,x3);
x1=v_d(M32(edi,8));
x1=S_mulss(x1,x4);
x2=S_addss(x2,x3);
x4=S_mulss(x4,x4);
x0=S_addss(x0,x1);
x2=S_addss(x2,x4);
M32(ebp-0x4u,0)=x0[0];
x0=x2;
g_x0=x0;CP(0xde4393)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,4));
M32(ebp,8)=x0[0];
x0=v_d(M32(edi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde43bf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_divss(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde43d6)g_esp=esp;eax=f_c7c400(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp+8);
x1=S_divss(x1,v_d(M32(ebp-0x8u,0)));
edx=(ebp-0x20u);
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x18u,0)=x1[0];
CP(0xde441b)g_esp=esp;eax=f_de49a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
MV(ebx,16)=x0;
M32(ebx,32)=eax;
Lde4432:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de4440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde4440:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde4489)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,8));
esi=M32(ebx,8);
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde44e8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x3=v_d(M32(esi,8));
x7=v_d(M32(esi,4));
x2=v_d(M32(esi,0));
x3=S_mulss(x3,x1);
x7=S_mulss(x7,x1);
x4=x3;
x2=S_mulss(x2,x1);
x4=S_mulss(x4,v_d(M32(ebp-0x8u,0)));
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x5=x2;
x5=S_mulss(x5,v_d(M32(ebp-0x18u,0)));
x4=S_subss(x4,x0);
M32(ebp-0x4cu,0)=x3[0];
x0=x3;
M32(ebp-0x48u,0)=x2[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x3=x7;
x3=S_mulss(x3,v_d(M32(ebp-0xcu,0)));
x1=x4;
M32(ebp-0x14u,0)=x7[0];
x5=S_subss(x5,x0);
x1=S_mulss(x1,x4);
x0=x2;
M32(ebp-0x1cu,0)=x4[0];
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x10u,0)=x5[0];
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
M32(ebp-0x20u,0)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde458a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x8u,0));
x4=x0;
x7=v_d(M32(ebp-0x14u,0));
x1=v_d(M32(ebp-0x48u,0));
x3=v_d(M32(ebp-0xcu,0));
x7=S_mulss(x7,x2);
x1=S_mulss(x1,x3);
M32(ebp-0x4u,0)=x4[0];
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x0=v_d(M32(0x398f80cu,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x7=S_addss(x7,x1);
M32(ebp-0x14u,0)=x7[0];
if((!(da>db))){goto Lde48a4;}
Lde45d6:;
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
x5=(V){0,0,0,0};
M32(ebp-0x24u,0)=eax;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
MV(ebp-0x44u,0)=x0;
x0=MV(0x29a4de4u,0);
MV(ebp-0x34u,0)=x0;
if((!(da>db))){goto Lde47ae;}
Lde4600:;
x4=v_d(M32(0x399a9d0u,0));
x1=x3;
x0=v_d(M32(ebp-0x1cu,0));
x7=S_xorps(x7,x4);
x6=v_d(M32(0x399a940u,0));
x0=S_xorps(x0,x4);
M32(ebp-0x1cu,0)=x0[0];
x1=S_andps(x1,x6);
x0=v_d(M32(ebp-0x10u,0));
x0=S_xorps(x0,x4);
M32(ebp-0x14u,0)=x7[0];
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_xorps(x0,x4);
M32(ebp-0x20u,0)=x0[0];
x0=x2;
x0=S_andps(x0,x6);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4668;}
Lde4650:;
x0=v_d(M32(ebp-0x18u,0));
x0=S_andps(x0,x6);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4668;}
Lde465d:;
x2=S_xorps(x2,x4);
x1=x2;
x2=(V){0,0,0,0};
goto Lde4678;
Lde4668:;
x3=v_d(M32(ebp-0x18u,0));
x1=(V){0,0,0,0};
M32(ebp-0xcu,0)=x3[0];
x2=S_xorps(x2,x4);
Lde4678:;
x0=x1;
M32(ebp-0x4u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde46a4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x3=v_d(M32(ebp-0x4u,0));
x4=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto Lde46e6;}
Lde46bc:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0xcu,0)=x4[0];
Lde46e6:;
x0=x3;
x1=(V){0,0,0,0};
x0=S_addss(x0,x3);
x5=x4;
x3=x2;
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x1);
x1=x4;
x6=x0;
x1=S_addss(x1,x4);
x7=x0;
x6=S_mulss(x6,x4);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,x2);
x4=x1;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,v_d(M32(0x3934bb8u,0)));
M32(ebp-0x44u,0)=x0[0];
x0=x6;
x0=S_subss(x0,x3);
x6=S_addss(x6,x3);
M32(ebp-0x40u,0)=x0[0];
x0=x7;
x0=S_addss(x0,x5);
M32(ebp-0x38u,0)=x6[0];
x6=v_d(M32(0x398fe6cu,0));
x7=S_subss(x7,x5);
x1=S_subss(x1,x6);
M32(ebp-0x3cu,0)=x0[0];
x0=x4;
x0=S_subss(x0,x2);
M32(ebp-0x2cu,0)=x7[0];
x7=v_d(M32(ebp-0x14u,0));
x4=S_addss(x4,x2);
M32(ebp-0x34u,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
M32(ebp-0x30u,0)=x0[0];
x0=x1;
x0=S_addss(x0,x1);
M32(ebp-0x28u,0)=x4[0];
x0=S_mulss(x0,x1);
x0=S_subss(x0,x6);
M32(ebp-0x24u,0)=x0[0];
goto Lde47b6;
Lde47ae:;
x6=v_d(M32(0x398fe6cu,0));
Lde47b6:;
x3=v_d(M32(ebp-0x1cu,0));
x6=S_subss(x6,x7);
x5=v_d(M32(ebp-0x10u,0));
eax=(ebp-0x94u);
x4=v_d(M32(ebp-0x20u,0));
edx=(ebp-0x44u);
x2=x3;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
x6=S_mulss(x6,v_d(M32(0x398fae0u,0)));
x6=S_addss(x6,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x6);
x0=x2;
x1=x2;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x5);
x0=S_addss(x0,x7);
x2=S_mulss(x2,x4);
M32(ebp-0x70u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x4);
x1=S_addss(x1,x4);
M32(ebp-0x6cu,0)=x0[0];
x0=x2;
x0=S_addss(x0,x5);
M32(ebp-0x64u,0)=x1[0];
x1=x5;
x2=S_subss(x2,x5);
x1=S_mulss(x1,x6);
M32(ebp-0x68u,0)=x0[0];
x0=x1;
M32(ebp-0x58u,0)=x2[0];
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_addss(x0,x7);
M32(ebp-0x60u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x3);
x3=S_addss(x3,x1);
M32(ebp-0x5cu,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x6);
M32(ebp-0x54u,0)=x3[0];
x0=S_mulss(x0,x4);
x0=S_addss(x0,x7);
M32(ebp-0x50u,0)=x0[0];
CP(0xde487b)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(ebp-0x94u,0);
eax=M32(ebp-0x74u,0);
esp=esp+0x4u;
MV(edi,0)=x0;
x0=MV(ebp-0x84u,0);
MV(edi,16)=x0;
M32(edi,32)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde48a4:;
x6=v_d(M32(0x398fe6cu,0));
x0=x6;
x5=v_d(M32(ebp-0x1cu,0));
x0=S_divss(x0,x4);
x6=S_subss(x6,v_d(M32(ebp-0x14u,0)));
x3=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x20u,0));
x5=S_mulss(x5,x0);
x3=S_mulss(x3,x0);
x7=S_mulss(x7,x0);
x4=x5;
x4=S_mulss(x4,x6);
x1=x7;
M32(ebp-0x10u,0)=x3[0];
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x0=x4;
x2=x4;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x3);
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x44u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x4=S_mulss(x4,x7);
x1=S_addss(x1,x2);
M32(ebp-0x40u,0)=x0[0];
x0=x3;
x0=S_addss(x0,x4);
M32(ebp-0x38u,0)=x1[0];
x4=S_subss(x4,x3);
x1=v_d(M32(ebp-0x10u,0));
x1=S_mulss(x1,x6);
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x2cu,0)=x4[0];
x0=x1;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x34u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x5);
x5=S_addss(x5,x1);
M32(ebp-0x30u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x6);
M32(ebp-0x28u,0)=x5[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=MV(ebp-0x44u,0);
eax=M32(ebp-0x24u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x34u,0);
MV(edi,16)=x0;
M32(edi,32)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de49a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde49a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x0=MV(0x29a4dd4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
MV(ebx,0)=x0;
x0=MV(0x29a4de4u,0);
MV(ebx,16)=x0;
eax=M32(0x29a4df4u,0);
M32(ebx,32)=eax;
x1=v_d(M32(edi,4));
x0=v_d(M32(edi,0));
x2=v_d(M32(edi,8));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
M32(ebp-0xcu,0)=x0[0];
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x2);
g_x0=x0;CP(0xde4a00)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>db))){goto Lde4b13;}
Lde4a0d:;
esi=M32(ebp,8);
x0=v_d(M32(esi,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde4a19)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(edi,0)));
M32(ebp-0x4u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edi,4)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde4a49)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x4=v_d(M32(edi,8));
x5=x0;
x7=v_d(M32(ebp-0x8u,0));
x1=x5;
x6=v_d(M32(ebp-0x4u,0));
x3=x7;
x3=S_mulss(x3,v_d(M32(edi,4)));
x2=x5;
x2=S_mulss(x2,v_d(M32(edi,4)));
x5=S_mulss(x5,v_d(M32(edi,0)));
x1=S_mulss(x1,x4);
x6=S_mulss(x6,x4);
x3=S_mulss(x3,x4);
x4=v_d(M32(ebp-0xcu,0));
x4=S_subss(x4,v_d(M32(0x398fe6cu,0)));
x4=S_mulss(x4,x7);
x4=S_addss(x4,v_d(M32(0x398fe6cu,0)));
M32(ebx,0)=x4[0];
x4=v_d(M32(ebp-0x10u,0));
x0=x4;
x4=S_addss(x4,x1);
x0=S_subss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
M32(ebx,12)=x4[0];
M32(ebx,4)=x0[0];
x0=x6;
x0=S_addss(x0,x2);
x6=S_subss(x6,x2);
M32(ebx,8)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_subss(x0,x1);
M32(ebx,24)=x6[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,x1);
M32(ebx,16)=x0[0];
x0=x3;
x0=S_subss(x0,x5);
x3=S_addss(x3,x5);
M32(ebx,20)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,x1);
M32(ebx,28)=x3[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,x1);
M32(ebx,32)=x0[0];
Lde4b13:;
ecx=ebx;
CP(0xde4b1a)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lde4b23;}
Lde4b1e:;
CP(0xde4b23)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lde4b23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de4b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde4b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x4=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x1=v_d(M32(0x3990f4cu,0));
x3=v_d(M32(0x3990e88u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
esi=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
Lde4b81:;
ecx=0;
edx=edi;
Lde4b85:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde4bb5;}
Lde4b92:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde4bb5;}
Lde4b9b:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde4bbd;}
Lde4ba4:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde4bbd;}
Lde4bad:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde4bb5:;
{u32 t=(ebp+esi*4-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+ecx*4-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lde4bbd:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde4b85;}
Lde4bc6:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0xcu;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde4b81;}
Lde4bcf:;
{u32 a=M32(ebp-0xcu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4bd5:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4bdb:;
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4be1:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4be7:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4bed:;
{u32 a=M32(ebp-0x10u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde4bad;}
Lde4bf3:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de4c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde4c00:;
x4=v_d(M32(0x398fe6cu,0));
edx=ecx;
x3=x1;
x1=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x7=v_d(M32(edx,0));
edi=0x1u;
x5=v_d(M32(edx,12));
x0=x7;
x6=v_d(M32(edx,24));
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
esi=(edi+1);
ecx=(edi+2);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4c54;}
Lde4c42:;
esi=0;
x2=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
eax=ecx;
if((da>db)){eax=esi;}
esi=(edi+1);
goto Lde4c9a;
Lde4c54:;
x0=x5;
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4c76;}
Lde4c66:;
x2=(V){0,0,0,0};
eax=0x4u;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=edi;}
goto Lde4c9a;
Lde4c76:;
x0=x6;
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4d18;}
Lde4c8c:;
x2=(V){0,0,0,0};
eax=0x5u;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=esi;}
Lde4c9a:;
x7=v_d(M32(edx,4));
x6=v_d(M32(edx,16));
x0=x7;
x5=v_d(M32(edx,28));
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4ccc;}
Lde4cbb:;
edx=0;
eax=(eax+eax*2);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((da>db)){ecx=edx;}
eax=(ecx+eax*2);
esp+=4;return eax;
Lde4ccc:;
x0=x6;
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4cf2;}
Lde4cde:;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
ecx=0x4u;
eax=(eax+eax*2);
if((da>db)){ecx=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+eax*2);
esp+=4;return eax;
Lde4cf2:;
x0=x5;
x0=S_andps(x0,x1);
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde4d18;}
Lde4d04:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
ecx=0x5u;
eax=(eax+eax*2);
edi=M32(esp,0);esp+=4;
if((da>db)){ecx=esi;}
esi=M32(esp,0);esp+=4;
eax=(ecx+eax*2);
esp+=4;return eax;
Lde4d18:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de4d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde4d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
esp-=4;M32(esp,0)=esi;
CP(0xde4d41)g_esp=esp;eax=f_de7e00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x14u,0)=eax;
eax=(esi+esi*2);
eax=eax+eax;
M64(ebp-0x1cu,0)=v_lo64(x0);
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
CP(0xde4d5d)g_esp=esp;eax=f_de7e00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x5=v_d(M32(ebp-0x18u,0));
esp=esp+0x8u;
x4=v_d(M32(ebp-0x14u,0));
x1=x5;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x4;
x6=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x6);
x7=x2;
M32(ebp-0x8u,0)=eax;
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
edi=M32(esp,0);esp+=4;
x7=S_mulss(x7,x4);
esi=M32(esp,0);esp+=4;
x1=S_subss(x1,x0);
M32(ebx,12)=x5[0];
M32(ebx,24)=x4[0];
M32(ebx,4)=x2[0];
M32(ebx,16)=x6[0];
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x1cu,0));
x0=x1;
M32(ebx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=x1;
x3=S_mulss(x3,x6);
x7=S_subss(x7,x0);
x0=x2;
x0=S_mulss(x0,x5);
x3=S_subss(x3,x0);
M32(ebx,20)=x7[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebx,28)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(ebx,8)=x0[0];
M32(ebx,32)=x3[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de4e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde4e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
x2=v_d(M32(0x399a940u,0));
eax=edx;
esp-=4;M32(esp,0)=esi;
edx=edx|0xffffffffu;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edi|edx;
M32(ebp-0x14u,0)=ecx;
x1=(V){0,0,0,0};
esi=0;


Lde4e40:;
x3=v_d(M32(eax+esi*4,12));
ecx=(esi+esi*2);
x6=v_d(M32(eax+esi*4,24));
x4=(V){0,0,0,0};
x0=v_d(M32(eax+esi*4,0));
x5=x3;
x5=S_mulss(x5,x4);
x6=S_mulss(x6,x4);
x4=x0;
x4=S_addss(x4,x5);
M32(ebp-0x8u,0)=x5[0];
M32(ebp-0x10u,0)=x6[0];
x4=S_addss(x4,x6);
x6=x1;
x6=S_andps(x6,x2);
x7=x4;
M32(ebp+ecx*4-0x38u,0)=x4[0];
x7=S_andps(x7,x2);
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto Lde4e91;}
Lde4e8e:;
x1=x4;
Lde4e91:;
x0=S_mulss(x0,v_d(M32(0x3934bb8u,0)));
eax=esi;
if((!(da>db))){eax=edx;}
M32(ebp-0xcu,0)=eax;
x4=x1;
eax=0;
x4=S_andps(x4,x2);
x3=S_addss(x3,x0);
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
x3=S_addss(x3,v_d(M32(ebp-0x10u,0)));
if((!(da>db))){eax=edi;}
edi=eax;
x5=x3;
M32(ebp+ecx*4-0x34u,0)=x3[0];
x5=S_andps(x5,x2);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto Lde4ed3;}
Lde4ecb:;
edi=0x1u;
x1=x3;
Lde4ed3:;
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
edx=M32(ebp-0x4u,0);
x3=x1;
eax=esi;
x3=S_andps(x3,x2);
if((!(da>db))){eax=M32(ebp-0xcu,0);}
x0=S_addss(x0,v_d(M32(edx+esi*4,24)));
x4=x0;
M32(ebp+ecx*4-0x30u,0)=x0[0];
x4=S_andps(x4,x2);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Lde4f06;}
Lde4efe:;
edi=0x2u;
x1=x0;
Lde4f06:;
edx=esi;
if((!(da>db))){edx=eax;}
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde4e40;}
Lde4f18:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde50e9;}
Lde4f21:;
x0=v_d(M32(edi*4+0x29a4dd4u,0));
x7=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(edi*4+0x29a4de0u,0));
x4=v_d(M32(edi*4+0x29a4decu,0));
x5=v_d(M32(0x3990f4cu,0));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x10u,0)=x4[0];
if((!(da>db))){goto Lde4f76;}
Lde4f5b:;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x5);
x4=S_mulss(x4,x5);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x10u,0)=x4[0];
Lde4f76:;
esi=esi|0xffffffffu;
ecx=(ebp-0x34u);
M32(ebp-0x4u,0)=esi;
x3=(V){0,0,0,0};
eax=0;
Lde4f84:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde4ffb;}
Lde4f88:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde4fb3;}
Lde4f8c:;
x4=v_d(M32(ecx-0x4u,0));
x0=x3;
x1=x4;
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lde4fae;}
Lde4fa2:;
esi=eax;
M32(ebp-0x4u,0)=0x0u;
x3=x4;
Lde4fae:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde4fd9;}
Lde4fb3:;
x4=v_d(M32(ecx,0));
x0=x3;
x1=x4;
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lde4fd4;}
Lde4fc8:;
esi=eax;
M32(ebp-0x4u,0)=0x1u;
x3=x4;
Lde4fd4:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde4ffb;}
Lde4fd9:;
x4=v_d(M32(ecx,4));
x0=x3;
x1=x4;
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lde4ffb;}
Lde4fef:;
esi=eax;
M32(ebp-0x4u,0)=0x2u;
x3=x4;
Lde4ffb:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0xcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde4f84;}
Lde5004:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde50e9;}
Lde500d:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
ecx=M32(ebp-0x4u,0);
x0=v_d(M32(ecx*4+0x29a4dd4u,0));
x1=v_d(M32(ecx*4+0x29a4de0u,0));
x2=v_d(M32(ecx*4+0x29a4decu,0));
if((!(da>db))){goto Lde503c;}
Lde5030:;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x5);
Lde503c:;
eax=0x3u;
M32(ebp-0x4u,0)=eax;
eax=eax-ecx;
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edi;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
x3=v_d(M32(eax*4+0x29a4dd4u,0));
x4=v_d(M32(eax*4+0x29a4de0u,0));
x6=v_d(M32(eax*4+0x29a4decu,0));
eax=(eax+ecx*2);
eax=eax+ecx;
{double a=v_f(x7),b=MF(ebp+eax*4-0x38u,0);da=a;db=b;}
if((!(da>db))){goto Lde5084;}
Lde5078:;
x3=S_mulss(x3,x5);
x4=S_mulss(x4,x5);
x6=S_mulss(x6,x5);
Lde5084:;
x5=v_d(M32(ebp-0x8u,0));
M32(ebp+edx*4-0x38u,0)=x5[0];
x5=v_d(M32(ebp-0xcu,0));
M32(ebp+edx*4-0x2cu,0)=x5[0];
x5=v_d(M32(ebp-0x10u,0));
M32(ebp+edx*4-0x20u,0)=x5[0];
M32(ebp+esi*4-0x38u,0)=x0[0];
M32(ebp+esi*4-0x2cu,0)=x1[0];
M32(ebp+esi*4-0x20u,0)=x2[0];
M32(ebp+ecx*4-0x38u,0)=x3[0];
M32(ebp+ecx*4-0x2cu,0)=x4[0];
M32(ebp+ecx*4-0x20u,0)=x6[0];
ecx=M32(ebp-0x14u,0);
x0=MV(ebp-0x38u,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(ebp-0x28u,0);
MV(ecx,16)=x0;
M32(ecx,32)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde50e9:;
ecx=M32(ebp-0x14u,0);
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
edi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
esi=M32(esp,0);esp+=4;
x0=MV(0x29a4de4u,0);
MV(ecx,16)=x0;
M32(ecx,32)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de5120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
Lde5120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x0=v_d(M32(edx,0));
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=S_divss(x0,v_d(M32(esi,0)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_divss(x0,v_d(M32(esi,4)));
M32(ebp,8)=x0[0];
x0=v_d(M32(edx,8));
x0=S_divss(x0,v_d(M32(esi,8)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto Lde5168;}
Lde515e:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
goto Lde5170;
Lde5168:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
Lde5170:;
x0=S_cvtpd2ps(x0,x1);
g_x0=x0;CP(0xde5179)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5180)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp,8));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x8u,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde51a3;}
Lde5199:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde51ab;
Lde51a3:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde51ab:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde51b4)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde51bb)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde51de;}
Lde51d4:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde51e6;
Lde51de:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde51e6:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde51ef)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde51f6)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
eax=edi;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(edi,4)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(esi,8)));
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de5230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;double da=0,db=0;
Lde5230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x0=v_d(M32(edx,0));
x1=x2;
x0=S_divss(x0,x1);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=(V){0,0,0,0};
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_divss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,8));
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto Lde527a;}
Lde5270:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
goto Lde5282;
Lde527a:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
Lde5282:;
x0=S_cvtpd2ps(x0,x1);
g_x0=x0;CP(0xde528b)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5292)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x10u,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde52b5;}
Lde52ab:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde52bd;
Lde52b5:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde52bd:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde52c6)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde52cd)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x8u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x4u,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde52f0;}
Lde52e6:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde52f8;
Lde52f0:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde52f8:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde5301)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5308)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0xcu,0));
eax=esi;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de5340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;double da=0,db=0;
Lde5340:;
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
esi=edx;
x1=x2;
x2=(V){0,0,0,0};
M32(ebp-0xcu,0)=x1[0];
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(esi,36));
x0=S_divss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,40));
x0=S_divss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,44));
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto Lde53a1;}
Lde5397:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
goto Lde53a9;
Lde53a1:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
Lde53a9:;
x0=S_cvtpd2ps(x0,x1);
g_x0=x0;CP(0xde53b2)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde53b9)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x10u,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde53dc;}
Lde53d2:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde53e4;
Lde53dc:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde53e4:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde53ed)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde53f4)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde541a;}
Lde5410:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde5422;
Lde541a:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde5422:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde542b)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5432)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0xcu,0));
ecx=(ebp-0x54u);
x0=S_cvtsd2ss(x0,x0);
edx=esi;
x0=S_mulss(x0,x1);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
SG(edi);CP(0xde5469)g_esp=esp;eax=f_de4e10(ecx,edx);esp+=4;edx=RG(edx);
x1=v_d(M32(ebp-0x4u,0));
x0=MV(eax,0);
MV(edi,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
MV(edi,16)=x0;
M32(edi,32)=eax;
x0=MV(ebp-0x30u,0);
eax=M32(ebp-0x14u,0);
x0=S_unpcklps(x0,x1);
M64(edi,36)=v_lo64(x0);
M32(edi,44)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de54a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
Lde54a0:;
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
esi=M32(ebx,8);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=ecx;
x0=v_d(M32(edi,36));
x0=S_divss(x0,v_d(M32(esi,0)));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edi,40));
x0=S_divss(x0,v_d(M32(esi,4)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,44));
x0=S_divss(x0,v_d(M32(esi,8)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=S_cvtps2pd(x1,x0);
if((!(da>=db))){goto Lde54ff;}
Lde54f5:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
goto Lde5507;
Lde54ff:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
Lde5507:;
x0=S_cvtpd2ps(x0,x1);
g_x0=x0;CP(0xde5510)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5517)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0xcu,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde553a;}
Lde5530:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde5542;
Lde553a:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde5542:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde554b)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5552)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto Lde5578;}
Lde556e:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto Lde5580;
Lde5578:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
Lde5580:;
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xde5589)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xde5590)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
edx=edi;
ecx=(ebp-0x54u);
x0=S_mulss(x0,v_d(M32(esi,0)));
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(esi,8)));
M32(ebp-0x14u,0)=x0[0];
SG(edi);CP(0xde55c4)g_esp=esp;eax=f_de4e10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
x1=v_d(M32(ebp-0x4u,0));
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
esi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
MV(ecx,16)=x0;
M32(ecx,32)=eax;
x0=MV(ebp-0x30u,0);
eax=M32(ebp-0x14u,0);
x0=S_unpcklps(x0,x1);
M64(ecx,36)=v_lo64(x0);
M32(ecx,44)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de5600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde5600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x1=v_d(M32(edx,0));
x2=v_d(M32(edx,4));
x0=x1;
x3=v_d(M32(edx,8));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
esi=ecx;
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde5648)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
eax=esi;
{double a=v_f(x1),b=MF(0x398f728u,0);da=a;db=b;}
if((!(da>db))){goto Lde5690;}
Lde5656:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x1=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
M32(esi,0)=x1[0];
M32(esi,4)=x2[0];
M32(esi,8)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde5690:;
M32(esi,0)=0x3f800000u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de56b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lde56b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=x2[0];
eax=(ebp-0x3cu);
esi=0x3u;
Lde56c6:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lde56c6;}
Lde56e3:;
x1=v_d(M32(edx,12));
ebx=(ecx+24);
x2=v_d(M32(edx,0));
x0=v_d(M32(edx,24));
x2=S_unpcklps(x2,x1);
x1=v_d(M32(edx,16));
M64(ebp-0x44u,0)=v_lo64(x2);
x2=v_d(M32(edx,4));
M32(ebp-0x18u,0)=x0[0];
eax=M32(ebp-0x18u,0);
x0=v_d(M32(edx,28));
x2=S_unpcklps(x2,x1);
x1=v_d(M32(edx,20));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,32));
M64(ebp-0x38u,0)=v_lo64(x2);
x2=v_d(M32(edx,8));
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=x0[0];
eax=M32(ebp-0x18u,0);
x2=S_unpcklps(x2,x1);
M64(ebp-0x2cu,0)=v_lo64(x2);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=esi;

Lde5750:;
x5=v_d(M32(ebx-0x18u,0));
edi=(ebp-0x40u);
x6=v_d(M32(ebx-0xcu,0));
esi=0;
x7=v_d(M32(ebx,0));
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x10u,0)=x6[0];
M32(ebp-0x14u,0)=x7[0];
Lde5772:;
x1=v_d(M32(edi,4));
x4=v_d(M32(edi,0));
x3=x1;
x0=x4;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x5);
x3=S_subss(x3,x0);
x4=S_mulss(x4,x5);
x0=v_d(M32(edi-0x4u,0));
x2=x0;
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x7);
x4=S_subss(x4,x0);
x3=S_mulss(x3,x3);
x2=S_subss(x2,x1);
x4=S_mulss(x4,x4);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x2=S_addss(x2,x4);
x0=x2;
g_x0=x0;CP(0xde57c9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lde57ed;}
Lde57d3:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0xcu;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lde5809;}
Lde57dc:;
x5=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x14u,0));
goto Lde5772;
Lde57ed:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde5750;}
Lde5800:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde5809:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de5820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde5820:;
x4=v_d(M32(0x399a940u,0));
x3=x2;
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990e68u,0));
esp-=4;M32(esp,0)=esi;
esi=0;
edx=edx-ecx;
Lde5840:;
x2=v_d(M32(edx+ecx,0));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde587a;}
Lde5852:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5871;}
Lde586c:;
x0=x3;
goto Lde5875;
Lde5871:;
x0=S_mulss(x0,x3);
Lde5875:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde5887;}
Lde587a:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde5840;}
Lde5883:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde5887:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de5890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde5890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edx+0x24u;
x7=x3;
ecx=(esi+36);
g_x2=x2;CP(0xde58a9)g_esp=esp;eax=f_de5820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde592b;}
Lde58ad:;
eax=M32(ebp-0x4u,0);
edi=0;
x3=v_d(M32(0x399a940u,0));
eax=eax-esi;
x4=v_d(M32(0x398fe6cu,0));
x5=v_d(M32(0x3990e68u,0));
M32(ebp-0x4u,0)=eax;

Lde58d0:;
edx=0;
ecx=esi;
Lde58d4:;
x2=v_d(M32(eax+ecx,0));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde590e;}
Lde58e6:;
x1=x0;
x0=S_andps(x0,x3);
x0=S_addss(x0,x4);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=S_andps(x1,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5905;}
Lde5900:;
x0=x7;
goto Lde5909;
Lde5905:;
x0=S_mulss(x0,x7);
Lde5909:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde592b;}
Lde590e:;
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde58d4;}
Lde591a:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde58d0;}
Lde5923:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde592b:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de5940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
Lde5940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
x0=x1;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=x0[0];
esi=ecx;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde5956)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde5965)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(ebp-0x8u,0));
eax=(ebp-0x50u);
x4=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x2cu);
x4=S_subss(x4,x6);
x1=(V){0,0,0,0};
x7=x0;
edx=esi;
x3=x7;
x3=S_mulss(x3,x1);
esp-=4;M32(esp,0)=eax;
x5=x4;
x4=S_addss(x4,x6);
x5=S_mulss(x5,x1);
x1=x5;
M32(ebp-0x1cu,0)=x4[0];
x1=S_subss(x1,x3);
x2=x5;
x3=S_addss(x3,x5);
x0=S_addss(x0,x5);
x2=S_addss(x2,x6);
x5=S_subss(x5,x7);
M32(ebp-0x28u,0)=x1[0];
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x5[0];
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0xcu,0)=x2[0];
CP(0xde59e3)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(ebp-0x50u,0);
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
MV(esi,0)=x0;
x0=MV(ebp-0x40u,0);
MV(esi,16)=x0;
M32(esi,32)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de5a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};double da=0,db=0;
Lde5a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x3=MV(edx,0);
x0=v_d(M32(ecx,0));
x1=MV(edx,12);
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x2=x1;
x0=v_d(M32(ecx,4));
x2=v_setlo(x2,M64(edx,28));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x1=v_d(M32(0x399a940u,0));
x2=S_shufps(x2,x2,19);
x3=S_addps(x3,x0);
x0=v_d(M32(ecx,8));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x3=S_addps(x3,x2);
x0=x3;
x2=x3;
x0=S_andps(x0,x1);
x2=S_shufps(x2,x3,85);
x5=S_cvtps2pd(x5,x0);
x0=x2;
x4=x3;
x0=S_andps(x0,x1);
x4=S_shufps(x4,x3,170);
x6=S_cvtps2pd(x6,x0);
x0=x4;
{double a=v_g(x5),b=v_g(x6);da=a;db=b;}
x0=S_andps(x0,x1);
x0=S_cvtps2pd(x0,x0);
if((!(da>db))){goto Lde5a93;}
Lde5a78:;
{double a=v_g(x5),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lde5ab1;}
Lde5a7e:;
ecx=0;
eax=0x3u;
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde5a93:;
{double a=v_g(x6),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lde5ab1;}
Lde5a99:;
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=0x4u;
ecx=0x1u;
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde5ab1:;
{double a=v_f(x4),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=0x5u;
ecx=0x2u;
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de5ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
Lde5ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
x0=(V){0,0,0,0};
M32(esp,0)=x1[0];
x0=S_cvtss2sd(x0,x2);
esp-=4;M32(esp,0)=esi;
esi=ecx;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde5aed)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x1=x0;
M32(esp,20)=x0[0];
x1=S_mulss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
M32(esp,16)=x1[0];
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde5b22;}
Lde5b1c:;
x0=S_sqrtsd(x0,x0);
goto Lde5b27;
Lde5b22:;
g_x0=x0;CP(0xde5b27)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde5b27:;
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=v_d(M32(esp,4));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde5b3f)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,4));
x0=S_cvtsd2ss(x0,x0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,12)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde5b64)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(esp,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x2=S_mulss(x2,v_d(M32(esp,8)));
x0=S_mulss(x0,x0);
x1=x2;
M32(esp,8)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(esp,16)));
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde5b9e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
esp=esp-0xcu;
x1=x2;
M32(esp,56)=0x0u;
x1=S_divss(x1,x0);
eax=M32(esp,56);
ecx=esp;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
x0=S_addss(x0,v_d(M32(esi,36)));
M32(esp,36)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,32)));
x1=S_mulss(x1,v_d(M32(esp,20)));
x0=S_addss(x0,v_d(M32(esi,40)));
x1=S_addss(x1,v_d(M32(esi,44)));
M32(esp,40)=x0[0];
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x2);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,48)=x1[0];
CP(0xde5c10)g_esp=esp;eax=f_de8b90(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de5c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde5c20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
x4=v_d(M32(0x39911bcu,0));
x2=v_d(M32(0x3990e64u,0));
esp-=4;M32(esp,0)=esi;
esi=edx;
x3=x2;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=x2;
x0=v_d(M32(esi,4));
x7=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(edi,16)));
eax=M32(edi,8);
x7=S_mulss(x7,v_d(M32(edi,12)));
M32(ebp-0x8u,0)=eax;
x7=S_addss(x7,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edi,20)));
x7=S_addss(x7,x0);
x0=v_q(M64(edi,0));
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x10u,0)));
x3=S_minss(x3,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0xcu,0)));
x4=S_maxss(x4,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(esi,0)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x2=S_minss(x2,x4);
x1=S_mulss(x1,v_d(M32(esi,4)));
x2=S_mulss(x2,v_d(M32(esi,8)));
x3=S_addss(x3,x1);
x3=S_addss(x3,x2);
{double a=v_f(x3),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde5cf5;}
Lde5cce:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Lde5cfa;}
Lde5cd3:;
eax=M32(ebx,8);
M32(eax,0)=0x7f800000u;
M32(eax,4)=0x7f800000u;
M32(eax,8)=0x7f800000u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde5cf5:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lde5cd3;}
Lde5cfa:;
x1=v_d(M32(edi,16));
x0=v_d(M32(edi,12));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edi,20));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde5d22)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(edi,12));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(edi,16));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0xde5d65)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esi,0));
x6=v_d(M32(ebp-0x1cu,0));
x7=v_d(M32(ebp-0x18u,0));
x1=x6;
eax=M32(esi,8);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=x7;
x3=v_d(M32(ebp-0x10u,0));
x4=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x4);
M32(ebp-0x8u,0)=eax;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5dcc;}
Lde5db5:;
M32(ebp-0x10u,0)=0x7f800000u;
M32(ebp-0xcu,0)=0x7f800000u;
M32(ebp-0x8u,0)=0x7f800000u;
goto Lde5e42;
Lde5dcc:;
x0=v_d(M32(ebp-0x24u,0));
x5=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x4);
x5=S_mulss(x5,x3);
x5=S_addss(x5,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x5=S_addss(x5,x0);
x0=v_d(M32(esi,12));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
x5=S_addss(x5,x0);
x0=v_d(M32(ebp-0x14u,0));
x5=S_xorps(x5,MV(0x399a9d0u,0));
x5=S_divss(x5,x1);
x6=S_mulss(x6,x5);
x7=S_mulss(x7,x5);
x6=S_addss(x6,v_d(M32(ebp-0x28u,0)));
x0=S_mulss(x0,x5);
x7=S_addss(x7,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x10u,0)=x6[0];
M32(ebp-0xcu,0)=x7[0];
M32(ebp-0x8u,0)=x0[0];
Lde5e42:;
ecx=M32(ebx,8);
x0=v_q(M64(ebp-0x10u,0));
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de5e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde5e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x0=v_q(M64(edx,0));
x7=v_d(M32(ecx,16));
eax=M32(edx,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=v_d(M32(ecx,20));
x1=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x7=S_mulss(x7,x1);
x6=v_d(M32(0x3990e68u,0));
x7=S_addss(x7,x0);
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_addss(x7,x0);
{double a=v_f(x7),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5ece;}
Lde5eb4:;
M32(ebp-0xcu,0)=0x7f800000u;
M32(ebp-0x8u,0)=0x7f800000u;
M32(ebp-0x4u,0)=0x7f800000u;
goto Lde5f4f;
Lde5ece:;
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=v_d(M32(ecx,4));
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(edx,12));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
x3=S_addss(x3,x0);
x0=v_d(M32(ecx,16));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x3=S_divss(x3,x7);
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ebp-0x4u,0)=x0[0];
Lde5f4f:;
ecx=M32(ebp,8);
x0=v_q(M64(ebp-0xcu,0));
eax=M32(ebp-0x4u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5f90;}
Lde5f6e:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5f90;}
Lde5f7c:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde5f90;}
Lde5f8a:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde5f90:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde5fa0:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,0);
eax=M32(0x42bde38u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde6020;}
Lde5fb9:;
eax=M32(0x42bde40u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde6060;}
Lde5fca:;
eax=M32(0x42bde3cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde60a4;}
Lde5fdb:;
eax=M32(0x42bddc8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde60f6;}
Lde5fec:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde6018;}
Lde5ff1:;
switch(edi){case 0:goto Lde6018;case 1:goto Lde5ff8;case 2:goto Lde6000;case 3:goto Lde6018;case 4:goto Lde6008;case 5:goto Lde6010;default:BADJMP(0xde5ff1,edi);}
Lde5ff8:;
eax=0x42bde14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6000:;
eax=0x42bddccu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6008:;
eax=0x42bddf0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6010:;
eax=0x42bdda4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6018:;
edi=M32(esp,0);esp+=4;
eax=0x29a4dd4u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6020:;
esp-=4;M32(esp,0)=0x42bde38u;
CP(0xde602a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bde38u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde5fb9;}
Lde6036:;
x3=v_d(M32(0x3990184u,0));
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=0x42bde14u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde604e)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x42bde38u;
CP(0xde6058)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde5fb9;
Lde6060:;
esp-=4;M32(esp,0)=0x42bde40u;
CP(0xde606a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bde40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde5fca;}
Lde607a:;
x2=v_d(M32(0x3990184u,0));
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=0x42bddccu;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde6092)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x42bde40u;
CP(0xde609c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde5fca;
Lde60a4:;
esp-=4;M32(esp,0)=0x42bde3cu;
CP(0xde60ae)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bde3cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde5fdb;}
Lde60be:;
x0=MV(0x42bde14u,0);
eax=M32(0x42bde34u,0);
esp-=4;M32(esp,0)=0x42bde3cu;
MV(0x42bddf0u,0)=x0;
M32(0x42bde10u,0)=eax;
x0=MV(0x42bde24u,0);
MV(0x42bde00u,0)=x0;
CP(0xde60ee)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde5fdb;
Lde60f6:;
esp-=4;M32(esp,0)=0x42bddc8u;
CP(0xde6100)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bddc8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde5fec;}
Lde6110:;
x0=MV(0x42bddccu,0);
eax=M32(0x42bddecu,0);
esp-=4;M32(esp,0)=0x42bddc8u;
MV(0x42bdda4u,0)=x0;
M32(0x42bddc4u,0)=eax;
x0=MV(0x42bdddcu,0);
MV(0x42bddb4u,0)=x0;
CP(0xde6140)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde5fec;
}
u32 f_de6160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde6160:;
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
x0=v_d(M32(ebx,20));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x1=v_d(M32(edx,4));
x2=v_d(M32(edx,0));
x3=v_d(M32(edx,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,20)=x0[0];
x1=S_subss(x1,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x3=S_subss(x3,v_d(M32(edi,8)));
x0=x1;
M32(ebp-0x14u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde61dc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
eax=M32(ebx,12);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
esi=M32(ebx,8);
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(esi,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x3=v_d(M32(eax,8));
x3=S_subss(x3,v_d(M32(esi,8)));
M32(ebp-0x4u,0)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(esi,4)));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x18u,0)=x3[0];
x0=x1;
M32(ebp-0x14u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde6267)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x5=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x7=v_d(M32(ebp-0x18u,0));
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x20u,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,x0);
x0=x1;
M32(ebp-0x18u,0)=x1[0];
x0=S_andps(x0,MV(0x399a940u,0));
x1=S_cvtps2pd(x1,x0);
x0=v_d(M32(ebx,20));
x1=S_subsd(x1,v_q(M64(0x3990480u,0)));
x0=S_cvtps2pd(x0,x0);
x1=S_andps(x1,MV(0x399a950u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Lde64bb;}
Lde62e6:;
x2=v_d(M32(edi,0));
x2=S_subss(x2,v_d(M32(esi,0)));
x4=v_d(M32(edi,4));
x4=S_subss(x4,v_d(M32(esi,4)));
x1=v_d(M32(edi,8));
x1=S_subss(x1,v_d(M32(esi,8)));
x0=x2;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x4=S_mulss(x4,x6);
x3=S_addss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x2);
x1=S_mulss(x1,x7);
x2=v_d(M32(ebp-0x18u,0));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
x4=S_addss(x4,x1);
x1=x2;
x2=v_d(M32(0x398fe6cu,0));
x2=S_subss(x2,x0);
x1=S_mulss(x1,x3);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(ebp-0x18u,0));
x2=S_mulss(x2,x4);
x4=S_subss(x4,x1);
x1=v_d(M32(ebp-0x4u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
x4=S_divss(x4,v_d(M32(ebp-0x14u,0)));
x2=S_divss(x2,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,x4);
x2=S_subss(x2,x3);
x6=S_mulss(x6,x4);
x3=v_d(M32(ebp-0xcu,0));
M32(ebp-0x10u,0)=x5[0];
x5=v_d(M32(ebx,20));
x5=S_xorps(x5,MV(0x399a9d0u,0));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x2);
x7=S_mulss(x7,x4);
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x14u,0)=x6[0];
M32(ebp-0x18u,0)=x7[0];
if((da>db)){goto Lde64bb;}
Lde63db:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto Lde64bb;}
Lde63e4:;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde6400)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_addss(x1,v_d(M32(ebx,20)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lde64bb;}
Lde6413:;
x1=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde643b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x20u,0));
x1=S_addss(x1,v_d(M32(ebx,20)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lde64bb;}
Lde644a:;
x1=v_d(M32(edi,0));
x0=v_d(M32(esi,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x4u,0)));
x2=v_d(M32(esi,4));
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
x3=v_d(M32(esi,8));
x3=S_addss(x3,v_d(M32(ebp-0x18u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,x1);
x0=S_subss(x0,x2);
x2=v_d(M32(edi,8));
x2=S_addss(x2,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x0);
x2=S_subss(x2,x3);
x0=S_addss(x0,x1);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0xde64a9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde64bb:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de64d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde64d0:;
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
esp-=4;M32(esp,0)=esi;
esi=edx;
x2=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esi,0));
edi=ecx;
x0=S_mulss(x0,x5);
x1=x0;
M32(ebp-0x10u,0)=x0[0];
x1=S_addss(x1,v_d(M32(esi,4)));
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
M32(ebp-0xcu,0)=x4[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x3=S_subss(x3,x0);
M32(ebp-0x4u,0)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde6579)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x1=x2;
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>db))){goto Lde65bb;}
Lde658f:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x4=v_d(M32(ebp-0x4u,0));
x5=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
goto Lde665d;
Lde65bb:;
x1=v_d(M32(esi,4));
x5=(V){0,0,0,0};
x0=v_d(M32(esi,0));
x4=(V){0,0,0,0};
x1=S_mulss(x1,x5);
x2=(V){0,0,0,0};
x3=v_d(M32(0x398fe6cu,0));
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,v_d(M32(esi,8)));
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
M32(ebp-0xcu,0)=x4[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x3=S_subss(x3,x0);
M32(ebp-0x4u,0)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde6636)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x4=v_d(M32(ebp-0x4u,0));
x5=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,x1);
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x1);
Lde665d:;
x7=v_d(M32(esi,4));
eax=edi;
x3=v_d(M32(esi,8));
x0=x7;
x2=v_d(M32(esi,0));
x1=x7;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x4);
x2=S_mulss(x2,x5);
x3=S_subss(x3,x0);
x1=S_mulss(x1,x6);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x6);
M32(edi,0)=x3[0];
x3=v_d(M32(esi,8));
x2=S_subss(x2,x0);
M32(edi,4)=x6[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x4);
M32(edi,16)=x4[0];
M32(edi,12)=x2[0];
x1=S_subss(x1,x0);
M32(edi,28)=x5[0];
x0=v_d(M32(esi,0));
M32(edi,8)=x0[0];
M32(edi,20)=x7[0];
M32(edi,32)=x3[0];
M32(edi,24)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de66e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
Lde66e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b60eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edx=0x10u;
M32(ebp-0x10u,0)=0x0u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xde6731)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde690a;}
Lde673f:;
ecx=M32(edi,4);
ebx=0;
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde678b;}
Lde6753:;
edx=eax;
Lde6755:;
eax=M32(edi,0);
ecx=(ebx*8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(edx+16);
x0=v_d(M32(eax+ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(edx-0x10u,0)=v_lo64(x0);
eax=M32(edi,0);
x0=v_d(M32(eax+ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(edx-0x8u,0)=v_lo64(x0);
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde6755;}
Lde678b:;
edi=M32(ebp,8);
eax=(ebp-0x24u);
M32(ebp-0x48u,0)=eax;
ecx=0;
edx=0x10u;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=0x0u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xde67c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde690a;}
Lde67ce:;
ecx=M32(edi,4);
ebx=0;
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde681a;}
Lde67e2:;
edx=eax;
Lde67e4:;
eax=M32(edi,0);
ecx=(ebx*8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(edx+16);
x0=v_d(M32(eax+ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(edx-0x10u,0)=v_lo64(x0);
eax=M32(edi,0);
x0=v_d(M32(eax+ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(edx-0x8u,0)=v_lo64(x0);
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde67e4;}
Lde681a:;
eax=(ebp-0x2cu);
M32(ebp-0x44u,0)=0x1u;
M32(ebp-0x3cu,0)=eax;
edx=(ebp-0x50u);
eax=(ebp-0x5cu);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
ecx=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xde6843)g_esp=esp;eax=f_df59e0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x54u,0);
M32(ebp-0x10u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde68ce;}
Lde686f:;
edi=0;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lde68ce;}
Lde6875:;
ebx=0;

Lde6880:;
eax=M32(eax,4);
x0=v_q(M64(eax+ebx,0));
x1=v_q(M64(eax+ebx,8));
eax=M32(esi,4);
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x30u,0)=x1[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde68b7;}
Lde68a8:;
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lde68c3;
Lde68b7:;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xde68c3)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
Lde68c3:;
eax=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde6880;}
Lde68ce:;
ecx=(ebp-0x5cu);
CP(0xde68d6)g_esp=esp;eax=f_df5970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xde68e5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xde68f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde690a:;
ecx=(ebp-0x38u);
CP(0xde6912)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xde6920)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xde6920);
}
u32 f_de6930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde6930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
x4=v_d(M32(edx,8));
x7=v_d(M32(edx,4));
x1=v_d(M32(edx,0));
x3=x7;
x1=S_mulss(x1,x7);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(edx,0));
x2=S_mulss(x2,x4);
x0=x1;
x3=S_mulss(x3,x4);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=x1[0];
x0=S_addss(x0,x3);
M32(ebp-0x10u,0)=x3[0];
x6=x3;
x1=S_mulss(x1,x7);
x3=v_d(M32(0x39907a8u,0));
x6=S_mulss(x6,x4);
x0=S_addss(x0,x2);
x7=x1;
x2=v_d(M32(ebp-0x4u,0));
x5=x6;
x7=S_mulss(x7,v_d(M32(edx,4)));
x5=S_mulss(x5,x4);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x4);
x5=S_divss(x5,x3);
x0=S_addss(x0,x0);
x7=S_divss(x7,x3);
x2=S_divss(x2,x0);
x0=v_d(M32(edx,4));
M32(ebp-0x4u,0)=x2[0];
x2=x0;
x2=S_mulss(x2,x0);
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x4);
x2=S_divss(x2,x3);
x2=S_addss(x2,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x4);
x0=S_mulss(x0,x4);
x2=S_addss(x2,x7);
x4=S_mulss(x4,x4);
x0=S_divss(x0,x3);
x3=v_d(M32(ebp-0xcu,0));
x2=S_addss(x2,x1);
x4=S_mulss(x4,v_d(M32(edx,8)));
x1=v_d(M32(edx,0));
x2=S_addss(x2,x0);
x0=v_d(M32(edx,0));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x4=S_divss(x4,v_d(M32(0x39907a8u,0)));
M32(ebp-0x14u,0)=x2[0];
x2=x3;
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x1);
x2=S_divss(x2,v_d(M32(0x39907a8u,0)));
x0=S_mulss(x0,x1);
x4=S_addss(x4,x2);
x4=S_addss(x4,x0);
x0=v_d(M32(0x39907a8u,0));
x4=S_addss(x4,x5);
x5=x1;
x1=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x6=S_mulss(x6,x5);
x1=S_mulss(x1,x5);
x4=S_addss(x4,x6);
x1=S_divss(x1,x0);
x4=S_addss(x4,x1);
x1=x5;
x1=S_mulss(x1,x5);
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x1=S_mulss(x1,x5);
x6=v_d(M32(edx,4));
eax=ecx;
x1=S_mulss(x1,x6);
M32(ecx,4)=0x0u;
x5=v_d(M32(ebp-0xcu,0));
x5=S_mulss(x5,x6);
M32(ecx,8)=0x0u;
x1=S_divss(x1,x0);
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
x5=S_mulss(x5,x6);
x1=S_addss(x1,x7);
x3=S_mulss(x3,x6);
M32(ecx,16)=x4[0];
x1=S_addss(x1,x5);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x2=S_mulss(x2,x6);
x2=S_mulss(x2,x6);
x1=S_addss(x1,x3);
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0x14u,0));
x1=S_addss(x1,x2);
M32(ecx,0)=x0[0];
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
M32(ecx,32)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de6b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lde6b20:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(esi,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6b2e)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6b62;}
Lde6b36:;
fp_push((double)MF(esi,4));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6b42)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6b62;}
Lde6b4a:;
fp_push((double)MF(esi,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6b56)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6b62;}
Lde6b5e:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde6b62:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de6b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lde6b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(ebx,36));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6b85)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6bf8;}
Lde6b8d:;
fp_push((double)MF(ebx,40));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6b99)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6bf8;}
Lde6ba1:;
fp_push((double)MF(ebx,44));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6bad)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6bf8;}
Lde6bb5:;
M32(ebp-0x4u,0)=0x0u;

Lde6bc0:;
esi=0;
edi=ebx;
Lde6bc4:;
fp_push((double)MF(edi,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6bcf)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lde6bf8;}
Lde6bd7:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde6bc4;}
Lde6be0:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde6bc0;}
Lde6bef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde6bf8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de6c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lde6c10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(esi,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6c1e)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde6c2b;}
Lde6c26:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde6c5d;}
Lde6c2b:;
fp_push((double)MF(esi,4));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6c37)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde6c44;}
Lde6c3f:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde6c5d;}
Lde6c44:;
fp_push((double)MF(esi,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6c50)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde6c61;}
Lde6c58:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde6c61;}
Lde6c5d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde6c61:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de6c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lde6c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=ecx;
M32(ebp-0x4u,0)=ecx;
ebx=0;

Lde6c80:;
esi=0;
edi=eax;
Lde6c84:;
fp_push((double)MF(edi,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xde6c8f)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lde6c9c;}
Lde6c97:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde6cbd;}
Lde6c9c:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde6c84;}
Lde6ca5:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0xcu;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde6c80;}
Lde6cb4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde6cbd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de6cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
Lde6cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=MV(ecx,0);
x1=MV(ecx,16);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_subps(x1,x1);
x1=S_pcmpeqb(x1,x0);
eax=S_pmovmskb(x1);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de6d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;double da=0,db=0;
Lde6d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
eax=(u8)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de6d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde6d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(0x3990974u,0)));
M32(ebp-0x4u,0)=x0[0];
g_x0=x0;CP(0xde6d50)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
ecx=0x5u;
x2=v_d(M32(ebp-0x4u,0));
x1=v_d(M32(esi,4));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(0x398fe6cu,0));
if(((i32)fa<=(i32)fb)){ecx=eax;}
x4=v_d(M32(esi,8));
x6=x5;
x3=x5;
x3=S_subss(x3,x1);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulss(x3,x4);
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,x2);
x6=S_subss(x6,x0);
x0=x5;
x0=S_subss(x0,x2);
x6=S_mulss(x6,x4);
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x5=S_mulss(x5,x4);
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde6e44;}
Lde6db9:;
switch(ecx){case 0:goto Lde6dc0;case 1:goto Lde6dd6;case 2:goto Lde6dec;case 3:goto Lde6e02;case 4:goto Lde6e18;case 5:goto Lde6e2e;default:BADJMP(0xde6db9,ecx);}
Lde6dc0:;
M32(edi,0)=x4[0];
eax=edi;
M32(edi,4)=x5[0];
M32(edi,8)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6dd6:;
M32(edi,0)=x6[0];
eax=edi;
M32(edi,4)=x4[0];
M32(edi,8)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6dec:;
M32(edi,0)=x3[0];
eax=edi;
M32(edi,4)=x4[0];
M32(edi,8)=x5[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6e02:;
M32(edi,0)=x3[0];
eax=edi;
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6e18:;
M32(edi,0)=x5[0];
eax=edi;
M32(edi,4)=x3[0];
M32(edi,8)=x4[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6e2e:;
M32(edi,0)=x4[0];
eax=edi;
M32(edi,4)=x3[0];
M32(edi,8)=x6[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde6e44:;
x0=v_q(M64(0x42bde50u,0));
eax=M32(0x42bde58u,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de6e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde6e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x7=v_d(M32(edx,0));
eax=edx;
x5=v_d(M32(edx,4));
x1=(V){0,0,0,0};
x2=v_d(M32(edx,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+4);
M32(ecx,0)=0x0u;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
esi=(edx+8);
M32(ecx,4)=0x0u;
M32(ebp-0x4u,0)=x7[0];
if((da>db)){eax=edi;}
x0=v_d(M32(eax,0));
eax=(ebp-0x8u);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((da>db)){eax=esi;}
x3=v_d(M32(eax,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(ecx,8)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde70a3;}
Lde6ee1:;
x6=v_d(M32(0x399a940u,0));
x0=x3;
x4=v_d(M32(0x398fe6cu,0));
x0=S_andps(x0,x6);
x0=S_addss(x0,x4);
x2=x3;
x2=S_subss(x2,x1);
x1=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
x2=S_andps(x2,x6);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde6f1f;}
Lde6f1a:;
x0=x1;
goto Lde6f23;
Lde6f1f:;
x0=S_mulss(x0,x1);
Lde6f23:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto Lde70a3;}
Lde6f2c:;
x2=v_d(M32(esi,0));
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((da>db)){edx=edi;}
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Lde6f45;}
Lde6f3f:;
x5=v_ss(x5,x0);
goto Lde6f49;
Lde6f45:;
x5=v_ss(x5,x2);
Lde6f49:;
x7=x3;
x2=(V){0,0,0,0};
x7=S_subss(x7,x5);
x0=x7;
x0=S_divss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ecx,4)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde70a3;}
Lde6f6c:;
x2=x0;
x0=S_andps(x0,x6);
x2=S_subss(x2,v_d(M32(0x3934bb8u,0)));
x0=S_addss(x0,x4);
x2=S_andps(x2,x6);
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde6f92;}
Lde6f8e:;
x1=S_mulss(x1,x0);
Lde6f92:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto Lde70a3;}
Lde6f9b:;
x6=v_d(M32(edi,0));
x0=x3;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x2=x3;
x1=x3;
x1=S_subss(x1,v_d(M32(esi,0)));
x2=S_subss(x2,x6);
x0=S_divss(x0,x7);
x2=S_divss(x2,x7);
x1=S_divss(x1,x7);
x7=v_d(M32(ebp-0x4u,0));
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde700f;}
Lde6fcf:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde6ff4;}
Lde6fd8:;
x1=S_addss(x1,v_d(M32(0x3990948u,0)));
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
Lde6ff4:;
x1=x4;
eax=ecx;
x1=S_subss(x1,x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
Lde700f:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde7063;}
Lde7018:;
x2=v_d(M32(esi,0));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde7040;}
Lde7025:;
x1=x0;
eax=ecx;
x1=S_addss(x1,x4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
Lde7040:;
x0=v_d(M32(0x39907a8u,0));
eax=ecx;
x0=S_subss(x0,x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=x0;
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
Lde7063:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde708b;}
Lde706c:;
x1=x2;
eax=ecx;
x1=S_addss(x1,v_d(M32(0x39907a8u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
Lde708b:;
x1=v_d(M32(0x3990948u,0));
x1=S_subss(x1,x0);
x1=S_divss(x1,v_d(M32(0x3990974u,0)));
M32(ecx,0)=x1[0];
Lde70a3:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_de70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lde70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde70f1;}
Lde70c9:;
esp-=4;M32(esp,0)=0x1u;
edx=0x37d8468u;
ecx=edi;
CP(0xde70d7)g_esp=esp;eax=f_89c630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lde70f1;}
Lde70de:;
eax=(esi-0x1u);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi|0xffffffffu;
M32(ebp,8)=edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
M32(ebp,12)=esi;
Lde70f1:;
eax=(esp+24);
M32(esp,16)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x10u;
M32(esp,24)=esi;
ecx=(esp+20);
CP(0xde710c)g_esp=esp;eax=f_1cd0b40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde7231;}
Lde7117:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde7231;}
Lde7122:;
ecx=M32(esp,24);
eax=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde7231;}
Lde7132:;
eax=M32(ebp,12);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde71cb;}
Lde713e:;
eax=ecx;
x2=v_d(M32(0x3990a90u,0));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
ecx=ecx&0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
x3=S_cvtpd2ps(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
Lde719a:;
x0=S_cvtpd2ps(x0,x0);
M8(ebx,12)=0x1u;
x1=S_divss(x1,x2);
x3=S_divss(x3,x2);
x0=S_divss(x0,x2);
x3=S_unpcklps(x3,x1);
M32(esp,32)=x0[0];
eax=M32(esp,32);
M64(ebx,0)=v_lo64(x3);
M32(ebx,8)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde71cb:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde7231;}
Lde71d0:;
eax=ecx;
x2=v_d(M32(0x3990c84u,0));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x3=S_cvtpd2ps(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u8)ecx;
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
goto Lde719a;
Lde7231:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,12)=0x0u;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_de7240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Lde7240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x4=v_d(M32(edx,0));
x3=v_d(M32(0x398fe6cu,0));
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=esi;
if((!(da>=db))){goto Lde732c;}
Lde7265:;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde732c;}
Lde7271:;
x2=v_d(M32(edx,4));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lde732c;}
Lde727f:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde732c;}
Lde7288:;
x1=v_d(M32(edx,8));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde732c;}
Lde7296:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde732c;}
Lde729f:;
x0=v_d(M32(0x3990c84u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
eax=S_tt(v_f(x1));
x4=S_mulss(x4,x0);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x2));
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x4));
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=0x37d8448u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xde72d1)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
esp=esp+0x14u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(esp,28);
M8(esi,24)=0x1u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lde7330;}
Lde7316:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xde7325)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde732c:;
M8(esi,24)=0x0u;
Lde7330:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_de7340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lde7340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
edx=M32(ebp,8);
M32(esp,0)=eax;
eax=(esp+8);
M32(esp,4)=ecx;
ecx=(esp);
esp-=4;M32(esp,0)=eax;
CP(0xde7365)g_esp=esp;eax=f_1cd0b40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lde738c;}
Lde736c:;
{u32 a=M32(esp,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde738c;}
Lde7373:;
ecx=M32(esp,8);
eax=0;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde738c;}
Lde737f:;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lde738c:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_de73a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
Lde73a0:;
x0=v_d(M32(0x399a940u,0));
x3=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x3=S_andps(x3,x0);
x1=v_d(M32(ecx,8));
x2=S_andps(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=S_andps(x1,x0);
if((!(da>db))){goto Lde73d2;}
Lde73c4:;
ecx=0;
eax=0x2u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
esp+=4;return eax;
Lde73d2:;
eax=0;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
}
u32 f_de73e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde73e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
x0=v_d(M32(ecx,0));
M32(esp,104)=x0[0];
x0=v_d(M32(ecx,4));
M32(esp,108)=x0[0];
x0=v_d(M32(ecx,8));
M32(esp,112)=x0[0];
x0=MV(0x3765e80u,0);
M32(esp,116)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(esp,92)=x0;
eax=M32(esp,96);
ecx=M32(esp,104);
edx=M32(esp,100);
M32(esp,32)=eax;
eax=M32(esp,92);
M32(esp,12)=eax;
eax=M32(esp,120);
M32(esp,60)=eax;
eax=M32(esp,116);
M32(esp,56)=eax;
eax=M32(esp,112);
M32(esp,52)=eax;
eax=M32(esp,108);
esp-=4;M32(esp,0)=edi;
M32(esp,68)=0x10u;
M32(esp,48)=ecx;
M32(esp,40)=edx;
M32(esp,52)=eax;

Lde7470:;
M32(esp,96)=edx;
esi=(esp+136);
M32(esp,100)=ecx;
edi=0;
Lde7481:;
ecx=M32(esp+edi*4,96);
esi=(esi+16);
eax=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u64 r=(u64)eax*M32(0x3d00430u,0);eax=(u32)r;edx=(u32)(r>>32);}
M32(esi-0x18u,0)=eax;
eax=ecx;
M32(esi-0x14u,0)=edx;
{u64 r=(u64)eax*M32(0x3d00434u,0);eax=(u32)r;edx=(u32)(r>>32);}
M32(esi-0x10u,0)=eax;
M32(esi-0xcu,0)=edx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde7481;}
Lde74aa:;
ecx=M32(esp,132);
eax=0;
{u32 b=M32(esp,136),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,84)=0x0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esp,84)=eax;
eax=0;
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 t=M32(0x3d0042cu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,100)=eax;
{u32 t=M32(0x3d00428u,0);esp-=4;M32(esp,0)=t;}
eax=0;
{u32 b=M32(esp,160),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,96)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,88)=eax;
CP(0xde7504)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d00434u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d00430u,0);esp-=4;M32(esp,0)=t;}
CP(0xde7521)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,80);
eax=M8(esp,120);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,92)=0x0u;
{u32 b=M32(esp,148),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,140),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,72),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,76),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,152),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,16)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=0;
{u32 b=M32(esp,88),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esi=M32(esp,56);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,36)=edi;
edi=M32(esp,52);
edx=edx^eax;
eax=M8(esp,112);
ecx=ecx^0x0u;
{u32 n=8,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,56)=esi;
esi=M32(esp,64);
M32(esp,52)=edi;
M32(esp,112)=edi;
edi=M32(esp,60);
{u32 n=8,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
M32(esp,40)=edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,48)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,60)=edi;
{u32 t=(esp+68);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,64)=esi;
M32(esp,120)=edi;
if((fa!=fb)){goto Lde7470;}
Lde75d2:;
edx=edx^M32(esp,16);
ecx=ecx^M32(esp,36);
ecx=ecx^edx;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de75f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde75f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
ecx=esi;
CP(0xde7606)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0xffffffe0u;
ecx=eax;
CP(0xde7612)g_esp=esp;eax=f_1cc5500(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
M32(esp,12)=x0[0];
CP(0xde762b)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0xffffffe0u;
ecx=eax;
CP(0xde7637)g_esp=esp;eax=f_1cc5500(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x2=S_addss(x2,x2);
x2=S_subss(x2,x1);
x0=x2;
M32(esp,20)=x2[0];
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lde7671;}
Lde766b:;
x0=S_sqrtsd(x0,x0);
goto Lde7676;
Lde7671:;
g_x0=x0;CP(0xde7676)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lde7676:;
x0=S_cvtsd2ss(x0,x0);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde768e)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x1=S_mulss(x1,v_d(M32(esp,16)));
M32(edi,0)=x1[0];
x1=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde76ad)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=edi;
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(edi,4)=x0[0];
x0=v_d(M32(esp,20));
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de76d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde76d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(esi,0));
x2=v_d(M32(esi,4));
x0=x1;
x3=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde771d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(ebp-0x4u,0);da=a;db=b;}
if((!(da>db))){goto Lde775d;}
Lde7723:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,x1);
M32(esi,0)=x2[0];
x2=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,x1);
M32(esi,4)=x2[0];
x2=v_d(M32(ebp-0x10u,0));
x2=S_mulss(x2,x1);
M32(esi,8)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Lde775d:;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_de7770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lde7770:;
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
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
edi=ecx;
if((fa!=fb)){goto Lde7816;}
Lde7799:;
x1=v_d(M32(esi,0));
x2=v_d(M32(esi,4));
x0=x1;
x3=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x4u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde77d8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto Lde7816;}
Lde77e1:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
Lde7816:;
x2=v_d(M32(esi,4));
x3=v_d(M32(0x399a940u,0));
x0=x2;
x1=v_d(M32(esi,0));
x0=S_andps(x0,x3);
x1=S_andps(x1,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde785b;}
Lde7835:;
x0=v_d(M32(esi,8));
x0=S_andps(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lde785b;}
Lde7842:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=(V){0,0,0,0};
M32(edi,0)=x2[0];
x1=v_d(M32(esi,0));
M32(edi,4)=x1[0];
goto Lde787a;
Lde785b:;
M32(edi,0)=0x0u;
x2=(V){0,0,0,0};
x1=v_d(M32(esi,8));
M32(edi,4)=x1[0];
x3=v_d(M32(esi,4));
x3=S_xorps(x3,MV(0x399a9d0u,0));
Lde787a:;
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x4u,0)=x2[0];
x0=S_addss(x0,x1);
M32(edi,8)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde78b0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(ebp-0x4u,0));
x1=x0;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
x7=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto Lde78f1;}
Lde78cb:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
M32(edi,0)=x5[0];
M32(edi,4)=x7[0];
M32(edi,8)=x6[0];
Lde78f1:;
x2=v_d(M32(esi,8));
x4=v_d(M32(esi,0));
x1=x2;
x3=v_d(M32(esi,4));
x0=x4;
eax=M32(ebp-0x10u,0);
x0=S_mulss(x0,x6);
edi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x5);
esi=M32(esp,0);esp+=4;
x2=S_mulss(x2,x7);
x1=S_subss(x1,x0);
x4=S_mulss(x4,x7);
x0=x3;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x5);
x3=S_subss(x3,x2);
x4=S_subss(x4,x0);
M32(eax,0)=x3[0];
M32(eax,4)=x1[0];
M32(eax,8)=x4[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de7950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde7950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
x1=v_d(M32(edi,8));
x5=v_d(M32(edi,4));
x6=x1;
x6=S_mulss(x6,v_d(M32(ebx,4)));
x0=x5;
x0=S_mulss(x0,v_d(M32(ebx,8)));
x1=S_mulss(x1,v_d(M32(ebx,0)));
x5=S_mulss(x5,v_d(M32(ebx,0)));
x6=S_subss(x6,x0);
x0=v_d(M32(edi,0));
x7=x0;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x7=S_mulss(x7,v_d(M32(ebx,8)));
x5=S_subss(x5,x0);
M32(ebp-0xcu,0)=x6[0];
x0=x6;
x7=S_subss(x7,x1);
x0=S_mulss(x0,x6);
M32(ebp-0x8u,0)=x5[0];
x1=x7;
M32(ebp-0x4u,0)=x7[0];
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde79d0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,4));
x5=v_d(M32(esi,8));
x7=x1;
x7=S_mulss(x7,v_d(M32(ebx,8)));
x6=v_d(M32(esi,0));
x1=S_mulss(x1,v_d(M32(ebx,0)));
M32(ebp,8)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x5=S_mulss(x5,v_d(M32(ebx,0)));
x7=S_subss(x7,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebx,8)));
x6=S_mulss(x6,v_d(M32(ebx,4)));
x5=S_subss(x5,x0);
M32(ebp-0x18u,0)=x7[0];
x6=S_subss(x6,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=x5;
M32(ebp-0x10u,0)=x5[0];
x0=S_mulss(x0,x5);
M32(ebp-0x14u,0)=x6[0];
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde7a45)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp,8));
x2=x0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto Lde7ad7;}
Lde7a5a:;
x0=S_divss(x0,x1);
x7=v_d(M32(ebp-0x4u,0));
x5=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp-0xcu,0));
x7=S_mulss(x7,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
M32(esi,4)=x7[0];
M32(esi,8)=x5[0];
M32(esi,0)=x6[0];
x4=v_d(M32(ebx,8));
x1=v_d(M32(ebx,0));
x0=x4;
x3=v_d(M32(ebx,4));
x2=x1;
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x5);
x4=S_mulss(x4,x7);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x7);
x0=x3;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x6);
x4=S_subss(x4,x3);
x0=S_subss(x0,x1);
M32(edi,0)=x4[0];
M32(edi,4)=x2[0];
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7ad7:;
x0=S_divss(x0,x2);
x5=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x7=v_d(M32(ebp-0x18u,0));
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x7=S_mulss(x7,x0);
M32(edi,4)=x5[0];
M32(edi,8)=x6[0];
M32(edi,0)=x7[0];
x2=v_d(M32(ebx,8));
x4=v_d(M32(ebx,0));
x1=x2;
x3=v_d(M32(ebx,4));
x0=x4;
x0=S_mulss(x0,x6);
edi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x7);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x4=S_mulss(x4,x5);
x0=x3;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x7);
x3=S_subss(x3,x2);
x4=S_subss(x4,x0);
M32(esi,0)=x3[0];
M32(esi,4)=x1[0];
M32(esi,8)=x4[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de7b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lde7b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
x0=v_d(M32(ecx,8));
esp=esp-0x18u;
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37d8458u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xde7b9e)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x20u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de7bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde7bb0:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde7be0;}
Lde7bb5:;
switch(ecx){case 0:goto Lde7bbc;case 1:goto Lde7bc2;case 2:goto Lde7bc8;case 3:goto Lde7bce;case 4:goto Lde7bd4;case 5:goto Lde7bda;default:BADJMP(0xde7bb5,ecx);}
Lde7bbc:;
eax=0x1u;
esp+=4;return eax;
Lde7bc2:;
eax=0x2u;
esp+=4;return eax;
Lde7bc8:;
eax=0x4u;
esp+=4;return eax;
Lde7bce:;
eax=0x8u;
esp+=4;return eax;
Lde7bd4:;
eax=0x10u;
esp+=4;return eax;
Lde7bda:;
eax=0x20u;
esp+=4;return eax;
Lde7be0:;
eax=0;
esp+=4;return eax;
}
u32 f_de7c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde7c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde7cd0;}
Lde7c0f:;
switch(eax){case 0:goto Lde7c16;case 1:goto Lde7c35;case 2:goto Lde7c54;case 3:goto Lde7c68;case 4:goto Lde7c87;case 5:goto Lde7ca6;default:BADJMP(0xde7c0f,eax);}
Lde7c16:;
eax=M32(edx,8);
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7c35:;
eax=M32(edx,8);
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=M32(edx,4);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7c54:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7c68:;
eax=M32(edx,4);
x0=v_d(M32(edx,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=M32(edx,0);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7c87:;
eax=M32(edx,0);
x0=v_d(M32(edx,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7ca6:;
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(edx,4);
M32(ecx,0)=x0[0];
x0=v_d(M32(edx,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7cd0:;
M32(ecx,0)=0x3f800000u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de7d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lde7d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lde7dd0;}
Lde7d0f:;
switch(eax){case 0:goto Lde7d16;case 1:goto Lde7d35;case 2:goto Lde7d54;case 3:goto Lde7d68;case 4:goto Lde7d87;case 5:goto Lde7da6;default:BADJMP(0xde7d0f,eax);}
Lde7d16:;
eax=M32(edx,4);
x0=v_d(M32(edx,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=M32(edx,0);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7d35:;
eax=M32(edx,8);
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=M32(edx,4);
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7d54:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7d68:;
eax=M32(edx,8);
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7d87:;
eax=M32(edx,0);
x0=v_d(M32(edx,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,0)=eax;
eax=M32(edx,8);
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7da6:;
x0=v_d(M32(edx,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(edx,4);
M32(ecx,0)=x0[0];
x0=v_d(M32(edx,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lde7dd0:;
M32(ecx,0)=0x3f800000u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_de7e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lde7e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bde60u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde7e33;}
Lde7e18:;
eax=M32(ebp,8);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde7e2c;}
Lde7e20:;
eax=(eax+eax*2);
eax=(eax*4+0x42bde68u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde7e2c:;
eax=0x42bdeb0u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lde7e33:;
esp-=4;M32(esp,0)=0x42bde60u;
CP(0xde7e3d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bde60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde7e18;}
Lde7e49:;
x0=MV(0x3994980u,0);
esp-=4;M32(esp,0)=0x42bde60u;
M32(0x42bde6cu,0)=0x0u;
M32(0x42bde70u,0)=0x0u;
M32(0x42bde68u,0)=0x3f800000u;
M32(0x42bde74u,0)=0x0u;
M32(0x42bde7cu,0)=0x0u;
M32(0x42bde78u,0)=0x3f800000u;
M32(0x42bde80u,0)=0x0u;
M32(0x42bde84u,0)=0x0u;
M32(0x42bde88u,0)=0x3f800000u;
M32(0x42bde90u,0)=0x0u;
M32(0x42bde94u,0)=0x0u;
M32(0x42bde8cu,0)=0xbf800000u;
M32(0x42bde98u,0)=0x0u;
M32(0x42bdea0u,0)=0x0u;
M32(0x42bde9cu,0)=0xbf800000u;
MV(0x42bdea4u,0)=x0;
M32(0x42bdeb4u,0)=0x0u;
M32(0x42bdeb8u,0)=0x0u;
CP(0xde7f0b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde7e18;
}
u32 f_de7f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lde7f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0xcu,0)=0x3f800000u;
edi=ecx;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0xcu);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x18u);
CP(0xde7f4d)g_esp=esp;eax=f_de7c00(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x8u,0)=0x3f800000u;
M32(ebp-0x4u,0)=0x0u;
CP(0xde7f6e)g_esp=esp;eax=f_de7c00(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
ecx=(ebp-0x30u);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x3f800000u;
CP(0xde7f8f)g_esp=esp;eax=f_de7c00(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x18u,0));
esp=esp+0xcu;
M32(edi,0)=x0[0];
eax=edi;
x0=v_d(M32(ebp-0x24u,0));
M32(edi,4)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
M32(edi,8)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(edi,12)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(edi,16)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
M32(edi,20)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(edi,24)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(edi,28)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(edi,32)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

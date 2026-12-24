#include "web.h"
u32 f_1d8c690(u32,u32);
u32 f_1d8cbc0(u32,u32);
u32 f_1d912c0(u32,u32);
u32 f_1d91d60(u32,u32);
u32 f_1d92700(u32,u32);
u32 f_1d93620(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d99f30(u32,u32);
u32 f_1d9a110(u32,u32);
u32 f_1d9a5c0(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1d9b650(u32,u32);
u32 f_1d9b960(u32,u32);
u32 f_1d9cff0(u32,u32);
u32 f_1d9eac0(u32,u32);
u32 f_1d9f500(u32,u32);
u32 f_1d9f8d0(u32,u32);
u32 f_1da0be0(u32,u32);
u32 f_1da3ba0(u32,u32);
u32 f_1da3c50(u32,u32);
u32 f_1da4220(u32,u32);
u32 f_1da43a0(u32,u32);
u32 f_1da4a00(u32,u32);
u32 f_1da4b70(u32,u32);
u32 f_1da5a40(u32,u32);
u32 f_1da6740(u32,u32);
u32 f_1da70b0(u32,u32);
u32 f_1da72d0(u32,u32);
u32 f_1da7450(u32,u32);
u32 f_1da7ce0(u32,u32);
u32 f_1da8730(u32,u32);
u32 f_1da8820(u32,u32);
u32 f_1da8920(u32,u32);
u32 f_1da8a40(u32,u32);
u32 f_1da8bd0(u32,u32);
u32 f_1da8d70(u32,u32);
u32 f_1da8ed0(u32,u32);
u32 f_1da8ff0(u32,u32);
u32 f_1da9120(u32,u32);
u32 f_1da91e0(u32,u32);
u32 f_1da92c0(u32,u32);
u32 f_1da93c0(u32,u32);
u32 f_1da9500(u32,u32);
u32 f_1da95e0(u32,u32);
u32 f_1daa5c0(u32,u32);
u32 f_1daa760(u32,u32);
u32 f_1daabb0(u32,u32);
u32 f_1daada0(u32,u32);
u32 f_1daae30(u32,u32);
u32 f_1dab1a0(u32,u32);
u32 f_1dab580(u32,u32);
u32 f_1dab620(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dabac0(u32,u32);
u32 f_1dabca0(u32,u32);
u32 f_1dabde0(u32,u32);
u32 f_1dabe40(u32,u32);
u32 f_1dac0f0(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dad240(u32,u32);
u32 f_1dad390(u32,u32);
u32 f_1daddb0(u32,u32);
u32 f_1dae1d0(u32,u32);
u32 f_1dae9c0(u32,u32);
u32 f_1daeb60(u32,u32);
u32 f_1daed80(u32,u32);
u32 f_1daef80(u32,u32);
u32 f_1daf030(u32,u32);
u32 f_1daf910(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1daff80(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1db2090(u32,u32);
u32 f_1dbbb20(u32,u32);
u32 f_1dbbdb0(u32,u32);
u32 f_1dd37b0(u32,u32);
u32 f_1ddb030(u32,u32);
u32 f_1ddf3a0(u32,u32);
u32 f_1ddf4a0(u32,u32);
u32 f_1deb710(u32,u32);
u32 f_1debf20(u32,u32);
u32 f_1defbd0(u32,u32);
u32 f_1df01b0(u32,u32);
u32 f_1df7f30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_1da8000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da8000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da8013;}
L1da800a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da8013:;
eax=M32(ecx,364);
eax=eax&0xfeffffffu;
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da8030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1da8030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da8043;}
L1da803a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da8043:;
{u8 a=M8(ecx,44),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da8056;}
L1da8049:;
x2=(V){0,0,0,0};
M32(eax,0)=x2[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da8056:;
{u8 a=M8(ecx,364),b=0x10u;u8 r=a&b;(void)r;fr=r;}
x2=v_d(M32(ecx,344));
if(((i8)fr==0)){goto L1da80fa;}
L1da806b:;
x4=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(ecx,188));
x5=x4;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(ecx,116));
x6=x4;
x7=v_d(M32(ecx,72));
x5=S_subss(x5,v_d(M32(ecx,144)));
x6=S_subss(x6,v_d(M32(ecx,160)));
if((!(da>db))){goto L1da80e7;}
L1da80a0:;
x1=x3;
x4=S_subss(x4,x3);
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x7);
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x6);
x0=S_addss(x0,x4);
x3=S_addss(x3,x4);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x1);
M32(eax,0)=x2[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da80e7:;
x1=x0;
x1=S_mulss(x1,x7);
x1=S_mulss(x1,x5);
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x1);
L1da80fa:;
M32(eax,0)=x2[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da8110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1da8110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,8));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da81a4;}
L1da812c:;
x1=v_d(M32(ebp,12));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da81a4;}
L1da8145:;
x3=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_minss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1da815c;}
L1da8159:;
x0=(V){0,0,0,0};
L1da815c:;
x1=S_minss(x1,x3);
M32(ecx,160)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da8170;}
L1da816d:;
x2=x1;
L1da8170:;
x0=v_d(M32(ecx,148));
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ecx,164)=x2[0];
M32(esp,4)=x0[0];
x0=v_d(M32(ecx,144));
M32(esp,0)=x0[0];
{u32 t=M32(eax,204);CP(0x1da81a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da81a4:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da81b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da81b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x2=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
x3=x2;
x3=S_minss(x3,v_d(M32(ebp,8)));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1da81ce;}
L1da81cb:;
x3=(V){0,0,0,0};
L1da81ce:;
x0=x2;
M32(ecx,144)=x3[0];
x0=S_minss(x0,v_d(M32(ebp,12)));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1da81e6;}
L1da81e3:;
x4=x0;
L1da81e6:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,148)=x4[0];
if((fa==fb)){goto L1da8204;}
L1da81f4:;
M32(ecx,152)=x3[0];
M32(ecx,156)=x4[0];
L1da8204:;
eax=M32(ecx,20);
x1=x2;
x0=x2;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da823b;}
L1da8211:;
x0=S_subss(x0,v_d(M32(ecx,160)));
x1=S_subss(x1,x3);
x1=S_mulss(x1,v_d(M32(eax,348)));
x1=S_mulss(x1,x0);
M32(ecx,348)=x1[0];
x1=v_d(M32(eax,352));
goto L1da8256;
L1da823b:;
x1=S_subss(x1,v_d(M32(ecx,160)));
x0=S_subss(x0,x3);
x1=S_mulss(x1,x0);
M32(ecx,348)=x1[0];
x1=x2;
L1da8256:;
x0=x2;
x2=S_subss(x2,x4);
x0=S_subss(x0,v_d(M32(ecx,164)));
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,292);
esp-=4;M32(esp,0)=edi;
x2=S_mulss(x2,x1);
edi=(ecx+292);
x0=S_mulss(x0,x2);
M32(ecx,352)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da82b8;}
L1da8287:;
ecx=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
x0=v_d(M32(ecx,148));
eax=M32(ecx,0);
M32(esp,4)=x0[0];
x0=v_d(M32(ecx,144));
M32(esp,0)=x0[0];
{u32 t=M32(eax,204);CP(0x1da82b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8287;}
L1da82b8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da82c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da82c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da82d5;}
L1da82cd:;
eax=M32(esi,144);
M32(edx,0)=eax;
L1da82d5:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da82e4;}
L1da82dc:;
eax=M32(esi,148);
M32(ecx,0)=eax;
L1da82e4:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da82f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da82f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fac8du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da84be;}
L1da831b:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da84be;}
L1da8323:;
{u32 a=M32(edi,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da833d;}
L1da8328:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1da833d:;
eax=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da836a;}
L1da8355:;
eax=M32(eax+0x10ed0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8366;}
L1da835f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da8366:;
M8(ebp-0x1cu,0)=0x1u;
L1da836a:;
M32(ebp-0x4u,0)=0x0u;
edx=(edi+280);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=(ebp-0x10u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u32 t=M32(eax,144);CP(0x1da839b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da83a5:;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da83ec;}
L1da83ac:;
M32(ebp,8)=eax;
edx=(ebp+8);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
{u32 t=M32(eax,144);CP(0x1da83bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da83c7:;
eax=M32(ebp,8);
eax=M32(eax,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da83ec;}
L1da83d5:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1da83e2)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da83ec:;
eax=M32(ebx,296);
edx=(edi+280);
ecx=(ebx+292);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
ecx=(ebp-0x14u);
eax=M32(edx,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=ebx;
M32(eax,0)=edx;
M32(edi,288)=edi;
eax=M32(ebx,0);
{u32 t=M32(eax,144);CP(0x1da8421)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da8427:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8455;}
L1da842e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1da843b)g_esp=esp;eax=f_1d91d60(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da8441:;
eax=M32(ebp-0x14u,0);
ecx=edi;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1da844f)g_esp=esp;eax=f_1da6740(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da8455:;
M32(edi,20)=ebx;
ecx=edi;
eax=M32(ebx,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1da846b)g_esp=esp;eax=f_1da70b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da8471:;
ecx=edi;
CP(0x1da8478)g_esp=esp;eax=f_1da72d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da847e:;
ecx=edi;
CP(0x1da8485)g_esp=esp;eax=f_1da7450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da848b;}
L1da848b:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da84a9;}
L1da8491:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da84a9;}
L1da8498:;
eax=M32(eax+0x10ed0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da84a9;}
L1da84a2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da84a9:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1da84be:;
ecx=M32(ebp-0xcu,0);
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1da84e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da84e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x1da84f3)g_esp=esp;eax=f_1d9f500(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da8508;}
L1da84f7:;
{u32 a=M32(esi,180),b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8506;}
L1da8500:;
M32(edi,412)=esi;
L1da8506:;
eax=0;
L1da8508:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da8510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da8510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1da8520)g_esp=esp;eax=f_1d9f8d0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da853c;}
L1da8524:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8530;}
L1da8528:;
{u32 a=edi,b=M32(esi,412);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da853a;}
L1da8530:;
M32(esi,412)=0x0u;
L1da853a:;
eax=0;
L1da853c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da8550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da8550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8580;}
L1da855e:;
eax=M32(edi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da856e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da85d1;}
L1da8572:;
eax=M32(ebp,8);
ecx=M32(eax,16);
eax=M32(eax,20);
M32(esi,0)=ecx;
M32(esi,4)=eax;
L1da8580:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da85cf;}
L1da8587:;
ecx=M32(edi,20);
M32(ebp,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da85ad;}
L1da8595:;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
{u32 t=M32(eax,144);CP(0x1da85a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da85c1;}
L1da85a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da85ad:;
eax=M32(edi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da85bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da85d1;}
L1da85c1:;
eax=M32(ebp,8);
ecx=M32(eax,16);
eax=M32(eax,20);
M32(esi,0)=ecx;
M32(esi,4)=eax;
L1da85cf:;
eax=0;
L1da85d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da85e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da85e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=ebx;
eax=M32(ebx,12);
eax=M32(eax+0x11020u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8603;}
L1da85f9:;
eax=0x1eu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1da8603:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da871d;}
L1da860b:;
eax=M32(ebx,32);
ecx=(ebx+32);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da868a;}
L1da8619:;
ebx=eax;
esp-=4;M32(esp,0)=edi;

L1da8620:;
esi=M32(ebx,8);
edi=M32(ebx,0);
edx=(esi+308);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,12)=0xffffffffu;
M32(edx,8)=0x0u;
M32(esi,368)=0x3f800000u;
M32(esi,372)=0x3f800000u;
M32(esi,344)=0x0u;
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(ecx,0)=eax;
ecx=M32(ebx,0);
eax=M32(ebx,4);
M32(ecx,4)=eax;
M32(ebx,4)=ebx;
M32(ebx,0)=ebx;
ebx=edi;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8620;}
L1da8686:;
ebx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
L1da868a:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da86a0;}
L1da8699:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da86a0:;
eax=M32(ebx,20);
esi=(ebx+20);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da86c7;}
L1da86aa:;

L1da86b0:;
ecx=M32(eax,8);
eax=M32(ebx,12);
edx=M32(ecx,0);
{u32 t=M32(eax+0x11020u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,108);CP(0x1da86c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da86b0;}
L1da86c7:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da86dd;}
L1da86d6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da86dd:;
eax=M32(ebx,12);
eax=eax+0x448u;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da871c;}
L1da86eb:;

L1da86f0:;
ecx=M32(esi,8);
{u32 a=M32(ecx,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da870e;}
L1da86fc:;
eax=M32(ecx,0);
x0=v_d(M32(ecx,28));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1da870e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da870e:;
eax=M32(ebx,12);
esi=M32(esi,0);
eax=eax+0x448u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da86f0;}
L1da871c:;
esi=M32(esp,0);esp+=4;
L1da871d:;
ecx=ebx;
CP(0x1da8724)g_esp=esp;eax=f_1da8730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da8730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da8730:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da874f;}
L1da873a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da874f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da874f:;
edx=M32(0x3cf3208u,0);
eax=M32(edx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da876c;}
L1da875f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(0x3cf3208u,0);
L1da876c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
eax=M32(edx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8797;}
L1da878a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=M32(0x3cf3208u,0);
L1da8797:;
ecx=M32(edx,324);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x1da87a6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da87b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da87b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da87c7;}
L1da87be:;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1da87c7:;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3cf3208u,0);
eax=M32(edi,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da87e5;}
L1da87d8:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edi=M32(0x3cf3208u,0);
L1da87e5:;
ecx=M32(ebx,20);
edx=(ebx+20);
M32(esi,0)=0x0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da8806;}
L1da87f5:;
eax=M32(ecx,8);
ecx=M32(ecx,0);
eax=M32(eax,208);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da87f5;}
L1da8806:;
eax=M32(edi,260);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8818;}
L1da8811:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da8818:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1da8820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8820:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8916;}
L1da8848:;
edx=M32(edx,0);
eax=(ecx+32);

L1da8850:;
x4=MV(eax-0x20u,0);
x6=MV(eax,0);
x5=MV(eax-0x10u,0);
x1=MV(eax,16);
x7=MV(eax,48);
x0=MV(eax,80);
x3=MV(eax,32);
x2=MV(eax,64);
eax=eax-0xffffff80u;
MV(ebp-0x30u,0)=x4;
x4=S_unpcklps(x4,x6);
MV(ebp-0x50u,0)=x4;
x4=x5;
x4=S_unpcklps(x4,x1);
MV(ebp-0x10u,0)=x5;
x5=x3;
MV(ebp-0x20u,0)=x7;
MV(ebp-0x40u,0)=x4;
x4=MV(ebp-0x10u,0);
x4=S_unpckhps(x4,x1);
x1=MV(ebp-0x20u,0);
x1=S_unpckhps(x1,x0);
MV(ebp-0x20u,0)=x1;
x1=MV(ebp-0x30u,0);
x7=S_unpcklps(x7,x0);
x1=S_unpckhps(x1,x6);
x3=S_unpckhps(x3,x2);
x1=S_movlhps(x1,x3);
x3=MV(ebp-0x20u,0);
MV(ebp-0x10u,0)=x4;
x6=MV(ebp-0x10u,0);
x4=MV(ebp-0x40u,0);
x0=x6;
x0=S_movlhps(x0,x3);
x1=S_addps(x1,x0);
x5=S_unpcklps(x5,x2);
x2=MV(ebp-0x50u,0);
x0=x2;
x3=S_movhlps(x3,x6);
x0=S_movlhps(x0,x5);
x5=S_movhlps(x5,x2);
MV(ebp-0x30u,0)=x1;
x1=x4;
x1=S_movlhps(x1,x7);
x1=S_addps(x1,x0);
x7=S_movhlps(x7,x4);
x0=MV(ebp-0x30u,0);
x7=S_addps(x7,x5);
x0=S_addps(x0,x1);
x7=S_addps(x7,x3);
x0=S_addps(x0,x7);
x0=S_mulps(x0,MV(0x39985f0u,0));
MV(edx,0)=x0;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8850;}
L1da8916:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8920:;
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
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8a2f;}
L1da894b:;
edx=M32(edi,4);
eax=(ecx+32);
ecx=M32(edi,0);
ecx=ecx-edx;
L1da8955:;
x7=MV(eax-0x20u,0);
x4=MV(eax,0);
x5=MV(eax-0x10u,0);
x1=MV(eax,16);
x6=MV(eax,48);
x0=MV(eax,80);
x3=MV(eax,32);
x2=MV(eax,64);
eax=eax-0xffffff80u;
MV(ebp-0x10u,0)=x7;
x7=S_unpcklps(x7,x4);
MV(ebp-0x20u,0)=x5;
x5=S_unpcklps(x5,x1);
MV(ebp-0x30u,0)=x6;
x6=S_unpcklps(x6,x0);
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x20u,0);
x7=S_unpckhps(x7,x1);
x1=MV(ebp-0x30u,0);
x1=S_unpckhps(x1,x0);
x0=MV(ebp-0x10u,0);
x0=S_unpckhps(x0,x4);
MV(ebp-0x50u,0)=x5;
x5=x3;
MV(ebp-0x30u,0)=x1;
x4=MV(ebp-0x30u,0);
x3=S_unpckhps(x3,x2);
x0=S_movlhps(x0,x3);
MV(ebp-0x20u,0)=x7;
x3=MV(ebp-0x20u,0);
x7=MV(ebp-0x40u,0);
x1=x3;
x1=S_movlhps(x1,x4);
x1=S_mulps(x1,MV(0x3998dc0u,0));
MV(ebp-0x10u,0)=x0;
x0=x7;
x5=S_unpcklps(x5,x2);
x2=MV(ebp-0x50u,0);
x0=S_movlhps(x0,x5);
x1=S_addps(x1,x0);
x4=S_movhlps(x4,x3);
x4=S_mulps(x4,MV(0x3998dc0u,0));
x0=x2;
x0=S_movlhps(x0,x6);
x0=S_addps(x0,MV(ebp-0x10u,0));
x6=S_movhlps(x6,x2);
x6=S_addps(x6,MV(ebp-0x10u,0));
x5=S_movhlps(x5,x7);
x4=S_addps(x4,x5);
x0=S_mulps(x0,MV(0x3999170u,0));
x6=S_mulps(x6,MV(0x3999170u,0));
x1=S_addps(x1,x0);
x4=S_addps(x4,x6);
MV(ecx+edx,0)=x1;
MV(edx,0)=x4;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8955;}
L1da8a2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8a40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8bc4;}
L1da8a6f:;
eax=M32(edx,4);
ecx=ecx+0x20u;
edi=M32(edx,0);
esi=M32(edx,8);
edi=edi-eax;
edx=M32(edx,12);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x4u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da8a90:;
x6=MV(ecx-0x10u,0);
x2=MV(ecx,16);
x4=x6;
x5=MV(ecx,32);
x3=MV(ecx,64);
x0=MV(ecx,48);
x1=MV(ecx-0x20u,0);
x7=MV(ecx,0);
x4=S_unpcklps(x4,x2);
MV(ebp-0x50u,0)=x4;
x4=x5;
x4=S_unpcklps(x4,x3);
MV(ebp-0x20u,0)=x0;
x0=MV(ecx,80);
ecx=ecx-0xffffff80u;
MV(ebp-0x30u,0)=x4;
x4=MV(ebp-0x20u,0);
x4=S_unpcklps(x4,x0);
MV(ebp-0x40u,0)=x1;
x1=S_unpcklps(x1,x7);
MV(ebp-0x60u,0)=x4;
x4=MV(ebp-0x20u,0);
x4=S_unpckhps(x4,x0);
x0=x1;
x6=S_unpckhps(x6,x2);
x2=MV(ebp-0x30u,0);
x0=S_movlhps(x0,x2);
MV(ebp-0x70u,0)=x0;
x0=x6;
x0=S_movlhps(x0,x4);
x2=S_movhlps(x2,x1);
x4=S_movhlps(x4,x6);
x6=MV(ebp-0x40u,0);
x5=S_unpckhps(x5,x3);
x3=MV(ebp-0x70u,0);
MV(ebp-0x20u,0)=x4;
x4=MV(ebp-0x50u,0);
x6=S_unpckhps(x6,x7);
x7=MV(0x3999740u,0);
MV(ebp-0x30u,0)=x2;
x2=x4;
x6=S_movlhps(x6,x5);
x5=MV(ebp-0x60u,0);
MV(ebp-0x80u,0)=x0;
x0=MV(0x3999170u,0);
x6=S_mulps(x6,x0);
x2=S_movlhps(x2,x5);
x5=S_movhlps(x5,x4);
x4=MV(ebp-0x30u,0);
x2=S_mulps(x2,x0);
x1=x4;
x1=S_mulps(x1,MV(0x39981d0u,0));
x5=S_mulps(x5,x0);
x0=x3;
x3=S_mulps(x3,MV(0x39981d0u,0));
x0=S_mulps(x0,x7);
x4=S_mulps(x4,x7);
x1=S_addps(x1,x0);
x3=S_addps(x3,x4);
x4=MV(ebp-0x20u,0);
x1=S_addps(x1,x6);
x3=S_addps(x3,x6);
x1=S_addps(x1,x2);
x3=S_addps(x3,x5);
MV(edi+eax,0)=x1;
x1=x4;
x1=S_mulps(x1,MV(0x39981d0u,0));
MV(eax,0)=x3;
x3=MV(ebp-0x80u,0);
x0=x3;
x4=S_mulps(x4,x7);
x3=S_mulps(x3,MV(0x39981d0u,0));
x0=S_mulps(x0,x7);
x3=S_addps(x3,x4);
x1=S_addps(x1,x0);
x3=S_addps(x3,x5);
x1=S_addps(x1,x2);
MV(edx+eax,0)=x1;
edx=M32(ebp-0x8u,0);
MV(edx+eax,0)=x3;
eax=eax+0x10u;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8a90;}
L1da8bc4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8bd0:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8d5d;}
L1da8bfc:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
edx=M32(edx,20);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da8c30:;
x3=MV(ecx-0x20u,0);
x2=MV(ecx,0);
x6=x3;
x0=MV(ecx,48);
x1=MV(ecx,80);
x7=MV(ecx-0x10u,0);
x4=MV(ecx,16);
x5=MV(ecx,32);
x6=S_unpcklps(x6,x2);
MV(ebp-0x20u,0)=x0;
x0=MV(ecx,64);
ecx=ecx-0xffffff80u;
MV(ebp-0x60u,0)=x6;
x6=MV(ebp-0x20u,0);
x6=S_unpcklps(x6,x1);
MV(ebp-0x40u,0)=x3;
x3=x7;
x3=S_unpcklps(x3,x4);
MV(ebp-0x30u,0)=x6;
x6=MV(ebp-0x40u,0);
x6=S_unpckhps(x6,x2);
x2=x3;
x7=S_unpckhps(x7,x4);
MV(ebp-0x50u,0)=x5;
x4=MV(ebp-0x50u,0);
x5=S_unpcklps(x5,x0);
x4=S_unpckhps(x4,x0);
x0=MV(ebp-0x30u,0);
x2=S_movlhps(x2,x0);
x0=S_movhlps(x0,x3);
x3=x7;
MV(ebp-0x40u,0)=x6;
x6=MV(ebp-0x20u,0);
x6=S_unpckhps(x6,x1);
x3=S_movlhps(x3,x6);
MV(ebp-0x30u,0)=x0;
x0=x2;
x0=S_mulps(x0,MV(0x39985a0u,0));
x6=S_movhlps(x6,x7);
MV(ebp-0x20u,0)=x6;
x6=MV(ebp-0x60u,0);
x1=x6;
x2=S_mulps(x2,MV(0x3999640u,0));
x1=S_movlhps(x1,x5);
x1=S_addps(x1,x0);
x5=S_movhlps(x5,x6);
x6=MV(ebp-0x30u,0);
x0=x6;
x6=S_mulps(x6,MV(0x3999640u,0));
x0=S_mulps(x0,MV(0x39985a0u,0));
MV(edi+eax,0)=x1;
x1=MV(ebp-0x40u,0);
x5=S_addps(x5,x0);
x0=x1;
x0=S_movlhps(x0,x4);
x4=S_movhlps(x4,x1);
MV(eax,0)=x5;
MV(edx+eax,0)=x0;
x0=x3;
edx=M32(ebp-0x8u,0);
x0=S_mulps(x0,MV(0x3999130u,0));
x3=S_mulps(x3,MV(0x3998870u,0));
MV(edx+eax,0)=x4;
x4=MV(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
x1=x4;
x1=S_mulps(x1,MV(0x3998870u,0));
x4=S_mulps(x4,MV(0x3999130u,0));
x1=S_addps(x1,x0);
x3=S_addps(x3,x4);
x1=S_addps(x1,x2);
x3=S_addps(x3,x6);
MV(edx+eax,0)=x1;
edx=M32(ebp-0x10u,0);
MV(edx+eax,0)=x3;
eax=eax+0x10u;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8c30;}
L1da8d5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8d70:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8ec2;}
L1da8d9c:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
esi=esi-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(edx,20);
esi=esi-eax;
M32(ebp-0x10u,0)=esi;
esi=M32(edx,24);
edx=M32(edx,28);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da8de0:;
x7=MV(ecx-0x10u,0);
ecx=(ecx+128);
x4=MV(ecx-0x70u,0);
eax=(eax+16);
x5=MV(ecx-0xa0u,0);
x3=MV(ecx-0x80u,0);
x2=MV(ecx-0x60u,0);
x6=MV(ecx-0x50u,0);
x0=MV(ecx-0x40u,0);
x1=MV(ecx-0x30u,0);
MV(ebp-0x40u,0)=x7;
x7=S_unpcklps(x7,x4);
MV(ebp-0x30u,0)=x5;
x5=S_unpcklps(x5,x3);
MV(ebp-0x70u,0)=x7;
x7=MV(ebp-0x30u,0);
x7=S_unpckhps(x7,x3);
x3=MV(ebp-0x40u,0);
x3=S_unpckhps(x3,x4);
MV(ebp-0x50u,0)=x2;
x2=S_unpcklps(x2,x0);
MV(ebp-0x40u,0)=x3;
x3=MV(ebp-0x50u,0);
x3=S_unpckhps(x3,x0);
x0=x5;
x0=S_movlhps(x0,x2);
MV(edi+eax-0x10u,0)=x0;
MV(ebp-0x60u,0)=x6;
x4=MV(ebp-0x60u,0);
x6=S_unpcklps(x6,x1);
x4=S_unpckhps(x4,x1);
MV(ebp-0x30u,0)=x7;
x1=MV(ebp-0x30u,0);
x7=MV(ebp-0x70u,0);
x0=x1;
x0=S_movlhps(x0,x3);
x2=S_movhlps(x2,x5);
MV(eax-0x10u,0)=x2;
MV(edx+eax-0x10u,0)=x0;
x0=x7;
edx=M32(ebp-0x8u,0);
x3=S_movhlps(x3,x1);
x1=MV(ebp-0x40u,0);
x0=S_movlhps(x0,x6);
MV(edx+eax-0x10u,0)=x3;
edx=M32(ebp-0xcu,0);
x6=S_movhlps(x6,x7);
MV(edx+eax-0x10u,0)=x0;
x0=x1;
edx=M32(ebp-0x10u,0);
x0=S_movlhps(x0,x4);
x4=S_movhlps(x4,x1);
MV(edx+eax-0x10u,0)=x6;
edx=M32(ebp-0x14u,0);
MV(edx+eax-0x10u,0)=x0;
edx=M32(ebp-0x18u,0);
MV(edx+eax-0x10u,0)=x4;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8de0;}
L1da8ec2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8ed0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x7=MV(0x3999710u,0);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da8fe3;}
L1da8f03:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
edx=M32(edx,20);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x4u,0);
L1da8f33:;
x4=MV(ecx-0x20u,0);
x1=MV(ecx-0x10u,0);
x2=x4;
x6=MV(ecx,0);
x0=MV(ecx,16);
x5=x6;
x5=S_unpcklps(x5,x0);
ecx=ecx+0x40u;
x2=S_unpcklps(x2,x1);
x6=S_unpckhps(x6,x0);
x3=x2;
x3=S_movlhps(x3,x5);
x0=x3;
x5=S_movhlps(x5,x2);
x3=S_mulps(x3,MV(0x3998210u,0));
x0=S_mulps(x0,x7);
x4=S_unpckhps(x4,x1);
x2=x4;
x2=S_movlhps(x2,x6);
MV(edi+eax,0)=x0;
x1=x2;
x1=S_mulps(x1,MV(0x3999700u,0));
x0=x5;
x5=S_mulps(x5,MV(0x3998210u,0));
x2=S_mulps(x2,MV(0x3998750u,0));
x0=S_mulps(x0,x7);
x1=S_addps(x1,x3);
x6=S_movhlps(x6,x4);
x5=S_addps(x5,x2);
MV(eax,0)=x0;
x0=(V){0,0,0,0};
MV(edx+eax,0)=x0;
edx=M32(ebp-0x8u,0);
MV(edx+eax,0)=x0;
x0=x6;
x0=S_mulps(x0,MV(0x3998750u,0));
edx=M32(ebp-0xcu,0);
x6=S_mulps(x6,MV(0x3999700u,0));
x1=S_addps(x1,x0);
x5=S_addps(x5,x6);
MV(edx+eax,0)=x1;
edx=M32(ebp-0x10u,0);
MV(edx+eax,0)=x5;
eax=eax+0x10u;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da8f33;}
L1da8fe3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da8ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da8ff0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x6=MV(0x3999660u,0);
esp=esp-0x18u;
x7=MV(0x3998520u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da910a;}
L1da902a:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
esi=esi-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(edx,20);
esi=esi-eax;
M32(ebp-0x10u,0)=esi;
esi=M32(edx,24);
edx=M32(edx,28);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da9070:;
x3=MV(ecx-0x20u,0);
x1=MV(ecx-0x10u,0);
x2=x3;
x5=MV(ecx,0);
x0=MV(ecx,16);
x4=x5;
x4=S_unpcklps(x4,x0);
ecx=ecx+0x40u;
x5=S_unpckhps(x5,x0);
x2=S_unpcklps(x2,x1);
x3=S_unpckhps(x3,x1);
x1=x2;
x1=S_movlhps(x1,x4);
x0=x1;
x4=S_movhlps(x4,x2);
x0=S_mulps(x0,x6);
x2=x3;
x2=S_movlhps(x2,x5);
x5=S_movhlps(x5,x3);
MV(edi+eax,0)=x0;
x0=x4;
x0=S_mulps(x0,x6);
MV(eax,0)=x0;
x0=(V){0,0,0,0};
MV(edx+eax,0)=x0;
edx=M32(ebp-0x8u,0);
MV(edx+eax,0)=x0;
x0=x2;
edx=M32(ebp-0xcu,0);
x0=S_addps(x0,x1);
x2=S_mulps(x2,x6);
x0=S_mulps(x0,x7);
MV(edx+eax,0)=x0;
x0=x5;
edx=M32(ebp-0x10u,0);
x0=S_addps(x0,x4);
x5=S_mulps(x5,x6);
x0=S_mulps(x0,x7);
MV(edx+eax,0)=x0;
edx=M32(ebp-0x14u,0);
MV(edx+eax,0)=x2;
edx=M32(ebp-0x18u,0);
MV(edx+eax,0)=x5;
eax=eax+0x10u;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9070;}
L1da910a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da9120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da9120:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da91ce;}
L1da9149:;
edi=M32(edx,4);
eax=(ecx+32);
ecx=M32(edx,0);
ecx=ecx-edi;
L1da9153:;
x3=MV(eax-0x10u,0);
x0=MV(eax,32);
x5=x3;
x7=MV(eax-0x20u,0);
x2=MV(eax,16);
x6=x7;
x4=MV(eax,0);
x1=MV(eax,48);
eax=eax+0x60u;
x3=S_unpcklps(x3,x0);
x6=S_unpcklps(x6,x2);
x7=S_unpckhps(x7,x2);
MV(ebp-0x10u,0)=x3;
x3=x4;
x2=MV(ebp-0x10u,0);
x3=S_unpckhps(x3,x1);
x4=S_unpcklps(x4,x1);
x1=x2;
x1=S_unpcklps(x1,x3);
x7=S_unpcklps(x7,x4);
x2=S_unpckhps(x2,x3);
x1=S_addps(x1,x7);
x2=S_addps(x2,x7);
x5=S_unpckhps(x5,x0);
x0=x6;
x6=S_unpckhps(x6,x5);
x0=S_unpcklps(x0,x5);
x1=S_mulps(x1,MV(0x3999170u,0));
x2=S_mulps(x2,MV(0x3999170u,0));
x1=S_addps(x1,x0);
x2=S_addps(x2,x6);
MV(ecx+edi,0)=x1;
MV(edi,0)=x2;
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9153;}
L1da91ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1da91e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da91e0:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da92ac;}
L1da920c:;
eax=M32(edx,4);
ecx=ecx+0x20u;
edi=M32(edx,0);
esi=M32(edx,8);
edi=edi-eax;
edx=M32(edx,12);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x4u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da9230:;
x4=MV(ecx-0x10u,0);
x0=MV(ecx,32);
x3=x4;
x7=MV(ecx-0x20u,0);
x5=MV(ecx,0);
x6=x7;
x1=MV(ecx,48);
x2=MV(ecx,16);
ecx=ecx+0x60u;
x4=S_unpcklps(x4,x0);
MV(ebp-0x20u,0)=x4;
x4=x5;
x5=S_unpcklps(x5,x1);
x7=S_unpckhps(x7,x2);
x3=S_unpckhps(x3,x0);
x6=S_unpcklps(x6,x2);
x7=S_unpcklps(x7,x5);
x0=x6;
x7=S_mulps(x7,MV(0x3999170u,0));
x0=S_unpcklps(x0,x3);
x4=S_unpckhps(x4,x1);
x1=MV(ebp-0x20u,0);
x0=S_addps(x0,x7);
x6=S_unpckhps(x6,x3);
x6=S_addps(x6,x7);
MV(edi+eax,0)=x0;
x0=x1;
MV(eax,0)=x6;
x0=S_unpcklps(x0,x4);
MV(edx+eax,0)=x0;
edx=M32(ebp-0x8u,0);
x1=S_unpckhps(x1,x4);
MV(edx+eax,0)=x1;
eax=eax+0x10u;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9230;}
L1da92ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da92c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da92c0:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da93ae;}
L1da92ec:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
edx=M32(edx,20);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da9320:;
x7=MV(ecx-0x20u,0);
ecx=(ecx+96);
x5=MV(ecx-0x70u,0);
x4=x7;
x2=MV(ecx-0x50u,0);
x3=x5;
x0=MV(ecx-0x40u,0);
eax=(eax+16);
x6=MV(ecx-0x60u,0);
x1=MV(ecx-0x30u,0);
x5=S_unpcklps(x5,x0);
x3=S_unpckhps(x3,x0);
x4=S_unpcklps(x4,x2);
MV(ebp-0x20u,0)=x5;
x0=x4;
x0=S_unpcklps(x0,x3);
x5=x6;
MV(edi+eax-0x10u,0)=x0;
x7=S_unpckhps(x7,x2);
x6=S_unpcklps(x6,x1);
x0=x7;
x0=S_unpcklps(x0,x6);
x4=S_unpckhps(x4,x3);
MV(eax-0x10u,0)=x4;
MV(edx+eax-0x10u,0)=x0;
edx=M32(ebp-0x8u,0);
x5=S_unpckhps(x5,x1);
x1=MV(ebp-0x20u,0);
x7=S_unpckhps(x7,x6);
x0=x1;
MV(edx+eax-0x10u,0)=x7;
edx=M32(ebp-0xcu,0);
x0=S_unpcklps(x0,x5);
x1=S_unpckhps(x1,x5);
MV(edx+eax-0x10u,0)=x0;
edx=M32(ebp-0x10u,0);
MV(edx+eax-0x10u,0)=x1;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9320;}
L1da93ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da93c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da93c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da94e8;}
L1da93ec:;
eax=M32(edx,4);
ecx=ecx+0x20u;
esi=M32(edx,8);
edi=M32(edx,0);
esi=esi-eax;
M32(ebp-0x4u,0)=esi;
edi=edi-eax;
esi=M32(edx,12);
esi=esi-eax;
M32(ebp-0x8u,0)=esi;
esi=M32(edx,16);
esi=esi-eax;
M32(ebp-0xcu,0)=esi;
esi=M32(edx,20);
esi=esi-eax;
M32(ebp-0x10u,0)=esi;
esi=M32(edx,24);
edx=M32(edx,28);
esi=esi-eax;
edx=edx-eax;
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x4u,0);

L1da9430:;
x7=MV(ecx-0x10u,0);
ecx=(ecx+96);
x0=MV(ecx-0x40u,0);
x3=x7;
x5=MV(ecx-0x60u,0);
eax=(eax+16);
x1=MV(ecx-0x30u,0);
x6=MV(ecx-0x80u,0);
x2=MV(ecx-0x50u,0);
x4=x6;
x7=S_unpcklps(x7,x0);
x3=S_unpckhps(x3,x0);
x0=x5;
x0=S_unpckhps(x0,x1);
x5=S_unpcklps(x5,x1);
x1=x7;
x1=S_unpcklps(x1,x0);
x7=S_unpckhps(x7,x0);
x4=S_unpcklps(x4,x2);
x6=S_unpckhps(x6,x2);
x0=x4;
x0=S_unpcklps(x0,x3);
MV(edi+eax-0x10u,0)=x0;
x0=x6;
x0=S_unpcklps(x0,x5);
x4=S_unpckhps(x4,x3);
MV(eax-0x10u,0)=x4;
MV(edx+eax-0x10u,0)=x0;
x0=x1;
edx=M32(ebp-0x8u,0);
x0=S_mulps(x0,MV(0x3999580u,0));
x1=S_mulps(x1,MV(0x3998980u,0));
x6=S_unpckhps(x6,x5);
MV(edx+eax-0x10u,0)=x6;
edx=M32(ebp-0xcu,0);
MV(edx+eax-0x10u,0)=x0;
x0=x7;
x0=S_mulps(x0,MV(0x3999580u,0));
edx=M32(ebp-0x10u,0);
x7=S_mulps(x7,MV(0x3998980u,0));
MV(edx+eax-0x10u,0)=x0;
edx=M32(ebp-0x14u,0);
MV(edx+eax-0x10u,0)=x1;
edx=M32(ebp-0x18u,0);
MV(edx+eax-0x10u,0)=x7;
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9430;}
L1da94e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da9500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da9500:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x28u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da95d7;}
L1da952d:;
edx=0;
esi=esi+0x20u;
L1da9532:;
ecx=M32(edi,0);
edx=(edx+16);
esi=(esi+96);
x2=MV(ecx+edx-0x10u,0);
ecx=M32(edi,4);
x3=x2;
MV(ebp-0x10u,0)=x2;
x5=MV(ecx+edx-0x10u,0);
ecx=M32(edi,8);
x3=S_unpcklps(x3,x5);
MV(ebp-0x20u,0)=x3;
x3=MV(ebp-0x10u,0);
x7=MV(ecx+edx-0x10u,0);
ecx=M32(edi,12);
x4=x7;
x3=S_unpckhps(x3,x5);
MV(ebp-0x10u,0)=x3;
x1=MV(ecx+edx-0x10u,0);
ecx=M32(edi,16);
x4=S_unpcklps(x4,x1);
x7=S_unpckhps(x7,x1);
x6=MV(ecx+edx-0x10u,0);
ecx=M32(edi,20);
x2=x6;
x0=MV(ecx+edx-0x10u,0);
x2=S_unpcklps(x2,x0);
x6=S_unpckhps(x6,x0);
x0=MV(ebp-0x20u,0);
x0=S_movlhps(x0,x4);
MV(esi-0x80u,0)=x0;
x0=x2;
x0=S_shufps(x0,MV(ebp-0x20u,0),228);
MV(esi-0x70u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_movlhps(x0,x7);
x2=S_movhlps(x2,x4);
MV(esi-0x60u,0)=x2;
MV(esi-0x50u,0)=x0;
x0=x6;
x0=S_shufps(x0,MV(ebp-0x10u,0),228);
MV(esi-0x40u,0)=x0;
x6=S_movhlps(x6,x7);
MV(esi-0x30u,0)=x6;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9532;}
L1da95d7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da95e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da95e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x58u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da96f5;}
L1da960d:;
edx=0;
esi=esi+0x20u;
L1da9612:;
ecx=M32(edi,0);
edx=(edx+16);
esi=(esi+128);
x6=MV(ecx+edx-0x10u,0);
ecx=M32(edi,4);
MV(ebp-0x10u,0)=x6;
x7=MV(ecx+edx-0x10u,0);
ecx=M32(edi,8);
x6=S_unpcklps(x6,x7);
MV(ebp-0x50u,0)=x6;
x6=MV(ebp-0x10u,0);
x5=MV(ecx+edx-0x10u,0);
ecx=M32(edi,12);
x6=S_unpckhps(x6,x7);
MV(ebp-0x20u,0)=x5;
x7=MV(ebp-0x20u,0);
x4=MV(ecx+edx-0x10u,0);
ecx=M32(edi,16);
x5=S_unpcklps(x5,x4);
x7=S_unpckhps(x7,x4);
MV(ebp-0x10u,0)=x6;
x3=MV(ecx+edx-0x10u,0);
ecx=M32(edi,20);
x6=MV(ebp-0x50u,0);
MV(ebp-0x30u,0)=x3;
x4=MV(ebp-0x30u,0);
x1=MV(ecx+edx-0x10u,0);
ecx=M32(edi,24);
x3=S_unpcklps(x3,x1);
x4=S_unpckhps(x4,x1);
x2=MV(ecx+edx-0x10u,0);
ecx=M32(edi,28);
MV(ebp-0x40u,0)=x2;
x1=MV(ebp-0x40u,0);
x0=MV(ecx+edx-0x10u,0);
x2=S_unpcklps(x2,x0);
x1=S_unpckhps(x1,x0);
x0=x6;
x0=S_movlhps(x0,x5);
MV(esi-0xa0u,0)=x0;
x0=x3;
x0=S_movlhps(x0,x2);
MV(esi-0x90u,0)=x0;
x5=S_movhlps(x5,x6);
MV(esi-0x80u,0)=x5;
x2=S_movhlps(x2,x3);
MV(esi-0x70u,0)=x2;
x2=MV(ebp-0x10u,0);
x0=x2;
x0=S_movlhps(x0,x7);
MV(esi-0x60u,0)=x0;
x0=x4;
x0=S_movlhps(x0,x1);
MV(esi-0x50u,0)=x0;
x7=S_movhlps(x7,x2);
MV(esi-0x40u,0)=x7;
x1=S_movhlps(x1,x4);
MV(esi-0x30u,0)=x1;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9612;}
L1da96f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da9700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da9700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(ebp,16);
esp=esp-0x18u;
eax=M32(ebp,20);
ecx=(edx-0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da971d:;
switch(ecx){case 0:goto L1da9724;case 1:goto L1da98c8;case 2:goto L1da9e06;case 3:goto L1da9ac2;case 4:goto L1da9e06;case 5:goto L1da9c82;case 6:goto L1da9e06;case 7:goto L1da9d84;case 8:goto L1da9737;case 9:goto L1da9754;case 10:goto L1da9e06;case 11:goto L1da9795;case 12:goto L1da9e06;case 13:goto L1da97e9;case 14:goto L1da9e06;case 15:goto L1da9854;case 16:goto L1da98db;case 17:goto L1da9925;case 18:goto L1da9e06;case 19:goto L1da9972;case 20:goto L1da9e06;case 21:goto L1da99d2;case 22:goto L1da9e06;case 23:goto L1da9a42;case 24:goto L1da9ad5;case 25:goto L1da9b4b;case 26:goto L1da9e06;case 27:goto L1da9bcd;case 28:goto L1da9e06;case 29:goto L1da9c54;case 30:goto L1da9e06;case 31:goto L1da9c6b;case 32:goto L1da9c95;case 33:goto L1da9d28;case 34:goto L1da9e06;case 35:goto L1da9d3f;case 36:goto L1da9e06;case 37:goto L1da9d56;case 38:goto L1da9e06;case 39:goto L1da9d6d;case 40:goto L1da9d93;case 41:goto L1da9daa;case 42:goto L1da9e06;case 43:goto L1da9dc1;case 44:goto L1da9e06;case 45:goto L1da9dd8;case 46:goto L1da9e06;case 47:goto L1da9def;default:BADJMP(0x1da971d,ecx);}
L1da9724:;
ecx=(eax-0x1u);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da9730:;
switch(ecx){case 0:goto L1da9737;case 1:goto L1da9754;case 2:goto L1da9e06;case 3:goto L1da9795;case 4:goto L1da9e06;case 5:goto L1da97e9;case 6:goto L1da9e06;case 7:goto L1da9854;case 8:goto L1da98db;case 9:goto L1da9925;case 10:goto L1da9e06;case 11:goto L1da9972;case 12:goto L1da9e06;case 13:goto L1da99d2;case 14:goto L1da9e06;case 15:goto L1da9a42;case 16:goto L1da9ad5;case 17:goto L1da9b4b;case 18:goto L1da9e06;case 19:goto L1da9bcd;case 20:goto L1da9e06;case 21:goto L1da9c54;case 22:goto L1da9e06;case 23:goto L1da9c6b;case 24:goto L1da9c95;case 25:goto L1da9d28;case 26:goto L1da9e06;case 27:goto L1da9d3f;case 28:goto L1da9e06;case 29:goto L1da9d56;case 30:goto L1da9e06;case 31:goto L1da9d6d;case 32:goto L1da9d93;case 33:goto L1da9daa;case 34:goto L1da9e06;case 35:goto L1da9dc1;case 36:goto L1da9e06;case 37:goto L1da9dd8;case 38:goto L1da9e06;case 39:goto L1da9def;default:BADJMP(0x1da9730,ecx);}
L1da9737:;
eax=M32(ebp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1da974b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9754:;
edx=M32(ebp,24);
x1=MV(0x3999170u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9769:;
esi=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);
L1da9771:;
x0=MV(ecx+edi,0);
ecx=(ecx+16);
eax=M32(esi,0);
x0=S_mulps(x0,x1);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(esi,4);
MV(eax+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9771;}
L1da978f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9795:;
esi=M32(ebp,24);
x1=(V){0,0,0,0};
x2=MV(0x3999170u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da97ad:;
edx=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);
L1da97b5:;
x0=MV(ecx+edi,0);
ecx=(ecx+16);
eax=M32(edx,0);
x0=S_mulps(x0,x2);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,4);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,8);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,12);
MV(eax+ecx-0x10u,0)=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da97b5;}
L1da97e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da97e9:;
esi=M32(ebp,24);
x1=(V){0,0,0,0};
x2=MV(0x3999170u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9801:;
edx=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);

L1da9810:;
x0=MV(ecx+edi,0);
ecx=(ecx+16);
eax=M32(edx,0);
x0=S_mulps(x0,x2);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,4);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,8);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,12);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,16);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,20);
MV(eax+ecx-0x10u,0)=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9810;}
L1da984e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9854:;
esi=M32(ebp,24);
x1=(V){0,0,0,0};
x2=MV(0x3999170u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da986c:;
edx=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);
L1da9874:;
x0=MV(ecx+edi,0);
ecx=(ecx+16);
eax=M32(edx,0);
x0=S_mulps(x0,x2);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,4);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,8);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,12);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,16);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,20);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,24);
MV(eax+ecx-0x10u,0)=x1;
eax=M32(edx,28);
MV(eax+ecx-0x10u,0)=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9874;}
L1da98c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da98c8:;
ecx=(eax-0x1u);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da98d4:;
switch(ecx){case 0:goto L1da98db;case 1:goto L1da9925;case 2:goto L1da9e06;case 3:goto L1da9972;case 4:goto L1da9e06;case 5:goto L1da99d2;case 6:goto L1da9e06;case 7:goto L1da9a42;case 8:goto L1da9ad5;case 9:goto L1da9b4b;case 10:goto L1da9e06;case 11:goto L1da9bcd;case 12:goto L1da9e06;case 13:goto L1da9c54;case 14:goto L1da9e06;case 15:goto L1da9c6b;case 16:goto L1da9c95;case 17:goto L1da9d28;case 18:goto L1da9e06;case 19:goto L1da9d3f;case 20:goto L1da9e06;case 21:goto L1da9d56;case 22:goto L1da9e06;case 23:goto L1da9d6d;case 24:goto L1da9d93;case 25:goto L1da9daa;case 26:goto L1da9e06;case 27:goto L1da9dc1;case 28:goto L1da9e06;case 29:goto L1da9dd8;case 30:goto L1da9e06;case 31:goto L1da9def;default:BADJMP(0x1da98d4,ecx);}
L1da98db:;
edx=M32(ebp,24);
x3=MV(0x3999180u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da98f0:;
ecx=M32(ebp,8);
esi=0;
edi=M32(ebp,12);
L1da98f8:;
x2=MV(ecx,0);
eax=M32(edi,0);
x0=x2;
x0=S_shufps(x0,MV(ecx,16),221);
x2=S_shufps(x2,MV(ecx,16),136);
ecx=ecx+0x20u;
x0=S_addps(x0,x2);
x0=S_mulps(x0,x3);
MV(eax+esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da98f8;}
L1da991f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9925:;
esi=M32(ebp,24);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9933:;
edi=M32(ebp,12);
ecx=0;
edx=M32(ebp,8);

L1da9940:;
x2=MV(edx,0);
edx=(edx+32);
x1=MV(edx-0x10u,0);
x0=x2;
eax=M32(edi,0);
ecx=(ecx+16);
x0=S_shufps(x0,x1,136);
x2=S_shufps(x2,x1,221);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edi,4);
MV(eax+ecx-0x10u,0)=x2;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9940;}
L1da996c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9972:;
edi=M32(ebp,24);
x3=(V){0,0,0,0};
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9983:;
edx=M32(ebp,12);
ecx=0;
esi=M32(ebp,8);

L1da9990:;
x2=MV(esi,0);
esi=(esi+32);
x1=MV(esi-0x10u,0);
x0=x2;
eax=M32(edx,0);
ecx=(ecx+16);
x0=S_shufps(x0,x1,136);
x2=S_shufps(x2,x1,221);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,4);
MV(eax+ecx-0x10u,0)=x2;
eax=M32(edx,8);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(edx,12);
MV(eax+ecx-0x10u,0)=x3;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9990;}
L1da99cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da99d2:;
esi=M32(ebp,24);
x3=(V){0,0,0,0};
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da99e3:;
edx=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);

L1da99f0:;
x2=MV(edi,0);
edi=(edi+32);
x1=MV(edi-0x10u,0);
x0=x2;
eax=M32(edx,0);
ecx=(ecx+16);
x0=S_shufps(x0,x1,136);
x2=S_shufps(x2,x1,221);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(edx,4);
MV(eax+ecx-0x10u,0)=x2;
eax=M32(edx,8);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(edx,12);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(edx,16);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(edx,20);
MV(eax+ecx-0x10u,0)=x3;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da99f0;}
L1da9a3c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9a42:;
edx=M32(ebp,24);
x3=(V){0,0,0,0};
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9a53:;
esi=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);

L1da9a60:;
x2=MV(edi,0);
edi=(edi+32);
x1=MV(edi-0x10u,0);
x0=x2;
eax=M32(esi,0);
ecx=(ecx+16);
x0=S_shufps(x0,x1,136);
x2=S_shufps(x2,x1,221);
MV(eax+ecx-0x10u,0)=x0;
eax=M32(esi,4);
MV(eax+ecx-0x10u,0)=x2;
eax=M32(esi,8);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(esi,12);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(esi,16);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(esi,20);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(esi,24);
MV(eax+ecx-0x10u,0)=x3;
eax=M32(esi,28);
MV(eax+ecx-0x10u,0)=x3;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9a60;}
L1da9abc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9ac2:;
ecx=(eax-0x1u);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da9ace:;
switch(ecx){case 0:goto L1da9ad5;case 1:goto L1da9b4b;case 2:goto L1da9e06;case 3:goto L1da9bcd;case 4:goto L1da9e06;case 5:goto L1da9c54;case 6:goto L1da9e06;case 7:goto L1da9c6b;case 8:goto L1da9c95;case 9:goto L1da9d28;case 10:goto L1da9e06;case 11:goto L1da9d3f;case 12:goto L1da9e06;case 13:goto L1da9d56;case 14:goto L1da9e06;case 15:goto L1da9d6d;case 16:goto L1da9d93;case 17:goto L1da9daa;case 18:goto L1da9e06;case 19:goto L1da9dc1;case 20:goto L1da9e06;case 21:goto L1da9dd8;case 22:goto L1da9e06;case 23:goto L1da9def;default:BADJMP(0x1da9ace,ecx);}
L1da9ad5:;
edx=M32(ebp,24);
x6=MV(0x397eeb0u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9aea:;
ecx=M32(ebp,8);
esi=0;
edi=M32(ebp,12);
ecx=ecx+0x20u;
L1da9af5:;
x5=MV(ecx-0x20u,0);
x1=MV(ecx-0x10u,0);
x3=x5;
x4=MV(ecx,0);
x0=MV(ecx,16);
x2=x4;
eax=M32(edi,0);
ecx=ecx+0x40u;
x3=S_unpcklps(x3,x1);
x5=S_unpckhps(x5,x1);
x4=S_unpckhps(x4,x0);
x1=x5;
x2=S_unpcklps(x2,x0);
x0=x3;
x1=S_movlhps(x1,x4);
x0=S_movlhps(x0,x2);
x4=S_movhlps(x4,x5);
x2=S_movhlps(x2,x3);
x1=S_addps(x1,x4);
x0=S_addps(x0,x2);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x6);
MV(eax+esi,0)=x1;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9af5;}
L1da9b45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9b4b:;
edx=M32(ebp,24);
x6=MV(0x3999170u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9b60:;
ecx=M32(ebp,8);
esi=0;
edi=M32(ebp,12);
ecx=ecx+0x20u;

L1da9b70:;
x4=MV(ecx-0x20u,0);
x1=MV(ecx-0x10u,0);
x3=x4;
x5=MV(ecx,0);
x0=MV(ecx,16);
x2=x5;
eax=M32(edi,0);
ecx=ecx+0x40u;
x3=S_unpcklps(x3,x1);
x4=S_unpckhps(x4,x1);
x5=S_unpckhps(x5,x0);
x1=x4;
x1=S_movlhps(x1,x5);
x2=S_unpcklps(x2,x0);
x0=x3;
x1=S_mulps(x1,x6);
x0=S_movlhps(x0,x2);
x5=S_movhlps(x5,x4);
x5=S_mulps(x5,x6);
x1=S_addps(x1,x0);
x2=S_movhlps(x2,x3);
x5=S_addps(x5,x2);
MV(eax+esi,0)=x1;
eax=M32(edi,4);
MV(eax+esi,0)=x5;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9b70;}
L1da9bc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9bcd:;
ecx=M32(ebp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9bdb:;
esi=M32(ebp,8);
edx=0;
edi=M32(ebp,12);
esi=esi+0x20u;

L1da9bf0:;
x5=MV(esi-0x20u,0);
esi=(esi+64);
x4=MV(esi-0x40u,0);
x3=x5;
x1=MV(esi-0x50u,0);
x2=x4;
x0=MV(esi-0x30u,0);
edx=(edx+16);
eax=M32(edi,0);
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x1);
x5=S_unpckhps(x5,x1);
x0=x3;
x0=S_movlhps(x0,x2);
MV(eax+edx-0x10u,0)=x0;
x0=x5;
eax=M32(edi,4);
x2=S_movhlps(x2,x3);
x0=S_movlhps(x0,x4);
x4=S_movhlps(x4,x5);
MV(eax+edx-0x10u,0)=x2;
eax=M32(edi,8);
MV(eax+edx-0x10u,0)=x0;
eax=M32(edi,12);
MV(eax+edx-0x10u,0)=x4;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9bf0;}
L1da9c4e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9c54:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9c62)g_esp=esp;eax=f_1da8ed0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9c6b:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9c79)g_esp=esp;eax=f_1da8ff0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9c82:;
ecx=(eax-0x1u);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da9c8e:;
switch(ecx){case 0:goto L1da9c95;case 1:goto L1da9d28;case 2:goto L1da9e06;case 3:goto L1da9d3f;case 4:goto L1da9e06;case 5:goto L1da9d56;case 6:goto L1da9e06;case 7:goto L1da9d6d;case 8:goto L1da9d93;case 9:goto L1da9daa;case 10:goto L1da9e06;case 11:goto L1da9dc1;case 12:goto L1da9e06;case 13:goto L1da9dd8;case 14:goto L1da9e06;case 15:goto L1da9def;default:BADJMP(0x1da9c8e,ecx);}
L1da9c95:;
edx=M32(ebp,24);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da9e19;}
L1da9ca3:;
ecx=M32(ebp,8);
esi=0;
edi=M32(ebp,12);
ecx=ecx+0x20u;

L1da9cb0:;
x4=MV(ecx-0x10u,0);
x0=MV(ecx,32);
x2=x4;
x7=MV(ecx,0);
x3=MV(ecx-0x20u,0);
x5=MV(ecx,48);
x6=MV(ecx,16);
ecx=ecx+0x60u;
x4=S_unpcklps(x4,x0);
x2=S_unpckhps(x2,x0);
x1=x4;
eax=M32(edi,0);
x0=x7;
x0=S_unpckhps(x0,x5);
x1=S_unpckhps(x1,x0);
x4=S_unpcklps(x4,x0);
MV(esp,16)=x3;
x1=S_addps(x1,x4);
x3=S_unpcklps(x3,x6);
x0=x3;
x7=S_unpcklps(x7,x5);
x0=S_unpckhps(x0,x2);
x3=S_unpcklps(x3,x2);
x0=S_addps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(esp,16);
x0=S_unpckhps(x0,x6);
x0=S_unpcklps(x0,x7);
x1=S_addps(x1,x0);
x1=S_mulps(x1,MV(0x3998810u,0));
MV(eax+esi,0)=x1;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9cb0;}
L1da9d22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9d28:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=M32(ebp,12);
CP(0x1da9d36)g_esp=esp;eax=f_1da9120(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9d3f:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9d4d)g_esp=esp;eax=f_1da91e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9d56:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9d64)g_esp=esp;eax=f_1da92c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9d6d:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9d7b)g_esp=esp;eax=f_1da93c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9d84:;
ecx=(eax-0x1u);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da9e06;}
L1da9d8c:;
switch(ecx){case 0:goto L1da9d93;case 1:goto L1da9daa;case 2:goto L1da9e06;case 3:goto L1da9dc1;case 4:goto L1da9e06;case 5:goto L1da9dd8;case 6:goto L1da9e06;case 7:goto L1da9def;default:BADJMP(0x1da9d8c,ecx);}
L1da9d93:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9da1)g_esp=esp;eax=f_1da8820(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9daa:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9db8)g_esp=esp;eax=f_1da8920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9dc1:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9dcf)g_esp=esp;eax=f_1da8a40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9dd8:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9de6)g_esp=esp;eax=f_1da8bd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9def:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9dfd)g_esp=esp;eax=f_1da8d70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9e06:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da9e16)g_esp=esp;eax=f_1daf910(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L1da9e19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1da9ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da9ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=(edi-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1daa012;}
L1da9efa:;
switch(eax){case 0:goto L1da9f01;case 1:goto L1da9f1e;case 2:goto L1daa012;case 3:goto L1da9f65;case 4:goto L1daa012;case 5:goto L1da9fe4;case 6:goto L1daa012;case 7:goto L1da9ffb;default:BADJMP(0x1da9efa,eax);}
L1da9f01:;
eax=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1da9f15)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9f1e:;
esi=M32(ebp,20);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa0dd;}
L1da9f2c:;
edi=M32(ebp,8);
ecx=0;
edx=M32(ebp,12);
L1da9f34:;
eax=M32(edi,0);
ecx=(ecx+16);
edx=(edx+32);
x2=MV(eax+ecx-0x10u,0);
eax=M32(edi,4);
x0=x2;
x1=MV(eax+ecx-0x10u,0);
x0=S_unpcklps(x0,x1);
MV(edx-0x20u,0)=x0;
x2=S_unpckhps(x2,x1);
MV(edx-0x10u,0)=x2;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9f34;}
L1da9f5f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9f65:;
ecx=M32(ebp,20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa0dd;}
L1da9f73:;
esi=M32(ebp,12);
edx=0;
edi=M32(ebp,8);
esi=esi+0x20u;

L1da9f80:;
eax=M32(edi,0);
edx=(edx+16);
esi=(esi+64);
x5=MV(eax+edx-0x10u,0);
eax=M32(edi,4);
x3=x5;
x2=MV(eax+edx-0x10u,0);
eax=M32(edi,8);
x3=S_unpcklps(x3,x2);
x5=S_unpckhps(x5,x2);
x4=MV(eax+edx-0x10u,0);
eax=M32(edi,12);
x1=x4;
x0=MV(eax+edx-0x10u,0);
x1=S_unpcklps(x1,x0);
x4=S_unpckhps(x4,x0);
x0=x3;
x0=S_movlhps(x0,x1);
MV(esi-0x60u,0)=x0;
x0=x5;
x1=S_movhlps(x1,x3);
MV(esi-0x50u,0)=x1;
x0=S_movlhps(x0,x4);
MV(esi-0x40u,0)=x0;
x4=S_movhlps(x4,x5);
MV(esi-0x30u,0)=x4;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da9f80;}
L1da9fde:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9fe4:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1da9ff2)g_esp=esp;eax=f_1da9500(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da9ffb:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
CP(0x1daa009)g_esp=esp;eax=f_1da95e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1daa012:;
edx=0;
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1daa0dd;}
L1daa01d:;
eax=M32(ebp,12);
eax=eax+0x8u;
M32(esp,8)=edx;
M32(esp,12)=eax;
eax=(edi*4);
L1daa032:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daa09c;}
L1daa039:;
eax=M32(ebp,16);
esi=M32(ebp,8);
eax=eax+0xfffffffcu;
edi=M32(esp,12);
esi=esi+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(eax*4);
M32(esp,20)=ecx;
ecx=eax;

L1daa060:;
eax=M32(esi-0x8u,0);
esi=(esi+16);
edi=(edi+16);
eax=M32(eax+edx*4,0);
M32(edi-0x18u,0)=eax;
eax=M32(esi-0x14u,0);
eax=M32(eax+edx*4,0);
M32(edi-0x14u,0)=eax;
eax=M32(esi-0x10u,0);
eax=M32(eax+edx*4,0);
M32(edi-0x10u,0)=eax;
eax=M32(esi-0xcu,0);
eax=M32(eax+edx*4,0);
M32(edi-0xcu,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa060;}
L1daa08f:;
ecx=M32(esp,20);
edi=M32(ebp,16);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daa0a0;}
L1daa09a:;
goto L1daa0c4;
L1daa09c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1daa0cb;}
L1daa0a0:;
eax=M32(esp,8);
esi=M32(ebp,12);
eax=eax+ecx;
esi=(esi+eax*4);

L1daa0b0:;
eax=M32(ebp,8);
esi=(esi+4);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax+edx*4,0);
M32(esi-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daa0b0;}
L1daa0c4:;
eax=(edi*4);
L1daa0cb:;
{u32 t=(esp+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daa032;}
L1daa0dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1daa110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daa110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa1ef;}
L1daa124:;
ecx=M32(ebp,12);
edx=ecx;
esi=M32(ebp,20);
edi=M32(ebp,24);
eax=M32(ebp,8);
x5=MV(0x399a940u,0);
x4=v_d(M32(esi,0));
x3=v_d(M32(edi,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa1b3;}
L1daa148:;

L1daa150:;
x2=v_d(M32(eax,0));
x2=S_andps(x2,x5);
x0=x2;
x0=S_mulss(x0,x2);
x2=S_maxss(x2,x4);
x0=S_addss(x0,x3);
x3=v_d(M32(eax,4));
x3=S_andps(x3,x5);
x1=x3;
x1=S_mulss(x1,x3);
x3=S_maxss(x3,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_andps(x0,x5);
x2=x0;
x2=S_mulss(x2,x0);
x0=S_maxss(x0,x3);
x3=v_d(M32(eax,12));
eax=eax+0x10u;
x3=S_andps(x3,x5);
x2=S_addss(x2,x1);
x4=x3;
x3=S_mulss(x3,x3);
x4=S_maxss(x4,x0);
x3=S_addss(x3,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa150;}
L1daa1b3:;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1daa1e1;}
L1daa1b8:;

L1daa1c0:;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_andps(x1,x5);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_maxss(x0,x4);
x3=S_addss(x3,x1);
x4=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa1c0;}
L1daa1e1:;
M32(edi,0)=x3[0];
edi=M32(esp,0);esp+=4;
M32(esi,0)=x4[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1daa1ef:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa366;}
L1daa1f8:;
esi=M32(ebp,20);
edi=M32(ebp,24);
ecx=M32(ebp,12);
edx=ecx;
eax=M32(ebp,8);
x3=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
x4=v_d(M32(edi,0));
x6=v_d(M32(edi,4));
x7=MV(0x399a940u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x4u,0)=x3[0];
M32(ebp,16)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa308;}
L1daa234:;
x3=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x3=S_andps(x3,x7);
x0=x3;
x5=S_andps(x5,x7);
x0=S_maxss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_mulss(x3,x3);
x1=x5;
x1=S_maxss(x1,v_d(M32(ebp,16)));
x5=S_mulss(x5,x5);
x3=S_addss(x3,x4);
x4=v_d(M32(eax,8));
x4=S_andps(x4,x7);
x5=S_addss(x5,x6);
x2=x4;
x6=v_d(M32(eax,12));
x2=S_maxss(x2,x0);
x4=S_mulss(x4,x4);
x6=S_andps(x6,x7);
x0=x6;
x6=S_mulss(x6,x6);
x4=S_addss(x4,x3);
x3=v_d(M32(eax,16));
x0=S_maxss(x0,x1);
x3=S_andps(x3,x7);
x6=S_addss(x6,x5);
x1=x3;
x5=v_d(M32(eax,20));
x1=S_maxss(x1,x2);
x3=S_mulss(x3,x3);
x5=S_andps(x5,x7);
x2=x5;
x5=S_mulss(x5,x5);
x3=S_addss(x3,x4);
x4=v_d(M32(eax,24));
x2=S_maxss(x2,x0);
x4=S_andps(x4,x7);
x0=x4;
x5=S_addss(x5,x6);
x6=v_d(M32(eax,28));
x0=S_maxss(x0,x1);
x6=S_andps(x6,x7);
x4=S_mulss(x4,x4);
eax=eax+0x20u;
M32(ebp-0x4u,0)=x0[0];
x0=x6;
x6=S_mulss(x6,x6);
x0=S_maxss(x0,x2);
x4=S_addss(x4,x3);
x6=S_addss(x6,x5);
M32(ebp,16)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa234;}
L1daa303:;
x3=v_d(M32(ebp-0x4u,0));
L1daa308:;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1daa34e;}
L1daa30d:;

L1daa310:;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x1=S_andps(x1,x7);
x0=x1;
x2=S_andps(x2,x7);
x0=S_maxss(x0,x3);
x1=S_mulss(x1,x1);
eax=eax+0x8u;
x4=S_addss(x4,x1);
x3=x0;
x0=x2;
x2=S_mulss(x2,x2);
x0=S_maxss(x0,v_d(M32(ebp,16)));
x6=S_addss(x6,x2);
M32(ebp,16)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa310;}
L1daa34e:;
M32(edi,0)=x4[0];
M32(edi,4)=x6[0];
edi=M32(esp,0);esp+=4;
M32(esi,0)=x3[0];
M32(esi,4)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1daa366:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa46f;}
L1daa36f:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa5ba;}
L1daa37a:;
eax=M32(ebp,8);
ecx=M32(ebp,20);
eax=eax+0x8u;
edx=M32(ebp,24);
x7=MV(0x399a940u,0);

L1daa390:;
x1=v_d(M32(eax-0x8u,0));
x2=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x7);
x3=v_d(M32(eax,0));
x0=x1;
x0=S_maxss(x0,v_d(M32(ecx,0)));
x4=v_d(M32(eax,4));
x2=S_andps(x2,x7);
x5=v_d(M32(eax,8));
x3=S_andps(x3,x7);
x6=v_d(M32(eax,12));
x4=S_andps(x4,x7);
x5=S_andps(x5,x7);
x1=S_mulss(x1,x1);
eax=eax+0x18u;
M32(ecx,0)=x0[0];
x6=S_andps(x6,x7);
x0=x2;
x2=S_mulss(x2,x2);
x0=S_maxss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,v_d(M32(edx,0)));
x2=S_addss(x2,v_d(M32(edx,4)));
M32(ecx,4)=x0[0];
x0=x3;
x3=S_mulss(x3,x3);
M32(edx,0)=x1[0];
M32(edx,4)=x2[0];
x0=S_maxss(x0,v_d(M32(ecx,8)));
x3=S_addss(x3,v_d(M32(edx,8)));
M32(ecx,8)=x0[0];
x0=x4;
x4=S_mulss(x4,x4);
M32(edx,8)=x3[0];
x0=S_maxss(x0,v_d(M32(ecx,12)));
x4=S_addss(x4,v_d(M32(edx,12)));
M32(ecx,12)=x0[0];
x0=x5;
x5=S_mulss(x5,x5);
M32(edx,12)=x4[0];
x0=S_maxss(x0,v_d(M32(ecx,16)));
x5=S_addss(x5,v_d(M32(edx,16)));
M32(ecx,16)=x0[0];
x0=x6;
x6=S_mulss(x6,x6);
M32(edx,16)=x5[0];
x0=S_maxss(x0,v_d(M32(ecx,20)));
x6=S_addss(x6,v_d(M32(edx,20)));
M32(ecx,20)=x0[0];
M32(edx,20)=x6[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa390;}
L1daa469:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1daa46f:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa566;}
L1daa478:;
eax=M32(ebp,12);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa5ba;}
L1daa486:;
edx=M32(ebp,24);
edi=(ebp-0x24u);
ecx=M32(ebp,20);
edi=edi-edx;
esi=M32(ebp,8);
x2=MV(0x399a940u,0);

L1daa4a0:;
eax=0;
L1daa4a2:;
x0=MV(esi+eax*4,0);
x0=S_andps(x0,x2);
MV(ebp+eax*4-0x24u,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daa4a2;}
L1daa4b6:;
x0=v_d(M32(ebp-0x24u,0));
eax=edx;
x0=S_maxss(x0,v_d(M32(ecx,0)));
edx=0x2u;
M32(ecx,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_maxss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_maxss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_maxss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_maxss(x0,v_d(M32(ecx,16)));
M32(ecx,16)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,v_d(M32(ecx,20)));
M32(ecx,20)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_maxss(x0,v_d(M32(ecx,24)));
M32(ecx,24)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_maxss(x0,v_d(M32(ecx,28)));
M32(ecx,28)=x0[0];
L1daa533:;
x1=MV(edi+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa533;}
L1daa54b:;
edx=M32(ebp,16);
esi=esi+0x20u;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp,24);
if(!((i32)fr==0)){goto L1daa4a0;}
L1daa560:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1daa566:;
esi=M32(ebp,12);
ecx=0;
esi=esi*edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa5ba;}
L1daa572:;
edx=M32(ebp,8);
x2=MV(0x399a940u,0);

L1daa580:;
x1=v_d(M32(edx,0));
edx=edx+0x4u;
eax=M32(ebp,20);
x1=S_andps(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_maxss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
eax=M32(ebp,24);
x1=S_addss(x1,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
eax=eax-edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa580;}
L1daa5ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1daa5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1daa5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daa5d6;}
L1daa5d1:;
edi=M32(ebx,28);
goto L1daa5d9;
L1daa5d6:;
edi=M32(ebx,24);
L1daa5d9:;
edx=M32(ebx,20);
eax=(edi+edi*2);
eax=(eax*4-0x1u);
M32(ebp-0xcu,0)=edi;
eax=eax+edx;
esp-=4;M32(esp,0)=0x1u;
ecx=(edx-0x1u);
{u32 a=ecx;u32 r=~a;ecx=r;}
esi=(edx+31);
eax=eax&ecx;
esi=esi&ecx;
M32(ebp-0x8u,0)=eax;
eax=(edx-0x1u);
eax=(eax+edi*4);
M32(ebp-0x14u,0)=esi;
eax=eax&ecx;
M32(ebp-0x10u,0)=eax;
eax=(edx+103);
eax=eax&ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x3930f70u;
ecx=M32(eax,324);
eax=M32(ebp-0x18u,0);
eax=eax*edi;
eax=eax+edx;
eax=eax+M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x8u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1daa63f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa64f;}
L1daa645:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+38);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1daa64f:;
eax=M32(ebx,20);
edx=M32(ebp-0x14u,0);
esi=(eax-0x1u);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=esi+ecx;
esi=esi&eax;
eax=(esi+edx);
M32(esi,12)=ecx;
M32(esi,24)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
M32(esi,16)=edi;
eax=eax+edx;
M32(esi,4)=esi;
M32(esi,28)=eax;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa68c;}
L1daa687:;
M32(ebx,4)=esi;
goto L1daa69c;
L1daa68c:;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
L1daa69c:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa74d;}
L1daa6a9:;
eax=M32(ebp-0x10u,0);
edi=(edx+12);
x2=v_d(M32(0x398fe6cu,0));
eax=eax+esi;
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
edi=edi+eax;
L1daa6c1:;
eax=M32(esi,28);
edx=(edi-0xcu);
M32(eax+ecx*4,0)=edx;
ecx=M32(esi,24);
eax=M32(ebx,40);
ecx=ecx+M32(ebp-0x4u,0);
M32(ecx,4)=eax;
eax=(ebx+36);
M32(ecx,0)=eax;
M32(eax,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
eax=M32(esi,24);
ecx=M32(ebp-0x4u,0);
M32(ecx+eax,8)=edx;
eax=(edi-0x8u);
M32(edi-0x4u,0)=eax;
ecx=edx;
M32(eax,0)=eax;
eax=(edi+4);
M32(edi,0)=0x0u;
M32(edi,8)=eax;
M32(eax,0)=eax;
eax=0;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=eax;
M32(edi,28)=eax;
M32(edi,24)=eax;
M32(edi,88)=eax;
M32(edi,84)=eax;
M32(edx,0)=eax;
M32(edi,32)=eax;
M32(edi,36)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1daa733)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x4u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daa6c1;}
L1daa74a:;
edi=M32(ebp-0xcu,0);
L1daa74d:;
{u32 t=(ebx+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1daa760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1daa760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1daa79e;}
L1daa775:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
L1daa778:;
edx=M32(esi,24);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+ebx;
ebx=ebx+0xcu;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daa778;}
L1daa79a:;
edx=M32(ebp-0x4u,0);
ebx=M32(esp,0);esp+=4;
L1daa79e:;
ecx=M32(edx,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa7b1;}
L1daa7a5:;
eax=M32(esi,0);
edi=0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(edx,4)=eax;
L1daa7b1:;
ecx=M32(esi,4);
esp=esp-0x8u;
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
eax=M32(esi,16);
M32(esi,4)=esi;
M32(esi,0)=esi;
{u32 t=(edx+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1daa7e2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1daa7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1daa7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M8(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x15u;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebx,0);
if(!((i32)fr<0)){edi=esi;}
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa842;}
L1daa83a:;
esi=(edx+67);
goto L1daa8df;
L1daa842:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa852;}
L1daa848:;
esi=0x1fu;
goto L1daa8df;
L1daa852:;
eax=M8(ebp,12);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1daa877;}
L1daa861:;
eax=M32(edx+edi*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa873;}
L1daa86c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daa873:;
M8(ebp-0x18u,0)=0x1u;
L1daa877:;
edi=(ebx+36);
{u32 a=M32(edi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa890;}
L1daa87e:;
{u32 a=M32(edi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa890;}
L1daa883:;
ecx=ebx;
CP(0x1daa88a)g_esp=esp;eax=f_1daa5c0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa8df;}
L1daa890:;
edi=M32(edi,0);
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ecx,0)=eax;
ecx=M32(edi,0);
eax=M32(edi,4);
M32(ecx,4)=eax;
ecx=(ebx+48);
M32(edi,4)=edi;
M32(edi,0)=edi;
eax=M32(ecx,4);
M32(edi,4)=eax;
M32(edi,0)=ecx;
M32(ecx,4)=edi;
eax=M32(edi,4);
M32(eax,0)=edi;
ecx=M32(ebx,4);
esi=ecx;

L1daa8c0:;
edx=M32(esi,24);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daa8d4;}
L1daa8c7:;
eax=M32(esi,16);
eax=(eax+eax*2);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daa916;}
L1daa8d4:;
esi=M32(esi,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daa8c0;}
L1daa8da:;
esi=0x1eu;
L1daa8df:;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daa901;}
L1daa8e5:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa901;}
L1daa8ec:;
ecx=M32(ebp-0x14u,0);
eax=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa901;}
L1daa8fa:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daa901:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1daa916:;
ecx=edi;
eax=0x2aaaaaabu;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daa8da;}
L1daa92f:;
eax=M32(esi,28);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa943;}
L1daa93e:;
esi=(eax+38);
goto L1daa8df;
L1daa943:;
x2=v_d(M32(0x398fe6cu,0));
M32(edi,8)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
g_x2=x2;CP(0x1daa957)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=0;
goto L1daa8df;
}
u32 f_1daa970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1daa970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M8(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=0x15u;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebx,0);
if(!((i32)fr<0)){eax=esi;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=eax;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daa9c4;}
L1daa9bd:;
edi=0x1fu;
goto L1daaa21;
L1daa9c4:;
eax=M8(ebp,12);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1daa9f0;}
L1daa9d3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa9f0;}
L1daa9d7:;
eax=M32(ebp-0x10u,0);
eax=M32(edx+eax*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daa9ec;}
L1daa9e5:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daa9ec:;
M8(ebp-0x18u,0)=0x1u;
L1daa9f0:;
eax=M32(ebx,20);
esi=M32(ebx,4);
edx=(eax+103);
{u32 a=eax;u32 r=0-a;eax=r;}
edx=edx&eax;
M32(ebp,12)=edx;
L1daaa00:;
eax=M32(esi,28);
ecx=M32(eax,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daaa15;}
L1daaa09:;
eax=M32(esi,16);
eax=eax*edx;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1daaa58;}
L1daaa15:;
esi=M32(esi,0);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daaa00;}
L1daaa1c:;
edi=0x1eu;
L1daaa21:;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaa43;}
L1daaa27:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaa43;}
L1daaa2e:;
ecx=M32(ebp-0x10u,0);
eax=M32(eax+ecx*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaa43;}
L1daaa3c:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daaa43:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1daaa58:;
eax=edi;
edx=0;
eax=eax-ecx;
{u32 d=M32(ebp,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1daaa5e);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaa1c;}
L1daaa66:;
ecx=(eax+eax*2);
eax=M32(esi,24);
{u32 a=M32(eax+ecx*4,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+ecx*4);
M32(ebp,12)=edx;
if((fa==fb)){goto L1daaa1c;}
L1daaa79:;
ecx=edi;
CP(0x1daaa80)g_esp=esp;eax=f_1dabac0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daaa21;}
L1daaa86:;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(ebp,12);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=(ebx+36);
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,8)=edi;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
{u32 a=M32(esi,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daaacc;}
L1daaabe:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaacc;}
L1daaac4:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1daaacc)g_esp=esp;eax=f_1daa760(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1daaacc:;
edi=0;
goto L1daaa21;
}
u32 f_1daaae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L1daaae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1daaaf6)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1daab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1daab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1daab10)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1daab20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1daab20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1daab45)g_esp=esp;eax=f_1defbd0(ecx,edx);esp+=28;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1daab50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daab50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daab66;}
L1daab5d:;
eax=0x35u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1daab66:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1daab77;}
L1daab6d:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daab80;}
L1daab73:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1daab86;}
L1daab77:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1daab80:;
if(((i32)fr<=0)){goto L1daab86;}
L1daab82:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1daab77;}
L1daab86:;
ecx=M32(ebp,16);
eax=eax*0x34u;
eax=eax+edx;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
eax=M32(eax,48);
M32(ecx,48)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1daabb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1daabb0:;
M32(ecx,40)=0x0u;
eax=ecx;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,20)=0x1daaae0u;
M32(ecx,24)=0x1daab00u;
M32(ecx,28)=0x1daab20u;
esp+=4;return eax;
}
u32 f_1daac10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1daac10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
ecx=M32(eax,324);
esi=0x8u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
if(((i32)fr>0)){esi=eax;}
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax+0x4u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1daac44)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daac4f;}
L1daac4a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1daac4f:;
eax=(esi+3);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=eax+ecx;
eax=eax&esi;
esi=M32(esp,0);esp+=4;
M32(eax-0x4u,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1daac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1daac60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1daac7d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1daac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daac90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+328);
L1daaca5:;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daacb0;}
L1daacab:;
{u32 a=M32(esi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daacd0;}
L1daacb0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daad4d;}
L1daacb8:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1daacc3)g_esp=esp;eax=f_1daada0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaca5;}
L1daacc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daacd0:;
esi=(edi+300);
L1daacd6:;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daace1;}
L1daacdc:;
{u32 a=M32(esi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daad00;}
L1daace1:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daad4d;}
L1daace8:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1daacf3)g_esp=esp;eax=f_1daada0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daacd6;}
L1daacf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daad00:;
esi=(edi+468);
L1daad06:;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daad11;}
L1daad0c:;
{u32 a=M32(esi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daad2d;}
L1daad11:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daad4d;}
L1daad15:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,116);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1daad20)g_esp=esp;eax=f_1daada0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daad06;}
L1daad24:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daad2d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1daad42)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daad4d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1daad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1daad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=edx;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daad76;}
L1daad6d:;

L1daad70:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daad70;}
L1daad76:;
eax=eax-edx;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daad88;}
L1daad7f:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1daad88:;
esp-=4;M32(esp,0)=0x100u;
CP(0x1daad92)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1daada0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daada0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1daadb2)g_esp=esp;eax=f_1dab580(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daae0d;}
L1daadb8:;
ecx=M32(edi,4);
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daae1c;}
L1daadbf:;
esi=M32(edi,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1daadee;}
L1daadc6:;
eax=M32(edi,4);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daade9;}
L1daadd0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1daaddb)g_esp=esp;eax=f_1daae30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daae1e;}
L1daaddf:;
eax=M32(edi,4);
M32(eax+esi*4,0)=0x0u;
L1daade9:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1daadc6;}
L1daadee:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1daae03)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daae0d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1daae18)g_esp=esp;eax=f_1daae30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daae1e;}
L1daae1c:;
eax=0;
L1daae1e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1daae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daae30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,468);
edx=(edi+468);
M32(ebp-0x4u,0)=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daae5c;}
L1daae51:;
{u32 a=M32(esi,116),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaeaa;}
L1daae56:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daae51;}
L1daae5c:;
esi=M32(edi,328);
ecx=(edi+328);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daae7b;}
L1daae6c:;

L1daae70:;
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaed3;}
L1daae75:;
esi=M32(esi,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daae70;}
L1daae7b:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1daae87)g_esp=esp;eax=f_1dab620(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab02f;}
L1daae91:;
esi=M32(ebp,8);
{u32 a=M32(esi,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaf06;}
L1daae99:;
{u8 a=M8(ebp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daaf06;}
L1daae9e:;
eax=(ebx+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daaeaa:;
eax=M32(esi,112);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaeba;}
L1daaeb3:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
L1daaeba:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
goto L1dab00f;
L1daaed3:;
eax=M32(esi,72);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaee3;}
L1daaedc:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
L1daaee3:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,12)=0xffffffffu;
M32(esi,8)=ebx;
goto L1dab00f;
L1daaf06:;
eax=M32(esi,0);
edx=M32(eax,124);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaf47;}
L1daaf0f:;
ecx=M32(edi,624);
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
M64(ebp-0x1cu,0)=v_lo64(x0);
M64(ebp-0x14u,0)=v_lo64(x0);
eax=M32(ecx+0x10fdcu,0);
M32(ebp-0x8u,0)=eax;
eax=(ecx+0x110c0u);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1daaf3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab026;}
L1daaf47:;
eax=M32(esi,0);
{u32 a=M32(eax,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daafb7;}
L1daaf52:;
edi=M32(edi,624);
M8(ebp,15)=0x0u;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daaf7b;}
L1daaf62:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaf7b;}
L1daaf66:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daaf77;}
L1daaf70:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daaf77:;
M8(ebp,15)=0x1u;
L1daaf7b:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(esi+56);
M32(esi,64)=0x0u;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
if((fa==fb)){goto L1daafb4;}
L1daaf9f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daafb4;}
L1daafa3:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daafb4;}
L1daafad:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daafb4:;
edi=M32(ebp-0x4u,0);
L1daafb7:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daafce;}
L1daafbe:;
{u32 a=eax,b=0x25u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1daafce;}
L1daafc3:;
M32(edi+eax*4,632)=0x0u;
L1daafce:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daafdc;}
L1daafd5:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
L1daafdc:;
ecx=M32(esi,48);
edx=(esi+44);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab00f;}
L1daaff9:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dab00f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dab00f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1dab024)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dab024:;
eax=ebx;
L1dab026:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab02f:;
{u32 a=ebx,b=0x36u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab024;}
L1dab034:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dab040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab057;}
L1dab04e:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab057:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x2f6u;
esp-=4;M32(esp,0)=0x3930fd0u;
esp-=4;M32(esp,0)=0x8cu;
CP(0x1dab07b)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab18e;}
L1dab085:;
M32(esi,12)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(esi,8)=0x0u;
M32(esi,136)=0x0u;
ecx=M32(edi,0);
M32(esi,16)=ecx;
eax=M32(edi,4);
M32(esi,20)=eax;
eax=M32(edi,12);
M32(esi,28)=eax;
eax=M32(edi,8);
M32(esi,24)=eax;
eax=M32(edi,16);
M32(esi,32)=eax;
eax=M32(edi,20);
M32(esi,36)=eax;
eax=M32(edi,24);
M32(esi,40)=eax;
eax=M32(edi,28);
M32(esi,44)=eax;
eax=M32(edi,32);
M32(esi,48)=eax;
eax=M32(edi,36);
M32(esi,52)=eax;
eax=M32(edi,40);
M32(esi,56)=eax;
eax=M32(edi,44);
M32(esi,60)=eax;
eax=M32(edi,48);
M32(esi,64)=eax;
eax=M32(edi,52);
M32(esi,68)=eax;
eax=M32(edi,56);
M32(esi,72)=eax;
eax=M32(edi,64);
M32(esi,80)=eax;
eax=M32(edi,72);
M32(esi,88)=eax;
eax=M32(edi,76);
M32(esi,92)=eax;
eax=M32(edi,80);
M32(esi,96)=eax;
eax=M32(edi,84);
M32(esi,100)=eax;
eax=M32(edi,88);
M32(esi,104)=eax;
eax=M32(edi,92);
M32(esi,108)=eax;
eax=M32(edi,96);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,112)=eax;
eax=M32(edi,100);
M32(esi,116)=eax;
eax=M32(edi,104);
M32(esi,120)=eax;
eax=M32(edi,108);
M32(esi,124)=eax;
eax=M32(edi,112);
M32(esi,128)=eax;
eax=M32(edi,116);
M32(esi,132)=eax;
ecx=M32(ebx,628);
eax=(ecx+1);
M32(ebx,628)=eax;
M32(esi,76)=ecx;
ecx=esi;
eax=M32(edi,68);
M32(esi,84)=eax;
eax=(ebx+328);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1dab179)g_esp=esp;eax=f_1da0be0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab185;}
L1dab180:;
eax=M32(esi,76);
M32(ecx,0)=eax;
L1dab185:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab18e:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dab1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab1c1;}
L1dab1b3:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab1c1:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab1cc;}
L1dab1c7:;
{u32 a=M32(eax,0),b=0x6eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dab1d8;}
L1dab1cc:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab1e6;}
L1dab1d3:;
{u32 a=M32(edi,0),b=0x6eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dab1e6;}
L1dab1d8:;
eax=0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab1e6:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x372u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930fd0u;
esp-=4;M32(esp,0)=0x48u;
CP(0x1dab206)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab41f;}
L1dab213:;
M32(ebx,52)=0x0u;
eax=(ebx+44);
M32(eax,4)=eax;
esi=(ebx+56);
M32(eax,0)=eax;
eax=M32(ebp,8);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=MV(eax,16);
MV(ebx,16)=x0;
eax=M32(eax,32);
M32(ebx,32)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab303;}
L1dab250:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x381u;
ecx=M32(eax,324);
eax=M32(edi,72);
esp-=4;M32(esp,0)=0x3930fd0u;
eax=(eax+eax*8);
eax=(eax*8+132);
esp-=4;M32(esp,0)=eax;
CP(0x1dab27c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab41f;}
L1dab284:;
edx=edi;
ecx=0x1eu;
esi=edx;
edi=eax;
{u32 a=M32(edx,0),b=0x69u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dab299;}
L1dab294:;
ecx=0x21u;
L1dab299:;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=eax;
edi=0;
eax=(esi+132);
M32(esi,76)=eax;
eax=M32(edx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dab2fa;}
L1dab2af:;
ebx=0;
L1dab2b1:;
ecx=M32(esi,76);
eax=eax+ebx;
ebx=ebx+0x11u;
eax=(ecx+eax*4);
M32(ecx+edi*4,0)=eax;
eax=M32(edx,76);
ecx=M32(esi,76);
eax=M32(eax+edi*4,0);
ecx=M32(ecx+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
MV(ecx,48)=x0;
eax=M32(eax,64);
M32(ecx,64)=eax;
eax=M32(edx,72);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dab2b1;}
L1dab2f7:;
ebx=M32(ebp-0x8u,0);
L1dab2fa:;
M32(ebx,0)=esi;
esi=(ebx+56);
M8(ebx,36)=0x1u;
L1dab303:;
eax=M32(ebx,0);
edx=M32(eax,120);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab347;}
L1dab30c:;
ecx=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ecx,624);
eax=M32(ecx+0x10fdcu,0);
M32(ebp-0xcu,0)=eax;
eax=(ecx+0x110c0u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dab33f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab424;}
L1dab347:;
eax=M32(ebx,0);
{u32 a=M32(eax,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab3c9;}
L1dab352:;
edx=M32(ebp-0x4u,0);
M8(ebp,11)=0x0u;
edi=M32(edx,624);
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab381;}
L1dab365:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab381;}
L1dab369:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab37d;}
L1dab373:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp-0x4u,0);
L1dab37d:;
M8(ebp,11)=0x1u;
L1dab381:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(edx+312);
M32(esi,4)=esi;
M32(esi,0)=esi;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
M32(ebx,64)=ebx;
if((fa==fb)){goto L1dab3c9;}
L1dab3b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab3c9;}
L1dab3b8:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab3c9;}
L1dab3c2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dab3c9:;
esi=M32(ebp-0x4u,0);
edx=(ebx+44);
M32(ebx,68)=0x0u;
ecx=M32(esi,628);
eax=(ecx+1);
M32(esi,628)=eax;
M32(ebx,12)=ecx;
ecx=(esi+300);
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
M32(ebx,52)=ebx;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab414;}
L1dab408:;
{u32 a=eax,b=0x25u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dab414;}
L1dab40d:;
M32(esi+eax*4,632)=ebx;
L1dab414:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab41f:;
eax=0x26u;
L1dab424:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L1dab430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp=esp-0x8u;
M32(ebp-0x18u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x158u;
eax=(ebp-0x24u);
M64(ebp-0x24u,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x8u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x24u;
CP(0x1dab46c)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dab480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab497;}
L1dab48e:;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab497:;
{u32 a=M32(esi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab4a7;}
L1dab49c:;
esi=M32(esp,0);esp+=4;
eax=0x38u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab4a7:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f1u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930fd0u;
esp-=4;M32(esp,0)=0x9cu;
CP(0x1dab4ca)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab522;}
L1dab4d0:;
M32(edx,4)=edx;
ecx=0x23u;
M32(edx,0)=edx;
M32(edx,8)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(edx+12);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(edx,152)=0x0u;
ecx=M32(ebx,628);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+1);
M32(ebx,628)=eax;
M32(edx,116)=ecx;
ecx=(ebx+468);
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab522:;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dab530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab543;}
L1dab53b:;
eax=(ebx+31);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1dab543:;
edx=M32(ecx,300);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+300);
esi=0;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab56f;}
L1dab557:;
eax=M32(edx,8);
ecx=(esi+1);
edx=M32(edx,0);
{u32 a=M32(eax,16),b=0x3f2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
esi=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab557;}
L1dab56f:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1dab580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dab580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,300);
esi=(edi+300);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab5ae;}
L1dab59a:;

L1dab5a0:;
ecx=M32(eax,8);
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab5f3;}
L1dab5a8:;
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab5a0;}
L1dab5ae:;
eax=M32(edi,468);
ecx=(edi+468);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab5cb;}
L1dab5be:;

L1dab5c0:;
{u32 a=M32(eax,116),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab5fc;}
L1dab5c5:;
eax=M32(eax,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab5c0;}
L1dab5cb:;
eax=M32(edi,328);
ecx=(edi+328);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab5eb;}
L1dab5db:;

L1dab5e0:;
{u32 a=M32(eax,76),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab608;}
L1dab5e5:;
eax=M32(eax,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab5e0;}
L1dab5eb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dab5f3:;
eax=M32(ecx,68);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dab5fc:;
eax=M32(eax,152);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dab608:;
eax=M32(eax,136);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dab620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dab620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab633;}
L1dab62b:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dab633:;
eax=M32(ecx,300);
edx=(ecx+300);
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab65e;}
L1dab64a:;
esi=M32(ebp,8);

L1dab650:;
ecx=M32(eax,8);
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab669;}
L1dab658:;
eax=M32(eax,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab650;}
L1dab65e:;
esi=M32(esp,0);esp+=4;
eax=0x36u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dab669:;
esi=M32(esp,0);esp+=4;
M32(edi,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dab680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dab680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ecx+eax*4,632);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab69c;}
L1dab691:;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1dab69c:;
eax=0x36u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1dab6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dab6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab72c;}
L1dab6bc:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab72c;}
L1dab6c3:;
eax=M32(0x3cf3208u,0);
edx=0xf0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5deu;
ecx=M32(eax,324);
eax=M32(esi,52);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3930fd0u;
if(((i32)fa<(i32)fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
CP(0x1dab6ef)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab721;}
L1dab6f3:;
ecx=eax;
CP(0x1dab6fa)g_esp=esp;eax=f_1daabb0(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab721;}
L1dab6fe:;
esp-=4;M32(esp,0)=edi;
edi=(eax+48);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(ebx,0)=eax;
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa!=fb)){goto L1dab719;}
L1dab712:;
M32(eax,92)=0x1daab50u;
L1dab719:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dab721:;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dab72c:;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dab740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dab740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
M8(ebp-0x1u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab9b8;}
L1dab75d:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab85b;}
L1dab768:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab9b8;}
L1dab773:;
eax=M32(0x3cf3208u,0);
ebx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x619u;
ecx=M32(eax,324);
x0=(V){0,0,0,0};
eax=M32(esi,72);
esp-=4;M32(esp,0)=0x3930fd0u;
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
eax=(eax+eax*8);
M64(ebp-0x10u,0)=v_lo64(x0);
eax=(eax*8+132);
M32(ebp,8)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1dab7b6)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab925;}
L1dab7c0:;
ecx=0x21u;
M32(ebp-0x2cu,0)=edx;
edi=edx;
M32(ebp-0x24u,0)=0x158u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,12);
eax=(edx+132);
M32(edx,76)=eax;
edi=0;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dab839;}
L1dab7e8:;
ebx=0;

L1dab7f0:;
ecx=M32(edx,76);
eax=eax+ebx;
ebx=ebx+0x11u;
eax=(ecx+eax*4);
M32(ecx+edi*4,0)=eax;
eax=M32(esi,76);
ecx=M32(edx,76);
eax=M32(eax+edi*4,0);
ecx=M32(ecx+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
MV(ecx,48)=x0;
eax=M32(eax,64);
M32(ecx,64)=eax;
eax=M32(esi,72);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dab7f0;}
L1dab836:;
ebx=M32(ebp,8);
L1dab839:;
{u32 a=M32(edx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+4);
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L1dab853;}
L1dab845:;
M32(edx,40)=0x1u;
M32(edx,44)=0x1u;
L1dab853:;
M8(ebp-0x1u,0)=0x1u;
edi=0;
goto L1dab86c;
L1dab85b:;
{u32 a=M32(ebx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dab86f;}
L1dab860:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab86f;}
L1dab866:;
eax=(ecx+4);
M32(ebx,4)=eax;
L1dab86c:;
eax=M32(ebp,16);
L1dab86f:;
edx=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dab884;}
L1dab876:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab884:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab933;}
L1dab88e:;
{u32 a=M32(ebx,16),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1dab8d8;}
L1dab89a:;
eax=0x1f0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x65au;
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(0x3cf3208u,0);
M32(ebx,8)=edx;
esp-=4;M32(esp,0)=0x3930fd0u;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dab8c5)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab925;}
L1dab8cb:;
ecx=(edi+15);
ecx=ecx&0xfffffff0u;
CP(0x1dab8d6)g_esp=esp;eax=f_1df01b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1dab914;
L1dab8d8:;
eax=0x158u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x669u;
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(0x3cf3208u,0);
M32(ebx,8)=edx;
esp-=4;M32(esp,0)=0x3930fd0u;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dab903)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab925;}
L1dab909:;
ecx=(edi+15);
ecx=ecx&0xfffffff0u;
CP(0x1dab914)g_esp=esp;eax=f_1d912c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dab914:;
esi=eax;
M32(esi,204)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dab933;}
L1dab920:;
eax=M32(ebp,16);
M32(eax,0)=esi;
L1dab925:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab933:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,624);
M32(esi,128)=eax;
eax=M32(ecx,624);
eax=eax+0x110c0u;
M32(esi,156)=eax;
eax=M32(ecx,624);
ecx=esi;
eax=M32(eax+0x10fdcu,0);
M32(esi,160)=eax;
CP(0x1dab96d)g_esp=esp;eax=f_1d8cbc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab997;}
L1dab973:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dab98c;}
L1dab977:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1dab98c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dab98c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab997:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dab9a8;}
L1dab99d:;
ecx=0x2u;
eax=(esi+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1dab9a8:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dab9b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dab9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;
L1dab9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(esi+16);
M32(esi,12)=0x0u;
ecx=edx;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(esi,0)=eax;
eax=(esi+4);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=edx;
M32(edx,8)=0x0u;
M32(esi,44)=0x0u;
M32(esi,12)=esi;
M32(esi,48)=0x0u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=0;
M32(esi,24)=esi;
M32(esi,68)=0x3f800000u;
M32(esi,64)=0x3f800000u;
M32(esi,56)=0x0u;
M32(esi,80)=0x0u;
M32(esi,60)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=x2[0];
M32(esi,52)=x2[0];
M32(esi,84)=0x0u;
M32(esi,92)=0x0u;
M32(esi,88)=x2[0];
M32(edx,4)=edx;
M32(edx,0)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1daba70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1daba70:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,8);
esi=(edi+4);
eax=M32(esi,0);
M32(edi,44)=0x0u;
M32(edx,0)=eax;
edx=M32(esi,0);
eax=M32(esi,4);
M32(edx,4)=eax;
edx=(edi+16);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(edi,12)=edi;
M32(edi,48)=0x0u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=0;
M32(edi,24)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,4)=edx;
M32(edx,0)=edx;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dabac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dabac0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,72)=0x0u;
eax=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabaf0;}
L1dabadf:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabaf0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabaf0:;
eax=0;
M32(esi,96)=eax;
M32(esi,100)=eax;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabb10;}
L1dabaff:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabb10)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabb10:;
eax=0;
M32(esi,28)=eax;
M32(esi,32)=eax;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabb30;}
L1dabb1f:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabb30)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabb30:;
eax=0;
edx=(esi+4);
M32(esi,36)=eax;
M32(esi,40)=eax;
ecx=M32(edx,4);
M32(esi,44)=eax;
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(esi,20);
eax=M32(esi,16);
M32(edx,4)=edx;
M32(edx,0)=edx;
edx=(esi+16);
M32(esi,12)=esi;
M32(esi,48)=0x0u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=0;
M32(esi,24)=esi;
M32(edx,4)=edx;
M32(edx,0)=edx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dabb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dabb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1dabc10;}
L1dabb90:;
M32(esi,52)=0x3f800000u;
M32(esi,80)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabbb6;}
L1dabba5:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabbb6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabbb6:;
eax=0;
M32(esi,28)=eax;
M32(esi,32)=eax;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabbd6;}
L1dabbc5:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabbd6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabbd6:;
eax=0;
M32(esi,36)=eax;
M32(esi,40)=eax;
{u8 a=M8(ebp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dabc10;}
L1dabbe3:;
M32(esi,92)=eax;
M32(esi,88)=0x3f800000u;
M32(esi,84)=eax;
eax=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabc08;}
L1dabbf7:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabc08)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabc08:;
eax=0;
M32(esi,96)=eax;
M32(esi,100)=eax;
L1dabc10:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,52);
M32(esi,72)=0x0u;
M32(esi,76)=eax;
M32(esi,56)=0x0u;
M32(esi,80)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x3f800000u;
M32(esi,68)=0x3f800000u;
if((fa==fb)){goto L1dabc85;}
L1dabc46:;
ecx=(u32)(i32)(i16)M16(esi,28);
edx=0;
eax=(u32)(i32)(i16)M16(esi,30);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dabc85;}
L1dabc57:;

L1dabc60:;
eax=M32(esi,32);
x0=v_d(M32(eax+edx*4,0));
eax=M32(esi,40);
x0=S_mulss(x0,v_d(M32(esi,52)));
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u32)(i32)(i16)M16(esi,28);
eax=(u32)(i32)(i16)M16(esi,30);
ecx=ecx*eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dabc60;}
L1dabc85:;
eax=M32(esi,52);
M32(esi,76)=eax;
eax=0;
M32(esi,56)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dabca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dabca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=x1[0];
esi=ecx;
if((fa==fb)){goto L1dabd63;}
L1dabcb6:;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dabcd4;}
L1dabcbc:;
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dabcd4;}
L1dabcca:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dabdce;}
L1dabcd4:;
ecx=M32(esi,0);
M32(esi,92)=0x0u;
M32(esi,88)=x1[0];
M32(esi,84)=0x0u;
eax=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabcff;}
L1dabcf0:;
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabcff)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabcff:;
eax=0;
M32(esi,96)=eax;
esp-=4;M32(esp,0)=0x1u;
M16(esi,98)=(u16)eax;
M32(esi,100)=eax;
eax=(ebp+8);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1dabd1a)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dabdd0;}
L1dabd22:;
eax=M32(ebp,8);
x0=v_d(M32(ebp-0x4u,0));
M8(eax,0)=0xbu;
eax=M32(ebp,8);
M32(eax,4)=esi;
eax=M32(ebp,8);
M32(eax,8)=x0[0];
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabd57;}
L1dabd47:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1dabd57:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1dabd63:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabd7b;}
L1dabd6a:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabd7b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabd7b:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,30));
M16(esi,30)=(u16)eax;
M32(esi,32)=0x0u;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dabda2;}
L1dabd91:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dabda2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dabda2:;
x0=v_d(M32(ebp-0x4u,0));
eax=(eax&0xffff0000u)|(u16)(M16(esi,38));
M16(esi,38)=(u16)eax;
M32(esi,40)=0x0u;
M32(esi,52)=x0[0];
M32(esi,76)=x0[0];
M32(esi,56)=0x0u;
M32(esi,80)=0x0u;
L1dabdce:;
eax=0;
L1dabdd0:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1dabde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dabde0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dabe26;}
L1dabde9:;
edx=(u32)(i32)(i16)M16(esi,30);
eax=(u32)(i32)(i16)M16(esi,28);
edx=edx*eax;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dabe25;}
L1dabdfb:;

L1dabe00:;
eax=M32(esi,32);
x0=v_d(M32(eax+edi*4,0));
eax=M32(esi,40);
x0=S_mulss(x0,v_d(M32(esi,52)));
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(u32)(i32)(i16)M16(esi,30);
eax=(u32)(i32)(i16)M16(esi,28);
ecx=ecx*eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dabe00;}
L1dabe25:;
edi=M32(esp,0);esp+=4;
L1dabe26:;
eax=M32(esi,52);
M32(esi,76)=eax;
eax=0;
M32(esi,56)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1dabe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dabe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x13cu;
eax=M32(ebp,8);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=0x3u;
M32(ebp-0x2cu,0)=0x7u;
M32(ebp-0x28u,0)=0x33u;
M32(ebp-0x24u,0)=0x37u;
M32(ebp-0x20u,0)=0x3fu;
M32(ebp-0x1cu,0)=0xf7u;
M32(ebp-0x18u,0)=0xffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dabea1;}
L1dabe98:;
ecx=M32(ebp+eax*4-0x38u,0);
M32(ebp,8)=ecx;
goto L1dabea8;
L1dabea1:;
M32(ebp,8)=0xffffffffu;
L1dabea8:;
ebx=M32(ebp,12);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=0x3u;
M32(ebp-0x2cu,0)=0x7u;
M32(ebp-0x28u,0)=0x33u;
M32(ebp-0x24u,0)=0x37u;
M32(ebp-0x20u,0)=0x3fu;
M32(ebp-0x1cu,0)=0xf7u;
M32(ebp-0x18u,0)=0xffu;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dabef5;}
L1dabeef:;
esi=M32(ebp+ebx*4-0x38u,0);
goto L1dabef8;
L1dabef5:;
esi=esi|0xffffffffu;
L1dabef8:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dac0bc;}
L1dabf00:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dac0bc;}
L1dabf08:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dabf84;}
L1dabf0d:;
x0=MV(0x3998aa0u,0);
edx=0;
MV(ebp-0x34u,0)=x0;
ecx=0;
x0=MV(0x3998550u,0);
MV(ebp-0x24u,0)=x0;
L1dabf27:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dabf42;}
L1dabf2b:;
eax=esi;
eax=eax&0xfffffff7u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=(edx+1);
if(((i8)fr==0)){eax=edx;}
edx=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dabf27;}
L1dabf42:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac0df;}
L1dabf4c:;
x1=v_d(M32(ebp,16));
L1dabf51:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac0df;}
L1dabf5a:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax&esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dabf76;}
L1dabf68:;
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp+edx*4-0x38u,0)));
M32(edi+ecx*4,0)=x0[0];
L1dabf76:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dabf51;}
L1dabf7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dabf84:;
ecx=0;
M32(ebp-0x8u,0)=0x7u;
M32(ebp-0x4u,0)=ecx;
edi=ebx;
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dabfaa;}
L1dabf97:;
ebx=0x8u;
M32(ebp-0x8u,0)=0x7u;
M32(ebp,12)=ebx;
edi=ebx;
goto L1dabfbb;
L1dabfaa:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dabfbb;}
L1dabfaf:;
edi=0x2u;
M32(ebp-0x8u,0)=0x1u;
L1dabfbb:;
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x100u;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=ecx;
CP(0x1dabfdb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=(u32)(i32)(i8)M8(edi+eax*8+0x2a4ff27u,0);
edi=(eax*2+0x3cf3968u);
L1dabff0:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
edi=(edi+2);
ecx=M8(edi-0x2u,0);
eax=(u8)edx;
eax=eax&0x7fu;
eax=M32(eax*4+0x2a4fee0u,0);
M32(ebp+ecx*4-0x13cu,0)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1dabff0;}
L1dac012:;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dac0df;}
L1dac020:;
x1=v_d(M32(ebp,16));
L1dac025:;
edi=M32(ebp-0x4u,0);
edx=0;
ecx=(eax+edi);
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dac050;}
L1dac036:;
ebx=M32(ebp,8);

L1dac040:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dac040;}
L1dac04a:;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=edi;
L1dac050:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac09f;}
L1dac056:;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x4u,0);
ebx=M32(ebp-0x10u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
L1dac065:;
ecx=(edi+edx);
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dac07a;}
L1dac070:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dac070;}
L1dac07a:;
eax=(edi+edx);
x0=x1;
eax=eax&M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+M32(ebp-0x3cu,0);
x0=S_mulss(x0,v_d(M32(ebp+eax*4-0x13cu,0)));
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac065;}
L1dac09c:;
ebx=M32(ebp,12);
L1dac09f:;
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x10u),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac025;}
L1dac0b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dac0bc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac0df;}
L1dac0c0:;
x0=v_d(M32(ebp,16));

L1dac0d0:;
M32(edi,0)=x0[0];
edi=(edi+132);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dac0d0;}
L1dac0df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dac0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dac0f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x2078u;
esp=esp-0x2078u;
x0=v_d(M32(ebx,36));
eax=(ebp-0x1060u);
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ebx,32));
edi=ecx;
x0=S_shufps(x0,x0,0);
esp-=4;M32(esp,0)=0x1000u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x8u,0)=edi;
x0=(V){0,0,0,0};
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
CP(0x1dac153)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,60);
esp=esp+0xcu;
ecx=M32(edi,56);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac195;}
L1dac166:;
x1=v_d(M32(edi,68));
x1=S_subss(x1,v_d(M32(edi,64)));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x11u,0)=0x1u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x10u,0)=x1[0];
L1dac195:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dac311;}
L1dac19f:;
edi=(u32)(i32)(i16)M16(edi,38);
eax=M32(ebp-0x8u,0);
edx=M32(ebx,20);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
ecx=(u32)(i32)(i16)M16(eax,36);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if(((i32)fa<(i32)fb)){ecx=esi;}
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac230;}
L1dac1c1:;
eax=M32(ebp-0x4u,0);
edi=(ebp-0x1060u);
M32(ebp-0xcu,0)=edi;
esi=0;

L1dac1d0:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac21c;}
L1dac1d6:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax,38);
M32(ebp-0x1cu,0)=eax;
L1dac1e0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac202;}
L1dac1e4:;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)M16(eax,36);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac1ff;}
L1dac1ef:;
eax=M32(eax,40);
ecx=ecx*esi;
ecx=ecx+edx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x24u,0);
goto L1dac207;
L1dac1ff:;
ecx=M32(ebp-0x24u,0);
L1dac202:;
eax=0x41e4a00u;
L1dac207:;
eax=M32(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac1e0;}
L1dac216:;
edi=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
L1dac21c:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi-0xffffff80u;
M32(ebp-0xcu,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac1d0;}
L1dac227:;
esi=M32(ebx,24);
edi=M32(ebp-0x4u,0);
edx=M32(ebx,20);
L1dac230:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac4ea;}
L1dac23b:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x1cu,0)=x1[0];
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dac26c;}
L1dac268:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dac28b;}
L1dac26c:;
eax=edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2060u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dac280)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x1cu,0));
esp=esp+0xcu;
ecx=M32(ebp-0x24u,0);
L1dac28b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac4ea;}
L1dac293:;
esi=0;
L1dac295:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac304;}
L1dac29b:;
eax=M32(ebp-0x8u,0);
edi=esi;
{u32 n=7;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(u32)(i32)(i16)M16(eax,30);
M32(ebp-0x1cu,0)=eax;

L1dac2b0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac2d2;}
L1dac2b4:;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)M16(eax,28);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac2cf;}
L1dac2bf:;
eax=M32(eax,32);
ecx=ecx*esi;
ecx=ecx+edx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x24u,0);
goto L1dac2d7;
L1dac2cf:;
ecx=M32(ebp-0x24u,0);
L1dac2d2:;
eax=0x41e4a00u;
L1dac2d7:;
x0=v_d(M32(ebx,36));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x1cu,0);
x0=S_subss(x0,v_d(M32(ebp+edi-0x1060u,0)));
x0=S_mulss(x0,x1);
M32(ebp+edi-0x2060u,0)=x0[0];
edi=edi+0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac2b0;}
L1dac301:;
edi=M32(ebp-0x4u,0);
L1dac304:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac295;}
L1dac309:;
esi=M32(ebx,24);
goto L1dac4ea;
L1dac311:;
x0=v_d(M32(ebx,32));
x1=v_d(M32(ebx,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dac49d;}
L1dac328:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac49d;}
L1dac330:;
x1=v_d(M32(0x398fe6cu,0));
eax=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1060u);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
M32(ebp-0x1cu,0)=x1[0];
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
CP(0x1dac380)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,20);
esp=esp+0xcu;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac47d;}
L1dac390:;
x3=v_d(M32(ebx,32));
x6=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x4u,0)=edi;

L1dac3a0:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac46d;}
L1dac3aa:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dac422;}
L1dac3af:;
x4=MV(ebp-0x40u,0);
ecx=esi;
eax=edi;
x5=MV(ebp-0x50u,0);
ecx=ecx&0xfffffff8u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=MV(ebp-0x60u,0);

L1dac3d0:;
x1=MV(ebp+eax-0x1060u,0);
edx=edx+0x8u;
x2=x4;
x0=x5;
x2=S_mulps(x2,x1);
x0=S_mulps(x0,x1);
x1=MV(ebp+eax-0x1050u,0);
x2=S_subps(x2,x0);
x0=x5;
x0=S_mulps(x0,x1);
x2=S_mulps(x2,x7);
MV(ebp+eax-0x2060u,0)=x2;
x2=x4;
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x7);
MV(ebp+eax-0x2050u,0)=x2;
eax=eax+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac3d0;}
L1dac41e:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac46d;}
L1dac422:;
eax=M32(ebp-0x4u,0);
ecx=esi;
x2=v_d(M32(ebx,36));
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;


L1dac440:;
x1=v_d(M32(ebp+eax-0x1060u,0));
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x0=S_subss(x0,x1);
x0=S_mulss(x0,x6);
M32(ebp+eax-0x2060u,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dac440;}
L1dac46d:;
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebx,20);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac3a0;}
L1dac47d:;
x0=v_d(M32(ebx,32));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x1060u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
CP(0x1dac498)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1dac4ea;
L1dac49d:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
ecx=(ebp-0x1060u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x1dac4b5)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,20);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac4f0;}
L1dac4bf:;
edx=(ebp-0x2060u);
M32(ebp-0xcu,0)=ecx;
eax=ecx;

L1dac4d0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac4df;}
L1dac4d4:;
eax=0;
ecx=esi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0xcu,0);
L1dac4df:;
edx=edx-0xffffff80u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1dac4d0;}
L1dac4ea:;
edi=M32(ebp-0x8u,0);
ecx=M32(ebx,20);
L1dac4f0:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dacb45;}
L1dac4fa:;
edx=M32(ebx,40);
x5=v_d(M32(ebp-0x10u,0));
eax=M32(ebx,12);
goto L1dac513;
L1dac510:;
ecx=M32(ebx,20);
L1dac513:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(edi,64));
esi=M32(ebx,24);
if((fa==fb)){goto L1dac82b;}
L1dac525:;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
x0=x2;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addss(x0,x5);
ecx=M32(ebx,20);
M32(edi,64)=x0[0];
if((fa==fb)){goto L1dac624;}
L1dac541:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac5b1;}
L1dac547:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac61c;}
L1dac54f:;
edx=M32(ebx,12);
eax=M32(ebx,8);
L1dac555:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac599;}
L1dac55e:;
eax=edi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1dac563:;
x1=v_d(M32(ebp+eax-0x1060u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addss(x1,v_d(M32(ebp+eax-0x2060u,0)));
x0=S_mulss(x0,x2);
M32(ebp+eax-0x1060u,0)=x1[0];
eax=eax+0x4u;
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac563;}
L1dac596:;
eax=M32(ebx,8);
L1dac599:;
M32(eax,0)=x3[0];
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
M32(ebx,8)=eax;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac555;}
L1dac5a9:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dacb26;
L1dac5b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac61c;}
L1dac5b5:;
edx=M32(ebx,12);
eax=M32(ebx,8);

L1dac5c0:;
x4=v_d(M32(eax,0));
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac608;}
L1dac5cd:;
eax=edi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1dac5d2:;
x1=v_d(M32(ebp+eax-0x1060u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addss(x1,v_d(M32(ebp+eax-0x2060u,0)));
x0=S_mulss(x0,x2);
M32(ebp+eax-0x1060u,0)=x1[0];
eax=eax+0x4u;
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac5d2;}
L1dac605:;
eax=M32(ebx,8);
L1dac608:;
x4=S_addss(x4,x3);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(eax,0)=x4[0];
eax=eax+0x4u;
M32(ebx,8)=eax;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac5c0;}
L1dac61c:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dacb26;
L1dac624:;
esi=M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebx,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac727;}
L1dac635:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacb2c;}
L1dac63d:;
edi=0;
M32(ebp-0xcu,0)=ecx;
edx=(ebp-0x105cu);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=edx;

L1dac650:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac6c7;}
L1dac65a:;
edi=(esi-0x4u);
eax=eax+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);

L1dac670:;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dac670;}
L1dac6c1:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
L1dac6c7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac6fc;}
L1dac6cb:;
edx=(ebp-0x1060u);
eax=(ecx+edi);
eax=(edx+eax*4);
edx=M32(ebx,12);

L1dac6e0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac6e0;}
L1dac6f9:;
edx=M32(ebp-0x4u,0);
L1dac6fc:;
ecx=M32(ebx,8);
edx=edx-0xffffff80u;
eax=M32(ebx,12);
edi=edi+0x20u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=edi;
M32(ecx,0)=x3[0];
ecx=ecx+0x4u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx,8)=ecx;
if((fa!=fb)){goto L1dac650;}
L1dac722:;
goto L1dacb26;
L1dac727:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacb2c;}
L1dac72f:;
edi=0;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebx,8);
edx=(ebp-0x105cu);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=edx;
L1dac743:;
x4=v_d(M32(ecx,0));
x3=(V){0,0,0,0};
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac7c7;}
L1dac751:;
edi=(esi-0x4u);
eax=eax+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);


L1dac770:;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dac770;}
L1dac7c1:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
L1dac7c7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac7fc;}
L1dac7cb:;
edx=(ebp-0x1060u);
eax=(edi+ecx);
eax=(edx+eax*4);
edx=M32(ebx,12);

L1dac7e0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac7e0;}
L1dac7f9:;
edx=M32(ebp-0x4u,0);
L1dac7fc:;
ecx=M32(ebx,8);
x4=S_addss(x4,x3);
eax=M32(ebx,12);
edx=edx-0xffffff80u;
edi=edi+0x20u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=edi;
M32(ecx,0)=x4[0];
ecx=ecx+0x4u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx,8)=ecx;
if((fa!=fb)){goto L1dac743;}
L1dac826:;
goto L1dacb26;
L1dac82b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dac926;}
L1dac835:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dac8ae;}
L1dac83b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac61c;}
L1dac843:;
edx=M32(ebx,12);
eax=M32(ebx,8);

L1dac850:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac896;}
L1dac859:;
eax=edi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}

L1dac860:;
x1=v_d(M32(ebp+eax-0x1060u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addss(x1,v_d(M32(ebp+eax-0x2060u,0)));
x0=S_mulss(x0,x2);
M32(ebp+eax-0x1060u,0)=x1[0];
eax=eax+0x4u;
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac860;}
L1dac893:;
eax=M32(ebx,8);
L1dac896:;
M32(eax,0)=x3[0];
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
M32(ebx,8)=eax;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac850;}
L1dac8a6:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dacb26;
L1dac8ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac61c;}
L1dac8b6:;
edx=M32(ebx,12);
ecx=M32(ebx,8);
eax=M32(ebx,20);

L1dac8c0:;
x4=v_d(M32(ecx,0));
x3=(V){0,0,0,0};
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dac908;}
L1dac8cd:;
eax=edi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1dac8d2:;
x1=v_d(M32(ebp+eax-0x1060u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addss(x1,v_d(M32(ebp+eax-0x2060u,0)));
x0=S_mulss(x0,x2);
M32(ebp+eax-0x1060u,0)=x1[0];
eax=eax+0x4u;
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac8d2;}
L1dac905:;
eax=M32(ebx,20);
L1dac908:;
ecx=M32(ebx,8);
x4=S_addss(x4,x3);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,0)=x4[0];
ecx=ecx+0x4u;
M32(ebx,8)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac8c0;}
L1dac91e:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dacb26;
L1dac926:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daca27;}
L1dac92e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacb2c;}
L1dac936:;
edi=0;
M32(ebp-0xcu,0)=ecx;
edx=(ebp-0x105cu);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=edx;
L1dac947:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac9c7;}
L1dac951:;
edi=(esi-0x4u);
eax=eax+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);


L1dac970:;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dac970;}
L1dac9c1:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
L1dac9c7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dac9fc;}
L1dac9cb:;
edx=(ebp-0x1060u);
eax=(edi+ecx);
eax=(edx+eax*4);
edx=M32(ebx,12);

L1dac9e0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dac9e0;}
L1dac9f9:;
edx=M32(ebp-0x4u,0);
L1dac9fc:;
eax=M32(ebx,8);
edx=edx-0xffffff80u;
edi=edi+0x20u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=edi;
M32(eax,0)=x3[0];
eax=eax+0x4u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx,8)=eax;
eax=M32(ebx,12);
if((fa!=fb)){goto L1dac947;}
L1daca22:;
goto L1dacb26;
L1daca27:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacb2c;}
L1daca2f:;
edi=0;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebx,8);
edx=(ebp-0x105cu);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=edx;
L1daca43:;
x4=v_d(M32(ecx,0));
x3=(V){0,0,0,0};
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacac7;}
L1daca51:;
edi=(esi-0x4u);
eax=eax+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);


L1daca70:;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1daca70;}
L1dacac1:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
L1dacac7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacafc;}
L1dacacb:;
edx=(ebp-0x1060u);
eax=(edi+ecx);
eax=(edx+eax*4);
edx=M32(ebx,12);

L1dacae0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacae0;}
L1dacaf9:;
edx=M32(ebp-0x4u,0);
L1dacafc:;
ecx=M32(ebx,8);
x4=S_addss(x4,x3);
eax=M32(ebx,12);
edx=edx-0xffffff80u;
edi=edi+0x20u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=edi;
M32(ecx,0)=x4[0];
ecx=ecx+0x4u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx,8)=ecx;
if((fa!=fb)){goto L1daca43;}
L1dacb26:;
edi=M32(ebp-0x8u,0);
eax=M32(ebx,12);
L1dacb2c:;
edx=M32(ebx,40);
ecx=(esi*4);
eax=eax+ecx;
{u32 t=(ebx+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx,12)=eax;
if((fa!=fb)){goto L1dac510;}
L1dacb45:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
M32(edi,56)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,60)=eax;
if((fa==fb)){goto L1dacc32;}
L1dacb5b:;
edi=0;
{u32 a=M32(ebx,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dacbd7;}
L1dacb62:;
ecx=0;
M32(ebp-0x4u,0)=ecx;
L1dacb67:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax,38);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacbd7;}
L1dacb72:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacbcb;}
L1dacb78:;

L1dacb80:;
eax=M32(ebp-0x8u,0);
eax=M16(eax,36);
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacbc8;}
L1dacb8e:;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
x0=v_d(M32(ebp+eax*4-0x1060u,0));
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax,38);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacbba;}
L1dacba7:;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edi;
eax=M32(eax,40);
ecx=ecx+edx;
eax=(eax+ecx*4);
goto L1dacbbf;
L1dacbba:;
eax=0x41e4a00u;
L1dacbbf:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax,0)=x0[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacb80;}
L1dacbc8:;
ecx=M32(ebp-0x4u,0);
L1dacbcb:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x20u;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacb67;}
L1dacbd7:;
edi=M32(ebp-0x8u,0);
{u32 a=M32(edi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dacc32;}
L1dacbe0:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dacc25;}
L1dacbe6:;
ecx=(u32)(i32)(i16)M16(edi,28);
edx=0;
eax=(u32)(i32)(i16)M16(edi,30);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacc25;}
L1dacbf7:;

L1dacc00:;
eax=M32(edi,32);
x0=v_d(M32(eax+edx*4,0));
eax=M32(edi,40);
x0=S_mulss(x0,v_d(M32(edi,52)));
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u32)(i32)(i16)M16(edi,28);
eax=(u32)(i32)(i16)M16(edi,30);
ecx=ecx*eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacc00;}
L1dacc25:;
eax=M32(edi,52);
M32(edi,56)=0x0u;
M32(edi,76)=eax;
L1dacc32:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dacc44;}
L1dacc38:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dacc44;}
L1dacc3e:;
eax=M32(edi,68);
M32(edi,64)=eax;
L1dacc44:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dacc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1dacc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dacc7f)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dacc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dacc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
eax=0x1018u;
esp=esp-0x1018u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=esi;
x1=v_d(M32(esi,76));
x6=v_d(M32(esi,52));
M32(esp,12)=x1[0];
M32(esp,16)=x6[0];
M32(esi,76)=x6[0];
if((fa==fb)){goto L1dad22f;}
L1dacccd:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad22f;}
L1daccd8:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dacd05;}
L1dacce1:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dacd05;}
L1dacce7:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dacd29;}
L1dacced:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dacd29;}
L1daccf6:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dacd29;}
L1daccfc:;
M32(esi,56)=0x0u;
goto L1dacd29;
L1dacd05:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,80);
if((fa==fb)){goto L1dacd1f;}
L1dacd0e:;
esp-=4;M32(esp,0)=eax;
CP(0x1dacd14)g_esp=esp;eax=f_1dad240(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;
x1=v_d(M32(esp,12));
edx=M32(ebp,28);
goto L1dacd22;
L1dacd1f:;
M32(esi,56)=eax;
L1dacd22:;
M32(esi,80)=0x0u;
L1dacd29:;
ecx=M32(esi,56);
edi=M32(ebp,24);
M32(esp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dacd5b;}
L1dacd37:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dacd4c;}
L1dacd3d:;
x0=v_d(M32(esi,64));
{double a=v_f(x0),b=MF(esi,68);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dacd5b;}
L1dacd4c:;
eax=M32(ebp,8);
ecx=M32(ebp,20);
M32(esp,24)=eax;
goto L1dace3e;
L1dacd5b:;
eax=M32(esi,60);
edi=edx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
ecx=M32(esp,24);
esp=esp-0x8u;
M32(esp,4)=x6[0];
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1dacd95)g_esp=esp;eax=f_1dac0f0(ecx,edx);esp+=40;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,20);
eax=edi;
edx=M32(ebp,12);
eax=eax*ecx;
x6=v_d(M32(esp,16));
eax=(esi+eax*4);
esi=M32(esp,20);
M32(esp,24)=eax;
eax=edi;
eax=eax*M32(ebp,24);
edx=(edx+eax*4);
eax=M32(esi,56);
M32(ebp,12)=edx;
edx=M32(ebp,28);
edx=edx-edi;
M32(ebp,28)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dace3b;}
L1dacdcc:;
edi=M32(esp,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dace3b;}
L1dacdd4:;
M32(esi,80)=eax;
x0=(V){0,0,0,0};
eax=edi;
eax=eax-M32(esi,56);
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,56);
x1=S_cvtpd2ps(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_mulss(x1,x6);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edi);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(esi,76)=x1[0];
L1dace3b:;
edi=M32(ebp,24);
L1dace3e:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dace68;}
L1dace44:;
x0=v_d(M32(esi,64));
{double a=v_f(x0),b=MF(esi,68);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dace68;}
L1dace53:;
eax=M32(esi,60);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dace61;}
L1dace5a:;
eax=eax-edx;
M32(esi,60)=eax;
goto L1dace68;
L1dace61:;
M32(esi,60)=0x0u;
L1dace68:;
x6=S_andps(x6,MV(0x399a940u,0));
x0=v_d(M32(0x398f78cu,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1dad210;}
L1dace80:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad210;}
L1dace88:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,64));
M32(esp,12)=x0[0];
if((fa==fb)){goto L1dacf3a;}
L1dace9d:;
edx=(u32)(i32)(i16)M16(esi,38);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<(i32)fb)){eax=ecx;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1daceb8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
ecx=0;
esp=esp+0xcu;
M32(esp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacf71;}
L1dacecc:;
x1=v_d(M32(esp,12));
M32(esp,20)=ecx;

L1dacee0:;
edx=(u32)(i32)(i16)M16(esi,38);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacf71;}
L1daceec:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dacf2a;}
L1dacef2:;
eax=(u32)(i32)(i16)M16(esi,36);
L1dacef6:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dacf23;}
L1dacefa:;
ecx=eax;
x0=x1;
ecx=ecx*M32(esp,16);
eax=M32(esi,40);
ecx=ecx+edx;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esp,20);
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp+eax*4,32)=x0[0];
eax=(u32)(i32)(i16)M16(esi,36);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacef6;}
L1dacf23:;
ecx=M32(esp,16);
eax=M32(ebp,20);
L1dacf2a:;
{u32 t=(esp+20),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dacee0;}
L1dacf38:;
goto L1dacf71;
L1dacf3a:;
eax=ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dacf4c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(esi,64));
ecx=(esp+44);
x0=S_mulss(x0,v_d(M32(esi,52)));
esp=esp+0x8u;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1dacf6e)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1dacf71:;
edx=M32(esp,24);
ecx=0x3cf320cu;
eax=edx;
eax=eax|M32(ebp,12);
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,20);
if(((i8)fr==0)){ecx=M32(0x415efb0u,0);}
M32(esp,12)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dacfbf;}
L1dacf94:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad1ed;}
L1dacf9c:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dacfb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dacfbf:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad00b;}
L1dacfc3:;
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1dacfd1)g_esp=esp;eax=f_1dad390(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dad000;}
L1dacfd5:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(esp,32);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=eax;CP(0x1dacff3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad000:;
eax=M32(ebp,20);
ecx=M32(esp,12);
edx=M32(esp,24);
L1dad00b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad065;}
L1dad010:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad040;}
L1dad015:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad1ed;}
L1dad01d:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad033)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad040:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad058)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad065:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad16d;}
L1dad06e:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad148;}
L1dad077:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad123;}
L1dad080:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad092;}
L1dad085:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad1ed;}
L1dad08d:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad0b7;}
L1dad092:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad0aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad0b7:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad22f;}
L1dad0c0:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M16(esi,38);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad0ed;}
L1dad0cf:;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,28);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad0e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad0ed:;
{u16 a=(u16)eax,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L1dad111;}
L1dad0ff:;
eax=M32(ecx,32);
{u32 t=eax;CP(0x1dad104)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad111:;
eax=M32(ecx,36);
{u32 t=eax;CP(0x1dad116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad123:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad13b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad148:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad16d:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad1ed;}
L1dad172:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad1c8;}
L1dad177:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad1a3;}
L1dad17c:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad1ed;}
L1dad180:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,48);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad196)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad1a3:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,44);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad1bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad1c8:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad1e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad1ed:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,52);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1dad203)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad210:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad22f;}
L1dad216:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad22f;}
L1dad21a:;
ecx=ecx*edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x1dad22c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dad22f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dad240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dad240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
edx=ecx;
x5=(V){0,0,0,0};
x1=(V){0,0,0,0};
{u32 a=M32(edx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1dad381;}
L1dad25d:;
{u32 a=M32(edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad381;}
L1dad267:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dad27d;}
L1dad26e:;
ecx=edx;
CP(0x1dad275)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;return eax;
L1dad27d:;
x3=v_d(M32(0x398fe6cu,0));
eax=ecx;
x0=v_d(ecx);
edi=0;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(edx,30);
x0=S_cvtpd2ps(x0,x0);
x3=S_divss(x3,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dad34e;}
L1dad2b1:;
eax=(u32)(i32)(i16)M16(edx,28);
x4=v_d(M32(0x399a940u,0));
ecx=(u32)(i32)(i16)M16(edx,30);
L1dad2c1:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dad342;}
L1dad2c7:;
x2=v_d(M32(edx,52));
eax=(u32)(i32)(i16)M16(edx,30);
L1dad2d0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dad2e9;}
L1dad2d4:;
ecx=(u32)(i32)(i16)M16(edx,28);
eax=M32(edx,32);
ecx=ecx*edi;
ecx=ecx+esi;
ecx=(eax+ecx*4);
M32(esp,12)=ecx;
goto L1dad2f1;
L1dad2e9:;
M32(esp,12)=0x41e4a00u;
L1dad2f1:;
eax=(u32)(i32)(i16)M16(edx,38);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dad30e;}
L1dad2f9:;
ecx=(u32)(i32)(i16)M16(edx,36);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dad30e;}
L1dad301:;
eax=M32(edx,40);
ecx=ecx*edi;
ecx=ecx+esi;
eax=(eax+ecx*4);
goto L1dad313;
L1dad30e:;
eax=0x41e4a00u;
L1dad313:;
ecx=M32(esp,12);
x0=x2;
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(u32)(i32)(i16)M16(edx,28);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)M16(edx,30);
x0=S_mulss(x0,x3);
x0=S_andps(x0,x4);
x1=S_addss(x1,x0);
if(((i32)fa<(i32)fb)){goto L1dad2d0;}
L1dad33a:;
eax=(u32)(i32)(i16)M16(edx,28);
ecx=(u32)(i32)(i16)M16(edx,30);
L1dad342:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad2c1;}
L1dad34b:;
ecx=M32(ebp,8);
L1dad34e:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad36b;}
L1dad353:;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
if((da>=db)){goto L1dad374;}
L1dad35c:;
ecx=edx;
CP(0x1dad363)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;return eax;
L1dad36b:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1dad26e;}
L1dad374:;
M32(edx,56)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;return eax;
L1dad381:;
edi=M32(esp,0);esp+=4;
eax=0x9u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;return eax;
}
u32 f_1dad390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dad390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1dad50a;}
L1dad39f:;
eax=M32(ebp,8);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad3e6;}
L1dad3a7:;
eax=M32(ebp,16);
x1=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x398f78cu,0));
x0=v_d(M32(eax,4));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dad3db;}
L1dad3c7:;
x0=v_d(M32(eax,128));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dad50a;}
L1dad3db:;
edi=M32(esp,0);esp+=4;
eax=0x9u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad3e6:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad512;}
L1dad3ef:;
eax=M32(ebp,16);
ecx=0;
x2=v_d(M32(0x399a9d0u,0));
eax=eax+0x8u;
x3=(V){0,0,0,0};
L1dad402:;
x1=v_d(M32(eax-0x8u,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dad40f;}
L1dad40c:;
x1=S_xorps(x1,x2);
L1dad40f:;
x0=v_d(M32(eax-0x4u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dad41c;}
L1dad419:;
x0=S_xorps(x0,x2);
L1dad41c:;
x4=v_d(M32(eax,0));
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dad428;}
L1dad425:;
x4=S_xorps(x4,x2);
L1dad428:;
x5=v_d(M32(eax,4));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1dad435;}
L1dad432:;
x5=S_xorps(x5,x2);
L1dad435:;
x6=v_d(M32(eax,8));
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1dad442;}
L1dad43f:;
x6=S_xorps(x6,x2);
L1dad442:;
x7=v_d(M32(eax,12));
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1dad44f;}
L1dad44c:;
x7=S_xorps(x7,x2);
L1dad44f:;
x2=v_d(M32(eax,16));
M32(ebp,16)=x2[0];
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x2=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto L1dad475;}
L1dad466:;
x3=v_d(M32(ebp,16));
x3=S_xorps(x3,x2);
M32(ebp,16)=x3[0];
goto L1dad487;
L1dad475:;
x2=v_d(M32(ebp,16));
M32(ebp,16)=x2[0];
x2=v_d(M32(0x399a9d0u,0));
L1dad487:;
x3=v_d(M32(eax,20));
M32(ebp,12)=x3[0];
x3=(V){0,0,0,0};
{double a=v_f(x3),b=MF(eax,20);da=a;db=b;}
if((!(da>db))){goto L1dad4ac;}
L1dad49a:;
x3=v_d(M32(ebp,12));
x3=S_xorps(x3,x2);
M32(ebp,12)=x3[0];
x3=(V){0,0,0,0};
goto L1dad4be;
L1dad4ac:;
x2=v_d(M32(ebp,12));
M32(ebp,12)=x2[0];
x2=v_d(M32(0x399a9d0u,0));
L1dad4be:;
x0=S_addss(x0,x1);
x1=v_d(M32(eax+ecx-0x8u,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x0=S_addss(x0,x4);
x0=S_addss(x0,x5);
x0=S_addss(x0,x6);
x0=S_addss(x0,x7);
x0=S_addss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,v_d(M32(ebp,12)));
if((!(da>db))){goto L1dad4ea;}
L1dad4e7:;
x1=S_xorps(x1,x2);
L1dad4ea:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=MF(0x398f78cu,0);da=a;db=b;}
if((da>db)){goto L1dad3db;}
L1dad4fb:;
ecx=ecx+0x4u;
eax=eax-0xffffff80u;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad402;}
L1dad50a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dad512:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dad50a;}
L1dad518:;
edi=M32(ebp,12);
esi=0;
x2=v_d(M32(0x399a9d0u,0));
x3=(V){0,0,0,0};
x1=v_d(M32(0x398f78cu,0));
L1dad530:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dad561;}
L1dad536:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad559;}
L1dad53a:;
edi=M32(ebp,16);
eax=(esi+ecx);
x0=v_d(M32(edi+eax*4,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
edi=M32(ebp,12);
if((!(da>db))){goto L1dad550;}
L1dad54d:;
x0=S_xorps(x0,x2);
L1dad550:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dad3db;}
L1dad559:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad536;}
L1dad55e:;
eax=M32(ebp,8);
L1dad561:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x20u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad530;}
L1dad569:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dad580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dad580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=eax;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=esi;
M32(esp,40)=edi;
if(((i32)fa>(i32)fb)){edx=ecx;}
M32(esp,20)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dad5e2;}
L1dad5b1:;
eax=M32(ebp,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dad5cd;}
L1dad5b8:;
x1=v_d(M32(esi,88));
ecx=esi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1dad5c5)g_esp=esp;eax=f_1dabca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad5cd:;
x1=v_d(M32(esi,52));
ecx=esi;
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1dad5da)g_esp=esp;eax=f_1dabca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad5e2:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad90e;}
L1dad5ec:;
eax=(u32)(i32)(i16)M16(esi,96);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dad607;}
L1dad5f4:;
eax=(u32)(i32)(i16)M16(esi,98);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dad607;}
L1dad5fc:;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,11)=0x0u;
if((fa!=fb)){goto L1dad60c;}
L1dad607:;
M8(esp,11)=0x1u;
L1dad60c:;
ecx=M32(esi,0);
eax=edx;
esp-=4;M32(esp,0)=0x0u;
eax=eax*edi;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(esp,76)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,76)=eax;
CP(0x1dad639)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad870;}
L1dad645:;
eax=M32(esp,20);
ecx=M32(ebp,16);
edx=ecx;
eax=(u16)eax;
M32(esp,20)=eax;
eax=(u16)eax;
M32(esp,28)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=(u16)edi;
M32(esp,36)=esi;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,28);
esi=(u32)(i32)(i16)(u16)esi;
M32(esp,32)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,52);
if((fa!=fb)){goto L1dad6ad;}
L1dad67e:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad6ad;}
L1dad682:;
eax=M32(esp,20);
eax=(u32)(i32)(i16)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad6a9;}
L1dad68b:;
eax=edi;
eax=eax*ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x1dad6a1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1dad746;
L1dad6a9:;
eax=M32(esp,28);
L1dad6ad:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1dad746;}
L1dad6c0:;
esi=(u32)(i32)(i16)(u16)eax;
x1=(V){0,0,0,0};
eax=(edx*4);
M32(esp,44)=esi;
edx=M32(esp,12);
M32(esp,68)=eax;
eax=M32(esp,16);
M32(esp,48)=edx;
M32(esp,28)=eax;
L1dad6e5:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dad71c;}
L1dad6eb:;
esi=M32(esp,28);

L1dad6f0:;
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dad700;}
L1dad6f6:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dad700;}
L1dad6fa:;
x0=v_d(M32(edx,0));
goto L1dad703;
L1dad700:;
x0=x1;
L1dad703:;
M32(esi,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x4u;
esi=esi+0x4u;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad6f0;}
L1dad714:;
esi=M32(esp,44);
edx=M32(esp,48);
L1dad71c:;
eax=M32(esp,24);
edi=(esi*4);
{u32 t=(esp+28),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+M32(esp,68);
edi=M32(esp,40);
M32(esp,24)=eax;
M32(esp,48)=edx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dad6e5;}
L1dad742:;
esi=M32(esp,52);
L1dad746:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad801;}
L1dad751:;
ecx=(esp+72);
eax=(esi+96);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7e3;}
L1dad760:;
ecx=M32(esp,20);
{u16 a=(u16)ecx,b=M16(eax,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad884;}
L1dad76d:;
edx=M32(esp,36);
{u16 a=(u16)edx,b=M16(eax,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad884;}
L1dad77b:;
edx=M32(esp,16);
edi=M32(eax,4);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dad7a3;}
L1dad792:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad7a8;}
L1dad798:;
edx=edx+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dad792;}
L1dad7a3:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7d9;}
L1dad7a8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad7d5;}
L1dad7ae:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7d9;}
L1dad7b3:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad7d5;}
L1dad7bb:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7d9;}
L1dad7c0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dad7d5;}
L1dad7c8:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7d9;}
L1dad7cd:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad7d9;}
L1dad7d5:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1dad7db;
L1dad7d9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1dad7db:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dad87d;}
L1dad7e3:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x1dad7f7)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad801:;
eax=M32(esi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad819;}
L1dad808:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dad819)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dad819:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x10784u;
CP(0x1dad835)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad870;}
L1dad839:;
ecx=M32(esp,20);
edx=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(esi,96)=(u16)ecx;
M16(esi,98)=(u16)edx;
M32(esi,100)=eax;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x10784u;
CP(0x1dad868)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dad881;}
L1dad870:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad87d:;
edi=M32(esp,40);
L1dad881:;
eax=(esi+96);
L1dad884:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x1dad896)g_esp=esp;eax=f_1deb710(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dadca6;}
L1dad89e:;
ecx=M32(esi,0);
eax=(esp+68);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x1dad8ae)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dadca6;}
L1dad8b6:;
ecx=M32(esp,68);
eax=M32(esp,16);
M8(ecx,0)=0xau;
M32(ecx,4)=eax;
eax=M32(esp,60);
M32(ecx,8)=eax;
eax=M32(esp,36);
M32(ecx,12)=esi;
M16(ecx,18)=(u16)eax;
eax=M32(esp,20);
M16(ecx,16)=(u16)eax;
eax=M32(ebp,24);
M32(ecx,20)=eax;
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dad8fd;}
L1dad8f0:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad8fd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dad90e:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dad96d;}
L1dad914:;
eax=(u32)(i32)(i16)M16(esi,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dad924;}
L1dad91c:;
eax=(u32)(i32)(i16)M16(esi,30);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dad963;}
L1dad924:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x1dad937)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
M32(esi,28)=eax;
M32(esi,32)=eax;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad95f;}
L1dad946:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1dad957)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
M32(esi,36)=eax;
M32(esi,40)=eax;
L1dad95f:;
edx=M32(esp,20);
L1dad963:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dada03;}
L1dad96d:;
ecx=M32(esi,0);
eax=edx;
esp-=4;M32(esp,0)=0x0u;
eax=eax*edi;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,80)=eax;
CP(0x1dad992)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad870;}
L1dad99e:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x10784u;
CP(0x1dad9ba)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dad870;}
L1dad9c6:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
edx=(u16)eax;
eax=M32(esp,68);
M32(esi,32)=eax;
eax=M32(esp,64);
ecx=(u16)edi;
M16(esi,28)=(u16)edx;
M16(esi,30)=(u16)ecx;
M16(esi,36)=(u16)edx;
M16(esi,38)=(u16)ecx;
M32(esi,40)=eax;
if((fa==fb)){goto L1dada03;}
L1dad9f4:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dada00)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dada03:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp,16);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dada23;}
L1dada16:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dada23:;
eax=(u32)(i32)(i16)M16(esi,30);
x2=(V){0,0,0,0};
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dada58;}
L1dada2e:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dada58;}
L1dada32:;
eax=(u32)(i32)(i16)M16(esi,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dada58;}
L1dada3a:;
edi=edi*edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x1dada4d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
x2=(V){0,0,0,0};
goto L1dadaf7;
L1dada58:;
edx=(u32)(i32)(i16)M16(esi,30);
eax=0;
M32(esp,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dadaf7;}
L1dada6a:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,68)=ecx;
L1dada71:;
ecx=M16(esi,28);
edx=0;
edi=0;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1dadad4;}
L1dada7e:;
edx=M32(esp,12);
M32(esp,36)=edx;
L1dada86:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dadaab;}
L1dada8c:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dadaab;}
L1dada91:;
edx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esi,32);
edx=edx*eax;
eax=M32(esp,36);
eax=M32(eax,0);
edx=edx+edi;
M32(ecx+edx*4,0)=eax;
edx=M32(esp,36);
goto L1dadabd;
L1dadaab:;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M32(esi,32);
ecx=ecx+edi;
M32(eax+ecx*4,0)=0x0u;
L1dadabd:;
eax=M16(esi,28);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=eax;
edx=edx+0x4u;
eax=(u32)(i32)(i16)eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=edx;
eax=M32(esp,16);
if(((i32)fa<(i32)fb)){goto L1dada86;}
L1dadad4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
eax=M32(esp,12);
eax=eax+M32(esp,68);
M32(esp,12)=eax;
eax=(u32)(i32)(i16)M16(esi,30);
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa<(i32)fb)){goto L1dada71;}
L1dadaf7:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
if((fa==fb)){goto L1dadca1;}
L1dadb04:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dadca1;}
L1dadb0e:;
edx=M32(ebp,24);
ecx=(u32)(i32)(i16)M16(esi,30);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dadb6c;}
L1dadb19:;
eax=(u32)(i32)(i16)M16(esi,28);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dadc78;}
L1dadb28:;

L1dadb30:;
eax=M32(esi,32);
x0=v_d(M32(eax+edx*4,0));
eax=M32(esi,40);
x0=S_mulss(x0,v_d(M32(esi,52)));
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u32)(i32)(i16)M16(esi,30);
eax=(u32)(i32)(i16)M16(esi,28);
ecx=ecx*eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dadb30;}
L1dadb55:;
eax=M32(esi,52);
M32(esi,76)=eax;
eax=0;
M32(esi,56)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dadb6c:;
x3=v_d(M32(0x398fe6cu,0));
eax=edx;
x0=v_d(edx);
edi=0;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x3=S_divss(x3,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dadc38;}
L1dadb9c:;
eax=(u32)(i32)(i16)M16(esi,28);
x4=v_d(M32(0x399a940u,0));
L1dadba8:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dadc29;}
L1dadbae:;
x2=v_d(M32(esi,52));
eax=(u32)(i32)(i16)M16(esi,30);
L1dadbb7:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dadbd0;}
L1dadbbb:;
ecx=(u32)(i32)(i16)M16(esi,28);
eax=M32(esi,32);
ecx=ecx*edi;
ecx=ecx+edx;
ecx=(eax+ecx*4);
M32(esp,60)=ecx;
goto L1dadbd8;
L1dadbd0:;
M32(esp,60)=0x41e4a00u;
L1dadbd8:;
eax=(u32)(i32)(i16)M16(esi,38);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dadbf5;}
L1dadbe0:;
ecx=(u32)(i32)(i16)M16(esi,36);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dadbf5;}
L1dadbe8:;
eax=M32(esi,40);
ecx=ecx*edi;
ecx=ecx+edx;
eax=(eax+ecx*4);
goto L1dadbfa;
L1dadbf5:;
eax=0x41e4a00u;
L1dadbfa:;
ecx=M32(esp,60);
x0=x2;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(u32)(i32)(i16)M16(esi,28);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)M16(esi,30);
x0=S_mulss(x0,x3);
x0=S_andps(x0,x4);
x1=S_addss(x1,x0);
if(((i32)fa<(i32)fb)){goto L1dadbb7;}
L1dadc21:;
eax=(u32)(i32)(i16)M16(esi,28);
ecx=(u32)(i32)(i16)M16(esi,30);
L1dadc29:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dadba8;}
L1dadc32:;
edx=M32(ebp,24);
x2=(V){0,0,0,0};
L1dadc38:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dadc8f;}
L1dadc3d:;
{double a=v_f(x1),b=MF(0x398f76cu,0);da=a;db=b;}
if((da>=db)){goto L1dadc94;}
L1dadc46:;
eax=(u32)(i32)(i16)M16(esi,28);
edx=0;
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dadc78;}
L1dadc53:;
eax=M32(esi,32);
x0=v_d(M32(eax+edx*4,0));
eax=M32(esi,40);
x0=S_mulss(x0,v_d(M32(esi,52)));
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u32)(i32)(i16)M16(esi,30);
eax=(u32)(i32)(i16)M16(esi,28);
ecx=ecx*eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dadc53;}
L1dadc78:;
eax=M32(esi,52);
M32(esi,76)=eax;
eax=0;
M32(esi,56)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dadc8f:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dadc46;}
L1dadc94:;
M32(esi,56)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dadca1:;
eax=0x9u;
L1dadca6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1dadcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dadcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dadcdf;}
L1dadcd2:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dadcdf;}
L1dadcd7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dadda2;}
L1dadcdf:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dadd4e;}
L1dadce5:;
ecx=M32(esi,0);
eax=(ebp+16);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1dadcf4)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dadda4;}
L1dadcfc:;
eax=M32(ebp,16);
x0=v_d(M32(ebp-0x4u,0));
M8(eax,0)=0xdu;
M32(eax,4)=esi;
M32(eax,8)=x0[0];
M32(eax,12)=edi;
M8(eax,16)=(u8)ebx;
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadd40;}
L1dadd21:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
x1=v_d(M32(ebp-0x4u,0));
eax=0;
M32(esi,88)=x1[0];
M32(esi,92)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dadd40:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dadd4e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dadd5b;}
L1dadd52:;
M32(esi,76)=0x0u;
goto L1dadd65;
L1dadd5b:;
{double a=v_f(x1),b=MF(esi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dadd9a;}
L1dadd65:;
M32(esi,52)=x1[0];
{double a=v_f(x1),b=MF(esi,76);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dadd8e;}
L1dadd74:;
M32(esi,80)=0x0u;
eax=0;
M32(esi,88)=x1[0];
M32(esi,92)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dadd8e:;
M32(esi,80)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dadd9a;}
L1dadd95:;
CP(0x1dadd9a)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dadd9a:;
M32(esi,88)=x1[0];
M32(esi,92)=edi;
L1dadda2:;
eax=0;
L1dadda4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1daddb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1daddb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(0x3ef731cu,0);
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
M32(esi,0)=eax;
M32(esi,4)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadde7;}
L1daddd1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1daddd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,8)=eax;
esp=esp+0x8u;
M32(esi,12)=edx;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dadde7:;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
eax=M32(esp,8);
edx=M32(esp,12);
M32(esi,8)=eax;
eax=esi;
M32(esi,12)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dade50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dade50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faabdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dade8e;}
L1dade76:;
eax=0x43u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dade8e:;
eax=M32(esi+0x110b8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadeb6;}
L1dade98:;
{u32 a=M32(esi+0x110bcu,0),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadeb6;}
L1dadea4:;
{u32 t=M32(esi+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1dadeb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dadeb6:;
ecx=(esi+0x10f9cu);
CP(0x1dadec1)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
edi=M32(0x28b69d4u,0);
M8(esi+0x10fd4u,0)=0x1u;
{u32 a=M32(esi+0x10fd8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dadedf;}
L1daded7:;
eax=time_ms();
M32(esi+0x10fd8u,0)=eax;
L1dadedf:;
eax=time_ms();
ecx=M32(esi+0x10fd8u,0);
edx=eax;
edx=edx-ecx;
M32(esi+0x10fd8u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=eax;
ecx=esi;
if((ca>=cb)){edi=edx;}
CP(0x1dadeff)g_esp=esp;eax=f_1daf030(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf07:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1dadf0f)g_esp=esp;eax=f_1dae9c0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf17:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1dadf1f)g_esp=esp;eax=f_1dae1d0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf27:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1dadf2f)g_esp=esp;eax=f_1daeb60(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf37:;
{u32 a=M32(esi,1112),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dadf98;}
L1dadf3f:;
esp-=4;M32(esp,0)=0x1u;
ecx=(esi+0x10f9cu);
CP(0x1dadf4c)g_esp=esp;eax=f_1ddf4a0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esi,1112);
ecx=M32(edi,732);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadf6a;}
L1dadf5c:;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dadf62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf6a:;
{u32 a=M32(edi,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dadf8b;}
L1dadf73:;
eax=M32(edi,36);
{u8 a=M8(eax,64),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dadf8b;}
L1dadf7c:;
ecx=edi;
CP(0x1dadf83)g_esp=esp;eax=f_1dbbdb0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadf8b:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+0x10f9cu);
CP(0x1dadf98)g_esp=esp;eax=f_1ddf4a0(ecx,edx);esp+=8;edx=RG(edx);
L1dadf98:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dadfaf;}
L1dadf9e:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1dadfa7)g_esp=esp;eax=f_1ddb030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadfaf:;
edi=0;
{u32 a=M32(esi,1144),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dadff0;}
L1dadfb9:;
ebx=0;

L1dadfc0:;
eax=M32(esi,1156);
eax=M32(ebx+eax,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dadfe4;}
L1dadfce:;
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dadfe4;}
L1dadfd4:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1dadfdc)g_esp=esp;eax=f_1d9a5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dadfe4:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x2cu;
{u32 a=edi,b=M32(esi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dadfc0;}
L1dadff0:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae045;}
L1dadff6:;
{u32 a=M32(esi+0x110b8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae045;}
L1dadfff:;
{u32 a=M32(esi+0x110bcu,0),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae045;}
L1dae00b:;
ecx=esi;
CP(0x1dae012)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0x39u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae045;}
L1dae017:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dae01f:;
{u8 a=M8(esi,1160),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae045;}
L1dae027:;
{u32 t=M32(esi+0x10f98u,0);esp-=4;M32(esp,0)=t;}
M8(esi,1160)=(u8)eax;
eax=M32(esi+0x110b8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1dae045)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dae045:;
ecx=0;
{u32 a=M32(esi+0x10da4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dae067;}
L1dae04f:;
eax=(esi+0x10a91u);
L1dae055:;
M16(eax-0x1u,0)=0x0u;
eax=(eax+112);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi+0x10da4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dae055;}
L1dae067:;
{u8 a=M8(esi,64),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(esi+0x119c8u,0)=0x0u;
if(((i8)fr==0)){goto L1dae07b;}
L1dae074:;
ecx=esi;
CP(0x1dae07b)g_esp=esp;eax=f_1daed80(ecx,0);esp+=4;edx=RG(edx);
L1dae07b:;
{u32 a=M32(esi,1112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae09c;}
L1dae084:;
{u32 a=M32(esi+0x10960u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dae09c;}
L1dae08d:;
ecx=esi;
CP(0x1dae094)g_esp=esp;eax=f_1daef80(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dae09c:;
ecx=esi;
CP(0x1dae0a3)g_esp=esp;eax=f_1d9b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae1b1;}
L1dae0ab:;
eax=M32(esi+0x10ee0u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=0x6u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae0c6;}
L1dae0bf:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dae0c6:;
M8(ebp-0x10u,0)=0x1u;
ebx=(esi+0x109a0u);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebx,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae11b;}
L1dae0dd:;

L1dae0e0:;
edx=M32(edi,8);
edi=M32(edi,0);
{u32 a=M32(edx,196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae117;}
L1dae0ee:;
{u8 a=M8(edx,194),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae117;}
L1dae0f7:;
eax=M32(edx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dae117;}
L1dae102:;
ecx=M32(edx,196);
eax=(edx+132);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dae117)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dae117:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae0e0;}
L1dae11b:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae133;}
L1dae12c:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dae133:;
edi=M32(esi+0x11c60u,0);
ebx=(esi+0x11c60u);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae150;}
L1dae143:;
{u32 a=M32(ebx,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae17a;}
L1dae148:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae17a;}
L1dae14c:;

L1dae150:;
eax=M32(edi,8);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae174;}
L1dae15d:;
{u8 a=M8(eax,194),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae174;}
L1dae166:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dae174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dae174:;
edi=M32(edi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae150;}
L1dae17a:;
esp-=4;M32(esp,0)=0x5fu;
ecx=(esi+0x10f9cu);
CP(0x1dae187)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi+0x110b8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae1af;}
L1dae191:;
{u32 a=M32(esi+0x110bcu,0),b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae1af;}
L1dae19d:;
{u32 t=M32(esi+0x10f98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1dae1af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dae1af:;
eax=0;
L1dae1b1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dae1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dae1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,592);
ebx=(ecx+312);
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
eax=(esi-0x118u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae25c;}
L1dae1fc:;

L1dae200:;
edi=M32(esi,280);
ecx=(esp+14);
M8(esp,14)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=(edi-0x118u);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
eax=M32(esi,0);
{u32 t=M32(eax,84);CP(0x1dae223)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae236;}
L1dae22a:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1dae236)g_esp=esp;eax=f_1da4a00(ecx,edx);esp+=12;edx=RG(edx);
L1dae236:;
eax=M32(esi,0);
ecx=(esp+14);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,84);CP(0x1dae242)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae252;}
L1dae249:;
esp-=4;M32(esp,0)=0x5bu;
ecx=esi;
CP(0x1dae252)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1dae252:;
esi=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae200;}
L1dae258:;
ecx=M32(esp,28);
L1dae25c:;
eax=M32(ecx,1168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae35e;}
L1dae26a:;
eax=M32(eax,32);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae35e;}
L1dae277:;
ebx=M32(ecx,1096);
eax=(ecx+1096);
M32(esp,36)=eax;
M32(esp,24)=eax;
L1dae28b:;
M32(esp,16)=ebx;

L1dae290:;
eax=0;
edi=0;
M32(esp,32)=eax;
M32(esp,20)=eax;
M8(esp,14)=(u8)eax;
M8(esp,15)=(u8)eax;
L1dae2a4:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae378;}
L1dae2af:;
eax=M32(esi,0);
ecx=(esp+14);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,248);CP(0x1dae2be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa==fb)){goto L1dae33a;}
L1dae2c9:;
{u32 a=M32(esi,44),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae33a;}
L1dae2d2:;
ecx=M32(esi,332);
ebx=M32(ecx,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae374;}
L1dae2e3:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1dae2eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae374;}
L1dae2f3:;
eax=M32(ebx,64);

{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae30a;}
L1dae2fe:;
eax=M32(ebx,64);

{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dae30a;}
L1dae306:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1dae30c;
L1dae30a:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1dae30c:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae328;}
L1dae318:;
eax=M32(ebx,188);

{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae328;}
L1dae324:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1dae32a;
L1dae328:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1dae32a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1dae332;}
L1dae32e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae374;}
L1dae332:;
ebx=M32(esp,16);
ebx=M32(ebx,0);
goto L1dae350;
L1dae33a:;
ecx=M32(ebx,0);
eax=(ecx-0x118u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1dae369;}
L1dae34a:;
ebx=(ecx+280);
L1dae350:;
M32(esp,16)=ebx;
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae2a4;}
L1dae35e:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1dae369:;
ebx=0;
M32(esp,16)=ebx;
goto L1dae2a4;
L1dae374:;
ebx=M32(esp,16);
L1dae378:;
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae35e;}
L1dae37e:;
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae35e;}
L1dae384:;
{u32 a=M32(esp,32),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae35e;}
L1dae38a:;
ecx=M32(esi,332);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1dae396)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,332);
M32(esp,32)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae3ae;}
L1dae3a4:;
ecx=M32(ecx,136);
M32(esp,32)=ecx;
L1dae3ae:;
eax=M32(ecx,24);
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae3c2;}
L1dae3b9:;
{u32 a=M32(ecx,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae9ac;}
L1dae3c2:;
edx=M32(ecx,32);
{u32 a=edx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae480;}
L1dae3d1:;
eax=M32(eax,72);
ecx=M32(eax,112);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dae4a4;}
L1dae3e0:;
eax=M32(esp,28);
ecx=M32(eax+ecx*4+0x10970u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae4a4;}
L1dae3f3:;
CP(0x1dae3f8)g_esp=esp;eax=f_1debf20(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae4a4;}
L1dae400:;
ecx=M32(esp,32);
L1dae404:;
{u32 a=M32(ecx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae412;}
L1dae409:;
{u32 a=M32(ecx,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae9ac;}
L1dae412:;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
ecx=M32(eax,1172);
CP(0x1dae428)g_esp=esp;eax=f_1dbbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,20);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae585;}
L1dae438:;
eax=M32(esp,24);
ecx=M32(esp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae44b;}
L1dae444:;
eax=M32(eax,4);
M32(esp,24)=eax;
L1dae44b:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae544;}
L1dae453:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae544;}
L1dae45b:;
edi=M32(eax,8);
ecx=(esp+14);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,248);CP(0x1dae46d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae4ae;}
L1dae474:;
{u32 t=(edi+44),b=0xfffeffffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1dae52d;
L1dae480:;
{u32 a=edx,b=0x10080u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae404;}
L1dae48c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae404;}
L1dae494:;
eax=M32(eax,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae404;}
L1dae4a4:;
ecx=M32(esp,20);
M32(esp,20)=ecx;
goto L1dae438;
L1dae4ae:;
eax=M32(esp,32);
{u32 a=M32(eax,32),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae55a;}
L1dae4bf:;
eax=M32(eax,24);
eax=M32(eax,72);
ecx=M32(eax,112);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dae4e5;}
L1dae4cd:;
eax=M32(esp,28);
ecx=M32(eax+ecx*4+0x10970u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae4e5;}
L1dae4dc:;
CP(0x1dae4e1)g_esp=esp;eax=f_1debf20(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae55a;}
L1dae4e5:;
eax=M32(edi,0);
ecx=(esp+44);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1dae4f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esp,44),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae52d;}
L1dae4fb:;
ecx=M32(edi,332);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1dae507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,332);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae517;}
L1dae511:;
ecx=M32(ecx,136);
L1dae517:;
eax=M32(ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae52d;}
L1dae51e:;
ecx=M32(esp,32);
eax=M32(eax,24);
ecx=M32(ecx,24);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae55a;}
L1dae52d:;
eax=M32(esp,24);
ecx=M32(esp,36);
eax=M32(eax,4);
M32(esp,24)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae453;}
L1dae544:;
ecx=M32(esp,20);
edi=0;
L1dae54a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae585;}
L1dae54e:;
{u32 t=(esi+44),b=0xfffeffffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1dae290;
L1dae55a:;
ecx=M32(edi,332);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1dae566)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,332);
M32(esp,20)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae57e;}
L1dae574:;
ecx=M32(ecx,136);
M32(esp,20)=ecx;
L1dae57e:;
M8(esp,15)=0x1u;
goto L1dae54a;
L1dae585:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae798;}
L1dae590:;
eax=(esp+56);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dae59c)g_esp=esp;eax=f_1da3ba0(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(edi,332);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae5aa;}
L1dae5a6:;
eax=0;
goto L1dae5b0;
L1dae5aa:;
eax=M32(esi,28);
esi=M32(esi,24);
L1dae5b0:;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
M32(esp,36)=eax;
CP(0x1dae5bd)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,36);
eax=eax&0xfffffe8fu;
eax=eax|0x80u;
M32(ecx,36)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
ecx=M32(eax,1168);
CP(0x1dae5e7)g_esp=esp;eax=f_1dbbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esp,40);
M32(edi,332)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae749;}
L1dae5f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae75f;}
L1dae601:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae75f;}
L1dae60e:;
eax=M32(edi,20);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae62f;}
L1dae619:;
{u32 a=M32(ecx,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae62f;}
L1dae622:;
eax=M32(edi,8);
eax=M32(eax+0x11000u,0);
M32(esp,40)=eax;
L1dae62f:;
eax=M32(edi,0);
ecx=(esp+48);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1dae640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae75f;}
L1dae648:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1dae655)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae75f;}
L1dae65d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1dae666)g_esp=esp;eax=f_1da43a0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae75f;}
L1dae66e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=(edi+44),b=0x40000u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1dae67e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae75f;}
L1dae686:;
ecx=M32(edi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae75f;}
L1dae694:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1dae699)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae75f;}
L1dae6a1:;
{u32 t=(esi+208);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,192),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae722;}
L1dae6af:;
eax=M32(edi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae722;}
L1dae6be:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae6d4;}
L1dae6cd:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dae6d4:;
edx=M32(esi,192);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(edi,8);
edx=M32(esi,192);
ecx=ecx+0x11024u;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae722;}
L1dae71b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dae722:;
eax=M32(esi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae75f;}
L1dae72c:;
{u32 a=M32(esi,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae75f;}
L1dae735:;
eax=M32(eax,0);
M32(edi,348)=eax;
M32(edi,352)=0x0u;
goto L1dae75f;
L1dae749:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae776;}
L1dae751:;
esp=esp-0xcu;
ecx=edi;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1dae75f)g_esp=esp;eax=f_1da4220(ecx,0);esp+=24;edx=RG(edx);
L1dae75f:;
eax=(esp+56);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dae76b)g_esp=esp;eax=f_1da3c50(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1dae776)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dae776:;
ebx=M32(ebx,0);
eax=(ebx-0x118u);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1dae791;}
L1dae786:;
ebx=ebx+0x118u;
goto L1dae28b;
L1dae791:;
ebx=0;
goto L1dae28b;
L1dae798:;
eax=(esp+84);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1dae7a4)g_esp=esp;eax=f_1da3ba0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esi,332);
ecx=esi;
esp-=4;M32(esp,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae7f8;}
L1dae7b2:;
M32(esp,44)=edi;
CP(0x1dae7bb)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,44);
eax=eax|0x200000u;
M32(esi,44)=eax;
L1dae7c6:;
ecx=M32(esp,20);
eax=eax&0xfffeffffu;
M32(esi,44)=eax;
M32(esi,332)=ecx;
L1dae7d8:;
ecx=M32(esp,40);
eax=M32(esi,20);
M32(esp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae834;}
L1dae7e7:;
esp=esp-0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dae7f3)g_esp=esp;eax=f_1da4220(ecx,0);esp+=24;edx=RG(edx);
goto L1dae989;
L1dae7f8:;
eax=M32(edi,28);
edi=M32(edi,24);
M32(esp,44)=eax;
CP(0x1dae807)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,44);
eax=eax|0x200000u;
M32(esi,44)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae7c6;}
L1dae816:;
{u8 a=M8(edi,28),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dae7c6;}
L1dae81c:;
eax=M32(edi,244);
ecx=M32(esp,20);
M32(esi,332)=eax;
M32(eax,136)=ecx;
goto L1dae7d8;
L1dae834:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae989;}
L1dae83c:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae989;}
L1dae84a:;
{u32 a=M32(edi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae989;}
L1dae857:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae871;}
L1dae85b:;
{u32 a=M32(ecx,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae871;}
L1dae864:;
eax=M32(esi,8);
eax=M32(eax+0x11000u,0);
M32(esp,32)=eax;
L1dae871:;
eax=M32(esi,0);
ecx=(esp+52);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1dae882)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae989;}
L1dae88a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1dae897)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae989;}
L1dae89f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1dae8a8)g_esp=esp;eax=f_1da43a0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae989;}
L1dae8b0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+44),b=0x40000u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1dae8c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae989;}
L1dae8c8:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae989;}
L1dae8d6:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1dae8db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae989;}
L1dae8e3:;
{u32 t=(edi+208);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,192),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae964;}
L1dae8f1:;
eax=M32(esi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dae964;}
L1dae900:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae916;}
L1dae90f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dae916:;
edx=M32(edi,192);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(esi,8);
edx=M32(edi,192);
ecx=ecx+0x11024u;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae964;}
L1dae95d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dae964:;
eax=M32(edi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dae989;}
L1dae96e:;
{u32 a=M32(edi,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dae989;}
L1dae977:;
eax=M32(eax,0);
M32(esi,348)=eax;
M32(esi,352)=0x0u;
L1dae989:;
eax=(esp+84);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1dae995)g_esp=esp;eax=f_1da3c50(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(esp,108);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1dae9a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(esi+44),b=0xffdfffffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1dae290;
L1dae9ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1dae9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dae9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
eax=(ecx+0x11014u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daeb4d;}
L1dae9dc:;

L1dae9e0:;
ebx=M32(edi,0);
edi=M32(edi,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x10u,0)=ebx;
CP(0x1dae9f4)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daeb4f;}
L1dae9fc:;
{u8 a=M8(edi,364),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1daea18;}
L1daea05:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1daea10)g_esp=esp;eax=f_1d9cff0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daeb4f;}
L1daea18:;
eax=M32(edi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,148);CP(0x1daea26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daeb4f;}
L1daea2e:;
esi=0;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1daeaf2;}
L1daea39:;

L1daea40:;
eax=M32(edi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1daea4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daeb4f;}
L1daea57:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeae5;}
L1daea62:;
{u32 a=M32(edx,180),b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daeae5;}
L1daea6b:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daea7c;}
L1daea72:;
x1=v_d(M32(eax,340));
goto L1daea84;
L1daea7c:;
x1=v_d(M32(0x398fe6cu,0));
L1daea84:;
ecx=M32(edx,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeae5;}
L1daea8e:;
{u32 a=M32(ecx,72),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1daeae5;}
L1daea94:;
{u32 a=M32(ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daeae5;}
L1daea9a:;
ebx=M32(ecx,76);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeacf;}
L1daeaa1:;
ebx=M32(ebx,32);
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daeae5;}
L1daeaa9:;
M32(ebp-0xcu,0)=x1[0];
eax=M32(ebp-0xcu,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daeae5;}
L1daeabd:;
x0=v_d(M32(ebx,40));
x0=S_maxss(x0,x1);
x1=v_d(M32(ebx,44));
x1=S_minss(x1,x0);
L1daeacf:;
esp-=4;M32(esp,0)=ecx;
eax=(edx+132);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=0x8u;
M32(eax,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,80);
{u32 t=eax;CP(0x1daeae5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1daeae5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daea40;}
L1daeaef:;
ebx=M32(ebp-0x10u,0);
L1daeaf2:;
{u8 a=M8(edi,44),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1daeb1f;}
L1daeaf8:;
eax=M32(edi,8);
ecx=0;
edx=M32(eax+0x10da4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1daeb42;}
L1daeb07:;
eax=eax+0x10a90u;

L1daeb10:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daeb1f;}
L1daeb15:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x70u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daeb10;}
L1daeb1d:;
goto L1daeb42;
L1daeb1f:;
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daeb3e;}
L1daeb28:;
esi=0;

L1daeb30:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1daeb38)g_esp=esp;eax=f_1da7ce0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1daeb30;}
L1daeb3e:;
{u32 t=(edi+44),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
L1daeb42:;
edi=ebx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dae9e0;}
L1daeb4d:;
eax=0;
L1daeb4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1daeb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1daeb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(0x28b6220u,0);
M32(ebp-0x4u,0)=ebx;
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeb8a;}
L1daeb81:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(0x28b6220u,0);
L1daeb8a:;
eax=(ebx+0x11024u);
ebx=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daed1e;}
L1daeba1:;
esp-=4;M32(esp,0)=edi;
L1daeba2:;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
M32(ebp-0x8u,0)=eax;
M32(esi,60)=0x0u;
if((fa!=fb)){goto L1daed3a;}
L1daebb8:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daebca;}
L1daebc7:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daebca:;
ecx=M32(esi,20);
edx=(esi+20);
edi=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daebef;}
L1daebd6:;

L1daebe0:;
eax=M32(ecx,8);
ecx=M32(ecx,0);
edi=edi+M32(eax,208);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daebe0;}
L1daebef:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daec01;}
L1daebfe:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daec01:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daed3a;}
L1daec09:;
edi=M32(esi,32);
ebx=(esi+32);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daecfd;}
L1daec17:;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,8);
edi=M32(edi,0);
if((fa!=fb)){goto L1daec47;}
L1daec22:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1daec47;}
L1daec29:;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1daec3d;}
L1daec31:;
M32(ecx,372)=0x0u;
goto L1daec47;
L1daec3d:;
M32(ecx,372)=0x3f800000u;
L1daec47:;
x2=v_d(M32(ecx,368));
x3=v_d(M32(ecx,372));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1daecf5;}
L1daec64:;
x1=v_d(M32(esi,64));
x0=v_d(M32(0x398f80cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1daecdb;}
L1daec76:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=M32(ebp,8);
x4=v_d(M32(0x3990cf4u,0));
if((!(da>db))){goto L1daecb1;}
L1daec86:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x4);
x0=S_divss(x0,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(ecx,368)=x2[0];
if((!(da>db))){goto L1daece3;}
L1daeca6:;
M32(ecx,368)=x3[0];
x2=x3;
L1daecb1:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1daece3;}
L1daecb6:;
x0=v_d(M32(esi,64));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x4);
x1=S_divss(x1,x0);
x2=S_subss(x2,x1);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ecx,368)=x2[0];
if((!(da>db))){goto L1daece3;}
L1daecdb:;
M32(ecx,368)=x3[0];
L1daece3:;
eax=M32(ecx,0);
x0=v_d(M32(ecx,28));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1daecf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1daecf5:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daec17;}
L1daecfd:;
ebx=M32(0x28b6214u,0);
L1daed03:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
ecx=ecx+0x11024u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(0x28b6220u,0);
if((fa!=fb)){goto L1daeba2;}
L1daed1d:;
edi=M32(esp,0);esp+=4;
L1daed1e:;
eax=M32(0x3cf3208u,0);
esi=M32(esp,0);esp+=4;
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daed31;}
L1daed2e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daed31:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1daed3a:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x11030u;
M32(esi,4)=esi;
M32(esi,0)=esi;
eax=M32(ecx,0);
M32(esi,0)=eax;
M32(esi,4)=ecx;
M32(eax,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
goto L1daed03;
}
u32 f_1daed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1daed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1daed80(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1daed80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daed80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fad3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
edx=M32(0x42644b4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x42644b0u,0);
eax=ecx;
M32(ebp-0x10u,0)=esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(!((i32)fr==0)){goto L1daeded;}
L1daedb5:;
eax=M32(0x3ef732cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daedd3;}
L1daedbe:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3931038u;
esp-=4;M32(esp,0)=0x37ac7c8u;
{u32 t=eax;CP(0x1daedcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ecx=eax;
goto L1daede1;
L1daedd3:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
L1daede1:;
M32(0x42644b0u,0)=ecx;
M32(0x42644b4u,0)=edx;
L1daeded:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x1daedf7)g_esp=esp;eax=f_1daddb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+0x11904u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1daee09)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
ebx=M32(0x28b6220u,0);
M8(esi+0x1193cu,0)=0x1u;
eax=M32(esi+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daee23;}
L1daee20:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daee23:;
eax=M32(esi+0x117b4u,0);
ecx=(esi+0x117b4u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x117c0u,0)=eax;
ecx=M32(0x28b6214u,0);
if((fa==fb)){goto L1daeead;}
L1daee3f:;

L1daee40:;
edi=M32(eax,8);
eax=M32(eax,0);
M32(esi+0x117c4u,0)=eax;
eax=M32(esi+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daee58;}
L1daee55:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daee58:;
eax=M32(esi+0x10eecu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daee65;}
L1daee62:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daee65:;
{u8 a=M8(edi,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daee72;}
L1daee6b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,32);CP(0x1daee72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1daee72:;
eax=M32(esi+0x10eecu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daee84;}
L1daee7c:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
L1daee84:;
eax=M32(esi+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daee91;}
L1daee8e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daee91:;
eax=M32(esi+0x117c4u,0);
ecx=(esi+0x117b4u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x117c0u,0)=eax;
ecx=M32(0x28b6214u,0);
if((fa!=fb)){goto L1daee40;}
L1daeead:;
eax=M32(esi+0x10ef0u,0);
M32(esi+0x117c4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeec4;}
L1daeec1:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daeec4:;
eax=M32(esi+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daeed1;}
L1daeece:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1daeed1:;
edx=M32(esi+0x117c8u,0);
ebx=(esi+0x117c8u);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daef33;}
L1daeee1:;
esi=0x40u;

L1daeef0:;
ecx=M32(edx,8);
eax=M32(ecx,244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daef2a;}
L1daeefd:;
{u8 a=M8(eax,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daef2a;}
L1daef03:;
eax=(ecx+64);
{u32 b=esi;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
edi=M32(ecx,120);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daef2a;}
L1daef10:;
eax=M32(ecx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1daef24;}
L1daef17:;
eax=M32(ecx,140);
eax=M32(edi+eax*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daef2a;}
L1daef24:;
eax=eax+0x40u;
{u32 b=esi;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1daef2a:;
edx=M32(edx,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daeef0;}
L1daef30:;
esi=M32(ebp-0x10u,0);
L1daef33:;
eax=M32(esi+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daef45;}
L1daef3d:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
L1daef45:;
esp-=4;M32(esp,0)=0x5fu;
ecx=(esi+0x11904u);
CP(0x1daef52)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1daef6a)g_esp=esp;eax=f_1d8c690(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1daef80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1daef80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
M32(esp,8)=ecx;
M8(esp,3)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daefb3;}
L1daef99:;
eax=M32(ecx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daefae;}
L1daefa3:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(esp,20);
L1daefae:;
M8(esp,15)=0x1u;
L1daefb3:;
eax=M32(ecx,1112);
ebx=(ecx+0x10954u);
esi=M32(ebx,0);
eax=M32(eax,684);
M32(esp,16)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf00d;}
L1daefcf:;

L1daefd0:;
edi=M32(esi,8);
{u8 a=M8(edi,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daefe9;}
L1daefdc:;
edx=eax;
ecx=edi;
CP(0x1daefe5)g_esp=esp;eax=f_1d93620(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esp,16);
L1daefe9:;
{u8 a=M8(edi,1062),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daefff;}
L1daeff2:;
ecx=(edi+532);
edx=eax;
CP(0x1daefff)g_esp=esp;eax=f_1d93620(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1daefff:;
esi=M32(esi,0);
eax=M32(esp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daefd0;}
L1daf009:;
ecx=M32(esp,20);
L1daf00d:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf025;}
L1daf014:;
eax=M32(ecx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daf025;}
L1daf01e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1daf025:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1daf030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1daf030:;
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
esp-=4;M32(esp,0)=0x27fad60u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x84u);
esi=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x1daf081)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi+0x11c54u,0);
eax=(esi+0x11c54u);
x0=v_d(M32(0x398fe6cu,0));
esp=esp+0xcu;
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf52f;}
L1daf0a3:;
x0=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x58u,0));
x3=v_d(M32(ebp-0x60u,0));
x1=v_d(M32(ebp-0x74u,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x50u,0)=x2[0];
x2=v_d(M32(ebp-0x64u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x44u,0)=x2[0];
x2=v_d(M32(ebp-0x68u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x80u,0));
M32(ebp-0x40u,0)=x2[0];
x2=v_d(M32(ebp-0x6cu,0));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x84u,0));
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x2cu,0)=x0[0];

L1daf120:;
esi=M32(edi,8);
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf4fb;}
L1daf12d:;
eax=M32(ebp-0x1cu,0);
x1=v_d(M32(eax+0x10a24u,0));
x2=v_d(M32(eax+0x10a28u,0));
x2=S_subss(x2,v_d(M32(esi,80)));
x1=S_subss(x1,v_d(M32(esi,76)));
x0=v_d(M32(eax+0x10a2cu,0));
x0=S_subss(x0,v_d(M32(esi,84)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1daf17d;}
L1daf177:;
x0=S_sqrtsd(x0,x0);
goto L1daf182;
L1daf17d:;
g_x0=x0;CP(0x1daf182)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1daf182:;
x3=v_d(M32(esi,88));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x2=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1daf1a5;}
L1daf196:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x18u,0)=x0[0];
goto L1daf212;
L1daf1a5:;
{double a=v_f(x1),b=MF(esi,92);da=a;db=b;}
if((!(da>=db))){goto L1daf1b8;}
L1daf1ab:;
x1=(V){0,0,0,0};
M32(ebp-0x18u,0)=x1[0];
goto L1daf356;
L1daf1b8:;
x0=v_d(M32(esi,96));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1daf1d1;}
L1daf1c2:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x18u,0)=x0[0];
goto L1daf212;
L1daf1d1:;
x1=S_subss(x1,x3);
x1=S_divss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(0x3991070u,0)));
x1=S_cvtps2pd(x1,x1);
M32(ebp-0x18u,0)=x0[0];
x0=v_q(M64(0x3990710u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1daf202)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x2=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1daf351;}
L1daf212:;
eax=M32(esi,84);
x0=v_q(M64(esi,76));
M32(ebp-0x30u,0)=eax;
M32(ebp-0xfcu,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x119c4u;
M64(ebp-0xf8u,0)=v_lo64(x0);
M64(ebp-0x104u,0)=v_lo64(x0);
M32(ebp-0x88u,0)=eax;
{u32 a=M32(eax,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf332;}
L1daf24e:;
edi=M32(eax,332);
M32(ebp-0x90u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daf26b;}
L1daf25e:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x88u,0);
L1daf26b:;
M8(ebp-0x8cu,0)=0x1u;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1daf280)g_esp=esp;eax=f_1dd37b0(ecx,0);esp+=4;
edx=M32(ebp-0x1cu,0);
eax=M32(edx+0x10a2cu,0);
ecx=(edx+0x10a24u);
x0=v_q(M64(ecx,0));
M32(ebp-0x120u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x114u,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edx+0x11b18u,0);
eax=(ebp-0x128u);
M64(ebp-0x128u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xf8u,0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1dd34c0u;
M64(ebp-0x11cu,0)=v_lo64(x0);
M32(ebp-0x110u,0)=0x3f800000u;
M32(ebp-0x10cu,0)=0x3f800000u;
M32(ebp-0x108u,0)=0x0u;
CP(0x1daf2f7)g_esp=esp;eax=f_1df7f30(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,v_d(M32(ebp-0x10cu,0)));
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x30u,0)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1daf323;}
L1daf317:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
x1=v_d(M32(ebp-0x30u,0));
L1daf323:;
edi=M32(ebp-0x54u,0);
x2=(V){0,0,0,0};
M8(ebp-0x8cu,0)=0x0u;
goto L1daf335;
L1daf332:;
x1=(V){0,0,0,0};
L1daf335:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
goto L1daf356;
L1daf351:;
x1=v_d(M32(ebp-0x18u,0));
L1daf356:;
{double a=v_f(x1),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>=db))){goto L1daf4fb;}
L1daf363:;
x0=MV(esi,28);
x3=MV(esi,12);
MV(ebp-0x148u,0)=x0;
x0=MV(esi,44);
MV(ebp-0x138u,0)=x0;
x0=x3;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,85);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x28u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,170);
x0=S_mulss(x0,x1);
x3=S_shufps(x3,x3,255);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=(V){0,0,0,0};
if((!(da>db))){goto L1daf3dd;}
L1daf3c4:;
x0=S_cvtss2sd(x0,x3);
g_x0=x0;g_x2=x2;CP(0x1daf3cd)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x18u,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x1);
L1daf3dd:;
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x3=v_d(M32(ebp-0x38u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x148u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0x144u,0));
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x140u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x38u,0)=x3[0];
x0=S_addss(x0,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x13cu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1daf453;}
L1daf43f:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1daf447)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
L1daf453:;
x0=v_d(M32(ebp-0x138u,0));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x40u,0)));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x40u,0)=x2[0];
g_x0=x0;CP(0x1daf475)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x134u,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x44u,0)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1daf4a9;}
L1daf498:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1daf4a0)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
L1daf4a9:;
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x12cu,0));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1daf4da)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x18u,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x1);
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x50u,0)=x0[0];
L1daf4fb:;
esi=M32(ebp-0x1cu,0);
edi=M32(edi,0);
M32(ebp-0x54u,0)=edi;
eax=(esi+0x11c54u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daf120;}
L1daf511:;
x0=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x28u,0));
x5=v_d(M32(ebp-0x2cu,0));
goto L1daf5aa;
L1daf52f:;
x1=v_d(M32(ebp-0x58u,0));
x3=v_d(M32(ebp-0x7cu,0));
x4=v_d(M32(ebp-0x80u,0));
x5=v_d(M32(ebp-0x84u,0));
M32(ebp-0x50u,0)=x1[0];
x1=v_d(M32(ebp-0x5cu,0));
M32(ebp-0x4cu,0)=x1[0];
x1=v_d(M32(ebp-0x60u,0));
M32(ebp-0x48u,0)=x1[0];
x1=v_d(M32(ebp-0x64u,0));
M32(ebp-0x44u,0)=x1[0];
x1=v_d(M32(ebp-0x68u,0));
M32(ebp-0x40u,0)=x1[0];
x1=v_d(M32(ebp-0x6cu,0));
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(ebp-0x70u,0));
M32(ebp-0x38u,0)=x1[0];
x1=v_d(M32(ebp-0x74u,0));
M32(ebp-0x34u,0)=x1[0];
x1=v_d(M32(ebp-0x78u,0));
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x24u,0)=x3[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x2cu,0)=x5[0];
L1daf5aa:;
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1daf5b7;}
L1daf5ae:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1daf8f1;}
L1daf5b7:;
x2=v_d(M32(ebp-0x14u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1daf798;}
L1daf5c5:;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1daf5d5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0xf0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x10f80u,0);esp-=4;M32(esp,0)=t;}
CP(0x1daf5ec)g_esp=esp;eax=f_1d99f30(ecx,0);esp+=12;ecx=RG(ecx);
x2=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
x0=v_d(M32(ebp-0xf0u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x14u,0)=x2[0];
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp-0xecu,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0xe8u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0xe4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1daf66a;}
L1daf650:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1daf658)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(ebp-0x14u,0));
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x2);
goto L1daf66d;
L1daf66a:;
x0=(V){0,0,0,0};
L1daf66d:;
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0xe0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0xdcu,0));
x0=S_mulss(x0,x2);
M32(ebp-0x30u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0xd8u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0xd4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1daf6df;}
L1daf6cb:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1daf6d3)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
L1daf6df:;
x0=v_d(M32(ebp-0xd0u,0));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x40u,0)));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x40u,0)=x1[0];
g_x0=x0;CP(0x1daf701)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0xccu,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x44u,0)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1daf735;}
L1daf724:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1daf72c)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
L1daf735:;
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
x0=S_addss(x0,v_d(M32(ebp-0x4cu,0)));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0xc4u,0));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1daf766)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x28u,0));
x5=v_d(M32(ebp-0x2cu,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x2=x0;
L1daf798:;
x0=S_divss(x0,x2);
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=S_cvtps2pd(x0,x1);
M32(ebp-0xc0u,0)=x5[0];
M32(ebp-0xbcu,0)=x4[0];
M32(ebp-0xb8u,0)=x3[0];
g_x0=x0;CP(0x1daf7d1)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x34u,0));
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0xb4u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,x0);
M32(ebp-0xb0u,0)=x1[0];
x1=v_d(M32(ebp-0x38u,0));
x1=S_mulss(x1,x0);
M32(ebp-0xacu,0)=x1[0];
x1=v_d(M32(ebp-0x3cu,0));
x1=S_mulss(x1,x0);
M32(ebp-0xa8u,0)=x1[0];
x1=v_d(M32(ebp-0x40u,0));
x1=S_mulss(x1,x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1daf826)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x44u,0));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0xa4u,0)=x0[0];
if((!(da>db))){goto L1daf863;}
L1daf840:;
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1daf84d)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(ebp-0xa0u,0)=x0[0];
goto L1daf86d;
L1daf863:;
M32(ebp-0xa0u,0)=0xc2a00000u;
L1daf86d:;
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1daf87f)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4cu,0));
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,x0);
M32(ebp-0x98u,0)=x1[0];
x1=v_d(M32(ebp-0x50u,0));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1daf8d1;}
L1daf8af:;
x1=S_mulss(x1,x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1daf8bb)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
M32(ebp-0x94u,0)=x0[0];
goto L1daf8db;
L1daf8d1:;
M32(ebp-0x94u,0)=0xc2a00000u;
L1daf8db:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0xc0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x10f80u,0);esp-=4;M32(esp,0)=t;}
CP(0x1daf8f1)g_esp=esp;eax=f_1d9b650(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1daf8f1:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}

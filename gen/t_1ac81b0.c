#include "web.h"
u32 f_802130(u32,u32);
u32 f_1ac4210(u32,u32);
u32 f_1ac4340(u32,u32);
u32 f_1ac4c70(u32,u32);
u32 f_1ac5140(u32,u32);
u32 f_1ac55e0(u32,u32);
u32 f_1ac57d0(u32,u32);
u32 f_1ac6290(u32,u32);
u32 f_1ac6a20(u32,u32);
u32 f_1ac7840(u32,u32);
u32 f_1ac7d20(u32,u32);
u32 f_1ac81b0(u32,u32);
u32 f_1ac8220(u32,u32);
u32 f_1ac8f10(u32,u32);
u32 f_1ac8fa0(u32,u32);
u32 f_1ac9270(u32,u32);
u32 f_1ac92f0(u32,u32);
u32 f_1ac9330(u32,u32);
u32 f_1ac96a0(u32,u32);
u32 f_1ac9920(u32,u32);
u32 f_1ac9b30(u32,u32);
u32 f_1ac9f00(u32,u32);
u32 f_1aca5b0(u32,u32);
u32 f_1aca710(u32,u32);
u32 f_1acab00(u32,u32);
u32 f_1acc020(u32,u32);
u32 f_1acc4d0(u32,u32);
u32 f_1acf1b0(u32,u32);
u32 f_1ad5470(u32,u32);
u32 f_1ad5530(u32,u32);
u32 f_1ad5610(u32,u32);
u32 f_1ad5670(u32,u32);
u32 f_1ad5700(u32,u32);
u32 f_1ad5790(u32,u32);
u32 f_1ad57e0(u32,u32);
u32 f_1ad7170(u32,u32);
u32 f_1ad76d0(u32,u32);
u32 f_1ad7a00(u32,u32);
u32 f_1ad7ca0(u32,u32);
u32 f_1ad8050(u32,u32);
u32 f_1ad8920(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1ac81b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ac81b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,32);
M32(ebp-0x4u,0)=edx;
ecx=(u32)(i32)(i16)M16(edi+esi*2,2);
eax=(u32)(i32)(i16)M16(edi+esi*2,0);
ebx=ecx;
edx=(u32)(i32)(i16)M16(edi+esi*2,4);
ebx=ebx-eax;
ebx=ebx*M32(ebp,16);
edx=edx-ecx;
edx=edx*M32(ebp,16);
ecx=M32(ebp-0x4u,0);
esi=edx;
esi=esi-ebx;
edi=(ebx+ebx);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi-edx;
esp-=4;M32(esp,0)=esi;
eax=(ecx+edi*4);
esp-=4;M32(esp,0)=eax;
eax=(ecx+ebx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac81f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8216;}
L1ac8202:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=(ecx+edi*4);
esp-=4;M32(esp,0)=eax;
eax=(ecx+ebx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac8213)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac8216:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac8220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac8220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x698u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x58u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x54u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edx=M32(ebx,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x68u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac82f8;}
L1ac8256:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac82f8;}
L1ac825e:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac82f8;}
L1ac8268:;
{u32 a=M32(ebp,80),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac82f8;}
L1ac8272:;
M32(ebp-0x1cu,0)=0x1u;
L1ac8279:;
M32(ebp-0x44u,0)=0x1u;
L1ac8280:;
ecx=M32(ebp,68);
eax=0x1u;
ebx=M32(ebx,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x1u;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){ecx=eax;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(edx+ecx*2,0);
M32(ebp-0x38u,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x50u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx+ebx*2-0x2u,0);
ecx=ecx*eax;
esi=ecx;
M32(ebp,36)=ecx;
esi=esi-M32(ebp-0x50u,0);
eax=esi;
eax=eax*M32(ebp-0x68u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=esp;
M32(ebp-0x8u,0)=eax;
eax=(eax+esi*4);
M32(ebp-0x40u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac831a;}
L1ac82dc:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac831a;}
L1ac82e2:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(edx+ebx*2,0);
ecx=(u32)(i32)(i16)M16(edx+ebx*2-0x2u,0);
eax=eax-ecx;
eax=eax*esi;
goto L1ac831f;
L1ac82f8:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac8279;}
L1ac8307:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
goto L1ac8280;
L1ac831a:;
esi=M32(ebp-0xcu,0);
eax=0;
L1ac831f:;
ebx=(eax*4);
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0x20u,0)=esp;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac833a;}
L1ac8334:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8346;}
L1ac833a:;
eax=M32(ebp,36);
ecx=M32(ebp,16);
eax=(ecx+eax*4);
M32(ebp-0x20u,0)=eax;
L1ac8346:;
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
eax=ebx;
M32(ebp-0x60u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=ebx;
M32(ebp-0x64u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=ebx;
M32(ebp-0x6cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=ebx;
M32(ebp-0x78u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,28);
ecx=M32(ebp,76);
edx=M32(ebp,64);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp,48);
ecx=M32(ecx,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp,40);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp,84);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp,88);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0xb4u,0)=eax;
eax=0;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x9cu,0)=edx;
edx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
M32(ebp-0x74u,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xb8u,0)=edi;
edi=eax;
M32(ebp-0x7cu,0)=esp;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac8ee6;}
L1ac8404:;
x3=v_d(M32(0x398fc00u,0));
eax=(edx-0x1u);
M32(ebp-0x28u,0)=eax;
L1ac8412:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp,16);
M32(ebp-0x3cu,0)=0xffffffffu;
M32(ebp-0xacu,0)=edi;
ebx=(u32)(i32)(i16)M16(edx+edi*2,0);
eax=ebx;
M32(ebp-0x30u,0)=ebx;
eax=eax*esi;
M32(ebp-0x10u,0)=eax;
ecx=(ecx+eax*4);
M32(ebp,88)=ecx;
ecx=M32(ebp,20);
edx=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(edx+eax*4);
edx=M32(ebp-0x4cu,0);
ecx=ecx&eax;
M32(ebp,84)=ecx;
eax=(u32)(i32)(i16)M16(edx+edi*2,2);
eax=eax-ebx;
eax=eax*esi;
M32(ebp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac8ef8;}
L1ac8463:;
eax=M32(ebp,64);
edx=M32(eax,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,64);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
esi=M32(ebp,60);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
edx=edx-ecx;
ecx=M32(ebp,8);
esi=esi-edx;
M32(ebp-0xc0u,0)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=M32(ebp,60);}
M32(ebp-0x70u,0)=esi;
esi=M32(ebp,56);
esi=esi-edx;
edx=M32(ebp,72);
M32(ebp-0x24u,0)=esi;
eax=(esi-0x1u);
M32(ebp-0x98u,0)=eax;
eax=(edx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac8515;}
L1ac84c6:;
ecx=edx;
eax=0x3u;
ecx=ecx-edi;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(ebp-0x70u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac84d9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,32);
ecx=M32(ecx+edi*4,0);
ecx=ecx+eax;
eax=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
{u32 a=eax,b=0x3fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac8503;}
L1ac84f1:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=0x3fffu;
M32(ebp-0x1cu,0)=eax;
goto L1ac851c;
L1ac8503:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac85a3;}
L1ac8512:;
ecx=M32(ebp,8);
L1ac8515:;
M32(ebp-0x24u,0)=0x0u;
L1ac851c:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8543;}
L1ac8522:;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp,36);
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac8534;}
L1ac852d:;
eax=(ecx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8543;}
L1ac8534:;
{u32 a=M32(ebp-0x58u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8540;}
L1ac853a:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8543;}
L1ac8540:;
M32(ebp-0x48u,0)=edi;
L1ac8543:;
esi=M32(ebp-0xcu,0);
eax=(ecx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac856b;}
L1ac854d:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
CP(0x1ac8560)g_esp=esp;eax=f_1ac81b0(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
x3=v_d(M32(0x398fc00u,0));
esp=esp+0x10u;
L1ac856b:;
ecx=M32(ebp,52);
eax=(edi*4);
M32(ebp-0x58u,0)=eax;
ecx=M32(eax+ecx,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0xa0u,0)=ecx;
{u32 a=edi,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac85c0;}
L1ac8589:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
edx=M32(ebp,84);
if((fa!=fb)){edx=eax;}
M32(ebp,88)=eax;
eax=0;
M32(ebp,84)=edx;
M32(ebp-0x20u,0)=eax;
goto L1ac85c3;
L1ac85a3:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac85b5;}
L1ac85ad:;
ecx=M32(ebp,8);
goto L1ac851c;
L1ac85b5:;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,8);
goto L1ac851c;
L1ac85c0:;
eax=M32(ebp-0x20u,0);
L1ac85c3:;
edx=M32(ebp-0x28u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac85dc;}
L1ac85ca:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if((fa==fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x20u,0)=eax;
L1ac85dc:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac86a3;}
L1ac85e6:;
{u32 a=M32(ebp,40),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac85fc;}
L1ac85ec:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac85fc;}
L1ac85f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac86a6;}
L1ac85fc:;
edi=M32(ebp-0x4cu,0);
ecx=0x0u;
edx=M32(ebp-0x48u,0);
eax=(u32)(i32)(i16)M16(edi+edx*2,0);
eax=eax*esi;
eax=eax-M32(ebp,36);
{u32 b=M32(ebp-0x50u,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){ecx=eax;}
M32(ebp-0x3cu,0)=ecx;
ecx=ecx+M32(ebp-0x50u,0);

L1ac8620:;
eax=(u32)(i32)(i16)M16(edi+edx*2-0x2u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax*esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac8620;}
L1ac862d:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
ebx=M32(ebp-0x3cu,0);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp-0xcu,0);

L1ac8640:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac865b;}
L1ac8645:;
eax=M32(ebp-0x4cu,0);
ecx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=M32(ebp,36);
ecx=ecx*edx;
eax=eax+ebx;
eax=eax+M32(ebp-0x50u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8640;}
L1ac865b:;
edx=M32(ebp-0x5cu,0);
ecx=edx;
edi=M32(ebp-0x68u,0);
ebx=M32(ebp-0x30u,0);
ecx=ecx*edi;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
ecx=ecx+M32(ebp,24);

L1ac8680:;
eax=M8(ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edi+ecx-0x1u,0);
ecx=ecx+edi;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8680;}
L1ac8695:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x28u,0);
goto L1ac86b8;
L1ac86a3:;
eax=M32(ebp-0x2cu,0);
L1ac86a6:;
ecx=eax;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=esi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x10u,0)=ecx;
L1ac86b8:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac891f;}
L1ac86c2:;
{u32 a=edi,b=M32(ebp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8854;}
L1ac86cb:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0xcu,0);
M32(ebp,44)=0x0u;
if((fa==fb)){goto L1ac8925;}
L1ac86e2:;
ecx=esi;
edx=0;
ecx=ecx-M32(ebp-0x38u,0);
ecx=ecx*eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac8925;}
L1ac86f7:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac878d;}
L1ac8700:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ac870e;}
L1ac8709:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ac870e:;
edi=M32(ebp-0x40u,0);
ebx=ecx;
ecx=M32(ebp-0x8u,0);
ebx=ebx-eax;
x2=MV(0x397eeb0u,0);
esi=(edi+48);
edi=edi-ecx;
M32(ebp-0x5cu,0)=edi;
eax=(ecx+16);
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x5cu,0);
L1ac8730:;
x0=MV(eax-0x10u,0);
edx=edx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x2);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(ecx+eax,0);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x2);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x2);
MV(eax,16)=x1;
x1=MV(esi,0);
esi=esi+0x40u;
x0=MV(eax,32);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x2);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8730;}
L1ac8782:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac891f;}
L1ac878d:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8821;}
L1ac879a:;
ebx=M32(ebp-0x40u,0);
edi=M32(ebp-0x8u,0);
esi=(ebx+12);
ebx=ebx-edi;
M32(ebp-0x14u,0)=ebx;
eax=(edi+4);
edi=M32(ebp-0x14u,0);
esi=(esi+edx*4);
ebx=ecx;
eax=(eax+edx*4);
ebx=ebx-edx;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(edx+ebx*4);
L1ac87c2:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
x0=S_mulss(x0,x3);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x3);
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,x3);
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
x0=S_mulss(x0,x3);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac87c2;}
L1ac8816:;
edi=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac891f;}
L1ac8821:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0x40u,0);
esi=esi-ebx;
ecx=ecx-edx;
eax=(ebx+edx*4);

L1ac8830:;
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x3);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8830;}
L1ac8849:;
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0xcu,0);
goto L1ac8928;
L1ac8854:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa!=fb)){goto L1ac8864;}
L1ac885b:;
M32(ebp-0x18u,0)=0x0u;
goto L1ac8873;
L1ac8864:;
eax=ebx;
eax=eax-M32(ebp-0x38u,0);
eax=eax*M32(ebp-0xcu,0);
eax=(edx+eax*4);
M32(ebp-0x18u,0)=eax;
L1ac8873:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8883;}
L1ac887b:;
eax=(edx+eax*4);
M32(ebp-0x10u,0)=eax;
goto L1ac888a;
L1ac8883:;
M32(ebp-0x10u,0)=0x0u;
L1ac888a:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
ecx=(ebp-0xb8u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax-edx;
edx=M32(ebp,88);
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac88bf)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x40u,0);
esp=esp+0x24u;
M32(ebp,88)=eax;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac88d1;}
L1ac88cd:;
ecx=0;
goto L1ac88db;
L1ac88d1:;
ebx=ebx-M32(ebp-0x38u,0);
ebx=ebx*M32(ebp-0xcu,0);
ecx=(edx+ebx*4);
L1ac88db:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac88e8;}
L1ac88e3:;
eax=(edx+eax*4);
goto L1ac88ea;
L1ac88e8:;
eax=0;
L1ac88ea:;
edx=M32(ebp,84);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac8912)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=M32(ebp,88);
esp=esp+0x24u;
ecx=eax;
goto L1ac8e84;
L1ac891f:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x30u,0);
L1ac8925:;
ebx=M32(ebp-0x8u,0);
L1ac8928:;
{u32 a=M32(ebp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8e2e;}
L1ac8932:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8dd8;}
L1ac893c:;
{u32 a=edi,b=M32(ebp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac8dd8;}
L1ac8945:;
ecx=M32(ebp,28);
eax=M32(ebp-0x58u,0);
ebx=M32(ebp-0x34u,0);
ebx=ebx|M32(ebp-0x10u,0);
x1=v_d(M32(eax+ecx,0));
eax=M32(ebp-0x54u,0);
x0=x1;
eax=M32(eax,8);
eax=eax+edi;
x2=v_d(M32(ecx+eax*4,0));
x0=S_minss(x0,x2);
eax=M32(ebp,64);
x0=S_divss(x0,v_d(M32(0x39907a8u,0)));
x2=S_addss(x2,x0);
x1=S_addss(x1,x0);
x0=MV(eax,0);
MV(ebp-0xe4u,0)=x0;
x0=MV(eax,16);
M32(ebp-0x18u,0)=x1[0];
MV(ebp-0xf4u,0)=x0;
x0=MV(eax,32);
eax=M32(ebp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(ebp-0x104u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0xb8u,0);
{u32 t=M32(ebp,88);esp-=4;M32(esp,0)=t;}
MV(ebp-0x114u,0)=x0;
x0=MV(ebp-0xa8u,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x124u,0)=x0;
x0=MV(ebp-0x98u,0);
M32(ebp-0x14u,0)=x2[0];
MV(ebp-0x134u,0)=x0;
x0=v_q(M64(ebp-0x88u,0));
M32(ebp-0x5cu,0)=x2[0];
M64(ebp-0xccu,0)=v_lo64(x0);
CP(0x1ac89f8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,36);
esp=esp+0xcu;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac8a11)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(ebp-0x88u,0)=0xffffffffu;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8a2a;}
L1ac8a26:;
edx=0;
goto L1ac8a36;
L1ac8a2a:;
eax=esi;
eax=eax-M32(ebp-0x38u,0);
eax=eax*M32(ebp-0xcu,0);
edx=(ecx+eax*4);
L1ac8a36:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8a43;}
L1ac8a3e:;
eax=(ecx+eax*4);
goto L1ac8a45;
L1ac8a43:;
eax=0;
L1ac8a45:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
CP(0x1ac8a68)g_esp=esp;eax=f_1ac7d20(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
edx=M32(ebp,84);
esp=esp+0x24u;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x34u,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
CP(0x1ac8a7c)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)*(double)MF(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ebp,88);
ecx=M32(ebp-0x60u,0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
CP(0x1ac8a93)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=M32(ebp,64);
esp=esp+0x4u;
ecx=M32(ebp,36);
ST(0)=ST(0)*(double)MF(ebp-0x18u,0);
x0=MV(eax,0);
ST(0)=ST(0)+(double)MF(ebp-0x14u,0);
MV(ebp-0x144u,0)=x0;
x0=MV(eax,16);
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
MV(ebp-0x154u,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x80u,0);
M32(ebp-0x30u,0)=eax;
eax=(ecx*4);
MV(ebp-0x164u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0xb8u,0);
{u32 t=M32(ebp,88);esp-=4;M32(esp,0)=t;}
MV(ebp-0x174u,0)=x0;
x0=MV(ebp-0xa8u,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x184u,0)=x0;
x0=MV(ebp-0x98u,0);
MV(ebp-0x194u,0)=x0;
x0=v_q(M64(ebp-0x88u,0));
M64(ebp-0xd4u,0)=v_lo64(x0);
CP(0x1ac8b18)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,36);
esp=esp+0xcu;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac8b31)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8b5f;}
L1ac8b39:;
ecx=M32(ebp,36);
eax=(ecx*4);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x38u,0);
eax=eax*M32(ebp-0xcu,0);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac8b5c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac8b5f:;
x0=MV(ebp-0xf4u,0);
x1=MV(ebp-0xe4u,0);
x0=S_psrldq(x0,8);
ecx=x0[0];
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
edx=x1[0];
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
edx=edx+ecx;
M32(ebp-0xc4u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x694u);
M32(ebp-0xbcu,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ac8ba4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,64);
esp=esp+0xcu;
x0=MV(ebp-0xe4u,0);
ecx=M32(ebp,36);
MV(eax,0)=x0;
x0=MV(ebp-0xf4u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x104u,0);
MV(eax,32)=x0;
eax=M32(ebp-0x74u,0);
x0=MV(ebp-0x114u,0);
M32(ebp-0x80u,0)=eax;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0xb8u,0)=x0;
x0=MV(ebp-0x124u,0);
{u32 t=M32(ebp,88);esp-=4;M32(esp,0)=t;}
MV(ebp-0xa8u,0)=x0;
x0=MV(ebp-0x134u,0);
MV(ebp-0x98u,0)=x0;
x0=v_q(M64(ebp-0xccu,0));
M64(ebp-0x88u,0)=v_lo64(x0);
CP(0x1ac8c20)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,36);
esp=esp+0xcu;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
CP(0x1ac8c39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
eax=(ecx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8c5e;}
L1ac8c46:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
CP(0x1ac8c5b)g_esp=esp;eax=f_1ac81b0(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
L1ac8c5e:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x88u,0)=0x1u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8c74;}
L1ac8c70:;
edx=0;
goto L1ac8c80;
L1ac8c74:;
eax=esi;
eax=eax-M32(ebp-0x38u,0);
eax=eax*M32(ebp-0xcu,0);
edx=(ecx+eax*4);
L1ac8c80:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8c8d;}
L1ac8c88:;
eax=(ecx+eax*4);
goto L1ac8c8f;
L1ac8c8d:;
eax=0;
L1ac8c8f:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
CP(0x1ac8cb2)g_esp=esp;eax=f_1ac7d20(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
edx=M32(ebp,88);
esp=esp+0x24u;
ecx=M32(ebp-0x60u,0);
ebx=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
CP(0x1ac8cc5)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)*(double)MF(ebp-0x18u,0);
esp=esp+0x4u;
edx=M32(ebp,84);
ecx=M32(ebp-0x64u,0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
CP(0x1ac8cdc)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)*(double)MF(ebp-0x5cu,0);
esp=esp+0x4u;
x0=v_d(M32(ebp-0x10u,0));
ST(0)=ST(0)+(double)MF(ebp-0x14u,0);
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
{double a=v_f(x0),b=MF(ebp-0x14u,0);da=a;db=b;}
if((!(da>=db))){goto L1ac8e82;}
L1ac8cf7:;
eax=M32(ebp,64);
x0=MV(ebp-0x144u,0);
ecx=M32(ebp,36);
ebx=M32(ebp-0x34u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x154u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x164u,0);
MV(eax,32)=x0;
eax=M32(ebp-0x30u,0);
x0=MV(ebp-0x174u,0);
M32(ebp-0x80u,0)=eax;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0xb8u,0)=x0;
x0=MV(ebp-0x184u,0);
{u32 t=M32(ebp,88);esp-=4;M32(esp,0)=t;}
MV(ebp-0xa8u,0)=x0;
x0=MV(ebp-0x194u,0);
MV(ebp-0x98u,0)=x0;
x0=v_q(M64(ebp-0xd4u,0));
M64(ebp-0x88u,0)=v_lo64(x0);
CP(0x1ac8d73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,36);
esp=esp+0xcu;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
CP(0x1ac8d8c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8db8;}
L1ac8d94:;
ecx=M32(ebp,36);
esi=esi-M32(ebp-0x38u,0);
esi=esi*M32(ebp-0xcu,0);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac8db5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac8db8:;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x694u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac8dd0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ac8e82;
L1ac8dd8:;
M32(ebp-0x88u,0)=0x0u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8deb;}
L1ac8de7:;
edx=0;
goto L1ac8df4;
L1ac8deb:;
esi=esi-M32(ebp-0x38u,0);
esi=esi*eax;
edx=(ebx+esi*4);
L1ac8df4:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8e01;}
L1ac8dfc:;
ecx=(ebx+eax*4);
goto L1ac8e03;
L1ac8e01:;
ecx=0;
L1ac8e03:;
eax=M32(ebp-0x34u,0);
eax=eax|M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,88);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,84);esp-=4;M32(esp,0)=t;}
CP(0x1ac8e2c)g_esp=esp;eax=f_1ac7d20(ecx,edx);esp+=4;x2=g_x2;x4=g_x4;x7=g_x7;
goto L1ac8e7d;
L1ac8e2e:;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8e37;}
L1ac8e33:;
edx=0;
goto L1ac8e40;
L1ac8e37:;
esi=esi-M32(ebp-0x38u,0);
esi=esi*eax;
edx=(ebx+esi*4);
L1ac8e40:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8e4d;}
L1ac8e48:;
ecx=(ebx+eax*4);
goto L1ac8e4f;
L1ac8e4d:;
ecx=0;
L1ac8e4f:;
eax=M32(ebp-0x34u,0);
eax=eax|M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,88);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac8e7d)g_esp=esp;eax=f_1ac7840(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1ac8e7d:;
ebx=eax;
esp=esp+0x24u;
L1ac8e82:;
ecx=ebx;
L1ac8e84:;
esi=M32(ebp,24);
eax=edi;
eax=eax*M32(ebp-0x68u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x3=v_d(M32(0x398fc00u,0));
M32(ebp-0x18u,0)=edi;
M8(eax+esi,0)=(u8)ebx;
eax=edi;
eax=eax*M32(ebp-0x68u,0);
M8(eax+esi-0x1u,0)=(u8)ecx;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp,32);
esi=M32(ebp-0xcu,0);
eax=M32(eax+ecx,0);
ecx=0;
eax=eax+M32(ebp-0x70u,0);
eax=eax+M32(ebp-0xc0u,0);
M32(ebp,60)=eax;
eax=M32(ebp,36);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=0;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x80u,0)=eax;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac8412;}
L1ac8ee0:;
ecx=M32(ebp-0x90u,0);
L1ac8ee6:;
eax=M32(ebp,76);
M32(eax,0)=ecx;
esp=(ebp-0x6a4u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ac8ef8:;
esp-=4;M32(esp,0)=0x5d7u;
edx=0x3904720u;
ecx=0x39046ccu;
SG(ebx);SG(esi);SG(edi);CP(0x1ac8f0c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac8f0c);
}
u32 f_1ac8f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1ac8f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x390484cu;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ac8f25)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ac8f2e)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ac8f36)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ac8f36);
}
u32 f_1ac8f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};u32 fa=0,fb=0;
L1ac8f40:;
{u32 a=ecx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac8f6c;}
L1ac8f48:;
if((fa==fb)){goto L1ac8f66;}
L1ac8f4a:;
{u32 a=ecx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8f60;}
L1ac8f52:;
{u32 a=ecx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8f88;}
L1ac8f5a:;
eax=0x4u;
esp+=4;SG(ecx);g_x2=x2;return eax;
L1ac8f60:;
eax=0x6u;
esp+=4;SG(ecx);g_x2=x2;return eax;
L1ac8f66:;
eax=0x3u;
esp+=4;SG(ecx);g_x2=x2;return eax;
L1ac8f6c:;
{u32 a=ecx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac8f82;}
L1ac8f74:;
{u32 a=ecx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac8f88;}
L1ac8f7c:;
eax=0x1u;
esp+=4;SG(ecx);g_x2=x2;return eax;
L1ac8f82:;
eax=0x2u;
esp+=4;SG(ecx);g_x2=x2;return eax;
L1ac8f88:;
esp-=4;M32(esp,0)=0x54u;
edx=0x39047f0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac8f99)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac8f99);
}
u32 f_1ac8fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac8fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
x0=v_d(M32(ebp,20));
x5=(V){0,0,0,0};
x6=v_d(M32(ebp,24));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x34u,0)=edi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac8ff0;}
L1ac8fc7:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac8ff0;}
L1ac8fd0:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac9268;}
L1ac8fd8:;
eax=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ac8fe6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac8ff0:;
eax=M32(ebp,28);
x1=x0;
ebx=0xfu;
x7=x6;
ecx=ebx;
x2=x6;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+eax*2);
x1=S_mulss(x1,v_d(M32(eax*4+0x29c9a4cu,0)));
if(((i32)fa>(i32)fb)){ecx=M32(ebp,8);}
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
ecx=edx;
if(((i32)fa>(i32)fb)){ebx=M32(ebp,12);}
M32(ebp-0x2cu,0)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(eax*4+0x29c9a50u,0)));
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x28u,0)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(eax*4+0x29c9a54u,0)));
eax=M32(ebp,32);
M32(ebp-0x30u,0)=x1[0];
x1=x6;
eax=(eax+eax*2);
x1=S_mulss(x1,v_d(M32(eax*4+0x29c9a50u,0)));
x2=S_mulss(x2,v_d(M32(eax*4+0x29c9a54u,0)));
x7=S_mulss(x7,v_d(M32(eax*4+0x29c9a4cu,0)));
eax=(ebx*4);
ecx=ecx-eax;
eax=(ebx*4+8);
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
x3=v_d(M32(ecx,4));
M32(ebp-0x8u,0)=x3[0];
x3=v_d(M32(ecx,0));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(ecx-0x4u,0));
ecx=edx;
ecx=ecx-eax;
M32(ebp,20)=x3[0];
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x3=v_d(M32(ecx,0));
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x10u,0)=x3[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac90d5;}
L1ac90c0:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac90d5;}
L1ac90c4:;
eax=M32(ebp,32);
{u32 a=M32(ebp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac90d5;}
L1ac90cc:;
esi=0;
ebx=0;
goto L1ac9210;
L1ac90d5:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac9210;}
L1ac90df:;
{u32 t=(ebp+36),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx*4);
ecx=edx;
M32(ebp-0x14u,0)=esi;
ecx=ecx-eax;
M32(ebp,40)=esi;
eax=0x2u;
ecx=ecx+0x4u;
eax=eax-M32(ebp-0x20u,0);
x5=x1;
x6=x2;
esi=edx;
eax=(edx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=edi;
edi=M32(ebp,36);
eax=eax-edx;
ebx=eax;

L1ac9120:;
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(ecx-0x8u,0));
x2=S_addss(x2,v_d(M32(ecx,0)));
x3=S_mulss(x3,x3);
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_subss(x1,x3);
x4=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x2=S_mulss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx-0xcu,0));
x0=S_addss(x0,v_d(M32(ecx,4)));
ecx=ecx+0x4u;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x6);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp,20));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,x0);
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x2=S_addss(x2,x1);
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp,20));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi+ebx,0)=x2[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x8u,0)=x4[0];
if((fa!=fb)){goto L1ac9120;}
L1ac91f6:;
esi=M32(ebp,40);
x5=(V){0,0,0,0};
x6=v_d(M32(ebp,24));
ebx=esi;
x1=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x1cu,0));
edi=M32(ebp-0x34u,0);
L1ac9210:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac923d;}
L1ac9219:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac9268;}
L1ac921d:;
eax=M32(ebp,16);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(edi+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac9233)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac923d:;
eax=M32(ebp,16);
edx=(edx+ebx*4);
esp=esp-0xcu;
ecx=(edi+ebx*4);
eax=eax-ebx;
M32(esp,8)=x2[0];
M32(esp,4)=x1[0];
M32(esp,0)=x7[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac9265)g_esp=esp;eax=f_1ac4340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ac9268:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac9270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ac9270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=0;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac92db;}
L1ac9286:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=(ecx*2-0x1u);
ecx=ecx+ebx;
M32(ebp-0x4u,0)=ecx;

L1ac92a0:;
ecx=M32(esi,32);
edx=(u32)(i32)(i16)M16(ecx+eax*2,2);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx*edi;
ecx=ecx+M32(esi,104);
ecx=M8(ecx+eax,0);
ecx=ecx+0x40u;
edx=edx*ecx;
ecx=M32(ebp-0x8u,0);
edx=edx*ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esi,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac92a0;}
L1ac92da:;
ebx=M32(esp,0);esp+=4;
L1ac92db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ac92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac92f0:;
eax=0;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac931a;}
L1ac92fc:;

L1ac9300:;
x0=v_d(M32(ecx+eax*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ac930d;}
L1ac930a:;
x1=x0;
L1ac930d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ac9315;}
L1ac9312:;
x2=x0;
L1ac9315:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9300;}
L1ac931a:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_maxss(x1,x2);
x0=x1;
esp+=4;g_x0=x0;return eax;
}
u32 f_1ac9330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac9330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
x0=v_d(M32(0x398f9b4u,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=x0[0];
eax=(edi*4);
M32(ebp-0x1cu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=esp;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
if((fa==fb)){goto L1ac9382;}
L1ac9375:;
x0=v_d(M32(0x398f930u,0));
M32(ebp-0x10u,0)=x0[0];
L1ac9382:;
eax=edi;
M32(ebp-0x4u,0)=0x0u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L1ac95ba;}
L1ac939f:;
x5=v_d(M32(0x398fc00u,0));
L1ac93a7:;
eax=0;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac93ee;}
L1ac93b3:;
ecx=M32(ebp-0x8u,0);
L1ac93b6:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x2=x1;
x0=x1;
x2=S_addss(x2,x3);
x0=S_addss(x0,x1);
x3=x2;
M32(ebx+eax*4,0)=x2[0];
x3=S_addss(x3,x4);
{u32 a=eax;u32 r=a+1;eax=r;}
x4=x1;
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,x5);
x4=S_subss(x4,x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac93b6;}
L1ac93ee:;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ac93f8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac9444;}
L1ac9407:;
x4=v_d(M32(ebp-0x10u,0));

L1ac9410:;
x1=v_d(M32(ebx+eax*8,4));
x0=v_d(M32(ebx+eax*8,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=x1;
x1=S_subss(x1,x2);
x3=S_addss(x3,x0);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x1);
M32(ebx+eax*4,0)=x2[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9410;}
L1ac9444:;
eax=(esi-0x1u);
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac9483;}
L1ac9451:;
x4=v_d(M32(0x398fa30u,0));

L1ac9460:;
x0=v_d(M32(ebx+eax*4,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ebx+eax*4,0)=x1[0];
if((da>db)){goto L1ac947e;}
L1ac947b:;
x2=x1;
L1ac947e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1ac9460;}
L1ac9483:;
x2=S_mulss(x2,x3);
x0=(V){0,0,0,0};
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_cvtss2sd(x0,x2);
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
x0=S_mulsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac94b1;}
L1ac94ab:;
x0=S_sqrtsd(x0,x0);
goto L1ac94b6;
L1ac94b1:;
g_x0=x0;CP(0x1ac94b6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac94b6:;
x2=v_d(M32(0x398f71cu,0));
edi=0;
x0=S_cvtsd2ss(x0,x0);
x1=v_d(esi);
x0=S_addss(x0,x2);
x1=S_cvtdq2ps(x1,x1);
x1=S_divss(x1,x0);
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac967f;}
L1ac94e4:;
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac966b;}
L1ac94f1:;
eax=(esi-0x5u);
esi=(edi+12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac9579;}
L1ac94fb:;
x1=S_mulss(x1,v_d(M32(0x3990b94u,0)));
M32(ebp-0x18u,0)=x1[0];

L1ac9510:;
x0=v_d(M32(ebx+esi*4,0));
esp=esp-0x8u;
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x28u,0)=v_lo64(x0);
fp_push(MD(ebp-0x28u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ac9533)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(0x3990868u,0));
x2=(V){0,0,0,0};
MD(ebp-0x28u,0)=ST(0);fp_pop();
x0=S_minsd(x0,v_q(M64(ebp-0x28u,0)));
esp=esp+0x8u;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1ac9552;}
L1ac954f:;
x0=(V){0,0,0,0};
L1ac9552:;
x1=v_d(M32(ebp-0x18u,0));
esi=esi+0x4u;
x2=v_d(M32(0x398f71cu,0));
eax=S_tt(v_g(x0));
eax=M8(eax+0x29c9c58u,0);
edi=edi+eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xfffffffbu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9510;}
L1ac9579:;
esi=M32(ebp-0x14u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=(esi-0x11u);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac958a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac959c;}
L1ac9594:;
edx=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
M32(edx,0)=ecx;
L1ac959c:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
x5=v_d(M32(0x398fc00u,0));
edi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac93a7;}
L1ac95ba:;
ecx=M32(ebp-0xcu,0);
ebx=0;
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac95e6;}
L1ac95ce:;
eax=(ecx-0xc9u);
{u32 a=eax,b=0x18eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac95e6;}
L1ac95db:;
eax=M32(ebp,24);
ebx=0;
M32(eax,0)=0x1u;
L1ac95e6:;
eax=ecx*0x1bu;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac9600;}
L1ac95fa:;
x0=S_sqrtsd(x0,x0);
goto L1ac9605;
L1ac9600:;
g_x0=x0;CP(0x1ac9605)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac9605:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990b58u,0)));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x3990c38u,0));
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398f868u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_subsd(x0,v_q(M64(0x3990130u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1ac9643;}
L1ac9640:;
x0=(V){0,0,0,0};
L1ac9643:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac964f;}
L1ac9649:;
x0=S_sqrtsd(x0,x0);
goto L1ac9654;
L1ac964f:;
g_x0=x0;CP(0x1ac9654)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac9654:;
ecx=M32(ebp,12);
eax=ebx;
x0=S_cvtsd2ss(x0,x0);
M32(ecx,0)=x0[0];
esp=(ebp-0x34u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ac966b:;
esp-=4;M32(esp,0)=0x172u;
edx=0x3904878u;
ecx=0x3904958u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac967f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac967f);
L1ac967f:;
esp-=4;M32(esp,0)=0x171u;
edx=0x3904878u;
ecx=0x39048c8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac9693)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac9693);
}
u32 f_1ac96a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1ac96a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x78u;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
x3=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x10u,0)=ecx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0xcu,0)=esi;
x0=v_d(M32(esi+edi*4,0));
ecx=(edi+1);
if((fa!=fb)){goto L1ac978c;}
L1ac96d4:;
M32(ebp+edi*4-0x78u,0)=x0[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac97d9;}
L1ac96e2:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9770;}
L1ac96ef:;
eax=(edx-0x3u);
ebx=(ebp-0x78u);
M32(ebp-0x8u,0)=eax;
ebx=ebx-esi;
edi=(ebp-0x74u);
edi=edi-esi;
eax=(ecx+2);
M32(ebp-0x4u,0)=edi;
eax=(esi+eax*4);
edi=M32(ebp,12);
esi=M32(ebp-0x4u,0);

L1ac9710:;
x0=v_d(M32(ebp+ecx*4-0x7cu,0));
x0=S_subss(x0,x3);
x0=S_maxss(x0,v_d(M32(eax-0x8u,0)));
M32(ebp+ecx*4-0x78u,0)=x0[0];
x0=S_subss(x0,x3);
x0=S_maxss(x0,v_d(M32(eax-0x4u,0)));
M32(ebp+ecx*4-0x74u,0)=x0[0];
x0=S_subss(x0,x3);
ecx=ecx+0x4u;
x0=S_maxss(x0,v_d(M32(eax,0)));
M32(ebx+eax,0)=x0[0];
x0=S_subss(x0,x3);
x0=S_maxss(x0,v_d(M32(eax,4)));
M32(esi+eax,0)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9710;}
L1ac975a:;
esi=M32(ebp-0xcu,0);
M32(ebp,12)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac97d9;}
L1ac9768:;

L1ac9770:;
x0=v_d(M32(ebp+ecx*4-0x7cu,0));
x0=S_subss(x0,x3);
x0=S_maxss(x0,v_d(M32(esi+ecx*4,0)));
M32(ebp+ecx*4-0x78u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9770;}
L1ac978a:;
goto L1ac97d9;
L1ac978c:;
ebx=M32(ebp,8);
eax=(ebx+edi);
x0=S_maxss(x0,v_d(M32(esi+eax*4,0)));
M32(ebp+edi*4-0x78u,0)=x0[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac97d9;}
L1ac97a1:;
eax=(ecx+ebx);
eax=(esi+eax*4);

L1ac97b0:;
x1=v_d(M32(esi+ecx*4,0));
x0=v_d(M32(ebp+ecx*4-0x7cu,0));
x1=S_maxss(x1,v_d(M32(eax,0)));
x0=S_subss(x0,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ac97cb;}
L1ac97c8:;
x0=x1;
L1ac97cb:;
M32(ebp+ecx*4-0x78u,0)=x0[0];
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac97b0;}
L1ac97d9:;
ecx=(edx-0x2u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac988f;}
L1ac97e4:;
eax=ecx;
eax=eax-edi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9870;}
L1ac97f2:;
ebx=ecx;
esi=(ebp+ecx*4-0x7cu);
ebx=ebx-edi;
ebx=ebx-0x3u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(ebx*4);
ecx=ecx-eax;

L1ac9810:;
x0=v_d(M32(esi,8));
x1=v_d(M32(esi,4));
x0=S_subss(x0,x3);
x1=S_maxss(x1,x0);
x0=v_d(M32(esi,0));
M32(esi,4)=x1[0];
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
x1=v_d(M32(esi-0x4u,0));
M32(esi,0)=x0[0];
x0=S_subss(x0,x3);
x1=S_maxss(x1,x0);
x0=v_d(M32(esi-0x8u,0));
M32(esi-0x4u,0)=x1[0];
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
M32(esi-0x8u,0)=x0[0];
esi=esi-0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9810;}
L1ac9863:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac988f;}
L1ac9867:;

L1ac9870:;
x1=v_d(M32(ebp+ecx*4-0x74u,0));
x0=v_d(M32(ebp+ecx*4-0x78u,0));
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
M32(ebp+ecx*4-0x78u,0)=x0[0];
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac9870;}
L1ac988f:;
eax=0x2u;
esi=(edx-0x1u);
ebx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,8);
M32(ebp,12)=edi;
edx=0;
L1ac98a6:;
ecx=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac98ea;}
L1ac98ac:;
edi=M32(ebp-0x10u,0);
eax=(edx+ecx);
eax=(edi+eax*4);
edi=M32(ebp,12);

L1ac98c0:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp+ecx*4-0x78u,0)));
x1=S_maxss(x1,v_d(M32(eax,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x2=S_addss(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac98c0;}
L1ac98e7:;
eax=M32(ebp,8);
L1ac98ea:;
ecx=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac98a6;}
L1ac98f4:;
edx=M32(ebp,16);
eax=0;
edx=edx-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx*ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ac9920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac9920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=M32(ebp,24);
M32(esp,20)=edi;
esi=M32(edi,36);
eax=esi;
edx=M32(edi,4);
eax=eax-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(esp,16)=edx;
if(((i32)fr==0)){esi=eax;}
M32(esp,28)=esi;
esi=M32(edi,44);
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=0x1u;
if(((i32)fr==0)){ebx=eax;}
M32(esp,12)=esi;
eax=M32(ebp,20);
ecx=0;
M32(esp,24)=ecx;

L1ac9970:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac99de;}
L1ac9976:;
eax=M32(esp,12);
edi=edi+0x40u;
eax=eax*ebx;
M32(esp,32)=edi;
edx=edx+eax;
edx=edx*ecx;
eax=eax*ecx;
ecx=M32(ebp,12);
M32(esp,36)=edx;
edi=(ecx+eax*4);
L1ac9996:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,32);
eax=eax*esi;
esp-=4;M32(esp,0)=edi;
eax=eax+edx;
edx=(ecx+eax*4);
ecx=M32(esp,56);
CP(0x1ac99c0)g_esp=esp;eax=f_1acf1b0(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(esp,60);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x18u;
edi=edi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9996;}
L1ac99cf:;
ecx=M32(esp,24);
edi=M32(esp,20);
edx=M32(esp,16);
eax=M32(ebp,20);
L1ac99de:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9970;}
L1ac99e7:;
edi=M32(esp,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9a32;}
L1ac99f0:;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9a32;}
L1ac99f6:;
edx=edi;
eax=0;
edx=edx*ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac9a32;}
L1ac9a01:;
esi=M32(ebp,12);
x2=v_d(M32(0x398fc00u,0));
ecx=(esi+edx*4);

L1ac9a10:;
x1=v_d(M32(esi+eax*4,0));
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(esi+eax*4,0)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9a10;}
L1ac9a32:;
ecx=M32(ebp,28);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac9b23;}
L1ac9a3e:;
eax=edi;
M32(esp,12)=0x0u;
eax=eax*ebx;
M32(esp,24)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac9a50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=0;
esi=eax;
M32(esp,20)=ecx;
M32(esp,16)=ecx;

L1ac9a60:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9b2a;}
L1ac9a6b:;
ecx=M32(ebp,12);
eax=edi;
eax=eax*M32(esp,16);
ecx=ecx+0x8u;
x1=v_d(M32(ebp,28));
x1=S_cvtdq2ps(x1,x1);
eax=(ecx+eax*4);
x1=S_shufps(x1,x1,0);
ecx=(esi-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ecx*4);
L1ac9a95:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9a95;}
L1ac9aa8:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac9ada;}
L1ac9aac:;
ecx=M32(esp,20);
L1ac9ab0:;
x1=v_d(M32(ebp,28));
eax=(ecx+edx);
ecx=M32(ebp,12);
x1=S_cvtdq2ps(x1,x1);
eax=(ecx+eax*4);
ecx=esi;
ecx=ecx-edx;
L1ac9ac5:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9ac5;}
L1ac9ada:;
eax=M32(esp,24);
ecx=M32(ebp,12);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*ebx;
esp-=4;M32(esp,0)=0x0u;
eax=eax*M32(esp,20);
eax=eax+esi;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac9afe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
ecx=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+M32(esp,24);
{u32 t=(esp+16),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,12)=eax;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9a60;}
L1ac9b23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac9b2a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac9ada;}
L1ac9b2e:;
goto L1ac9ab0;
}
u32 f_1ac9b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac9b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(eax,4));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
edx=M32(ebp,24);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
x4=v_d(M32(eax,0));
x3=v_d(M32(edx,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x1cu,0)=x4[0];
M32(ebp,20)=x3[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac9cbb;}
L1ac9b75:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9cbb;}
L1ac9b7e:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9cbb;}
L1ac9b88:;
x5=v_d(M32(0x3990dacu,0));
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9c62;}
L1ac9b9b:;
ecx=M32(ebp,12);
edx=(esi+8);
edi=M32(ebp-0x4u,0);
ebx=ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ecx+ecx*2);
eax=(edi+eax*4);
M32(ebp-0x1cu,0)=eax;
eax=edi;
esi=(eax+ecx*8);
eax=(eax+ecx*4);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x1cu,0);
M32(ebp,20)=eax;
eax=M32(ebp,8);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
ecx=(eax*4);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x18u,0);

L1ac9be0:;
x1=v_d(M32(edi,0));
edi=edi+ebx;
eax=M32(ebp,20);
x1=S_mulss(x1,x5);
x2=v_d(M32(eax,0));
eax=eax+ebx;
x0=x1;
x2=S_mulss(x2,x5);
M32(ebp,20)=eax;
x0=S_subss(x0,x3);
x1=S_mulss(x1,x4);
x3=v_d(M32(esi,0));
esi=esi+ebx;
x3=S_mulss(x3,x5);
M32(edx-0x8u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x2=S_mulss(x2,x4);
x1=v_d(M32(ecx,0));
ecx=ecx+ebx;
x1=S_mulss(x1,x5);
M32(edx-0x4u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,x4);
x0=S_subss(x0,x2);
M32(edx,0)=x0[0];
x0=x3;
x0=S_subss(x0,x1);
x3=S_mulss(x3,x4);
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9be0;}
L1ac9c56:;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
edi=M32(ebp,8);
edx=M32(ebp,24);
L1ac9c62:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac9cb0;}
L1ac9c66:;
edx=M32(ebp,12);
eax=ecx;
eax=eax*edx;
ebx=(edx*4);
edx=M32(ebp-0x4u,0);
eax=(edx+eax*4);

L1ac9c80:;
x1=v_d(M32(eax,0));
eax=eax+ebx;
x1=S_mulss(x1,x5);
x0=x1;
x0=S_subss(x0,x3);
x3=x1;
x3=S_mulss(x3,x4);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9c80;}
L1ac9ca2:;
eax=M32(ebp,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac9cb0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=x3[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac9cbb:;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac9cbe);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
M32(ebp-0x2cu,0)=ebx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac9ce7;}
L1ac9cca:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac9cda)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp,20));
esp=esp+0xcu;
x4=v_d(M32(ebp-0x1cu,0));
L1ac9ce7:;
x1=v_d(M32(0x3990dacu,0));
edx=0;
M32(ebp-0x14u,0)=edx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9dc8;}
L1ac9cfd:;
edi=M32(ebp,16);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,12);
edx=ecx;
eax=(edi+edi*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(esi+eax*4);
M32(ebp-0x24u,0)=eax;
eax=(ecx+ecx*2);
ecx=M32(ebp-0x4u,0);
eax=(ecx+eax*4);
M32(ebp-0x18u,0)=eax;
eax=(esi+edi*8);
M32(ebp-0x10u,0)=eax;
eax=ecx;
ecx=M32(ebp,12);
eax=(eax+ecx*8);
M32(ebp-0x8u,0)=eax;
eax=(esi+edi*4);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
eax=(eax+ecx*4);
M32(ebp,20)=eax;
eax=(ebx-0x4u);
ebx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=esi;

L1ac9d60:;
x0=v_d(M32(edi,0));
edi=edi+edx;
ecx=M32(ebp,20);
x0=S_mulss(x0,x1);
{u32 t=(ebp+20),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0xcu,0);
x0=S_mulss(x0,x1);
M32(ecx,0)=x0[0];
ecx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x10u,0);
x0=S_mulss(x0,x1);
M32(ecx,0)=x0[0];
ecx=M32(ebp-0x18u,0);
x0=v_d(M32(ecx,0));
ecx=ecx+edx;
x0=S_mulss(x0,x1);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x28u,0);
eax=eax+ecx;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,0)=x0[0];
ebx=ebx+ecx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9d60;}
L1ac9dbf:;
edi=M32(ebp,8);
ebx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x14u,0);
L1ac9dc8:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac9e17;}
L1ac9dcc:;
ecx=M32(ebp,16);
eax=(ecx*4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=eax;
eax=edx;
eax=eax*ecx;
ecx=(esi+eax*4);
eax=edx;
eax=eax*M32(ebp,12);
edx=M32(ebp-0x4u,0);
eax=(edx+eax*4);
edx=ebx;
edx=edx-M32(ebp-0x14u,0);

L1ac9e00:;
x0=v_d(M32(eax,0));
eax=eax+M32(ebp,20);
x0=S_mulss(x0,x1);
M32(ecx,0)=x0[0];
ecx=ecx+M32(ebp-0x2cu,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9e00;}
L1ac9e17:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac9e5a;}
L1ac9e1d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac9e5a;}
L1ac9e21:;
eax=M32(ebp,16);
x2=v_d(M32(0x3990dd8u,0));
x1=v_d(M32(0x399117cu,0));
ecx=(eax*4);
eax=esi;

L1ac9e40:;
x0=x2;
x0=S_minss(x0,v_d(M32(eax,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ac9e4f;}
L1ac9e4c:;
x0=x1;
L1ac9e4f:;
M32(eax,0)=x0[0];
eax=eax+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9e40;}
L1ac9e5a:;
eax=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9ecc;}
L1ac9e61:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);
L1ac9e72:;
x2=v_d(M32(ecx-0x8u,0));
x1=v_d(M32(ecx-0x4u,0));
x0=x2;
x0=S_subss(x0,x3);
x2=S_mulss(x2,x4);
x3=v_d(M32(ecx,4));
M32(ecx-0x8u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x2);
x1=S_mulss(x1,x4);
x2=v_d(M32(ecx,0));
M32(ecx-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x2=S_mulss(x2,x4);
M32(ecx,0)=x0[0];
x0=x3;
x0=S_subss(x0,x2);
x3=S_mulss(x3,x4);
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac9e72;}
L1ac9ecc:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac9eed;}
L1ac9ed0:;
x1=v_d(M32(esi+eax*4,0));
x0=x1;
x0=S_subss(x0,x3);
x3=x1;
x3=S_mulss(x3,x4);
M32(esi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9ed0;}
L1ac9eed:;
eax=M32(ebp,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac9f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac9f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
x0=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(ebp,32)));
x1=v_d(M32(0x3990ef8u,0));
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
x1=S_maxss(x1,x0);
M32(ebp-0x8u,0)=esi;
eax=(esi*4);
M32(ebp-0x38u,0)=eax;
x1=S_mulss(x1,v_d(M32(0x398f950u,0)));
M32(ebp-0x10u,0)=x1[0];
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x24u,0);
M32(ebp,32)=esp;
eax=M32(eax,32);
ecx=(u32)(i32)(i16)M16(eax+esi*2-0x2u,0);
esi=(u32)(i32)(i16)M16(eax+esi*2,0);
esi=esi-ecx;
ecx=M32(ebp,28);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
eax=esi;
M32(ebp-0x18u,0)=edi;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x38u,0);
M32(ebp-0xcu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esp;
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1aca2d7;}
L1ac9f9e:;
eax=M32(ebp,24);
eax=eax*M32(ebp,36);
ecx=M32(ebp,28);
M32(ebp-0x34u,0)=eax;
eax=0;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
esi=0;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x30u,0)=x0[0];

L1ac9fd0:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=0x0u;
eax=M32(eax,32);
edx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=(u32)(i32)(i16)M16(eax+esi*2,2);
eax=eax-edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x34u,0);
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x4u,0)=eax;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=(eax+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1aca009)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x399a940u,0));
esp=esp+0xcu;
ecx=0;
x7=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca069;}
L1aca021:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L1aca032:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca032;}
L1aca069:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca081;}
L1aca06d:;

L1aca070:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca070;}
L1aca081:;
x4=v_d(M32(ebp-0x30u,0));
edx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
x4=S_mulss(x4,x3);
x4=S_addss(x4,x3);
M32(ebp-0x28u,0)=x4[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aca188;}
L1aca0a1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aca188;}
L1aca0aa:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1aca0bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,28);
eax=0x1u;
ecx=edi;
edx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1aca0d4)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
x2=v_d(M32(0x399a940u,0));
esp=esp+0x10u;
ecx=0;
x7=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca137;}
L1aca0ec:;
eax=M32(ebp-0xcu,0);
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L1aca100:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca100;}
L1aca137:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca151;}
L1aca13b:;
eax=M32(ebp-0xcu,0);

L1aca140:;
x0=v_d(M32(eax+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca140;}
L1aca151:;
x6=v_d(M32(ebp-0x10u,0));
eax=(edi+1);
x4=v_d(M32(ebp-0x28u,0));
edx=M32(ebp,8);
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x3);
x0=S_addss(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1aca190;}
L1aca17c:;
x4=x0;
M32(ebp-0x14u,0)=0xffffffffu;
goto L1aca190;
L1aca188:;
edi=M32(ebp,28);
x6=v_d(M32(ebp-0x10u,0));
L1aca190:;
ecx=0;
L1aca192:;
M32(ebp-0x28u,0)=ecx;
x5=x4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aca1a6;}
L1aca19c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aca1a6;}
L1aca1a1:;
eax=(edx+1);
goto L1aca1a8;
L1aca1a6:;
eax=0;
L1aca1a8:;
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca28a;}
L1aca1b2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aca1bb;}
L1aca1b6:;
edi=edi-ecx;
{u32 a=edi;u32 r=a-1;edi=r;}
goto L1aca1be;
L1aca1bb:;
edi=(ecx+1);
L1aca1be:;
eax=0x1u;
edx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1aca1d2)g_esp=esp;eax=f_1ac6a20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
x2=v_d(M32(0x399a940u,0));
esp=esp+0x4u;
ecx=0;
x3=x7;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca237;}
L1aca1e7:;
eax=M32(ebp-0x18u,0);
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1aca200:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca200;}
L1aca237:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca251;}
L1aca23b:;
eax=M32(ebp-0x18u,0);

L1aca240:;
x0=v_d(M32(eax+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca240;}
L1aca251:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x3);
x0=S_addss(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1aca26c;}
L1aca269:;
x4=x0;
L1aca26c:;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp,8);
eax=ecx;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){eax=M32(ebp-0x14u,0);}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
goto L1aca192;
L1aca28a:;
esi=M32(ebp-0x2cu,0);
ecx=0;
eax=M32(ebp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
ecx=(ecx*4-0x2u);
ecx=ecx*M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax+esi*4,0)=ecx;
if((fa!=fb)){goto L1aca2c2;}
L1aca2ab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aca2b9;}
L1aca2af:;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca2c2;}
L1aca2b9:;
edi=M32(ebp,32);
eax=(ecx-0x1u);
M32(edi+esi*4,0)=eax;
L1aca2c2:;
edi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,28);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac9fd0;}
L1aca2d5:;
goto L1aca2da;
L1aca2d7:;
edx=M32(ebp,8);
L1aca2da:;
eax=M32(ebp,40);
ecx=(edx*4);
edx=M32(ebp,8);
edi=0;
esi=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,16);
if(!((i32)fr==0)){eax=edi;}
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x34u,0)=eax;
eax=(edx+esi*2);
eax=(eax*4+0x29c9b81u);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;

L1aca320:;
ecx=(u32)(i32)(i8)M8(eax-0x1u,0);
eax=M32(ebp,32);
ecx=ecx+ecx;
eax=M32(eax,0);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=M32(ebp-0xcu,0);
esi=esi^edx;
esi=esi-edx;
esi=esi*M32(ebp-0x18u,0);
ecx=(u32)(i32)(i8)M8(eax,0);
eax=M32(ebp,32);
ecx=ecx+ecx;
M32(ebp,40)=esi;
eax=M32(eax,0);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1aca400;}
L1aca363:;
ecx=M32(ebp,28);
edx=M32(ebp-0x4u,0);
edi=(ecx*8+0x29c9b80u);
ecx=(u32)(i32)(i8)M8(edi+edx,0);
ecx=ecx+ecx;
M32(ebp-0x3cu,0)=ecx;
ecx=(u32)(i32)(i8)M8(edi+edx,1);
edi=M32(ebp,32);
ecx=ecx+ecx;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edi=edi-ecx;
M32(ebp-0x48u,0)=edi;
edx=(ecx+4);
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=ecx;

L1aca3a0:;
ecx=M32(ebp,16);
ecx=ecx+eax;
eax=M32(ebp,16);
eax=eax+esi;
esi=M32(edi+edx,0);
edi=M32(edx,0);
M32(ebp-0x44u,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,40);
eax=eax*edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=ecx;}
esi=esi-M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
edx=edx+eax;
eax=esi;
M32(ebp,40)=edx;
esi=M32(ebp,40);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x28u,0);
eax=eax*edi;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x48u,0);
if(((i32)fa>=(i32)fb)){ecx=M32(ebp-0x2cu,0);}
edx=edx+0x4u;
M32(ebp-0x28u,0)=edx;
eax=eax+ecx;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L1aca3a0;}
L1aca3fd:;
edi=M32(ebp-0x30u,0);
L1aca400:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp+edi*4-0x50u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0xcu,0);
eax=eax+0x2u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca320;}
L1aca423:;
eax=M32(ebp-0x4cu,0);
esi=M32(ebp,8);
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca43f;}
L1aca42e:;
eax=0;
ecx=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x10u,0)=eax;
goto L1aca441;
L1aca43f:;
eax=0;
L1aca441:;
edx=M32(ebp,28);
ecx=(esi+edx*2);
esi=(eax+ecx*2);
eax=M32(ebp,32);
ecx=(u32)(i32)(i8)M8(esi*2+0x29c9b80u,0);
ecx=ecx+ecx;
edi=M32(eax,0);
eax=edi;
eax=eax-ecx;
ecx=(u32)(i32)(i8)M8(esi*2+0x29c9b81u,0);
edx=(u32)((i32)eax>>31);
ecx=ecx+ecx;
eax=eax^edx;
edi=edi-ecx;
eax=eax-edx;
eax=eax*M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=eax;
eax=edi;
edi=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x34u,0);
M32(ebp,40)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aca54b;}
L1aca492:;
esi=M32(ebp,28);
ecx=M32(ebp-0x10u,0);
edx=(esi*8+0x29c9b80u);
esi=M32(ebp,8);
ecx=(edx+ecx*2);
edx=(u32)(i32)(i8)M8(ecx+esi*4,0);
ecx=(u32)(i32)(i8)M8(ecx+esi*4,1);
edx=edx+edx;
ecx=ecx+ecx;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x20u,0);
{u32 t=(ebp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-edx;
esi=(edx+4);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x48u,0)=ecx;
ecx=(edi-0x1u);
M32(ebp,28)=esi;
M32(ebp,8)=ecx;
L1aca4d5:;
edi=M32(ebp,16);
edx=M32(ebp-0xcu,0);
ecx=(eax+edi);
eax=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
M32(ebp-0x40u,0)=eax;
eax=0;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(ecx+esi,0)=eax;
ecx=(edx+edi);
edx=M32(ebp,40);
edi=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=edx;}
eax=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(esi,0)=eax;
eax=M32(ebp,32);
ecx=M32(eax+esi,0);
eax=M32(ebp-0x14u,0);
esi=M32(eax+esi,0);
eax=ecx;
eax=eax-M32(ebp-0x44u,0);
ecx=ecx-M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*esi;
eax=eax+M32(ebp-0x40u,0);
M32(ebp-0xcu,0)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*esi;
esi=M32(ebp,28);
esi=esi+0x4u;
M32(ebp,28)=esi;
eax=eax+edi;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,40)=eax;
if((fa!=fb)){goto L1aca4d5;}
L1aca54b:;
edx=M32(ebp,40);
eax=0;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
ecx=M32(ebp-0x38u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=M32(ebp-0x8u,0);
{u32 b=0xfffffffeu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ecx+edi-0x4u,0)=eax;
if(((i32)fr<0)){goto L1aca59c;}
L1aca568:;
ecx=M32(ebp-0x20u,0);
esi=edi;
esi=esi-ecx;
eax=(ecx+4);
ecx=M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x20u,0);
eax=(eax+edx*4);
M32(ebp-0x1cu,0)=ecx;

L1aca580:;
{u32 a=M32(esi+eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca58a;}
L1aca586:;
ecx=eax;
goto L1aca58c;
L1aca58a:;
ecx=ecx+eax;
L1aca58c:;
ecx=M32(ecx,0);
eax=eax-0x4u;
M32(edi+edx*4,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if(!((i32)(fa-fb)<0)){goto L1aca580;}
L1aca59c:;
eax=M32(ebp-0x10u,0);
esp=(ebp-0x58u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1aca5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aca5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=ecx;
ecx=0;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=esi;
eax=M32(edi,4);
ebx=M32(edi,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,24)=eax;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
ebx=ebx-eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx-0x1u);
M32(ebp-0x14u,0)=eax;
ecx=(ecx*2+2);
if(((i32)fa<=(i32)fb)){goto L1aca602;}
L1aca5f1:;
eax=(ebx+ecx);
ebx=M32(ebp,24);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aca605;}
L1aca5fb:;
eax=0x1u;
goto L1aca607;
L1aca602:;
ebx=M32(ebp,24);
L1aca605:;
eax=0;
L1aca607:;
ebx=ebx-eax;
M32(ebp-0xcu,0)=eax;
M32(ebp,24)=ebx;
ebx=esi;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca695;}
L1aca623:;
eax=M32(ebp,8);
esi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x5u;
M32(ebp-0x18u,0)=eax;
L1aca633:;
eax=(ecx+esi);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aca67e;}
L1aca63b:;
eax=M32(ebp,12);
esi=M32(eax+ebx*4,0);
eax=M32(edi,28);
edx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
eax=eax-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aca656;}
L1aca651:;
{u32 t=(edi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1aca656:;
if((fa!=fb)){eax=edx;}
ecx=edi;
M32(edi,28)=eax;
CP(0x1aca663)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
esi=M32(edi,20);
edx=M32(ebp-0x10u,0);
esi=esi-eax;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(eax+ebx*4,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebp-0x4u,0)=eax;
goto L1aca687;
L1aca67e:;
ecx=M32(ebp,12);
eax=M32(ebp-0x4u,0);
M32(ecx+ebx*4,0)=eax;
L1aca687:;
ecx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca633;}
L1aca68f:;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0xcu,0);
L1aca695:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aca6dd;}
L1aca699:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
eax=(eax+ecx*2);
ecx=M32(ebp-0x8u,0);
ecx=(ecx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29c9b80u,0));
{u8 a=(u8)eax,b=M8(ecx+0x29c9b82u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aca6dd;}
L1aca6b6:;
eax=M32(edi,28);
ecx=eax;
ebx=M32(ebp,20);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aca6cb;}
L1aca6c6:;
{u32 t=(edi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L1aca6cb:;
if(!((i32)fr==0)){eax=ecx;}
ecx=edi;
M32(edi,28)=eax;
CP(0x1aca6d8)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ebp-0x10u,0);
goto L1aca6df;
L1aca6dd:;
ebx=0;
L1aca6df:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca705;}
L1aca6e3:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
eax=(eax+ecx*2);
ecx=(ebx+eax*2);
ebx=M32(ebp,12);
L1aca6f2:;
eax=M32(ebx+esi*4,0);
eax=(u32)(i32)(i8)M8(eax+ecx*2+0x29c9b80u,0);
M32(ebx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca6f2;}
L1aca705:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1aca710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1aca710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
x0=v_d(M32(0x3990948u,0));
x2=(V){0,0,0,0};
eax=M32(ebp,48);
M32(esp,12)=edx;
M32(esp,16)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xfa00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca747;}
L1aca73d:;
x0=v_d(M32(0x39908ecu,0));
goto L1aca76d;
L1aca747:;
{u32 a=eax,b=0x13880u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aca773;}
L1aca74e:;
eax=eax+0xffff0600u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
x0=S_addss(x0,v_d(M32(0x39908ecu,0)));
L1aca76d:;
M32(esp,8)=x0[0];
L1aca773:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x398fc00u,0));
if((fa!=fb)){goto L1aca93c;}
L1aca78d:;
eax=M32(ecx,32);
edi=0;
ecx=M32(ebp,16);
M32(esp,12)=0x0u;
M32(esp,16)=eax;
L1aca7a1:;
edx=(u32)(i32)(i16)M16(eax+edi*2,0);
eax=(u32)(i32)(i16)M16(eax+edi*2,2);
esi=edx;
eax=eax-edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+esi;
edx=(ecx+eax*4);
ecx=(ecx+esi*4);
CP(0x1aca7c7)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)+(double)MF(esp,16);
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,20);
esp=esp+0x4u;
MF(esp,12)=(float)ST(0);fp_pop();
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca7a1;}
L1aca7df:;
x0=v_d(M32(esp,12));
x4=x6;
x0=S_mulss(x0,v_d(M32(0x398fa30u,0)));
edi=0x8u;
x5=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x5);
x4=S_minss(x4,x0);
x3=x4;
{u32 a=M32(ebp,40),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aca85b;}
L1aca80c:;

L1aca810:;
eax=M32(esp,16);
ecx=M32(ebp,16);
edx=(u32)(i32)(i16)M16(eax+edi*2,0);
eax=(u32)(i32)(i16)M16(eax+edi*2,2);
esi=edx;
eax=eax-edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+esi;
edx=(ecx+eax*4);
ecx=(ecx+esi*4);
CP(0x1aca83d)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
MF(esp,16)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,16));
esp=esp+0x4u;
x0=S_andps(x0,x5);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1aca855;}
L1aca852:;
x3=x0;
L1aca855:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca810;}
L1aca85b:;
x0=x6;
x4=S_mulss(x4,x4);
x3=S_andps(x3,x5);
x0=S_minss(x0,x3);
M32(esp,20)=x0[0];
x0=v_d(M32(0x398fe80u,0));
x0=S_subss(x0,x4);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1aca883)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990550u,0)));
x2=(V){0,0,0,0};
esi=M32(ebp,32);
x1=v_d(M32(0x3991098u,0));
x2=S_cvtsd2ss(x2,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x398fce4u,0)));
M32(esp,16)=x2[0];
x1=S_maxss(x1,x0);
x0=v_d(M32(esp,8));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,20));
x1=S_mulss(x1,x1);
M32(esp,8)=x0[0];
x0=v_d(M32(esi,0));
x0=S_addss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,12)=x0[0];
x0=v_d(M32(0x398fe80u,0));
x0=S_subss(x0,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1aca8fa)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990550u,0)));
x2=(V){0,0,0,0};
x1=v_d(M32(esp,16));
x4=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_maxss(x1,x0);
x0=v_d(M32(esp,12));
x1=S_mulss(x1,x4);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_minss(x0,x1);
M32(esi,0)=x0[0];
L1aca93c:;
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp,20);
M32(esp,12)=edx;
edi=(eax-0x1u);

L1aca950:;
esi=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca9eb;}
L1aca95b:;
ecx=0x4u;
esi=(edi-0x4u);
ecx=ecx-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(esp,24);
eax=M32(eax,8);
eax=eax*edx;
edx=M32(ebp,8);
edx=(edx+eax*4);
edx=edx+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(esp,20)=eax;
L1aca987:;
eax=(ecx-0x2u);
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(ecx+2);
x0=S_cvtsi2ss(x0,(i32)ecx);
x1=S_mulss(x1,v_d(M32(edx-0x8u,0)));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(ecx+4);
ecx=ecx+0x8u;
x0=S_mulss(x0,v_d(M32(edx,0)));
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aca987;}
L1aca9da:;
esi=M32(esp,20);
edx=M32(esp,12);
eax=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca9ef;}
L1aca9e9:;
goto L1acaa31;
L1aca9eb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acaa34;}
L1aca9ef:;
ecx=(esi*2+2);
ecx=ecx-eax;
eax=M32(esp,24);
eax=M32(eax,8);
eax=eax*edx;
edx=M32(ebp,8);
eax=eax+esi;
eax=(edx+eax*4);
edx=edi;
edx=edx-esi;

L1acaa10:;
x0=v_d(ecx);
ecx=ecx+0x2u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acaa10;}
L1acaa2a:;
edx=M32(esp,12);
eax=M32(ebp,12);
L1acaa31:;
ecx=M32(ebp,20);
L1acaa34:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aca950;}
L1acaa41:;
edi=edi*ecx;
x3=v_d(M32(0x39905bcu,0));
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=x3;
x2=S_addss(x2,x6);
x2=S_divss(x2,v_d(M32(0x3990974u,0)));
x0=S_minss(x0,x2);
x2=v_d(M32(0x3991018u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acaa7a;}
L1acaa77:;
x0=x2;
L1acaa7a:;
x1=v_d(M32(esp,8));
eax=M32(ebp,28);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,36));
x0=S_addss(x0,x0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_subss(x1,v_d(M32(ebp,44)));
x1=S_subss(x1,x0);
if((fa==fb)){goto L1acaabf;}
L1acaa9e:;
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(0x398f97cu,0)));
x0=S_addss(x0,x0);
x3=S_minss(x3,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1acaabb;}
L1acaab8:;
x2=x3;
L1acaabb:;
x1=S_subss(x1,x2);
L1acaabf:;
x1=S_addss(x1,x4);
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x1);
M64(esp,32)=v_lo64(x0);
fp_push(MD(esp,32));
MD(esp,0)=ST(0);fp_pop();
CP(0x1acaadb)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,32)=ST(0);fp_pop();
eax=S_tt(MD(esp,32));
esp=esp+0x8u;
ecx=0xau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1acab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1acab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edi;
esi=esi*M32(ebp,20);
M32(ebp-0x28u,0)=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x1cu,0)=0x0u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x8u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=(edi*4);
M32(ebp-0x4u,0)=esp;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
CP(0x1acab4e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x39910f4u,0));
edi=0;
esp=esp+0xcu;
M32(ebp-0x3cu,0)=x1[0];
M32(ebp-0x20u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acad7e;}
L1acab6b:;
edx=(edi+9);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acae4a;}
L1acab77:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acae4a;}
L1acab84:;
esi=M32(ebp-0x4u,0);
eax=(ebx*4+0x29c9a6cu);
M32(ebp-0x20u,0)=edi;
ecx=(ebx-0x1u);
ecx=(esi+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acaba7;}
L1acab9b:;
{u32 a=ecx,b=0x29c9a70u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acae4a;}
L1acaba7:;
esi=M32(ebp,32);
eax=(ebx-0x1u);
eax=(esi+eax*2);
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acabbd;}
L1acabb5:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acacf4;}
L1acabbd:;
ecx=M32(ebp-0x4u,0);
eax=ebx;
x4=MV(0x3997db0u,0);
eax=eax&0xfffffff8u;
x5=MV(0x397eeb0u,0);
ebx=0xcu;
x7=MV(0x3997c00u,0);
M32(ebp-0x30u,0)=eax;
eax=edx;
eax=eax-M32(ebp,28);
M32(ebp-0x20u,0)=ecx;
x0=v_d(eax);
eax=0x29c9a70u;
eax=eax-ecx;
x0=S_pshufd(x0,x0,0);
M32(ebp-0x38u,0)=eax;
eax=0x29c9a80u;
eax=eax-ecx;
x6=S_cvtdq2ps(x6,x0);
M32(ebp-0x34u,0)=eax;

L1acac10:;
esi=(ebx-0x7u);
ecx=(ebx-0x5u);
x3=v_d(esi);
esi=M32(ebp,32);
eax=(ebx-0x4u);
x0=v_d(ecx);
edx=(ebx-0x6u);
x3=S_punpckldq(x3,x0);
ecx=M32(ebp-0x38u,0);
x0=v_q(M64(esi+edi*2,0));
x0=S_pmovsxwd(x0,x0);
x2=v_d(eax);
eax=M32(ebp-0x20u,0);
x1=v_d(edx);
edx=(ebx-0x3u);
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x1=S_cvtdq2ps(x1,x0);
x0=MV(ecx+eax,0);
ecx=(ebx-0x2u);
x1=S_mulps(x1,x4);
x3=S_pmulld(x3,x3);
x2=v_d(ebx);
x1=S_addps(x1,x5);
x1=S_addps(x1,x6);
x1=S_subps(x1,x0);
x0=S_cvtdq2ps(x0,x3);
x3=v_d(edx);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=(ebx-0x1u);
ebx=ebx+0x8u;
x1=v_d(ecx);
ecx=M32(ebp-0x34u,0);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x3=S_punpckldq(x3,x0);
x0=v_q(M64(esi+edi*2,8));
edi=edi+0x8u;
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x0=S_pmovsxwd(x0,x0);
x1=S_cvtdq2ps(x1,x0);
x0=MV(ecx+eax,0);
ecx=edi;
x1=S_mulps(x1,x4);
x3=S_pmulld(x3,x3);
x1=S_addps(x1,x5);
x1=S_addps(x1,x6);
x1=S_subps(x1,x0);
x0=S_cvtdq2ps(x0,x3);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
eax=eax+0x20u;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acac10;}
L1acace1:;
ebx=M32(ebp,16);
M32(ebp-0x20u,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acad76;}
L1acacef:;
edx=0x9u;
L1acacf4:;
edx=edx-M32(ebp,28);
ecx=(edi+5);
eax=M32(ebp-0x4u,0);
esi=(esi+edi*2);
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x398f864u,0));
x2=v_d(edx);
edx=(eax+edi*4);
eax=0x29c9a70u;
eax=eax-M32(ebp-0x4u,0);
edi=ebx;
edi=edi-M32(ebp-0x20u,0);
ebx=eax;
x2=S_cvtdq2ps(x2,x2);

L1acad30:;
eax=(u32)(i32)(i16)M16(esi,0);
esi=esi+0x2u;
x1=v_d(eax);
eax=ecx;
x1=S_cvtdq2ps(x1,x1);
eax=eax*ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_mulss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_subss(x1,v_d(M32(edx+ebx,0)));
x1=S_addss(x1,x0);
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acad30;}
L1acad73:;
ebx=M32(ebp,16);
L1acad76:;
x1=v_d(M32(0x39910f4u,0));
L1acad7e:;
edx=M32(ebp-0xcu,0);
esi=0;
edi=M32(ebp-0x18u,0);
L1acad86:;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acadb2;}
L1acad8c:;
edi=M32(ebp-0x4u,0);
ecx=edx;
L1acad91:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(edi+eax*4,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1acada2;}
L1acad9f:;
x1=x0;
L1acada2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acad91;}
L1acadaa:;
edi=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=x1[0];
L1acadb2:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+edi;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acad86;}
L1acadba:;
eax=edi;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
eax=edi;
M32(ebp-0x10u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
ecx=0;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acaf9a;}
L1acaddc:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acaeb8;}
L1acade5:;
eax=M32(ebp-0x4u,0);
edx=(ebx-0x1u);
edx=(esi+edx*4);
eax=(eax+ebx*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acae01;}
L1acadf8:;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acaeb8;}
L1acae01:;
eax=M32(ebp-0xcu,0);
eax=(eax+ebx*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acae17;}
L1acae0e:;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acaeb8;}
L1acae17:;
edi=M32(ebp-0x4u,0);
edx=(esi+32);
eax=ebx;
ebx=M32(ebp-0xcu,0);
edi=edi-ebx;
eax=eax&0xfffffff0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x4u,0);
eax=(ebx+16);
ebx=esi;
ebx=ebx-M32(ebp-0xcu,0);
M32(ebp-0x34u,0)=ebx;
ebx=edi;
ebx=ebx-esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x38u,0);
goto L1acae55;
L1acae4a:;
esi=M32(ebp,32);
goto L1acacf4;
L1acae52:;
edi=M32(ebp-0x4u,0);
L1acae55:;
x0=MV(edi+ecx*4,0);
edi=M32(ebp-0x30u,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(ebx+eax,0);
MV(edx-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
x0=MV(edi+edx,0);
edi=M32(ebp-0x4u,0);
MV(esi+eax,0)=x1;
x1=MV(eax,16);
x1=S_subps(x1,x0);
x0=MV(edi+ecx*4,48);
edi=M32(ebp-0x14u,0);
ecx=ecx+0x10u;
MV(edx,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(edx,16)=x1;
edx=edx+0x40u;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acae52;}
L1acaea7:;
ebx=M32(ebp,16);
esi=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acaf9a;}
L1acaeb8:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acaf62;}
L1acaec5:;
edi=M32(ebp-0xcu,0);
eax=(ebx-0x3u);
ebx=M32(ebp-0x4u,0);
edx=(ecx+2);
edi=edi-ebx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x38u,0)=edi;
edx=(esi+edx*4);
edi=M32(ebp-0xcu,0);
eax=(ebx+4);
ebx=esi;
ebx=ebx-M32(ebp-0x4u,0);
eax=(eax+ecx*4);
M32(ebp-0x34u,0)=ebx;
ebx=edi;
ebx=ebx-esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x38u,0);
goto L1acaf03;
L1acaf00:;
edi=M32(ebp-0xcu,0);
L1acaf03:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
edi=M32(ebp-0x30u,0);
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(ebx+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(esi+eax,0)=x0[0];
x0=v_d(M32(edi+edx,0));
x0=S_subss(x0,v_d(M32(eax,4)));
edi=M32(ebp-0xcu,0);
M32(edx,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
edi=M32(ebp-0x14u,0);
eax=eax+0x10u;
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acaf00;}
L1acaf55:;
ebx=M32(ebp,16);
esi=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acaf9a;}
L1acaf62:;
edi=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
edx=edx-edi;
M32(ebp-0x38u,0)=edx;
edx=esi;
edx=edx-edi;
eax=(edi+ecx*4);
M32(ebp-0x34u,0)=edx;
edx=ebx;
edi=M32(ebp-0x34u,0);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L1acaf81:;
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax+edi,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acaf81;}
L1acaf97:;
edi=M32(ebp-0x14u,0);
L1acaf9a:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb193;}
L1acafa4:;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acb193;}
L1acafae:;
edi=M32(ebp-0x4u,0);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acb096;}
L1acafba:;
eax=(edi-0x4u);
eax=(eax+ebx*4);
ecx=(ebx-0x1u);
ecx=(esi+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acafd2;}
L1acafca:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acb096;}
L1acafd2:;
eax=M32(ebp,8);
esi=M32(ebp-0xcu,0);
eax=eax+ebx;
edi=M32(ebp-0x18u,0);
esi=esi-0x4u;
edi=edi+M32(ebp-0xcu,0);
eax=(esi+eax*4);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acaff5;}
L1acafed:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acb093;}
L1acaff5:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
ebx=M32(ebp,8);
eax=eax&0xfffffff0u;
edi=M32(ebp-0x4u,0);
edi=edi+0x30u;
M32(ebp-0x34u,0)=eax;
eax=(esi+16);
ecx=(ecx+ebx*4);
ebx=M32(ebp-0x4u,0);
ecx=ecx+0x20u;
ebx=ebx-esi;
M32(ebp-0x38u,0)=ebx;
ebx=M32(ebp,16);
esi=M32(ebp-0x38u,0);
L1acb020:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x1=MV(ecx-0x20u,0);
x1=S_subps(x1,x0);
x0=MV(eax-0x10u,0);
x0=S_maxps(x0,x1);
x1=MV(ecx-0x10u,0);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x1=S_subps(x1,x0);
x0=MV(eax,0);
x0=S_maxps(x0,x1);
x1=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(eax,16);
x0=S_maxps(x0,x1);
x1=MV(ecx,16);
ecx=ecx+0x40u;
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x1=S_subps(x1,x0);
x0=MV(eax,32);
x0=S_maxps(x0,x1);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb020;}
L1acb085:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb190;}
L1acb093:;
edi=M32(ebp-0x4u,0);
L1acb096:;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb152;}
L1acb0a3:;
eax=M32(ebp,8);
ecx=(edx+1);
ebx=M32(ebp-0xcu,0);
ecx=(esi+ecx*4);
ebx=ebx+0x8u;
edi=(edi+edx*4);
eax=eax+edx;
edi=edi+0xcu;
eax=(ebx+eax*4);
ebx=M32(ebp-0x4u,0);
ebx=ebx-esi;
esi=M32(ebp,16);
esi=esi-edx;
M32(ebp-0x34u,0)=ebx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x38u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x10u,0);

L1acb0e0:;
x1=v_d(M32(eax-0x8u,0));
x1=S_subss(x1,v_d(M32(edi-0xcu,0)));
x0=v_d(M32(ecx-0x4u,0));
x0=S_maxss(x0,x1);
M32(ecx-0x4u,0)=x0[0];
x1=v_d(M32(eax-0x4u,0));
x1=S_subss(x1,v_d(M32(ebx+ecx,0)));
x0=v_d(M32(ecx,0));
x0=S_maxss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(eax,0));
x1=S_subss(x1,v_d(M32(edi-0x4u,0)));
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,x1);
M32(ecx,4)=x0[0];
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x1=S_subss(x1,v_d(M32(edi,0)));
x0=v_d(M32(ecx,8));
edi=edi+0x10u;
x0=S_maxss(x0,x1);
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb0e0;}
L1acb14b:;
ebx=M32(ebp,16);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb190;}
L1acb152:;
eax=M32(ebp,8);
ecx=(esi+edx*4);
edi=M32(ebp-0xcu,0);
eax=eax+edx;
eax=(edi+eax*4);
edi=M32(ebp-0x4u,0);
edi=edi-esi;
M32(ebp-0x38u,0)=edi;
edi=ebx;
edi=edi-edx;
edx=M32(ebp-0x38u,0);

L1acb170:;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_subss(x1,v_d(M32(ecx+edx,0)));
x0=v_d(M32(ecx,0));
x0=S_maxss(x0,x1);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb170;}
L1acb190:;
edi=M32(ebp-0x14u,0);
L1acb193:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=eax;
CP(0x1acb1a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x39905bcu,0));
ecx=0x1u;
esp=esp+0xcu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acb25d;}
L1acb1bd:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acb240;}
L1acb1c6:;
edx=(ebx-0x5u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4+1);

L1acb1e0:;
x0=v_d(M32(eax-0x8u,0));
x1=v_d(M32(eax-0x4u,0));
x0=S_subss(x0,x3);
x1=S_maxss(x1,x0);
x0=v_d(M32(eax,0));
M32(eax-0x4u,0)=x1[0];
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,4));
M32(eax,0)=x0[0];
x0=S_subss(x0,x3);
x1=S_maxss(x1,x0);
x0=v_d(M32(eax,8));
M32(eax,4)=x1[0];
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb1e0;}
L1acb233:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb25d;}
L1acb237:;

L1acb240:;
x1=v_d(M32(esi+ecx*4-0x4u,0));
x0=v_d(M32(esi+ecx*4,0));
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb240;}
L1acb25d:;
eax=(ebx-0x2u);
edx=eax;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acb31d;}
L1acb26d:;
x2=v_d(M32(0x39907a8u,0));
eax=(edx+1);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb300;}
L1acb281:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=eax;
ecx=(esi+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M32(ebp-0x34u,0);

L1acb2a0:;
x0=v_d(M32(ecx,8));
x1=v_d(M32(ecx,4));
x0=S_subss(x0,x2);
x1=S_maxss(x1,x0);
x0=v_d(M32(ecx,0));
M32(ecx,4)=x1[0];
x1=S_subss(x1,x2);
x0=S_maxss(x0,x1);
x1=v_d(M32(ecx-0x4u,0));
M32(ecx,0)=x0[0];
x0=S_subss(x0,x2);
x1=S_maxss(x1,x0);
x0=v_d(M32(ecx-0x8u,0));
M32(ecx-0x4u,0)=x1[0];
x1=S_subss(x1,x2);
x0=S_maxss(x0,x1);
M32(ecx-0x8u,0)=x0[0];
ecx=ecx-0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb2a0;}
L1acb2f3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acb31d;}
L1acb2f7:;

L1acb300:;
x1=v_d(M32(esi+edx*4,4));
x0=v_d(M32(esi+edx*4,0));
x1=S_subss(x1,x2);
x0=S_maxss(x0,x1);
M32(esi+edx*4,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1acb300;}
L1acb31d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acb3c4;}
L1acb325:;
x0=v_d(M32(ebp-0x3cu,0));
x2=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990a60u,0)));
esi=esi-edi;
M32(ebp-0x34u,0)=ebx;
{u32 t=(ebp+80),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
x2=S_maxss(x2,x0);
M32(ebp-0x30u,0)=x2[0];
L1acb346:;
x1=v_d(M32(edi+esi,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1acb353;}
L1acb350:;
x1=x2;
L1acb353:;
x0=v_d(M32(edi,0));
esp=esp-0x8u;
x0=S_subss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1acb379)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x48u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x48u,0));
esp=esp+0x8u;
eax=0x0u;
{u32 a=ecx;u32 r=0-a;ecx=r;fa=0;fb=a;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acb39a;}
L1acb393:;
ecx=0x5u;
goto L1acb3a1;
L1acb39a:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L1acb3a1:;
x2=v_d(M32(ebp-0x30u,0));
eax=0x20u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp,80);
M32(edi+ecx,0)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb346;}
L1acb3bc:;
x3=v_d(M32(0x39905bcu,0));
L1acb3c4:;
{u32 a=M32(ebp,56),b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acbfeb;}
L1acb3ce:;
{u32 a=M32(ebp,52),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbfeb;}
L1acb3d8:;
{u32 a=M32(ebp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbfeb;}
L1acb3e2:;
esi=M32(ebp-0x28u,0);
ecx=0;
eax=M32(ebp-0x8u,0);
esi=esi+0xfffffffcu;
edx=M32(ebp-0x4u,0);
edi=eax;
x5=v_d(M32(0x3990108u,0));
edx=edx-eax;
x4=v_d(M32(0x398fe6cu,0));
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x24u,0)=0x0u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
ecx=(ebx*4);
ecx=ecx+esi;
M32(ebp-0x20u,0)=edi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx-eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=ecx;
eax=ecx;

L1acb440:;
eax=M32(edi+eax,0);
ecx=0x1u;
M32(edi,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acb49c;}
L1acb44e:;
edx=M32(ebp-0x14u,0);
x2=v_d(M32(0x398fc00u,0));
edx=edx+0x4u;
esi=M32(ebp-0x24u,0);
edx=edx+edi;
L1acb461:;
x0=v_d(M32(edx-0x4u,0));
eax=ecx;
x1=v_d(M32(edx,0));
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(edi+ecx*4-0x4u,0));
x0=S_addss(x0,x5);
if((!(da>db))){eax=esi;}
edx=edx+0x4u;
esi=eax;
x0=S_minss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb461;}
L1acb493:;
edx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x4u,0);
L1acb49c:;
ecx=M32(ebp-0x24u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1acb4e8;}
L1acb4a4:;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
eax=eax+ecx;
eax=(esi+eax*4);
esi=M32(ebp-0x4u,0);


L1acb4c0:;
x0=v_d(M32(edi+ecx*4,4));
x1=v_d(M32(edi+ecx*4,0));
x0=S_addss(x0,x3);
x0=S_minss(x0,v_d(M32(eax,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1acb4db;}
L1acb4d8:;
x1=x0;
L1acb4db:;
M32(edi+ecx*4,0)=x1[0];
eax=eax-0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1acb4c0;}
L1acb4e8:;
ecx=0x2u;
eax=(ebx-0x2u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acb618;}
L1acb4f8:;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
eax=eax+edi;
L1acb500:;
x2=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x5=v_d(M32(eax,4));
if((!(da>db))){goto L1acb51b;}
L1acb513:;
x0=x7;
x4=x2;
goto L1acb521;
L1acb51b:;
x0=x2;
x4=x7;
L1acb521:;
x6=v_d(M32(eax,8));
x1=v_d(M32(eax,12));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1acb538;}
L1acb530:;
x3=x1;
x1=x6;
goto L1acb53b;
L1acb538:;
x3=x6;
L1acb53b:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1acb54c;}
L1acb540:;
x3=x0;
x0=x4;
x4=x1;
x1=x0;
L1acb54c:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1acb565;}
L1acb551:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1acb55f;}
L1acb556:;
x1=x5;
x1=S_minss(x1,x3);
goto L1acb57d;
L1acb55f:;
x1=S_minss(x1,x4);
goto L1acb57d;
L1acb565:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1acb573;}
L1acb56a:;
x1=x4;
x1=S_minss(x1,x3);
goto L1acb57d;
L1acb573:;
x0=x5;
x0=S_minss(x0,x1);
x1=x0;
L1acb57d:;
x4=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(edi+ecx*4,0));
x1=S_subss(x1,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1acb5fe;}
L1acb593:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1acb59d;}
L1acb598:;
x0=x7;
goto L1acb5a3;
L1acb59d:;
x0=x2;
x2=x7;
L1acb5a3:;
x3=v_d(M32(eax,12));
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1acb5b2;}
L1acb5ad:;
x1=x3;
goto L1acb5b8;
L1acb5b2:;
x1=x6;
x6=x3;
L1acb5b8:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1acb5c9;}
L1acb5bd:;
x1=x0;
x0=x2;
x2=x6;
x6=x0;
L1acb5c9:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1acb5e5;}
L1acb5ce:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1acb5dc;}
L1acb5d3:;
x5=S_minss(x5,x1);
x0=x5;
goto L1acb5fa;
L1acb5dc:;
x0=x6;
x0=S_minss(x0,x2);
goto L1acb5fa;
L1acb5e5:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1acb5f3;}
L1acb5ea:;
x0=x2;
x0=S_minss(x0,x1);
goto L1acb5fa;
L1acb5f3:;
x0=x5;
x0=S_minss(x0,x6);
L1acb5fa:;
x0=S_subss(x0,x4);
L1acb5fe:;
M32(edi+ecx*4,0)=x0[0];
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb500;}
L1acb610:;
x5=v_d(M32(0x3990108u,0));
L1acb618:;
eax=M32(ebp-0x14u,0);
x1=v_d(M32(edi+eax,0));
x0=v_d(M32(eax+edi,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acb630;}
L1acb62b:;
x2=x0;
goto L1acb636;
L1acb630:;
x2=x1;
x1=x0;
L1acb636:;
x0=v_d(M32(edi+eax,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1acb648;}
L1acb641:;
x1=x0;
x1=S_maxss(x1,x2);
L1acb648:;
x0=v_d(M32(edi,0));
x1=S_subss(x1,x4);
ecx=M32(ebp-0x30u,0);
x0=S_maxss(x0,x1);
M32(edi,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_maxss(x0,x1);
M32(edi,4)=x0[0];
x1=v_d(M32(ecx-0x8u,0));
x0=v_d(M32(ecx-0x4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acb67d;}
L1acb678:;
x2=x0;
goto L1acb683;
L1acb67d:;
x2=x1;
x1=x0;
L1acb683:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1acb693;}
L1acb68c:;
x1=x0;
x1=S_maxss(x1,x2);
L1acb693:;
x0=v_d(M32(edi+ebx*4-0x8u,0));
x1=S_subss(x1,x4);
ecx=(ebx*4);
x0=S_maxss(x0,x1);
M32(edi+ebx*4-0x8u,0)=x0[0];
x0=v_d(M32(ecx+edi-0x4u,0));
x0=S_maxss(x0,x1);
M32(ecx+edi-0x4u,0)=x0[0];
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acb800;}
L1acb6c8:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acb75d;}
L1acb6d1:;
eax=(ebx*4);
edx=(eax-0x4u);
eax=eax+0xfffffffcu;
eax=eax+esi;
edx=edx+edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acb6ea;}
L1acb6e6:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acb75d;}
L1acb6ea:;
edx=M32(ebp-0x4u,0);
eax=(edi+16);
esi=ebx;
ebx=M32(ebp-0x10u,0);
esi=esi&0xfffffff0u;
edx=edx+0x30u;

L1acb700:;
x1=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
edi=ecx;
x0=MV(edx-0x70u,0);
x1=S_maxps(x1,x0);
x0=MV(ebx+eax-0x40u,0);
MV(eax-0x50u,0)=x1;
x1=MV(eax-0x40u,0);
x1=S_maxps(x1,x0);
x0=MV(edx-0x50u,0);
MV(eax-0x40u,0)=x1;
x1=MV(eax-0x30u,0);
x1=S_maxps(x1,x0);
x0=MV(edx-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_maxps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb700;}
L1acb74c:;
ebx=M32(ebp,16);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x20u,0);
if(((i32)fa>=(i32)fb)){goto L1acb7fa;}
L1acb75d:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb7d2;}
L1acb766:;
edx=(esi+12);
esi=ebx;
esi=esi-ecx;
eax=(edi+4);
edi=M32(ebp-0x10u,0);
edx=(edx+ecx*4);
esi=esi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L1acb783:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
edx=(edx+16);
x0=S_maxss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_maxss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_maxss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_maxss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb783;}
L1acb7cb:;
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb7f7;}
L1acb7d2:;
edx=ebx;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x10u,0);

L1acb7e0:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_maxss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb7e0;}
L1acb7f7:;
esi=M32(ebp-0x4u,0);
L1acb7fa:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
L1acb800:;
ecx=M32(ebp,8);
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x18u,0);
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x44u,0);
x3=v_d(M32(0x39905bcu,0));
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb440;}
L1acb832:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x39908ecu,0));
edi=M32(ebp,12);
if((fa!=fb)){goto L1acbbb2;}
L1acb847:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb8cf;}
L1acb84f:;
esi=M32(ebp-0x8u,0);
edx=ebx;
eax=M32(ebp,8);
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax+edi;
edx=edx-edi;
ecx=(esi+edi*4);
edi=M32(ebp-0xcu,0);
eax=(esi+eax*4);

L1acb870:;
x0=v_d(M32(ecx,0));
x2=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x2=S_maxss(x2,x0);
M32(eax,0)=x2[0];
x2=S_subss(x2,x3);
x1=v_d(M32(ecx,0));
x1=S_maxss(x1,x2);
x2=(V){0,0,0,0};
M32(ecx,0)=x1[0];
x0=v_d(M32(edi+ecx,0));
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x2=S_maxss(x2,x0);
x0=v_d(M32(edi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x1=S_maxss(x1,x0);
x1=S_addss(x1,x2);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb870;}
L1acb8cf:;
ecx=M32(ebp,12);
edi=ebx;
edi=edi-ecx;
edx=edi;
eax=edi;
M32(ebp,8)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbad4;}
L1acb8e5:;
esi=M32(ebp,68);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acb9b6;}
L1acb8f1:;
ecx=M32(ebp,12);
eax=(esi+ecx*4);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x8u,0);
ecx=(eax+ecx*4);
eax=(ebx*4);
eax=eax+0xfffffffcu;
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acb92d;}
L1acb910:;
esi=M32(ebp-0x38u,0);
eax=M32(ebp-0x8u,0);
esi=esi+0xfffffffcu;
ecx=M32(ebp,12);
eax=eax+esi;
ebx=M32(ebp,16);
esi=M32(ebp,68);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acb9b6;}
L1acb92d:;
{u32 b=0x8000000fu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L1acb93a;}
L1acb935:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffff0u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1acb93a:;
ecx=M32(ebp,12);
eax=ebx;
eax=eax-edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x8u,0);
edx=(ecx+12);
edx=(esi+edx*4);
eax=(eax+ecx*4);
eax=eax+0x10u;
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=esi;

L1acb960:;
x1=MV(eax-0x10u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x0=MV(edx-0x70u,0);
x1=S_maxps(x1,x0);
x0=MV(esi+eax-0x40u,0);
MV(eax-0x50u,0)=x1;
x1=MV(eax-0x40u,0);
x1=S_maxps(x1,x0);
x0=MV(edx-0x50u,0);
MV(eax-0x40u,0)=x1;
x1=MV(eax-0x30u,0);
x1=S_maxps(x1,x0);
x0=MV(edx-0x40u,0);
MV(eax-0x30u,0)=x1;
x1=MV(eax-0x20u,0);
x1=S_maxps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acb960;}
L1acb9ab:;
esi=M32(ebp,68);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acba5a;}
L1acb9b6:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acba34;}
L1acb9bf:;
eax=M32(ebp-0x8u,0);
edx=(ecx+3);
edx=(esi+edx*4);
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=esi;
esi=ebx;
ebx=M32(ebp-0x44u,0);
esi=esi-ecx;
esi=esi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L1acb9e5:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
edx=(edx+16);
x0=S_maxss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_maxss(x0,v_d(M32(eax+ebx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_maxss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_maxss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acb9e5;}
L1acba2d:;
ebx=M32(ebp,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acba5a;}
L1acba34:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp,68);
edx=edx-esi;
eax=(esi+ecx*4);
esi=ebx;
esi=esi-ecx;
L1acba43:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_maxss(x0,v_d(M32(edx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acba43;}
L1acba5a:;
eax=M32(ebp,76);
ecx=M32(ebp,12);
ebx=M32(ebp-0x8u,0);
ebx=ebx-eax;
esi=(eax+ecx*4);

L1acba70:;
x0=v_d(M32(ebx+esi,0));
x0=S_minss(x0,x3);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1acba89)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x3990a68u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1acbab4)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0x1acbabc)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(0x39908ecu,0));
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acba70;}
L1acbace:;
ebx=M32(ebp,16);
eax=M32(ebp,8);
L1acbad4:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acbae4;}
L1acbada:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acbda5;}
L1acbae4:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1acbda8;}
L1acbaf1:;
ecx=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbded;}
L1acbafb:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acbd7d;}
L1acbb04:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1acbb10;}
L1acbb0b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1acbb10:;
edi=M32(ebp-0x8u,0);
edx=ebx;
x2=MV(0x397eeb0u,0);
edx=edx-eax;
eax=(esi+8);
eax=(edi+eax*4);
L1acbb24:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
esi=ecx;
x0=S_mulps(x0,x2);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbb24;}
L1acbb5f:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbdd0;}
L1acbb67:;
esi=M32(ebp,12);
L1acbb6a:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbd85;}
L1acbb77:;
x1=MV(0x397eeb0u,0);
eax=(ecx+2);
edx=ebx;
eax=(edi+eax*4);
edx=edx-ecx;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);
L1acbb92:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbb92;}
L1acbba5:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbdb7;}
L1acbbad:;
goto L1acbd90;
L1acbbb2:;
esi=ebx;
edx=edi;
esi=esi-edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb8cf;}
L1acbbc0:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acbc99;}
L1acbbc9:;
ecx=M32(ebp-0x8u,0);
eax=edx;
edi=M32(ebp-0x38u,0);
ebx=M32(ebp-0x38u,0);
edi=edi+0xfffffffcu;
edi=edi+ecx;
ebx=ebx+0xfffffffcu;
ecx=(ecx+eax*4);
eax=M32(ebp-0xcu,0);
eax=eax+ebx;
ebx=M32(ebp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acbbfe;}
L1acbbeb:;
ebx=M32(ebp-0xcu,0);
ecx=edx;
eax=(ebx+ecx*4);
ebx=M32(ebp,16);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acbc99;}
L1acbbfe:;
{u32 b=0x8000000fu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L1acbc0b;}
L1acbc06:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffff0u;
{u32 a=esi;u32 r=a+1;esi=r;}
L1acbc0b:;
eax=M32(ebp-0x8u,0);
edi=ebx;
ebx=edx;
edi=edi-esi;
esi=M32(ebp-0xcu,0);
ecx=(ebx+12);
eax=(eax+ebx*4);
ebx=M32(ebp,16);
ecx=(esi+ecx*4);
eax=eax+0x10u;
esi=esi-M32(ebp-0x8u,0);

L1acbc30:;
x0=MV(eax-0x10u,0);
edx=edx+0x10u;
x1=MV(ecx-0x30u,0);
x1=S_subps(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxps(x0,x1);
x1=MV(esi+eax,0);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x1=S_subps(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxps(x0,x1);
x1=MV(ecx-0x10u,0);
MV(eax,0)=x0;
x0=MV(eax,16);
x1=S_subps(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
MV(eax,16)=x0;
x0=MV(eax,32);
x1=S_subps(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxps(x0,x1);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbc30;}
L1acbc8e:;
M32(ebp,8)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb8cf;}
L1acbc99:;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbd38;}
L1acbca6:;
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
ecx=(edi+12);
edi=edi-esi;
eax=(esi+4);
esi=ebx;
esi=esi-edx;
ecx=(ecx+edx*4);
esi=esi-0x4u;
eax=(eax+edx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(edx+esi*4);

L1acbcd0:;
x1=v_d(M32(ecx-0xcu,0));
x0=(V){0,0,0,0};
x1=S_subss(x1,v_d(M32(eax-0x4u,0)));
x0=S_maxss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(edi+eax,0));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_maxss(x0,x1);
M32(eax,0)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(ecx-0x4u,0));
x1=S_subss(x1,v_d(M32(eax,4)));
x0=S_maxss(x0,x1);
M32(eax,4)=x0[0];
x0=(V){0,0,0,0};
x1=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x1=S_subss(x1,v_d(M32(eax,8)));
x0=S_maxss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbcd0;}
L1acbd30:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acb8cf;}
L1acbd38:;
esi=M32(ebp-0x8u,0);
ecx=ebx;
edi=M32(ebp-0xcu,0);
edi=edi-esi;
ecx=ecx-edx;
eax=(esi+edx*4);

L1acbd50:;
x1=v_d(M32(edi+eax,0));
x0=(V){0,0,0,0};
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_maxss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbd50;}
L1acbd6c:;
ecx=M32(ebp,12);
edi=ebx;
edi=edi-ecx;
edx=edi;
M32(ebp,8)=edi;
goto L1acb8e5;
L1acbd7d:;
edi=M32(ebp-0x8u,0);
goto L1acbb6a;
L1acbd85:;
x1=v_d(M32(0x398fc00u,0));

L1acbd90:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_mulss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbd90;}
L1acbda3:;
goto L1acbdb7;
L1acbda5:;
esi=M32(ebp,12);
L1acbda8:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbded;}
L1acbdac:;
edi=M32(ebp-0x8u,0);
L1acbdaf:;
x1=v_d(M32(0x398fc00u,0));
L1acbdb7:;
eax=esi;

L1acbdc0:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbdd5;}
L1acbdc5:;
x0=v_d(M32(edi+eax*4,0));
x0=S_addss(x0,x0);
goto L1acbde3;
L1acbdd0:;
esi=M32(ebp,12);
goto L1acbdaf;
L1acbdd5:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbde8;}
L1acbdda:;
x0=v_d(M32(edi+eax*4,0));
x0=S_mulss(x0,x1);
L1acbde3:;
M32(edi+eax*4,0)=x0[0];
L1acbde8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbdc0;}
L1acbded:;
ecx=M32(ebp,72);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acbee1;}
L1acbdf9:;
eax=0x13u;
edi=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if(((i32)fa>(i32)fb)){edi=eax;}
M32(ebp,16)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbee1;}
L1acbe12:;
x1=v_d(M32(0x398f8ccu,0));
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbeba;}
L1acbe27:;
edx=M32(ebp,12);
ecx=ecx+0x2du;
eax=M32(ebp-0x8u,0);
edi=edi-edx;
edi=edi-0x4u;
esi=esi+ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edx+2);
ecx=(eax+ecx*4);
edx=(edx+edi*4);
L1acbe44:;
eax=M8(esi-0x1u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx-0x8u,0)));
M32(ecx-0x8u,0)=x0[0];
eax=M8(esi,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
eax=M8(esi,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
eax=M8(esi,2);
esi=esi+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbe44;}
L1acbeb0:;
edi=M32(ebp,16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbee1;}
L1acbeb7:;
ecx=M32(ebp,72);
L1acbeba:;
esi=M32(ebp-0x8u,0);

L1acbec0:;
eax=M8(ecx+edx,44);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi+edx*4,0)));
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbec0;}
L1acbedf:;
goto L1acbee4;
L1acbee1:;
esi=M32(ebp-0x8u,0);
L1acbee4:;
edi=M32(ebp,12);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acc003;}
L1acbeef:;
ecx=M32(ebp,24);
eax=(esi+edi*4);
x4=v_d(M32(0x3990a00u,0));
ecx=ecx-esi;
x2=v_d(M32(0x3990974u,0));
M32(ebp,16)=eax;
M32(ebp,8)=ecx;

L1acbf10:;
x1=v_d(M32(eax,0));
ecx=M32(ebp,52);
x1=S_minss(x1,x3);
M32(eax,0)=x1[0];
eax=M32(ebp,48);
edx=(u32)(i32)(i16)M16(eax+edi*2,2);
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
edx=edx-eax;
edx=edx*M32(ebp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acbf46;}
L1acbf38:;
edi=S_tt(v_f(x1));
esi=edi;
esi=esi*edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1acbf80;
L1acbf46:;
{u32 a=edx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acbf67;}
L1acbf4b:;
x1=S_mulss(x1,x4);
edi=S_tt(v_f(x1));
eax=edi;
eax=eax*edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
esi=(edx+eax);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1acbf80;
L1acbf67:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_divss(x0,x2);
edi=S_tt(v_f(x0));
esi=(edi+edi*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1acbf80:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acbf92;}
L1acbf86:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acbfb3;}
L1acbf8c:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acbfb3;}
L1acbf92:;
eax=M32(ebp,56);
ecx=(eax+eax);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x1cu,0);
eax=(esi+edx);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acbfd6;}
L1acbfb3:;
eax=M32(ebp,16);
ecx=M32(ebp,8);
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx+eax,0)=edi;
eax=eax+0x4u;
edi=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,16)=eax;
M32(ebp,12)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acbf10;}
L1acbfd4:;
goto L1acc003;
L1acbfd6:;
esi=M32(ebp,24);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
eax=eax-edx;
edx=M32(ebp,12);
M32(esi+edx*4,0)=eax;
goto L1acc003;
L1acbfeb:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acc003;}
L1acbff2:;
edx=M32(ebp,76);
ebx=ebx-esi;
ecx=ebx;
eax=0xdu;
edi=(edx+esi*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1acc003:;
eax=M32(ebp,60);
edx=M32(ebp-0x1cu,0);
x0=v_d(M32(ebp-0x3cu,0));
M32(eax,0)=edx;
esp=(ebp-0x54u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_1acc020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1acc020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
M32(ebp-0xcu,0)=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x8u,0)=edx;
eax=M32(eax,4);
M32(ebp-0x4u,0)=eax;
eax=(esi*4);
eax=eax+0x1000u;
eax=eax*M32(ebp,12);
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0x4u,0);
ecx=(esi+1024);
eax=esp;
edi=0;
M32(ebp-0x50u,0)=eax;
eax=(eax+ecx*4);
ecx=(edx+esi);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x30u,0)=ecx;
ecx=(edx*4);
ecx=ecx+M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L1acc085:;
esi=M32(ebp+edi*4-0x50u,0);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1acc095)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+4096);
esp-=4;M32(esp,0)=eax;
CP(0x1acc0af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x24u,0);
esp=esp+0x18u;
eax=eax+0x1000u;
M32(ebp-0x24u,0)=eax;
ecx=(edx*4);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acc085;}
L1acc0d0:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=(V){0,0,0,0};
x6=v_d(M32(0x398fc00u,0));
M32(ebp-0x34u,0)=x7[0];
if((fa==fb)){goto L1acc19e;}
L1acc0ea:;
edi=M32(ebp,16);
edi=edi+0x400u;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
esi=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=edi;
CP(0x1acc110)g_esp=esp;eax=f_1ad76d0(ecx,edx);esp+=4;
esp=esp+0x8u;
eax=(ebp+36);
ecx=(esi+2048);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3d3u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x1acc12c)g_esp=esp;eax=f_1ad7a00(ecx,edx);esp+=4;ecx=RG(ecx);
edi=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=0x400u;
eax=eax-M32(ebp,36);
M32(ebp,36)=eax;
eax=(ebp+36);
x0=v_d(M32(edi,108));
M32(esp,0)=x0[0];
{u32 t=M32(edi,104);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1acc159)g_esp=esp;eax=f_1ad7ca0(ecx,0);esp+=4;x0=g_x0;
ecx=M32(ebp,36);
eax=0x3feu;
x6=v_d(M32(0x398fc00u,0));
esp=esp+0x18u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x0;
x1=S_mulss(x1,v_d(M32(0x398fc9cu,0)));
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(edi,56);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc18b;}
L1acc187:;
x1=S_mulss(x1,x6);
L1acc18b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc194;}
L1acc190:;
x1=S_mulss(x1,x6);
L1acc194:;
x7=(V){0,0,0,0};
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc1ac;}
L1acc19c:;
goto L1acc1a9;
L1acc19e:;
edi=M32(ebp-0x8u,0);
ecx=0xfu;
M32(ebp-0x24u,0)=ecx;
L1acc1a9:;
x1=(V){0,0,0,0};
L1acc1ac:;
eax=M32(ebp,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc1b9;}
L1acc1b4:;
x1=S_mulss(x1,v_d(M32(eax,40)));
L1acc1b9:;
x4=v_d(M32(0x398fab0u,0));
eax=ecx;
eax=eax-M32(edi,104);
x0=x4;
x5=v_d(M32(0x398fb8cu,0));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=(eax+eax*4);
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc1e2;}
L1acc1df:;
x0=x5;
L1acc1e2:;
eax=M32(ebp,40);
x2=v_d(M32(0x398f9f4u,0));
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acc1f8;}
L1acc1f2:;
x0=S_addss(x0,x2);
goto L1acc1fd;
L1acc1f8:;
{u32 a=eax,b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acc201;}
L1acc1fd:;
x0=S_addss(x0,x2);
L1acc201:;
x3=v_d(M32(edi,108));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1acc20f;}
L1acc20b:;
x0=S_subss(x0,x2);
L1acc20f:;
{double a=v_f(x3),b=MF(0x398fc20u,0);da=a;db=b;}
if((!(da>db))){goto L1acc21c;}
L1acc218:;
x0=S_subss(x0,x2);
L1acc21c:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1acc224;}
L1acc221:;
x0=x4;
L1acc224:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1acc23c;}
L1acc229:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
goto L1acc2be;
L1acc23c:;
x0=x1;
x0=S_subss(x0,x3);
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acc252;}
L1acc24f:;
x1=x3;
L1acc252:;
x1=S_mulss(x1,v_d(M32(0x3990b24u,0)));
x0=(V){0,0,0,0};
esp=esp-0x8u;
x1=S_divss(x1,v_d(M32(0x39907a8u,0)));
x1=S_addss(x1,x6);
x0=S_cvtss2sd(x0,x1);
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1acc280)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x48u,0)=ST(0);fp_pop();
edx=S_tt(MD(ebp-0x48u,0));
eax=0x7u;
M32(ebp-0x3cu,0)=0x1u;
esp=esp+0x8u;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=eax;}
M32(ebp-0x38u,0)=edx;
eax=(edx+1);
x7=v_d(eax);
x7=S_cvtdq2ps(x7,x7);
x7=S_mulss(x7,v_d(M32(0x398f9f0u,0)));
M32(ebp-0x34u,0)=x7[0];
L1acc2be:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp,16);
x7=S_xorps(x7,MV(0x399a9d0u,0));
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
esi=(edx*4);
M32(ebp,36)=0x0u;
M32(ebp-0x40u,0)=x7[0];
M32(ebp,40)=0x0u;
ecx=(esi+eax);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+esi;
M32(ebp-0x18u,0)=ecx;
ecx=(edi+244);
M32(ebp,44)=ecx;
ecx=0x400u;
ecx=ecx-edx;
eax=(eax+ecx*4);
M32(ebp-0x20u,0)=eax;

L1acc310:;
edx=M32(ebp-0x8u,0);
ecx=0xfu;
eax=M32(ebp-0x28u,0);
{u32 a=M32(edx,104),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,44);
edi=eax;
if(((i32)fa>(i32)fb)){ecx=M32(edx,104);}
M32(edx,104)=ecx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x44u,0)=eax;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acc343)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 b=M32(ebp-0x4u,0),a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1acc390;}
L1acc34b:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,36);
eax=M32(ecx,112);
x0=v_d(M32(ecx,108));
ecx=M32(ecx,104);
x0=S_xorps(x0,MV(0x399a9d0u,0));
edx=M32(ebp+edx*4-0x50u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
edx=edx+0x1000u;
M32(esp,4)=x0[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
CP(0x1acc38d)g_esp=esp;eax=f_1ac8fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
L1acc390:;
eax=M32(ebp,36);
x0=v_d(M32(ebp-0x40u,0));
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp+eax*4-0x50u,0);
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x2cu,0)=edx;
edx=(edx+edi*4);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=edx+0x1000u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
{u32 t=M32(ecx,112);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ecx,108));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,40);
{u32 t=M32(ecx,104);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x44u,0);
ecx=M32(ebp-0xcu,0);
ecx=(ecx+eax*4);
CP(0x1acc3f2)g_esp=esp;eax=f_1ac8fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,44);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1acc409)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x34u;
{u32 a=M32(ebp,16),b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc42d;}
L1acc415:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x1000u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1acc428)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1acc455;
L1acc42d:;
eax=0x1000u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1acc440)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
eax=eax+0x1000u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acc452)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
L1acc455:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp,36);
{u32 t=(ebp+8),b=0x1000u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=0x1000u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=0x1000u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx*4);
edx=M32(ebp-0x30u,0);
edi=edi+ecx;
{u32 t=(ebp+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,36)=eax;
M32(ebp,44)=edi;
ecx=(edx*4);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acc310;}
L1acc49f:;
ecx=M32(ebp,28);
x0=v_d(M32(ebp-0x34u,0));
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
M32(ecx,0)=x0[0];
ecx=M32(ebp,24);
M32(ecx,0)=eax;
ecx=M32(ebp,32);
eax=M32(ebp-0x3cu,0);
M32(ecx,0)=edx;
esp=(ebp-0x58u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1acc4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1acc4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,32);
if(!((i32)fr==0)){esi=eax;}
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,12);
ecx=edx;
M32(ebp-0x8u,0)=edi;
ebx=(u32)(i32)(i16)M16(edi+esi*2,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=M32(ebp,24),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
if((fa!=fb)){goto L1acc517;}
L1acc506:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=edx;
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L1acc517:;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,8);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,20)=ecx;
ecx=edi;
if(((i32)fr==0)){goto L1acc562;}
L1acc528:;
x2=v_d(M32(eax,16));
x0=v_q(M64(0x3990280u,0));
x1=S_cvtps2pd(x1,x2);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1acc562;}
L1acc53e:;
x1=v_d(M32(0x398fb8cu,0));
eax=(ebx*8);
x0=v_d(eax);
x1=S_subss(x1,x2);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
eax=S_tt(v_f(x1));
edi=edi-eax;
L1acc562:;
{u32 a=M32(ebp,24),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x398fd1cu,0));
if((fa!=fb)){goto L1acc5d2;}
L1acc570:;
{u32 a=M32(ebp,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){esi=M32(ebp,28);}
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
x1=v_d(M32(ebp,36));
x1=S_minss(x1,v_d(M32(0x398fe6cu,0)));
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_subss(x1,v_d(M32(0x398f9f4u,0)));
x2=S_mulss(x2,x3);
x2=S_divss(x2,x0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x2=S_mulss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_minss(x2,x1);
eax=S_tt(v_f(x2));
edi=edi-eax;
L1acc5d2:;
ecx=M32(ebp,12);
edx=0x13u;
eax=M32(ebp,40);
x4=v_d(M32(ebp,44));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x1=x4;
x1=S_subss(x1,v_d(M32(0x398f960u,0)));
eax=eax-edx;
edx=M32(ebp,56);
edi=edi+eax;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
eax=S_tt(v_f(x1));
edi=edi+eax;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc662;}
L1acc60d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acc662;}
L1acc611:;
eax=(ebx*8);
x1=(V){0,0,0,0};
x2=v_d(eax);
eax=M32(ebp-0x4u,0);
x2=S_cvtdq2ps(x2,x2);
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(0x398fa60u,0)));
x1=S_maxss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990f54u,0)));
x1=S_subss(x1,v_d(M32(0x398fa28u,0)));
x1=S_mulss(x1,x0);
eax=S_tt(v_f(x1));
edi=edi-eax;
{u32 a=M32(ebp,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc662;}
L1acc658:;
x2=S_mulss(x2,x3);
eax=S_tt(v_f(x2));
edi=edi+eax;
L1acc662:;
esi=M32(ebp,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acc69e;}
L1acc669:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acc69e;}
L1acc66d:;
ecx=(ebx*8);
eax=edi;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(ebp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(ebp,64)));
esi=S_tt(v_f(x0));
esi=esi+edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
esi=M32(ebp,60);
if(((i32)fa>(i32)fb)){edi=eax;}
L1acc69e:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax+ecx*2-0x4u,0);
ecx=M32(ebp,12);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
eax=eax*M32(ebp,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp,52)));
eax=S_tt(v_f(x0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acc6e0;}
L1acc6d8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acc763;}
L1acc6e0:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if((fa==fb)){goto L1acc702;}
L1acc6e9:;
ecx=ecx-edx;
x0=v_d(ecx);
ecx=edx;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990f1cu,0)));
eax=S_tt(v_f(x0));
ecx=ecx-eax;
L1acc702:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acc766;}
L1acc706:;
x0=v_d(M32(0x398fab0u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1acc766;}
L1acc713:;
eax=0x17700u;
eax=eax-M32(ebp,16);
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acc72a;}
L1acc722:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1acc72f;}
L1acc726:;
eax=0;
goto L1acc72f;
L1acc72a:;
eax=0x7d00u;
L1acc72f:;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=v_d(ecx);
x1=S_mulss(x1,v_d(M32(0x398f778u,0)));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,v_d(M32(ebp,68)));
x1=S_mulss(x1,x0);
eax=S_tt(v_f(x1));
ecx=ecx+eax;
eax=(edx+edx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1acc763:;
edx=M32(ebp,8);
L1acc766:;
eax=(edx+edx);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa>=(i32)fb)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1acc780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1acc780:;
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
eax=edx;
M32(ebp-0x28u,0)=0xfu;
edx=ecx;
M32(ebp-0x6cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=edx;
ecx=M32(edx,4);
edi=M32(edx,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edx,8);
M32(ebp-0x14u,0)=ecx;
ecx=0;
{u32 a=M32(ebx,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,4);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0xa4u,0)=ecx;
M32(ebp-0xf0u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
ecx=M32(edi,8);
M32(ebp-0x84u,0)=ecx;
ecx=M32(edi,32);
M32(ebp-0x90u,0)=ecx;
ecx=M32(edx,32);
M32(ebp-0xcu,0)=ecx;
ecx=M32(edx,36);
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x94u,0)=x0[0];
M32(ebp-0xe4u,0)=x0[0];
M32(ebp-0x9cu,0)=x0[0];
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xc0u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
if(((i32)fa<(i32)fb)){goto L1aced99;}
L1acc841:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aced99;}
L1acc849:;
edx=M32(edx,28);
ecx=0;
edx=edx*M32(ebx,8);
esi=M32(edi,36);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x50u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acc871;}
L1acc85f:;

L1acc860:;
eax=M32(edi,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc86e;}
L1acc869:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acc860;}
L1acc86e:;
M32(ebp-0x18u,0)=ecx;
L1acc871:;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x110u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aced99;}
L1acc889:;
esi=M32(ebp-0x4u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,44);
ecx=ecx*eax;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x88u,0);
eax=ecx;
eax=eax*M32(ebp-0x54u,0);
eax=eax+0x3du;
eax=(esi+eax*4);
M32(ebp-0x64u,0)=eax;
eax=(ecx*4);
ecx=M32(ebp-0x84u,0);
ecx=ecx*M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=eax;
eax=eax+0x1000u;
eax=eax*M32(ebp-0x54u,0);
M32(ebp-0xb0u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xf4u;
M32(ebp-0xa8u,0)=ecx;
eax=eax+esi;
M32(ebp-0x74u,0)=eax;
eax=eax+ecx;
M32(ebp-0xccu,0)=eax;
eax=eax+ecx;
M32(ebp-0xc8u,0)=eax;
eax=eax+ecx;
M32(ebp-0xecu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acc91b;}
L1acc90c:;
esi=0x1u;
ecx=0;
M32(ebp-0xa0u,0)=esi;
goto L1acc966;
L1acc91b:;
esi=M32(eax,28);
eax=esi;
{u32 a=esi;if(a){edx=31-__builtin_clz(a);}}
edi=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(edi,20);
ecx=(edx-0x10u);
M32(ebp-0x4cu,0)=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=edi-edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edi=edi-eax;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
esi=M32(ebp-0x4cu,0);
edi=edi-ecx;
esi=esi-eax;
M32(ebp-0xa0u,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=(esi+4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1acc966:;
eax=M32(ebp-0x4u,0);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x4cu,0)=esi;
{u32 a=M32(eax,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acedab;}
L1acc979:;
{u32 a=M32(ebx,16),b=0x4fbu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4fbu;
if(((i32)fa<(i32)fb)){edx=M32(ebx,16);}
eax=edx;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x50u,0);
eax=eax-ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc9c9;}
L1acc99f:;
ecx=M32(eax,40);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acc9c9;}
L1acc9a7:;
esi=M32(edi,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx*edx;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1acc9b6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x48u,0);
M32(ebp-0xc4u,0)=eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
goto L1acca28;
L1acc9c9:;
ecx=M32(eax,40);
eax=ecx;
eax=eax*edx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xc4u,0)=0x0u;
edx=(eax+esi);
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acca1d;}
L1acc9e9:;
eax=M32(edi,0);
ecx=(edx+eax*4);
esi=(eax*8);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1acc9f8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acca13;}
L1acca09:;
edx=0x2u;
M32(ebp-0x20u,0)=edx;
goto L1acca20;
L1acca13:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
M32(ebp-0x20u,0)=edx;
goto L1acca20;
L1acca1d:;
edx=M32(ebp-0x20u,0);
L1acca20:;
esi=M32(ebp-0x48u,0);
edx=edx-esi;
M32(ebp-0x44u,0)=edx;
L1acca28:;
eax=M32(ebp-0x14u,0);
edx=0x190u;
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x32u;
eax=(eax+eax*4);
eax=(eax*8+20);
edx=edx*eax;
eax=0x3u;
eax=eax-ecx;
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x20u,0)*0x190u;
ecx=M32(ebp-0x98u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
eax=eax-edx;
M32(ebp-0x8cu,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acca87;}
L1acca74:;
ecx=M32(ebp-0x8cu,0);
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x8cu,0)=ecx;
L1acca87:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1accaa6;}
L1acca8d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
ecx=(ebp-0x140u);
CP(0x1acca9e)g_esp=esp;eax=f_1ad5530(ecx,edx);esp+=4;
eax=ecx;
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
L1accaa6:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1accafb;}
L1accab0:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1accafb;}
L1accab9:;
ecx=ecx+ecx;
edx=0;
ecx=ecx-M32(eax,208);
eax=0x2u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp-0x4cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1accafb;}
L1accade:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1accafb;}
L1accae8:;
eax=(ecx+esi);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x1accafb)g_esp=esp;eax=f_1ad5790(ecx,edx);esp+=4;ecx=RG(ecx);
L1accafb:;
eax=M32(ebp-0x20u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x80u,0)=eax;
eax=M32(edi,12);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=eax+M32(ebp-0x88u,0);
M32(ebp-0x30u,0)=eax;
eax=eax*M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x4u,0);
ecx=0;
esi=M32(ebp-0x6cu,0);
x5=(V){0,0,0,0};
M32(ebp-0x1cu,0)=esp;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=M32(eax,28);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=eax-M32(ebp-0x88u,0);
eax=eax*M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x50u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1accb51);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1accb6f;}
L1accb5a:;

L1accb60:;
x1=S_maxss(x1,v_d(M32(esi+ecx*4,0)));
x2=S_minss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1accb60;}
L1accb6f:;
x4=v_d(M32(0x399a9d0u,0));
eax=M32(ebp-0x4u,0);
x2=S_xorps(x2,x4);
x1=S_maxss(x1,x2);
x3=v_d(M32(eax,224));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1accb98;}
L1accb8e:;
ecx=esi;
CP(0x1accb95)g_esp=esp;eax=f_1ac92f0(ecx,edx);esp+=4;x0=g_x0;
x3=x0;
L1accb98:;
eax=M32(ebp-0x88u,0);
esi=(esi+edx*4);
eax=eax*M32(ebp-0x14u,0);
ecx=0;
x1=x5;
x2=x5;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x50u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1accbae);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1accbc4;}
L1accbb5:;
x1=S_maxss(x1,v_d(M32(esi+ecx*4,0)));
x2=S_minss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1accbb5;}
L1accbc4:;
ecx=M32(ebp-0x4u,0);
x2=S_xorps(x2,x4);
x1=S_maxss(x1,x2);
eax=0x1u;
M32(ebp-0xdcu,0)=eax;
edx=0;
M32(ecx,224)=x1[0];
x3=S_maxss(x3,x1);
ecx=M32(ecx,60);
x1=v_d(M32(0x398fe6cu,0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xbcu,0)=x3[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=M32(ebp-0x4cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xd0u,0)=edx;
if((fa!=fb)){goto L1accca2;}
L1accc1d:;
esi=M32(ebp-0x8u,0);
eax=M32(esi,28);
ecx=eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1accc33;}
L1accc2e:;
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
L1accc33:;
if(!((i32)fr==0)){eax=ecx;}
ecx=esi;
M32(esi,28)=eax;
CP(0x1accc40)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
{u32 a=M32(ebp-0xd0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acccac;}
L1accc49:;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1accc89;}
L1accc52:;
eax=M32(ebp-0x48u,0);
eax=eax+0x2u;
M32(ebp-0x40u,0)=0x2u;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x20u,0);}
ecx=eax;
M32(ebp-0x20u,0)=ecx;
edx=ecx;
M32(ebp-0x44u,0)=ecx;
eax=(ecx*8);
ecx=esi;
M32(ebp-0x80u,0)=eax;
CP(0x1accc81)g_esp=esp;eax=f_1ad5790(ecx,edx);esp+=4;ecx=RG(ecx);
x3=v_d(M32(ebp-0xbcu,0));
L1accc89:;
eax=M32(ebp-0x20u,0);
ecx=(eax*8);
{u32 a=M32(esi,28);if(a){eax=31-__builtin_clz(a);}}
M32(ebp-0x4cu,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esi,20)=eax;
goto L1acccac;
L1accca2:;
M32(ebp-0xd0u,0)=0x0u;
L1acccac:;
ecx=M32(ebp-0x1cu,0);
edx=(edi+16);
edi=M32(ebp-0x4u,0);
esi=0;
edi=edi+0xc0u;
M32(ebp-0x88u,0)=edx;
ecx=ecx+M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=ecx;

L1acccd0:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1accce9;}
L1acccd9:;
{double a=v_f(x3),b=MF(0x3990dd8u,0);da=a;db=b;}
if((!(da>db))){goto L1accce9;}
L1accce2:;
eax=0x1u;
goto L1accceb;
L1accce9:;
eax=0;
L1accceb:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x6cu,0);
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
CP(0x1accd04)g_esp=esp;eax=f_1ac9b30(ecx,edx);esp+=4;
edx=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x50u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x6cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x4u;
x3=v_d(M32(ebp-0xbcu,0));
eax=(edx*4);
edx=M32(ebp-0x88u,0);
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acccd0;}
L1accd34:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1accd48;}
L1accd43:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1accd55;}
L1accd48:;
eax=M32(ebp-0x14u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1accd77;}
L1accd55:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1accd77;}
L1accd5b:;
{u32 a=M32(ebp-0xd0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1accd77;}
L1accd64:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1accd77;}
L1accd6a:;
{u32 a=M32(esi,24),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1accd77;}
L1accd70:;
eax=0x1u;
goto L1accd79;
L1accd77:;
eax=0;
L1accd79:;
ecx=(esi+100);
M32(ebp-0xb8u,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x50u,0)=ecx;
ecx=(esi+120);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0xe0u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xacu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1accdb8)g_esp=esp;eax=f_1acc020(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0xacu,0));
esp=esp+0x28u;
x1=v_d(M32(0x398fb8cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=M32(ebp-0x28u,0);
M32(ebp-0xd8u,0)=eax;
M32(ebp-0xbcu,0)=ecx;
M32(ebp-0xf8u,0)=x0[0];
if((da>db)){goto L1accdf1;}
L1accde7:;
x0=v_d(M32(esi,108));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1acce43;}
L1accdf1:;
{u32 a=M32(esi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acce09;}
L1accdf7:;
x0=v_d(M32(esi,124));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=MD(0x3990218u,0);da=a;db=b;}
if((!(da>db))){goto L1acce43;}
L1acce09:;
x1=v_d(M32(esi,104));
x1=S_cvtdq2pd(x1,x1);
x2=v_d(ecx);
x2=S_cvtdq2pd(x2,x2);
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x3990510u,0)));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1acce39;}
L1acce2b:;
x1=S_mulsd(x1,v_q(M64(0x39903c8u,0)));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1acce43;}
L1acce39:;
M32(ebp-0xa4u,0)=0x1u;
L1acce43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acce79;}
L1acce47:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acceee;}
L1acce55:;
eax=M32(ebp-0x4cu,0);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acceee;}
L1acce64:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1acce77)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1acceeb;
L1acce79:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,28);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
M32(edx,28)=ecx;
{u32 t=(edx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
CP(0x1acce92)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edi=M32(ebp-0xbcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi;if(a){esi=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=0x6u;
edx=(esi-0x4u);
SG(ebx);CP(0x1accea6)g_esp=esp;eax=f_1ad5670(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=(esi-0x4u);
eax=0x10u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x8u,0);
edx=edx-eax;
ecx=esi;
CP(0x1accebf)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x34u,0);
eax=(edi-0x1u);
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
M32(ebp-0xbcu,0)=eax;
CP(0x1acced4)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x50u,0);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x29c9bf4u;
CP(0x1accee5)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
edi=M32(ebp-0x3cu,0);
esp=esp+0x14u;
L1acceeb:;
ecx=M32(ebp-0xcu,0);
L1acceee:;
eax=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x6cu,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1accf54;}
L1acceff:;
{u32 a=M32(eax,64),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1accf54;}
L1accf04:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1accf1c;}
L1accf08:;
{u32 a=M32(ebp-0x44u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1accf1c;}
L1accf0e:;
{u32 a=M32(eax,184),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1accf1c;}
L1accf17:;
eax=(edx+1);
goto L1accf1e;
L1accf1c:;
eax=0;
L1accf1e:;
edx=M32(ebp-0x30u,0);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
CP(0x1accf39)g_esp=esp;eax=f_1ac9330(ecx,edx);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x24u,0));
edx=eax;
M32(ebp-0x5cu,0)=eax;
esp=esp+0x14u;
eax=M32(ebp-0x68u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0xc0u,0)=x0[0];
L1accf54:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1accf7a;}
L1accf5a:;
{u32 a=M32(esi,28);if(a){ecx=31-__builtin_clz(a);}}
eax=M32(esi,20);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1accf7a;}
L1accf6b:;
eax=M32(ebp-0x78u,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
M32(ebp-0x6cu,0)=eax;
goto L1accf8b;
L1accf7a:;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0xf0u,0)=0x1u;
L1accf8b:;
eax=M32(ebp-0x70u,0);
eax=eax*M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x68u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=esp;
if((fa==fb)){goto L1accfcf;}
L1accfbf:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,24),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1accfcf;}
L1accfc8:;
esi=0x1u;
goto L1accfd1;
L1accfcf:;
esi=0;
L1accfd1:;
eax=M32(ebp-0x84u,0);
eax=eax*M32(ebp-0x14u,0);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x4cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xacu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=esp;
esi=M32(ebp-0x14u,0);
if(((i32)fr==0)){goto L1acd142;}
L1accffd:;
eax=M32(ebp-0x4u,0);
edx=0;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd01a)g_esp=esp;eax=f_1ac9920(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
esp=esp+0x18u;
ecx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd031)g_esp=esp;eax=f_1ac57d0(ecx,edx);esp+=4;x2=g_x2;
edx=M32(ebp-0x58u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1acd045)g_esp=esp;eax=f_1ac55e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
edx=M32(ebp-0x4cu,0);
esp=esp+0x24u;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acd142;}
L1acd055:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acd0c7;}
L1acd05a:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1acd068;}
L1acd063:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1acd068:;
x2=S_cvtdq2ps(x2,MV(ebp-0x110u,0));
edx=edx-eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x20u;
x2=S_mulps(x2,MV(0x397eeb0u,0));

L1acd080:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x2;
x1=S_addps(x1,x0);
MV(eax-0x20u,0)=x1;
x0=MV(eax-0x10u,0);
x1=x2;
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x2;
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x2;
x1=S_addps(x1,x0);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd080;}
L1acd0c0:;
edx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd142;}
L1acd0c7:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd11a;}
L1acd0d0:;
x1=v_d(M32(ebp-0x18u,0));
edx=edx-ecx;
eax=M32(ebp-0x24u,0);
edx=edx-0x4u;
x1=S_cvtdq2ps(x1,x1);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+ecx*4);
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
ecx=(ecx+edx*4);
x1=S_shufps(x1,x1,0);

L1acd100:;
x0=MV(eax-0x8u,0);
x0=S_addps(x0,x1);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd100;}
L1acd113:;
edx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd142;}
L1acd11a:;
x1=v_d(M32(ebp-0x18u,0));
eax=M32(ebp-0x24u,0);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));

L1acd130:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd130;}
L1acd142:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x6cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd160)g_esp=esp;eax=f_1ac9920(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x1cu;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1acede7;}
L1acd177:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acd191;}
L1acd17c:;
eax=M32(ebp-0x70u,0);
x0=v_d(M32(ecx+eax*4,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1acede7;}
L1acd191:;
{u32 a=M32(ebp-0x54u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd1a5;}
L1acd197:;
eax=M32(ebp-0x38u,0);
edx=0;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x38u,0)=eax;
L1acd1a5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd1b9)g_esp=esp;eax=f_1ac57d0(ecx,edx);esp+=4;x2=g_x2;
eax=M32(ebp-0x4u,0);
esp=esp+0x14u;
x3=v_d(M32(0x398f71cu,0));
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x68u,0);
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acd20f;}
L1acd1d3:;
eax=0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acd20f;}
L1acd1dc:;
x2=v_d(M32(0x398f7b0u,0));


L1acd1f0:;
x0=v_d(M32(edx,0));
x1=v_d(M32(edx+eax*4,0));
x0=S_mulss(x0,x2);
x1=S_minss(x1,x0);
x1=S_maxss(x1,x3);
M32(edx+eax*4,0)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd1f0;}
L1acd20f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x58u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
g_x2=x2;CP(0x1acd21f)g_esp=esp;eax=f_1ac55e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=M32(ebp-0xacu,0);
esp=esp+0x10u;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x10u,0);
eax=esp;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x88u,0)=ecx;
CP(0x1acd247)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
x5=v_d(M32(0x398fae0u,0));
x3=v_d(M32(0x398fab0u,0));
edx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acd624;}
L1acd268:;
{u32 a=M32(edx,236),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acd624;}
L1acd275:;
{u32 a=M32(edx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd624;}
L1acd27f:;
edx=M32(edx,92);
eax=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
eax=0x2u;
x4=(V){0,0,0,0};
if(((i32)fa<(i32)fb)){edx=eax;}
x7=(V){0,0,0,0};
M32(ebp-0x30u,0)=edx;
x6=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acedbf;}
L1acd2a6:;
x2=v_d(M32(0x3991018u,0));
ecx=0;
eax=esi;
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x9cu,0)=eax;
edi=0;
L1acd2c0:;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acd351;}
L1acd2ca:;
eax=0x1u;
eax=eax-edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
edx=M32(edx,236);
edx=edx+ecx;

L1acd2e0:;
x1=v_d(M32(edx,0));
x1=S_minss(x1,x5);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1acd2fc;}
L1acd2ed:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1acd2ff;}
L1acd2f2:;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
goto L1acd2ff;
L1acd2fc:;
x1=x2;
L1acd2ff:;
eax=M32(ebp-0x90u,0);
edx=edx+0x4u;
ecx=(u32)(i32)(i16)M16(eax+esi*2,2);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx-eax;
eax=M32(ebp-0x28u,0);
edi=edi+ecx;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=eax+0x2u;
M32(ebp-0x28u,0)=eax;
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd2e0;}
L1acd342:;
ecx=M32(ebp-0x94u,0);
eax=M32(ebp-0x9cu,0);
M32(ebp-0x28u,0)=edi;
L1acd351:;
edx=M32(ebp-0x84u,0);
esi=(edx*4);
edx=M32(ebp-0x30u,0);
ecx=ecx+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x9cu,0)=eax;
if((fa!=fb)){goto L1acd2c0;}
L1acd378:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x3cu,0);
if(((i32)fr<=0)){goto L1acedbf;}
L1acd383:;
x0=v_d(M32(ebp-0x28u,0));
ecx=(edx-0x1u);
x6=S_mulss(x6,v_d(M32(0x3990974u,0)));
eax=(edx+1);
ecx=ecx*eax;
x0=S_cvtdq2ps(x0,x0);
ecx=ecx*edx;
x7=S_divss(x7,x0);
ecx=ecx*M32(ebp-0x14u,0);
x7=S_addss(x7,x3);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x6=S_divss(x6,x0);
x0=v_d(M32(0x3990ec8u,0));
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
x6=S_minss(x6,v_d(M32(0x398f92cu,0)));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(ebp-0x9cu,0)=x6[0];
if((da>db)){goto L1acd3e6;}
L1acd3db:;
x6=x0;
M32(ebp-0x9cu,0)=x0[0];
L1acd3e6:;
ecx=M32(ebp-0x90u,0);
esi=0;
eax=(u32)(i32)(i16)M16(ecx+edx*2,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=(ecx+2);
ecx=(u32)(i32)(i16)M16(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd40f;}
L1acd401:;
ecx=eax;
L1acd403:;
eax=(u32)(i32)(i16)M16(edx,2);
edx=(edx+2);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd403;}
L1acd40f:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x0u;
if((fa<=fb)){goto L1acd5fa;}
L1acd420:;
edi=M32(ebp-0x84u,0);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=M32(ebp-0x4u,0);
ecx=(edi*4);
edx=M32(eax,236);
ecx=ecx+edx;
eax=M32(ebp-0x48u,0);
edx=edx-eax;
M32(ebp-0x94u,0)=edx;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x94u,0);

L1acd450:;
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi+eax,0));
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x7);
if((fa!=fb)){goto L1acd46e;}
L1acd46a:;
x0=S_maxss(x0,v_d(M32(ecx,0)));
L1acd46e:;
x0=S_minss(x0,x4);
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1acd486;}
L1acd47b:;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=S_subss(x0,x5);
M32(eax,0)=x0[0];
L1acd486:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd450;}
L1acd492:;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x3cu,0);
if(((i32)fa<(i32)fb)){goto L1acd5fa;}
L1acd49f:;
x7=S_addss(x7,x5);
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1acd4e1;}
L1acd4a8:;
eax=M32(ebp-0x30u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x94u,0)=x4[0];
M32(ebp-0x9cu,0)=x4[0];
CP(0x1acd4c9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fab0u,0));
esp=esp+0xcu;
x7=v_d(M32(ebp-0x94u,0));
goto L1acd5fa;
L1acd4e1:;
esi=M32(ebp-0x30u,0);
ecx=0;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acd554;}
L1acd4eb:;
eax=M32(ebp-0x48u,0);
edx=esi;
x2=MV(0x39981a0u,0);
edx=edx&0xfffffff0u;
eax=eax+0x20u;

L1acd500:;
x1=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x0=(V){0,0,0,0};
x1=S_subps(x1,x2);
x0=S_maxps(x0,x1);
MV(eax-0x20u,0)=x0;
x1=MV(eax-0x10u,0);
x0=(V){0,0,0,0};
x1=S_subps(x1,x2);
x0=S_maxps(x0,x1);
MV(eax-0x10u,0)=x0;
x1=MV(eax,0);
x0=(V){0,0,0,0};
x1=S_subps(x1,x2);
x0=S_maxps(x0,x1);
MV(eax,0)=x0;
x1=MV(eax,16);
x0=(V){0,0,0,0};
x1=S_subps(x1,x2);
x0=S_maxps(x0,x1);
MV(eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd500;}
L1acd54c:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd5fa;}
L1acd554:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd5d2;}
L1acd55d:;
eax=M32(ebp-0x48u,0);
edx=esi;
edx=edx-ecx;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+ecx*4);
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);
L1acd574:;
x1=v_d(M32(eax-0x8u,0));
x0=x4;
x1=S_subss(x1,x5);
x0=S_maxss(x0,x1);
x1=v_d(M32(eax-0x4u,0));
x1=S_subss(x1,x5);
M32(eax-0x8u,0)=x0[0];
x0=x4;
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_subss(x1,x5);
M32(eax-0x4u,0)=x0[0];
x0=x4;
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_subss(x1,x5);
M32(eax,0)=x0[0];
x0=x4;
x0=S_maxss(x0,x1);
M32(eax,4)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd574;}
L1acd5ce:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd5fa;}
L1acd5d2:;
eax=M32(ebp-0x48u,0);

L1acd5e0:;
x1=v_d(M32(eax+ecx*4,0));
x0=x4;
x1=S_subss(x1,x5);
x0=S_maxss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd5e0;}
L1acd5fa:;
x0=v_d(M32(ebp-0x9cu,0));
x7=S_addss(x7,x3);
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
M32(ebp-0x9cu,0)=x0[0];
M32(ebp-0x94u,0)=x7[0];
L1acd624:;
esi=M32(edx,64);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acd70c;}
L1acd62f:;
x2=(V){0,0,0,0};
x1=v_d(M32(0x39910c4u,0));
{u32 a=M32(ebp-0x6cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acd651;}
L1acd63f:;
x3=v_d(M32(ebp-0x18u,0));
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
goto L1acd654;
L1acd651:;
x3=(V){0,0,0,0};
L1acd654:;
ecx=eax;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd6af;}
L1acd65e:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x64u,0);
eax=eax+M32(ebp-0x84u,0);
edi=M32(ebp-0x64u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x14u,0);
L1acd673:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_subss(x0,x3);
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x1=S_maxss(x1,x0);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd699;}
L1acd68d:;
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x1=S_maxss(x1,x0);
L1acd699:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x2=S_addss(x2,x1);
eax=eax+0x4u;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd673;}
L1acd6a6:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
L1acd6af:;
eax=eax-M32(ebp-0xcu,0);
x1=v_d(M32(edx,240));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(0x3990f78u,0));
x2=S_subss(x2,x1);
x0=S_maxss(x0,x2);
x2=v_d(M32(0x39907a8u,0));
M32(ebp-0xe4u,0)=x2[0];
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1acd6f5;}
L1acd6ea:;
x2=x0;
M32(ebp-0xe4u,0)=x0[0];
L1acd6f5:;
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,x1);
M32(edx,240)=x0[0];
L1acd70c:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd729;}
L1acd712:;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd723)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0xcu;
L1acd729:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acd928;}
L1acd733:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(eax,28);if(a){ecx=31-__builtin_clz(a);}}
eax=M32(eax,20);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acd8f2;}
L1acd74b:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd8f2;}
L1acd755:;
{u32 a=M32(edx,24),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd8f2;}
L1acd75f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acd8f2;}
L1acd767:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acd8f2;}
L1acd772:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x74u,0);
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd78b)g_esp=esp;eax=f_1ac96a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acd8f2;}
L1acd796:;
eax=M32(ebp-0x78u,0);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x6cu,0)=eax;
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd7c0)g_esp=esp;eax=f_1ac9920(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
esp=esp+0x18u;
ecx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acd7d7)g_esp=esp;eax=f_1ac57d0(ecx,edx);esp+=4;x2=g_x2;
edx=M32(ebp-0x58u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1acd7eb)g_esp=esp;eax=f_1ac55e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
edx=M32(ebp-0x4cu,0);
esp=esp+0x24u;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acd8e2;}
L1acd7fb:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acd86d;}
L1acd800:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1acd80e;}
L1acd809:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1acd80e:;
x2=S_cvtdq2ps(x2,MV(ebp-0x110u,0));
esi=M32(ebp-0x24u,0);
edx=edx-eax;
eax=(esi+32);
x2=S_mulps(x2,MV(0x397eeb0u,0));
L1acd824:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x2;
x1=S_addps(x1,x0);
MV(eax-0x20u,0)=x1;
x0=MV(eax-0x10u,0);
x1=x2;
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x2;
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x2;
x1=S_addps(x1,x0);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd824;}
L1acd864:;
edx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd8e2;}
L1acd86b:;
goto L1acd870;
L1acd86d:;
esi=M32(ebp-0x24u,0);
L1acd870:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd8ba;}
L1acd879:;
x1=v_d(M32(ebp-0x18u,0));
eax=(ecx+2);
edx=edx-ecx;
eax=(esi+eax*4);
x1=S_cvtdq2ps(x1,x1);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
ecx=(ecx+edx*4);
x1=S_shufps(x1,x1,0);

L1acd8a0:;
x0=MV(eax-0x8u,0);
x0=S_addps(x0,x1);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acd8a0;}
L1acd8b3:;
edx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd8e2;}
L1acd8ba:;
x1=v_d(M32(ebp-0x18u,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));

L1acd8d0:;
x0=x1;
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd8d0;}
L1acd8e2:;
x0=v_d(M32(0x398fab0u,0));
M32(ebp-0xc0u,0)=x0[0];
L1acd8f2:;
esi=M32(ebp-0x8u,0);
edx=M32(esi,28);
ecx=M32(esi,20);
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
ecx=ecx-eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acd928;}
L1acd908:;
ecx=M32(ebp-0x5cu,0);
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acd91b;}
L1acd916:;
{u32 t=(esi+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L1acd91b:;
if(!((i32)fr==0)){edx=eax;}
ecx=esi;
M32(esi,28)=edx;
CP(0x1acd928)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
L1acd928:;
eax=M32(ebp-0x70u,0);
eax=eax*M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(edi,44);
edx=0;
eax=eax*M32(ebp-0x78u,0);
esi=M32(edi,32);
x2=v_d(M32(0x398f710u,0));
x3=v_d(M32(0x398fe6cu,0));
M32(ebp-0x30u,0)=esp;
M32(ebp-0xd4u,0)=eax;
eax=0;
M32(ebp-0xe8u,0)=esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x1cu,0)=eax;

L1acd970:;
ecx=0;
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(ebp-0x58u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acd9fb;}
L1acd97e:;
esi=esi+0x2u;
L1acd981:;
eax=M32(edi,8);
x1=x3;
eax=eax*edx;
edx=M32(ebp-0x68u,0);
eax=eax+ecx;
x0=v_d(M32(edx+eax*4,0));
edx=(u32)(i32)(i16)M16(esi-0x2u,0);
x0=S_addss(x0,x2);
eax=(u32)(i32)(i16)M16(esi,0);
edx=edx*M32(ebp-0x78u,0);
eax=eax*M32(ebp-0x78u,0);
x1=S_divss(x1,x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acd9e3;}
L1acd9af:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x30u,0);
eax=eax+edx;
edi=M32(ebp-0x2cu,0);
edi=edi-M32(ebp-0x30u,0);
ecx=(ecx+eax*4);
L1acd9c0:;
x0=x1;
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(edi+ecx-0x4u,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx-0x4u,0)=x0[0];
eax=(u32)(i32)(i16)M16(esi,0);
eax=eax*M32(ebp-0x78u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd9c0;}
L1acd9dd:;
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x34u,0);
L1acd9e3:;
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x2u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd981;}
L1acd9f2:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0xe8u,0);
L1acd9fb:;
eax=eax+M32(ebp-0xd4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acd970;}
L1acda13:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acda3b;}
L1acda1f:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acda3b;}
L1acda25:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,24),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acda3b;}
L1acda2e:;
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acda3b;}
L1acda34:;
esi=0x1u;
goto L1acda3d;
L1acda3b:;
esi=0;
L1acda3d:;
eax=M32(ebp-0x84u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd4u,0)=eax;
ecx=(ebp-0xf4u);
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x64u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acdabe)g_esp=esp;eax=f_1acab00(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4cu;
M32(ebp-0xb4u,0)=x0[0];
esp=(esp-eax)&0xfffffff0u;
edx=esp;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acdb40;}
L1acdada:;
eax=0x5000u;
x0=v_d(M32(ebp-0xc0u,0));
edx=(u32)((i32)eax>>31);
ecx=0x50u;
{i32 d=(i32)M32(ebp-0x44u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1acdaed);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x48u,0);
eax=eax+0x2u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x58u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
if(((i32)fa<(i32)fb)){eax=ecx;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1acdb20)g_esp=esp;eax=f_1ac9f00(ecx,edx);esp+=4;ecx=RG(ecx);
edi=M32(ebp-0x10u,0);
esp=esp+0x24u;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x58u,0);
edx=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdba5;}
L1acdb32:;
ecx=M32(esi+eax*4-0x4u,0);
M32(esi+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acdb32;}
L1acdb3e:;
goto L1acdba5;
L1acdb40:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acdb88;}
L1acdb46:;
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acdb59;}
L1acdb4c:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acdb9e;}
L1acdb52:;
eax=0x1u;
goto L1acdb91;
L1acdb59:;
{u32 a=M32(ebp-0x44u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdb88;}
L1acdb5f:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,184),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acdb88;}
L1acdb6b:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acdb80;}
L1acdb71:;
ecx=M32(ebp-0x88u,0);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1acdb80:;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x38u,0)=eax;
goto L1acdba5;
L1acdb88:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acdb9e;}
L1acdb8e:;
eax=M32(ebp-0x5cu,0);
L1acdb91:;
ecx=M32(ebp-0x88u,0);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1acdb9e:;
M32(ebp-0x38u,0)=0x0u;
L1acdba5:;
eax=M32(ebp-0xacu,0);
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0xcu,0);
ecx=0;
eax=M32(ebp-0x64u,0);
x3=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x39905bcu,0));
x4=v_d(M32(0x398fae0u,0));
esi=M32(ebp-0x2cu,0);
eax=(eax+edx*4);
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=esp;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x60u,0)=eax;
L1acdbe5:;
ecx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdc43;}
L1acdbed:;
esi=M32(ebp-0x74u,0);
edi=M32(ebp-0xecu,0);
edx=M32(ebp-0x10u,0);
esi=esi-M32(ebp-0xecu,0);
edi=edi-M32(ebp-0x64u,0);
edx=edx-M32(ebp-0xcu,0);
L1acdc05:;
x1=v_d(M32(eax,0));
ecx=(edi+eax);
x0=x1;
x0=S_subss(x0,v_d(M32(ecx+esi,0)));
x0=S_andps(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acdc2c;}
L1acdc1c:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
M32(eax,0)=x1[0];
L1acdc2c:;
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acdc05;}
L1acdc34:;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
L1acdc43:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+esi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x60u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acdbe5;}
L1acdc50:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x3cu,0);
{u32 t=M32(ecx,64);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ecx,24),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
esp-=4;M32(esp,0)=eax;
eax=(ecx+84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acdc94)g_esp=esp;eax=f_1ac4c70(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1acdcae)g_esp=esp;eax=f_1aca5b0(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
esp=esp+0x50u;
{u32 a=M32(edx,28);if(a){ecx=31-__builtin_clz(a);}}
eax=M32(edx,20);
eax=eax-ecx;
eax=eax+0x3u;
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acdd1b;}
L1acdcc5:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ace083;}
L1acdcd2:;
M32(eax,100)=0x0u;
L1acdcd9:;
ecx=M32(edx,28);
edx=ecx;
M32(eax,80)=0x2u;
eax=0x29c9ae6u;
M32(ebp-0x1cu,0)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1acdcf0:;
eax=M8(eax-0x1u,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp-0x8u,0);
{u32 t=(eax+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
ecx=M8(eax-0x1u,0);
eax=M8(eax,0);
ecx=ecx-eax;
ecx=ecx*edx;
L1acdd0e:;
eax=M32(ebp-0x8u,0);
M32(eax,28)=ecx;
ecx=eax;
CP(0x1acdd1b)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
L1acdd1b:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acdd42;}
L1acdd24:;
eax=0x55555556u;
ecx=0x8u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x44u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x28u,0);
M32(ecx,0)=eax;
L1acdd42:;
eax=M32(ebp-0x2cu,0);
esp=(esp-eax)&0xfffffff0u;
eax=esp;
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
M32(ebp-0x58u,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1acdd5e)g_esp=esp;eax=f_1ac9270(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x8u,0);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=0x6u;
M32(ebp-0x40u,0)=0x0u;
edx=M32(eax,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
eax=M32(ebp-0xcu,0);
edx=edx-ecx;
ecx=eax;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdf19;}
L1acddb4:;
edx=M32(ebp-0x28u,0);
edi=0x30u;
eax=(edx+eax*4);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x58u,0);
eax=eax-edx;
M32(ebp-0xb8u,0)=eax;

L1acddd0:;
eax=M32(ebp-0x90u,0);
edx=(u32)(i32)(i16)M16(eax+ecx*2,2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
edx=edx*M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x80u,0);
{u32 a=edx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa<(i32)fb)){esi=edi;}
eax=(edx*8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx*8);
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ebp-0x44u,0);
ecx=ecx-M32(ebp-0x40u,0);
edx=0;
M32(ebp-0xd4u,0)=esi;
edi=0;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x60u,0)=esi;
M32(ebp-0x38u,0)=edx;
eax=(eax+esi*8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdef6;}
L1acde2c:;

L1acde30:;
eax=M32(ebp-0x78u,0);
M32(ebp-0xe8u,0)=ecx;
ecx=M32(ebp-0xb8u,0);
{u32 a=edx,b=M32(ecx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdede;}
L1acde48:;
esi=M32(eax,0);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x60u,0);
M32(ebp-0xd8u,0)=esi;
eax=M32(eax,28);
edx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x8u,0);
eax=eax-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acde6b;}
L1acde66:;
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
L1acde6b:;
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ecx,28)=eax;
CP(0x1acde76)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ecx,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
edx=edx-ecx;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x38u,0);
{u32 a=edi,b=M32(ebp-0xd8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdede;}
L1acdeb2:;
eax=M32(ebp-0xd4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
ecx=M32(ebp-0xe8u,0);
ecx=ecx-eax;
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x44u,0);
eax=eax+0x8u;
M32(ebp-0x60u,0)=0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acde30;}
L1acdede:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acdef6;}
L1acdee2:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if(((i32)fa<(i32)fb)){esi=eax;}
M32(ebp-0x1cu,0)=esi;
L1acdef6:;
eax=M32(ebp-0x78u,0);
edi=0x30u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
M32(eax,0)=edx;
eax=eax+0x4u;
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acddd0;}
L1acdf16:;
edi=M32(ebp-0x24u,0);
L1acdf19:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x3cu,0);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ace1db;}
L1acdf28:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ace017;}
L1acdf33:;
x6=v_d(M32(0x398f71cu,0));
edi=0xdu;
edx=M32(esi,32);
x4=x6;
esi=M32(ebp-0x30u,0);

L1acdf50:;
eax=(edx+2);
edx=(u32)(i32)(i16)M16(edx,0);
M32(ebp-0xd8u,0)=eax;
eax=(u32)(i32)(i16)M16(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xb8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acdfc4;}
L1acdf6d:;
eax=M32(ebp-0x70u,0);
x5=v_d(M32(0x399a940u,0));
eax=eax+edx;
ecx=M32(ebp-0xb8u,0);
eax=(esi+eax*4);
L1acdf83:;
x3=v_d(M32(esi+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x2=v_d(M32(eax,0));
x0=x3;
x0=S_andps(x0,x5);
x1=x2;
x1=S_andps(x1,x5);
eax=eax+0x4u;
x1=S_addss(x1,x0);
x0=x3;
x0=S_subss(x0,x2);
x3=S_addss(x3,x2);
x6=S_addss(x6,x1);
x0=S_andps(x0,x5);
x3=S_andps(x3,x5);
x0=S_addss(x0,x3);
x4=S_addss(x4,x0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acdf83;}
L1acdfc1:;
ecx=M32(ebp-0x18u,0);
L1acdfc4:;
edx=M32(ebp-0xd8u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acdf50;}
L1acdfcf:;
esi=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=S_mulss(x4,v_d(M32(0x398fcb4u,0)));
eax=M32(esi,32);
edx=(u32)(i32)(i16)M16(eax,26);
eax=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
eax=(eax*8+5);
eax=eax+edx;
x0=S_mulss(x0,x6);
x1=v_d(eax);
eax=0;
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M32(ebp-0x7cu,0)=eax;
L1ace017:;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x8cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=0;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);

L1ace040:;
x0=v_d(M32(ecx*4+0x29c9ba0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ace173;}
L1ace052:;
x0=v_d(M32(ecx*4+0x29c9ba4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ace172;}
L1ace064:;
x0=v_d(M32(ecx*4+0x29c9ba8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ace16d;}
L1ace076:;
ecx=ecx+0x3u;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace040;}
L1ace07e:;
goto L1ace173;
L1ace083:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ace0bf;}
L1ace089:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ace09d;}
L1ace08f:;
M32(eax,80)=0x0u;
eax=0;
goto L1ace120;
L1ace09d:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ace0b1;}
L1ace0a3:;
M32(eax,80)=0x2u;
eax=0x2u;
goto L1ace120;
L1ace0b1:;
M32(eax,80)=0x3u;
eax=0x3u;
goto L1ace120;
L1ace0bf:;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ace142;}
L1ace0c9:;
{u32 a=M32(eax,24),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace142;}
L1ace0cf:;
ecx=M32(ebp-0x14u,0);
eax=(ecx+ecx*4);
eax=eax+eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace13f;}
L1ace0dc:;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x30u,0);
eax=0;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebp-0xd8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xb8u,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=(ecx+96);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,80);esp-=4;M32(esp,0)=t;}
eax=(ecx+88);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ace114)g_esp=esp;eax=f_1ac6290(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0x24u;
edx=M32(ebp-0x8u,0);
M32(ecx,80)=eax;
L1ace120:;
ecx=M32(edx,28);
edx=ecx;
M32(ebp-0x38u,0)=eax;
eax=(eax+0x29c9ae4u);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1ace160;}
L1ace13a:;
goto L1acdcf0;
L1ace13f:;
eax=M32(ebp-0x4u,0);
L1ace142:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acdcd9;}
L1ace14c:;
ecx=M32(edx,28);
edx=ecx;
M32(eax,80)=0x0u;
eax=0x29c9ae4u;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1ace160:;
eax=M8(eax,0);
eax=eax*edx;
ecx=ecx-eax;
goto L1acdd0e;
L1ace16d:;
ecx=ecx+0x2u;
goto L1ace173;
L1ace172:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1ace173:;
edx=M32(ebp-0x4u,0);
eax=M32(edx,232);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ace19b;}
L1ace180:;
x0=v_d(M32(eax*4+0x29c9ba0u,0));
x0=S_addss(x0,v_d(M32(eax*4+0x29c9bf8u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ace1b5;}
L1ace197:;
ecx=eax;
goto L1ace1b5;
L1ace19b:;
if(((i32)fa>=(i32)fb)){goto L1ace1b5;}
L1ace19d:;
x0=v_d(M32(eax*4+0x29c9b9cu,0));
x0=S_subss(x0,v_d(M32(eax*4+0x29c9bf4u,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){ecx=eax;}
L1ace1b5:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>(i32)fb)){eax=M32(ebp-0xcu,0);}
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace1c8;}
L1ace1c3:;
ecx=M32(ebp-0x10u,0);
goto L1ace1cf;
L1ace1c8:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=M32(ebp-0xcu,0);}
L1ace1cf:;
edi=M32(ebp-0x24u,0);
M32(edx,232)=ecx;
edx=M32(ebp-0x14u,0);
L1ace1db:;
eax=M32(ebp-0x80u,0);
M32(ebp-0x1cu,0)=0x5u;
ecx=(eax*8);
eax=M32(ebp-0x44u,0);
ecx=ecx-M32(ebp-0x40u,0);
eax=eax+0x30u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ace305;}
L1ace1fd:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa>(i32)fb)){goto L1ace28b;}
L1ace20a:;
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ace28b;}
L1ace214:;
x0=v_d(M32(ebp-0x9cu,0));
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(eax,232);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0xc0u,0));
eax=eax+0xe4u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ace260)g_esp=esp;eax=f_1aca710(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x30u;
M32(ebp-0x1cu,0)=eax;
esi=(eax+0x29c9c4cu);
ecx=M32(ecx,28);
edx=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ace2ac;}
L1ace27b:;
eax=M8(esi,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=eax;
goto L1ace2c7;
L1ace28b:;
M32(eax,228)=0x0u;
esi=0x29c9c51u;
eax=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=0x5u;
ecx=M32(eax,28);
edx=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1ace2ac:;
eax=M8(esi-0x1u,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp-0x8u,0);
{u32 t=(eax+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esi,0);
ecx=M8(esi-0x1u,0);
ecx=ecx-eax;
ecx=ecx*edx;
L1ace2c7:;
esi=M32(ebp-0x8u,0);
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ace2d4)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(esi,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
edx=edx-ecx;
M32(ebp-0x44u,0)=edx;
L1ace305:;
edx=M32(ebp-0xc4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ace62b;}
L1ace313:;
esi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x98u,0);
eax=M32(esi,36);
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x60u,0)=eax;
eax=0x4fbu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x20u,0);}
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1ace34f;}
L1ace33f:;
eax=(eax+eax*4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
edx=edx-0xa0u;
goto L1ace35f;
L1ace34f:;
ecx=(eax+eax*8);
eax=0;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-ecx;
{u32 b=0xffffffe0u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){edx=eax;}
L1ace35f:;
eax=M32(ebp-0x4u,0);
M32(ebp-0x90u,0)=edx;
ecx=M32(eax,52);
M32(ebp-0xb8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ace391;}
L1ace375:;
eax=M32(eax,216);
ecx=M32(ebp-0x60u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0xb8u,0);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x90u,0)=edx;
L1ace391:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L1ace449;}
L1ace39e:;
edi=M32(ebp-0x4u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0xe4u,0));
eax=0;
{u32 a=M32(edi,236),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x94u,0));
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,0)=x0[0];
x0=v_d(M32(ebp-0xb4u,0));
esp-=4;M32(esp,0)=eax;
eax=edi;
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0xc0u,0));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(eax,228));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,232);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xe0u,0);
CP(0x1ace42a)g_esp=esp;eax=f_1acc4d0(ecx,edx);esp+=4;
ecx=M32(ebp-0x40u,0);
esi=eax;
esi=esi+M32(ebp-0x44u,0);
ecx=ecx+0x3fu;
ecx=ecx+M32(ebp-0x44u,0);
esp=esp+0x40u;
edi=M32(ebp-0x24u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2u;
goto L1ace4ed;
L1ace449:;
eax=M32(eax,188);
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace469;}
L1ace454:;
ecx=M32(ebp-0x98u,0);
edx=0x60u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+M32(ebp-0x90u,0);
goto L1ace480;
L1ace469:;
if(((i32)fa<=(i32)fb)){goto L1ace480;}
L1ace46b:;
ecx=M32(ebp-0x98u,0);
eax=0x90u;
edx=M32(ebp-0x90u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
L1ace480:;
x1=v_d(M32(ebp-0xc0u,0));
ecx=M32(ebp-0x40u,0);
x0=x1;
x0=S_subss(x0,v_d(M32(0x398fae0u,0)));
x0=S_mulss(x0,v_d(M32(0x3990cb4u,0)));
eax=S_tt(v_f(x0));
edx=edx+eax;
{double a=v_f(x1),b=MF(0x398fc9cu,0);da=a;db=b;}
if((!(da>db))){goto L1ace4c6;}
L1ace4ad:;
{u32 a=edx,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x190u;
if(((i32)fa>(i32)fb)){esi=edx;}
ecx=ecx+0x3fu;
esi=esi+M32(ebp-0x44u,0);
ecx=ecx+M32(ebp-0x44u,0);
goto L1ace4d1;
L1ace4c6:;
eax=M32(ebp-0x44u,0);
ecx=ecx+0x3fu;
ecx=ecx+eax;
esi=(edx+eax);
L1ace4d1:;
eax=M32(ebp-0x40u,0);
eax=eax+0x167u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+M32(ebp-0xa0u,0);
ecx=ecx+0x2u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
L1ace4ed:;
eax=M32(ebp-0xd0u,0);
edx=(esi+32);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x34u,0);}
esi=esi-M32(ebp-0xc4u,0);
ecx=edx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0xb4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ace529;}
L1ace51d:;
M32(ebp-0x20u,0)=0x2u;
ecx=0x80u;
L1ace529:;
edx=M32(ebp-0x4u,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=M32(ebp-0xb4u,0);}
eax=M32(edx,220);
{u32 a=eax,b=0x3cau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace563;}
L1ace544:;
x1=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,220)=eax;
eax=eax+0x14u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
goto L1ace56b;
L1ace563:;
x1=v_d(M32(0x398f80cu,0));
L1ace56b:;
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ace5ea;}
L1ace575:;
ecx=ecx-M32(ebp-0xc4u,0);
{u32 t=(edx+208),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x60u,0);
eax=M32(edx,208);
edx=M32(edx,212);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x4u,0);
esi=esi-edx;
esi=esi-M32(ecx,216);
x0=v_d(esi);
esi=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
ecx=ecx+edx;
M32(esi,212)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esi,216)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ace5ea;}
L1ace5c3:;
edx=(u32)((i32)eax>>31);
ecx=0;
edx=edx&0x3fu;
M32(esi,208)=0x0u;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(ebp-0xd0u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=M32(ebp-0x20u,0);
ecx=ecx+eax;
goto L1ace5ed;
L1ace5ea:;
ecx=M32(ebp-0x20u,0);
L1ace5ed:;
esi=M32(ebp-0x8u,0);
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x34u,0);}
eax=M32(esi,24);
edx=M32(esi,8);
eax=eax+edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acedd3;}
L1ace60a:;
eax=M32(esi,4);
ecx=M32(esi,0);
eax=eax-edx;
eax=eax+ecx;
ecx=ecx-edx;
ecx=ecx+M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1ace620)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M32(esi,4)=eax;
goto L1ace62e;
L1ace62b:;
esi=M32(ebp-0x8u,0);
L1ace62e:;
eax=M32(ebp-0x2cu,0);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x98u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0xa4u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(esi,28);
{u32 a=eax;if(a){esi=31-__builtin_clz(a);}}
M32(ebp-0x60u,0)=esp;
ecx=(esi-0xfu);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=eax;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx-0x8u;
{u32 a=M32(edx*4+0x29ca318u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=(eax*8+1);
eax=eax+esi;
esi=M32(ebp-0x8u,0);
ecx=(ecx+eax*8);
eax=M32(esi,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
ecx=ecx+edx;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx-0x1u);
if((fa==fb)){goto L1ace6b2;}
L1ace698:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace6b2;}
L1ace6a0:;
eax=(eax*8+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ace6b2;}
L1ace6ab:;
eax=0x8u;
goto L1ace6b4;
L1ace6b2:;
eax=0;
L1ace6b4:;
ecx=M32(ebp-0x10u,0);
edx=edx-eax;
M32(ebp-0xa0u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(ebp-0xe0u,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ace72f;}
L1ace6cb:;
ecx=M32(ebp-0x14u,0);
eax=ecx*0x7d00u;
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace6e3;}
L1ace6dc:;
ecx=0xdu;
goto L1ace721;
L1ace6e3:;
eax=ecx*0xbb80u;
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace6f8;}
L1ace6f1:;
ecx=0x10u;
goto L1ace721;
L1ace6f8:;
eax=ecx*0xea60u;
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace70d;}
L1ace706:;
ecx=0x12u;
goto L1ace721;
L1ace70d:;
eax=ecx*0x13880u;
ecx=0;
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=ecx+0x13u;
L1ace721:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,152);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
L1ace72f:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=M32(ebp-0xdcu,0);}
eax=eax+0xe8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ecx,92);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x3cu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ace787)g_esp=esp;eax=f_1ad7170(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x44u;
eax=M32(ebp-0x4u,0);
M32(ebp-0xdcu,0)=edx;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ace7c5;}
L1ace79c:;
edi=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(edi,92);
edi=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace7c7;}
L1ace7b2:;
esi=M32(ebp-0x4u,0);
eax=edx;
ecx=M32(esi,92);
esi=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
goto L1ace7c7;
L1ace7c5:;
eax=edx;
L1ace7c7:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,92)=eax;
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ace7ea)g_esp=esp;eax=f_1ac5140(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x4cu,0);
esp=esp+0x18u;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esp;
if((fa!=fb)){goto L1ace808;}
L1ace7fd:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x70u,0);
ecx=(eax+ecx*4);
goto L1ace80a;
L1ace808:;
ecx=0;
L1ace80a:;
edi=M32(ebp-0x4u,0);
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
eax=(edi+76);
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
{u32 t=M32(eax,232);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x1u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x4=x4;g_x7=x7;CP(0x1ace870)g_esp=esp;eax=f_1ac8220(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x54u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ace890;}
L1ace877:;
eax=M32(ebp-0x4u,0);
edx=0;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 a=M32(eax,116),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
CP(0x1ace88d)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L1ace890:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
{u32 a=M32(ecx,28);if(a){eax=31-__builtin_clz(a);}}
eax=eax-M32(ecx,20);
ecx=M32(ebp-0x20u,0);
ecx=(ecx*8+1);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0xa0u,0)=ecx;
M32(ebp-0xa4u,0)=edx;

L1ace8c0:;
edi=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace9d8;}
L1ace8ca:;
eax=M32(ebp-0x98u,0);
eax=(eax+esi*4);
esi=M32(ebp-0x60u,0);
esi=esi-M32(ebp-0x98u,0);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0xb4u,0)=esi;
L1ace8e5:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace9d2;}
L1ace8ee:;
{u32 a=M32(eax,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ace9c2;}
L1ace8f7:;
{u32 a=M32(esi+eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ace9c2;}
L1ace900:;
esi=0;
L1ace902:;
eax=M32(ebp-0x3cu,0);
ecx=0;
edx=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,8);
eax=eax*esi;
eax=eax+edi;
{double a=v_f(x0),b=MF(edx+eax*4,0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
M32(ebp-0xdcu,0)=ecx;
edx=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1ace92e)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x7cu,0);
ecx=0xdu;
x0=v_d(M32(ebp-0xdcu,0));
esp=esp+0x4u;
edx=M32(ebp-0x74u,0);
x0=S_cvtdq2ps(x0,x0);
ecx=ecx-M32(eax,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x3cu,0);
x0=S_subss(x0,v_d(M32(0x398fc00u,0)));
x1=v_d(eax);
eax=M32(ecx,8);
x1=S_cvtdq2ps(x1,x1);
eax=eax*esi;
x1=S_mulss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398f7a4u,0)));
eax=eax+edi;
x0=x1;
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
eax=M32(ecx,8);
ecx=M32(ebp-0x24u,0);
eax=eax*esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+edi;
x0=v_d(M32(ecx+eax*4,0));
x0=S_subss(x0,x1);
M32(ecx+eax*4,0)=x0[0];
ecx=M32(ebp-0xa0u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0xa0u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace902;}
L1ace9b3:;
eax=M32(ebp-0x7cu,0);
edx=M32(ebp-0xa4u,0);
esi=M32(ebp-0xb4u,0);
L1ace9c2:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
M32(ebp-0x7cu,0)=eax;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace8e5;}
L1ace9d2:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
L1ace9d8:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xa4u,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ace8c0;}
L1ace9e8:;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xecu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1ace9fc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990f10u,0));
edi=(edi+esi*4);
esi=M32(ebp-0x24u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x14u,0);
eax=0;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x7cu,0)=eax;

L1acea20:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x7cu,0);
if(((i32)fa>=(i32)fb)){goto L1acea6a;}
L1acea2b:;
ecx=M32(ebp-0x10u,0);
edx=esi;
edx=edx-M32(ebp-0xecu,0);
eax=edi;
ecx=ecx-M32(ebp-0xcu,0);

L1acea40:;
x0=v_d(M32(0x398fc00u,0));
x0=S_minss(x0,v_d(M32(edx+eax,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1acea55;}
L1acea52:;
x0=x1;
L1acea55:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acea40;}
L1acea61:;
eax=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x2cu,0);
L1acea6a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+edx;
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acea20;}
L1acea74:;
{u32 a=M32(ebp-0xd0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x74u,0);
if((fa==fb)){goto L1acea9b;}
L1acea80:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acea9b;}
L1acea86:;
ecx=M32(ebp-0xacu,0);
eax=0xc1e00000u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x14u,0);
L1acea9b:;
{u32 a=M32(ebp-0x54u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0xbcu,0);
x0=v_d(M32(ebp-0xf8u,0));
M32(eax,104)=edi;
edi=M32(ebp-0x50u,0);
M32(eax,108)=x0[0];
M32(eax,112)=edi;
if((fa!=fb)){goto L1acead3;}
L1aceac0:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acead3;}
L1aceac5:;
esp-=4;M32(esp,0)=edx;
eax=(edx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1acead0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1acead3:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aceb02;}
L1acead9:;
edi=M32(ebp-0xa8u,0);
esp-=4;M32(esp,0)=edi;
eax=(edi+esi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aceaef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
eax=(edi+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aceafa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
goto L1acec6f;
L1aceb02:;
edi=M32(ebp-0xb0u,0);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acec6f;}
L1aceb12:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1acebbe;}
L1aceb1b:;
eax=M32(ebp-0xa8u,0);
ecx=(eax-0x4u);
ecx=ecx+esi;
ecx=ecx+eax;
eax=eax+0xfffffffcu;
eax=eax+esi;
{u32 a=M32(ebp-0xccu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aceb3d;}
L1aceb35:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1acebbe;}
L1aceb3d:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1aceb4b;}
L1aceb46:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1aceb4b:;
ecx=M32(ebp-0xccu,0);
edi=edi-eax;
esi=esi+0x30u;
ecx=ecx+0x10u;

L1aceb60:;
x1=MV(ecx-0x10u,0);
eax=ecx;
edx=edx+0x10u;
x0=MV(esi-0x30u,0);
eax=eax-M32(ebp-0xa8u,0);
esi=(esi+64);
x1=S_minps(x1,x0);
x0=MV(eax,0);
eax=edx;
MV(ecx-0x10u,0)=x1;
x1=MV(ecx,0);
x1=S_minps(x1,x0);
x0=MV(esi-0x50u,0);
MV(ecx,0)=x1;
x1=MV(ecx,16);
x1=S_minps(x1,x0);
x0=MV(esi-0x40u,0);
MV(ecx,16)=x1;
x1=MV(ecx,32);
x1=S_minps(x1,x0);
MV(ecx,32)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aceb60;}
L1acebb0:;
edi=M32(ebp-0xb0u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acec6f;}
L1acebbe:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acec46;}
L1acebcb:;
esi=M32(ebp-0x74u,0);
edi=edi-edx;
ecx=M32(ebp-0xccu,0);
edi=edi-0x4u;
esi=esi+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(esi+edx*4);
ecx=(ecx+edx*4);
edx=(edx+edi*4);

L1acebf0:;
x0=v_d(M32(ecx-0x4u,0));
esi=(esi+16);
x0=S_minss(x0,v_d(M32(esi-0x1cu,0)));
eax=ecx;
eax=eax-M32(ebp-0xa8u,0);
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(eax,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_minss(x0,v_d(M32(esi-0x14u,0)));
M32(ecx,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_minss(x0,v_d(M32(esi-0x10u,0)));
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acebf0;}
L1acec3c:;
edi=M32(ebp-0xb0u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acec6f;}
L1acec46:;
eax=M32(ebp-0xccu,0);
edi=edi-edx;
ecx=(eax+edx*4);
edx=M32(ebp-0xa8u,0);
L1acec57:;
x0=v_d(M32(ecx,0));
eax=ecx;
eax=eax-edx;
x0=S_minss(x0,v_d(M32(eax,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acec57;}
L1acec6f:;
esi=M32(ebp-0xc8u,0);
edi=0;
ecx=M32(ebp-0x88u,0);
eax=esi;
ecx=ecx+esi;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0x50u,0)=ecx;

L1acec90:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1acecdd;}
L1acec96:;
edx=M32(ebp-0x74u,0);
ecx=M32(ebp-0xcu,0);
edx=edx-esi;
esi=M32(ebp-0xccu,0);
esi=esi-M32(ebp-0xc8u,0);

L1acecb0:;
M32(edx+eax,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0xc1e00000u;
M32(esi+eax-0x4u,0)=0xc1e00000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acecb0;}
L1acecce:;
eax=M32(ebp-0xb0u,0);
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0xc8u,0);
L1acecdd:;
edx=M32(ebp-0x84u,0);
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aced2b;}
L1acece8:;
edx=M32(ebp-0x74u,0);
eax=ecx;
ecx=M32(ebp-0x84u,0);
edx=edx-esi;
esi=M32(ebp-0xccu,0);
esi=esi-M32(ebp-0xc8u,0);
ecx=ecx-M32(ebp-0x10u,0);
L1aced04:;
M32(eax+edx,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0xc1e00000u;
M32(eax+esi-0x4u,0)=0xc1e00000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aced04;}
L1aced22:;
eax=M32(ebp-0xb0u,0);
ecx=M32(ebp-0x50u,0);
L1aced2b:;
eax=eax+M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+M32(ebp-0x2cu,0);
esi=M32(ebp-0xc8u,0);
M32(ebp-0xb0u,0)=eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acec90;}
L1aced4a:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aced65;}
L1aced50:;
{u32 a=M32(ebp-0xf0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aced65;}
L1aced59:;
eax=M32(ebp-0x4u,0);
M32(eax,116)=0x0u;
goto L1aced6b;
L1aced65:;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+116);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1aced6b:;
esi=M32(ebp-0x8u,0);
ecx=M32(esi,28);
M32(eax,76)=ecx;
ecx=esi;
SG(eax);CP(0x1aced7b)g_esp=esp;eax=f_1ad57e0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xfffffffdu;
eax=M32(ebp-0x20u,0);
if((fa!=fb)){eax=ecx;}
esp=(ebp-0x150u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aced99:;
eax=eax|0xffffffffu;
esp=(ebp-0x150u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acedab:;
esp-=4;M32(esp,0)=0x60bu;
edx=0x3904878u;
ecx=0x390497cu;
SG(ebx);SG(esi);SG(edi);CP(0x1acedbf)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acedbf);
L1acedbf:;
esp-=4;M32(esp,0)=0x6eau;
edx=0x3904878u;
ecx=0x390493cu;
SG(ebx);SG(esi);SG(edi);CP(0x1acedd3)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acedd3);
L1acedd3:;
esp-=4;M32(esp,0)=0xeeu;
edx=0x3905448u;
ecx=0x39054acu;
SG(ebx);SG(esi);SG(edi);CP(0x1acede7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acede7);
L1acede7:;
esp-=4;M32(esp,0)=0x6c1u;
edx=0x3904878u;
ecx=0x39048f0u;
SG(ebx);SG(esi);SG(edi);CP(0x1acedfb)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acedfb);
}
u32 f_1acee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1acee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=0x2712u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aceff5;}
L1acee11:;
if((fa==fb)){goto L1acefcd;}
L1acee17:;
eax=eax+0xfffff05eu;
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf101;}
L1acee25:;
eax=M8(eax+0x1acf138u,0);
switch(eax){case 0:goto L1acee79;case 1:goto L1acee6c;case 2:goto L1acee33;case 3:goto L1acee49;case 4:goto L1acee5f;case 5:goto L1aceef8;case 6:goto L1acefb6;case 7:goto L1aceea3;case 8:goto L1aceebc;case 9:goto L1aceecb;case 10:goto L1aceee1;case 11:goto L1acf101;default:BADJMP(0x1acee2c,eax);}
L1acee33:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1acee3f:;
eax=M32(ebp,8);
M32(eax,24)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acee49:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1acee55:;
eax=M32(ebp,8);
M32(eax,56)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acee5f:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
M32(ecx,52)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acee6c:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
M32(ecx,44)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acee79:;
edx=M32(ebp,16);
{u32 a=edx,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acee8d;}
L1acee84:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf0d4;}
L1acee8d:;
ecx=M32(ebp,8);
eax=M32(ecx,4)*0x3f7a0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ecx,40)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceea3:;
ecx=M32(ebp,16);
eax=(ecx-0x8u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1aceeb2:;
eax=M32(ebp,8);
M32(eax,60)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceebc:;
eax=M32(ebp,8);
ecx=M32(eax,60);
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceecb:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1aceed7:;
eax=M32(ebp,8);
M32(eax,68)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceee1:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf0d4;}
L1aceeec:;
eax=M32(ebp,8);
eax=M32(eax,68);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceef8:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
ecx=M32(edi,4);
esi=M32(eax,8);
edx=M32(eax,4);
eax=(esi+1024);
eax=eax+edx;
eax=eax*ecx;
eax=eax+0x3du;
ebx=(edi+eax*4);
eax=esi;
eax=eax*ecx;
eax=(ebx+eax*4);
M32(ebp,12)=eax;
eax=(edx+1024);
eax=(eax+esi*4);
eax=eax*ecx;
eax=(eax*4+168);
esp-=4;M32(esp,0)=eax;
eax=(edi+76);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1acef44)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
ecx=0;
eax=M32(eax,8);
eax=eax*M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acef82;}
L1acef56:;
eax=M32(ebp,12);
eax=eax-ebx;
M32(ebp,12)=eax;

L1acef60:;
M32(eax+ebx,0)=0xc1e00000u;
ebx=(ebx+4);
M32(ebx-0x4u,0)=0xc1e00000u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,0);
eax=M32(eax,8);
eax=eax*M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L1acef60;}
L1acef82:;
M32(edi,216)=0x0u;
eax=0;
M32(edi,84)=0x3f800000u;
M32(edi,80)=0x2u;
M32(edi,88)=0x100u;
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acefb6:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf0d4;}
L1acefc1:;
eax=M32(ebp,8);
eax=M32(eax,76);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acefcd:;
edx=M32(ebp,16);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1acefd9:;
ecx=M32(ebp,8);
eax=0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
M32(ecx,20)=eax;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ecx,12)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aceff5:;
eax=eax+0xffffd8e8u;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf101;}
L1acf003:;
eax=M8(eax+0x1acf190u,0);
switch(eax){case 0:goto L1acf052;case 1:goto L1acf011;case 2:goto L1acf031;case 3:goto L1acf0cd;case 4:goto L1acf067;case 5:goto L1acf074;case 6:goto L1acf0e4;case 7:goto L1acf0f1;case 8:goto L1acf0ae;case 9:goto L1acf101;default:BADJMP(0x1acf00a,eax);}
L1acf011:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acf0d4;}
L1acf01c:;
edx=M32(ebp,8);
eax=M32(edx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf0d4;}
L1acf02a:;
M32(edx,32)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf031:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf0d4;}
L1acf03d:;
edx=M32(ebp,8);
eax=M32(edx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1acf0d4;}
L1acf04b:;
M32(edx,36)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf052:;
ecx=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf0d4;}
L1acf05d:;
eax=M32(ebp,8);
M32(eax,8)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf067:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
M32(ecx,48)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf074:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf0fd;}
L1acf07f:;
eax=M32(ebp,8);
x0=MV(ecx,0);
MV(eax,120)=x0;
x0=MV(ecx,16);
MV(eax,136)=x0;
x0=MV(ecx,32);
MV(eax,152)=x0;
x0=MV(ecx,48);
MV(eax,168)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf0ae:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf0fd;}
L1acf0b5:;
eax=M32(ebp,8);
ecx=M32(edx,0);
edx=M32(edx,4);
M32(eax,184)=ecx;
M32(eax,188)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf0cd:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1acf0d9;}
L1acf0d4:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf0d9:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf0e4:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
M32(ecx,64)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf0f1:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
M32(ecx,236)=eax;
L1acf0fd:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf101:;
eax=0xfffffffbu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1acf1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1acf1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
M32(ebp-0x10u,0)=edx;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx+edx*4,8);
esi=0;
ecx=M32(ecx,24);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
edi=0;
x0=v_d(M32(eax,4));
eax=0;
M32(ebp-0x2cu,0)=x0[0];
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf202;}
L1acf1e0:;
eax=(edx-0x2u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax+eax);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp,20);

L1acf1f0:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=(esi+ebx*4);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=(edi+ebx*4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf1f0;}
L1acf1ff:;
eax=M32(ebp-0x1cu,0);
L1acf202:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf20b;}
L1acf206:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(ecx+ebx*4);
L1acf20b:;
eax=(edi+esi);
esi=ebx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
eax=(esi*4);
M32(ebp-0x4u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=(ebx*8);
M32(ebp-0x14u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,16);
ecx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=esp;
edi=(ecx+eax*4);
eax=eax+esi;
esi=M32(ebp,16);
ecx=ecx-0x4u;
esi=esi+0x3u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x18u,0)=esi;
edx=(ecx+eax*4);
ecx=M32(ebp-0x14u,0);
eax=0;
M32(ebp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acf2e4;}
L1acf269:;
eax=M32(ebp,12);
esi=edx;
esi=esi-M32(ebp-0x4u,0);
ebx=eax;
ebx=ebx-M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x4u,0);
eax=eax-M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp,20)=eax;

L1acf290:;
eax=M32(ebp-0x4u,0);
x0=v_d(M32(edx,0));
x1=v_d(M32(eax+edi,0));
x1=S_mulss(x1,v_d(M32(ebx+edx,0)));
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(eax+edi,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x1=v_d(M32(eax+edi,0));
x0=v_d(M32(esi,0));
esi=esi-0x8u;
x1=S_mulss(x1,v_d(M32(edi,0)));
edi=edi+0x8u;
x0=S_mulss(x0,v_d(M32(ebx+edx,0)));
edx=edx-0x8u;
x1=S_subss(x1,x0);
M32(ecx,4)=x1[0];
ecx=ecx+0x8u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf290;}
L1acf2de:;
ebx=M32(ebp-0xcu,0);
eax=M32(ebp,20);
L1acf2e4:;
esi=ebx;
esi=esi-M32(ebp-0x18u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf37f;}
L1acf2f1:;
eax=esi;
eax=eax-M32(ebp,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf35b;}
L1acf2fb:;
ebx=M32(ebp,20);
eax=esi;
eax=eax-ebx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
ebx=(ebx+eax*4);
M32(ebp,20)=ebx;
ebx=eax;
L1acf314:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edi,0);
M32(ecx,4)=eax;
eax=M32(edx-0x8u,0);
M32(ecx,8)=eax;
eax=M32(edi,8);
M32(ecx,12)=eax;
eax=M32(edx-0x10u,0);
M32(ecx,16)=eax;
eax=M32(edi,16);
M32(ecx,20)=eax;
eax=M32(edx-0x18u,0);
edx=edx-0x20u;
M32(ecx,24)=eax;
eax=M32(edi,24);
edi=edi+0x20u;
M32(ecx,28)=eax;
ecx=ecx+0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf314;}
L1acf34f:;
eax=M32(ebp,20);
ebx=M32(ebp-0xcu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf37f;}
L1acf359:;
goto L1acf35e;
L1acf35b:;
eax=M32(ebp,20);
L1acf35e:;
esi=esi-eax;
eax=eax+esi;
M32(ebp,20)=eax;
L1acf365:;
eax=M32(edx,0);
edx=edx-0x8u;
M32(ecx,0)=eax;
eax=M32(edi,0);
edi=edi+0x8u;
M32(ecx,4)=eax;
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf365;}
L1acf37c:;
eax=M32(ebp,20);
L1acf37f:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf400;}
L1acf387:;
esi=M32(ebp,12);
eax=edi;
eax=eax-M32(ebp-0x4u,0);
edi=edi-esi;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
eax=eax+0xfffffffcu;
eax=eax+esi;
ebx=ebx-M32(ebp,20);
M32(ebp,12)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp,16)=ebx;
ebx=M32(ebp,12);
L1acf3b0:;
x1=v_d(M32(ebx+edx,0));
x1=S_mulss(x1,v_d(M32(edx,0)));
x0=v_d(M32(eax,0));
eax=eax+0x8u;
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_subss(x1,x0);
M32(ecx,0)=x1[0];
x1=v_d(M32(edi+esi,0));
x1=S_mulss(x1,v_d(M32(ebx+edx,0)));
ebx=M32(ebp-0x4u,0);
x0=v_d(M32(ebx+edx,0));
edx=edx-0x8u;
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=esi+0x8u;
ebx=M32(ebp,12);
x1=S_addss(x1,x0);
M32(ecx,4)=x1[0];
ecx=ecx+0x8u;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf3b0;}
L1acf3fd:;
ebx=M32(ebp-0xcu,0);
L1acf400:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acf4fe;}
L1acf40a:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
edx=(eax+ebx*4);

L1acf420:;
x4=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x14u,0);
x5=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x3=x5;
x5=S_mulss(x5,v_d(M32(edx,0)));
x0=x1;
eax=eax+0x8u;
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
M32(ebp-0x14u,0)=eax;
eax=M32(edi,44);
x3=S_mulss(x3,x4);
x1=S_mulss(x1,x4);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=S_subss(x3,x0);
x5=S_addss(x5,x1);
x3=S_mulss(x3,v_d(M32(ebp-0x2cu,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x2cu,0)));
M32(esi+eax*8,0)=x3[0];
M32(esi+eax*8,4)=x5[0];
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf420;}
L1acf47c:;
edx=esi;
ecx=edi;
SG(ebx);CP(0x1acf485)g_esp=esp;eax=f_1ad8920(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,24);
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xfffffffcu;
ecx=ecx*eax;
edi=(eax*8);
eax=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp,8);
edx=(eax+ebx*4);
eax=0;
L1acf4a3:;
ebx=M32(ebp-0x8u,0);
x4=v_d(M32(edx,0));
edx=edx+0x4u;
x3=v_d(M32(esi,4));
x1=x4;
x2=v_d(M32(esi,0));
esi=esi+0x8u;
x5=v_d(M32(ebx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,8);
x0=x5;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x3);
x4=S_mulss(x4,x2);
x1=S_subss(x1,x0);
x5=S_addss(x5,x4);
M32(ebx,0)=x1[0];
ebx=ebx+edi;
M32(ebp,8)=ebx;
M32(ecx,0)=x5[0];
ecx=ecx-edi;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf4a3;}
L1acf4f4:;
esp=(ebp-0x38u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1acf4fe:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
SG(ebx);CP(0x1acf509)g_esp=esp;eax=f_1ad8920(ecx,edx);esp+=4;ecx=RG(ecx);
esp=(ebp-0x38u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1acf520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1acf520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ecx=0;
ebx=M32(eax,24);
edi=0;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf566;}
L1acf545:;
eax=eax+0xfffffffeu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax+eax);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xcu,0);
L1acf554:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=(edi+esi*4);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(ecx+esi*4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf554;}
L1acf563:;
eax=M32(ebp,20);
L1acf566:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1acf570;}
L1acf56b:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=(ebx+esi*4);
L1acf570:;
eax=(ecx+edi);
edi=M32(ebp,8);
ebx=ebx+eax;
ecx=M32(ebp-0x10u,0);
eax=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebp,24);
eax=(edx+eax*4);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
edx=(edi+eax*4);
eax=M32(ebp,20);
M32(ebp-0x8u,0)=edx;
eax=M32(ecx+eax*4,8);
ecx=0;
M32(ebp-0x18u,0)=eax;
eax=M32(eax,44);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acf62d;}
L1acf5b4:;
edi=M32(ebp-0xcu,0);
eax=(ebx+esi*4);
M32(ebp,20)=eax;

L1acf5c0:;
edx=M32(ebp-0x10u,0);
x5=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=v_d(M32(edi,0));
x0=x5;
x5=S_mulss(x5,x3);
eax=(u32)(i32)(i16)M16(edx,0);
edx=edx+0x2u;
M32(ebp-0x10u,0)=edx;
edx=M32(ebp,20);
{u32 t=(ebp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x4=v_d(M32(edx,0));
edx=M32(ebp-0x4u,0);
x1=x4;
x1=S_mulss(x1,x3);
x2=v_d(M32(edx,0));
edx=M32(ebp-0x8u,0);
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x2);
x1=S_addss(x1,x0);
x5=S_subss(x5,x4);
M32(edx+eax*8,4)=x1[0];
M32(edx+eax*8,0)=x5[0];
edx=M32(ebp,24);
eax=(edx*8);
edx=M32(ebp-0x8u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf5c0;}
L1acf62a:;
edi=M32(ebp,8);
L1acf62d:;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x1acf635)g_esp=esp;eax=f_1ad8920(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
ecx=ecx+0xfffffffeu;
edx=edx+ecx;
ecx=(esi+1);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=(edi+edx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acf700;}
L1acf653:;
eax=M32(ebp-0x14u,0);
esi=(ebx+esi*4);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=0;
eax=(ebx+eax*4);
M32(ebp,24)=eax;
eax=(esi-0x4u);
M32(ebp,20)=eax;
eax=M32(ebp-0x8u,0);

L1acf670:;
x1=v_d(M32(ebx+edi*4,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x7=v_d(M32(esi,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=x7;
esi=esi+0x4u;
ecx=M32(ebp,20);
x1=S_mulss(x1,v_d(M32(eax,0)));
{u32 t=(ebp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
x4=S_mulss(x4,v_d(M32(eax,0)));
x7=S_mulss(x7,v_d(M32(eax,4)));
x5=v_d(M32(edx,4));
x4=S_addss(x4,x0);
x6=v_d(M32(edx,0));
x7=S_subss(x7,x1);
M32(eax,0)=x4[0];
M32(edx,4)=x7[0];
x3=v_d(M32(ecx,0));
ecx=M32(ebp,24);
x0=x3;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x6);
x2=v_d(M32(ecx,0));
ecx=ecx-0x4u;
x1=x2;
M32(ebp,24)=ecx;
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x5);
x1=S_addss(x1,x0);
x2=S_subss(x2,x3);
M32(edx,0)=x1[0];
edx=edx-0x8u;
M32(eax,4)=x2[0];
eax=eax+0x8u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1acf670;}
L1acf6fd:;
edi=M32(ebp,8);
L1acf700:;
eax=M32(ebp,16);
ebx=(eax*4);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=(ebx-0x4u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1acf767;}
L1acf718:;
ecx=M32(ebp,12);
ebx=ebx-esi;
edx=ecx;
edx=edx-edi;
ecx=ecx+ebx;
L1acf723:;
x4=v_d(M32(ecx+esi-0x4u,0));
x5=v_d(M32(esi,0));
x1=x4;
x2=v_d(M32(edi,0));
x3=v_d(M32(edx+edi,0));
x0=x3;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x2);
x4=S_mulss(x4,x5);
x1=S_subss(x1,x0);
x3=S_addss(x3,x4);
M32(edi,0)=x1[0];
edi=edi+0x4u;
M32(esi,0)=x3[0];
esi=esi-0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf723;}
L1acf767:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1acf770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1acf770:;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf782;}
L1acf779:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf836;}
L1acf782:;
eax=M32(ecx,12);
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7ac;}
L1acf78c:;
{u32 a=eax,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7ac;}
L1acf793:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7ac;}
L1acf79a:;
{u32 a=eax,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7ac;}
L1acf7a1:;
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf847;}
L1acf7ac:;
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf858;}
L1acf7b5:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf7d5;}
L1acf7bc:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7d5;}
L1acf7c3:;
{u32 a=eax,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7d5;}
L1acf7ca:;
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf869;}
L1acf7d5:;
{u32 a=M32(ecx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf87a;}
L1acf7de:;
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf7f3;}
L1acf7e5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf7f3;}
L1acf7ea:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf88b;}
L1acf7f3:;
eax=M32(ecx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1acf812;}
L1acf7fa:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf812;}
L1acf7ff:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf812;}
L1acf804:;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf812;}
L1acf809:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf89c;}
L1acf812:;
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1acf8ad;}
L1acf81d:;
if(((i32)fr>0)){goto L1acf8be;}
L1acf823:;
eax=M32(ecx,48);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1acf834;}
L1acf82b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1acf8cf;}
L1acf834:;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1acf836:;
esp-=4;M32(esp,0)=0x54u;
edx=0x39051c0u;
ecx=0x3904e2cu;
SG(ebx);SG(esi);SG(edi);CP(0x1acf847)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf847);
L1acf847:;
esp-=4;M32(esp,0)=0x55u;
edx=0x39051c0u;
ecx=0x3904e68u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf858)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf858);
L1acf858:;
esp-=4;M32(esp,0)=0x56u;
edx=0x39051c0u;
ecx=0x3904d2cu;
SG(ebx);SG(esi);SG(edi);CP(0x1acf869)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf869);
L1acf869:;
esp-=4;M32(esp,0)=0x57u;
edx=0x39051c0u;
ecx=0x3904d68u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf87a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf87a);
L1acf87a:;
esp-=4;M32(esp,0)=0x58u;
edx=0x39051c0u;
ecx=0x3904fccu;
SG(ebx);SG(esi);SG(edi);CP(0x1acf88b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf88b);
L1acf88b:;
esp-=4;M32(esp,0)=0x59u;
edx=0x39051c0u;
ecx=0x3905010u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf89c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf89c);
L1acf89c:;
esp-=4;M32(esp,0)=0x5au;
edx=0x39051c0u;
ecx=0x3904ed8u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf8ad)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf8ad);
L1acf8ad:;
esp-=4;M32(esp,0)=0x5cu;
edx=0x39051c0u;
ecx=0x3904facu;
SG(ebx);SG(esi);SG(edi);CP(0x1acf8be)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf8be);
L1acf8be:;
esp-=4;M32(esp,0)=0x5du;
edx=0x39051c0u;
ecx=0x3904ac8u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf8cf)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf8cf);
L1acf8cf:;
esp-=4;M32(esp,0)=0x5fu;
edx=0x39051c0u;
ecx=0x3904af8u;
SG(ebx);SG(esi);SG(edi);CP(0x1acf8e0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1acf8e0);
}
u32 f_1acf8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1acf8f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esi-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1acf91f;}
L1acf8fb:;
esp-=4;M32(esp,0)=ecx;
CP(0x1acf901)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,4);
eax=M32(eax,8);
ecx=ecx+0x818u;
ecx=ecx*esi;
esi=M32(esp,0);esp+=4;
eax=(ecx+eax*8);
eax=(eax*4+8732);
esp+=4;SG(edx);return eax;
L1acf91f:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

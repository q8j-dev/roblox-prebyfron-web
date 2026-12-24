#include "web.h"
u32 f_7a08e0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967d70(u32,u32);
u32 f_1968250(u32,u32);
u32 f_1968690(u32,u32);
u32 f_1968940(u32,u32);
u32 f_1968990(u32,u32);
u32 f_19692a0(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_1969720(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d190(u32,u32);
u32 f_196d520(u32,u32);
u32 f_196d620(u32,u32);
u32 f_196e760(u32,u32);
u32 f_1975530(u32,u32);
u32 f_1975840(u32,u32);
u32 f_19760a0(u32,u32);
u32 f_1977510(u32,u32);
u32 f_19777c0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_1978080(u32,u32);
u32 f_1978130(u32,u32);
u32 f_197a260(u32,u32);
u32 f_197a780(u32,u32);
u32 f_197dae0(u32,u32);
u32 f_197e340(u32,u32);
u32 f_19aeb20(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b14a0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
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
u32 f_19e9140(u32,u32);
u32 f_19e9f90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea7b0(u32,u32);
u32 f_19eb0e0(u32,u32);
u32 f_19eb230(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26b0420(u32,u32);
u32 f_26b3300(u32,u32);
u32 f_1978080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1978080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx+28);
edi=edi|0xffffffffu;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19780ea;}
L197809b:;
edx=0;
{u32 a=M32(ebx,52),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19780e7;}
L19780a2:;
esi=ebx;
eax=0;
esi=esi-ecx;
M32(ebp-0x8u,0)=eax;
esi=esi+0x1cu;

L19780b0:;
eax=eax-M32(ebx,32);
{u8 a=M8(eax+ebx,32),b=0xa3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19780d3;}
L19780ba:;
ecx=M32(ebx,72);
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M8(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebx,20);
ecx=ecx+M32(eax+ebx,20);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19780e5;}
L19780d3:;
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=M32(ebx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19780b0;}
L19780e3:;
goto L19780e7;
L19780e5:;
edi=ecx;
L19780e7:;
edx=M32(ebp-0x4u,0);
L19780ea:;
esi=0;
{u32 a=M32(ebx,48),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1978119;}
L19780f1:;
eax=(ebx+16);
L19780f4:;
eax=eax-M32(eax,0);
ecx=M32(eax+esi*4,0);
CP(0x19780fe)g_esp=esp;eax=f_1978080(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197810e;}
L1978106:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1978110;}
L197810a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1978110;}
L197810e:;
edi=eax;
L1978110:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ebx+16);
{u32 a=esi,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19780f4;}
L1978119:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1978130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1978130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edx;
CP(0x1978150)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=0;
esp=esp+0xcu;
{u32 a=M32(esi,52),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19781bf;}
L197815a:;
ecx=0;
M32(ebp-0x8u,0)=ecx;

L1978160:;
eax=ecx;
eax=eax-M32(esi,32);
ebx=M32(eax+esi,32);
{u8 a=(u8)ebx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19781b0;}
L197816e:;
edx=M32(esi,28);
eax=(esi+28);
M32(ebp-0x4u,0)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1978199;}
L197817b:;
ecx=M32(esi,72);
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edi;
eax=eax-M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-M32(esi,20);
eax=M8(eax+esi,28);
eax=eax+M32(edx+esi,20);
L1978199:;
edx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M32(edx+eax*4,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=M32(ebp-0x4u,0);
M32(edx+eax*4,0)=ebx;
L19781b0:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x4u;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=M32(esi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1978160;}
L19781bc:;
ebx=M32(ebp,8);
L19781bf:;
eax=M32(esi,36);
ecx=(esi+36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19781d0;}
L19781c9:;
eax=eax^ecx;
eax=eax+0x14u;
goto L19781d2;
L19781d0:;
eax=0;
L19781d2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);CP(0x19781e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=0;
esp=esp+0x18u;
{u32 a=M32(esi,48),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1978221;}
L19781ee:;
eax=(ebx+1);
ebx=0;
M32(ebp-0xcu,0)=eax;
L19781f6:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
edx=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx-M32(esi,16);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+esi,16);
CP(0x1978212)g_esp=esp;eax=f_1978130(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0x10u;
ebx=ebx+0x4u;
{u32 a=edi,b=M32(esi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19781f6;}
L1978221:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1978230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1978230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(ebp,8);
esp=esp-0x1b8u;
eax=M32(edx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978273;}
L1978249:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978273;}
L1978250:;
{u32 a=M32(eax,12),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978273;}
L1978256:;
eax=M32(eax,0);
edi=0x1u;
M32(esp,48)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978279;}
L1978265:;
edx=edi;
ecx=eax;
SG(ebx);CP(0x197826e)g_esp=esp;eax=f_1968250(ecx,edx);esp+=4;
edx=M32(ebp,8);
goto L1978279;
L1978273:;
edi=0;
M32(esp,48)=edx;
L1978279:;
eax=(edi+1);
ecx=0x29b20e0u;
esi=eax;
M32(esp,64)=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19782e8;}
L197829e:;
edx=(esp+416);
SG(ebx);CP(0x19782aa)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19782e5;}
L19782ae:;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19795a9;}
L19782b9:;
eax=M32(ecx,28);
esi=M32(ecx,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19795a9;}
L19782c7:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19795a9;}
L19782d2:;
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19795a9;}
L19782dc:;
esi=esi-eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
goto L1978320;
L19782e5:;
edx=M32(ebp,8);
L19782e8:;
eax=M32(edx,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19783c6;}
L1978305:;
edx=(esp+432);
SG(ebx);CP(0x1978311)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19783c6;}
L197831b:;
esi=0;
L197831d:;
ecx=M32(ebp,8);
L1978320:;
eax=(edi+2);
edx=0x29b20e0u;
M32(esp,64)=eax;
eax=M32(ecx,28);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x10u;
eax=eax+edi;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
M32(esp,32)=edx;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19783b5;}
L1978347:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(esp,23)=(u8)eax;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1978376;}
L1978352:;
edx=M32(ebp,8);
eax=(ecx+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,23));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edx,1)=(u8)eax;
eax=M32(ecx,28);
M32(edx,56)=eax;
eax=edx;
edx=M32(esp,32);
M32(ecx,28)=eax;
ecx=eax;
L1978376:;
CP(0x197837b)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19795c4;}
L1978383:;
eax=M32(ebp,8);
eax=eax+0x14u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197839f;}
L1978395:;
ecx=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x197839f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197839f:;
ecx=M32(ebp,8);
edx=0x29b20e0u;
eax=M32(ecx,28);
eax=eax+0x10u;
eax=eax+edi;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19783b5:;
edi=M32(edx,0);
{u32 b=0x14u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(esp,68)=edi;
if(((i32)fr==0)){goto L19795c4;}
L19783c4:;
goto L19783d7;
L19783c6:;
esi=S_tt(MD(ecx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19795d2;}
L19783d2:;
goto L197831d;
L19783d7:;
ecx=0;
M32(esp,28)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19783f0;}
L19783e1:;
ecx=M32(esp,48);
edx=esi;
CP(0x19783ec)g_esp=esp;eax=f_1967d70(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
goto L197842a;
L19783f0:;
eax=M32(esp,48);
ecx=M32(eax,24);
M32(esp,28)=ecx;
ecx=ecx-M32(eax,36);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19795a1;}
L1978417:;
ecx=M32(esp,28);
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(esp,28)=ecx;
eax=M32(ecx,4);
L197842a:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19795a1;}
L1978434:;
eax=M32(esp,68);
edx=0;
M32(esp,44)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1978ac4;}
L1978448:;

L1978450:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffff9fu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1978628;}
L197845f:;
eax=M8(eax+0x1979674u,0);
switch(eax){case 0:goto L197855d;case 1:goto L1978622;case 2:goto L19784f9;case 3:goto L1978595;case 4:goto L197846d;case 5:goto L197854e;case 6:goto L1978628;default:BADJMP(0x1978466,eax);}
L197846d:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19784a4;}
L1978473:;
M32(esp,136)=0x38f5c50u;
M32(esp,132)=0x3771558u;
M32(esp,144)=0xffffffffu;
M32(esp,140)=0x377ceccu;
goto L1978628;
L19784a4:;
ecx=M32(esi,16);
ecx=ecx+0x14u;
ecx=ecx+esi;
ecx=ecx-M32(ecx,0);
M32(esp,132)=0x37719d0u;
edx=(ecx+20);
M32(esp,136)=edx;
eax=M32(esi,16);
eax=M32(esi+eax,84);
M32(esp,144)=eax;
eax=(ecx+16);
ecx=M32(eax,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esp+168);
CP(0x19784e6)g_esp=esp;eax=f_19eb0e0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esp,52);
esp=esp+0x8u;
M32(esp,140)=eax;
goto L1978628;
L19784f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978525;}
L19784fd:;
eax=M32(ecx,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197852b;}
L1978506:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197852b;}
L197850e:;
edx=ecx;
CP(0x1978515)g_esp=esp;eax=f_1977510(0,edx);esp+=4;edx=RG(edx);
edx=M32(esp,44);
M32(esp,148)=eax;
goto L1978628;
L1978525:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197853b;}
L197852b:;
M32(esp,148)=0xffffffffu;
goto L1978628;
L197853b:;
eax=M32(esi,16);
eax=M32(eax+esi,84);
M32(esp,148)=eax;
goto L1978628;
L197854e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,152)=(u8)eax;
goto L1978628;
L197855d:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978572;}
L1978563:;
M16(esp,153)=0x100u;
goto L1978628;
L1978572:;
eax=M32(esi,16);
eax=M8(eax+esi,102);
M8(esp,154)=(u8)eax;
eax=M32(esi,16);
eax=M8(eax+esi,101);
M8(esp,153)=(u8)eax;
goto L1978628;
L1978595:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19785cd;}
L1978599:;
eax=M32(ecx,4);
eax=M32(eax,0);
M32(esp,32)=eax;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19785c8;}
L19785a8:;
edx=M32(eax,24);
ecx=(eax+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1978613;}
L19785b4:;
edx=edx-M32(esp,32);
edx=edx-0x18u;
M32(esp,128)=edx;
edx=M32(esp,44);
goto L1978628;
L19785c8:;
eax=eax+0x10u;
goto L19785f4;
L19785cd:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19785f1;}
L19785d3:;
edx=M32(esi,24);
ecx=(esi+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1978613;}
L19785df:;
edx=edx-esi;
edx=edx-0x18u;
M32(esp,128)=edx;
edx=M32(esp,44);
goto L1978628;
L19785f1:;
eax=(esi+16);
L19785f4:;
ecx=M32(eax,0);
ecx=ecx+0x24u;
ecx=ecx+eax;
edx=M32(ecx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978613;}
L1978601:;
edx=edx^ecx;
edx=edx+0x14u;
M32(esp,128)=edx;
edx=M32(esp,44);
goto L1978628;
L1978613:;
edx=0;
M32(esp,128)=edx;
edx=M32(esp,44);
goto L1978628;
L1978622:;
edx=esi;
M32(esp,44)=edx;
L1978628:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1978450;}
L1978638:;
edi=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978ac8;}
L1978644:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1978663;}
L197864c:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1978663:;
eax=M32(edi,12);
ecx=M32(esp,44);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=M32(edi,8);
eax=eax-M32(edi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1978abe;}
L1978682:;
edx=M32(edi,40);
ecx=(edi+40);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=ecx^edx;
esi=M32(edi,16);
M8(esp,23)=(u8)eax;
eax=(edi+40);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19788a6;}
L197869f:;
ecx=ecx+ecx;
M32(esp,56)=ecx;
ecx=ecx+0x5u;
M32(esp,28)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19795fe;}
L19786b8:;
edx=edx^eax;
edi=ecx;
eax=M32(esp,48);
eax=eax+0x14u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,40)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,52)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19786f0;}
L19786e3:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19786f8;
L19786f0:;
M32(esp,24)=0xffffffffu;
L19786f8:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197870b;}
L1978702:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L197870e;
L197870b:;
eax=eax|0xffffffffu;
L197870e:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L1978758;}
L1978719:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1978744;}
L1978721:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1978728)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19787ca;}
L1978737:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19787ca;}
L197873f:;
goto L19795f0;
L1978744:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197874d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L197876b;
L1978758:;
edx=M32(esp,24);
ecx=M32(esp,48);
CP(0x1978765)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L197876b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978777;}
L197876f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19795f0;}
L1978777:;
ecx=M32(esp,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19787a0;}
L197877f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19787a0;}
L1978783:;
eax=M32(esp,28);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1978799)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,56);
esp=esp+0xcu;
L19787a0:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19787b7;}
L19787a8:;
ecx=M32(esp,48);
esp-=4;M32(esp,0)=esi;
CP(0x19787b2)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19787ca;
L19787b7:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19787c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19787ca:;
ecx=M32(esp,52);
eax=edi;
eax=eax-M32(esp,44);
edi=edi-M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,48);
edi=M32(esp,24);
ecx=M32(esp,28);
edx=(eax+40);
M32(eax,16)=edi;
eax=M32(edx,0);
eax=eax^edx;
M32(esp,32)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1978823;}
L1978805:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edi;
ecx=ecx-M32(esp,32);
L1978811:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1978811;}
L197881f:;
ecx=M32(esp,28);
L1978823:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(esp,56);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,48);
ecx=M32(edi,60);
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978865;}
L197884e:;

L1978850:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978850;}
L1978865:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1978ab0;}
L1978871:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1978871;}
L19788a1:;
goto L1978ab0;
L19788a6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
ecx=ecx+0x5u;
M32(esp,28)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19795fe;}
L19788be:;
edx=edx^eax;
edi=ecx;
eax=M32(esp,48);
eax=eax+0x14u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,40)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,44)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,36)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19788f6;}
L19788e9:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19788fe;
L19788f6:;
M32(esp,24)=0xffffffffu;
L19788fe:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978911;}
L1978908:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1978914;
L1978911:;
eax=eax|0xffffffffu;
L1978914:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L197895e;}
L197891f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L197894a;}
L1978927:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197892e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19789d0;}
L197893d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19789d0;}
L1978945:;
goto L19795f0;
L197894a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1978953)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L1978971;
L197895e:;
edx=M32(esp,24);
ecx=M32(esp,48);
CP(0x197896b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L1978971:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197897d;}
L1978975:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19795f0;}
L197897d:;
ecx=M32(esp,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19789a6;}
L1978985:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19789a6;}
L1978989:;
eax=M32(esp,28);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x197899f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,56);
esp=esp+0xcu;
L19789a6:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19789bd;}
L19789ae:;
ecx=M32(esp,48);
esp-=4;M32(esp,0)=esi;
CP(0x19789b8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19789d0;
L19789bd:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19789cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19789d0:;
ecx=M32(esp,36);
eax=edi;
eax=eax-M32(esp,44);
edi=edi-M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,48);
edi=M32(esp,24);
ecx=M32(esp,28);
edx=(eax+40);
M32(eax,16)=edi;
eax=M32(edx,0);
eax=eax^edx;
M32(esp,56)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1978a32;}
L1978a0b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edi;
ecx=ecx-M32(esp,56);

L1978a20:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1978a20;}
L1978a2e:;
ecx=M32(esp,28);
L1978a32:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,48);
ecx=M32(edi,60);
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978a75;}
L1978a5d:;

L1978a60:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978a60;}
L1978a75:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1978ab0;}
L1978a7d:;

L1978a80:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1978a80;}
L1978ab0:;
eax=M32(edi,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,28)=eax;
L1978abe:;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1978ac8;
L1978ac4:;
edi=M32(esp,48);
L1978ac8:;
eax=M32(esp,68);
edx=0;
x0=(V){0,0,0,0};
M32(esp,44)=edx;
MV(esp,96)=x0;
M64(esp,112)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M16(esp,120)=(u16)edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979599;}
L1978aef:;

L1978af0:;
ecx=(u32)(i32)(i8)(u8)eax;
eax=(ecx-0x61u);
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978b0b;}
L1978afb:;
{u8 a=M8(esp+ecx-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1979605;}
L1978b06:;
M8(esp+ecx-0x1u,0)=0x1u;
L1978b0b:;
ecx=ecx+0xffffff9fu;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979638;}
L1978b17:;
eax=M8(ecx+0x19796a4u,0);
switch(eax){case 0:goto L1979539;case 1:goto L197948c;case 2:goto L1978fbc;case 3:goto L1978fe4;case 4:goto L1978b25;case 5:goto L1979638;default:BADJMP(0x1978b1e,eax);}
L1978b25:;
edi=M32(esp,140);
M32(esp,32)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978b47;}
L1978b34:;
ecx=M32(ebp,8);
eax=M32(ecx,12);
M32(eax,12)=edi;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1978b47:;
edx=edi;
ecx=(edx+1);

L1978b50:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1978b50;}
L1978b57:;
esi=M32(ebp,8);
edx=edx-ecx;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
M32(esp,40)=eax;
M32(esp,28)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1978b81;}
L1978b74:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1978b7d)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
L1978b81:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1978b9d;}
L1978b88:;
ecx=M32(esi,20);
ecx=ecx^M32(esp,40);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1978b9d:;
eax=M32(esi,12);
ecx=edi;
M32(esp,60)=eax;
esi=0;
M32(esp,24)=ecx;
eax=edx;
M32(esp,36)=eax;
edi=edx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1978c27;}
L1978bb9:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,52)=edx;
edx=esi;
L1978bd0:;
eax=M32(ecx,8);
edi=edi+eax;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,72)=v_lo64(x0);
esi=esi+M32(esp,72);
edx=edx+M32(esp,76);
esi=esi^edi;
esi=esi-ecx;
M32(esp,80)=eax;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,24);
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,24)=ecx;
eax=M32(esp,36);
eax=eax-0xcu;
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1978bd0;}
L1978c23:;
edx=M32(esp,28);
L1978c27:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978c56;}
L1978c2b:;

L1978c30:;
ecx=M8(ecx+eax-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,36);
edi=edi^ecx;
ecx=M32(esp,24);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1978c30;}
L1978c56:;
ecx=M32(esp,40);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978cea;}
L1978c71:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978cdb;}
L1978c7c:;
edx=M32(esp,36);
esi=M32(esp,28);
edx=edx+0x14u;
ecx=M32(esp,32);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1978ca1;}
L1978c90:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978caa;}
L1978c96:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978c90;}
L1978ca1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978d30;}
L1978caa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978cd7;}
L1978cb0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978d30;}
L1978cb5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978cd7;}
L1978cbd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978d30;}
L1978cc2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1978cd7;}
L1978cca:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978d30;}
L1978ccf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1978d30;}
L1978cd7:;
edx=M32(esp,28);
L1978cdb:;
eax=M32(esp,36);
eax=M32(eax,8);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978c71;}
L1978cea:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979630;}
L1978cf6:;
eax=M32(ebp,8);
esi=(edx+21);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,23)=(u8)eax;
eax=M32(esp,40);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,56)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978d61;}
L1978d19:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1978d61;}
L1978d24:;
ecx=M32(ebp,8);
CP(0x1978d2c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1978d85;
L1978d30:;
ecx=M32(esp,40);
esi=M32(esp,36);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1978f9e;}
L1978d56:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L1978f9e;
L1978d61:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1978d76)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1978d85:;
M32(esp,36)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978d95;}
L1978d8d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979623;}
L1978d95:;
ecx=M32(esp,56);
eax=M8(esp,23);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,40);
esi=M32(esp,28);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^edi;
M32(edx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1978df2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=M32(esp,40);
esi=M32(esp,36);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1978f9e;}
L1978e2c:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1978f9e;}
L1978e37:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979630;}
L1978e48:;
ecx=(eax*4);
eax=M32(esp,40);
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1978e86;}
L1978e69:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1978e86;}
L1978e74:;
ecx=M32(ebp,8);
edx=eax;
CP(0x1978e7e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L1978e9c;
L1978e86:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1978e93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L1978e9c:;
eax=M32(esp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978eac;}
L1978ea4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979623;}
L1978eac:;
ecx=M32(esp,56);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,40);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=edx;
if(((i32)fa<=(i32)fb)){goto L1978ed9;}
L1978ecc:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L1978ed9:;
eax=M32(edx,0);
ecx=0;
M32(esp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1978f2c;}
L1978ee5:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1978f1d;}
L1978eef:;

L1978ef0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1978ef0;}
L1978f15:;
ecx=M32(esp,32);
edx=M32(esp,52);
L1978f1d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1978ee5;}
L1978f28:;
esi=M32(esp,36);
L1978f2c:;
ecx=M32(edx,8);
edx=M32(esp,40);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=ecx;
M32(esp,24)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(edx,0);
ecx=ecx^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
M32(esp,56)=ecx;
if((ca>=cb)){goto L1978f6e;}
L1978f52:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1978f6e;}
L1978f5d:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1978f69)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1978f80;
L1978f6e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1978f7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1978f80:;
eax=M32(esp,56);
ecx=M32(esp,24);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,52);
ecx=M32(esp,28);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L1978f9e:;
eax=M32(esp,60);
edx=M32(esp,44);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=M32(ebp,8);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1978fbc:;
x0=v_d(M32(esp,148));
ecx=M32(ebp,8);
x0=S_cvtdq2pd(x0,x0);
eax=M32(ecx,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1978fe4:;
eax=M32(esp,128);
edi=0x3766da3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
M32(esp,52)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979010;}
L1978ffd:;
ecx=M32(ebp,8);
eax=M32(ecx,12);
M32(eax,12)=edi;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1979010:;
edx=edi;
ecx=(edx+1);
L1979015:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1979015;}
L197901c:;
esi=M32(ebp,8);
edx=edx-ecx;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
M32(esp,36)=eax;
M32(esp,28)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1979046;}
L1979039:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1979042)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
L1979046:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979062;}
L197904d:;
ecx=M32(esi,20);
ecx=ecx^M32(esp,36);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1979062:;
eax=M32(esi,12);
ecx=edi;
M32(esp,56)=eax;
esi=0;
M32(esp,40)=ecx;
eax=edx;
M32(esp,24)=eax;
edi=edx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19790ec;}
L197907e:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,40);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,32)=edx;
edx=esi;
L1979095:;
eax=M32(ecx,8);
edi=edi+eax;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,84)=v_lo64(x0);
esi=esi+M32(esp,84);
edx=edx+M32(esp,88);
esi=esi^edi;
esi=esi-ecx;
M32(esp,92)=eax;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,40);
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,40)=ecx;
eax=M32(esp,24);
eax=eax-0xcu;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L1979095;}
L19790e8:;
edx=M32(esp,28);
L19790ec:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979116;}
L19790f0:;
ecx=M8(eax+ecx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,24);
edi=edi^ecx;
ecx=M32(esp,40);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L19790f0;}
L1979116:;
ecx=M32(esp,36);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19791b2;}
L1979135:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19791a3;}
L1979140:;
edx=M32(esp,40);
esi=M32(esp,28);
edx=edx+0x14u;
ecx=M32(esp,52);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1979165;}
L1979154:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197916e;}
L197915a:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979154;}
L1979165:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19791f8;}
L197916e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197919f;}
L1979174:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19791f8;}
L197917d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197919f;}
L1979185:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19791f8;}
L197918a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197919f;}
L1979192:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19791f8;}
L1979197:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19791f8;}
L197919f:;
edx=M32(esp,28);
L19791a3:;
eax=M32(esp,40);
eax=M32(eax,8);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979135;}
L19791b2:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979630;}
L19791be:;
eax=M32(ebp,8);
esi=(edx+21);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,23)=(u8)eax;
eax=M32(esp,36);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,60)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979229;}
L19791e1:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1979229;}
L19791ec:;
ecx=M32(ebp,8);
CP(0x19791f4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L197924d;
L19791f8:;
ecx=M32(esp,36);
esi=M32(esp,40);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197946e;}
L197921e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L197946e;
L1979229:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x197923e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197924d:;
M32(esp,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197925d;}
L1979255:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979623;}
L197925d:;
ecx=M32(esp,60);
eax=M8(esp,23);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,36);
esi=M32(esp,28);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^edi;
M32(edx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19792ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,52);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=M32(esp,36);
esi=M32(esp,40);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197946e;}
L19792f4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197946e;}
L19792ff:;
eax=eax+eax;
M32(esp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979630;}
L1979310:;
ecx=(eax*4);
eax=M32(esp,36);
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,60)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197934e;}
L1979331:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197934e;}
L197933c:;
ecx=M32(ebp,8);
edx=eax;
CP(0x1979346)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L1979364;
L197934e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197935b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L1979364:;
eax=M32(esp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979374;}
L197936c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979623;}
L1979374:;
ecx=M32(esp,60);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,36);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=edx;
if(((i32)fa<=(i32)fb)){goto L19793a1;}
L1979394:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L19793a1:;
eax=M32(edx,0);
ecx=0;
M32(esp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19793fc;}
L19793ad:;

L19793b0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19793ed;}
L19793ba:;

L19793c0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,28);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19793c0;}
L19793e5:;
ecx=M32(esp,32);
edx=M32(esp,52);
L19793ed:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19793b0;}
L19793f8:;
esi=M32(esp,40);
L19793fc:;
ecx=M32(edx,8);
edx=M32(esp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=ecx;
M32(esp,24)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(edx,0);
ecx=ecx^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
M32(esp,60)=ecx;
if((ca>=cb)){goto L197943e;}
L1979422:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197943e;}
L197942d:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1979439)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1979450;
L197943e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197944d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1979450:;
eax=M32(esp,60);
ecx=M32(esp,24);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,52);
ecx=M32(esp,28);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L197946e:;
eax=M32(esp,56);
edx=M32(esp,44);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=M32(ebp,8);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L197948c:;
esi=M32(ebp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1979524;}
L1979497:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
{u32 a=edx;u32 r=~a;edx=r;}
if(((i8)fr==0)){goto L19794b4;}
L197949f:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
{u32 t=(esi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19794b4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19794e5;}
L19794b8:;
eax=M32(esi,28);
ecx=M32(esi,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
x0=MV(edx,0);
edx=M32(esp,44);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L19794e5:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1979507;}
L19794ed:;
ecx=M32(esi,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esi,12);
x0=MV(edx,0);
edx=M32(esp,44);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1979507:;
ecx=esi;
CP(0x197950e)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
edx=eax;
x0=MV(edx,0);
edx=M32(esp,44);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1979524:;
esp-=4;M32(esp,0)=0x1u;
edx=esi;
ecx=edi;
CP(0x197952f)g_esp=esp;eax=f_1968690(ecx,edx);esp+=4;
edx=M32(esp,48);
esp=esp+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L197957d;
L1979539:;
eax=M8(esp,153);
esi=M32(ebp,8);
x0=v_d(eax);
eax=0;
ecx=M32(esi,12);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esp,154),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,12);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ecx,0)=eax;
M32(ecx,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x2u;
L197957d:;
eax=M32(esp,68);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=edx;
M32(esp,68)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979599;}
L1979590:;
edi=M32(esp,48);
goto L1978af0;
L1979599:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19795a1:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19795a9:;
edx=M32(esp,64);
M32(esp,32)=0x39b1aecu;
eax=M32(esp,32);
eax=eax-0xbbd74u;
esp-=4;M32(esp,0)=eax;
CP(0x19795c4)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19795c4);
L19795c4:;
edx=M32(esp,64);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x5u;
CP(0x19795d2)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19795d2);
L19795d2:;
edx=M32(esp,64);
ecx=M32(ebp,8);
M32(esp,32)=0x3991024u;
eax=M32(esp,32);
eax=eax-0x9b2c4u;
esp-=4;M32(esp,0)=eax;
CP(0x19795f0)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19795f0);
L19795f0:;
ecx=M32(esp,48);
edx=0x4u;
CP(0x19795fe)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19795fe);
L19795fe:;
ecx=edi;
SG(ebx);SG(edi);CP(0x1979605)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1979605);
L1979605:;
edx=M32(esp,64);
ecx=M32(ebp,8);
M32(esp,60)=0x39f3010u;
eax=M32(esp,60);
eax=eax-0xfd2d4u;
esp-=4;M32(esp,0)=eax;
CP(0x1979623)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1979623);
L1979623:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x1979630)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1979630);
L1979630:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x1979638)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1979638);
L1979638:;
edx=M32(esp,64);
ecx=M32(ebp,8);
M32(esp,60)=0x3a8603cu;
eax=M32(esp,60);
eax=eax-0x1902ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1979656)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1979656);
}
u32 f_19796c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19796c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x37cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,28);
eax=M32(edi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979703;}
L19796dc:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979703;}
L19796e4:;
{u32 a=M32(ecx,12),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1979703;}
L19796ea:;
esi=M32(ecx,0);
edx=0x2u;
M32(esp,16)=0x3u;
M32(esp,20)=0x20u;
goto L197971a;
L1979703:;
esi=edi;
M32(esp,16)=0x2u;
edx=0x1u;
M32(esp,20)=0x10u;
L197971a:;
M32(esp,24)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
edx=edx+0xfffffff0u;
edx=edx+ecx;
M32(esp,48)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19797b8;}
L1979736:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19797b8;}
L197973e:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19797b8;}
L1979744:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19797ab;}
L197974a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979769;}
L1979752:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1979769:;
ecx=edi;
CP(0x1979770)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a1f6;}
L1979778:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1979791;}
L1979788:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1979791)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1979791:;
eax=M32(esp,32);
edx=0x29b20e0u;
ecx=M32(edi,28);
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(edi,12);
L19797ab:;
ebx=M32(edx,0);
{u32 b=0x14u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197a1f6;}
L19797b6:;
goto L19797ba;
L19797b8:;
ebx=0;
L19797ba:;
ecx=ecx+M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19797f6;}
L19797c2:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19797f6;}
L19797ca:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19797f6;}
L19797d0:;
edx=M32(esp,16);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19797e0)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=eax;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=edx;
if((fa==fb)){goto L197a203;}
L19797f4:;
goto L1979801;
L19797f6:;
edx=0;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,52)=edx;
L1979801:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197a1d9;}
L1979809:;
M32(esp,64)=edi;
ecx=(esp+72);
M32(esp,56)=ecx;
eax=(esp+584);
M32(esp,60)=eax;
M32(esp,68)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19798b0;}
L1979830:;
edi=ebx;
edx=(edi+1);
L1979835:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1979835;}
L197983c:;
edi=edi-edx;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1979869;}
L1979846:;
ecx=(esp+584);
eax=edi;
eax=eax-ecx;
edx=(esp+72);
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+eax;
ecx=(esp+60);
CP(0x1979862)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
L1979869:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1979871)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,68);
esp=esp+0xcu;
edx=M32(esp,60);
ecx=ecx+edi;
eax=edx;
M32(esp,56)=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19798a2;}
L197988b:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ecx+1);
ecx=(esp+60);
CP(0x197989b)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
L19798a2:;
edx=M32(esp,52);
M8(ecx,0)=0xau;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}

L19798b0:;
edi=0;
M32(esp,24)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19798e9;}
L19798ba:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19798d6;}
L19798c2:;
eax=edx;
ecx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
goto L197991d;
L19798d6:;
ecx=esi;
CP(0x19798dd)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
goto L197991d;
L19798e9:;
edi=M32(esi,24);
eax=0x2aaaaaabu;
ecx=edi;
ecx=ecx-M32(esi,36);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,52);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a1c4;}
L197990e:;
eax=(edx+edx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
M32(esp,24)=edi;
eax=M32(edi,4);
L197991d:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a1c4;}
L1979927:;
esi=M32(esp,24);
ecx=0;
ebx=0x37722f8u;
M32(esp,16)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x73u);

L1979940:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffff9fu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979b18;}
L197994f:;
eax=M8(eax+0x197a240u,0);
switch(eax){case 0:goto L1979a4d;case 1:goto L1979b12;case 2:goto L19799e9;case 3:goto L1979a85;case 4:goto L197995d;case 5:goto L1979a3e;case 6:goto L1979b18;default:BADJMP(0x1979956,eax);}
L197995d:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979994;}
L1979963:;
M32(esp,592)=0x38f5c50u;
M32(esp,588)=0x3771558u;
M32(esp,600)=0xffffffffu;
M32(esp,596)=0x377ceccu;
goto L1979b18;
L1979994:;
ecx=M32(edi,16);
ecx=ecx+0x14u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(esp,588)=0x37719d0u;
edx=(ecx+20);
M32(esp,592)=edx;
eax=M32(edi,16);
eax=M32(eax+edi,84);
M32(esp,600)=eax;
eax=(ecx+16);
ecx=M32(eax,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esp+624);
CP(0x19799d6)g_esp=esp;eax=f_19eb0e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,24);
esp=esp+0x8u;
M32(esp,596)=eax;
goto L1979b18;
L19799e9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979a15;}
L19799ed:;
eax=M32(esi,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1979a1b;}
L19799f6:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1979a1b;}
L19799fe:;
edx=esi;
CP(0x1979a05)g_esp=esp;eax=f_1977510(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,16);
M32(esp,604)=eax;
goto L1979b18;
L1979a15:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979a2b;}
L1979a1b:;
M32(esp,604)=0xffffffffu;
goto L1979b18;
L1979a2b:;
eax=M32(edi,16);
eax=M32(edi+eax,84);
M32(esp,604)=eax;
goto L1979b18;
L1979a3e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,608)=(u8)eax;
goto L1979b18;
L1979a4d:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979a62;}
L1979a53:;
M16(esp,609)=0x100u;
goto L1979b18;
L1979a62:;
eax=M32(edi,16);
eax=M8(edi+eax,102);
M8(esp,610)=(u8)eax;
eax=M32(edi,16);
eax=M8(edi+eax,101);
M8(esp,609)=(u8)eax;
goto L1979b18;
L1979a85:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979abd;}
L1979a89:;
eax=M32(esi,4);
eax=M32(eax,0);
M32(esp,32)=eax;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979ab8;}
L1979a98:;
edx=M32(eax,24);
ecx=(eax+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1979b03;}
L1979aa4:;
edx=edx-M32(esp,32);
ecx=M32(esp,16);
edx=edx-0x18u;
M32(esp,584)=edx;
goto L1979b18;
L1979ab8:;
eax=eax+0x10u;
goto L1979ae4;
L1979abd:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979ae1;}
L1979ac3:;
edx=M32(edi,24);
ecx=(edi+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1979b03;}
L1979acf:;
ecx=M32(esp,16);
edx=edx-edi;
edx=edx-0x18u;
M32(esp,584)=edx;
goto L1979b18;
L1979ae1:;
eax=(edi+16);
L1979ae4:;
ecx=M32(eax,0);
ecx=ecx+0x24u;
ecx=ecx+eax;
edx=M32(ecx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1979b03;}
L1979af1:;
edx=edx^ecx;
ecx=M32(esp,16);
edx=edx+0x14u;
M32(esp,584)=edx;
goto L1979b18;
L1979b03:;
ecx=M32(esp,16);
edx=0;
M32(esp,584)=edx;
goto L1979b18;
L1979b12:;
ecx=edi;
M32(esp,16)=ecx;
L1979b18:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1979940;}
L1979b24:;
esi=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979f92;}
L1979b30:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979b53;}
L1979b38:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
ecx=M32(esp,16);
L1979b53:;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1979f8e;}
L1979b6e:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(esp,31)=(u8)ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1979d86;}
L1979b8a:;
eax=eax+eax;
M32(esp,44)=eax;
eax=eax+0x5u;
M32(esp,20)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197a21c;}
L1979ba2:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,24)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,36)=ecx;
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979bd8;}
L1979bcb:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,16)=eax;
goto L1979be0;
L1979bd8:;
M32(esp,16)=0xffffffffu;
L1979be0:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979bf3;}
L1979bea:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L1979bf6;
L1979bf3:;
eax=eax|0xffffffffu;
L1979bf6:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L1979c3e;}
L1979c01:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1979c2a;}
L1979c09:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1979c10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979cb2;}
L1979c1d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a210;}
L1979c25:;
goto L1979cb2;
L1979c2a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1979c33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,16)=ecx;
goto L1979c4f;
L1979c3e:;
edx=M32(esp,16);
ecx=esi;
CP(0x1979c49)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,16)=eax;
L1979c4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979c5b;}
L1979c53:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a210;}
L1979c5b:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979c84;}
L1979c63:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979c84;}
L1979c67:;
eax=M32(esp,20);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,24);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1979c7d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,48);
esp=esp+0xcu;
L1979c84:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1979c9b;}
L1979c8c:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x1979c96)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1979cae;
L1979c9b:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1979cab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1979cae:;
edx=M32(esp,16);
L1979cb2:;
esi=M32(esp,40);
eax=ebx;
eax=eax-M32(esp,36);
ecx=esi;
ebx=ebx-M32(esp,36);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,31);
esi=M32(esp,48);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+40);
ecx=M32(esp,20);
M32(esi,16)=edx;
ebx=M32(eax,0);
ebx=ebx^eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1979d08;}
L1979ce7:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;
L1979cf3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1979cf3;}
L1979d01:;
ecx=M32(esp,20);
eax=(esi+40);
L1979d08:;
eax=eax^ecx;
M32(esi,40)=eax;
eax=M32(esp,44);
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
if(((i32)fr==0)){goto L1979d45;}
L1979d2e:;

L1979d30:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979d30;}
L1979d45:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979f80;}
L1979d51:;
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
if((fa<=fb)){goto L1979d51;}
L1979d81:;
goto L1979f80;
L1979d86:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
eax=eax+0x5u;
M32(esp,16)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197a21c;}
L1979d9d:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,24)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,40)=ecx;
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979dd3;}
L1979dc6:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L1979ddb;
L1979dd3:;
M32(esp,20)=0xffffffffu;
L1979ddb:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1979dee;}
L1979de5:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L1979df1;
L1979dee:;
eax=eax|0xffffffffu;
L1979df1:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L1979e39;}
L1979dfc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1979e25;}
L1979e04:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1979e0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979ead;}
L1979e18:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a210;}
L1979e20:;
goto L1979ead;
L1979e25:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1979e2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,20)=ecx;
goto L1979e4a;
L1979e39:;
edx=M32(esp,20);
ecx=esi;
CP(0x1979e44)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,20)=eax;
L1979e4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979e56;}
L1979e4e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a210;}
L1979e56:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979e7f;}
L1979e5e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979e7f;}
L1979e62:;
eax=M32(esp,16);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,24);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1979e78)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,52);
esp=esp+0xcu;
L1979e7f:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1979e96;}
L1979e87:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x1979e91)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1979ea9;
L1979e96:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1979ea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1979ea9:;
edx=M32(esp,20);
L1979ead:;
esi=M32(esp,36);
eax=ebx;
eax=eax-M32(esp,40);
ecx=esi;
ebx=ebx-M32(esp,40);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,31);
esi=M32(esp,48);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+40);
ecx=M32(esp,16);
M32(esi,16)=edx;
ebx=M32(eax,0);
ebx=ebx^eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1979f05;}
L1979ee2:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1979ef0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1979ef0;}
L1979efe:;
ecx=M32(esp,16);
eax=(esi+40);
L1979f05:;
eax=eax^ecx;
ecx=M32(esi,60);
M32(esi,40)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1979f45;}
L1979f2b:;

L1979f30:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1979f30;}
L1979f45:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1979f80;}
L1979f4d:;

L1979f50:;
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
if((fa<=fb)){goto L1979f50;}
L1979f80:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L1979f8e:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L1979f92:;
eax=M32(esp,588);
ecx=0x3771558u;

L1979fa0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1979fc0;}
L1979fa6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1979fbc;}
L1979faa:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1979fc0;}
L1979fb2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1979fa0;}
L1979fbc:;
eax=0;
goto L1979fc5;
L1979fc0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1979fc5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a1b6;}
L1979fcd:;
{u32 a=M32(esp,592),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a037;}
L1979fd7:;
ebx=M32(esp,596);
ecx=(ebx+1);
L1979fe1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1979fe1;}
L1979fe8:;
eax=M32(esp,596);
ebx=ebx-ecx;
edi=M32(esp,60);
ecx=M32(esp,56);
M32(esp,44)=eax;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a01d;}
L197a005:;
edx=ebx;
edx=edx-edi;
edx=edx+ecx;
ecx=(esp+56);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x197a016)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
L197a01d:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x197a028)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,68);
esp=esp+0xcu;
edi=edi+ebx;
M32(esp,56)=edi;
goto L197a03b;
L197a037:;
edi=M32(esp,56);
L197a03b:;
ebx=M32(esp,604);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197a0ed;}
L197a04a:;
eax=(esp+904);
M32(esp,24)=eax;
esi=eax;
L197a057:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(esi,0)=(u8)ebx;
ebx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a057;}
L197a079:;
M32(esp,24)=esi;
esi=M32(esp,48);
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a09c;}
L197a087:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx+1);
ecx=(esp+60);
CP(0x197a095)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,60);
esp=esp+0x4u;
L197a09c:;
M8(edi,0)=0x3au;
ebx=(esp+904);
ecx=M32(esp,56);
edx=M32(esp,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(esp,24);
eax=edx;
ebx=ebx-edi;
M32(esp,56)=ecx;
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a0d8;}
L197a0c1:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx+ecx);
ecx=(esp+60);
CP(0x197a0d1)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
L197a0d8:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x197a0e0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,68);
esp=esp+0xcu;
edi=edi+ebx;
M32(esp,56)=edi;
L197a0ed:;
{u32 a=M32(esp,584),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a192;}
L197a0fb:;
ecx=M32(esp,60);
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a11f;}
L197a108:;
edi=edi-ecx;
ecx=(esp+56);
esp-=4;M32(esp,0)=0xffffffffu;
edx=(edi+10);
CP(0x197a118)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,60);
esp=esp+0x4u;
L197a11f:;
x0=v_q(M64(0x37722fcu,0));
M64(edi,0)=v_lo64(x0);
eax=M32(esp,56);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3772304u,0));
M16(eax,8)=(u16)ecx;
edi=M32(esp,584);
ebx=edi;
ecx=M32(esp,56);
ecx=ecx+0xau;
M32(esp,56)=ecx;
edx=(ebx+1);
L197a151:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197a151;}
L197a158:;
ebx=ebx-edx;
edx=M32(esp,60);
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a17d;}
L197a166:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx+ecx);
ecx=(esp+60);
CP(0x197a176)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
L197a17d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x197a185)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,68);
esp=esp+0xcu;
edi=edi+ebx;
M32(esp,56)=edi;
L197a192:;
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a1af;}
L197a198:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+60);
CP(0x197a1a8)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,60);
esp=esp+0x4u;
L197a1af:;
M8(edi,0)=0xau;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197a1b6:;
edx=M32(esp,52);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,52)=edx;
goto L19798b0;
L197a1c4:;
ecx=(esp+56);
CP(0x197a1cd)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197a1d9:;
edx=M32(esp,16);
ecx=edi;
M32(esp,44)=0x3abb1aau;
eax=M32(esp,44);
eax=eax-0x1c544au;
esp-=4;M32(esp,0)=eax;
CP(0x197a1f6)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a1f6);
L197a1f6:;
edx=M32(esp,24);
ecx=edi;
esp-=4;M32(esp,0)=0x5u;
CP(0x197a203)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a203);
L197a203:;
edx=M32(esp,16);
ecx=edi;
esp-=4;M32(esp,0)=0x3u;
CP(0x197a210)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a210);
L197a210:;
edx=0x4u;
ecx=esi;
CP(0x197a21c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197a21c);
L197a21c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x197a223)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197a223);
}
u32 f_197a260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197a260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=M8(ebx,0);
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a27f;}
L197a27b:;
esi=edx;
goto L197a2c8;
L197a27f:;
edi=0;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197a2a6;}
L197a286:;
ecx=M8(edi+ebx,1);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a2d8;}
L197a294:;
ecx=ecx&0x3fu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx+edx;
esi=esi|ecx;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197a286;}
L197a2a3:;
eax=M32(ebp-0x4u,0);
L197a2a6:;
edx=edx&0x7fu;
ecx=(edi+edi*4);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197a2d8;}
L197a2b5:;
{u32 a=esi,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197a2d8;}
L197a2bd:;
{u32 a=esi,b=M32(edi*4+0x38f5ea0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197a2d8;}
L197a2c6:;
ebx=ebx+edi;
L197a2c8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a2ce;}
L197a2cc:;
M32(eax,0)=esi;
L197a2ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L197a2d8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_197a2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197a2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0x29b20e0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,28);
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a370;}
L197a319:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197a338;}
L197a321:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197a338:;
ecx=edi;
CP(0x197a33f)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a4e6;}
L197a347:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a360;}
L197a357:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197a360)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197a360:;
ecx=M32(edi,28);
edx=0x29b20e0u;
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L197a370:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
M32(ebp,8)=ebx;
eax=(edx+20);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a4e6;}
L197a38b:;
ecx=ecx+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a3d2;}
L197a392:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a3d2;}
L197a39a:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a3d2;}
L197a3a0:;
eax=(ebp-0xcu);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x197a3b0)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a4f4;}
L197a3bf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197a3d7;}
L197a3c3:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197a3cd;}
L197a3c9:;
esi=0;
goto L197a3d7;
L197a3cd:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+ebx;
goto L197a3d7;
L197a3d2:;
esi=0x1u;
L197a3d7:;
eax=M32(edi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a417;}
L197a3e2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a417;}
L197a3e9:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a417;}
L197a3ef:;
eax=(ebp-0x10u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x197a3ff)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a502;}
L197a40e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197a41a;}
L197a412:;
ecx=M32(ebp,8);
goto L197a42c;
L197a417:;
ebx=ebx|0xffffffffu;
L197a41a:;
ecx=M32(ebp,8);
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197a429;}
L197a425:;
ebx=0;
goto L197a42c;
L197a429:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+ecx;
L197a42c:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197a4ca;}
L197a435:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197a4ca;}
L197a43e:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197a510;}
L197a447:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197a46c;}
L197a44b:;
eax=M32(ebp-0x8u,0);

L197a450:;
ecx=(eax+esi);
edx=0;
CP(0x197a45a)g_esp=esp;eax=f_197a260(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a493;}
L197a45e:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=eax;
eax=M32(ebp-0x8u,0);
esi=esi-eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a450;}
L197a46c:;
x0=v_d(M32(ebp-0x4u,0));
eax=M32(edi,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197a493:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
eax=(esi+1);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
x0=v_d(eax);
eax=0x2u;
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197a4ca:;
M32(ebp,8)=0x3a07752u;
edx=0x2u;
eax=M32(ebp,8);
ecx=edi;
eax=eax-0x111982u;
esp-=4;M32(esp,0)=eax;
CP(0x197a4e6)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a4e6);
L197a4e6:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x197a4f4)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a4f4);
L197a4f4:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x197a502)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a502);
L197a502:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x197a510)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a510);
L197a510:;
M32(ebp,8)=0x3a0b878u;
edx=0x3u;
eax=M32(ebp,8);
ecx=edi;
eax=eax-0x115ad8u;
esp-=4;M32(esp,0)=eax;
CP(0x197a52c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a52c);
}
u32 f_197a530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197a530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
ebx=M32(esi,12);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a5a9;}
L197a552:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197a571;}
L197a55a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197a571:;
ecx=esi;
CP(0x197a578)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a70b;}
L197a580:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a599;}
L197a590:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x197a599)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197a599:;
ecx=M32(esi,28);
edx=0x29b20e0u;
ebx=M32(esi,12);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L197a5a9:;
edx=M32(edx,0);
edi=M32(edx,16);
eax=(edx+16);
edi=edi+eax;
eax=(edx+20);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a70b;}
L197a5c1:;
ecx=ecx+0x10u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a608;}
L197a5c8:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a608;}
L197a5d0:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a608;}
L197a5d6:;
eax=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x197a5e6)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a719;}
L197a5f5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197a60d;}
L197a5f9:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197a603;}
L197a5ff:;
ebx=0;
goto L197a60d;
L197a603:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+edi;
goto L197a60d;
L197a608:;
ebx=0x1u;
L197a60d:;
eax=M32(esi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a649;}
L197a618:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a649;}
L197a61f:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a649;}
L197a625:;
eax=(ebp-0x8u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x197a635)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa==fb)){goto L197a727;}
L197a647:;
goto L197a64e;
L197a649:;
ecx=ebx;
M32(ebp,8)=ebx;
L197a64e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197a664;}
L197a652:;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197a65e;}
L197a65a:;
ecx=0;
goto L197a661;
L197a65e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edi;
L197a661:;
M32(ebp,8)=ecx;
L197a664:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197a6ef;}
L197a66d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197a761;}
L197a675:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197a682;}
L197a679:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197a682:;
ecx=ecx-ebx;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197a735;}
L197a690:;
edx=(ecx+1);
ecx=esi;
esp-=4;M32(esp,0)=0x38f5e50u;
CP(0x197a69f)g_esp=esp;eax=f_196d190(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=0;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx+ebx;
ebx=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a6e6;}
L197a6b4:;
edx=(ebp+8);
CP(0x197a6bc)g_esp=esp;eax=f_197a260(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a74b;}
L197a6c6:;
x0=v_d(M32(ebp,8));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a6b4;}
L197a6e6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197a6ef:;
M32(ebp,8)=0x3a81f56u;
edx=0x2u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x18c196u;
esp-=4;M32(esp,0)=eax;
CP(0x197a70b)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a70b);
L197a70b:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x197a719)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a719);
L197a719:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x197a727)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a727);
L197a727:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=esi;
CP(0x197a735)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a735);
L197a735:;
M32(ebp,8)=0x3a96694u;
eax=M32(ebp,8);
eax=eax-0x1a0844u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197a74b)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197a74b);
L197a74b:;
M32(ebp,8)=0x3943e94u;
eax=M32(ebp,8);
eax=eax-0x1c95a0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197a761)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197a761);
L197a761:;
M32(ebp,8)=0x3a860acu;
edx=0x3u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x1902ecu;
esp-=4;M32(esp,0)=eax;
CP(0x197a77d)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a77d);
}
u32 f_197a780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L197a780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=edx;
edi=ecx;
SG(ebx);CP(0x197a797)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197a825;}
L197a7a4:;
{u32 a=eax,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197a80c;}
L197a7ab:;
esi=(ebx+7);
edi=0x1u;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a7cf;}
L197a7ba:;
ecx=M32(ebp,12);
ebx=ebx-edi;
ebx=ebx+0x8u;
M8(esi,0)=(u8)eax;
eax=edi;
M32(ecx,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L197a7cf:;
edx=0x3fu;
L197a7d4:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
esi=(esi-0x1u);
{u32 a=edi;u32 r=a+1;edi=r;}
M8(esi,1)=(u8)ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197a7d4;}
L197a7ec:;
ecx=ebx;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
ecx=ecx-edi;
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)edx);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
ebx=ebx-edi;
eax=edi;
ebx=ebx+0x8u;
edi=M32(esp,0);esp+=4;
M8(ecx,8)=(u8)edx;
ecx=M32(ebp,12);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L197a80c:;
M32(ebp-0x4u,0)=0x3b4e2cau;
edx=esi;
eax=M32(ebp-0x4u,0);
ecx=edi;
eax=eax-0x258462u;
esp-=4;M32(esp,0)=eax;
CP(0x197a825)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197a825);
L197a825:;
esp-=4;M32(esp,0)=0x3u;
edx=esi;
ecx=edi;
CP(0x197a830)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197a830);
}
u32 f_197a840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L197a840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x244u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197acbd;}
L197a868:;
eax=(esp+20);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x197a87e)g_esp=esp;eax=f_197a780(ecx,edx);esp+=4;
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
M32(esp,44)=eax;
esp=esp+0x8u;
M32(esp,16)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a8a5;}
L197a899:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x197a8a2)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L197a8a5:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197a8be;}
L197a8ac:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L197a8be:;
eax=M32(ebx,12);
esi=0;
ecx=M32(esp,36);
ebx=0;
M32(esp,40)=eax;
edx=ecx;
eax=M32(esp,20);
edi=ecx;
M32(esp,28)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a93a;}
L197a8de:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esp,28);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,12)=edx;
edx=edi;
L197a8f5:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(esp,52)=v_lo64(x0);
esi=esi+M32(esp,52);
ebx=ebx+M32(esp,56);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(esp,28);
eax=eax+0xcu;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,28)=eax;
if((fa!=fb)){goto L197a8f5;}
L197a93a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a95a;}
L197a93e:;
esi=(eax-0x1u);
L197a941:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197a941;}
L197a95a:;
edx=M32(esp,16);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197a9e2;}
L197a971:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
ecx=M32(esp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a9d7;}
L197a981:;
edx=M32(esp,20);
eax=(ebx+20);
esi=ecx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197a9a1;}
L197a98f:;

L197a990:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a9aa;}
L197a996:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197a990;}
L197a9a1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aa2a;}
L197a9aa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a9d7;}
L197a9b0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aa2a;}
L197a9b5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a9d7;}
L197a9bd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aa2a;}
L197a9c2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197a9d7;}
L197a9ca:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aa2a;}
L197a9cf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aa2a;}
L197a9d7:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197a971;}
L197a9de:;
edx=M32(esp,16);
L197a9e2:;
eax=M32(esp,36);
esi=M32(ebp,8);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ad5c;}
L197a9f4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
ebx=M32(edx,0);
M8(esp,27)=(u8)ecx;
ebx=ebx^edx;
ecx=(eax+21);
M32(esp,16)=ebx;
eax=(ecx-0x1u);
M32(esp,12)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197aa57;}
L197aa14:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197aa57;}
L197aa1f:;
ecx=esi;
CP(0x197aa26)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197aa7c;
L197aa2a:;
ecx=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197ac9d;}
L197aa4c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L197ac9d;
L197aa57:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebx+312);
CP(0x197aa6b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
ebx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197aa7c:;
ecx=M32(esp,12);
M32(esp,32)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197aa90;}
L197aa88:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ad50;}
L197aa90:;
edx=M32(esp,16);
eax=M8(esp,27);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
edx=M32(esp,36);
eax=eax^ecx;
ecx=(ebx+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x197aae9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
M8(ebx+eax,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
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
M32(esp,16)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197ac9d;}
L197ab29:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197ac9d;}
L197ab34:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ad5c;}
L197ab41:;
ecx=M32(esi,20);
edi=(eax*4);
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,12)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ab78;}
L197ab5e:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197ab78;}
L197ab69:;
ecx=esi;
CP(0x197ab70)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=edx;
goto L197ab8e;
L197ab78:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197ab85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,28)=eax;
edx=eax;
L197ab8e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ab9a;}
L197ab92:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ad50;}
L197ab9a:;
eax=M32(esp,12);
ecx=M32(esp,16);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx+ecx);
M32(esp,12)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197abd1;}
L197abbd:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,12);
L197abd1:;
eax=M32(edi,0);
ecx=0;
M32(esp,20)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197ac2c;}
L197abdd:;
ebx=M32(esp,28);
L197abe1:;
eax=M32(edi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ac1a;}
L197abeb:;
eax=M32(esp,16);
edi=(eax*2-0x1u);
L197abf6:;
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
if(!((i32)fr==0)){goto L197abf6;}
L197ac12:;
ecx=M32(esp,20);
edi=M32(esp,12);
L197ac1a:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197abe1;}
L197ac25:;
ebx=M32(esp,32);
esi=M32(ebp,8);
L197ac2c:;
ecx=M32(esi,20);
edx=(eax*4);
eax=(esi+20);
M32(esp,12)=edx;
ecx=ecx^eax;
eax=(edx-0x1u);
M32(esp,32)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ac6a;}
L197ac4d:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197ac6a;}
L197ac58:;
edx=M32(edi,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x197ac65)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197ac7c;
L197ac6a:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197ac79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L197ac7c:;
eax=M32(esp,32);
ecx=M32(esp,12);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,16);
eax=(ecx+ecx);
M32(edi,0)=eax;
eax=M32(esp,28);
M32(edi,8)=eax;
L197ac9d:;
eax=M32(esp,40);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp,8);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197acbd:;
ecx=(esp+80);
M32(esp,72)=ebx;
M32(esp,64)=ecx;
edi=0x1u;
ecx=(esp+592);
M32(esp,76)=0x0u;
M32(esp,68)=ecx;
if(((i32)fa<(i32)fb)){goto L197ad3b;}
L197ace3:;
eax=(esp+20);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x197acf6)g_esp=esp;eax=f_197a780(ecx,edx);esp+=4;
edx=M32(esp,76);
esi=eax;
ecx=M32(esp,72);
eax=edx;
eax=eax-ecx;
esp=esp+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ad22;}
L197ad0b:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(esi+ecx);
ecx=(esp+68);
CP(0x197ad1b)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
esp=esp+0x4u;
L197ad22:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x197ad2d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esp+76),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197ace3;}
L197ad3b:;
ecx=(esp+64);
CP(0x197ad44)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197ad50:;
edx=0x4u;
ecx=esi;
CP(0x197ad5c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197ad5c);
L197ad5c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x197ad63)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197ad63);
}
u32 f_197ad70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197ad70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ade1;}
L197ad90:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197adab;}
L197ad96:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L197adab:;
ecx=ebx;
CP(0x197adb2)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197af46;}
L197adba:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197add3;}
L197adca:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x197add3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197add3:;
eax=M32(ebx,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L197ade1:;
edx=M32(edx,0);
ecx=M32(edx,16);
eax=(edx+16);
ecx=ecx+eax;
M32(ebp,8)=ecx;
esi=(edx+20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197af46;}
L197adf9:;
eax=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x197ae09)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197af54;}
L197ae18:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197ae23;}
L197ae1c:;
ecx=0x1u;
goto L197ae27;
L197ae23:;
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L197ae27:;
eax=M32(ebx,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ae5e;}
L197ae32:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ae5e;}
L197ae39:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197ae5e;}
L197ae3f:;
eax=(ebp-0x8u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x197ae4f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197af62;}
L197ae5e:;
edx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197ae74;}
L197ae65:;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197af2a;}
L197ae71:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
L197ae74:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197af2a;}
L197ae7d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197af2a;}
L197ae86:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197aea3;}
L197ae8a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197ae9e;}
L197ae8e:;

L197ae90:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197ae9e;}
L197ae99:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L197ae90;}
L197ae9e:;
edx=M32(ebx,12);
goto L197aeed;
L197aea3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197af70;}
L197aeb0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197aecd;}
L197aeb4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197aee6;}
L197aeb8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197aec6;}
L197aebd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aeb8;}
L197aec6:;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L197aeb4;}
L197aecb:;
goto L197aee6;
L197aecd:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197aee6;}
L197aed2:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197aee6;}
L197aed6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197aed6;}
L197aee1:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L197aed2;}
L197aee6:;
edx=M32(ebx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197af13;}
L197aeed:;
eax=(ecx+1);
M32(edx,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(edx,0)=v_lo64(x0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197af13:;
edi=M32(esp,0);esp+=4;
M32(edx,12)=0x0u;
eax=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197af2a:;
M32(ebp,8)=0x3c163e8u;
edx=0x3u;
eax=M32(ebp,8);
ecx=ebx;
eax=eax-0x3205d8u;
esp-=4;M32(esp,0)=eax;
CP(0x197af46)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197af46);
L197af46:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=ebx;
CP(0x197af54)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197af54);
L197af54:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x197af62)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197af62);
L197af62:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=ebx;
CP(0x197af70)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197af70);
L197af70:;
M32(ebp,8)=0x3c3f15cu;
eax=M32(ebp,8);
eax=eax-0x349334u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x197af86)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197af86);
}
u32 f_197af90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197af90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
edx=esi;
ecx=M32(edi,28);
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b007;}
L197afb5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197afd4;}
L197afbd:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197afd4:;
ecx=edi;
CP(0x197afdb)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b0d9;}
L197afe3:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197affc;}
L197aff3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197affc)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197affc:;
ecx=M32(edi,28);
edx=esi;
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L197b007:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
M32(esp,12)=ebx;
ebx=(edx+20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b0d9;}
L197b020:;
eax=(ecx+16);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b040;}
L197b02f:;
edx=(esp+16);
ecx=esi;
SG(ebx);CP(0x197b03a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b04b;}
L197b040:;
esi=S_tt(MD(esi,0));
eax=(esi-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197b053;}
L197b04b:;
ecx=M32(esp,12);
esi=0;
goto L197b06f;
L197b053:;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197b0d0;}
L197b05b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ebx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b06f;}
L197b064:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b064;}
L197b06f:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197b0d0;}
L197b073:;
ecx=(ebx+esi);
edx=(esp+12);
CP(0x197b07f)g_esp=esp;eax=f_197a260(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b0e7;}
L197b083:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b0e7;}
L197b08b:;
ecx=M32(edi,12);
eax=(esi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
x0=v_d(M32(esp,12));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x2u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197b0d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197b0d9:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x197b0e7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197b0e7);
L197b0e7:;
M32(esp,12)=0x3b981a0u;
eax=M32(esp,12);
eax=eax-0x41d8acu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x197b0ff)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197b0ff);
}
u32 f_197b100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197b100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0x29b20e0u;
edx=ebx;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b16f;}
L197b121:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197b13c;}
L197b127:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
{u32 t=(edi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197b13c:;
ecx=edi;
CP(0x197b143)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b2c6;}
L197b14b:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197b164;}
L197b15b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197b164)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197b164:;
eax=M32(edi,28);
edx=ebx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L197b16f:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197b2c6;}
L197b17a:;
ecx=M32(edi,20);
ebx=(edi+20);
ecx=ecx^ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197b193;}
L197b18a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197b193)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197b193:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197b1ac;}
L197b19a:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197b1ac:;
eax=M32(edi,24);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b1b9;}
L197b1b4:;
eax=M32(edi,64);
goto L197b1c1;
L197b1b9:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
L197b1c1:;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,0);
M32(ebp-0x8u,0)=eax;
esi=esi^ebx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp,11)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197b1e8;}
L197b1dc:;
CP(0x197b1e1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x4u,0)=ecx;
goto L197b20e;
L197b1e8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x197b1f9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=(eax+40);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,20);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x4u,0);
L197b20e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b2d4;}
L197b216:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(ecx+20);
eax=M8(ebp,11);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(ecx+24);
eax=M32(ebx,0);
eax=eax^ebx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,2)=0x7u;
M8(ecx,1)=(u8)eax;
eax=M8(edi,4);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(ecx,12)=eax;
eax=0x197af90u;
M32(ecx,3)=0x140001u;
ecx=ecx+0x10u;
eax=eax-ecx;
M32(esi,0)=esi;
M32(edx,0)=edx;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(edi,12);
ecx=M32(ebp-0x4u,0);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197b28d;}
L197b27b:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197b28d:;
ecx=M32(edi,12);
edx=0x29b20e0u;
{u32 a=M32(edi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(edi,28);}
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
x0=(V){0,0,0,0};
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197b2c6:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x197b2d4)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197b2d4);
L197b2d4:;
edx=0x4u;
ecx=edi;
CP(0x197b2e0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197b2e0);
}
u32 f_197b2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L197b2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x19cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=0x38f5e88u;
esp-=4;M32(esp,0)=0x29b1ad0u;
M32(ebp-0x8u,0)=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x197b310)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,20);
ebx=(edi+20);
edx=edx^ebx;
M32(ebp-0x5cu,0)=ebx;
esp=esp+0x4u;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197b32f;}
L197b326:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197b32f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197b32f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197b348;}
L197b336:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197b348:;
eax=M32(edi,12);
esi=0xeu;
M32(ebp-0x34u,0)=eax;
edx=esi;

L197b360:;
ecx=M8(edx+0x38f5e8fu,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197b360;}
L197b37c:;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x28u,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b3d3;}
L197b392:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b3c9;}
L197b39f:;
edx=(ebx+20);
ecx=0x38f5e90u;
esi=(eax-0x4u);

L197b3b0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b3c9;}
L197b3b6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197b3b0;}
L197b3c1:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b3f9;}
L197b3c9:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197b392;}
L197b3d0:;
esi=M32(ebp-0x28u,0);
L197b3d3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
edx=(u32)(i32)(i8)M8(0x3d14f53u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197b426;}
L197b3f0:;
CP(0x197b3f5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197b446;
L197b3f9:;
eax=M32(edi,20);
esi=(edi+20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197b5f6;}
L197b41b:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L197b5f6;
L197b426:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x23u;
esp-=4;M32(esp,0)=0x4bu;
edx=(eax+312);
CP(0x197b437)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197b446:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ce95;}
L197b451:;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x23u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x23u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
M8(ebx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^esi;
M32(ebx,12)=eax;
eax=0xeu;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
x0=v_q(M64(0x38f5e90u,0));
M64(ebx,20)=v_lo64(x0);
eax=M32(0x38f5e98u,0);
M32(ebx,28)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f5e9cu,0));
M16(ebx,32)=(u16)eax;
M8(ebx,34)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197b5f3;}
L197b4e5:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197b5f3;}
L197b4f0:;
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cea1;}
L197b500:;
ecx=M32(edi,20);
esi=(eax*4);
eax=(edi+20);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197b535;}
L197b51c:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197b535;}
L197b527:;
ecx=edi;
CP(0x197b52e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0xcu,0)=edi;
goto L197b54a;
L197b535:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197b542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
edi=eax;
L197b54a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197b556;}
L197b54e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ce92;}
L197b556:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x5cu,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x38u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197b584;}
L197b573:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0xcu,0);
L197b584:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197b5d4;}
L197b58f:;

L197b590:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b5c4;}
L197b59a:;
eax=(edx-0x1u);
M32(ebp-0x28u,0)=eax;
ebx=eax;
L197b5a2:;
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
if(!((i32)fr==0)){goto L197b5a2;}
L197b5be:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
L197b5c4:;
esi=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197b590;}
L197b5d1:;
ebx=M32(ebp-0x14u,0);
L197b5d4:;
edx=M32(esi,8);
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x197b5e5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
M32(esi,8)=edi;
edi=M32(ebp-0x8u,0);
M32(esi,0)=eax;
L197b5f3:;
esi=(edi+20);
L197b5f6:;
eax=M32(ebp-0x34u,0);
M32(eax,0)=ebx;
ebx=0xbu;
M32(eax,12)=0x5u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,12);
edx=edx+0xffffffe0u;
M32(ebp-0x18u,0)=edx;
edx=ebx;

L197b620:;
ecx=M8(edx+0x38f5e7bu,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197b620;}
L197b63c:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
esi=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b69e;}
L197b652:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b691;}
L197b65f:;
edx=(esi+20);
ecx=0x38f5e7cu;
edi=(eax-0x4u);

L197b670:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b691;}
L197b676:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197b670;}
L197b681:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b691;}
L197b689:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197b6c4;}
L197b691:;
esi=M32(esi,8);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197b652;}
L197b69b:;
edi=M32(ebp-0x8u,0);
L197b69e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197b6ef;}
L197b6bb:;
CP(0x197b6c0)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L197b70f;
L197b6c4:;
ebx=M32(ebp-0x5cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197b6e7;}
L197b6e1:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
L197b6e7:;
edi=M32(ebp-0x8u,0);
goto L197b8d6;
L197b6ef:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x197b700)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197b70f:;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ce95;}
L197b71a:;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^ebx;
M32(esi,12)=eax;
eax=0xbu;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
x0=v_q(M64(0x38f5e7cu,0));
M64(esi,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38f5e84u,0));
M16(esi,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f5e86u,0));
M8(esi,30)=(u8)eax;
M8(esi,31)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197b8d3;}
L197b7b1:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197b8d3;}
L197b7bc:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cea1;}
L197b7c9:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0xcu,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197b7fe;}
L197b7e8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197b7fe;}
L197b7f3:;
edx=eax;
ecx=edi;
CP(0x197b7fc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197b80e;
L197b7fe:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197b80b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197b80e:;
ebx=eax;
eax=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197b81f;}
L197b817:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ce95;}
L197b81f:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(esi+esi);
esi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197b850;}
L197b842:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=ebx;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L197b850:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197b8b2;}
L197b85b:;

L197b860:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197b8a2;}
L197b86a:;
ecx=M32(ebp-0x14u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x28u,0)=eax;
edi=eax;

L197b880:;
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
if(!((i32)fr==0)){goto L197b880;}
L197b89c:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x24u,0);
L197b8a2:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197b860;}
L197b8ac:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L197b8b2:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x197b8c2)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x8u;
eax=M32(ebp-0x24u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=ebx;
L197b8d3:;
ebx=(edi+20);
L197b8d6:;
eax=M32(edi,12);
edx=0x5u;
edi=M32(ebp-0x18u,0);
eax=eax-0x10u;
M32(ebp-0x58u,0)=esi;
x2=v_q(M64(ebp-0x58u,0));
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0xcu,0)=0x0u;

L197b900:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bcaa;}
L197b90c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x2cu,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197bbf3;}
L197b91c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197b97a;}
L197b921:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L197ba51;}
L197b92a:;
edx=M32(ebp-0x10u,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L197b950:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197b968;}
L197b95c:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197bbf8;}
L197b968:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bbf3;}
L197b973:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L197b950;
L197b97a:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197ba51;}
L197b994:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197b9ac;}
L197b99c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L197bbf8;
L197b9ac:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197bbf3;}
L197b9bf:;
M64(ebp-0x78u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x2cu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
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
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L197ba20:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197ba3f;}
L197ba2c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197bbf8;}
L197ba3f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bbf3;}
L197ba4a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L197ba20;
L197ba51:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197bb55;}
L197ba5d:;
switch(eax){case 0:goto L197bb3c;case 1:goto L197bac4;case 2:goto L197ba64;case 3:goto L197bb55;case 4:goto L197bb32;case 5:goto L197bbf8;case 6:goto L197bbd7;case 7:goto L197bbbc;case 8:goto L197bbac;case 9:goto L197bbd7;case 10:goto L197c505;case 11:goto L197c482;case 12:goto L197c425;case 13:goto L197c51e;case 14:goto L197c4f1;case 15:goto L197cc7e;case 16:goto L197cbfb;case 17:goto L197cb96;case 18:goto L197cc8e;case 19:goto L197cc66;default:BADJMP(0x197ba5d,eax);}
L197ba64:;
M64(ebp-0x80u,0)=v_lo64(x2);
ebx=0x1u;
ecx=M32(ebp-0x7cu,0);
edi=edi+0x18u;
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x80u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x2cu,0);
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
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L197bb8d;
L197bac4:;
edi=M32(ebp-0x54u,0);
eax=0;
{u32 a=M32(ebp-0x10u,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x50u,0);
if((fa==fb)){esi=eax;}
edx=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x2cu,0);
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L197bb8d;
L197bb32:;
edx=M32(ebp-0x10u,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L197bb74;
L197bb3c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&esi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L197bb93;
L197bb55:;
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
L197bb74:;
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
L197bb8d:;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4cu,0);
L197bb93:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bbe2;}
L197bba0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197bbd7;}
L197bba5:;
switch(eax){case 0:goto L197bbf8;case 1:goto L197bbd7;case 2:goto L197bbbc;case 3:goto L197bbac;case 4:goto L197bbd7;case 5:goto L197c505;case 6:goto L197c482;case 7:goto L197c425;case 8:goto L197c51e;case 9:goto L197c4f1;case 10:goto L197cc7e;case 11:goto L197cbfb;case 12:goto L197cb96;case 13:goto L197cc8e;case 14:goto L197cc66;default:BADJMP(0x197bba5,eax);}
L197bbac:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197bbf8;}
L197bbba:;
goto L197bbe2;
L197bbbc:;
edx=(ebp-0x58u);
CP(0x197bbc4)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x58u,0);
x2=v_q(M64(ebp-0x58u,0));
edx=M32(ebp-0x4cu,0);
eax=(u8)eax;
M32(ebp-0x10u,0)=esi;
goto L197bbde;
L197bbd7:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L197bbde:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197bbf8;}
L197bbe2:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bbf3;}
L197bbec:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L197bb93;
L197bbf3:;
ebx=0x29b20e0u;
L197bbf8:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L197bc9b;}
L197bc05:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x14u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197bc9b;}
L197bc16:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197bc9b;}
L197bc21:;
ecx=M32(ebp-0x5cu,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L197bc62:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bc73;}
L197bc6e:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197bc86;}
L197bc73:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bc81;}
L197bc7a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L197bc62;
L197bc81:;
edi=0x29b20e0u;
L197bc86:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197bd70;}
L197bc90:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197bd35;}
L197bc98:;
esi=M32(ebp-0x2cu,0);
L197bc9b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cea8;}
L197bca5:;
goto L197bd85;
L197bcaa:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197bcca;}
L197bcb1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197bcc3;}
L197bcb6:;
eax=M32(ebx,0);
eax=eax^ebx;
ecx=M32(eax+ecx*4,1496);
goto L197bcd3;
L197bcc3:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L197bccf;
L197bcca:;
eax=M32(edi,0);
eax=eax+0x10u;
L197bccf:;
ecx=M32(eax,0);
ecx=ecx+eax;
L197bcd3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bd26;}
L197bcd7:;
eax=M32(ebx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^ebx;
ebx=M32(eax,1388);
eax=eax+0x56cu;
ebx=ebx^eax;
edi=0x1u;
eax=M32(ebx,12);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L197bd07:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bd18;}
L197bd13:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197bd2b;}
L197bd18:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bd26;}
L197bd1f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L197bd07;
L197bd26:;
edi=0x29b20e0u;
L197bd2b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197cfb1;}
L197bd35:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ce67;}
L197bd3f:;
eax=M32(ebp-0xcu,0);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(ebp-0xb8u);
M32(ebp-0x18u,0)=edi;
M32(ebp-0xcu,0)=eax;
MV(ebp-0xb8u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197cf99;}
L197bd62:;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x4cu,0);
ebx=M32(ebp-0x5cu,0);
goto L197b900;
L197bd70:;
esi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L197bc9b;
L197bd85:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197ce1b;}
L197bd95:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ceb0;}
L197bda0:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bdba;}
L197bda5:;
x1=v_q(M64(ebp-0x58u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197cec8;}
L197bdb8:;
goto L197bde0;
L197bdba:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197bdd2;}
L197bdbf:;
ecx=(ebp-0x58u);
CP(0x197bdc7)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197cee0;}
L197bdcf:;
ecx=M32(ebp-0x4cu,0);
L197bdd2:;
x1=v_q(M64(ebp-0x58u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197c408;}
L197bde0:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197c408;}
L197bdfa:;
x0=(V){0,0,0,0};
M32(ebp-0xc0u,0)=0x0u;
edx=(ebp-0x128u);
M64(ebp-0xc8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
MV(ebp-0x108u,0)=x0;
MV(ebp-0xf8u,0)=x0;
MV(ebp-0xe8u,0)=x0;
MV(ebp-0xd8u,0)=x0;
CP(0x197be46)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x128u);
eax=(ebp-0x2cu);
M32(ebp-0x2cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x197be5c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197be7a;}
L197be67:;
x1=v_q(M64(ebp-0x58u,0));
ecx=(ebp-0x128u);
g_x1=x1;CP(0x197be77)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L197be7a:;
edx=(ebp-0x2cu);
ecx=(ebp-0x128u);
CP(0x197be88)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
edi=edi-eax;
eax=(ebp-0x58u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x197be99)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=M32(ebp-0x2cu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L197bec6;}
L197bea8:;
edx=(ecx+eax);
edi=edi-ecx;
eax=(ebp-0x58u);
M32(ebp-0x2cu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x197bebb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x2cu,0)=ebx;
L197bec6:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cf38;}
L197bed2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cf38;}
L197bede:;
ecx=M8(esi,6);
edx=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x3cu,0)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197c084;}
L197befe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf30;}
L197bf0f:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x10u,0)=eax;
ecx=ebx;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x20u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197bf47;}
L197bf3b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L197bf4e;
L197bf47:;
M32(ebp-0x18u,0)=0xffffffffu;
L197bf4e:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197bf65;}
L197bf59:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L197bf68;
L197bf65:;
eax=eax|0xffffffffu;
L197bf68:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L197bfb3;}
L197bf71:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197bfa2;}
L197bf79:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197bf84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c02e;}
L197bf95:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c02e;}
L197bf9d:;
goto L197cf10;
L197bfa2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197bfab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L197bfc0;
L197bfb3:;
ebx=M32(ebp-0x8u,0);
ecx=ebx;
edx=M32(ebp-0x18u,0);
CP(0x197bfc0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197bfc0:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197bfd2;}
L197bfca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf10;}
L197bfd2:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bffc;}
L197bfd9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197bffc;}
L197bfdd:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0x197bff6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L197bffc:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c014;}
L197c003:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x197c00f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197c028;
L197c014:;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197c025)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197c028:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x1cu,0);
L197c02e:;
edx=M32(ebp-0x30u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
edx=M32(esi,8);
ecx=(eax+esi);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197c07e;}
L197c05b:;
eax=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=ebx;
ecx=ecx-edx;

L197c070:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197c070;}
L197c07e:;
M32(esi,8)=ebx;
ecx=(esi+24);
L197c084:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c098;}
L197c088:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L197c181;
L197c098:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197c0b2;}
L197c0a4:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c0a4;}
L197c0b2:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cef8;}
L197c0c8:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf30;}
L197c0e2:;
eax=M32(ebp-0x5cu,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c115;}
L197c0fe:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c115;}
L197c109:;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x197c113)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197c125;
L197c115:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c122)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197c125:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c137;}
L197c12f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf10;}
L197c137:;
edx=M32(ebp-0x38u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197c17e;}
L197c156:;
edx=0;
ebx=edi;

L197c160:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197c160;}
L197c17b:;
ebx=M32(ebp-0x1cu,0);
L197c17e:;
ecx=M32(ebp-0x18u,0);
L197c181:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
{u32 a=ebx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197c2d1;}
L197c199:;
eax=ebx;
M32(esi,8)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
edi=ebx;
M32(ebp-0x20u,0)=eax;
ecx=eax;
M32(ebp-0x30u,0)=eax;

L197c1b0:;
eax=M32(edx,0);
ebx=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197c202;}
L197c1c1:;
eax=(edi+1);
M32(ebp-0x9cu,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa8u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa8u,0)=v_lo64(x0);
SG(edi);CP(0x197c1ee)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp-0x30u,0);
MV(eax,0)=x0;
L197c202:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x30u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197c1b0;}
L197c20e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x1cu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf29;}
L197c222:;
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c256;}
L197c24a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L197c25d;
L197c256:;
M32(ebp-0x18u,0)=0xffffffffu;
L197c25d:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c274;}
L197c268:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L197c277;
L197c274:;
eax=eax|0xffffffffu;
L197c277:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L197c38c;}
L197c284:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197c379;}
L197c290:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c29c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c2ae;}
L197c2a5:;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cf1d;}
L197c2ae:;
edi=M32(ebp-0x24u,0);
L197c2b1:;
ebx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x1cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ebx=ebx-M32(ebp-0x1cu,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L197c2d1:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ebx=(edx-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c344;}
L197c2e5:;
edi=M32(ebp-0x34u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L197c2f2:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197c339;}
L197c2f8:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x98u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x90u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x94u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x8cu,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x197c32f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L197c339:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L197c2f2;}
L197c341:;
edx=M32(ebp-0x3cu,0);
L197c344:;
ecx=M32(ebp-0x34u,0);
L197c347:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197c364;}
L197c34f:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x197c361)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L197c364:;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x197c372)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197ce18;
L197c379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c382)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L197c39b;
L197c38c:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
CP(0x197c396)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L197c39b:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c3aa;}
L197c3a2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf1d;}
L197c3aa:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c3d1;}
L197c3b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c3d1;}
L197c3b5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x197c3c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L197c3d4;
L197c3d1:;
edi=M32(ebp-0x14u,0);
L197c3d4:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c3ee;}
L197c3db:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x197c3e3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
goto L197c2ae;
L197c3ee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x197c3fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x10u;
goto L197c2b1;
L197c408:;
eax=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x58u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197c558;}
L197c41e:;
switch(ecx){case 0:goto L197c505;case 1:goto L197c482;case 2:goto L197c425;case 3:goto L197c51e;case 4:goto L197c4f1;case 5:goto L197cc7e;case 6:goto L197cbfb;case 7:goto L197cb96;case 8:goto L197cc8e;case 9:goto L197cc66;default:BADJMP(0x197c41e,ecx);}
L197c425:;
M64(ebp-0x68u,0)=v_lo64(x1);
edi=(esi+24);
ecx=M32(ebp-0x64u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L197c590;
L197c482:;
ecx=0;
edi=M32(ebp-0x2cu,0);
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
edx=eax;
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x50u,0);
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
esi=M32(ebp-0x2cu,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L197c590;
L197c4f1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
goto L197c584;
L197c505:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L197c590;
L197c51e:;
eax=edx;
edi=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L197c590;
L197c558:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L197c584:;
ebx=ebx&eax;
edi=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
L197c590:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197c5a2;}
L197c596:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cdda;}
L197c5a2:;
ecx=esi;
CP(0x197c5a9)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cb70;}
L197c5b6:;
x0=(V){0,0,0,0};
M32(ebp-0x130u,0)=eax;
edx=(ebp-0x198u);
M64(ebp-0x138u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x198u,0)=x0;
MV(ebp-0x188u,0)=x0;
MV(ebp-0x178u,0)=x0;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
CP(0x197c5fe)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x198u);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x197c614)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197c632;}
L197c61f:;
x1=v_q(M64(ebp-0x58u,0));
ecx=(ebp-0x198u);
g_x1=x1;CP(0x197c62f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L197c632:;
edx=(ebp-0x10u);
ecx=(ebp-0x198u);
CP(0x197c640)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ebx=ebx-eax;
eax=(ebp-0x58u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=ebx;
CP(0x197c654)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x40u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L197c683;}
L197c663:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0xcu,0)=ebx;
eax=(ebp-0x58u);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x197c678)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L197c683:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cf81;}
L197c68f:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cf81;}
L197c69b:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x44u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197c833;}
L197c6b7:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf30;}
L197c6c8:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c6fe;}
L197c6f2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L197c705;
L197c6fe:;
M32(ebp-0x24u,0)=0xffffffffu;
L197c705:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c71c;}
L197c710:;
eax=M32(ebp-0x20u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L197c71f;
L197c71c:;
eax=eax|0xffffffffu;
L197c71f:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L197c76a;}
L197c728:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197c759;}
L197c730:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c73b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c7e5;}
L197c74c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c7e5;}
L197c754:;
goto L197cf68;
L197c759:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c762)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L197c777;
L197c76a:;
ebx=M32(ebp-0x8u,0);
ecx=ebx;
edx=M32(ebp-0x24u,0);
CP(0x197c777)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197c777:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c789;}
L197c781:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf68;}
L197c789:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c7b3;}
L197c790:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197c7b3;}
L197c794:;
eax=M32(ebp-0x40u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x18u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
CP(0x197c7ad)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L197c7b3:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c7cb;}
L197c7ba:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x197c7c6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197c7df;
L197c7cb:;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197c7dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197c7df:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0xcu,0);
L197c7e5:;
edx=M32(ebp-0x30u,0);
eax=ecx;
eax=eax-M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x20u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x40u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197c830;}
L197c815:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L197c822:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197c822;}
L197c830:;
M32(esi,8)=ecx;
L197c833:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c847;}
L197c837:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L197c925;
L197c847:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197c861;}
L197c853:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c853;}
L197c861:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197cf50;}
L197c877:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf30;}
L197c891:;
eax=M32(ebp-0x5cu,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c8c4;}
L197c8ad:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197c8c4;}
L197c8b8:;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x197c8c2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197c8d4;
L197c8c4:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197c8d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197c8d4:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197c8e6;}
L197c8de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf68;}
L197c8e6:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197c922;}
L197c902:;
edx=0;
ecx=ebx;
L197c906:;
eax=M32(edi,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+edi,28)=0x0u;
M32(eax+edi,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197c906;}
L197c922:;
ecx=M32(ebp-0xcu,0);
L197c925:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197ca75;}
L197c940:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0xcu,0)=eax;
L197c951:;
ecx=M32(edx,0);
eax=eax+ecx;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197c9a2;}
L197c962:;
eax=(edi+1);
M32(ebp-0x7cu,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x88u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x88u,0)=v_lo64(x0);
SG(edi);CP(0x197c98c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x3cu,0);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L197c9a2:;
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x18u,0);
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197c951;}
L197c9b3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x40u,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197cf29;}
L197c9c7:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197c9fa;}
L197c9ee:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L197ca01;
L197c9fa:;
M32(ebp-0xcu,0)=0xffffffffu;
L197ca01:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ca18;}
L197ca0c:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L197ca1b;
L197ca18:;
eax=eax|0xffffffffu;
L197ca1b:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L197caf4;}
L197ca28:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197cae1;}
L197ca34:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197ca40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ca52;}
L197ca49:;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cf75;}
L197ca52:;
edi=M32(ebp-0x24u,0);
L197ca55:;
ebx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x1cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ebx=ebx-M32(ebp-0x1cu,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L197ca75:;
ecx=M32(ebp-0x44u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
ebx=(edx-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197cad9;}
L197ca89:;
edi=M32(ebp-0x38u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L197ca96:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197cace;}
L197ca9c:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x70u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x68u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x197cac4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L197cace:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L197ca96;}
L197cad6:;
edx=M32(ebp-0x44u,0);
L197cad9:;
ecx=M32(ebp-0x38u,0);
goto L197c347;
L197cae1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197caea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
goto L197cb03;
L197caf4:;
edx=M32(ebp-0xcu,0);
ecx=ebx;
CP(0x197cafe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=eax;
L197cb03:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cb12;}
L197cb0a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197cf75;}
L197cb12:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197cb39;}
L197cb19:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197cb39;}
L197cb1d:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x18u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x197cb31)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L197cb3c;
L197cb39:;
edi=M32(ebp-0x14u,0);
L197cb3c:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197cb56;}
L197cb43:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x197cb4b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
goto L197ca52;
L197cb56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x197cb65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
goto L197ca55;
L197cb70:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x6cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ccc8;}
L197cb8f:;
switch(eax){case 0:goto L197cc7e;case 1:goto L197cbfb;case 2:goto L197cb96;case 3:goto L197cc8e;case 4:goto L197cc66;default:BADJMP(0x197cb8f,eax);}
L197cb96:;
x0=v_q(M64(ebp-0x70u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
ecx=M32(ebp-0x64u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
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
goto L197cd00;
L197cbfb:;
M32(ebp-0x64u,0)=0x0u;
eax=edi;
M32(ebp-0x64u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cc1a;}
L197cc13:;
M32(ebp-0x38u,0)=0x0u;
L197cc1a:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=edi;}
edi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0x44u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x127409fu;
eax=M32(ebp-0x44u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
eax=eax*0x4f9ffb7u;
edi=edi^eax;
eax=M32(ebp-0x38u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
eax=eax*0x466f45du;
goto L197cce7;
L197cc66:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
goto L197ccf4;
L197cc7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L197ccf6;
L197cc8e:;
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
goto L197cd00;
L197ccc8:;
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
L197cce7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L197ccf4:;
edi=edi&eax;
L197ccf6:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L197cd00:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197cd90;}
L197cd08:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197cd39;}
L197cd19:;

L197cd20:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197cd20;}
L197cd39:;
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
if(((i32)fr==0)){goto L197cd81;}
L197cd67:;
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
L197cd81:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x54u,0);
eax=M32(ebp-0x58u,0);
goto L197cde0;
L197cd90:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197cdb9;}
L197cd9a:;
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
L197cdb9:;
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
ecx=M32(ebp-0x54u,0);
eax=M32(ebp-0x58u,0);
goto L197cde0;
L197cdda:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x3cu,0);
L197cde0:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x50u,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x4cu,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x4cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197ce1b;}
L197cdfe:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197ce1b;}
L197ce04:;
eax=M32(ebp-0x58u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197ce1b;}
L197ce0d:;
ecx=M32(ebp-0x8u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x197ce18)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L197ce18:;
esp=esp+0x4u;
L197ce1b:;
edi=M32(ebp-0x8u,0);
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x28u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197ce82;}
L197ce3c:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197ce82;}
L197ce42:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197ce82;}
L197ce4a:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x197ce54)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L197ce67:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x58u);
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=edi;
edi=M32(ebp-0x8u,0);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x197ce7f)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L197ce82:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L197ce92:;
edi=M32(ebp-0x8u,0);
L197ce95:;
edx=0x4u;
ecx=edi;
CP(0x197cea1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197cea1);
L197cea1:;
ecx=edi;
SG(ebx);SG(edi);CP(0x197cea8)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197cea8);
L197cea8:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x197ceb0)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x197ceb0);
L197ceb0:;
M32(ebp-0x28u,0)=0x4404d0au;
eax=M32(ebp-0x28u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cec8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cec8);
L197cec8:;
M32(ebp-0x28u,0)=0x440cf76u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cee0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cee0);
L197cee0:;
M32(ebp-0x28u,0)=0x4415236u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cef8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cef8);
L197cef8:;
M32(ebp-0x28u,0)=0x3e73abcu;
eax=M32(ebp-0x28u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cf10)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cf10);
L197cf10:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x197cf1d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197cf1d);
L197cf1d:;
edx=0x4u;
ecx=ebx;
CP(0x197cf29)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197cf29);
L197cf29:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x197cf30)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197cf30);
L197cf30:;
ecx=M32(ebp-0x8u,0);
SG(ebx);SG(edi);CP(0x197cf38)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197cf38);
L197cf38:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cf50)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cf50);
L197cf50:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cf68)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cf68);
L197cf68:;
ecx=M32(ebp-0x8u,0);
edx=0x4u;
CP(0x197cf75)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197cf75);
L197cf75:;
edx=0x4u;
ecx=ebx;
CP(0x197cf81)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197cf81);
L197cf81:;
M32(ebp-0x44u,0)=0x3f0297eu;
eax=M32(ebp-0x44u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cf99)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cf99);
L197cf99:;
M32(ebp-0x44u,0)=0x3bbd82cu;
eax=M32(ebp-0x44u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x197cfb1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197cfb1);
L197cfb1:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x58u);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x197cfc0)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x197cfc0);
}
u32 f_197d010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L197d010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,20);
esi=(edi+20);
ecx=ecx^esi;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d040;}
L197d037:;
ecx=edi;
CP(0x197d03e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197d054;
L197d040:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d054:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d05e:;
edx=M32(ebp-0x1cu,0);
eax=(u8)ebx;
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edx+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(edi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(edi,36)=ecx;
M32(edi,24)=ecx;
M32(edi,44)=0x8u;
ebx=M32(esi,0);
ebx=ebx^esi;
M8(ebp-0x1u,0)=(u8)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x197d0a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d0b3:;
ecx=M8(ebp-0x1u,0);
{u32 t=(ebx+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebx+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(edi+40);
eax=ebx;
M32(edi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(ebx,0)=eax;
eax=(edx+12);

L197d0e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197d0e0;}
L197d0ee:;
M32(edi,12)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
eax=eax-0x5u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,24);
M32(eax,4)=edx;
eax=M32(edi,12);
M32(eax,12)=ecx;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,24);
ecx=M32(edi,12);
M32(eax,0)=ecx;
ecx=M32(edi,24);
eax=M32(ecx,0);
M32(edi,28)=eax;
eax=M32(edi,12);
eax=eax+0x140u;
M32(ecx,8)=eax;
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d14e;}
L197d145:;
CP(0x197d14a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197d16e;
L197d14e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x197d15f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197d16e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d176:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x6u;
M8(ebx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebx,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,3)=0xffu;
M32(ebx,16)=eax;
eax=(ebx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebx,8)=0x0u;
M32(ebx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ebx,12)=0x0u;
M16(ebx,6)=0x0u;
M8(ebx,5)=0x0u;
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f70u,0);
ecx=ecx^esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d1f7;}
L197d1ee:;
ecx=edi;
CP(0x197d1f5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197d208;
L197d1f7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d208:;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d213:;
ecx=M32(ebp-0x18u,0);
edx=(ebx+24);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
L197d232:;
eax=(ecx+edx);
ecx=ecx+0x20u;
eax=eax+M32(edx,0);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197d232;}
L197d24d:;
M16(ebx,5)=0x101u;
M32(ebx,12)=0x2u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
M32(edi,64)=ebx;
eax=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
eax=eax^esi;
M8(ebp-0x1u,0)=(u8)ecx;
ecx=edi;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d280;}
L197d277:;
CP(0x197d27c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197d2a0;
L197d280:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x197d291)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197d2a0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d2a8:;
ecx=M32(ebp-0xcu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x29b20c0u;
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x6u;
M8(ebx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebx,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,3)=0xffu;
M32(ebx,16)=eax;
eax=(ebx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebx,8)=0x0u;
M32(ebx,20)=eax;
eax=(ebx+24);
ecx=ecx-eax;
M32(ebx,12)=0x0u;
M16(ebx,6)=0x0u;
M8(ebx,5)=0x0u;
M32(eax,0)=ecx;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f70u,0);
ecx=ecx^esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d329;}
L197d320:;
ecx=edi;
CP(0x197d327)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197d33a;
L197d329:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d33a:;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d345:;
ecx=M32(ebp-0x18u,0);
edx=(ebx+24);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
L197d364:;
eax=(ecx+edx);
ecx=ecx+0x20u;
eax=eax+M32(edx,0);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197d364;}
L197d37f:;
eax=M32(ebp-0xcu,0);
M16(ebx,5)=0x101u;
M32(ebx,12)=0x2u;
M32(eax,1552)=ebx;
M32(eax,1564)=0x6u;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14fb0u,0);
ecx=ecx^esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d3ba;}
L197d3b1:;
ecx=edi;
CP(0x197d3b8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197d3ce;
L197d3ba:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d3cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d3ce:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d3d8:;
eax=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 t=(eax+40),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,0);
MV(ebx,0)=x0;
edx=edx^esi;
MV(ebx,16)=x0;
M32(ebp-0xcu,0)=edx;
MV(ebx,32)=x0;
MV(ebx,48)=x0;
MV(ebx,64)=x0;
MV(ebx,80)=x0;
MV(ebx,96)=x0;
MV(ebx,112)=x0;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197d460;}
L197d41a:;

L197d420:;
eax=M32(edx,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197d453;}
L197d42a:;

L197d430:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&0x1fu;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197d430;}
L197d44d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
L197d453:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197d420;}
L197d45d:;
esi=(edi+20);
L197d460:;
ecx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(esi,0);
M32(ebp-0x8u,0)=eax;
ecx=ecx^esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((ca>=cb)){goto L197d498;}
L197d47e:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d498;}
L197d489:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x197d493)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197d4a9;
L197d498:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d4a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d4a9:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
eax=M32(ebp-0xcu,0);
M32(eax,0)=0x20u;
M32(eax,8)=ebx;
CP(0x197d4cb)g_esp=esp;eax=f_19eb230(ecx,0);esp+=4;
edx=0x11u;
ebx=edx;
L197d4d2:;
ecx=M8(ebx+0x38f5eafu,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197d4d2;}
L197d4ee:;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x10u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197d541;}
L197d504:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197d537;}
L197d511:;
edx=(ebx+20);
ecx=0x38f5eb0u;
esi=(eax-0x4u);

L197d520:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197d537;}
L197d526:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197d520;}
L197d531:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197d564;}
L197d537:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197d504;}
L197d53e:;
esi=(edi+20);
L197d541:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f56u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d591;}
L197d55b:;
CP(0x197d560)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197d5b1;
L197d564:;
eax=M32(edi,20);
esi=(edi+20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197d7ac;}
L197d586:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L197d7ac;
L197d591:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x26u;
esp-=4;M32(esp,0)=0x4eu;
edx=(eax+312);
CP(0x197d5a2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197d5b1:;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d5bc:;
ecx=M32(ebp-0x14u,0);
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
eax=M8(edi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^M32(ebp-0x10u,0);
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
eax=eax&M32(ebp-0x10u,0);
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197d7ac;}
L197d64b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197d7ac;}
L197d656:;
eax=eax+eax;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197dad0;}
L197d666:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x8u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197d69c;}
L197d681:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d69c;}
L197d68c:;
edx=eax;
ecx=edi;
CP(0x197d695)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=edx;
goto L197d6b1;
L197d69c:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d6a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
edx=eax;
L197d6b1:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197d6c0;}
L197d6b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197dac4;}
L197d6c0:;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L197d6e8;}
L197d6d9:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
eax=M32(ebp-0x8u,0);
L197d6e8:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197d745;}
L197d6f3:;
ebx=M32(ebp-0x10u,0);
L197d6f6:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197d72f;}
L197d700:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=eax;
edi=eax;

L197d710:;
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
if(!((i32)fr==0)){goto L197d710;}
L197d72c:;
ecx=M32(ebp-0x14u,0);
L197d72f:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197d6f6;}
L197d73c:;
edi=M32(ebp,8);
ebx=M32(ebp-0x18u,0);
esi=(edi+20);
L197d745:;
eax=M32(eax,8);
ecx=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197d77e;}
L197d762:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d77e;}
L197d76d:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x197d779)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197d78f;
L197d77e:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d78c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197d78f:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ecx,8)=eax;
L197d7ac:;
{u32 t=(ebx+1),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=0x17u;
ebx=edx;

L197d7c0:;
ecx=M8(ebx+0x38f5ec3u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197d7c0;}
L197d7dc:;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197d83b;}
L197d7f2:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197d831;}
L197d7ff:;
edx=(ebx+20);
ecx=0x38f5ec4u;
esi=(eax-0x4u);

L197d810:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197d831;}
L197d816:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197d810;}
L197d821:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197d831;}
L197d829:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197d85e;}
L197d831:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197d7f2;}
L197d838:;
esi=(edi+20);
L197d83b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f5cu,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d898;}
L197d855:;
CP(0x197d85a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197d8b8;
L197d85e:;
ecx=M32(ebp-0x24u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197d881;}
L197d87b:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L197d881:;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ebx+1),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ecx,40);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,36)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197d898:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x54u;
edx=(eax+312);
CP(0x197d8a9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197d8b8:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dac4;}
L197d8c3:;
ecx=M32(ebp-0x24u,0);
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
eax=M8(edi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^M32(ebp-0x18u,0);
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
eax=eax&M32(ebp-0x18u,0);
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197d881;}
L197d964:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197d881;}
L197d96f:;
eax=eax+eax;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197dad0;}
L197d97f:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197d9b5;}
L197d99a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197d9b5;}
L197d9a5:;
edx=eax;
ecx=edi;
CP(0x197d9ae)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=edx;
goto L197d9ca;
L197d9b5:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197d9c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
edx=eax;
L197d9ca:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197d9d9;}
L197d9d1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197dac4;}
L197d9d9:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L197da01;}
L197d9f2:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
eax=M32(ebp-0x10u,0);
L197da01:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197da58;}
L197da0c:;
ebx=M32(ebp-0x8u,0);

L197da10:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197da42;}
L197da1a:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=eax;
edi=eax;
L197da23:;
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
if(!((i32)fr==0)){goto L197da23;}
L197da3f:;
ecx=M32(ebp-0x18u,0);
L197da42:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197da10;}
L197da4f:;
edi=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
esi=(edi+20);
L197da58:;
eax=M32(eax,8);
ecx=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp,8)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197da91;}
L197da75:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197da91;}
L197da80:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x197da8c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197daa2;
L197da91:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197da9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L197daa2:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,8)=eax;
goto L197d881;
L197dac4:;
edx=0x4u;
ecx=edi;
CP(0x197dad0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197dad0);
L197dad0:;
ecx=edi;
SG(ebx);SG(edi);CP(0x197dad7)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197dad7);
}
u32 f_197dae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197dae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=(esi+20);
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
edx=M32(esi,60);
edi=edi^ebx;
eax=M32(esi,16);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dbc0;}
L197db0c:;

L197db10:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197dbbd;}
L197db19:;
eax=M32(edx,16);
M32(esi,60)=eax;
esi=(edx+8);
ecx=M32(edx,12);
eax=M32(esi,0);
M32(ecx,8)=eax;
ecx=M32(esi,0);
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,4);
x0=MV(eax,0);
MV(esi,0)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M32(edx,4)=esi;
edi=M32(ebx,0);
edi=edi^ebx;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197dbac;}
L197db49:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,21));
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197db6a;}
L197db51:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197db6a;}
L197db56:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197db6a;}
L197db5b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,1)=(u8)ecx;
goto L197dbac;
L197db6a:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x4u);
M8(edx,1)=(u8)eax;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197dbac;}
L197db75:;
esi=M32(esi,0);
{u8 a=M8(esi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197dbac;}
L197db7d:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dba2;}
L197db89:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dba2;}
L197db8e:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dba2;}
L197db93:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,1)=(u8)ecx;
goto L197dba9;
L197dba2:;
edx=esi;
CP(0x197dba9)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L197dba9:;
ebx=M32(ebp-0x4u,0);
L197dbac:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
edx=M32(esi,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197db10;}
L197dbbd:;
edi=M32(ebp-0x10u,0);
L197dbc0:;
esp-=4;M32(esp,0)=0x19b2880u;
edx=esi;
ecx=esi;
CP(0x197dbce)g_esp=esp;eax=f_19ea7b0(ecx,edx);esp+=4;
edx=M32(ebx,0);
ecx=esi;
edx=edx^ebx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edx,0);
edx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x197dbe4)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(esi,0);
ecx=esi;
edx=M32(esi,36);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,44);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x197dbfc)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(esi,0);
ecx=(esi+40);
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x197dc15)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xaf0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197dc25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_197dc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197dc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,60);
eax=M32(esi,16);
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197dd03;}
L197dc4c:;

L197dc50:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197dd03;}
L197dc59:;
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
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M32(edx,4)=edi;
ebx=M32(eax,0);
ebx=ebx^eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197dcf5;}
L197dc8d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dcab;}
L197dc94:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dcab;}
L197dc98:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dcab;}
L197dc9c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L197dcf5;
L197dcab:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
M8(edx,1)=(u8)ecx;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197dcf5;}
L197dcb7:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197dcf5;}
L197dcc2:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax^edi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,21));
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dceb;}
L197dcd2:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dceb;}
L197dcd7:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dceb;}
L197dcdc:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,1)=(u8)eax;
goto L197dcf5;
L197dceb:;
edx=M32(ebp-0x14u,0);
ecx=eax;
CP(0x197dcf5)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
L197dcf5:;
edx=M32(esi,60);
eax=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197dc50;}
L197dd03:;
ecx=M32(esi,16);
edx=M32(esi,36);
eax=(ecx+16);
M32(edx,0)=eax;
eax=eax+0x140u;
M32(edx,4)=ecx;
M32(edx,8)=eax;
M32(ecx,12)=0x0u;
eax=M32(esi,44);
M32(esi,24)=edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197de49;}
L197dd2f:;
ebx=M32(esi,20);
edi=(eax+eax*2);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(esi+20);
ecx=M32(esi,36);
ebx=ebx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x1u,0)=(u8)edx;
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
M32(ebp-0x8u,0)=ecx;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197dd62;}
L197dd59:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L197dd65;
L197dd62:;
eax=eax|0xffffffffu;
L197dd65:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=0xc0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L197dda8;}
L197dd73:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0xc0u;
if(!((i32)fr<0)){goto L197dd95;}
L197dd7f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197dd86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ddfc;}
L197dd90:;
goto L197e013;
L197dd95:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197dd9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=ecx;
goto L197ddb4;
L197dda8:;
ecx=esi;
CP(0x197ddaf)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0xcu,0)=eax;
L197ddb4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e013;}
L197ddbc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ddd5;}
L197ddc0:;
eax=M32(ebp-0x14u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x197ddd2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L197ddd5:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197ddeb;}
L197dddc:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x197dde6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197ddfc;
L197ddeb:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197ddf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197ddfc:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-edi;
ecx=ecx-edi;
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
edi=M32(ebp-0xcu,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esi,36)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,44)=0x8u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(edi+eax*8);
eax=(edi+168);
M32(esi,24)=edx;
M32(esi,32)=eax;
L197de49:;
M8(esi,3)=0x0u;
ebx=(esi+40);
eax=M32(edx,0);
M32(esi,28)=eax;
eax=M32(edx,0);
M32(esi,12)=eax;
eax=0;
M32(esi,48)=eax;
ecx=M32(ebx,0);
eax=ecx;
eax=eax^ebx;
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197dfce;}
L197de6e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=ecx^ebx;
edx=M32(esi,20);
edi=M32(esi,16);
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x8u,0)=0x2d0u;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197dff6;}
L197de9e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197dff6;}
L197deb0:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197dec1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e013;}
L197ded1:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197deee;}
L197ded8:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x197deeb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L197deee:;
edx=M32(ebp-0xcu,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x197def9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
L197defc:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
eax=eax-ecx;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x10u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197df4e;}
L197df2d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x2du;
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp-0x18u,0);

L197df40:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197df40;}
L197df4e:;
ecx=M32(esi,60);
eax=ebx;
eax=eax^0x2du;
M32(ebx,0)=eax;
eax=(edx+640);
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197df88;}
L197df73:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197df73;}
L197df88:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197dfc0;}
L197df90:;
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
if((fa<=fb)){goto L197df90;}
L197dfc0:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L197dfce:;
eax=M32(ebx,0);
edx=0;
{u32 b=ebx,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr<=0)){goto L197dfef;}
L197dfd6:;
ecx=0;
L197dfd8:;
eax=M32(esi,16);
ecx=(ecx+16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+eax-0x4u,0)=0x0u;
eax=M32(ebx,0);
eax=eax^ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197dfd8;}
L197dfef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L197dff6:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197e005)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197defc;}
L197e013:;
edx=0x4u;
ecx=esi;
CP(0x197e01f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197e01f);
}
u32 f_197e020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L197e020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x180u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xaf0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x197e03e)g_esp=esp;eax=f_7a08e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x10u;
M32(esp,12)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197e051;}
L197e04b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L197e051:;
esi=(edx+80);
M32(edx,1)=0x909u;
eax=(edx+20);
M16(esi,20)=0x9u;
eax=eax^esi;
M8(edx,0)=0x0u;
M32(edx,20)=eax;
ecx=0x20u;
eax=(edx+40);
M32(edx,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(edx,48)=eax;
M32(edx,24)=eax;
M32(edx,36)=eax;
M32(edx,68)=eax;
M32(edx,52)=eax;
M16(edx,5)=(u16)eax;
M32(edx,72)=eax;
M32(esi,16)=eax;
eax=(esi+1352);
M32(esi,1360)=eax;
M32(esi,1364)=eax;
eax=(esi+184);
M32(edx,64)=0x0u;
M32(edx,60)=0x0u;
M32(edx,44)=0x0u;
M32(esi,12)=0x7a08e0u;
M32(esi,1344)=edx;
M32(esi,36)=0x0u;
M32(esi,1568)=0x0u;
M32(esi,1572)=0x0u;
M32(esi,1576)=0x0u;
M32(esi,1580)=0x0u;
M32(esi,1584)=0x1u;
M32(esi,1588)=0x0u;
M32(esi,1592)=0x0u;
M32(esi,1596)=0x0u;
M32(esi,1600)=0x0u;
M32(esi,1604)=0x0u;
M32(esi,1608)=0x0u;
M32(esi,1612)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,1548)=0x0u;
M32(esi,1564)=0x0u;
M32(esi,32)=0x0u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,40)=0xaf0u;
M32(esi,52)=0xc8u;
M32(esi,48)=0xc8u;
M32(esi,44)=0x400u;

L197e1b0:;
M32(eax-0x80u,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197e1b0;}
L197e1c6:;
M32(esi,312)=ecx;
edi=(esi+1652);
M32(esi,316)=ecx;
eax=0;
M32(esi,1496)=ecx;
x0=(V){0,0,0,0};
M32(esi,1500)=ecx;
M32(esi,1504)=ecx;
M32(esi,1508)=ecx;
M32(esi,1512)=ecx;
M32(esi,1516)=ecx;
M32(esi,1520)=ecx;
M32(esi,1524)=ecx;
M32(esi,1528)=ecx;
M32(esi,1532)=ecx;
ecx=0x80u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=0x100u;
M32(esp,164)=eax;
edi=(esi+320);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
M32(esi,320)=0xaf0u;
MV(esi,1616)=x0;
esp-=4;M32(esp,0)=0x80u;
MV(esi,1632)=x0;
esp-=4;M32(esp,0)=eax;
M32(esi,1648)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x197e262)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esp,144)=0x0u;
x0=(V){0,0,0,0};
M32(esp,148)=0x0u;
edi=(esi+2168);
M32(esp,152)=0x0u;
eax=(esp+40);
M32(esp,156)=0x0u;
esp-=4;M32(esp,0)=0x160u;
M32(esp,164)=0x0u;
esi=(esp+20);
MV(esp,172)=x0;
ecx=0x2cu;
M64(esp,188)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esp-=4;M32(esp,0)=eax;
CP(0x197e2d2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esp+40);
x0=(V){0,0,0,0};
MV(esp,16)=x0;
M64(esp,32)=v_lo64(x0);
CP(0x197e2ec)g_esp=esp;eax=f_197e340(ecx,0);esp+=4;
ecx=(esp+216);
CP(0x197e2f8)g_esp=esp;eax=f_197e340(ecx,0);esp+=4;
edi=M32(esp,12);
esi=(esp+16);
edi=edi+0x978u;
ecx=0x5eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,12);
edx=0x197d010u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x197e31f)g_esp=esp;eax=f_19aeb20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e32f;}
L197e326:;
ecx=esi;
CP(0x197e32d)g_esp=esp;eax=f_197dae0(ecx,0);esp+=4;edx=RG(edx);
esi=0;
L197e32f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_197e340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L197e340:;
x0=(V){0,0,0,0};
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=ecx;
MV(ecx,8)=x0;
M32(ecx,56)=0x0u;
MV(ecx,24)=x0;
M32(ecx,60)=0x0u;
MV(ecx,40)=x0;
M32(ecx,72)=0x0u;
M64(ecx,64)=v_lo64(x0);
MV(ecx,80)=x0;
M32(ecx,144)=0x0u;
MV(ecx,96)=x0;
M32(ecx,148)=0x0u;
MV(ecx,112)=x0;
M32(ecx,152)=0x0u;
MV(ecx,128)=x0;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
esp+=4;return eax;
}
u32 f_197e3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L197e3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=eax^ecx;
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_197e3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L197e3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,20)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197e46e;}
L197e415:;
eax=(esp+12);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x197e423)g_esp=esp;eax=f_19760a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197e448;}
L197e42f:;
esp-=4;M32(esp,0)=0x1u;
CP(0x197e436)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x38266bcu;
SG(ebx);CP(0x197e445)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L197e448:;
esi=M32(esp,12);
esp-=4;M32(esp,0)=0x1u;
CP(0x197e453)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x197e460)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0x14u;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197e415;}
L197e46e:;
esp-=4;M32(esp,0)=0x1u;
CP(0x197e475)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
SG(ebx);CP(0x197e484)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_197e490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197e490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197e5eb;}
L197e4ae:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e5eb;}
L197e4b9:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197e5eb;}
L197e4c3:;
eax=(esp+20);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x197e4d4)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e669;}
L197e4e4:;
ecx=M32(edi,28);
esi=M32(edi,12);
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e5f1;}
L197e4f3:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x29b20e0u;
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e554;}
L197e503:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197e51e;}
L197e509:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
{u32 t=(edi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L197e51e:;
ecx=edi;
CP(0x197e525)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e677;}
L197e52d:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197e546;}
L197e53d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x197e546)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L197e546:;
eax=M32(edi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L197e554:;
esi=M32(edx,0);
{u32 b=0x14u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197e677;}
L197e55f:;
eax=(ebx-0x2u);
{u32 a=eax,b=0x22u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197e685;}
L197e56b:;
esp-=4;M32(esp,0)=ebx;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x197e577)g_esp=esp;eax=f_26b0420(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0xcu;
M32(esp,20)=edx;
ebx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e62d;}
L197e58c:;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x197e595)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e5b9;}
L197e59c:;

L197e5a0:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x197e5b2)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197e5a0;}
L197e5b9:;
eax=M32(esp,16);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197e62d;}
L197e5c2:;
edx=M32(esp,20);
ecx=ebx;
esi=M32(edi,12);
CP(0x197e5d0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197e5eb:;
ecx=M32(edi,28);
esi=M32(edi,12);
L197e5f1:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e647;}
L197e601:;
edx=(esp+24);
ecx=eax;
SG(ebx);CP(0x197e60c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197e647;}
L197e610:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197e6a3;}
L197e61c:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e6a3;}
L197e627:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e6a3;}
L197e62d:;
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
L197e647:;
x0=v_q(M64(eax,0));
eax=M32(edi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197e669:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x197e677)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197e677);
L197e677:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x197e685)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197e685);
L197e685:;
M32(esp,20)=0x39ca454u;
edx=0x2u;
eax=M32(esp,20);
ecx=edi;
eax=eax-0xd4578u;
esp-=4;M32(esp,0)=eax;
CP(0x197e6a3)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197e6a3);
L197e6a3:;
M32(esp,20)=0x3b5a38cu;
eax=M32(esp,20);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x197e6bd)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197e6bd);
}
u32 f_197e6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L197e6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x238u;
edx=0x2u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0x197e6dd)g_esp=esp;eax=f_196d520(ecx,edx);esp+=4;
edx=M32(ebx,28);
esp=esp+0x4u;
esi=eax;
ecx=(edx+16);
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197e709;}
L197e6ed:;

L197e6f0:;
eax=M32(ebx,12);
M32(eax,12)=0x0u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebx,28);
eax=(edx+16);
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197e6f0;}
L197e709:;
eax=(edx+16);
ecx=ebx;
edx=0x1u;
M32(ebx,12)=eax;
CP(0x197e71b)g_esp=esp;eax=f_1968940(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ee32;}
L197e723:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197ee32;}
L197e72b:;
edx=esi;
ecx=ebx;
CP(0x197e734)g_esp=esp;eax=f_1969720(ecx,edx);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197e753;}
L197e73c:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L197e753:;
edx=M32(ebx,12);
ecx=0x29b20e0u;
{u32 a=M32(ebx,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(ebx,28);}
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(ebx+20);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x24u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197e78a;}
L197e77e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x197e787)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L197e78a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197e7a3;}
L197e791:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L197e7a3:;
edx=M32(ebx,12);
edx=edx-M32(ebx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0x2cu,0)=edx;

L197e7c0:;
edi=edx;
esi=0x2u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,28);
eax=M32(edi-0x4u,0);
edx=(edi+16);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e7e0;}
L197e7db:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197e7f6;}
L197e7e0:;
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e81f;}
L197e7e6:;
edx=edi;
ecx=ebx;
CP(0x197e7ef)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197e81f;}
L197e7f6:;
eax=(edx-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=eax;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x197e806)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ee07;}
L197e811:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
edx=(edx-0x20u);
SG(ebx);CP(0x197e81f)g_esp=esp;eax=f_19777c0(ecx,edx);esp=RG(esp);
TRAP(0x197e81f);
L197e81f:;
ecx=M32(edx-0x10u,0);
ecx=ecx+0x10u;
edi=M32(ecx,0);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L197e844;}
L197e82b:;
{u32 a=M32(edx-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ee07;}
L197e835:;
edx=edx+0xffffffe0u;
ecx=ebx;
CP(0x197e83f)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L197ee07;
L197e844:;
edx=0x1u;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197e893;}
L197e851:;
esi=M32(ebp-0x18u,0);
esi=esi+0xffffffe0u;
L197e857:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197e86d;}
L197e85d:;
edx=esi;
ecx=ebx;
CP(0x197e866)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197e893;}
L197e86a:;
edx=M32(ebp-0x20u,0);
L197e86d:;
eax=M32(esi,0);
eax=eax+0x10u;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=0x40000000u;
eax=eax-edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ee39;}
L197e885:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+ecx;
esi=esi-0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197e857;}
L197e893:;
M32(ebp-0x10u,0)=0x0u;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197e8ad;}
L197e8a2:;
edx=(ebp-0x238u);
goto L197e969;
L197e8ad:;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ee64;}
L197e8b9:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
esi=(edi+21);
ecx=M32(ebx,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197e8ed;}
L197e8d7:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197e8ed;}
L197e8e2:;
ecx=ebx;
CP(0x197e8e9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L197e910;
L197e8ed:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x197e901)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197e910:;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197e91f;}
L197e917:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ee56;}
L197e91f:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ecx,0);
eax=eax^ecx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
edi=edi-eax;
M32(edx,8)=0x0u;
M32(eax,0)=edi;
edx=edx+0x14u;
L197e969:;
esi=M32(ebp-0x20u,0);
edi=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197e9bc;}
L197e97b:;
ebx=M32(ebp-0x18u,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
L197e985:;
ecx=M32(ebx,0);
esi=M32(ecx,16);
eax=(ecx+16);
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
eax=(edx+edi);
esp-=4;M32(esp,0)=eax;
CP(0x197e99d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
ebx=(ebx+16);
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
edi=edi+esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L197e985;}
L197e9b3:;
ebx=M32(ebp,8);
esi=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=edi;
L197e9bc:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197edf1;}
L197e9d0:;
eax=M32(ebp-0xcu,0);
edx=edi;
ecx=M32(ebp-0x1cu,0);
esi=0;
ebx=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197ea44;}
L197e9e7:;
ecx=(eax-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=edi;

L197ea00:;
eax=M32(ecx,8);
edx=edx-0xcu;
x0=v_q(M64(ecx,0));
edi=edi+eax;
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=edi;
esi=esi+M32(ebp-0x38u,0);
ebx=ebx+M32(ebp-0x34u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(ebp-0x30u,0)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
ecx=M32(ebp-0x10u,0);
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L197ea00;}
L197ea44:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ea69;}
L197ea48:;
esi=(ecx-0x1u);

L197ea50:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197ea50;}
L197ea69:;
edx=M32(ebp-0x24u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197eaed;}
L197ea7f:;

L197ea80:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197eae3;}
L197ea8f:;
edx=M32(ebp-0x1cu,0);
eax=(ebx+20);
esi=ecx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197eab1;}
L197ea9c:;

L197eaa0:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197eab6;}
L197eaa6:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197eaa0;}
L197eab1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197eb26;}
L197eab6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197eae3;}
L197eabc:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197eb26;}
L197eac1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197eae3;}
L197eac9:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197eb26;}
L197eace:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197eae3;}
L197ead6:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197eb26;}
L197eadb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197eb26;}
L197eae3:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ea80;}
L197eaea:;
edx=M32(ebp-0x24u,0);
L197eaed:;
ebx=M32(ebp,8);
esi=M32(ebp-0xcu,0);
ecx=M32(edx,0);
esi=esi+0x15u;
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi-0x1u);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197eb52;}
L197eb0d:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197eb52;}
L197eb18:;
ecx=ebx;
CP(0x197eb1f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L197ebd2;
L197eb26:;
ecx=M32(ebp-0x24u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197eddd;}
L197eb47:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L197eddd;
L197eb52:;
edx=(esi+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+312);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
{u32 t=eax;CP(0x197eb6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ee56;}
L197eb78:;
edx=M32(ebp-0x14u,0);
eax=(esi+40);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=eax;
M32(ecx,20)=esi;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ebc6;}
L197ebb8:;
eax=M32(edx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ebc4;}
L197ebc1:;
M32(eax,8)=ecx;
L197ebc4:;
M32(edx,0)=ecx;
L197ebc6:;
eax=M32(ecx,20);
ebx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L197ebd2:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ebe1;}
L197ebd9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ee4f;}
L197ebe1:;
ecx=M32(ebp-0x8u,0);
eax=M8(ebp-0x1u,0);
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x24u,0);
esi=M32(ebp,8);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x197ec39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M8(ebx+eax,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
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
if((fa<=fb)){goto L197eddd;}
L197ec77:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197eddd;}
L197ec82:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ee62;}
L197ec8f:;
ecx=M32(esi,20);
edi=(eax*4);
eax=(esi+20);
M32(ebp-0xcu,0)=edi;
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ecc7;}
L197ecae:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197ecc7;}
L197ecb9:;
ecx=esi;
CP(0x197ecc0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=edx;
goto L197ecdc;
L197ecc7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197ecd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
edx=eax;
L197ecdc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ece8;}
L197ece0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197ee54;}
L197ece8:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx+ecx);
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197ed17;}
L197ed08:;
ecx=M32(ebp-0xcu,0);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L197ed17:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L197ed72;}
L197ed22:;
ebx=M32(ebp-0x1cu,0);
L197ed25:;
eax=M32(edi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ed62;}
L197ed2f:;
ecx=M32(ebp-0x10u,0);
edi=(ecx*2-0x1u);

L197ed40:;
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
if(!((i32)fr==0)){goto L197ed40;}
L197ed5c:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
L197ed62:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197ed25;}
L197ed6c:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
L197ed72:;
ecx=M32(esi,20);
edx=(eax*4);
eax=(esi+20);
M32(ebp-0x8u,0)=edx;
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197edae;}
L197ed91:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197edae;}
L197ed9c:;
edx=M32(edi,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x197eda9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197edc0;
L197edae:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197edbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197edc0:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x10u,0);
eax=(ecx+ecx);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,8)=eax;
L197eddd:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x20u,0);
M32(eax,0)=ebx;
ebx=M32(ebp,8);
M32(eax,12)=0x5u;
goto L197ee07;
L197edf1:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x197edfb)g_esp=esp;eax=f_19e9f90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
M32(ecx,12)=0x5u;
L197ee07:;
ecx=M32(ebp-0x28u,0);
eax=0x1u;
edx=M32(ebp-0x2cu,0);
eax=eax-esi;
ecx=ecx+eax;
eax=0x1u;
eax=eax-esi;
M32(ebp-0x28u,0)=ecx;
edx=edx+eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197e7c0;}
L197ee2e:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L197ee32:;
ecx=ebx;
CP(0x197ee39)g_esp=esp;eax=f_19692a0(ecx,0);esp=RG(esp);
TRAP(0x197ee39);
L197ee39:;
M32(ebp,8)=0x3e5719eu;
eax=M32(ebp,8);
eax=eax-0x560236u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x197ee4f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x197ee4f);
L197ee4f:;
ebx=M32(ebp,8);
goto L197ee56;
L197ee54:;
ebx=esi;
L197ee56:;
edx=0x4u;
ecx=ebx;
CP(0x197ee62)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197ee62);
L197ee62:;
ebx=esi;
L197ee64:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x197ee6b)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197ee6b);
}
u32 f_197ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197ee70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ef38;}
L197ee83:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ef38;}
L197ee8e:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ef38;}
L197ee98:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197eeb7;}
L197eea0:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197eeb7:;
edx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){ecx=M32(esi,28);}
edi=M32(ecx,12);
eax=edi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197eeee;}
L197eed1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197eee7;}
L197eed6:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax+edi*4,1496);
goto L197eef7;
L197eee7:;
eax=M32(ecx,0);
eax=eax+0x8u;
goto L197eef3;
L197eeee:;
eax=M32(ecx,0);
eax=eax+0x10u;
L197eef3:;
ecx=M32(eax,0);
ecx=ecx+eax;
L197eef7:;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197ef25;}
L197eefc:;
M32(edx,0)=ecx;
ecx=esi;
M32(edx,12)=0x6u;
edx=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x37718dcu;
CP(0x197ef1a)g_esp=esp;eax=f_196d620(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197ef25:;
M32(edx,12)=0x0u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197ef38:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197ef50)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197ef50);
}
u32 f_197ef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197ef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
edx=M32(esi,12);
ecx=(eax+16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197ef93;}
L197ef86:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197ef93;}
L197ef8e:;
ecx=M32(ecx,12);
goto L197ef96;
L197ef93:;
ecx=ecx|0xffffffffu;
L197ef96:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f0af;}
L197ef9e:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f0af;}
L197efa9:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f0af;}
L197efb3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197efc0;}
L197efb7:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f0bd;}
L197efc0:;
esp-=4;M32(esp,0)=0x37718dcu;
edx=0x1u;
ecx=esi;
CP(0x197efd1)g_esp=esp;eax=f_196d620(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f0d9;}
L197efdc:;
ecx=M32(esi,28);
eax=(ecx+32);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f009;}
L197efe7:;

L197eff0:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+32);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197eff0;}
L197f009:;
eax=(ecx+32);
edi=0x29b20e0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,12)=eax;
if((ca<cb)){edi=ecx;}
edx=0;
{u32 a=M32(eax-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f023;}
L197f020:;
edx=M32(eax-0x10u,0);
L197f023:;
ebx=M32(edi,12);
eax=ebx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197f071;}
L197f02d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197f04f;}
L197f032:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
edi=M32(esp,0);esp+=4;
M32(eax+ebx*4,1496)=edx;
eax=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197f04f:;
ecx=M32(edi,0);
eax=edx;
ecx=ecx+0x8u;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f0a1;}
L197f05e:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f0a1;}
L197f066:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f0a1;}
L197f06c:;
esp-=4;M32(esp,0)=edx;
edx=eax;
goto L197f097;
L197f071:;
ecx=M32(edi,0);
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f0ef;}
L197f079:;
ecx=ecx+0x10u;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f0a1;}
L197f086:;
ecx=M32(edi,0);
{u8 a=M8(ecx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f0a1;}
L197f08e:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f0a1;}
L197f094:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
L197f097:;
ecx=esi;
CP(0x197f09e)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L197f0a1:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197f0af:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x197f0bd)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197f0bd);
L197f0bd:;
M32(ebp,8)=0x3a8e54cu;
edx=0x2u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x198598u;
esp-=4;M32(esp,0)=eax;
CP(0x197f0d9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x197f0d9);
L197f0d9:;
M32(ebp,8)=0x3a96808u;
eax=M32(ebp,8);
eax=eax-0x1a0844u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197f0ef)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197f0ef);
L197f0ef:;
ecx=esi;
SG(ebx);SG(edi);CP(0x197f0f6)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x197f0f6);
}

#include "web.h"
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d1d0(u32,u32);
u32 f_196d620(u32,u32);
u32 f_1975510(u32,u32);
u32 f_1975530(u32,u32);
u32 f_1975790(u32,u32);
u32 f_1975840(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19a41a0(u32,u32);
u32 f_19a5720(u32,u32);
u32 f_19a6d30(u32,u32);
u32 f_19a6d90(u32,u32);
u32 f_19a6f00(u32,u32);
u32 f_19a7618(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b14a0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e3700(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e53b0(u32,u32);
u32 f_19e65f0(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19e7180(u32,u32);
u32 f_19e73f0(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e92c0(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_19a0e97(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L19a0e97;
L19a0daa:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a22c6;}
L19a0db4:;
goto L19a0eaf;
L19a0e97:;
esi=M32(esp,60);
eax=M32(esp,84);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,23));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L19a0daa;
L19a0eaf:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a210b;}
L19a0ebf:;
ecx=M32(esp,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a22ce;}
L19a0ecb:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0ee6;}
L19a0ed0:;
x1=v_q(M64(esp,96));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a22e8;}
L19a0ee4:;
goto L19a0f0f;
L19a0ee6:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0f00;}
L19a0eeb:;
ecx=(esp+96);
CP(0x19a0ef4)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a2302;}
L19a0efc:;
ecx=M32(esp,108);
L19a0f00:;
x1=v_q(M64(esp,96));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a15ee;}
L19a0f0f:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a15ee;}
L19a0f29:;
x0=(V){0,0,0,0};
M32(esp,664)=0x0u;
edx=(esp+560);
MV(esp,560)=x0;
ecx=esi;
MV(esp,576)=x0;
MV(esp,592)=x0;
MV(esp,608)=x0;
MV(esp,624)=x0;
MV(esp,640)=x0;
M64(esp,656)=v_lo64(x0);
CP(0x19a0f7e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+560);
eax=(esp+44);
M32(esp,44)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a0f97)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,108),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0fb9;}
L19a0fa3:;
x1=v_q(M64(esp,96));
ecx=(esp+560);
g_x1=x1;CP(0x19a0fb5)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a0fb9:;
edx=(esp+44);
ecx=(esp+560);
CP(0x19a0fc9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,44);
edi=edi-eax;
eax=(esp+96);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,68)=edi;
CP(0x19a0fe0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,48);
edx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a1016;}
L19a0ff1:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,64)=edi;
eax=(esp+96);
M32(esp,44)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19a1009)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,48)=ecx;
M32(esp,44)=ecx;
L19a1016:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2357;}
L19a1022:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2357;}
L19a102e:;
eax=M8(esi,6);
edi=M32(esi,24);
edx=M32(esi,8);
M32(esp,136)=eax;
eax=(esi+24);
edi=edi+eax;
M32(esp,68)=edx;
M32(esp,72)=edi;
edi=M32(esp,64);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a1204;}
L19a1058:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a234f;}
L19a106a:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,32)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,28)=ecx;
M32(esp,52)=eax;
eax=M32(esp,80);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a10a8;}
L19a109b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19a10b0;
L19a10a8:;
M32(esp,24)=0xffffffffu;
L19a10b0:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a10c9;}
L19a10bc:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a10cc;
L19a10c9:;
eax=eax|0xffffffffu;
L19a10cc:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=eax;
if(((i32)fa>=(i32)fb)){goto L19a111d;}
L19a10d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a110c;}
L19a10df:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a10ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a11a7;}
L19a10ff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a11a7;}
L19a1107:;
goto L19a2336;
L19a110c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
esp=esp+0x10u;
goto L19a112b;
L19a111d:;
edi=M32(ebp,8);
ecx=edi;
edx=M32(esp,24);
CP(0x19a112b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a112b:;
ecx=M32(esp,28);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a113f;}
L19a1137:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2336;}
L19a113f:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a116f;}
L19a1147:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a116f;}
L19a114b:;
eax=M32(esp,48);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,44);
esp-=4;M32(esp,0)=eax;
CP(0x19a1168)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,44);
esp=esp+0xcu;
L19a116f:;
eax=M32(esp,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a1189;}
L19a1177:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x19a1184)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a119f;
L19a1189:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a119c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a119f:;
ecx=M32(esp,28);
edi=M32(esp,64);
L19a11a7:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,36);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,48);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a11fe;}
L19a11dd:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L19a11f0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a11f0;}
L19a11fe:;
M32(esi,8)=ecx;
eax=(esi+24);
L19a1204:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1218;}
L19a1208:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L19a1307;
L19a1218:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a1232;}
L19a1224:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1224;}
L19a1232:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,76)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a231c;}
L19a1249:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,23)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a234f;}
L19a1264:;
eax=M32(esp,80);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,24)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a129a;}
L19a1283:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a129a;}
L19a128e:;
ecx=M32(ebp,8);
edx=eax;
CP(0x19a1298)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a12aa;
L19a129a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a12a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a12aa:;
ecx=M32(esp,56);
M32(esp,84)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a12be;}
L19a12b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2336;}
L19a12be:;
edx=M32(esp,24);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,84);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a1303;}
L19a12e0:;
edx=0;
esi=edi;
L19a12e4:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a12e4;}
L19a12ff:;
esi=M32(esp,60);
L19a1303:;
ecx=M32(esp,76);
L19a1307:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,48);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a1522;}
L19a1324:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,56)=ecx;
M32(esp,88)=eax;
M32(esp,84)=edx;

L19a1340:;
eax=M32(esi,20);
edi=(esi+20);
M32(esp,76)=eax;
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a139e;}
L19a1353:;
eax=(ecx+1);
M32(esp,300)=0x3u;
ecx=M32(ebp,8);
edx=esi;
x0=v_d(eax);
eax=(esp+288);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,292)=v_lo64(x0);
SG(edi);CP(0x19a1384)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
edx=M32(esp,88);
esp=esp+0x4u;
edi=M32(esp,76);
ecx=(esi+edx);
x0=MV(ecx+edi,20);
ecx=M32(esp,56);
MV(eax,0)=x0;
L19a139e:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,56)=ecx;
M32(esp,84)=edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a1340;}
L19a13b3:;
{u32 a=M32(esp,48),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L19a2226;}
L19a13c7:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,68);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
eax=(edi+20);
M32(esp,36)=ecx;
edx=edx^eax;
ecx=M32(esp,88);
M32(esp,84)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1405;}
L19a13f8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19a140d;
L19a1405:;
M32(esp,24)=0xffffffffu;
L19a140d:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1426;}
L19a1419:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a1429;
L19a1426:;
eax=eax|0xffffffffu;
L19a1429:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=eax;
if(((i32)fa>=(i32)fb)){goto L19a147b;}
L19a1434:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a1467;}
L19a143c:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1449)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a14f6;}
L19a1458:;
{u32 a=M32(esp,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a14f6;}
L19a1462:;
goto L19a2343;
L19a1467:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1470)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L19a148c;
L19a147b:;
edx=M32(esp,24);
ecx=edi;
CP(0x19a1486)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L19a148c:;
ecx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a149c;}
L19a1494:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2343;}
L19a149c:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a14c8;}
L19a14a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a14c8;}
L19a14a8:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19a14c1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L19a14c8:;
edx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a14e0;}
L19a14d0:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19a14db)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a14f6;
L19a14e0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,92);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a14f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a14f6:;
ecx=M32(esp,84);
edi=M32(esp,88);
eax=edi;
eax=eax-M32(esp,28);
edi=edi-M32(esp,28);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19a1522:;
ecx=M32(esp,136);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,136)=edx;
ecx=(edx-0x1u);
M32(esp,56)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a15b7;}
L19a1546:;
edi=M32(esp,72);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19a1554:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a15a4;}
L19a155a:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,240)=eax;
eax=M32(edi,8);
M32(esp,248)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,244)=ecx;
ecx=M32(ebp,8);
M32(esp,252)=eax;
eax=(esp+240);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19a1596)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,60);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a15a4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,56)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a1554;}
L19a15b0:;
edx=M32(esp,136);
L19a15b7:;
ecx=M32(esp,72);
L19a15bb:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a15d8;}
L19a15c3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x19a15d5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19a15d8:;
ecx=M32(ebp,8);
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x19a15e7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19a2108;
L19a15ee:;
eax=M32(esp,100);
edx=(ecx-0x1u);
ecx=M32(esp,96);
M32(esp,92)=eax;
M32(esp,48)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a1768;}
L19a160a:;
switch(edx){case 0:goto L19a170e;case 1:goto L19a167a;case 2:goto L19a1611;case 3:goto L19a172e;case 4:goto L19a16ea;case 5:goto L19a1f93;case 6:goto L19a1eea;case 7:goto L19a1e78;case 8:goto L19a1fad;case 9:goto L19a1f6b;default:BADJMP(0x19a160a,edx);}
L19a1611:;
M64(esp,136)=v_lo64(x1);
ecx=M32(esp,140);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,136);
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
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19a17a0;
L19a167a:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,104);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,60);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a17a0;
L19a16ea:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a17a0;
L19a170e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,48);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19a17a4;
L19a172e:;
eax=ecx;
edx=(esi+24);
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
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19a17a0;
L19a1768:;
eax=ecx;
edx=(esi+24);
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
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
L19a17a0:;
eax=M32(esp,48);
L19a17a4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a17b6;}
L19a17aa:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a20c8;}
L19a17b6:;
ecx=esi;
CP(0x19a17bd)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1e49;}
L19a17c9:;
x0=(V){0,0,0,0};
M32(esp,776)=eax;
edx=(esp+672);
MV(esp,672)=x0;
ecx=esi;
MV(esp,688)=x0;
MV(esp,704)=x0;
MV(esp,720)=x0;
MV(esp,736)=x0;
MV(esp,752)=x0;
M64(esp,768)=v_lo64(x0);
CP(0x19a181a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+672);
eax=(esp+32);
M32(esp,32)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a1833)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,108),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a1855;}
L19a183f:;
x1=v_q(M64(esp,96));
ecx=(esp+672);
g_x1=x1;CP(0x19a1851)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a1855:;
edx=(esp+32);
ecx=(esp+672);
CP(0x19a1865)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,32);
edi=edi-eax;
eax=(esp+96);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,28)=edi;
CP(0x19a187c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,36);
edx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a18b2;}
L19a188d:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,24)=edi;
eax=(esp+96);
M32(esp,32)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19a18a5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
M32(esp,32)=ecx;
L19a18b2:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a23b8;}
L19a18be:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a23b8;}
L19a18ca:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,92)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,64)=eax;
M32(esp,76)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a1a85;}
L19a18ec:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a23b0;}
L19a18fe:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=eax;
eax=M32(esp,80);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a193a;}
L19a192d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,52)=eax;
goto L19a1942;
L19a193a:;
M32(esp,52)=0xffffffffu;
L19a1942:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a195b;}
L19a194e:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a195e;
L19a195b:;
eax=eax|0xffffffffu;
L19a195e:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=eax;
if(((i32)fa>=(i32)fb)){goto L19a19ac;}
L19a1969:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a199e;}
L19a1971:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a197e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1a31;}
L19a1991:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a1a31;}
L19a1999:;
goto L19a2397;
L19a199e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a19a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19a19b8;
L19a19ac:;
edx=M32(esp,52);
ecx=M32(ebp,8);
CP(0x19a19b8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a19b8:;
ecx=M32(esp,48);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a19cc;}
L19a19c4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2397;}
L19a19cc:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a19fc;}
L19a19d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a19fc;}
L19a19d8:;
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,60);
esp-=4;M32(esp,0)=eax;
CP(0x19a19f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,40);
esp=esp+0xcu;
L19a19fc:;
eax=M32(esp,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a1a17;}
L19a1a04:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=eax;
CP(0x19a1a12)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a1a2d;
L19a1a17:;
eax=M32(esp,56);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a1a2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a1a2d:;
ecx=M32(esp,48);
L19a1a31:;
edx=M32(esp,56);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,68);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a1a82;}
L19a1a67:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L19a1a74:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a1a74;}
L19a1a82:;
M32(esi,8)=ecx;
L19a1a85:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1a9d;}
L19a1a8d:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L19a1b9b;
L19a1a9d:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a1abd;}
L19a1aaa:;

L19a1ab0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1ab0;}
L19a1abd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2377;}
L19a1ad4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,24)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a23b0;}
L19a1af0:;
ecx=eax;
eax=M32(esp,80);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,72)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,136)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1b29;}
L19a1b12:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a1b29;}
L19a1b1d:;
ecx=M32(ebp,8);
edx=eax;
CP(0x19a1b27)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a1b39;
L19a1b29:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1b36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a1b39:;
ecx=M32(esp,72);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1b4d;}
L19a1b45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2397;}
L19a1b4d:;
edx=M32(esp,136);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,56);
edx=M32(esp,24);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a1b97;}
L19a1b73:;
ecx=0;
esi=edx;
L19a1b77:;
eax=M32(edi,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+edi,28)=0x0u;
M32(eax+edi,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a1b77;}
L19a1b93:;
esi=M32(esp,60);
L19a1b97:;
ecx=M32(esp,84);
L19a1b9b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,68);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a1db4;}
L19a1bb8:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,72)=ecx;
M32(esp,28)=eax;
M32(esp,56)=edx;

L19a1bd0:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edx;
M32(esp,136)=eax;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if((fa==fb)){goto L19a1c33;}
L19a1be9:;
eax=(ecx+1);
M32(esp,180)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+168);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,172)=v_lo64(x0);
SG(edi);CP(0x19a1c19)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,140);
esp=esp+0x4u;
edx=M32(esp,56);
x0=MV(ecx+esi,20);
ecx=M32(esp,72);
MV(eax,0)=x0;
L19a1c33:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,72)=ecx;
M32(esp,56)=edx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a1bd0;}
L19a1c45:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L19a2226;}
L19a1c59:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=(edi+20);
M32(esp,24)=ecx;
edx=edx^eax;
ecx=M32(esp,28);
M32(esp,56)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1c97;}
L19a1c8a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,36)=eax;
goto L19a1c9f;
L19a1c97:;
M32(esp,36)=0xffffffffu;
L19a1c9f:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a1cb8;}
L19a1cab:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a1cbb;
L19a1cb8:;
eax=eax|0xffffffffu;
L19a1cbb:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=eax;
if(((i32)fa>=(i32)fb)){goto L19a1d0d;}
L19a1cc6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a1cf9;}
L19a1cce:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1d88;}
L19a1cea:;
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a1d88;}
L19a1cf4:;
goto L19a23a4;
L19a1cf9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a1d02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,36)=edx;
goto L19a1d1e;
L19a1d0d:;
edx=M32(esp,36);
ecx=edi;
CP(0x19a1d18)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,36)=eax;
L19a1d1e:;
ecx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a1d2e;}
L19a1d26:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a23a4;}
L19a1d2e:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a1d5a;}
L19a1d36:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a1d5a;}
L19a1d3a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,68);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19a1d53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0xcu;
L19a1d5a:;
edx=M32(esp,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a1d72;}
L19a1d62:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19a1d6d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a1d88;
L19a1d72:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,64);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a1d85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a1d88:;
ecx=M32(esp,56);
edi=M32(esp,28);
eax=edi;
eax=eax-M32(esp,48);
edi=edi-M32(esp,48);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,36);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19a1db4:;
ecx=M32(esp,92);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,92)=edx;
ecx=(edx-0x1u);
M32(esp,72)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a1e40;}
L19a1dd2:;
edi=M32(esp,76);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19a1de0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a1e30;}
L19a1de6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,152)=eax;
eax=M32(edi,8);
M32(esp,160)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,156)=ecx;
ecx=M32(ebp,8);
M32(esp,164)=eax;
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19a1e22)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,76);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a1e30:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,72)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a1de0;}
L19a1e3c:;
edx=M32(esp,92);
L19a1e40:;
ecx=M32(esp,76);
goto L19a15bb;
L19a1e49:;
eax=M32(edi,28);
ecx=M32(edi,20);
eax=eax&0xfu;
edx=M32(edi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,72)=ecx;
M32(esp,168)=edx;
M32(esp,172)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a1fad;}
L19a1e71:;
switch(eax){case 0:goto L19a1f93;case 1:goto L19a1eea;case 2:goto L19a1e78;case 3:goto L19a1fad;case 4:goto L19a1f6b;default:BADJMP(0x19a1e71,eax);}
L19a1e78:;
x0=v_q(M64(esp,168));
M64(esp,144)=v_lo64(x0);
ecx=M32(esp,148);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,144);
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
edx=eax*0x5bd1e995u;
L19a1ece:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19a1fe5;
L19a1eea:;
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a1ef8;}
L19a1ef4:;
edx=0;
goto L19a1f12;
L19a1ef8:;
M32(esp,148)=0x0u;
M32(esp,72)=ecx;
M32(esp,148)=0x0u;
L19a1f12:;
ecx=0;
M32(esp,92)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){ecx=M32(esp,72);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,92);}
M32(esp,92)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,92);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,92);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
goto L19a1ece;
L19a1f6b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,92)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,92);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19a1fe5;
L19a1f93:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L19a1fe5;
L19a1fad:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L19a1fe5:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2078;}
L19a1fed:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2019;}
L19a1ffe:;

L19a2000:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2000;}
L19a2019:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2067;}
L19a204d:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L19a2067:;
M32(edi,12)=0x0u;
ecx=M32(esp,100);
eax=M32(esp,96);
goto L19a20cc;
L19a2078:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a20a5;}
L19a2086:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L19a20a5:;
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
edi=edx;
ecx=M32(esp,100);
eax=M32(esp,96);
goto L19a20cc;
L19a20c8:;
ecx=M32(esp,92);
L19a20cc:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,104);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,108);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,108),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a210b;}
L19a20ed:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a210b;}
L19a20f3:;
eax=M32(esp,96);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a210b;}
L19a20fd:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19a2108)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19a2108:;
esp=esp+0x4u;
L19a210b:;
edx=M32(esp,40);
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp,8);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
x0=MV(edx,0);
MV(edi,0)=x0;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a2179;}
L19a212d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a2179;}
L19a2133:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a2179;}
L19a213b:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=eax;
CP(0x19a2145)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a2179:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a2226:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a222d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a222d);
L19a22c6:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a22ce)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a22ce);
L19a22ce:;
M32(esp,40)=0x4404d0au;
eax=M32(esp,40);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a22e8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a22e8);
L19a22e8:;
M32(esp,40)=0x440cf76u;
eax=M32(esp,40);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a2302)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2302);
L19a2302:;
M32(esp,40)=0x4415236u;
eax=M32(esp,40);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a231c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a231c);
L19a231c:;
M32(esp,40)=0x3e73abcu;
eax=M32(esp,40);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a2336)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2336);
L19a2336:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a2343)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2343);
L19a2343:;
edx=0x4u;
ecx=edi;
CP(0x19a234f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a234f);
L19a234f:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a2357)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a2357);
L19a2357:;
M32(esp,136)=0x3f0297eu;
eax=M32(esp,136);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a2377)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2377);
L19a2377:;
M32(esp,136)=0x3e73abcu;
eax=M32(esp,136);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a2397)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2397);
L19a2397:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a23a4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a23a4);
L19a23a4:;
edx=0x4u;
ecx=edi;
CP(0x19a23b0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a23b0);
L19a23b0:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a23b8)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a23b8);
L19a23b8:;
M32(esp,92)=0x3f0297eu;
eax=M32(esp,92);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a23d2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a23d2);
}
u32 f_19a2195(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19a2195:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a219d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a219d);
}
u32 f_19a24c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a24c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
edx=M32(ebx,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2e99;}
L19a24da:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2e99;}
L19a24e5:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2e99;}
L19a24ef:;
ecx=(eax+16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2ef2;}
L19a24fa:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2ef2;}
L19a2506:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2ef2;}
L19a2510:;
ecx=M32(eax,12);
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a253b;}
L19a2518:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a252d;}
L19a251d:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2e84;}
L19a2526:;
eax=M32(eax,0);
ecx=M32(eax,4);
goto L19a2544;
L19a252d:;
ecx=M32(eax,0);
CP(0x19a2534)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x20u,0)=eax;
goto L19a2547;
L19a253b:;
eax=M32(eax,0);
eax=eax+0x10u;
ecx=M32(eax,0);
ecx=ecx+eax;
L19a2544:;
M32(ebp-0x20u,0)=ecx;
L19a2547:;
esi=0x1u;
M32(ebp-0x30u,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a2e84;}
L19a2557:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
edi=0xe1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a257b;}
L19a2564:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a257b:;
ecx=M32(ebx,28);
eax=0x29b20e0u;
edx=M32(ebx,12);
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
if((ca<cb)){eax=ecx;}
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
M64(eax,0)=v_lo64(x1);
M32(eax,12)=0x3u;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a25d1;}
L19a25ba:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a25d1:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(esi-0x1u);
ecx=M32(ecx,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a25fe;}
L19a25ec:;
eax=esi;
edx=(ecx+4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,20);
edx=edx+eax;
goto L19a26ad;
L19a25fe:;
eax=M32(ecx,24);
M32(ebp-0x2cu,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a26a8;}
L19a2614:;
M64(ebp-0x40u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x3cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x1cu,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x2cu,0);
edx=edx+edi;
L19a2673:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a268e;}
L19a267f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a269c;}
L19a268e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a26a3;}
L19a2695:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a2673;
L19a269c:;
edi=0xe1u;
goto L19a26ad;
L19a26a3:;
edi=0xe1u;
L19a26a8:;
edx=0x29b20e0u;
L19a26ad:;
x0=MV(edx,0);
eax=M32(ebx,12);
edx=0xc8u;
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffff0000u)|(u16)(M16(ebx,48));
esi=M32(ebx,12);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
esi=esi+0xffffffd0u;
ecx=(u16)eax;
M32(ebp-0x38u,0)=esi;
M16(ebx,48)=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a26ec;}
L19a26da:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2eb3;}
L19a26e3:;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2edf;}
L19a26ec:;
{u32 a=M32(esi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a26fb;}
L19a26f2:;
edx=esi;
ecx=ebx;
CP(0x19a26fb)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a26fb:;
ecx=M32(ebx,24);
edx=M32(esi,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a28f8;}
L19a270c:;
ecx=M32(ebx,44);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a2edf;}
L19a271e:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a2773;}
L19a2729:;
edx=M32(ebx,36);
eax=(ebx+36);
M32(ebp-0x10u,0)=eax;
esi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edi=0x83d60u;
ecx=M32(ebx,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=0x57e4u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L19a275d:;
edx=edx|0xffffffffu;
L19a2760:;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a27e9;}
L19a276a:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
goto L19a27ec;
L19a2773:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(ebx+36);
M32(ebp-0x10u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M32(ebp-0xcu,0)=edx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2eeb;}
L19a279f:;
edi=(edx+edx*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx+20);
esi=(ecx+ecx*2);
M32(ebp-0x24u,0)=edi;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(edi-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a275d;}
L19a27c2:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
goto L19a2760;
L19a27e9:;
eax=eax|0xffffffffu;
L19a27ec:;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a282f;}
L19a27f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19a281c;}
L19a27fb:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a2804)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2896;}
L19a2812:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a281a:;
goto L19a2896;
L19a281c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a2825)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=ecx;
goto L19a283b;
L19a282f:;
ecx=ebx;
CP(0x19a2836)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
L19a283b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2847;}
L19a283f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a2847:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a286c;}
L19a284b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a286c;}
L19a284f:;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19a2869)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19a286c:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a2882;}
L19a2873:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19a287d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a2896;
L19a2882:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a2893)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a2896:;
edx=M32(ebp-0x18u,0);
eax=edi;
ecx=M8(ebp-0x1u,0);
eax=eax-esi;
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
eax=eax-esi;
esi=M32(ebp-0x1cu,0);
{u32 t=(edx+ecx*4+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
ecx=M32(ebx,24);
ecx=ecx-M32(ebp-0x14u,0);
M32(eax,0)=esi;
eax=M32(ebp-0xcu,0);
M32(ebx,44)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=(esi+eax*8);
eax=(esi-0x18u);
M32(ebx,24)=ecx;
eax=eax+edi;
{u32 a=M32(ebp-0xcu,0),b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,32)=eax;
if(((i32)fa>(i32)fb)){goto L19a2ec9;}
L19a28f2:;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x2cu,0);
L19a28f8:;
edi=(ecx+24);
M32(ebx,24)=edi;
M32(edi,4)=esi;
esi=esi+0x10u;
M32(edi,0)=esi;
eax=M8(edx,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
M32(edi,8)=eax;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,16)=0x1u;
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,12);
M32(ebx,28)=esi;
edx=M8(edx,5);
eax=edx;
M32(ebp-0x10u,0)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2d33;}
L19a2945:;
ecx=M32(ebx,40);
esi=(ebx+40);
eax=ecx;
M32(ebp-0xcu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
eax=eax^esi;
esi=M32(ebx,16);
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2b46;}
L19a2965:;
eax=eax+eax;
M32(ebp-0x38u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2eeb;}
L19a297b:;
edi=eax;
eax=(ebx+40);
ecx=ecx^eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx+20);
M32(ebp-0xcu,0)=ecx;
edx=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edi-0x1u);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a29b0;}
L19a29a4:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19a29b7;
L19a29b0:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19a29b7:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a29ca;}
L19a29c1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a29cd;
L19a29ca:;
eax=eax|0xffffffffu;
L19a29cd:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a2a10;}
L19a29d6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19a29fd;}
L19a29de:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a29e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2a76;}
L19a29f3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a29fb:;
goto L19a2a76;
L19a29fd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a2a06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19a2a1f;
L19a2a10:;
edx=M32(ebp-0x1cu,0);
ecx=ebx;
CP(0x19a2a1a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19a2a1f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2a2b;}
L19a2a23:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a2a2b:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2a50;}
L19a2a32:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2a50;}
L19a2a36:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x19a2a4a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L19a2a50:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a2a64;}
L19a2a57:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x19a2a5f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a2a76;
L19a2a64:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a2a73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a2a76:;
ecx=M32(ebp-0x24u,0);
eax=edi;
eax=eax-M32(ebp-0x18u,0);
edi=edi-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+40);
ecx=M32(ebp-0x14u,0);
M32(ebx,16)=edx;
edi=M32(eax,0);
edi=edi^eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a2ac4;}
L19a2aa3:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-edi;

L19a2ab0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2ab0;}
L19a2abe:;
ecx=M32(ebp-0x14u,0);
eax=(ebx+40);
L19a2ac4:;
eax=eax^ecx;
M32(ebx,40)=eax;
eax=M32(ebp-0x38u,0);
ecx=M32(ebx,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebx,8)=eax;
eax=M32(ebx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2b05;}
L19a2ae9:;

L19a2af0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2af0;}
L19a2b05:;
ecx=M32(ebx,36);
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2d20;}
L19a2b11:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19a2b11;}
L19a2b41:;
goto L19a2d20;
L19a2b46:;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2eeb;}
L19a2b5c:;
edi=eax;
eax=(ebx+40);
ecx=ecx^eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx+20);
M32(ebp-0xcu,0)=ecx;
edx=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edi-0x1u);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2b91;}
L19a2b85:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19a2b98;
L19a2b91:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19a2b98:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2bab;}
L19a2ba2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a2bae;
L19a2bab:;
eax=eax|0xffffffffu;
L19a2bae:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a2bf1;}
L19a2bb7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19a2bde;}
L19a2bbf:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a2bc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2c57;}
L19a2bd4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a2bdc:;
goto L19a2c57;
L19a2bde:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a2be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19a2c00;
L19a2bf1:;
edx=M32(ebp-0x1cu,0);
ecx=ebx;
CP(0x19a2bfb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19a2c00:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2c0c;}
L19a2c04:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2ea7;}
L19a2c0c:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2c31;}
L19a2c13:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2c31;}
L19a2c17:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x19a2c2b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L19a2c31:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a2c45;}
L19a2c38:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x19a2c40)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a2c57;
L19a2c45:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a2c54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a2c57:;
ecx=M32(ebp-0x24u,0);
eax=edi;
eax=eax-M32(ebp-0x18u,0);
edi=edi-M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+40);
ecx=M32(ebp-0x14u,0);
M32(ebx,16)=edx;
edi=M32(eax,0);
edi=edi^eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a2ca4;}
L19a2c84:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-edi;
L19a2c90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2c90;}
L19a2c9e:;
ecx=M32(ebp-0x14u,0);
eax=(ebx+40);
L19a2ca4:;
eax=eax^ecx;
ecx=M32(ebx,60);
M32(ebx,40)=eax;
eax=M32(ebp-0x38u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebx,8)=eax;
eax=M32(ebx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2ce5;}
L19a2cc9:;

L19a2cd0:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2cd0;}
L19a2ce5:;
ecx=M32(ebx,36);
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2d20;}
L19a2ced:;

L19a2cf0:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19a2cf0;}
L19a2d20:;
ecx=M32(ebx,28);
edi=M32(ebp-0x10u,0);
ecx=ecx-esi;
esi=M32(ebx,16);
ecx=ecx&0xfffffff0u;
esi=esi+ecx;
M32(ebx,28)=esi;
L19a2d33:;
eax=M32(ebp-0x2cu,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+16);
eax=M32(edx,0);
if((fa!=fb)){goto L19a2dcf;}
L19a2d45:;
eax=M8(eax+edx,85);
ecx=M32(ebx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2d6e;}
L19a2d56:;

L19a2d60:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a2d60;}
L19a2d6e:;
eax=M32(edx,0);
{u8 a=M8(eax+edx,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2d7a;}
L19a2d77:;
ecx=M32(edi,8);
L19a2d7a:;
eax=M32(ebx,24);
M32(ebx,12)=ecx;
ecx=M32(edx,0);
ecx=ecx+0x20u;
ecx=ecx+edx;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(ebx,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffffff00u)|(u8)(M8(ebx,5));
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
M8(ebp-0x1u,0)=(u8)eax;
M8(ebx,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a2dbc;}
L19a2da5:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a2dbc:;
ecx=ebx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a2dc3)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2e3d;}
L19a2dc9:;
M8(ebx,5)=0x0u;
goto L19a2e3d;
L19a2dcf:;
eax=eax+edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x19a2dd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a2e3d;}
L19a2ddb:;
ecx=M32(ebx,24);
esi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x34u,0)=edx;
edx=M32(ecx,4);
ecx=M32(ebx,12);
ebx=ecx;
edi=ebx;
M32(ebp-0x38u,0)=ecx;
edi=edi-eax;

L19a2e00:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a2e19;}
L19a2e04:;
ecx=edi;
eax=edx;
edi=edi+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2e00;}
L19a2e19:;
ebx=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a2e2f;}
L19a2e20:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19a2e20;}
L19a2e2f:;
eax=M32(ebp-0x34u,0);
M32(ebx,24)=eax;
eax=M32(eax,0);
M32(ebx,28)=eax;
M32(ebx,12)=edx;
L19a2e3d:;
eax=0xffffu;
{u32 t=(ebx+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(ebx+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a2e5e;}
L19a2e55:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x19a2e5e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a2e5e:;
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2e8d;}
L19a2e6b:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2e8d;}
L19a2e71:;
esi=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebx,12)=eax;
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a2557;}
L19a2e84:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a2e8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a2e99:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x19a2ea7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a2ea7);
L19a2ea7:;
edx=0x4u;
ecx=ebx;
CP(0x19a2eb3)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2eb3);
L19a2eb3:;
M32(ebp,8)=0x3afa0aau;
eax=M32(ebp,8);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a2ec9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2ec9);
L19a2ec9:;
M32(ebp,8)=0x3c5048cu;
eax=M32(ebp,8);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19a2edf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2edf);
L19a2edf:;
edx=0x5u;
ecx=ebx;
CP(0x19a2eeb)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2eeb);
L19a2eeb:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19a2ef2)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a2ef2);
L19a2ef2:;
esp-=4;M32(esp,0)=0x7u;
edx=0x2u;
ecx=ebx;
CP(0x19a2f00)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a2f00);
}
u32 f_19a2f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a2f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
ecx=M32(edi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3bb5;}
L19a2f2a:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3bb5;}
L19a2f35:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3bb5;}
L19a2f3f:;
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3c24;}
L19a2f4a:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3c24;}
L19a2f55:;
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3c24;}
L19a2f5f:;
M32(ecx,12)=0x0u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}

L19a2f70:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a2f8f;}
L19a2f78:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a2f8f:;
esi=M32(edi,12);
ecx=0x29b20e0u;
{u32 a=M32(edi,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(edi,28);}
edx=M32(esi-0x4u,0);
M32(ebp-0x18u,0)=edx;
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2fb5;}
L19a2fad:;
ebx=ebx|0xffffffffu;
goto L19a31ea;
L19a2fb5:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a2fe6;}
L19a2fba:;
ebx=S_tt(MD(esi-0x10u,0));
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a2fe1;}
L19a2fd2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a2fe6;}
L19a2fd6:;
{u32 a=ebx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2fe6;}
L19a2fdb:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
goto L19a31ea;
L19a2fe1:;
eax=(edx-0x1u);
goto L19a2ff2;
L19a2fe6:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a316a;}
L19a2ff2:;
switch(eax){case 0:goto L19a3109;case 1:goto L19a306a;case 2:goto L19a2ff9;case 3:goto L19a3122;case 4:goto L19a30f3;case 5:goto L19a31da;case 6:goto L19a323e;case 7:goto L19a3206;case 8:goto L19a31ca;case 9:goto L19a323e;default:BADJMP(0x19a2ff2,eax);}
L19a2ff9:;
x0=v_q(M64(esi-0x10u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
ebx=(eax+24);
eax=edx;
M32(ebp-0xcu,0)=ebx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=0x1u;
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=M32(edi,12);
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x18u,0);
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
eax=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19a31b0;
L19a306a:;
x0=v_q(M64(esi-0x10u,0));
eax=0;
esi=M32(esi-0x8u,0);
M64(ebp-0x44u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x40u,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x44u,0)=edx;
eax=esi;
M32(ebp-0x40u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0x3cu,0)=eax;
ebx=(esi+24);
M32(ebp-0xcu,0)=ebx;
ebx=eax*0x4f9ffb7u;
eax=edx*0x466f45du;
edx=M32(ebp-0x18u,0);
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
esi=M32(edi,12);
goto L19a31a9;
L19a30f3:;
edx=M32(esi-0x10u,0);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(ebp-0xcu,0)=eax;
eax=M32(edx,0);
goto L19a3197;
L19a3109:;
eax=(ecx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0xcu,0)=eax;
ebx=ebx&M32(esi-0x10u,0);
goto L19a31a9;
L19a3122:;
ecx=M32(esi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
ebx=(eax+24);
M32(ebp-0xcu,0)=ebx;
eax=edx;
ebx=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=M32(esi-0x4u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
eax=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19a31b0;
L19a316a:;
ecx=M32(esi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0x8u,0);
ecx=(eax+24);
M32(ebp-0xcu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19a3197:;
ebx=0x1u;
eax=eax^edx;
edx=M32(esi-0x4u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
eax=M32(ebp-0xcu,0);
L19a31a9:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
L19a31b0:;
eax=M32(ebx,28);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a324d;}
L19a31be:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a323e;}
L19a31c3:;
switch(eax){case 0:goto L19a31da;case 1:goto L19a323e;case 2:goto L19a3206;case 3:goto L19a31ca;case 4:goto L19a323e;default:BADJMP(0x19a31c3,eax);}
L19a31ca:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a324d;}
L19a31da:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
ebx=ebx-M32(eax,0);
ebx=ebx-eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+M32(ecx,8);
L19a31ea:;
eax=M32(ecx,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a32a6;}
L19a31f6:;
eax=M32(ecx,20);
ecx=ebx;
M32(ebp-0x28u,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L19a3283;
L19a3206:;
x0=v_d(M32(ebx,16));
{double a=v_f(x0),b=MF(esi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a323a;}
L19a3215:;
x0=v_d(M32(ebx,20));
{double a=v_f(x0),b=MF(esi-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a323a;}
L19a3224:;
x0=v_d(M32(ebx,24));
{double a=v_f(x0),b=MF(esi-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a323a;}
L19a3233:;
ecx=0x1u;
goto L19a3249;
L19a323a:;
ecx=0;
goto L19a3249;
L19a323e:;
eax=M32(ebx,16);
ecx=0;
{u32 a=eax,b=M32(esi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19a3249:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a31da;}
L19a324d:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a326a;}
L19a3259:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a326a;}
L19a325e:;
eax=M32(ebx,16);
{u32 a=eax,b=M32(esi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a31da;}
L19a326a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3c0e;}
L19a3275:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19a31b0;
L19a3280:;
eax=M32(ebp-0x28u,0);
L19a3283:;
edi=M32(ebp-0x8u,0);
edx=(ebx+1);
eax=eax+ecx;
{u32 a=M32(eax+edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if((fa!=fb)){goto L19a32f0;}
L19a3295:;
ebx=edx;
ecx=ecx+0x10u;
edx=M32(ebp-0x8u,0);
eax=M32(edx,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a3280;}
L19a32a4:;
ecx=edx;
L19a32a6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=0x1u;
ebx=ebx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a3ba8;}
L19a32ba:;
eax=M32(ebp-0x8u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,24);
M32(ebp-0x1cu,0)=eax;

L19a32d0:;
edi=M32(ebp-0x8u,0);
eax=eax+ecx;
{u32 a=M32(eax+edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if((fa!=fb)){goto L19a3314;}
L19a32df:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x20u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a3ba8;}
L19a32eb:;
eax=M32(ebp-0x1cu,0);
goto L19a32d0;
L19a32f0:;
ecx=M32(ebp-0x8u,0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(esi-0x4u,0)=0x3u;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M64(esi-0x10u,0)=v_lo64(x0);
ebx=ebx+M32(ecx,20);
x0=MV(ebx+ecx,20);
goto L19a334b;
L19a3314:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x8u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+ebx;
eax=M32(edx+ecx,40);
ecx=M32(edx+ecx,44);
M32(esi-0xcu,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(esi-0x10u,0)=eax;
eax=M32(edx+ecx,48);
M32(esi-0x8u,0)=eax;
eax=M32(edx+ecx,52);
eax=eax&0xfu;
M32(esi-0x4u,0)=eax;
eax=M32(ecx,24);
eax=eax+ebx;
x0=MV(eax+ecx,24);
L19a334b:;
MV(esi,0)=x0;
eax=M32(edi,12);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=eax+0x10u;
M32(edi,12)=eax;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a3376;}
L19a335f:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a3376:;
ecx=M32(edi,28);
eax=0x29b20e0u;
edx=M32(edi,12);
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
x0=MV(eax,0);
MV(edx,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a33b2;}
L19a339b:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a33b2:;
eax=M32(edi,12);
x0=MV(eax-0x30u,0);
MV(eax,0)=x0;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a33df;}
L19a33c8:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a33df:;
eax=M32(edi,12);
edx=0xc8u;
x0=MV(eax-0x30u,0);
MV(eax,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffff0000u)|(u16)(M16(edi,48));
ebx=M32(edi,12);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ebx=ebx+0xffffffd0u;
ecx=(u16)eax;
M32(ebp-0x30u,0)=ebx;
M16(edi,48)=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a3424;}
L19a340d:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3bcf;}
L19a3416:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3bfb;}
L19a3424:;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3433;}
L19a342a:;
edx=ebx;
ecx=edi;
CP(0x19a3433)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a3433:;
ecx=M32(edi,24);
edx=M32(ebx,0);
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3632;}
L19a3444:;
edx=M32(edi,44);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a3bfb;}
L19a3456:;
ecx=(edx+edx);
{u32 a=edx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a34aa;}
L19a3461:;
esi=M32(edi,36);
eax=(edi+36);
M32(ebp-0x14u,0)=eax;
ebx=(edx+edx*2);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=0x83d60u;
M8(ebp-0x1u,0)=(u8)eax;
eax=(edi+20);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x8u,0)=esi;
esi=M32(eax,0);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi^eax;
M32(ebp-0x10u,0)=0x57e4u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x20u,0)=ecx;
L19a3494:;
edx=edx|0xffffffffu;
L19a3497:;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a351d;}
L19a34a1:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
goto L19a3520;
L19a34aa:;
eax=0x4e20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(edi+36);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x10u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3c07;}
L19a34d5:;
esi=M32(edi,20);
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
esi=esi^eax;
M32(ebp-0xcu,0)=ecx;
ebx=(edx+edx*2);
M32(ebp-0x20u,0)=ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3494;}
L19a34f9:;
eax=M32(ebp-0x10u,0);
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x1u,0)=(u8)eax;
goto L19a3497;
L19a351d:;
eax=eax|0xffffffffu;
L19a3520:;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a3569;}
L19a3527:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esi,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a3556;}
L19a352f:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a3538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a35d3;}
L19a3549:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a3551:;
goto L19a35d3;
L19a3556:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a355f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=ecx;
goto L19a3575;
L19a3569:;
ecx=edi;
CP(0x19a3570)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
L19a3575:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3584;}
L19a357c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a3584:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a35a9;}
L19a3588:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a35a9;}
L19a358c:;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19a35a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19a35a9:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a35bf;}
L19a35b0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19a35ba)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a35d0;
L19a35bf:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a35cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a35d0:;
edx=M32(ebp-0xcu,0);
L19a35d3:;
ecx=M8(ebp-0x1u,0);
eax=edx;
eax=eax-ebx;
edx=edx-ebx;
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
{u32 t=(esi+ecx*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x1cu,0);
ecx=M32(edi,24);
ecx=ecx-M32(ebp-0x18u,0);
M32(eax,0)=esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(edi,44)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=(esi+eax*8);
eax=M32(ebp-0xcu,0);
eax=eax+0xffffffe8u;
M32(edi,24)=ecx;
eax=eax+esi;
M32(edi,32)=eax;
{u32 a=ebx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a3be5;}
L19a362c:;
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
L19a3632:;
ecx=ecx+0x18u;
esi=(ebx+16);
M32(edi,24)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ecx,4)=ebx;
M32(ecx,0)=esi;
eax=M8(edx,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x1u;
ecx=M32(edi,8);
ecx=ecx-M32(edi,12);
M32(edi,28)=esi;
edx=M8(edx,5);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a3a60;}
L19a367f:;
ecx=M32(edi,40);
ebx=(edi+40);
esi=M32(edi,16);
eax=ecx;
eax=eax^ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a3876;}
L19a3699:;
eax=eax+eax;
M32(ebp-0x30u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3c07;}
L19a36af:;
ebx=eax;
eax=(edi+40);
ecx=ecx^eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edi+20);
M32(ebp-0x10u,0)=ecx;
edx=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a36e4;}
L19a36d8:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19a36eb;
L19a36e4:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19a36eb:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a36fe;}
L19a36f5:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a3701;
L19a36fe:;
eax=eax|0xffffffffu;
L19a3701:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a3744;}
L19a370a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a3731;}
L19a3712:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a3719)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a37aa;}
L19a3727:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a372f:;
goto L19a37aa;
L19a3731:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a373a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19a3753;
L19a3744:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0x19a374e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19a3753:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a375f;}
L19a3757:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a375f:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3784;}
L19a3766:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3784;}
L19a376a:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x19a377e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19a3784:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a3798;}
L19a378b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x19a3793)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a37aa;
L19a3798:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a37a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a37aa:;
ecx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+40);
M32(edi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a37f5;}
L19a37d5:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;
L19a37e4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a37e4;}
L19a37f2:;
ecx=(edi+40);
L19a37f5:;
eax=ecx;
eax=eax^M32(ebp-0x18u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(edi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3835;}
L19a381c:;

L19a3820:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3820;}
L19a3835:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3a50;}
L19a3841:;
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
if((fa<=fb)){goto L19a3841;}
L19a3871:;
goto L19a3a50;
L19a3876:;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3c07;}
L19a388c:;
ebx=eax;
eax=(edi+40);
ecx=ecx^eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edi+20);
M32(ebp-0x10u,0)=ecx;
edx=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a38c1;}
L19a38b5:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L19a38c8;
L19a38c1:;
M32(ebp-0x1cu,0)=0xffffffffu;
L19a38c8:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a38db;}
L19a38d2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a38de;
L19a38db:;
eax=eax|0xffffffffu;
L19a38de:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a3924;}
L19a38e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a3911;}
L19a38ef:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a38f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a398a;}
L19a3904:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a390c:;
goto L19a398a;
L19a3911:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a391a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L19a3933;
L19a3924:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0x19a392e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19a3933:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a393f;}
L19a3937:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3bc3;}
L19a393f:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3964;}
L19a3946:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3964;}
L19a394a:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x19a395e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19a3964:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a3978;}
L19a396b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x19a3973)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a398a;
L19a3978:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a3987)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a398a:;
ecx=M32(ebp-0x20u,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+40);
M32(edi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a39d5;}
L19a39b5:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;
L19a39c4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a39c4;}
L19a39d2:;
ecx=(edi+40);
L19a39d5:;
eax=ecx;
eax=eax^M32(ebp-0x18u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(edi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a3a15;}
L19a39fc:;

L19a3a00:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3a00;}
L19a3a15:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3a50;}
L19a3a1d:;

L19a3a20:;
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
if((fa<=fb)){goto L19a3a20;}
L19a3a50:;
ecx=M32(edi,28);
ecx=ecx-esi;
esi=M32(edi,16);
ecx=ecx&0xfffffff0u;
esi=esi+ecx;
M32(edi,28)=esi;
L19a3a60:;
eax=M32(ebp-0x28u,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+16);
eax=M32(edx,0);
if((fa!=fb)){goto L19a3aed;}
L19a3a72:;
eax=M8(eax+edx,85);
ecx=M32(edi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3a91;}
L19a3a83:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a3a83;}
L19a3a91:;
eax=M32(edx,0);
{u8 a=M8(eax+edx,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3aa0;}
L19a3a9a:;
ecx=M32(ebp-0x2cu,0);
ecx=M32(ecx,8);
L19a3aa0:;
eax=M32(edi,24);
M32(edi,12)=ecx;
ecx=(edx+32);
ecx=ecx+M32(edx,0);
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(edi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,5));
M8(edi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a3add;}
L19a3ac6:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a3add:;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a3ae4)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a3b5d;}
L19a3ae8:;
M8(edi,5)=(u8)ebx;
goto L19a3b5d;
L19a3aed:;
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x19a3af2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a3b5d;}
L19a3afb:;
eax=M32(edi,24);
esi=0x1u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(eax-0x18u);
M32(ebp-0x2cu,0)=edx;
edx=M32(eax,4);
eax=M32(edi,12);
edi=eax;
ebx=edi;
M32(ebp-0x30u,0)=eax;
ebx=ebx-ecx;

L19a3b20:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a3b39;}
L19a3b24:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3b20;}
L19a3b39:;
edi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a3b4f;}
L19a3b40:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19a3b40;}
L19a3b4f:;
eax=M32(ebp-0x2cu,0);
M32(edi,24)=eax;
eax=M32(eax,0);
M32(edi,28)=eax;
M32(edi,12)=edx;
L19a3b5d:;
eax=0xffffu;
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(edi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a3b7e;}
L19a3b75:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19a3b7e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a3b7e:;
ecx=M32(edi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3b9c;}
L19a3b8b:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3b9c;}
L19a3b91:;
eax=(ecx-0x20u);
M32(edi,12)=eax;
goto L19a2f70;
L19a3b9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a3ba8:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a3bb5:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=edi;
CP(0x19a3bc3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a3bc3);
L19a3bc3:;
edx=0x4u;
ecx=edi;
CP(0x19a3bcf)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a3bcf);
L19a3bcf:;
M32(ebp,8)=0x3afa0aau;
eax=M32(ebp,8);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19a3be5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a3be5);
L19a3be5:;
M32(ebp,8)=0x3c5048cu;
eax=M32(ebp,8);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19a3bfb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a3bfb);
L19a3bfb:;
edx=0x5u;
ecx=edi;
CP(0x19a3c07)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a3c07);
L19a3c07:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a3c0e)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a3c0e);
L19a3c0e:;
M32(ebp,8)=0x3c0b126u;
eax=M32(ebp,8);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19a3c24)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a3c24);
L19a3c24:;
esp-=4;M32(esp,0)=0x7u;
edx=0x2u;
ecx=edi;
CP(0x19a3c32)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a3c32);
}
u32 f_19a3c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a3c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
ecx=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a40d0;}
L19a3c80:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a40d0;}
L19a3c8b:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a40d0;}
L19a3c95:;
M32(ecx,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L19a3ca0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a3cbf;}
L19a3ca8:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a3cbf:;
ebx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
edx=M32(ebx-0x4u,0);
ecx=M32(ecx,0);
M32(esp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3ce3;}
L19a3cdb:;
edi=edi|0xffffffffu;
goto L19a3f36;
L19a3ce3:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3d14;}
L19a3ce8:;
edi=S_tt(MD(ebx-0x10u,0));
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a3d0f;}
L19a3d00:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a3d14;}
L19a3d04:;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a3d14;}
L19a3d09:;
{u32 a=edi;u32 r=a-1;edi=r;}
goto L19a3f36;
L19a3d0f:;
eax=(edx-0x1u);
goto L19a3d20;
L19a3d14:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3ea9;}
L19a3d20:;
switch(eax){case 0:goto L19a3e40;case 1:goto L19a3d9b;case 2:goto L19a3d27;case 3:goto L19a3e61;case 4:goto L19a3e29;case 5:goto L19a3f24;case 6:goto L19a3ffc;case 7:goto L19a3fc4;case 8:goto L19a3f10;case 9:goto L19a3ffc;default:BADJMP(0x19a3d20,eax);}
L19a3d27:;
x0=v_q(M64(ebx-0x10u,0));
M64(esp,20)=v_lo64(x0);
ecx=M32(esp,24);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,20);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edi=(eax+24);
eax=edx;
M32(esp,12)=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0x1u;
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(ebp,8);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esp,12);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a3eef;
L19a3d9b:;
x0=v_q(M64(ebx-0x10u,0));
eax=0;
esi=M32(ebx-0x8u,0);
M64(esp,28)=v_lo64(x0);
ecx=M32(esp,28);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,32);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,28)=edx;
eax=esi;
M32(esp,32)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
M32(esp,36)=eax;
eax=eax*0x4f9ffb7u;
edi=(esi+24);
M32(esp,12)=edi;
edi=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=edx*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
esi=M32(ebp,8);
goto L19a3ee8;
L19a3e29:;
edx=M32(ebx-0x10u,0);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
M32(esp,12)=eax;
eax=M32(edx,0);
goto L19a3ed8;
L19a3e40:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,12)=eax;
edi=edi&M32(ebx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19a3ef2;
L19a3e61:;
ecx=M32(ebx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edi=(eax+24);
M32(esp,12)=edi;
eax=edx;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=M32(esp,12);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L19a3eef;
L19a3ea9:;
ecx=M32(ebx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(eax+24);
M32(esp,12)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19a3ed8:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=M32(esp,12);
L19a3ee8:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L19a3eef:;
edx=M32(ebx-0x4u,0);
L19a3ef2:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a400f;}
L19a3f00:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a3ffc;}
L19a3f09:;
switch(eax){case 0:goto L19a3f24;case 1:goto L19a3ffc;case 2:goto L19a3fc4;case 3:goto L19a3f10;case 4:goto L19a3ffc;default:BADJMP(0x19a3f09,eax);}
L19a3f10:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a400f;}
L19a3f24:;
eax=M32(esp,12);
ecx=M32(esp,16);
edi=edi-M32(eax,0);
edi=edi-eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+M32(ecx,8);
L19a3f36:;
eax=M32(ecx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a3f6a;}
L19a3f3e:;
esi=(ecx+20);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L19a3f46:;
eax=M32(esi,0);
edx=(edi+1);
eax=eax+ecx;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4041;}
L19a3f58:;
edi=edx;
ecx=ecx+0x10u;
edx=M32(esp,16);
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a3f46;}
L19a3f68:;
ecx=edx;
L19a3f6a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=0x1u;
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a3f9d;}
L19a3f7a:;
esi=M32(esp,16);
ecx=edi;
esi=esi+0x18u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L19a3f86:;
eax=M32(esi,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4060;}
L19a3f95:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x20u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a3f86;}
L19a3f9d:;
edx=M32(ebp,8);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(edx,12);
ecx=ecx-0x10u;
M32(edx,12)=ecx;
M64(ecx,0)=v_lo64(x2);
M32(ecx,12)=0x3u;
{u32 t=(edx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a3fc4:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a3ff8;}
L19a3fd3:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(ebx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a3ff8;}
L19a3fe2:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(ebx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a3ff8;}
L19a3ff1:;
ecx=0x1u;
goto L19a4007;
L19a3ff8:;
ecx=0;
goto L19a4007;
L19a3ffc:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19a4007:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a3f24;}
L19a400f:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a402c;}
L19a401b:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a402c;}
L19a4020:;
eax=M32(edi,16);
{u32 a=eax,b=M32(ebx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3f24;}
L19a402c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a40de;}
L19a4037:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19a3ef2;
L19a4041:;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(ebx-0x4u,0)=0x3u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M64(ebx-0x10u,0)=v_lo64(x0);
edi=edi+M32(esi,0);
x0=MV(edi+esi,0);
goto L19a4096;
L19a4060:;
edx=M32(esi,0);
ecx=M32(esp,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+edi;
eax=M32(edx+ecx,40);
ecx=M32(edx+ecx,44);
M32(ebx-0xcu,0)=ecx;
ecx=M32(esp,16);
M32(ebx-0x10u,0)=eax;
eax=M32(edx+ecx,48);
M32(ebx-0x8u,0)=eax;
eax=M32(edx+ecx,52);
eax=eax&0xfu;
M32(ebx-0x4u,0)=eax;
eax=M32(esi,0);
eax=eax+esi;
x0=MV(eax+edi,0);
L19a4096:;
esi=M32(ebp,8);
MV(ebx,0)=x0;
eax=M32(esi,12);
eax=eax+0x10u;
eax=eax+0xfffffff0u;
M32(esi,12)=eax;
eax=eax+0xfffffff0u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a3ca0;}
L19a40b6:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a3ca0;}
L19a40c0:;
x0=v_q(M64(eax,0));
x0=S_maxsd(x0,x2);
x2=x0;
goto L19a3ca0;
L19a40d0:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a40de)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a40de);
L19a40de:;
M32(esp,16)=0x3c0b126u;
eax=M32(esp,16);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a40f6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a40f6);
}
u32 f_19a4120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19a4120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4191;}
L19a412f:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a4191;}
L19a4137:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4191;}
L19a413d:;
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4165;}
L19a4145:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a415a;}
L19a414a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4153;}
L19a414f:;
ecx=0;
goto L19a416f;
L19a4153:;
eax=M32(ecx,0);
ecx=M32(eax,4);
goto L19a416f;
L19a415a:;
ecx=M32(ecx,0);
CP(0x19a4161)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L19a416f;
L19a4165:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
L19a416f:;
eax=M32(esi,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a4191:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a419f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a419f);
}
u32 f_19a41a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a41a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
edx=M32(ecx+eax-0x10u,0);
M32(ebp-0x18u,0)=edx;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a46a1;}
L19a41cd:;
esi=M32(ebp,16);
ecx=esi;
edi=M32(ebp,12);
ecx=ecx-edi;
M32(ebp-0xcu,0)=ecx;
eax=(ecx+1);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,8);
M32(ebp-0x14u,0)=eax;
eax=(edi-0x1u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a42d5;}
L19a41f5:;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a42d5;}
L19a4202:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a42d5;}
L19a420b:;
eax=M32(ebp,20);
eax=eax+ecx;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a42d5;}
L19a4219:;
eax=M32(ebp-0x4u,0);
eax=eax+0x14u;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=(edx+20);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=M32(ebp,20);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a427d;}
L19a423a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a427d;}
L19a423e:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a4249;}
L19a4244:;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a427d;}
L19a4249:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a42b3;}
L19a424d:;
edx=M32(ebp-0x14u,0);
eax=eax+ecx;
edx=edx+0xfffffff0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(ebp-0x8u,0);
edx=edx+0xfffffff0u;
edx=edx+esi;
L19a4265:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=(edx-0x10u);
x0=MV(edx,16);
eax=(eax-0x10u);
MV(eax,16)=x0;
if(!((i32)(fa-fb)<0)){goto L19a4265;}
L19a4278:;
edx=M32(ebp-0x18u,0);
goto L19a42b3;
L19a427d:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a42b3;}
L19a4284:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=eax;
ecx=M32(ebp,20);
eax=M32(ebp-0x14u,0);
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx+0xfffffff0u;
ecx=ecx+edi;
L19a42a0:;
ecx=(ecx+16);
eax=(eax+16);
x0=MV(ecx-0x10u,0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a42a0;}
L19a42b3:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a42ce;}
L19a42b9:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(edx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edx,28)=eax;
M32(ecx,28)=edx;
L19a42ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19a42d5:;
eax=M32(ebp,20);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a44af;}
L19a42e0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a44af;}
L19a42e8:;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a44af;}
L19a42f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a42ce;}
L19a42f5:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+20),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=eax;
L19a4300:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a431f;}
L19a4308:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a431f:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(esi-0x1u);
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a434a;}
L19a433a:;
eax=M32(ecx,20);
edx=(ecx+4);
eax=eax+M32(ebp-0x4u,0);
edx=edx+eax;
goto L19a43f5;
L19a434a:;
eax=M32(ecx,24);
M32(ebp-0x18u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a43f0;}
L19a4360:;
x1=v_d(esi);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x20u,0)=v_lo64(x1);
ecx=M32(ebp-0x1cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x14u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x18u,0);
edx=edx+edi;
L19a43c7:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a43e2;}
L19a43d3:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a43f5;}
L19a43e2:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a43f0;}
L19a43e9:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a43c7;
L19a43f0:;
edx=0x29b20e0u;
L19a43f5:;
eax=M32(ebx,12);
x0=MV(edx,0);
MV(eax,0)=x0;
ecx=M32(ebx,12);
eax=M32(ebp,8);
ecx=ecx+0x10u;
M32(ebx,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a4425;}
L19a440e:;
edx=M32(ebp-0x8u,0);
edi=0x29b20e0u;
eax=M32(ebx,28);
edx=edx+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
goto L19a443e;
L19a4425:;
{u32 a=eax,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a4433;}
L19a442c:;
edi=M32(ebp-0x8u,0);
edi=edi+ecx;
goto L19a443e;
L19a4433:;
edx=eax;
ecx=ebx;
CP(0x19a443c)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L19a443e:;
edx=M32(edi,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a46a1;}
L19a444a:;
eax=M32(ebp,16);
ecx=ebx;
eax=eax+M32(ebp,20);
esi=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19a445b)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(ebx,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a448a;}
L19a446e:;
edx=M32(edi,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a448a;}
L19a4476:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a448a;}
L19a447f:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x19a4487)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19a448a:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0xcu,0)=eax;
M32(ebp,16)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a4300;}
L19a44a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19a44af:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L19a42ce;}
L19a44c0:;
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax-edi;
M32(ebp-0x4u,0)=esi;
M32(ebp,20)=eax;

L19a44d0:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a44ef;}
L19a44d8:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a44ef:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(edi-0x1u);
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4519;}
L19a450a:;
eax=M32(ecx,20);
edx=(ecx+4);
eax=eax+esi;
edx=edx+eax;
goto L19a45c4;
L19a4519:;
eax=M32(ecx,24);
M32(ebp-0x18u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a45bf;}
L19a452f:;
x1=v_d(edi);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x28u,0)=v_lo64(x1);
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x28u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x18u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x14u,0);
edx=edx+edi;
L19a4596:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a45b1;}
L19a45a2:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a45c4;}
L19a45b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a45bf;}
L19a45b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a4596;
L19a45bf:;
edx=0x29b20e0u;
L19a45c4:;
eax=M32(ebx,12);
x0=MV(edx,0);
MV(eax,0)=x0;
ecx=M32(ebx,12);
eax=M32(ebp,8);
ecx=ecx+0x10u;
M32(ebx,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a45f4;}
L19a45dd:;
edx=M32(ebp-0x8u,0);
edi=0x29b20e0u;
eax=M32(ebx,28);
edx=edx+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
goto L19a460d;
L19a45f4:;
{u32 a=eax,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a4602;}
L19a45fb:;
edi=M32(ebp-0x8u,0);
edi=edi+ecx;
goto L19a460d;
L19a4602:;
edx=eax;
ecx=ebx;
CP(0x19a460b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L19a460d:;
edx=M32(edi,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a46a1;}
L19a4619:;
eax=M32(ebp,12);
ecx=ebx;
eax=eax+M32(ebp,20);
esi=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19a462a)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(ebx,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a4676;}
L19a463d:;
esi=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a4676;}
L19a4647:;
edi=M32(eax-0x10u,0);
{u8 a=M8(edi,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a4676;}
L19a4650:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u8 a=M8(ecx,21),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4667;}
L19a465e:;
edx=edi;
CP(0x19a4665)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
goto L19a4676;
L19a4667:;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,28)=eax;
M32(ecx,28)=esi;
L19a4676:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
M32(ebp-0xcu,0)=eax;
M32(ebp,12)=edi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a44d0;}
L19a469a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19a46a1:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19a46a8)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a46a8);
}
u32 f_19a46b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a46b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a47c5;}
L19a46c4:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a47c5;}
L19a46cf:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a47c5;}
L19a46d9:;
ecx=M32(eax,12);
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4701;}
L19a46e1:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a46f6;}
L19a46e6:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a46ef;}
L19a46eb:;
edi=0;
goto L19a470a;
L19a46ef:;
eax=M32(eax,0);
edi=M32(eax,4);
goto L19a470a;
L19a46f6:;
ecx=M32(eax,0);
CP(0x19a46fd)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L19a470a;
L19a4701:;
eax=M32(eax,0);
eax=eax+0x10u;
edi=M32(eax,0);
edi=edi+eax;
L19a470a:;
eax=M32(esi,12);
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4763;}
L19a4719:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a47d3;}
L19a4722:;
eax=(ebp+8);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x19a4732)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a47e9;}
L19a4741:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a4766;}
L19a4746:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a4766;}
L19a474a:;
eax=(ebx+1);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
SG(edi);CP(0x19a475e)g_esp=esp;eax=f_19a41a0(ecx,0);esp+=4;
esp=esp+0x10u;
goto L19a4766;
L19a4763:;
ebx=(edi+1);
L19a4766:;
ecx=M32(esi,12);
edi=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=ecx;
ecx=esi;
if((ca<cb)){edi=M32(esi,28);}
edx=M32(edi,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a47f7;}
L19a4782:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19a4788)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a47bb;}
L19a479f:;
edx=M32(edi,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a47bb;}
L19a47a7:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a47bb;}
L19a47b0:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a47b8)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19a47bb:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a47c5:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a47d3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a47d3);
L19a47d3:;
M32(ebp,8)=0x3b7fbfeu;
eax=M32(ebp,8);
eax=eax-0x28946au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19a47e9)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a47e9);
L19a47e9:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x19a47f7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a47f7);
L19a47f7:;
SG(ebx);SG(edi);CP(0x19a47fc)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a47fc);
}
u32 f_19a4800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a4800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4a5e;}
L19a4816:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a4a5e;}
L19a4821:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4a5e;}
L19a482b:;
ecx=M32(eax,12);
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4856;}
L19a4833:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4848;}
L19a4838:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4841;}
L19a483d:;
ecx=0;
goto L19a485f;
L19a4841:;
eax=M32(eax,0);
ecx=M32(eax,4);
goto L19a485f;
L19a4848:;
ecx=M32(eax,0);
CP(0x19a484f)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x4u,0)=eax;
goto L19a4862;
L19a4856:;
eax=M32(eax,0);
eax=eax+0x10u;
ecx=M32(eax,0);
ecx=ecx+eax;
L19a485f:;
M32(ebp-0x4u,0)=ecx;
L19a4862:;
eax=M32(ebx,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a48a1;}
L19a486d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a48a1;}
L19a4874:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a48a1;}
L19a487a:;
eax=(ebp+8);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x19a488a)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
if((fa==fb)){goto L19a4a6c;}
L19a489c:;
ecx=M32(ebp-0x4u,0);
goto L19a48a6;
L19a48a1:;
edx=ecx;
M32(ebp-0xcu,0)=ecx;
L19a48a6:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a4a57;}
L19a48af:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a4a57;}
L19a48b7:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a48d2;}
L19a48bd:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a48d2:;
eax=M32(ebx,12);
ecx=M32(ebx,28);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x29b20e0u;
eax=edi;
if((ca<cb)){eax=ecx;}
ecx=M32(eax,0);
eax=(edx-0x1u);
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4909;}
L19a48f7:;
eax=edx;
edx=(ecx+4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,20);
edx=edx+eax;
goto L19a49c0;
L19a4909:;
eax=M32(ecx,24);
M32(ebp-0x10u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a49bb;}
L19a491f:;
x1=v_d(edx);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x18u,0)=v_lo64(x1);
ecx=M32(ebp-0x14u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x18u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp,8);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x10u,0);
edx=edx+edi;
L19a4986:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a49a1;}
L19a4992:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a49af;}
L19a49a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a49b6;}
L19a49a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a4986;
L19a49af:;
edi=0x29b20e0u;
goto L19a49c0;
L19a49b6:;
edi=0x29b20e0u;
L19a49bb:;
edx=0x29b20e0u;
L19a49c0:;
x0=MV(edx,0);
eax=M32(ebp-0x8u,0);
edx=0x1u;
esi=M32(ebp-0x4u,0);
ecx=ebx;
MV(eax,0)=x0;
eax=M32(ebp-0xcu,0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(edi);CP(0x19a49e5)g_esp=esp;eax=f_19a41a0(ecx,0);esp+=4;
eax=M32(ebx,12);
esp=esp+0x10u;
M32(eax,12)=0x0u;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
{u32 a=M32(ebx,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,12)=ecx;
if((ca<cb)){edi=M32(ebx,28);}
M32(ebp,8)=ecx;
ecx=ebx;
edx=M32(edi,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4a7a;}
L19a4a0f:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19a4a15)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
ecx=M32(ebx,12);
{u32 a=M32(ecx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a4a47;}
L19a4a2b:;
edx=M32(edi,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a4a47;}
L19a4a33:;
ecx=M32(ecx-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a4a47;}
L19a4a3c:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x19a4a44)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19a4a47:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a4a57:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a4a5e:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x19a4a6c)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a4a6c);
L19a4a6c:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x19a4a7a)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a4a7a);
L19a4a7a:;
SG(ebx);SG(edi);CP(0x19a4a7f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a4a7f);
}
u32 f_19a4a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a4a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x150u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a564c;}
L19a4a9a:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a564c;}
L19a4aa5:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a564c;}
L19a4aaf:;
eax=(ebp-0x5cu);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19a4abf)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x68u,0)=esi;
if((fa==fb)){goto L19a565a;}
L19a4ad3:;
eax=(ebp-0x44u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19a4ae1)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
if((fa==fb)){goto L19a5666;}
L19a4af3:;
eax=(ebp-0x3cu);
edx=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19a4b02)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=ebx;
if((fa==fb)){goto L19a5672;}
L19a4b14:;
eax=M32(edi,28);
eax=eax+0x40u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4b2b;}
L19a4b1f:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a4b2b;}
L19a4b26:;
ecx=M32(eax,12);
goto L19a4b2e;
L19a4b2b:;
ecx=ecx|0xffffffffu;
L19a4b2e:;
eax=0;
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
esp-=4;M32(esp,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
eax=(eax*4+1);
edx=eax;
M32(ebp-0x54u,0)=eax;
CP(0x19a4b4d)g_esp=esp;eax=f_196d1d0(ecx,edx);esp+=4;
ecx=M32(ebp-0x50u,0);
esp=esp+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a55fa;}
L19a4b5b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19a4b6d;}
L19a4b5f:;
eax=(esi+0x7fffffffu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a5680;}
L19a4b6d:;
edx=ecx;
eax=0x80000000u;
edx=edx-esi;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a56e2;}
L19a4b81:;
ecx=M32(ebp-0x54u,0);
eax=M32(edi,28);
ecx=ecx+ecx;
esi=M32(eax+ecx*8-0x10u,0);
M32(ebp-0x64u,0)=esi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a569c;}
L19a4b9a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a55e0;}
L19a4ba2:;
ecx=M32(esi,8);
eax=(ebx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a55e0;}
L19a4bb3:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx+ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a55e0;}
L19a4bbe:;
ecx=M32(esi,24);
eax=(esi+24);
eax=eax+ecx;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4bd4;}
L19a4bd0:;
ebx=0;
goto L19a4bde;
L19a4bd4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L19a4bde:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x19a4be7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a56cc;}
L19a4bfb:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a56cc;}
L19a4c07:;
eax=M8(esi,6);
edx=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x18u;
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a4da4;}
L19a4c24:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a56c5;}
L19a4c35:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0xcu,0)=ecx;
edx=M32(edi,20);
M32(ebp-0x10u,0)=eax;
eax=(edi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4c6e;}
L19a4c62:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x4u,0)=eax;
goto L19a4c75;
L19a4c6e:;
M32(ebp-0x4u,0)=0xffffffffu;
L19a4c75:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4c8c;}
L19a4c80:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a4c8f;
L19a4c8c:;
eax=eax|0xffffffffu;
L19a4c8f:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a4cd7;}
L19a4c98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a4cc9;}
L19a4ca0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a4cab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a4d4c;}
L19a4cbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a4d4c;}
L19a4cc4:;
goto L19a56b9;
L19a4cc9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a4cd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19a4ce1;
L19a4cd7:;
edx=M32(ebp-0x4u,0);
ecx=edi;
CP(0x19a4ce1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a4ce1:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a4cf3;}
L19a4ceb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a56b9;}
L19a4cf3:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a4d1d;}
L19a4cfa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a4d1d;}
L19a4cfe:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19a4d17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L19a4d1d:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a4d35;}
L19a4d24:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x19a4d30)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a4d49;
L19a4d35:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a4d46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a4d49:;
ecx=M32(ebp-0xcu,0);
L19a4d4c:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x4u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
edx=M32(esi,8);
ecx=(eax+esi);
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a4da1;}
L19a4d7c:;
eax=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx-edx;

L19a4d90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4d90;}
L19a4d9e:;
eax=M32(ebp-0x20u,0);
L19a4da1:;
M32(esi,8)=eax;
L19a4da4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a4dbb;}
L19a4da8:;
ecx=(esi+24);
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19a4ea9;
L19a4dbb:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a4ddd;}
L19a4dc8:;

L19a4dd0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4dd0;}
L19a4ddd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a56a3;}
L19a4df3:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a56c5;}
L19a4e0d:;
edx=M32(edi,20);
eax=(edi+20);
ecx=ebx;
edx=edx^eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a4e40;}
L19a4e2a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a4e40;}
L19a4e35:;
edx=eax;
ecx=edi;
CP(0x19a4e3e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a4e50;
L19a4e40:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a4e4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a4e50:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a4e62;}
L19a4e5a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a56b9;}
L19a4e62:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a4ea6;}
L19a4e81:;
edx=0;
edi=(esi+24);
ecx=ebx;
L19a4e88:;
eax=(edx+edi);
eax=eax+M32(edi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4e88;}
L19a4ea3:;
edi=M32(ebp,8);
L19a4ea6:;
ecx=M32(ebp-0x4u,0);
L19a4ea9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a5552;}
L19a4ec4:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(esi+20);
M32(ebp-0x18u,0)=ecx;
edx=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=eax;

L19a4ee0:;
eax=M32(ebx,0);
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(eax+ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5403;}
L19a4ef2:;
eax=(ecx+1);
M32(ebp-0x28u,0)=0x3u;
x1=v_d(eax);
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_cvtdq2pd(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0x34u,0)=v_lo64(x1);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a5007;}
L19a4f23:;
x0=(V){0,0,0,0};
M32(ebp-0x7cu,0)=0x0u;
edx=(ebp-0xe4u);
M64(ebp-0x84u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0xe4u,0)=x0;
MV(ebp-0xd4u,0)=x0;
MV(ebp-0xc4u,0)=x0;
MV(ebp-0xb4u,0)=x0;
MV(ebp-0xa4u,0)=x0;
MV(ebp-0x94u,0)=x0;
CP(0x19a4f6c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xe4u);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a4f82)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a4fa0;}
L19a4f8d:;
x1=v_q(M64(ebp-0x34u,0));
ecx=(ebp-0xe4u);
g_x1=x1;CP(0x19a4f9d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a4fa0:;
edx=(ebp-0xcu);
ecx=(ebp-0xe4u);
CP(0x19a4fae)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ebx=ebx-eax;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x19a4fbf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0xcu,0);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4fe5;}
L19a4fcd:;
edx=edx+ecx;
eax=(ebp-0x34u);
ebx=ebx-ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a4fdf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(ebp-0xcu,0)=eax;
L19a4fe2:;
esp=esp+0x4u;
L19a4fe5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
SG(ebx);CP(0x19a4ff0)g_esp=esp;eax=f_19e3700(ecx,edx);esp+=4;
eax=(ebp-0x34u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x19a4ffd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ebx=eax;
goto L19a53ef;
L19a5007:;
M64(ebp-0x40u,0)=v_lo64(x1);
ecx=M32(ebp-0x3cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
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
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5071;}
L19a5065:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a53af;}
L19a5071:;
ecx=esi;
CP(0x19a5078)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a514c;}
L19a5085:;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=eax;
edx=(ebp-0x150u);
M64(ebp-0xf0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
MV(ebp-0x120u,0)=x0;
MV(ebp-0x110u,0)=x0;
MV(ebp-0x100u,0)=x0;
CP(0x19a50cd)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x150u);
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a50e3)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5101;}
L19a50ee:;
x1=v_q(M64(ebp-0x34u,0));
ecx=(ebp-0x150u);
g_x1=x1;CP(0x19a50fe)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19a5101:;
edx=(ebp-0x8u);
ecx=(ebp-0x150u);
CP(0x19a510f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ebx=ebx-eax;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x19a5120)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19a4fe5;}
L19a5132:;
edx=edx+ecx;
eax=(ebp-0x34u);
ebx=ebx-ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19a5144)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
M32(ebp-0x8u,0)=eax;
goto L19a4fe2;
L19a514c:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x74u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a52ae;}
L19a5168:;
switch(eax){case 0:goto L19a525a;case 1:goto L19a51d4;case 2:goto L19a516f;case 3:goto L19a5274;case 4:goto L19a5233;default:BADJMP(0x19a5168,eax);}
L19a516f:;
x0=v_q(M64(ebp-0x78u,0));
M64(ebp-0x60u,0)=v_lo64(x0);
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x4u,0);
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
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19a52e6;
L19a51d4:;
edx=0;
esi=edi;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=edi;}
if((fa!=fb)){edx=ecx;}
if((fa!=fb)){edi=edi;}
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
ecx=0;
{u32 a=M32(ebx,24),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=M32(ebx,24);}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x4f9ffb7u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x4u,0);
eax=eax*0x466f45du;
edi=edi^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x64u,0);
eax=eax*0x127409fu;
goto L19a52cd;
L19a5233:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x4u,0);
ecx=(esi+24);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L19a52e6;
L19a525a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+24);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
goto L19a52e6;
L19a5274:;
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
ecx=(esi+24);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ecx,0);
edi=edi+ecx;
goto L19a52e6;
L19a52ae:;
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
L19a52cd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19a52e6:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a536a;}
L19a52ee:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5319;}
L19a52ff:;

L19a5300:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5300;}
L19a5319:;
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
if(((i32)fr==0)){goto L19a5361;}
L19a5347:;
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
L19a5361:;
M32(ebx,12)=0x0u;
goto L19a53ac;
L19a536a:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5393;}
L19a5374:;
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
L19a5393:;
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
L19a53ac:;
edi=M32(ebp,8);
L19a53af:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x2cu,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x28u,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x28u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a53ef;}
L19a53d3:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a53ef;}
L19a53d9:;
eax=M32(ebp-0x34u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a53ef;}
L19a53e2:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19a53ec)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19a53ef:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
x0=MV(eax+esi,20);
MV(ebx,0)=x0;
ebx=(esi+20);
L19a5403:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a4ee0;}
L19a5416:;
{u32 a=M32(ebp-0x20u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
if((fa>fb)){goto L19a56c5;}
L19a5428:;
edx=M32(ebx,0);
eax=(edi+20);
ecx=M32(ebp-0x24u,0);
edx=edx+ebx;
ebx=M32(eax,0);
ebx=ebx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5459;}
L19a544a:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(ebp-0x4u,0)=eax;
goto L19a5460;
L19a5459:;
M32(ebp-0x4u,0)=0xffffffffu;
L19a5460:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5473;}
L19a546a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19a5476;
L19a5473:;
eax=eax|0xffffffffu;
L19a5476:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a54c0;}
L19a547f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,12);
if(!((i32)fr<0)){goto L19a54ad;}
L19a5489:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5490)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a5532;}
L19a54a0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5532;}
L19a54a8:;
goto L19a56b9;
L19a54ad:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a54b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x4u,0)=ecx;
goto L19a54cf;
L19a54c0:;
edx=M32(ebp-0x4u,0);
ecx=edi;
CP(0x19a54ca)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x4u,0)=eax;
L19a54cf:;
edx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a54de;}
L19a54d6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a56b9;}
L19a54de:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5505;}
L19a54e5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5505;}
L19a54e9:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19a54ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L19a5505:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a551b;}
L19a550c:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19a5516)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a552c;
L19a551b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a552c:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
L19a5532:;
edx=M32(ebp-0xcu,0);
eax=eax-edx;
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x10u,0);
{u32 t=(ebx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19a5552:;
ecx=M32(ebp-0x48u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x48u,0)=edx;
ecx=(edx-0x1u);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a55be;}
L19a5569:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L19a5576:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a55b0;}
L19a557c:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=eax;
ecx=edi;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19a55a3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp,8);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a55b0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a5576;}
L19a55bb:;
edx=M32(ebp-0x48u,0);
L19a55be:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a55dd;}
L19a55c9:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x19a55da)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19a55dd:;
ebx=M32(ebp-0x4cu,0);
L19a55e0:;
eax=M32(ebp-0x50u,0);
edx=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x19a55f7)g_esp=esp;eax=f_19a41a0(ecx,0);esp+=4;
esp=esp+0x10u;
L19a55fa:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a561a;}
L19a5603:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a561a:;
edx=M32(edi,12);
esi=0;
{u32 a=M32(ebp-0x58u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x40u;
ecx=0x29b20e0u;
if(((i32)fa>(i32)fb)){esi=eax;}
eax=0x1u;
esi=esi+M32(edi,28);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=esi;}
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a564c:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=edi;
CP(0x19a565a)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a565a);
L19a565a:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
CP(0x19a5666)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5666);
L19a5666:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
CP(0x19a5672)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5672);
L19a5672:;
esp-=4;M32(esp,0)=0x3u;
edx=0x4u;
ecx=edi;
CP(0x19a5680)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5680);
L19a5680:;
M32(ebp,8)=0x3c272ecu;
edx=0x3u;
eax=M32(ebp,8);
ecx=edi;
eax=eax-0x330b30u;
esp-=4;M32(esp,0)=eax;
CP(0x19a569c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a569c);
L19a569c:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a56a3)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a56a3);
L19a56a3:;
M32(ebp,8)=0x3e73abcu;
eax=M32(ebp,8);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19a56b9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a56b9);
L19a56b9:;
edx=0x4u;
ecx=edi;
CP(0x19a56c5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a56c5);
L19a56c5:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a56cc)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a56cc);
L19a56cc:;
M32(ebp,8)=0x3f0297eu;
eax=M32(ebp,8);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19a56e2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a56e2);
L19a56e2:;
M32(ebp,8)=0x3c2f644u;
edx=0x4u;
eax=M32(ebp,8);
ecx=edi;
eax=eax-0x338ddcu;
esp-=4;M32(esp,0)=eax;
CP(0x19a56fe)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a56fe);
}
u32 f_19a5720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a5720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,1));
M32(ebp-0xcu,0)=edi;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a574f;}
L19a5738:;
edx=M32(ebx,20);
eax=(ebx+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(ebx,1)=(u8)ecx;
eax=M32(edx,28);
M32(ebx,56)=eax;
M32(edx,28)=ebx;
L19a574f:;
ecx=M32(ebx,28);
eax=0x29b20e0u;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((ca<cb)){eax=ecx;}
ecx=M32(eax,0);
eax=(esi-0x1u);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a577f;}
L19a576d:;
eax=esi;
edx=(ecx+4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,20);
edx=edx+eax;
goto L19a583c;
L19a577f:;
eax=M32(ecx,24);
M32(ebp-0x10u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5837;}
L19a5795:;
x1=v_d(esi);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x1cu,0)=v_lo64(x1);
ecx=M32(ebp-0x18u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x10u,0);
edx=edx+edi;

L19a5800:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a581b;}
L19a580c:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a5829;}
L19a581b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5831;}
L19a5822:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a5800;
L19a5829:;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);
goto L19a583c;
L19a5831:;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);
L19a5837:;
edx=0x29b20e0u;
L19a583c:;
eax=M32(ebx,12);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5871;}
L19a5856:;
eax=M32(eax,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5863;}
L19a585e:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5871;}
L19a5863:;
ecx=edi;
CP(0x19a586a)g_esp=esp;eax=f_1975790(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a5871:;
edx=edx|0xffffffffu;
ecx=ebx;
CP(0x19a587b)g_esp=esp;eax=f_1975510(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=0x3c893c0u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
ecx=ecx-0x392b40u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x19a5894)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a5894);
}
u32 f_19a58a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a58a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x21cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,28);
esi=M32(edi,12);
edx=(ecx+16);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5950;}
L19a58c3:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5950;}
L19a58cf:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a5950;}
L19a58d5:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5935;}
L19a58db:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a58fa;}
L19a58e3:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19a58fa:;
ecx=edi;
CP(0x19a5901)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5ae5;}
L19a5909:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a5922;}
L19a5919:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19a5922)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a5922:;
ecx=M32(edi,28);
edx=0x29b20e0u;
esi=M32(edi,12);
eax=(ecx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19a5935:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
eax=(edx+20);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5ae5;}
L19a594e:;
goto L19a595a;
L19a5950:;
ebx=0;
M32(esp,16)=0x3766da3u;
L19a595a:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5ad7;}
L19a5962:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5ad7;}
L19a596e:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5ad7;}
L19a5978:;
ecx=ecx+0x20u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a59b0;}
L19a597f:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a59b0;}
L19a5987:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a59b0;}
L19a598d:;
eax=(esp+12);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19a599e)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5af3;}
L19a59ae:;
goto L19a59b5;
L19a59b0:;
esi=0x1u;
L19a59b5:;
edx=M32(edi,28);
ecx=M32(edi,12);
eax=(edx+48);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a59f6;}
L19a59c2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a59f6;}
L19a59c9:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a59f6;}
L19a59cf:;
eax=(esp+20);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19a59e0)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=ecx;
if((fa==fb)){goto L19a5b01;}
L19a59f4:;
goto L19a5a36;
L19a59f6:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x29b20e0u;
if((ca<cb)){ecx=edx;}
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a5a28;}
L19a5a08:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a5a1d;}
L19a5a0d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a5a16;}
L19a5a12:;
ecx=0;
goto L19a5a32;
L19a5a16:;
eax=M32(ecx,0);
ecx=M32(eax,4);
goto L19a5a32;
L19a5a1d:;
ecx=M32(ecx,0);
CP(0x19a5a24)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L19a5a32;
L19a5a28:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
L19a5a32:;
M32(esp,12)=ecx;
L19a5a36:;
M32(esp,32)=edi;
eax=(esp+40);
M32(esp,24)=eax;
eax=(esp+552);
M32(esp,28)=eax;
M32(esp,36)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a5ab1;}
L19a5a59:;

L19a5a60:;
esp-=4;M32(esp,0)=esi;
edx=(esp+28);
ecx=edi;
CP(0x19a5a6c)g_esp=esp;eax=f_19a5720(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esp,32);
esp=esp+0x4u;
ecx=M32(esp,24);
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5a96;}
L19a5a7f:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx+ecx);
ecx=(esp+28);
CP(0x19a5a8f)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x4u;
L19a5a96:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19a5aa1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esp+36),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(esp,24);
esp=esp+0xcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a5a60;}
L19a5ab1:;
if((fa!=fb)){goto L19a5ac2;}
L19a5ab3:;
esp-=4;M32(esp,0)=esi;
edx=(esp+28);
ecx=edi;
CP(0x19a5abf)g_esp=esp;eax=f_19a5720(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19a5ac2:;
ecx=(esp+24);
CP(0x19a5acb)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a5ad7:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=edi;
CP(0x19a5ae5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5ae5);
L19a5ae5:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x19a5af3)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5af3);
L19a5af3:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x19a5b01)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5b01);
L19a5b01:;
esp-=4;M32(esp,0)=0x3u;
edx=0x4u;
ecx=edi;
CP(0x19a5b0f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a5b0f);
}
u32 f_19a5b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19a5b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,20);
esp-=4;M32(esp,0)=edi;
edi=(esi+20);
eax=M32(esi,12);
ecx=ecx^edi;
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a5b44;}
L19a5b3b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19a5b44)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a5b44:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a5b5d;}
L19a5b4b:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a5b5d:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a5b86;}
L19a5b7d:;
CP(0x19a5b82)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19a5ba6;
L19a5b86:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x19a5b97)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a5ba6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a60e1;}
L19a5bae:;
ecx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x6u;
M8(ebx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebx,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,3)=0xffu;
M32(ebx,16)=eax;
eax=(ebx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M16(ebx,6)=0x0u;
M8(ebx,5)=0x0u;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a5d01;}
L19a5c1f:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a60cb;}
L19a5c2b:;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a60c4;}
L19a5c37:;
ecx=edx;
edx=M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^edi;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5c59;}
L19a5c50:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19a5c5c;
L19a5c59:;
eax=eax|0xffffffffu;
L19a5c5c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a5c84;}
L19a5c60:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5c6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a5cb4;}
L19a5c7a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a60e1;}
L19a5c82:;
goto L19a5cb4;
L19a5c84:;
edx=eax;
ecx=esi;
CP(0x19a5c8d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a5c9d;}
L19a5c94:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a60e1;}
L19a5c9d:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a5cae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
L19a5cb4:;
edx=M32(ebp-0x10u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+ebx);
eax=M32(ebx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a5cfe;}
L19a5cdc:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebx,8);

L19a5cf0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5cf0;}
L19a5cfe:;
M32(ebx,8)=edx;
L19a5d01:;
ecx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a5d21;}
L19a5d18:;
ecx=esi;
CP(0x19a5d1f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a5d32;
L19a5d21:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5d2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a5d32:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a60e1;}
L19a5d3c:;
ecx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+24);
edx=edx-eax;
M32(eax,0)=edx;
M32(edx+eax,28)=0x0u;
M32(edx+eax,12)=0x0u;
eax=M32(ebp-0x18u,0);
M16(ebx,5)=0x0u;
M32(ebx,12)=0x1u;
M32(eax,0)=ebx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
ecx=M32(eax-0x10u,0);
eax=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a5dc0;}
L19a5d93:;
ebx=(ecx+20);
edx=0;
edi=eax;

L19a5da0:;
ecx=M32(esi,28);
eax=M32(ebx,0);
eax=eax+edx;
x0=MV(ecx+edx,0);
edx=edx+0x10u;
MV(eax+ebx,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5da0;}
L19a5db7:;
edi=(esi+20);

L19a5dc0:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x8fu;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5df1;}
L19a5dd7:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a5dea;}
L19a5de4:;
{u8 a=M8(ebx,20),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a5e17;}
L19a5dea:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a5dd7;}
L19a5df1:;
ecx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f46u,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a5e65;}
L19a5e09:;
ecx=esi;
CP(0x19a5e10)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19a5ee2;
L19a5e17:;
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a5e37;}
L19a5e31:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L19a5e37:;
edx=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19a5e42)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0xcu,0));
esp=esp+0x4u;
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a5e65:;
eax=M32(ecx,12);
ebx=(ecx+312);
esp-=4;M32(esp,0)=0x3eu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5e79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a60e1;}
L19a5e86:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x3eu;
M32(ecx,20)=0x16u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5ed6;}
L19a5ec8:;
eax=M32(ebx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a5ed4;}
L19a5ed1:;
M32(eax,8)=ecx;
L19a5ed4:;
M32(ebx,0)=ecx;
L19a5ed6:;
eax=M32(ecx,20);
ebx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a5ee2:;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a60e1;}
L19a5eed:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x16u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x16u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^0x8fu;
M32(ebx,12)=eax;
eax=0x1u;
eax=eax-ecx;
M32(ecx,0)=eax;
M16(ebx,20)=0x6eu;
edx=M32(edi,0);
edx=edx^edi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x8fu;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19a5e37;}
L19a5f67:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a5e37;}
L19a5f72:;
eax=eax+eax;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a60c4;}
L19a5f82:;
edx=M32(edi,0);
ecx=(eax*4);
edx=edx^edi;
M32(ebp-0x14u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a5fb8;}
L19a5f9d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a5fb8;}
L19a5fa8:;
edx=eax;
ecx=esi;
CP(0x19a5fb1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x18u,0)=edi;
goto L19a5fcd;
L19a5fb8:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a5fc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edi=eax;
L19a5fcd:;
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a5fdc;}
L19a5fd4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a60e1;}
L19a5fdc:;
eax=M32(ebp-0x8u,0);
edx=(esi+20);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L19a6002;}
L19a5ff8:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x8u,0);
L19a6002:;
edi=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a6056;}
L19a600e:;

L19a6010:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6042;}
L19a601a:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
ebx=eax;
L19a6023:;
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
if(!((i32)fr==0)){goto L19a6023;}
L19a603f:;
ecx=M32(ebp-0x14u,0);
L19a6042:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a6010;}
L19a604d:;
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp,8);
edx=M32(ebp-0x20u,0);
L19a6056:;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp,8)=eax;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6094;}
L19a6078:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a6094;}
L19a6083:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x19a608f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a60a5;
L19a6094:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a60a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a60a5:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
goto L19a5e37;
L19a60c4:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19a60cb)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a60cb);
L19a60cb:;
M32(ebp,8)=0x3e1deaeu;
eax=M32(ebp,8);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a60e1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a60e1);
L19a60e1:;
edx=0x4u;
ecx=esi;
CP(0x19a60ed)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a60ed);
}
u32 f_19a60f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19a60f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,28);
edx=M32(ebx,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a64a1;}
L19a610a:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a64a1;}
L19a6116:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a64a1;}
L19a6120:;
eax=M32(ecx,0);
ecx=ecx+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a615e;}
L19a612c:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a615e;}
L19a6134:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a615e;}
L19a613a:;
eax=(ebp-0x18u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x19a614a)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){goto L19a64af;}
L19a615c:;
goto L19a6166;
L19a615e:;
edi=0x1u;
M32(ebp-0x8u,0)=edi;
L19a6166:;
edx=M32(ebx,28);
esi=M32(ebx,12);
eax=(edx+32);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a61a4;}
L19a6173:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a61a4;}
L19a617a:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a61a4;}
L19a6180:;
eax=(ebp-0xcu);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x19a6190)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if((fa==fb)){goto L19a64bd;}
L19a61a2:;
goto L19a61e2;
L19a61a4:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x29b20e0u;
if((ca<cb)){ecx=edx;}
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a61d6;}
L19a61b6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a61cb;}
L19a61bb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a61c4;}
L19a61c0:;
esi=0;
goto L19a61df;
L19a61c4:;
eax=M32(ecx,0);
esi=M32(eax,4);
goto L19a61df;
L19a61cb:;
ecx=M32(ecx,0);
CP(0x19a61d2)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L19a61df;
L19a61d6:;
eax=M32(ecx,0);
eax=eax+0x10u;
esi=M32(eax,0);
esi=esi+eax;
L19a61df:;
M32(ebp,8)=esi;
L19a61e2:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a61ef;}
L19a61e6:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a61ef:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a64cb;}
L19a61fe:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
edx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x19a620b)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a64cb;}
L19a6213:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6261;}
L19a6218:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a6261;}
L19a6223:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a6250;}
L19a6227:;
edx=0;
esi=ecx;

L19a6230:;
ecx=(eax+20);
ecx=ecx+edx;
ecx=ecx+M32(eax,20);
eax=M32(ebx,12);
x0=MV(ecx,0);
MV(eax+edx,0)=x0;
eax=M32(ebp-0x10u,0);
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6230;}
L19a624d:;
ecx=M32(ebp-0x14u,0);
L19a6250:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a6261:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a639f;}
L19a6269:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0xcu,0)=eax;
L19a6277:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a6296;}
L19a627f:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a6296:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ecx,0);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a62c6;}
L19a62b1:;
ecx=M32(ebp-0x10u,0);
edx=M32(eax,20);
ecx=ecx+0x14u;
ecx=ecx+eax;
edx=edx+0xfffffff0u;
edx=edx+ecx;
goto L19a637f;
L19a62c6:;
ecx=M32(eax,24);
eax=eax+0x18u;
eax=eax+ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a637a;}
L19a62dc:;
x1=v_d(edi);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x28u,0)=v_lo64(x1);
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x28u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x18u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x1cu,0);
edx=edx+edi;
L19a6343:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a635e;}
L19a634f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a636c;}
L19a635e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6374;}
L19a6365:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L19a6343;
L19a636c:;
esi=M32(ebp,8);
edi=M32(ebp-0x8u,0);
goto L19a637f;
L19a6374:;
esi=M32(ebp,8);
edi=M32(ebp-0x8u,0);
L19a637a:;
edx=0x29b20e0u;
L19a637f:;
eax=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=MV(edx,0);
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x10u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a6277;}
L19a639f:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a63be;}
L19a63a7:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19a63be:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(esi-0x1u);
edi=M32(ecx,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a63e6;}
L19a63d6:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(edi+4);
esi=esi+M32(edi,20);
edx=edx+esi;
goto L19a6488;
L19a63e6:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a6483;}
L19a63f9:;
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x28u,0)=v_lo64(x1);
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x28u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,24);
L19a645a:;
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6477;}
L19a6468:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a6488;}
L19a6477:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6483;}
L19a647e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L19a645a;
L19a6483:;
edx=0x29b20e0u;
L19a6488:;
eax=M32(ebx,12);
x0=MV(edx,0);
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a64a1:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=ebx;
CP(0x19a64af)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a64af);
L19a64af:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x19a64bd)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a64bd);
L19a64bd:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=ebx;
CP(0x19a64cb)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a64cb);
L19a64cb:;
M32(ebp,8)=0x3d6de5cu;
eax=M32(ebp,8);
eax=eax-0x477610u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19a64e1)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a64e1);
}
u32 f_19a64f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a64f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0xc8u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
eax=M32(esi,12);
x0=MV(ecx,16);
MV(eax,0)=x0;
eax=M32(ebp,12);
ecx=M32(esi,12);
x0=MV(eax,0);
eax=M32(ebp,16);
MV(ecx,16)=x0;
ecx=M32(esi,12);
x0=MV(eax,0);
MV(ecx,32)=x0;
eax=M32(esi,12);
eax=eax+0x30u;
M32(esi,12)=eax;
ebx=(eax-0x30u);
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M32(ebp-0x28u,0)=ebx;
ecx=(u16)eax;
M16(esi,48)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a6560;}
L19a6549:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a6cdf;}
L19a6552:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6cf5;}
L19a6560:;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a656f;}
L19a6566:;
edx=ebx;
ecx=esi;
CP(0x19a656f)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a656f:;
edx=M32(esi,24);
edi=M32(ebx,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a676f;}
L19a6580:;
ecx=M32(esi,44);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a6cf5;}
L19a6592:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a65e7;}
L19a659d:;
edx=M32(esi,36);
eax=(esi+36);
M32(ebp-0x14u,0)=eax;
edi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=0x83d60u;
ecx=M32(esi,20);
M8(ebp,15)=(u8)eax;
eax=(esi+20);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(ebp-0x4u,0)=0x57e4u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp,16)=edx;
M32(ebp-0x10u,0)=ecx;
L19a65d1:;
edx=edx|0xffffffffu;
L19a65d4:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a665d;}
L19a65de:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19a6660;
L19a65e7:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(esi+36);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
M32(ebp,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x4u,0)=edx;
M8(ebp,15)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a6d23;}
L19a6613:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(esi+20);
edi=(ecx+ecx*2);
M32(ebp-0x1cu,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx-0x1u);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a65d1;}
L19a6636:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
eax=(esi+36);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x20u,0);
M8(ebp,15)=(u8)eax;
goto L19a65d4;
L19a665d:;
eax=eax|0xffffffffu;
L19a6660:;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a66a2;}
L19a6667:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a668f;}
L19a666f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6709;}
L19a6686:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6709;}
L19a668a:;
goto L19a6d17;
L19a668f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=ecx;
goto L19a66ae;
L19a66a2:;
ecx=esi;
CP(0x19a66a9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0xcu,0)=eax;
L19a66ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a66ba;}
L19a66b2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6d17;}
L19a66ba:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a66df;}
L19a66be:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a66df;}
L19a66c2:;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((ca<cb)){eax=M32(ebp-0x24u,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19a66dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19a66df:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a66f5;}
L19a66e6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19a66f0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a6709;
L19a66f5:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a6706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a6709:;
ecx=M32(ebp-0x10u,0);
eax=ebx;
eax=eax-edi;
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
ecx=(ecx+eax*4);
eax=ebx;
eax=eax-edi;
edi=M32(ebp-0x4u,0);
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0xcu,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(esi,24)=edx;
eax=eax+ebx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a6d01;}
L19a6769:;
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
L19a676f:;
ecx=(edx+24);
M32(esi,24)=ecx;
edx=(ebx+16);
M32(ecx,4)=ebx;
M32(ecx,0)=edx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x1u;
M32(esi,28)=edx;
ebx=M8(edi,5);
M32(ebp-0x24u,0)=ecx;
eax=ebx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a6b95;}
L19a67bc:;
edx=M32(esi,40);
ecx=(esi+40);
edi=M32(esi,16);
eax=edx;
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,15)=(u8)ecx;
ecx=(esi+40);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a69ad;}
L19a67d9:;
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a6d23;}
L19a67ef:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6820;}
L19a6814:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,16)=eax;
goto L19a6827;
L19a6820:;
M32(ebp,16)=0xffffffffu;
L19a6827:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a683a;}
L19a6831:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a683d;
L19a683a:;
eax=eax|0xffffffffu;
L19a683d:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a687f;}
L19a6846:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a686c;}
L19a684e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6855)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a68e5;}
L19a6863:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a68e5;}
L19a6867:;
goto L19a6d17;
L19a686c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6875)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,16)=edx;
goto L19a688e;
L19a687f:;
edx=M32(ebp,16);
ecx=esi;
CP(0x19a6889)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,16)=eax;
L19a688e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a689a;}
L19a6892:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6d17;}
L19a689a:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a68bf;}
L19a68a1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a68bf;}
L19a68a5:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19a68b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19a68bf:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a68d3;}
L19a68c6:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19a68ce)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a68e5;
L19a68d3:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a68e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a68e5:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
edx=M32(ebp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x10u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,12)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a6931;}
L19a6915:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,12);
L19a6920:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6920;}
L19a692e:;
ecx=M32(ebp-0x10u,0);
L19a6931:;
eax=ebx;
eax=eax^ecx;
M32(ebx,0)=eax;
eax=M32(ebp-0x28u,0);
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
if(((i32)fr==0)){goto L19a696c;}
L19a6957:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6957;}
L19a696c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a6b84;}
L19a6978:;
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
if((fa<=fb)){goto L19a6978;}
L19a69a8:;
goto L19a6b84;
L19a69ad:;
eax=eax+ebx;
M32(ebp-0x28u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a6d23;}
L19a69c3:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a69f4;}
L19a69e8:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,16)=eax;
goto L19a69fb;
L19a69f4:;
M32(ebp,16)=0xffffffffu;
L19a69fb:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6a0e;}
L19a6a05:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19a6a11;
L19a6a0e:;
eax=eax|0xffffffffu;
L19a6a11:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19a6a57;}
L19a6a1a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19a6a44;}
L19a6a22:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6a29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6abd;}
L19a6a37:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6abd;}
L19a6a3f:;
goto L19a6d17;
L19a6a44:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a6a4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,16)=edx;
goto L19a6a66;
L19a6a57:;
edx=M32(ebp,16);
ecx=esi;
CP(0x19a6a61)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,16)=eax;
L19a6a66:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6a72;}
L19a6a6a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6d17;}
L19a6a72:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6a97;}
L19a6a79:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6a97;}
L19a6a7d:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0xcu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19a6a91)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19a6a97:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a6aab;}
L19a6a9e:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19a6aa6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a6abd;
L19a6aab:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a6aba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19a6abd:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
edx=M32(ebp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,15);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x10u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,12)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a6b11;}
L19a6aed:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,12);

L19a6b00:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6b00;}
L19a6b0e:;
ecx=M32(ebp-0x10u,0);
L19a6b11:;
eax=ebx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(ebx,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6b4c;}
L19a6b37:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a6b37;}
L19a6b4c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a6b84;}
L19a6b54:;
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
if((fa<=fb)){goto L19a6b54;}
L19a6b84:;
edx=M32(esi,28);
edx=edx-edi;
edi=M32(ebp-0x18u,0);
edx=edx&0xfffffff0u;
edx=edx+M32(esi,16);
M32(esi,28)=edx;
L19a6b95:;
eax=M32(ebp-0x18u,0);
edi=edi+0x10u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
if((fa!=fb)){goto L19a6c2c;}
L19a6ba7:;
eax=M8(eax+edi,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6bce;}
L19a6bb8:;

L19a6bc0:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a6bc0;}
L19a6bce:;
eax=M32(edi,0);
{u8 a=M8(eax+edi,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6bdd;}
L19a6bd7:;
ecx=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
L19a6bdd:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edi,0);
ecx=ecx+0x20u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a6c1c;}
L19a6c05:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a6c1c:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a6c23)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a6c92;}
L19a6c27:;
M8(esi,5)=(u8)ebx;
goto L19a6c92;
L19a6c2c:;
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x19a6c31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a6c92;}
L19a6c38:;
ecx=M32(esi,24);
edi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp,16)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
L19a6c55:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a6c6e;}
L19a6c59:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6c55;}
L19a6c6e:;
esi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a6c84;}
L19a6c75:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19a6c75;}
L19a6c84:;
eax=M32(ebp,16);
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L19a6c92:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a6cb3;}
L19a6caa:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19a6cb3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a6cb3:;
eax=M32(esi,12);
eax=eax-0x10u;
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ecx=M32(eax,12);
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6cd9;}
L19a6cc6:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6cd0;}
L19a6ccb:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a6cd9;}
L19a6cd0:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a6cd9:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a6cdf:;
M32(ebp,8)=0x3afa0aau;
eax=M32(ebp,8);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a6cf5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a6cf5);
L19a6cf5:;
edx=0x5u;
ecx=esi;
CP(0x19a6d01)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a6d01);
L19a6d01:;
M32(ebp,8)=0x3c5048cu;
eax=M32(ebp,8);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a6d17)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a6d17);
L19a6d17:;
edx=0x4u;
ecx=esi;
CP(0x19a6d23)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a6d23);
L19a6d23:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19a6d2a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a6d2a);
}
u32 f_19a6d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19a6d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
eax=(ebx+20);
esi=esi+eax;
eax=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);CP(0x19a6d5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=M32(ebx,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6d6e;}
L19a6d67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a6d6e:;
M32(ebp,12)=0x3e5ab90u;
eax=M32(ebp,12);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19a6d86)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a6d86);
}
u32 f_19a6d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19a6d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=eax-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=edx;
edx=(eax+1);
M32(ebp,12)=eax;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ecx;
eax=(edi*2+2);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a6e99;}
L19a6dc4:;
edx=(esi+20);
L19a6dc7:;
ecx=M32(edx,0);
eax=(ebx+1);
esi=M32(esi,8);
eax=(eax+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+edx;
eax=eax+ecx;
edx=(ebx+edi);
esp-=4;M32(esp,0)=eax;
eax=edx;
M32(ebp,20)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);CP(0x19a6dee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0xcu;
eax=M32(ecx,8);
M32(ebp,8)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6ee4;}
L19a6e04:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edi*2+1);
esi=edi;
if(!((i32)fr==0)){esi=eax;}
eax=(ecx+20);
ecx=M32(eax,0);
ecx=ecx+eax;
eax=(ebx+2);
eax=(eax+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(esi+ebx);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);CP(0x19a6e34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
ecx=eax;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=M32(eax,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6ee4;}
L19a6e48:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(edi*2+2);
if(!((i32)fr==0)){esi=ecx;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a6e94;}
L19a6e58:;
edi=M32(ebp,20);
edx=(eax+20);
eax=M32(edx,0);
ecx=(esi+ebx);
eax=eax+edx;
edi=edi+edi;
ecx=ecx+ecx;
x1=MV(eax+edi*8,0);
x0=MV(eax+ecx*8,0);
MV(ebp-0x20u,0)=x1;
MV(eax+edi*8,0)=x0;
edi=esi;
MV(eax+ecx*8,0)=x1;
eax=(esi*2+2);
esi=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a6dc7;}
L19a6e92:;
goto L19a6e96;
L19a6e94:;
esi=eax;
L19a6e96:;
ecx=M32(ebp-0x4u,0);
L19a6e99:;
eax=(edi*2+1);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a6edd;}
L19a6ea5:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
edi=edi+ebx;
ebx=eax;
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=esi;
CP(0x19a6eba)g_esp=esp;eax=f_19a6d30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6edd;}
L19a6ec1:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx+eax;
edi=edi+edi;
ebx=ebx+ebx;
x1=MV(ecx+edi*8,0);
x0=MV(ecx+ebx*8,0);
MV(ecx+edi*8,0)=x0;
MV(ecx+ebx*8,0)=x1;
L19a6edd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a6ee4:;
M32(ebp,12)=0x3e5ab90u;
eax=M32(ebp,12);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19a6efc)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a6efc);
}
u32 f_19a6f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19a6f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(esp,20)=esi;
M32(esp,16)=edx;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a72e5;}
L19a6f26:;
eax=M32(ebp,8);

L19a6f30:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a722e;}
L19a6f3a:;
ecx=M32(esi,20);
edi=(esi+20);
esi=M32(esi,8);
ecx=ecx+edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
eax=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
eax=M32(esp,24);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);CP(0x19a6f68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0xcu;
eax=M32(esp,20);
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a738a;}
L19a6f7a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a6fa3;}
L19a6f7e:;
eax=M32(edi,0);
edx=M32(esp,24);
eax=eax+edi;
ecx=M32(esp,28);
x0=MV(edx+eax,0);
x1=MV(ecx+eax,0);
MV(ecx+eax,0)=x0;
MV(edx+eax,0)=x1;
eax=M32(esp,20);
MV(esp,48)=x1;
L19a6fa3:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
edx=edx-ecx;
M32(esp,40)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a72e5;}
L19a6fb8:;
esi=M32(eax,8);
eax=M32(esp,24);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(edi,0);
ecx=ecx+edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+ecx;
M32(esp,32)=edx;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);CP(0x19a6fdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,32);
edx=eax;
esp=esp+0xcu;
eax=M32(ecx,8);
M32(esp,44)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a736f;}
L19a6ff4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a700f;}
L19a6ff8:;
eax=M32(edi,0);
esi=M32(esp,32);
eax=eax+edi;
edx=M32(esp,24);
x1=MV(esi+eax,0);
MV(esp,64)=x1;
goto L19a7056;
L19a700f:;
ecx=M32(edi,0);
eax=M32(esp,32);
ecx=ecx+edi;
esi=M32(esp,16);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);CP(0x19a7029)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,32);
esp=esp+0xcu;
edx=M32(esp,44);
{u32 a=M32(ecx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7357;}
L19a703d:;
esi=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7062;}
L19a7045:;
eax=M32(edi,0);
edx=M32(esp,28);
eax=eax+edi;
x1=MV(esi+eax,0);
MV(esp,80)=x1;
L19a7056:;
x0=MV(edx+eax,0);
MV(esi+eax,0)=x0;
MV(edx+eax,0)=x1;
L19a7062:;
{u32 a=M32(esp,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a72e5;}
L19a706d:;
edx=M32(ebp,12);
eax=M32(edi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+edi;
M32(esp,44)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
x1=MV(esi+eax,0);
x0=MV(edx+eax,0);
MV(esp,96)=x1;
MV(esi+eax,0)=x0;
MV(edx+eax,0)=x1;
eax=M32(esp,44);
edx=M32(ebp,8);
M32(esp,32)=eax;
L19a70a0:;
eax=M32(ecx,8);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L19a70b0:;
ecx=ecx+0x10u;
M32(esp,28)=edx;
M32(esp,24)=ecx;
esi=eax;
ecx=M32(edi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,36);
ecx=ecx+edi;
eax=eax+ecx;
M32(esp,40)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);CP(0x19a70db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0xcu;
eax=M32(esp,20);
eax=M32(eax,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a733c;}
L19a70ef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7106;}
L19a70f3:;
edx=M32(esp,40);
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a72eb;}
L19a7100:;
ecx=M32(esp,24);
goto L19a70b0;
L19a7106:;
ecx=M32(esp,32);
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L19a7110:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x10u;
M32(esp,32)=ecx;
esi=eax;
ecx=M32(edi,0);
ecx=ecx+edi;
M32(esp,24)=edx;
eax=(ecx+edx);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);CP(0x19a7134)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0xcu;
eax=M32(esp,20);
eax=M32(eax,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7321;}
L19a7148:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a715f;}
L19a714c:;
ecx=M32(esp,32);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a7306;}
L19a7159:;
edx=M32(esp,24);
goto L19a7110;
L19a715f:;
esi=M32(esp,28);
edx=M32(esp,40);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
esi=esi+esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a7196;}
L19a7172:;
ecx=M32(edi,0);
ecx=ecx+edi;
eax=eax+eax;
x1=MV(ecx+esi*8,0);
x0=MV(ecx+eax*8,0);
MV(esp,112)=x1;
MV(ecx+esi*8,0)=x0;
MV(ecx+eax*8,0)=x1;
ecx=M32(esp,20);
goto L19a70a0;
L19a7196:;
eax=M32(edi,0);
ecx=M32(esp,44);
eax=eax+edi;
ecx=ecx+ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=MV(eax+esi*8,0);
x1=MV(eax+ecx*8,0);
MV(eax+ecx*8,0)=x0;
ecx=M32(ebp,16);
MV(eax+esi*8,0)=x1;
esi=M32(ebp,12);
eax=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
MV(esp,132)=x1;
eax=M32(esp,32);
M32(ebp,16)=ecx;
eax=eax+0x2u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
edi=eax;
ecx=ecx-edx;
edx=edx-M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
edx=M32(esp,28);
if(((i32)fa>=(i32)fb)){edi=M32(ebp,8);}
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(esp,52)=edi;
edi=M32(esp,36);
if(((i32)fa>=(i32)fb)){esi=edi;}
if(((i32)fa>=(i32)fb)){edi=M32(ebp,12);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
CP(0x19a720a)g_esp=esp;eax=f_19a6f00(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,60);
esp=esp+0x10u;
M32(ebp,8)=eax;
ecx=esi;
M32(ebp,12)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a72e5;}
L19a7221:;
esi=M32(esp,20);
edx=M32(esp,16);
goto L19a6f30;
L19a722e:;
edi=M32(ebp,8);
eax=ecx;
eax=eax-edi;
M32(esp,32)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,44)=eax;
if(((i32)(fa-fb)<0)){goto L19a726c;}
L19a7248:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
esp-=4;M32(esp,0)=edi;
CP(0x19a7259)g_esp=esp;eax=f_19a6d90(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,60);
esp=esp+0x10u;
ecx=M32(ebp,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,44)=eax;
if(!((i32)(fa-fb)<0)){goto L19a7248;}
L19a726c:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a72e5;}
L19a7273:;
edx=edi;
eax=(esi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
edx=(ecx-0x1u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=eax;
M32(esp,44)=edx;
M32(ebp,12)=ecx;
L19a7290:;
eax=M32(eax,0);
eax=eax+M32(esp,40);
esi=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=MV(ecx+eax,0);
esp-=4;M32(esp,0)=edx;
x1=MV(esi+eax,0);
esp-=4;M32(esp,0)=edi;
MV(esi+eax,0)=x0;
esi=M32(esp,36);
edx=esi;
MV(ecx+eax,0)=x1;
ecx=M32(esp,32);
CP(0x19a72c0)g_esp=esp;eax=f_19a6d90(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,48);
esp=esp+0x10u;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(esp,44);
ecx=ecx-0x10u;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,12)=ecx;
M32(esp,44)=edx;
eax=(esi+20);
if(((i32)fr>0)){goto L19a7290;}
L19a72e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19a72eb:;
M32(esp,44)=0x3fa993cu;
eax=M32(esp,44);
eax=eax-0x6b3118u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a7306)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a7306);
L19a7306:;
M32(esp,44)=0x3fc2140u;
eax=M32(esp,44);
eax=eax-0x6cb91cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a7321)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a7321);
L19a7321:;
M32(esp,44)=0x3e5ab90u;
eax=M32(esp,44);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a733c)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a733c);
L19a733c:;
M32(esp,44)=0x3e5ab90u;
eax=M32(esp,44);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a7357)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a7357);
L19a7357:;
M32(esp,44)=0x3e5ab90u;
eax=M32(esp,44);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19a736f)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a736f);
L19a736f:;
M32(esp,44)=0x3e5ab90u;
eax=M32(esp,44);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a738a)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a738a);
L19a738a:;
M32(esp,44)=0x3e5ab90u;
eax=M32(esp,44);
eax=eax-0x56438cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x19a73a5)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a73a5);
}
u32 f_19a73b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a73b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7461;}
L19a73c4:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7461;}
L19a73cf:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7461;}
L19a73d9:;
edi=M32(eax,0);
ecx=edi;
CP(0x19a73e2)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa!=fb)){goto L19a746f;}
L19a73ee:;
ecx=M32(esi,28);
M32(ebp,8)=0x19e9430u;
eax=(ecx+16);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a741a;}
L19a7400:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a741a;}
L19a7407:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a741a;}
L19a740e:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7476;}
L19a7413:;
M32(ebp,8)=0x19a64f0u;
L19a741a:;
eax=(ecx+32);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a743b;}
L19a7422:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+32);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a7422;}
L19a743b:;
eax=(ecx+32);
M32(esi,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a745b;}
L19a7445:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(edx-0x1u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
edx=edi;
CP(0x19a7458)g_esp=esp;eax=f_19a6f00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L19a745b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7461:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a746f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a746f);
L19a746f:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19a7476)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a7476);
L19a7476:;
esp-=4;M32(esp,0)=0x7u;
edx=0x2u;
ecx=esi;
CP(0x19a7484)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7484);
}
u32 f_19a7490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a7490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x19a74ac)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7904;}
L19a74bb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a7912;}
L19a74c3:;
eax=M32(esi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7704;}
L19a74d2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7704;}
L19a74dd:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(esi+20);
if(((i32)fa<=(i32)fb)){goto L19a7707;}
L19a74ea:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a74ff;}
L19a74f6:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19a74ff)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a74ff:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a7518;}
L19a7506:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a7518:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a7541;}
L19a7538:;
CP(0x19a753d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19a7561;
L19a7541:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x19a7552)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a7561:;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7944;}
L19a756c:;
ecx=M32(ebp-0x10u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x18u,0)=ecx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
ecx=(edx+24);
eax=0x29b20c0u;
M32(edx,8)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a76c1;}
L19a75de:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a792e;}
L19a75ea:;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a78fd;}
L19a75f6:;
edx=M32(ebx,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ebx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_19a7618(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L19a760f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19a761b;
L19a761b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a7642;}
L19a761f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a762c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7674;}
L19a7638:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7944;}
L19a7640:;
goto L19a7674;
L19a7642:;
edx=eax;
ecx=esi;
CP(0x19a764b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a765d;}
L19a7655:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7944;}
L19a765d:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a766e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
L19a7674:;
ecx=M32(ebp-0x10u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
edx=edx-eax;
M32(ebp-0xcu,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x14u,0);
ecx=ecx+edx;
ebx=M32(edx,8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a76be;}
L19a769e:;
eax=(ebx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edi;
ecx=ecx-ebx;

L19a76b0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a76b0;}
L19a76be:;
M32(edx,8)=edi;
L19a76c1:;
eax=M32(ebp-0x1cu,0);
M32(eax,0)=edx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
esi=M32(esi,28);
edx=M32(eax-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a78f1;}
L19a76e2:;
ecx=0;
L19a76e4:;
eax=M32(edx,20);
x0=MV(esi,16);
eax=eax+ecx;
ecx=ecx+0x10u;
MV(eax+edx,20)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a76e4;}
L19a76fa:;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7704:;
ebx=(esi+20);
L19a7707:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19a771c;}
L19a7713:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19a771c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19a771c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a7735;}
L19a7723:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a7735:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a775e;}
L19a7755:;
CP(0x19a775a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19a777e;
L19a775e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x19a776f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a777e:;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7944;}
L19a7789:;
ecx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x1cu,0)=ecx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
ecx=(edx+24);
eax=0x29b20c0u;
M32(edx,8)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a78e1;}
L19a77fb:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a7950;}
L19a7807:;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a78fd;}
L19a7813:;
edx=M32(ebx,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ebx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7835;}
L19a782c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19a7838;
L19a7835:;
eax=eax|0xffffffffu;
L19a7838:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a785e;}
L19a783c:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a7849)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7890;}
L19a7855:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7890;}
L19a7859:;
goto L19a7944;
L19a785e:;
edx=eax;
ecx=esi;
CP(0x19a7867)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7879;}
L19a7871:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7944;}
L19a7879:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a788a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
L19a7890:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
edx=edx-eax;
M32(ebp-0xcu,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x10u,0);
ecx=ecx+edx;
ebx=M32(edx,8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a78de;}
L19a78ba:;
eax=(ebx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edi;
ecx=ecx-ebx;

L19a78d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a78d0;}
L19a78de:;
M32(edx,8)=edi;
L19a78e1:;
eax=M32(ebp-0x18u,0);
M32(eax,0)=edx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L19a78f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a78fd:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19a7904)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a7904);
L19a7904:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x19a7912)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7912);
L19a7912:;
M32(ebp-0x14u,0)=0x409a7c2u;
edx=0x1u;
eax=M32(ebp-0x14u,0);
ecx=esi;
eax=eax-0x7a3feau;
esp-=4;M32(esp,0)=eax;
CP(0x19a792e)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a792e);
L19a792e:;
M32(ebp-0x14u,0)=0x3e1deaeu;
eax=M32(ebp-0x14u,0);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a7944)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a7944);
L19a7944:;
edx=0x4u;
ecx=esi;
CP(0x19a7950)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a7950);
L19a7950:;
M32(ebp-0x1cu,0)=0x3e1deaeu;
eax=M32(ebp-0x1cu,0);
eax=eax-0x526f82u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19a7966)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a7966);
}
u32 f_19a7618(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19a7618:;
eax=eax|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a7642;}
L19a761f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a762c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7674;}
L19a7638:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7944;}
L19a7640:;
goto L19a7674;
L19a7642:;
edx=eax;
ecx=esi;
CP(0x19a764b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a765d;}
L19a7655:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7944;}
L19a765d:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a766e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0x10u;
L19a7674:;
ecx=M32(ebp-0x10u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
edx=edx-eax;
M32(ebp-0xcu,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x14u,0);
ecx=ecx+edx;
ebx=M32(edx,8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a76be;}
L19a769e:;
eax=(ebx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edi;
ecx=ecx-ebx;

L19a76b0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a76b0;}
L19a76be:;
M32(edx,8)=edi;
eax=M32(ebp-0x1cu,0);
M32(eax,0)=edx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
esi=M32(esi,28);
edx=M32(eax-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a78f1;}
L19a76e2:;
ecx=0;
L19a76e4:;
eax=M32(edx,20);
x0=MV(esi,16);
eax=eax+ecx;
ecx=ecx+0x10u;
MV(eax+edx,20)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a76e4;}
L19a76fa:;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a78f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7944:;
edx=0x4u;
ecx=esi;
CP(0x19a7950)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a7950);
}
u32 f_19a7970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L19a7970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
edx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7c57;}
L19a798d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7c57;}
L19a7998:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7c57;}
L19a79a2:;
ecx=(eax+16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7c91;}
L19a79ad:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7c91;}
L19a79b9:;
{u32 a=M32(ecx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7c91;}
L19a79c3:;
eax=eax+0x20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7a07;}
L19a79ca:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7a07;}
L19a79d1:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19a7a07;}
L19a79d7:;
eax=(esp+20);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19a79e8)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esp,16)=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L19a7c65;}
L19a79fc:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a7c73;}
L19a7a05:;
goto L19a7a10;
L19a7a07:;
ecx=0x1u;
M32(esp,16)=ecx;
L19a7a10:;
eax=M32(edi,28);
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=M32(eax,0);
edx=(eax+16);
M32(esp,12)=edx;
L19a7a21:;
eax=(ecx-0x1u);
M32(esp,20)=esi;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7a3c;}
L19a7a2d:;
eax=M32(ebx,20);
eax=eax+esi;
esi=(ebx+4);
esi=esi+eax;
goto L19a7af1;
L19a7a3c:;
eax=M32(ebx,24);
eax=eax+0x18u;
eax=eax+ebx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7aec;}
L19a7a4f:;
x1=v_d(ecx);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(esp,24)=v_lo64(x1);
ecx=M32(esp,28);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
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
esi=(ebx+24);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
esi=esi+edi;
L19a7ab3:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7ace;}
L19a7abf:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a7adc;}
L19a7ace:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7ae5;}
L19a7ad5:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L19a7ab3;
L19a7adc:;
edi=M32(ebp,8);
edx=M32(esp,12);
goto L19a7af1;
L19a7ae5:;
edi=M32(ebp,8);
edx=M32(esp,12);
L19a7aec:;
esi=0x29b20e0u;
L19a7af1:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7c3d;}
L19a7afc:;
eax=M32(edx,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7c24;}
L19a7b07:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a7c13;}
L19a7b10:;
switch(eax){case 0:goto L19a7b29;case 1:goto L19a7c13;case 2:goto L19a7b51;case 3:goto L19a7b17;case 4:case 5:goto L19a7c13;case 6:goto L19a7bba;case 7:goto L19a7c13;case 8:goto L19a7b8d;default:BADJMP(0x19a7b10,eax);}
L19a7b17:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a7c24;}
L19a7b29:;
x0=v_d(M32(esp,16));
eax=0x1u;
ecx=M32(edi,12);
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
L19a7b51:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a7b86;}
L19a7b5e:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(esi,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a7b86;}
L19a7b6d:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(esi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a7b86;}
L19a7b7c:;
ecx=0x1u;
goto L19a7c1c;
L19a7b86:;
ecx=0;
goto L19a7c1c;
L19a7b8d:;
eax=M32(esi,0);
eax=eax+0x8u;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=M32(edx,0);
edx=M32(eax,8);
eax=eax+0x8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=edx+eax;
ecx=edi;
CP(0x19a7ba9)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7be7;}
L19a7bb2:;
eax=M32(esp,12);
eax=M32(eax,0);
goto L19a7c15;
L19a7bba:;
eax=M32(esi,0);
eax=eax+0x10u;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=M32(edx,0);
edx=M32(eax,16);
eax=eax+0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=edx+eax;
ecx=edi;
CP(0x19a7bd6)g_esp=esp;eax=f_19e92c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7be7;}
L19a7bdf:;
eax=M32(esp,12);
eax=M32(eax,0);
goto L19a7c15;
L19a7be7:;
eax=M32(esp,12);
edx=M32(edi,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a7bf8)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,12);
esp=esp+0xcu;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a7c24;}
L19a7c05:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7b29;}
L19a7c0e:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L19a7c1e;
L19a7c13:;
eax=M32(edx,0);
L19a7c15:;
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19a7c1c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L19a7c1e:;
if(!zf){goto L19a7b29;}
L19a7c24:;
ecx=M32(esp,16);
esi=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esp,12);
esi=esi+0x10u;
M32(esp,16)=ecx;
goto L19a7a21;
L19a7c3d:;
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
L19a7c57:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=edi;
CP(0x19a7c65)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7c65);
L19a7c65:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x19a7c73)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7c73);
L19a7c73:;
M32(esp,20)=0x41106ccu;
edx=0x3u;
eax=M32(esp,20);
ecx=edi;
eax=eax-0x81a6a8u;
esp-=4;M32(esp,0)=eax;
CP(0x19a7c91)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a7c91);
L19a7c91:;
M32(esp,20)=0x3b5a38cu;
eax=M32(esp,20);
esp-=4;M32(esp,0)=0x2u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x19a7cab)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19a7cab);
}
u32 f_19a7cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19a7cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,28);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7d02;}
L19a7cde:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7d02;}
L19a7ce5:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7d02;}
L19a7ceb:;
eax=M32(eax,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(edi);g_esp=esp;eax=f_1977970(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L19a7cf7:;
ecx=eax;
CP(0x19a7cfe)g_esp=esp;eax=f_19e73f0(ecx,0);esp+=4;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7d02:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
CP(0x19a7d0e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7d0e);
}
u32 f_19a7d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a7d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7da7;}
L19a7d24:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7da7;}
L19a7d2b:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7da7;}
L19a7d31:;
eax=M32(eax,0);
edx=0x1u;
ecx=esi;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7dd1;}
L19a7d44:;
esp-=4;M32(esp,0)=0x37718dcu;
CP(0x19a7d4e)g_esp=esp;eax=f_196d620(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7db5;}
L19a7d55:;
eax=M32(esi,28);
edi=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){ecx=eax;}
eax=M32(ecx,0);
M8(eax,4)=0x1u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a7d8a;}
L19a7d73:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19a7d8a:;
edx=M32(esi,12);
eax=0x1u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(esi,28);}
x0=MV(edi,0);
edi=M32(esp,0);esp+=4;
MV(edx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7da7:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a7db5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7db5);
L19a7db5:;
M32(ebp,8)=0x41ac258u;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x8b596cu;
esp-=4;M32(esp,0)=eax;
CP(0x19a7dd1)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a7dd1);
L19a7dd1:;
M32(ebp,8)=0x41a8002u;
eax=M32(ebp,8);
eax=eax-0x8b1816u;
esp-=4;M32(esp,0)=eax;
CP(0x19a7de6)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a7de6);
}
u32 f_19a7df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19a7df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
edx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7e2d;}
L19a7e01:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7e2d;}
L19a7e08:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7e2d;}
L19a7e0e:;
eax=M32(eax,0);
ecx=0;
{u8 a=M8(eax,4),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
M32(edx,12)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7e2d:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a7e3b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7e3b);
}
u32 f_19a7e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19a7e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a7eab;}
L19a7e55:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a7eab;}
L19a7e5c:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a7eab;}
L19a7e62:;
esp-=4;M32(esp,0)=0x37718dcu;
edx=0x1u;
ecx=esi;
CP(0x19a7e73)g_esp=esp;eax=f_196d620(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a7eb9;}
L19a7e7c:;
edx=M32(esi,28);
edx=M32(edx,0);
CP(0x19a7e86)g_esp=esp;eax=f_19e7180(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,12);
M32(esp,16)=eax;
eax=0x1u;
M32(esp,28)=0x6u;
x0=MV(esp,16);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a7eab:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x19a7eb9)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19a7eb9);
L19a7eb9:;
M32(esp,12)=0x41f9bbau;
edx=0x1u;
eax=M32(esp,12);
eax=eax-0x9032ceu;
esp-=4;M32(esp,0)=eax;
CP(0x19a7ed5)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19a7ed5);
}

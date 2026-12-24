#include "web.h"
u32 f_6f8dd0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fdaf0(u32,u32);
u32 f_701550(u32,u32);
u32 f_704710(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719010(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7196d0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_75a770(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_761930(u32,u32);
u32 f_762e60(u32,u32);
u32 f_7635d0(u32,u32);
u32 f_763650(u32,u32);
u32 f_763830(u32,u32);
u32 f_763850(u32,u32);
u32 f_763930(u32,u32);
u32 f_763eb1(u32,u32);
u32 f_763ed0(u32,u32);
u32 f_7640f0(u32,u32);
u32 f_7642f0(u32,u32);
u32 f_7643c0(u32,u32);
u32 f_764800(u32,u32);
u32 f_7648b0(u32,u32);
u32 f_764a70(u32,u32);
u32 f_764b30(u32,u32);
u32 f_764d20(u32,u32);
u32 f_765570(u32,u32);
u32 f_766910(u32,u32);
u32 f_766990(u32,u32);
u32 f_769f90(u32,u32);
u32 f_76ac80(u32,u32);
u32 f_76ccb0(u32,u32);
u32 f_76d050(u32,u32);
u32 f_76d260(u32,u32);
u32 f_76d380(u32,u32);
u32 f_76d530(u32,u32);
u32 f_76d950(u32,u32);
u32 f_76e640(u32,u32);
u32 f_76e780(u32,u32);
u32 f_76edd0(u32,u32);
u32 f_76f380(u32,u32);
u32 f_76f500(u32,u32);
u32 f_76f520(u32,u32);
u32 f_76f950(u32,u32);
u32 f_76f970(u32,u32);
u32 f_76f990(u32,u32);
u32 f_76f9b0(u32,u32);
u32 f_76f9f0(u32,u32);
u32 f_76fa50(u32,u32);
u32 f_76fa60(u32,u32);
u32 f_bc7310(u32,u32);
u32 f_bc7440(u32,u32);
u32 f_bc7510(u32,u32);
u32 f_1108830(u32,u32);
u32 f_19679a0(u32,u32);
u32 f_19679e0(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e21c0(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1b74770(u32,u32);
u32 f_1b747c0(u32,u32);
u32 f_1b74950(u32,u32);
u32 f_1b74a00(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5ee0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_2688c1e(u32,u32);
u32 f_2688d39(u32,u32);
u32 f_2688d91(u32,u32);
u32 f_2689625(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 imp_kernel32_CreateToolhelp32Snapshot(u32,u32);
u32 imp_kernel32_GetModuleHandleA(u32,u32);
u32 imp_kernel32_Module32FirstW(u32,u32);
u32 imp_kernel32_Module32NextW(u32,u32);
u32 f_760092(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L760092;
L75d928:;
ecx=(ebp-0x15cu);
SG(ebx);SG(edi);CP(0x75d933)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc8u);
SG(ebx);SG(edi);CP(0x75d93e)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L75e2ae:;
M32(ebp-0x88u,0)=edx;
{u32 a=edx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76037c;}
L75e2bd:;
ecx=edi;
CP(0x75e2c4)g_esp=esp;eax=f_19e21c0(ecx,0);esp+=4;
edx=M32(ebp-0x48u,0);
esi=eax;
eax=M32(ebp-0x88u,0);
M32(ebp-0x38u,0)=esi;
ecx=(esi+4);
ecx=ecx-M32(ebp-0x54u,0);
M32(esi,4)=ecx;
M32(esi,76)=eax;
eax=M32(ebp-0x5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
M8(esi,87)=(u8)ecx;
eax=M32(ebp-0x5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
M8(esi,85)=(u8)ecx;
eax=M32(ebp-0x5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
M8(esi,84)=(u8)ecx;
eax=M32(ebp-0x5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x5cu);
M8(esi,86)=(u8)ecx;
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75e321)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
M32(esi,52)=eax;
esp=esp+0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75e337:;
esi=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x4cu,0)=ecx;
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75e367;}
L75e353:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75e367;}
L75e35e:;
ecx=edi;
CP(0x75e365)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75e377;
L75e367:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75e374)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75e377:;
ecx=M32(ebp-0x4cu,0);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75e388;}
L75e380:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760b64;}
L75e388:;
eax=M8(ebp-0x19u,0);
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
ecx=M32(ebp-0x38u,0);
eax=(ecx+32);
eax=eax-edx;
M32(ecx,32)=eax;
eax=ecx;
{u32 a=M32(eax,52),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75e3da;}
L75e3aa:;
edx=0;

L75e3b0:;
eax=M32(ebp-0x5cu,0);
edx=(edx+4);
ecx=M32(ebp-0x48u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp-0x38u,0);
ecx=M32(eax+ecx,0);
eax=eax+0x4u;
M32(ebp-0x5cu,0)=eax;
eax=(edi+32);
eax=eax-M32(edi,32);
M32(eax+edx-0x4u,0)=ecx;
eax=edi;
edi=M32(ebp-0x78u,0);
{u32 a=esi,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L75e3b0;}
L75e3da:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75e3e9)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x38u,0);
M32(eax,64)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x19u,0)=(u8)eax;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75e405:;
ecx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^eax;
M32(ebp-0x40u,0)=ecx;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75e431;}
L75e41d:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75e431;}
L75e428:;
ecx=edi;
CP(0x75e42f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75e441;
L75e431:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75e43e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75e441:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75e44f;}
L75e447:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760b70;}
L75e44f:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x38u,0);
eax=(esi+12);
eax=eax-edx;
M32(esi,12)=eax;
eax=0;
L75e46d:;
M32(ebp-0x84u,0)=eax;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75ff11;}
L75e47c:;
ecx=M32(ebp-0x5cu,0);
edx=M32(ebp-0x48u,0);
esi=(ecx+1);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
eax=(u8)eax;
M32(ebp-0x5cu,0)=esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L75e5cf;}
L75e497:;
switch(eax){case 0:goto L75e49e;case 1:goto L75e4be;case 2:goto L75e4f5;case 3:goto L75e542;case 4:goto L75e58f;case 5:goto L75e5de;case 6:goto L75fde6;case 7:goto L75ea74;case 8:goto L75e9b2;case 9:goto L75e95f;case 10:goto L75ea95;case 11:goto L75ea4a;case 12:goto L75eb73;case 13:goto L75eb66;case 14:goto L75eb57;case 15:goto L75eb3a;case 16:goto L75eb66;case 17:goto L75f3c0;case 18:goto L75f31a;case 19:goto L75f2c7;case 20:goto L75f3e1;case 21:goto L75f393;case 22:goto L75fc34;case 23:goto L75fb8c;case 24:goto L75fb19;case 25:goto L75fc51;case 26:goto L75fc0b;default:BADJMP(0x75e497,eax);}
L75e49e:;
esi=M32(ebp-0x38u,0);
eax=M32(ebp-0x84u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(esi,12);
M32(eax+esi,24)=0x0u;
eax=M32(ebp-0x84u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L75e46d;
L75e4be:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x84u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(edx&0xffffff00u)|(u8)(M8(eax+edx,0));
eax=(esi+1);
esi=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
eax=(esi+12);
ecx=ecx-M32(eax,0);
ecx=ecx+eax;
eax=(u8)edx;
M32(ecx,0)=eax;
eax=M32(ebp-0x84u,0);
M32(ecx,12)=0x1u;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L75e46d;
L75e4f5:;
ecx=M32(ebp-0x5cu,0);
eax=M32(ecx+edx,0);
ecx=M32(ecx+edx,4);
M32(ebp-0x120u,0)=eax;
eax=(esi+8);
esi=M32(ebp-0x38u,0);
M32(ebp-0x11cu,0)=ecx;
ecx=M32(ebp-0x84u,0);
x0=v_q(M64(ebp-0x120u,0));
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x84u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M64(ecx+esi,12)=v_lo64(x0);
M32(ecx+esi,24)=0x3u;
goto L75e46d;
L75e542:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75e551)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75e55e;}
L75e55a:;
edx=0;
goto L75e568;
L75e55e:;
eax=M32(ebp-0x114u,0);
edx=M32(eax+ecx*4-0x4u,0);
L75e568:;
esi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x84u,0);
eax=M32(ebp-0x84u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx+esi,12)=edx;
M32(ecx+esi,24)=0x5u;
goto L75e46d;
L75e58f:;
eax=M32(ebp-0x5cu,0);
ecx=M32(eax+edx,0);
eax=(esi+4);
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x5cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+12);
ecx=edi;
eax=eax-M32(esi,12);
esp-=4;M32(esp,0)=eax;
CP(0x75e5b0)g_esp=esp;eax=f_19679e0(ecx,0);esp+=4;
ecx=M32(edi,12);
esp=esp+0x8u;
eax=M32(ebp-0x84u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(esi,12);
x0=MV(ecx-0x10u,0);
MV(eax+esi,12)=x0;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L75e5cf:;
eax=M32(ebp-0x84u,0);
esi=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L75e46d;
L75e5de:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75e5ed)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=(edi+20);
M32(ebp-0x7cu,0)=eax;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x19u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75e619;}
L75e610:;
CP(0x75e615)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L75e639;
L75e619:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x75e62a)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L75e639:;
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760b7c;}
L75e644:;
ecx=M32(ebp-0x40u,0);
edx=(edi+20);
eax=M8(ebp-0x19u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x80u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,16)=eax;
eax=(esi+20);
M16(esi,3)=0xffu;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,20)=eax;
eax=0x29b20c0u;
M32(esi,8)=0x0u;
eax=eax-ecx;
M32(esi,12)=0x0u;
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
M32(ecx,0)=eax;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L75e7bc;}
L75e6b7:;
eax=(ecx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L75e6d1;}
L75e6c4:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75e6c4;}
L75e6d1:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75e6f2;}
L75e6e3:;
M32(ebp-0x6cu,0)=0x3e73abcu;
eax=M32(ebp-0x6cu,0);
goto L7609d4;
L75e6f2:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x60u,0)=eax;
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75e70c:;
edx=M32(edx,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x40u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75e73e;}
L75e728:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75e73e;}
L75e733:;
edx=eax;
ecx=edi;
CP(0x75e73c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75e74e;
L75e73e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75e74b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75e74e:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75e760;}
L75e758:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760b88;}
L75e760:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x30u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L75e7a4;}
L75e782:;
edx=0;
L75e784:;
eax=M32(eax,0);
eax=eax+edx;
edx=edx+0x20u;
eax=eax+M32(ebp-0x80u,0);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
eax=(esi+24);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L75e784;}
L75e7a4:;
ecx=M32(ebp-0x44u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x7cu,0);
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x60u,0);
M32(esi,12)=eax;
L75e7bc:;
eax=0;
L75e7be:;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75fdbd;}
L75e7c9:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75e7d8)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
edx=eax;
ecx=ecx+0xcu;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp=esp+0x4u;
ecx=ecx-M32(ecx,0);
edx=edx+ecx;
M32(ebp-0x74u,0)=edx;
eax=M32(edx,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L75ebae;}
L75e7f9:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L75e862;}
L75e802:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L75e94b;}
L75e80b:;
ecx=M32(edx,0);
eax=(esi+24);
edi=M32(eax,0);
edx=(ecx+12);
M32(ebp-0x4cu,0)=ecx;
edi=edi+eax;
ecx=M32(ebp-0x2cu,0);
esi=0x1u;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x4cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
L75e836:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75e847;}
L75e842:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75e85a;}
L75e847:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75e855;}
L75e84e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L75e836;
L75e855:;
edi=0x29b20e0u;
L75e85a:;
esi=M32(ebp-0x2cu,0);
goto L75eb73;
L75e862:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L75e94b;}
L75e87c:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75e894;}
L75e884:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,20);
edi=(ecx+4);
edi=edi+esi;
goto L75eb73;
L75e894:;
edi=M32(esi,24);
eax=(esi+24);
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75e941;}
L75e8a7:;
M64(ebp-0x100u,0)=v_lo64(x1);
edi=edi+0x18u;
edx=M32(ebp-0xfcu,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
edi=0x1u;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x100u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x2cu,0);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L75e910:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75e92f;}
L75e91c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L75e85a;}
L75e92f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75e855;}
L75e93a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L75e910;
L75e941:;
edi=0x29b20e0u;
goto L75eb73;
L75e94b:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L75ead5;}
L75e958:;
switch(eax){case 0:goto L75ea74;case 1:goto L75e9b2;case 2:goto L75e95f;case 3:goto L75ea95;case 4:goto L75ea4a;case 5:goto L75eb73;case 6:goto L75eb66;case 7:goto L75eb57;case 8:goto L75eb3a;case 9:goto L75eb66;case 10:goto L75f3c0;case 11:goto L75f31a;case 12:goto L75f2c7;case 13:goto L75f3e1;case 14:goto L75f393;case 15:goto L75fc34;case 16:goto L75fb8c;case 17:goto L75fb19;case 18:goto L75fc51;case 19:goto L75fc0b;default:BADJMP(0x75e958,eax);}
L75e95f:;
x0=v_q(M64(edx,0));
M64(ebp-0xf8u,0)=v_lo64(x0);
edx=M32(ebp-0xf4u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xf8u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L75eaf6;
L75e9b2:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
edi=0x1u;
M64(ebp-0xd4u,0)=v_lo64(x0);
ecx=M32(ebp-0xd4u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xd0u,0);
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
M32(ebp-0xd4u,0)=edx;
eax=esi;
M32(ebp-0xd0u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
M32(ebp-0xccu,0)=eax;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x2cu,0);
edx=M32(ecx,24);
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L75eb13;
L75ea4a:;
edx=M32(edx,0);
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
edx=edx+0xcu;
edi=M32(eax,0);
esi=0x1u;
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L75eb13;
L75ea74:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(eax,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+eax;
ecx=M32(ebp-0x74u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L75eb16;
L75ea95:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x2cu,0);
edx=M32(ecx,24);
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L75eb13;
L75ead5:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L75eaf6:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ecx,24);
eax=(ecx+24);
edi=edi+eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
L75eb13:;
esi=M32(ebp-0x2cu,0);
L75eb16:;
edx=M32(ebp-0x74u,0);

L75eb20:;
ecx=M32(edi,28);
eax=(edi+16);
ecx=ecx&0xfu;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75eb48;}
L75eb2e:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L75eb66;}
L75eb33:;
switch(ecx){case 0:goto L75eb73;case 1:goto L75eb66;case 2:goto L75eb57;case 3:goto L75eb3a;case 4:goto L75eb66;case 5:goto L75f3c0;case 6:goto L75f31a;case 7:goto L75f2c7;case 8:goto L75f3e1;case 9:goto L75f393;case 10:goto L75fc34;case 11:goto L75fb8c;case 12:goto L75fb19;case 13:goto L75fc51;case 14:goto L75fc0b;default:BADJMP(0x75eb33,ecx);}
L75eb3a:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L75eb73;}
L75eb48:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75eba4;}
L75eb52:;
M8(esi,3)=(u8)eax;
goto L75eb86;
L75eb57:;
ecx=eax;
CP(0x75eb5e)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x74u,0);
ecx=(u8)eax;
goto L75eb6f;
L75eb66:;
eax=M32(eax,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L75eb6f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75eb48;}
L75eb73:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75fda0;}
L75eb83:;
edx=M32(ebp-0x74u,0);
L75eb86:;
edi=M32(ebp-0x78u,0);
L75eb89:;
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75ebb4;}
L75eb90:;
M32(ebp-0x6cu,0)=0x4404d0au;
eax=M32(ebp-0x6cu,0);
eax=eax-0xb0ddceu;
goto L7609d9;
L75eba4:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L75eb20;
L75ebae:;
M8(esi,3)=0x0u;
goto L75eb89;
L75ebb4:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75ebdb;}
L75ebb9:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L75ec02;}
L75ebc7:;
M32(ebp-0x6cu,0)=0x440cf76u;
eax=M32(ebp-0x6cu,0);
eax=eax-0xb1607au;
goto L7609d9;
L75ebdb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75ec02;}
L75ebe0:;
ecx=edx;
CP(0x75ebe7)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L75ebff;}
L75ebeb:;
M32(ebp-0x6cu,0)=0x4415236u;
eax=M32(ebp-0x6cu,0);
eax=eax-0xb1e326u;
goto L7609d9;
L75ebff:;
edx=M32(ebp-0x74u,0);
L75ec02:;
ecx=M32(edx,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75f2b4;}
L75ec0e:;
eax=M32(esi,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L75f2b4;}
L75ec2c:;
x0=(V){0,0,0,0};
M32(ebp-0x2e8u,0)=0x0u;
edx=(ebp-0x350u);
M64(ebp-0x2f0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x350u,0)=x0;
MV(ebp-0x340u,0)=x0;
MV(ebp-0x330u,0)=x0;
MV(ebp-0x320u,0)=x0;
MV(ebp-0x310u,0)=x0;
MV(ebp-0x300u,0)=x0;
CP(0x75ec78)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x4cu,0)=eax;
edx=(ebp-0x350u);
M32(ebp-0x9cu,0)=eax;
ecx=esi;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x75ec95)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x74u,0);
ecx=ecx+M32(ebp-0x4cu,0);
M32(ebp-0x64u,0)=ecx;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75ecc1;}
L75eca9:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x350u);
g_x1=x1;CP(0x75ecb8)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x9cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x64u,0);
L75ecc1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ebp-0x9cu);
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0x350u);
CP(0x75ecd6)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x9cu,0);
ecx=eax;
{u32 t=(ebp-0x64u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x74u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x75ecec)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x9cu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x34u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L75ed22;}
L75ecfe:;
{u32 t=(ebp-0x64u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x9cu,0)=edx;
CP(0x75ed14)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x9cu,0)=edx;
L75ed22:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L75f2a0;}
L75ed2e:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L75f2a0;}
L75ed3c:;
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x70u,0)=ecx;
ecx=M8(esi,6);
M32(ebp-0x90u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x80u,0)=edi;
edi=M32(ebp-0x78u,0);
{u32 a=edx,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75eef7;}
L75ed63:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x19u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75ed74:;
eax=M32(ebp-0x70u,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(ebp-0x28u,0)=eax;
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75edad;}
L75eda4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L75edb0;
L75edad:;
eax=eax|0xffffffffu;
L75edb0:;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75edcd;}
L75edbe:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
M32(ebp-0x44u,0)=eax;
goto L75edd4;
L75edcd:;
M32(ebp-0x44u,0)=0xffffffffu;
L75edd4:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L75ee1f;}
L75eddb:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(((i32)fa>=(i32)fb)){goto L75ee11;}
L75ede5:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75edf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75ee98;}
L75ee04:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760b94;}
L75ee0c:;
goto L75ee98;
L75ee11:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75ee1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L75ee28;
L75ee1f:;
edx=eax;
ecx=edi;
CP(0x75ee28)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L75ee28:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75ee3d;}
L75ee35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760ba0;}
L75ee3d:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75ee69;}
L75ee44:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75ee69;}
L75ee48:;
eax=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x70u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
CP(0x75ee63)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L75ee69:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75ee81;}
L75ee70:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x75ee7c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L75ee95;
L75ee81:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75ee92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75ee95:;
ecx=M32(ebp-0x20u,0);
L75ee98:;
edx=M32(ebp-0x30u,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x19u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(esi+20);
ecx=M32(ebp-0x8cu,0);
eax=ecx;
eax=eax-edx;
M32(edx,0)=eax;
eax=M32(esi,8);
edx=M32(ebp-0x34u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75eeee;}
L75eeca:;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L75eee0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L75eee0;}
L75eeee:;
eax=M32(ebp-0x64u,0);
ecx=(esi+24);
M32(esi,8)=edx;
L75eef7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75ef0b;}
L75eefb:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L75f004;
L75ef0b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L75ef2d;}
L75ef16:;

L75ef20:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75ef20;}
L75ef2d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x60u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75ef4e;}
L75ef3f:;
M32(ebp-0x6cu,0)=0x3e73abcu;
eax=M32(ebp-0x6cu,0);
goto L7609d4;
L75ef4e:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x64u,0)=eax;
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75ef68:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x44u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75ef9b;}
L75ef85:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75ef9b;}
L75ef90:;
edx=eax;
ecx=edi;
CP(0x75ef99)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75efab;
L75ef9b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75efa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75efab:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75efbd;}
L75efb5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bac;}
L75efbd:;
edx=M32(ebp-0x44u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x30u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L75f001;}
L75efdf:;
edx=0;
ecx=eax;
L75efe3:;
eax=(edx+24);
eax=eax+esi;
edx=(edx+32);
eax=eax+M32(esi,24);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L75efe3;}
L75f001:;
ecx=M32(ebp-0x60u,0);
L75f004:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x70u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x64u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75f1f5;}
L75f024:;
M32(esi,8)=eax;
edx=eax;
M32(ebp-0x4cu,0)=eax;

L75f030:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75f0a1;}
L75f038:;
eax=edx;
ecx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x30u,0)=eax;
eax=M32(esi,20);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75f098;}
L75f04f:;
eax=(edx+1);
M32(ebp-0x1e4u,0)=0x3u;
x0=v_d(eax);
ecx=(esi+20);
x0=S_cvtdq2pd(x0,x0);
edx=esi;
M64(ebp-0x1f0u,0)=v_lo64(x0);
eax=M32(ecx,0);
eax=eax+ecx;
ecx=edi;
eax=eax+M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x75f089)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x30u,0);
esp=esp+0x4u;
edx=M32(ebp-0x4cu,0);
x0=MV(ecx,0);
MV(eax,0)=x0;
L75f098:;
ecx=M32(ebp-0x70u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
goto L75f030;
L75f0a1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x19u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75f0b4:;
ecx=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x70u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f0f0;}
L75f0e4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x44u,0)=eax;
goto L75f0f7;
L75f0f0:;
M32(ebp-0x44u,0)=0xffffffffu;
L75f0f7:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f10e;}
L75f102:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L75f111;
L75f10e:;
eax=eax|0xffffffffu;
L75f111:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L75f15e;}
L75f11a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L75f14b;}
L75f122:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f12d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f1d2;}
L75f13e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bb8;}
L75f146:;
goto L75f1d2;
L75f14b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f154)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x44u,0)=ecx;
goto L75f16d;
L75f15e:;
edx=M32(ebp-0x44u,0);
ecx=edi;
CP(0x75f168)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x44u,0)=eax;
L75f16d:;
eax=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f17c;}
L75f174:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bc4;}
L75f17c:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f1a3;}
L75f183:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f1a3;}
L75f187:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x34u,0);
if((ca<cb)){eax=M32(ebp-0x70u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x75f19d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L75f1a3:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75f1bb;}
L75f1aa:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x75f1b6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L75f1cf;
L75f1bb:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f1cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75f1cf:;
ecx=M32(ebp-0x20u,0);
L75f1d2:;
edx=M32(ebp-0x30u,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x19u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
L75f1f5:;
ecx=M32(ebp-0x90u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L75f202:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75f263;}
L75f20a:;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x80u,0);
M32(ebp-0x30u,0)=edx;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75f202;}
L75f21b:;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(ebp-0x1a0u,0)=eax;
M32(ebp-0x19cu,0)=ecx;
ecx=edi;
eax=M32(edx,24);
M32(ebp-0x198u,0)=eax;
eax=M32(edx,28);
edx=esi;
eax=eax&0xfu;
M32(ebp-0x194u,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x75f252)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x30u,0);
esp=esp+0x4u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(ebp-0x4cu,0);
goto L75f202;
L75f263:;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75f28d;}
L75f26e:;
eax=M8(esi,0);
ecx=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x75f28a)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L75f28d:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x75f299)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L75fd9a;
L75f2a0:;
M32(ebp-0x6cu,0)=0x3f0297eu;
eax=M32(ebp-0x6cu,0);
eax=eax-0x60ba52u;
goto L7609d9;
L75f2b4:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L75f3e1;}
L75f2c0:;
switch(eax){case 0:goto L75f3c0;case 1:goto L75f31a;case 2:goto L75f2c7;case 3:goto L75f3e1;case 4:goto L75f393;case 5:goto L75fc34;case 6:goto L75fb8c;case 7:goto L75fb19;case 8:goto L75fc51;case 9:goto L75fc0b;default:BADJMP(0x75f2c0,eax);}
L75f2c7:;
x0=v_q(M64(edx,0));
M64(ebp-0xf0u,0)=v_lo64(x0);
edx=M32(ebp-0xecu,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xf0u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L75f402;
L75f31a:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
M64(ebp-0xe0u,0)=v_lo64(x0);
ecx=M32(ebp-0xe0u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xdcu,0);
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
M32(ebp-0xe0u,0)=edx;
eax=esi;
M32(ebp-0xdcu,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
M32(ebp-0xd8u,0)=eax;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
goto L75f400;
L75f393:;
edx=M32(edx,0);
eax=(esi+24);
ecx=M32(ebp-0x2cu,0);
edx=edx+0xcu;
edi=M32(eax,0);
esi=0x1u;
edi=edi+eax;
M32(ebp-0x64u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L75f422;
L75f3c0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(eax,0);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+eax;
ecx=M32(ebp-0x74u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x64u,0)=eax;
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L75f425;
L75f3e1:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L75f400:;
esi=esi^eax;
L75f402:;
ecx=M32(ebp-0x2cu,0);
edi=0x1u;
edx=M32(ecx,24);
eax=(ecx+24);
edx=edx+eax;
M32(ebp-0x64u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L75f422:;
esi=M32(ebp-0x2cu,0);
L75f425:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L75f43a;}
L75f42e:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75fd5b;}
L75f43a:;
ecx=esi;
CP(0x75f441)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75facc;}
L75f44c:;
x0=(V){0,0,0,0};
M32(ebp-0x358u,0)=eax;
edx=(ebp-0x3c0u);
M64(ebp-0x360u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x3c0u,0)=x0;
MV(ebp-0x3b0u,0)=x0;
MV(ebp-0x3a0u,0)=x0;
MV(ebp-0x390u,0)=x0;
MV(ebp-0x380u,0)=x0;
MV(ebp-0x370u,0)=x0;
CP(0x75f494)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x3c0u);
eax=(ebp-0xa0u);
M32(ebp-0xa0u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x75f4b0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
eax=eax+edi;
esp=esp+0x4u;
edi=M32(ebp-0x74u,0);
M32(ebp-0x64u,0)=eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75f4d9;}
L75f4c1:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x3c0u);
g_x1=x1;CP(0x75f4d0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xa0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x64u,0);
L75f4d9:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(ebp-0xa0u);
ecx=(ebp-0x3c0u);
M32(ebp-0x64u,0)=eax;
CP(0x75f4ee)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0xa0u,0);
ecx=eax;
{u32 t=(ebp-0x64u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x75f501)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0xa0u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L75f535;}
L75f513:;
{u32 t=(ebp-0x64u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0xa0u,0)=edx;
CP(0x75f527)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=edx;
M32(ebp-0xa0u,0)=edx;
L75f535:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L75fab4;}
L75f541:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L75fab4;}
L75f54f:;
ecx=M8(esi,6);
edi=M32(esi,8);
M32(ebp-0x24u,0)=edi;
edi=M32(esi,24);
M32(ebp-0x8cu,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x80u,0)=edi;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75f70b;}
L75f573:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x19u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760a82;}
L75f584:;
eax=M32(esi,20);
ecx=(esi+20);
esi=M32(ebp-0x78u,0);
eax=eax+ecx;
edi=edx;
M32(ebp-0x28u,0)=eax;
edx=M32(ebp-0x24u,0);
eax=(esi+20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x60u,0)=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edi-0x1u);
M32(ebp-0x90u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f5c3;}
L75f5ba:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L75f5c6;
L75f5c3:;
eax=eax|0xffffffffu;
L75f5c6:;
M32(ebp-0x4cu,0)=eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f5df;}
L75f5d3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x44u,0)=eax;
goto L75f5e6;
L75f5df:;
M32(ebp-0x44u,0)=0xffffffffu;
L75f5e6:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L75f634;}
L75f5ed:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(((i32)fa>=(i32)fb)){goto L75f61e;}
L75f5f7:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xa4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f6aa;}
L75f611:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bd0;}
L75f619:;
goto L75f6aa;
L75f61e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0xa4u,0)=ecx;
goto L75f645;
L75f634:;
edx=eax;
ecx=esi;
CP(0x75f63d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0xa4u,0)=eax;
L75f645:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f651;}
L75f649:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bdc;}
L75f651:;
edx=M32(ebp-0x90u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f67e;}
L75f65b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f67e;}
L75f65f:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x75f675)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x90u,0);
esp=esp+0xcu;
L75f67e:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75f696;}
L75f685:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x75f691)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L75f6aa;
L75f696:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f6a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75f6aa:;
ecx=M32(ebp-0x30u,0);
eax=edi;
eax=eax-M32(ebp-0x90u,0);
edi=edi-M32(ebp-0x90u,0);
edx=M32(ebp-0x60u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x19u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xa4u,0);
eax=ecx;
edi=M32(ebp-0x2cu,0);
eax=eax-edx;
M32(edx,0)=eax;
edx=M32(ebp-0x20u,0);
eax=M32(edi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75f700;}
L75f6e5:;
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(edi,8);
L75f6f2:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L75f6f2;}
L75f700:;
eax=M32(ebp-0x64u,0);
ecx=(edi+24);
M32(edi,8)=edx;
goto L75f711;
L75f70b:;
esi=M32(ebp-0x78u,0);
edi=M32(ebp-0x2cu,0);
L75f711:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f725;}
L75f715:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L75f81f;
L75f725:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L75f73d;}
L75f730:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f730;}
L75f73d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x60u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L75f765;}
L75f74f:;
M32(ebp-0x6cu,0)=0x3e73abcu;
eax=M32(ebp-0x6cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L7609db;
L75f765:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x64u,0)=eax;
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760c0c;}
L75f77f:;
edx=M32(esi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x44u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f7b2;}
L75f79c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75f7b2;}
L75f7a7:;
edx=eax;
ecx=esi;
CP(0x75f7b0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75f7c2;
L75f7b2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f7bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75f7c2:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f7d4;}
L75f7cc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760be8;}
L75f7d4:;
edx=M32(ebp-0x44u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L75f81c;}
L75f7f6:;
edx=0;
M32(ebp-0x4cu,0)=eax;

L75f800:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
if((fa!=fb)){goto L75f800;}
L75f81c:;
ecx=M32(ebp-0x60u,0);
L75f81f:;
edx=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)ecx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x64u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75fa05;}
L75f83f:;
M32(edi,8)=eax;
ecx=eax;
M32(ebp-0x4cu,0)=eax;
L75f847:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L75f8b1;}
L75f84f:;
eax=M32(edi,20);
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 a=M32(eax+edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75f8a8;}
L75f860:;
eax=(ecx+1);
M32(ebp-0x1f4u,0)=0x3u;
x0=v_d(eax);
ecx=(edi+20);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0x200u,0)=v_lo64(x0);
eax=M32(ecx,0);
eax=eax+edx;
edx=edi;
eax=eax+ecx;
ecx=esi;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x75f899)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x30u,0);
esp=esp+0x4u;
x0=MV(ecx,0);
ecx=M32(ebp-0x4cu,0);
MV(eax,0)=x0;
L75f8a8:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
goto L75f847;
L75f8b1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x19u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760c0c;}
L75f8c4:;
ecx=eax;
edx=(edi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(esi,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x70u,0)=eax;
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x34u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f900;}
L75f8f4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x44u,0)=eax;
goto L75f907;
L75f900:;
M32(ebp-0x44u,0)=0xffffffffu;
L75f907:;
eax=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75f91e;}
L75f912:;
eax=M32(ebp-0x70u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L75f921;
L75f91e:;
eax=eax|0xffffffffu;
L75f921:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L75f96e;}
L75f92a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L75f95b;}
L75f932:;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f93d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x34u,0);
esp=esp+0x10u;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f9e2;}
L75f94e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760bf4;}
L75f956:;
goto L75f9e2;
L75f95b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f964)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x44u,0)=ecx;
goto L75f97d;
L75f96e:;
edx=M32(ebp-0x44u,0);
ecx=esi;
CP(0x75f978)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x44u,0)=eax;
L75f97d:;
eax=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75f98c;}
L75f984:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c00;}
L75f98c:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f9b3;}
L75f993:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75f9b3;}
L75f997:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x75f9ad)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x70u,0);
esp=esp+0xcu;
L75f9b3:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75f9cb;}
L75f9ba:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x75f9c6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L75f9df;
L75f9cb:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75f9dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75f9df:;
ecx=M32(ebp-0x34u,0);
L75f9e2:;
edx=M32(ebp-0x30u,0);
eax=ecx;
eax=eax-M32(ebp-0x70u,0);
ecx=ecx-M32(ebp-0x70u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x19u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
L75fa05:;
ecx=M32(ebp-0x8cu,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L75fa12:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75fa77;}
L75fa1e:;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x80u,0);
M32(ebp-0x30u,0)=edx;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75fa12;}
L75fa2f:;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(ebp-0x190u,0)=eax;
M32(ebp-0x18cu,0)=ecx;
ecx=esi;
eax=M32(edx,24);
M32(ebp-0x188u,0)=eax;
eax=M32(edx,28);
edx=edi;
eax=eax&0xfu;
M32(ebp-0x184u,0)=eax;
eax=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x75fa66)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x30u,0);
esp=esp+0x4u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(ebp-0x4cu,0);
goto L75fa12;
L75fa77:;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75faa1;}
L75fa82:;
eax=M8(edi,0);
ecx=M32(ebp-0x8cu,0);
esp-=4;M32(esp,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x75fa9e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L75faa1:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
SG(edi);CP(0x75faad)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L75fd9a;
L75fab4:;
M32(ebp-0x6cu,0)=0x3f0297eu;
eax=M32(ebp-0x6cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
goto L7609db;
L75facc:;
eax=M32(edi,24);
edx=M32(edi,16);
ecx=M32(edi,20);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x90u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x80u,0)=eax;
eax=eax&0xfu;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x60u,0)=edx;
M32(ebp-0x4cu,0)=eax;
eax=edx;
{u32 a=M32(ebp-0x4cu,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x1c0u,0)=edx;
M32(ebp-0x1bcu,0)=ecx;
M32(ebp-0x30u,0)=eax;
if((fa>fb)){goto L75fc5a;}
L75fb0c:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=eax;
switch(ecx){case 0:goto L75fc34;case 1:goto L75fb8c;case 2:goto L75fb19;case 3:goto L75fc51;case 4:goto L75fc0b;default:BADJMP(0x75fb12,ecx);}
L75fb19:;
x0=v_q(M64(ebp-0x1c0u,0));
M64(ebp-0xe8u,0)=v_lo64(x0);
edx=M32(ebp-0xe4u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xe8u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x2cu,0);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x64u,0);
esi=M32(eax,0);
esi=esi+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L75fc96;
L75fb8c:;
ecx=M32(ebp-0x44u,0);
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75fba3;}
L75fb99:;
edx=0;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x4cu,0)=edx;
goto L75fbb4;
L75fba3:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
L75fbb4:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x90u,0);
if((fa!=fb)){ecx=M32(ebp-0x44u,0);}
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
M32(ebp-0x90u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x127409fu;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x466f45du;
esi=esi^eax;
eax=M32(ebp-0x90u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x90u,0);
eax=eax*0x4f9ffb7u;
goto L75fc78;
L75fc0b:;
ecx=M32(ebp-0x2cu,0);
edx=edx+0xcu;
eax=M32(ebp-0x64u,0);
esi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^M32(edx,0);
edi=M32(eax,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
edi=M32(ebp-0x20u,0);
goto L75fc96;
L75fc34:;
edx=M32(esi,24);
eax=(esi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(ebp-0x60u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
goto L75fc99;
L75fc51:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
goto L75fc60;
L75fc5a:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x30u,0);
L75fc60:;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L75fc78:;
ecx=M32(ebp-0x2cu,0);
esi=esi^eax;
eax=M32(ebp-0x64u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=M32(eax,0);
edx=edx+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
L75fc96:;
esi=M32(ebp-0x2cu,0);
L75fc99:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75fd16;}
L75fca1:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L75fcc1;}
L75fcb0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L75fcb0;}
L75fcc1:;
eax=M32(ebp-0x28u,0);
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
edx=M32(ebp-0x28u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75fd0d;}
L75fcf3:;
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
L75fd0d:;
M32(edi,12)=0x0u;
goto L75fd5b;
L75fd16:;
ecx=M32(ebp-0x80u,0);
edx=M32(ebp-0x28u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75fd42;}
L75fd23:;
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
L75fd42:;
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
L75fd5b:;
edx=M32(ebp-0x74u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edx,12);
eax=eax^M32(edi,28);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L75fd9d;}
L75fd81:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L75fd9d;}
L75fd87:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L75fd9d;}
L75fd8f:;
ecx=M32(ebp-0x78u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x75fd9a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L75fd9a:;
esp=esp+0x4u;
L75fd9d:;
esi=M32(ebp-0x2cu,0);
L75fda0:;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M64(edi,0)=v_lo64(x0);
M32(edi,12)=0x3u;
edi=M32(ebp-0x78u,0);
goto L75e7be;
L75fdbd:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x84u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(eax,12);
M32(ecx+eax,12)=esi;
esi=eax;
M32(ecx+eax,24)=0x6u;
eax=M32(ebp-0x84u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L75e46d;
L75fde6:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75fdf5)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x128u,0);
esp=esp+0x4u;
edx=M32(edi,20);
eax=M32(ecx+eax*4,0);
M32(ebp-0x60u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,84));
esi=(u8)eax;
M8(ebp-0x1au,0)=(u8)eax;
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x19u,0)=(u8)eax;
ecx=ecx+0x18u;
eax=(edi+20);
M32(ebp-0x4cu,0)=ecx;
edx=edx^eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x40u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75fe4e;}
L75fe36:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75fe4e;}
L75fe41:;
edx=eax;
ecx=edi;
CP(0x75fe4a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L75fe71;
L75fe4e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x75fe62)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L75fe71:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760c13;}
L75fe79:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x40u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x19u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x78u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp-0x60u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(edx,3)=0x0u;
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1au,0));
M8(edx,4)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,87));
M8(edx,5)=(u8)eax;
eax=(edx+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L75fee0;}
L75fecf:;
eax=(edx+36);
L75fed2:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L75fed2;}
L75fee0:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x84u,0);
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
M8(edx,6)=(u8)eax;
eax=M32(ebp-0x84u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx+esi,12)=edx;
M32(ecx+esi,24)=0x7u;
goto L75e46d;
L75ff11:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x75ff20)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
M32(esi,48)=eax;
esp=esp+0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L75ff36:;
esi=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x40u,0)=ecx;
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L75ff66;}
L75ff52:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L75ff66;}
L75ff5d:;
ecx=edi;
CP(0x75ff64)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L75ff76;
L75ff66:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x75ff73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L75ff76:;
ecx=M32(ebp-0x40u,0);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L75ff87;}
L75ff7f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c1f;}
L75ff87:;
eax=M8(ebp-0x19u,0);
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
eax=(ecx+16);
eax=eax-edx;
esi=0;
M32(ecx,16)=eax;
L75ffa2:;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x48u,0);
{u32 a=esi,b=M32(eax,48);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
if(((i32)fa>=(i32)fb)){goto L75ffdc;}
L75ffb4:;
CP(0x75ffb9)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
edx=(esi*4);
esp=esp+0x4u;
edx=edx-M32(ecx,16);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x128u,0);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x38u,0);
M32(edx+ecx,16)=eax;
goto L75ffa2;
L75ffdc:;
CP(0x75ffe1)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x38u,0);
esp=esp+0x4u;
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x48u,0);
M32(esi,68)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x75fff9)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760006;}
L760002:;
edx=0;
goto L760010;
L760006:;
eax=M32(ebp-0x114u,0);
edx=M32(eax+ecx*4-0x4u,0);
L760010:;
ecx=M32(ebp-0x48u,0);
eax=(esi+36);
eax=eax^edx;
M32(esi,36)=eax;
eax=M32(ebp-0x5cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,0));
edx=(eax+1);
M32(ebp-0x5cu,0)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76014c;}
L76002f:;
eax=M32(ebp-0x48u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+eax,0));
eax=(edx+1);
M32(ebp-0x5cu,0)=eax;
ecx=(u8)ecx;
M32(esi,72)=ecx;
eax=M32(esi,52);
esi=(eax-0x1u);
eax=eax+0x3u;
eax=eax&0xfffffffcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x80u,0)=eax;
M32(ebp-0x30u,0)=esi;
edx=(eax+esi*4);
eax=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edx;
M32(eax,60)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
ecx=M32(edi,20);
M8(ebp-0x19u,0)=(u8)eax;
eax=(edi+20);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x60u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L760092;}
L76007c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L760092;}
L760087:;
edx=eax;
ecx=edi;
CP(0x760090)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7600a2;
L760092:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x76009f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7600a2:;
edx=M32(ebp-0x40u,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7600b4;}
L7600ac:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c2b;}
L7600b4:;
ecx=M32(ebp-0x60u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x80u,0);
eax=(edx+28);
eax=eax-M32(ebp-0x4cu,0);
ecx=ecx-eax;
M32(edx,28)=eax;
ecx=ecx+0x1cu;
eax=(edx+20);
ecx=ecx+edx;
eax=eax-ecx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0)<<8);
M32(edx,20)=eax;
edx=0;
eax=M32(ebp-0x38u,0);
{u32 a=M32(eax,52),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L760116;}
L7600ef:;

L7600f0:;
eax=M32(ebp-0x5cu,0);
edi=M32(ebp-0x48u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x38u,0);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)+(u8)ecx)<<8);
M32(ebp-0x5cu,0)=eax;
eax=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-M32(edi,28);
M8(eax+edi,28)=(u8)(ecx>>8);
eax=edi;
edi=M32(ebp-0x78u,0);
{u32 a=edx,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7600f0;}
L760116:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L760149;}
L76011c:;
esi=0;

L760120:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x48u,0);
edi=M32(ebp-0x38u,0);
ecx=M32(eax+ecx,0);
eax=eax+0x4u;
M32(ebp-0x5cu,0)=eax;
edx=edx+ecx;
eax=esi;
esi=esi+0x4u;
eax=eax-M32(edi,20);
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax+edi,20)=edx;
edi=M32(ebp-0x78u,0);
if((fa!=fb)){goto L760120;}
L760149:;
edx=M32(ebp-0x5cu,0);
L76014c:;
esi=M32(ebp-0x48u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x5cu,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L760364;}
L76015e:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x76016c)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x38u,0);
M32(eax,80)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x19u,0)=(u8)eax;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L760188:;
ecx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^eax;
M32(ebp-0x40u,0)=ecx;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7601b4;}
L7601a0:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7601b4;}
L7601ab:;
ecx=edi;
CP(0x7601b2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7601c4;
L7601b4:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7601c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7601c4:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7601d2;}
L7601ca:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c37;}
L7601d2:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x19u,0);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
esi=(ecx+24);
eax=esi;
eax=eax-edx;
M32(esi,0)=eax;
eax=0;
L7601f1:;
{u32 a=eax,b=M32(ecx,80);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
if(((i32)fa>=(i32)fb)){goto L760290;}
L760207:;
CP(0x76020c)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760219;}
L760215:;
edx=0;
goto L760223;
L760219:;
eax=M32(ebp-0x114u,0);
edx=M32(eax+ecx*4-0x4u,0);
L760223:;
ecx=M32(ebp-0x44u,0);
eax=esi;
eax=eax-M32(esi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
M32(eax+ecx,0)=edx;
eax=(ebp-0x5cu);
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x760242)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
ecx=esi;
ecx=ecx-M32(esi,0);
esp=esp+0x4u;
eax=M32(ebp-0x40u,0);
M32(ecx+eax,4)=edx;
eax=(ebp-0x5cu);
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x760261)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0x40u,0);
ecx=esi;
ecx=ecx-M32(esi,0);
esp=esp+0x4u;
M32(ecx+edx,8)=eax;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x48u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
eax=esi;
eax=eax-M32(esi,0);
M8(eax+edx,12)=(u8)ecx;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L7601f1;
L760290:;
CP(0x760295)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
M32(ecx,56)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x19u,0)=(u8)ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L7602ae:;
esi=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x40u,0)=ecx;
esi=esi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7602de;}
L7602ca:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7602de;}
L7602d5:;
ecx=edi;
CP(0x7602dc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7602ee;
L7602de:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7602eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7602ee:;
ecx=M32(ebp-0x40u,0);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7602ff;}
L7602f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c43;}
L7602ff:;
eax=M8(ebp-0x19u,0);
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
eax=(ecx+8);
eax=eax-edx;
esi=0;
M32(ecx,8)=eax;

L760320:;
eax=M32(ebp-0x38u,0);
{u32 a=esi,b=M32(eax,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L760361;}
L760328:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
CP(0x760337)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76034a;}
L760340:;
eax=M32(ebp-0x114u,0);
ecx=M32(eax+ecx*4-0x4u,0);
L76034a:;
edi=M32(ebp-0x38u,0);
eax=(esi*4);
eax=eax-M32(edi,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+edi,8)=ecx;
edi=M32(ebp-0x78u,0);
goto L760320;
L760361:;
esi=M32(ebp-0x48u,0);
L760364:;
edx=M32(ebp-0x88u,0);
eax=M32(ebp-0x128u,0);
ecx=M32(ebp-0x38u,0);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L75e2ae;
L76037c:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x76038a)g_esp=esp;eax=f_19679a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x128u,0);
esp=esp+0x4u;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ecx+eax*4,0);
M32(ebp-0x6cu,0)=eax;
if(((i8)fr==0)){goto L7603af;}
L76039f:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7603ac)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7603af:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
esi=M32(edi,20);
edx=(u32)(i32)(i8)M8(0x3d14f48u,0);
M8(ebp-0x19u,0)=(u8)eax;
eax=(edi+20);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7603d3;}
L7603ca:;
CP(0x7603cf)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L7603f3;
L7603d3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x40u;
edx=(esi+312);
CP(0x7603e4)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7603f3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760c4f;}
L7603fb:;
{u32 t=(esi+40),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M8(ebp-0x19u,0);
{u32 t=(esi+eax*4+320),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
esi=M32(ebp-0x6cu,0);
eax=eax^ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M16(edx,3)=0x0u;
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,87));
M8(edx,5)=(u8)eax;
eax=(edx+16);
M8(edx,6)=0x0u;
esi=esi-eax;
M32(eax,0)=esi;
eax=M32(edi,12);
M32(eax,0)=edx;
M32(eax,12)=0x7u;
eax=M32(edi,8);
eax=eax-M32(edi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L760876;}
L76045e:;
edx=M32(edi,40);
ecx=(edi+40);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=ecx^edx;
esi=M32(edi,16);
M8(ebp-0x1au,0)=(u8)eax;
eax=(edi+40);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L760675;}
L76047a:;
ecx=ecx+ecx;
M32(ebp-0x30u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L760491:;
eax=eax^edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(ebp-0x6cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7604c3;}
L7604b7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x3cu,0)=eax;
goto L7604ca;
L7604c3:;
M32(ebp-0x3cu,0)=0xffffffffu;
L7604ca:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7604e1;}
L7604d5:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7604e4;
L7604e1:;
eax=eax|0xffffffffu;
L7604e4:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L76052a;}
L7604ed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L76051c;}
L7604f5:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7604fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760598;}
L76050f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c5b;}
L760517:;
goto L760598;
L76051c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x760525)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L760534;
L76052a:;
edx=M32(ebp-0x3cu,0);
ecx=edi;
CP(0x760534)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L760534:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760546;}
L76053e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c67;}
L760546:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76056d;}
L76054d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76056d;}
L760551:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x6cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x760567)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L76056d:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L760583;}
L760574:;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=edi;
CP(0x76057e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L760595;
L760583:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x760592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L760595:;
ecx=M32(ebp-0x20u,0);
L760598:;
edx=M32(ebp-0x4cu,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1au,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+40);
ecx=M32(ebp-0x34u,0);
M32(edi,16)=ecx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7605f4;}
L7605c9:;
eax=M32(ebp-0x3cu,0);
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx-M32(ebp-0x3cu,0);

L7605e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7605e0;}
L7605ee:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x28u,0);
L7605f4:;
eax=eax^edx;
M32(edx,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76062d;}
L760618:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760618;}
L76062d:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760865;}
L760639:;

L760640:;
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
if((fa<=fb)){goto L760640;}
L760670:;
goto L760865;
L760675:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760968;}
L76068b:;
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=edx;
M32(ebp-0x6cu,0)=edx;
edx=M32(edi,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(edi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7606bf;}
L7606b3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x3cu,0)=eax;
goto L7606c6;
L7606bf:;
M32(ebp-0x3cu,0)=0xffffffffu;
L7606c6:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7606dd;}
L7606d1:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7606e0;
L7606dd:;
eax=eax|0xffffffffu;
L7606e0:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L760726;}
L7606e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L760718;}
L7606f1:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7606fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760794;}
L76070b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c73;}
L760713:;
goto L760794;
L760718:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x760721)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L760730;
L760726:;
edx=M32(ebp-0x3cu,0);
ecx=edi;
CP(0x760730)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L760730:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760742;}
L76073a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760c7f;}
L760742:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760769;}
L760749:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760769;}
L76074d:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x6cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x760763)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L760769:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76077f;}
L760770:;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=edi;
CP(0x76077a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L760791;
L76077f:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x76078e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L760791:;
ecx=M32(ebp-0x20u,0);
L760794:;
edx=M32(ebp-0x4cu,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1au,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+40);
ecx=M32(ebp-0x34u,0);
M32(edi,16)=ecx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7607f4;}
L7607c5:;
eax=M32(ebp-0x3cu,0);
ecx=ecx+0xcu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx-M32(ebp-0x3cu,0);

L7607e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7607e0;}
L7607ee:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x28u,0);
L7607f4:;
eax=eax^edx;
M32(edx,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76082d;}
L760818:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760818;}
L76082d:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L760865;}
L760835:;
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
if((fa<=fb)){goto L760835;}
L760865:;
eax=M32(edi,28);
ecx=(edi+20);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,28)=eax;
L760876:;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp-0xacu,0);
M32(eax,36)=ecx;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x124u,0);
edx=M32(ebp-0x128u,0);
ecx=M32(ebp-0x12cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7608a8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x110u,0);
edx=M32(ebp-0x114u,0);
ecx=M32(ebp-0x118u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7608c9)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esi=0;
goto L75d928;
L760968:;
ecx=edi;
SG(ebx);SG(edi);CP(0x76096f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x76096f);
L7609d4:;
eax=eax-0x57cb90u;
L7609d9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
L7609db:;
SG(ebx);SG(edi);CP(0x7609e0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7609e0);
L760a82:;
ecx=M32(ebp-0x78u,0);
SG(ebx);SG(edi);CP(0x760a8a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x760a8a);
L760b64:;
edx=0x4u;
ecx=edi;
CP(0x760b70)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760b70);
L760b70:;
edx=0x4u;
ecx=edi;
CP(0x760b7c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760b7c);
L760b7c:;
edx=0x4u;
ecx=edi;
CP(0x760b88)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760b88);
L760b88:;
edx=0x4u;
ecx=edi;
CP(0x760b94)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760b94);
L760b94:;
edx=0x4u;
ecx=edi;
CP(0x760ba0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760ba0);
L760ba0:;
edx=0x4u;
ecx=edi;
CP(0x760bac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bac);
L760bac:;
edx=0x4u;
ecx=edi;
CP(0x760bb8)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bb8);
L760bb8:;
edx=0x4u;
ecx=edi;
CP(0x760bc4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bc4);
L760bc4:;
edx=0x4u;
ecx=edi;
CP(0x760bd0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bd0);
L760bd0:;
edx=0x4u;
ecx=esi;
CP(0x760bdc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bdc);
L760bdc:;
edx=0x4u;
ecx=esi;
CP(0x760be8)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760be8);
L760be8:;
edx=0x4u;
ecx=esi;
CP(0x760bf4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760bf4);
L760bf4:;
edx=0x4u;
ecx=esi;
CP(0x760c00)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c00);
L760c00:;
edx=0x4u;
ecx=esi;
CP(0x760c0c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c0c);
L760c0c:;
ecx=esi;
SG(ebx);SG(edi);CP(0x760c13)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x760c13);
L760c13:;
edx=0x4u;
ecx=edi;
CP(0x760c1f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c1f);
L760c1f:;
edx=0x4u;
ecx=edi;
CP(0x760c2b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c2b);
L760c2b:;
edx=0x4u;
ecx=edi;
CP(0x760c37)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c37);
L760c37:;
edx=0x4u;
ecx=edi;
CP(0x760c43)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c43);
L760c43:;
edx=0x4u;
ecx=edi;
CP(0x760c4f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c4f);
L760c4f:;
edx=0x4u;
ecx=edi;
CP(0x760c5b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c5b);
L760c5b:;
edx=0x4u;
ecx=edi;
CP(0x760c67)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c67);
L760c67:;
edx=0x4u;
ecx=edi;
CP(0x760c73)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c73);
L760c73:;
edx=0x4u;
ecx=edi;
CP(0x760c7f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c7f);
L760c7f:;
edx=0x4u;
ecx=edi;
CP(0x760c8b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x760c8b);
}
u32 f_760931(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L760931:;
ebx=M32(ebp-0x14u,0);
edx=M32(ebx,8);
ecx=M32(ebp-0x78u,0);
SG(ebx);CP(0x76093f)g_esp=esp;eax=f_75a770(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xacu,0)=eax;
eax=0x76094bu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_760d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L760d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,0);
eax=eax|0xffffffffu;
edx=edx+0x28u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L760d9f;}
L760d98:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x760d9f)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L760d9f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_760dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L760dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x4264a14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x760de8)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L760eb5;}
L760df3:;
ebx=M32(ebp,8);
{u32 t=(ebx+44);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L760e99;}
L760e00:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L760e4d;}
L760e07:;
edi=(eax-0x1u);
ecx=ebx;
M32(ebp,8)=edi;
CP(0x760e14)g_esp=esp;eax=f_1108830(ecx,0);esp+=4;ecx=RG(ecx);
edx=M32(esi,48);
ecx=eax;
ecx=ecx&edi;
edi=0x1u;
eax=M32(edx+ecx*4,0);
edx=(edx+ecx*4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L760e56;}
L760e2a:;

L760e30:;
{u32 a=eax,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L760e4d;}
L760e37:;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+eax;
eax=M32(esi,48);
ecx=ecx&M32(ebp,8);
edx=(eax+ecx*4);
eax=M32(edx,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L760e30;}
L760e4b:;
goto L760e56;
L760e4d:;
eax=M32(esi,60);
edx=M32(esi,48);
edx=(edx+eax*4);
L760e56:;
M32(edx,0)=0xffffe000u;
{u32 t=(esi+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L760e77;}
L760e6a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x760e77)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L760e77:;
M32(ebx,32)=0x0u;
M32(ebx,36)=0xfu;
M8(ebx,16)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x760e96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L760e99:;
esp-=4;M32(esp,0)=esi;
CP(0x760e9f)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L760eb5:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x760ebb)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x760ebb);
}
u32 f_760ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L760ed0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ee4fbcu;
esp-=4;M32(esp,0)=0x37703b4u;
SG(edi);CP(0x760ee8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_760ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;
L760ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x2u,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
goto L5c14000;
L5c14000:;
esp=(esp+4);
CP(0x5c14009)g_esp=esp;eax=f_76fa50(0,0);esp+=4;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe6cu,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe6cu,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(esp,0)=x0[0];
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x90u);
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x5c14065)g_esp=esp;eax=f_76f9f0(ecx,0);esp+=28;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0xcu,0);
CP(0x5c14074)g_esp=esp;eax=f_76fa60(ecx,0);esp+=8;edx=RG(edx);
ecx=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5c14164;}
L5c1407f:;
ecx=(ebp-0x54u);
CP(0x5c14087)g_esp=esp;eax=f_76f990(ecx,0);esp+=4;
M32(ebp-0x14u,0)=eax;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x30u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=x0[0];
edx=(ebp-0x30u);
M32(ebp-0x10u,0)=edx;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x14u,0);
CP(0x5c140b9)g_esp=esp;eax=f_76f9b0(ecx,0);esp+=8;edx=RG(edx);
ecx=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5c14164;}
L5c140c4:;
ecx=(ebp-0x60u);
CP(0x5c140cc)g_esp=esp;eax=f_76f970(ecx,0);esp+=4;
M32(ebp-0x1cu,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x38u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=x0[0];
edx=(ebp-0x3cu);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x1cu,0);
CP(0x5c140fe)g_esp=esp;eax=f_76f9b0(ecx,0);esp+=8;edx=RG(edx);
ecx=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5c14164;}
L5c14109:;
ecx=(ebp-0x6cu);
CP(0x5c14111)g_esp=esp;eax=f_76f950(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x40u,0)=x0[0];
edx=(ebp-0x48u);
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x24u,0);
CP(0x5c14143)g_esp=esp;eax=f_76f9b0(ecx,0);esp+=8;edx=RG(edx);
ecx=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5c14164;}
L5c1414e:;
M8(ebp-0x1u,0)=0x0u;
L5c14152:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x2u,0)=(u8)edx;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L5c14164:;
M8(ebp-0x1u,0)=0x1u;
goto L5c14152;
}
u32 f_761930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L761930:;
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
esp-=4;M32(esp,0)=0x26ece31u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4b8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
edi=edx;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x424u;
eax=(ebp-0x4c4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x1u;
CP(0x7619aa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=1;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
CP(0x7619bc)g_esp=esp;eax=imp_kernel32_CreateToolhelp32Snapshot(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L761b81;}
L7619c8:;
ecx=(ebp-0x4c8u);
M32(ebp-0x4c8u,0)=0x428u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x7619e0)g_esp=esp;eax=imp_kernel32_Module32FirstW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761b78;}
L7619e8:;

L7619f0:;
ecx=M32(ebp-0x4b4u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761a06;}
L7619fa:;
eax=M32(ebp-0x4b0u,0);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761a1f;}
L761a06:;
eax=(ebp-0x4c8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x761a16)g_esp=esp;eax=imp_kernel32_Module32NextW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7619f0;}
L761a1a:;
goto L761b78;
L761a1f:;
eax=0;
M32(ebp-0x30u,0)=0x0u;
ecx=(ebp-0x2a8u);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x7u;
edx=(ecx+2);
M16(ebp-0x30u,0)=(u16)eax;
L761a43:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L761a43;}
L761a4e:;
ecx=ecx-edx;
eax=(ebp-0x2a8u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x761a62)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xa0u);
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x761a74)g_esp=esp;eax=f_763650(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x30u);
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x761a9a)g_esp=esp;eax=f_763930(ecx,0);esp+=16;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);
ecx=(ebp-0xa0u);
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x761ab0)g_esp=esp;eax=f_7635d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x4cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L761b0d;}
L761ab7:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761ae9;}
L761abf:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761adc;}
L761ac9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L761b96;}
L761ada:;
ecx=edx;
L761adc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x761ae6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L761ae9:;
x0=MV(ebp-0x4cu,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,16)=v_lo64(x0);
goto L761b3c;
L761b0d:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761b3c;}
L761b15:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761b2f;}
L761b22:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L761b96;}
L761b2f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x761b39)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L761b3c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761b78;}
L761b48:;
ecx=M32(ebp-0x30u,0);
eax=(eax*2+2);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761b68;}
L761b5b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L761b96;}
L761b68:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x761b75)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L761b78:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
L761b81:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L761b96:;
SG(ebx);SG(edi);CP(0x761b9b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x761b9b);
}
u32 f_761ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L761ba0:;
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
esp-=4;M32(esp,0)=0x26ecea8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc8u;
eax=0;
M32(ebp-0x24u,0)=eax;
edx=M32(ecx,8);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=M32(edx,0);
eax=eax-edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L761c11;}
L761bea:;
{u32 a=M32(0x3ee4fbcu,0),b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L761c2c;}
L761bf6:;
{u8 a=M8(0x41e5810u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=0x1u;
if((fa!=fb)){goto L761e81;}
L761c08:;
M8(0x41e5810u,0)=0x1u;
goto L761c4c;
L761c11:;
ecx=M32(ecx,16);
eax=M32(ecx,0);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L761e81;}
L761c20:;
{u32 a=M32(0x3ee4fbcu,0),b=0x2u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761c33;}
L761c2c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L761e83;
L761c33:;
{u8 a=M8(0x41e5811u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=0x2u;
if((fa!=fb)){goto L761e81;}
L761c45:;
M8(0x41e5811u,0)=0x1u;
L761c4c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0xe9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L761d97;}
L761c56:;
edx=M32(esi,1);
ecx=(ebp-0x80u);
esi=esi+0x5u;
edx=edx+esi;
CP(0x761c66)g_esp=esp;eax=f_761930(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x761c72)g_esp=esp;eax=f_bc7440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x44u,0)=eax;
SG(ebx);CP(0x761c7c)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=esi;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761d09;}
L761c8c:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L761cdb;}
L761c92:;
eax=M32(0x3770408u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x377040cu,0));
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377040eu,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
eax=0x1u;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x761cd9)g_esp=esp;eax=f_bc7310(ecx,edx);esp+=12;edx=RG(edx);
goto L761d0b;
L761cdb:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x98u);
CP(0x761cea)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp-=4;M32(esp,0)=ecx;
eax=0x2u;
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x761d07)g_esp=esp;eax=f_bc7310(ecx,edx);esp+=12;edx=RG(edx);
goto L761d0b;
L761d09:;
eax=0;
L761d0b:;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x6u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x761d1d)g_esp=esp;eax=f_7640f0(ecx,edx);esp+=8;
ecx=M32(ebp-0x44u,0);
SG(esi);SG(edi);CP(0x761d25)g_esp=esp;eax=f_bc7510(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L761d40;}
L761d2c:;
eax=eax&0xfffffffdu;
ecx=(ebp-0x98u);
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(edi);CP(0x761d3d)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
L761d40:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L761d7e;}
L761d4b:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761d7e;}
L761d53:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761d71;}
L761d60:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L761e98;}
L761d71:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x761d7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L761d7e:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761e81;}
L761d8a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
goto L761e7c;
L761d97:;
eax=(u8)eax;
ecx=(ebp-0xd8u);
M32(ebp-0x68u,0)=eax;
eax=M8(esi,1);
M32(ebp-0x60u,0)=eax;
eax=M8(esi,2);
M32(ebp-0x58u,0)=eax;
eax=M8(esi,3);
M32(ebp-0x50u,0)=eax;
eax=M8(esi,4);
M32(ebp-0x18u,0)=eax;
eax=M8(esi,5);
M32(ebp-0x28u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x48u,0)=eax;
eax=M8(esi,7);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x761df9)g_esp=esp;eax=f_7643c0(ecx,0);esp+=36;
esp=esp-0x10u;
ecx=(ebp-0xd8u);
eax=esp;
esp-=4;M32(esp,0)=0x37u;
M32(eax,8)=ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x37703c0u;
M32(eax,0)=0x22222222u;
M32(eax,4)=0x0u;
SG(edi);CP(0x761e23)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x8u;
SG(ebx);SG(edi);CP(0x761e2f)g_esp=esp;eax=f_bc7440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x38u;
esi=eax;
SG(ebx);CP(0x761e38)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x9u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761e54;}
L761e46:;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x761e52)g_esp=esp;eax=f_bc7310(ecx,edx);esp+=12;edx=RG(edx);
goto L761e56;
L761e54:;
eax=0;
L761e56:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x8u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x761e65)g_esp=esp;eax=f_7640f0(ecx,edx);esp+=8;
ecx=esi;
SG(esi);SG(edi);CP(0x761e6c)g_esp=esp;eax=f_bc7510(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761e81;}
L761e74:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
L761e7c:;
SG(ebx);SG(edi);CP(0x761e81)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L761e81:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L761e83:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L761e98:;
SG(ebx);SG(edi);CP(0x761e9d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x761e9d);
}
u32 f_761ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L761ea0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761ece;}
L761eaa:;
eax=M32(esi,12);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x761eb9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L761ece:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_761ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L761ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ebx=ecx;
CP(0x761ee0)g_esp=esp;eax=imp_kernel32_GetModuleHandleA(ecx,edx);esp=RG(esp);
M32(ebp-0x8u,0)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761f55;}
L761ef4:;
ecx=M32(eax,60);
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
edx=M16(ecx,6);
esi=(ecx+24);
eax=M16(ecx,20);
esi=esi+eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761f4a;}
L761f11:;
eax=esi;
ecx=0x3770400u;
L761f18:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L761f38;}
L761f1e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L761f34;}
L761f22:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L761f38;}
L761f2a:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L761f18;}
L761f34:;
eax=0;
goto L761f3d;
L761f38:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L761f3d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L761f5c;}
L761f41:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x28u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L761f11;}
L761f4a:;
eax=0;
ecx=0;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
esi=M32(esp,0);esp+=4;
L761f55:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L761f5c:;
eax=M32(esi,12);
eax=eax+M32(ebp-0x8u,0);
ecx=M32(esi,8);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_7621bf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7621bf:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2eu);


esp-=4;M32(esp,0)=0x90a6c434u;
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x1bu);
TRAP(0x7621d7);
}
u32 f_762400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;u32 pf=0;
L762400:;
goto L5c14c50;
L76242d:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L762853;}
L762437:;
esp-=4;M32(esp,0)=0x0u;
goto L444c13d;
L7624ff:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
edx=esp;
{u32 t=M32(esp,0);esp+=4;M32(ebp-0x3cu,0)=t;}
esp=M32(esp,8);
L76250a:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7625db;}
L762516:;
ecx=M32(ebp-0xcu,0);
edx=M32(ecx,0);
edx=edx^M32(ebp-0xcu,0);
eax=edx*0x85ebca77u;
eax=eax+M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(ebp-0x18u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(ebp-0x18u,0)*0x9e3779b1u;
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
ecx=M32(ebp-0xcu,0);
edx=M32(ecx,0);
edx=edx-M32(ebp-0xcu,0);
eax=edx*0x85ebca77u;
eax=eax+M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebp-0x1cu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebp-0x1cu,0)*0x9e3779b1u;
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
ecx=M32(ebp-0xcu,0);
edx=M32(ecx,0);
edx=edx-M32(ebp-0xcu,0);
eax=edx*0x85ebca77u;
eax=eax+M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=eax;
ecx=M32(ebp-0x20u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x20u,0)=ecx;
edx=M32(ebp-0x20u,0)*0x9e3779b1u;
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
ecx=M32(ebp-0xcu,0);
edx=M32(ecx,0);
edx=edx-M32(ebp-0xcu,0);
eax=edx*0x85ebca77u;
eax=eax+M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=eax;
ecx=M32(ebp-0x24u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(ebp-0x24u,0)*0x9e3779b1u;
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
goto L76250a;
L7625db:;
esp=(esp-0xcu);
esp-=4;M32(esp,0)=0x0u;
goto L5c14ce0;
L76284c:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
goto L76242d;
L762853:;
eax=M8(ebp-0x1u,0);
eax=eax*0xccccccccu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbc40f2:;
CP(0xbc40f7)g_esp=esp;eax=f_7196d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);

{u32 n=21,b=edx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;if(n){cf=a>>(n-1)&1;}}
{u8 a=(u8)(ecx>>8);u8 r=~a;ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx,8);
M32(ebp-0x48u,0)=edx;
edx=(edx&0xffff0000u)|(u16)((u16)esp);
eax=(ebp-0x48u);
{u32 c=cf?1:0;u16 b=0x3297u,a=(u16)edx;u16 r=(u16)(a+b+c);edx=(edx&0xffff0000u)|(u16)(r);}
{u32 n=(ecx&31);u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=ecx|0xcd57b8bu;
M32(ebp-0x14u,0)=eax;
ecx=M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
edx=(edx&0xffff0000u)|(u16)((u16)esp);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

edx=(edx&0xffff0000u)|(u16)(__builtin_bswap32((u16)edx));
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)esi);
edx=M32(ebp-0x8u,0);

eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)eax);
{u32 n=26;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=ecx+M32(edx,44);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(edx>>8))<<8);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=(u16)esi;if(a){eax=(eax&0xffff0000u)|(u16)(__builtin_ctz(a));}cf=(a==0);}
M32(ebp-0x3cu,0)=ecx;
{u32 n=(ecx&31);u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r>>15;r=(u16)((r<<1)|nc);nc=z&1;}ecx=(ecx&0xffff0000u)|(u16)(r);if(n){cf=nc;}}
eax=M32(ebp-0x34u,0);

{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;zf=((i32)r==0);sf=((i32)r<0);pf=parity((u8)r);cf=((u32)a>>(32-n))&1;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));edx=(edx&0xffff0000u)|(u16)(r);if(n){cf=r&1;}}
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,44);
eax=(edx+eax-0x10u);
cf=!cf;
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffff00ffu)|((u32)(u8)(0x3fu)<<8);
eax=(eax&0xffff00ffu)|((cf?0x100:0)|(pf?0x400:0)|(zf?0x4000:0)|(sf?0x8000:0)|0x200);
goto L4548b41;
L18a5b81:;
M32(eax,8)=ecx;
goto L43f1957;
L4355d55:;
if((fa!=fb)){goto L450d570;}
L4355d5b:;
esp-=4;M32(esp,0)=0x5u;
ecx=(u32)(i32)(i16)(u16)esp;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
goto L45f0e8c;
L4358827:;
CP(0x435882c)g_esp=esp;eax=f_1cc5ee0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=M32(eax,4);
eax=M32(ebp-0x8u,0);

cf=1;
M32(eax,72)=ecx;
{u32 c=cf?1:0;u8 b=0x22u,a=(u8)ecx;u8 r=(u8)(a+b+c);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=edx&31,a=ecx;}
M32(eax,76)=edx;
{u16 a=(u16)ecx;u16 r=a+1;ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=0x2ff4699u;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,44);

{u32 a=edx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L450d54a;
L43f1957:;
goto L464dcb5;
L43fcead:;
M32(ebp-0xcu,0)=edx;

goto L7624ff;
L4410248:;
CP(0x441024d)g_esp=esp;eax=f_763850(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
{u32 n=26;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);cf=((u32)a>>(n-1))&1;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;if(n){cf=((u32)a>>(n-1))&1;}}
{u32 c=cf?1:0;u8 b=0x79u,a=(u8)(eax>>8);u8 r=(u8)(a-b-c);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=esi;


edx=0;ca=0;cb=0;fa=0;fb=0;

{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x4410262);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x8u,0);
{u16 b=(u16)esi,a=(u16)ecx;u16 r=a-b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;}
if(!((i16)((fa^fb)&(fa^(fa-fb)))<0)){ecx=ecx;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
M32(eax,40)=edx;
ecx=M32(ebp-0x8u,0);

{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L4355d55;
L441ee6d:;
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x58u,0);
goto L464fdf8;
L444c13d:;
esp=(esp+4);
{u32 n=23;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M32(ebp-0x40u,0)=edx;
eax=M32(ebp-0x8u,0);
ecx=__builtin_bswap32(ecx);
ecx=M32(eax,40);
goto L45a7fbb;
L448bc09:;
CP(0x448bc0e)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)((!of?1:0));
edx=M32(eax,0);
M32(ecx,44)=edx;
goto L451a9eb;
L450d54a:;
if((fa==fb)){goto L450d564;}
L450d550:;
eax=M32(0x3f2d334u,0);
eax=(eax+0xdc11f705u);
{u32 c=(ca<cb)?1:0;u8 b=(u8)(ebx>>8),a=(u8)(edx>>8);u8 r=(u8)(a+b+c);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
M32(0x3f2d334u,0)=eax;
{u8 a=(u8)(eax>>8),b=(u8)ecx;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=0;}}
L450d564:;
M8(ebp-0x1u,0)=0x1u;
ecx=(ecx&0xffff0000u)|(u16)(__builtin_bswap32((u16)ecx));
{u32 n=(ecx&31);u32 a=edx;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}edx=r;}
{u8 b=(u8)(eax>>8),a=(u8)ecx;u8 r=a+b;eax=(eax&0xffff00ffu)|((u32)(u8)(a)<<8);ecx=(ecx&0xffffff00u)|(u8)(r);}
L450d570:;
ecx=M32(ebp-0x8u,0);
{u32 b=0x30u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x64u,0)=ecx;
eax=(eax&0xffff0000u)|(u16)(__builtin_bswap32((u16)eax));

eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;
edx=M32(ebp-0x8u,0);
eax=M32(edx,40);
goto L457a054;
L451a9eb:;

goto L76284c;
L4548b41:;
eax=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;cf=r>>31&1;}
goto L465e2d8;
L454c824:;
CP(0x454c829)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
edx=M8(eax,16);



{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=0;}}
if(!((i32)fr==0)){goto L45d9049;}
L454c83e:;
eax=M32(ebp-0x10u,0);
{u32 n=27;u8 a=(u8)edx;u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(eax,8);
{u32 n=0x50u&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a&~(1u<<n));}

M32(ebp-0x5cu,0)=ecx;
edx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M32(ebp-0x58u,0)=edx;
eax=ebx;
eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;
eax=(u32)(i32)(i16)eax;
eax=M32(ebp-0x30u,0);
goto L441ee6d;
L457a054:;
esp-=4;M32(esp,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=(u16)ecx,b=(u16)ecx;ecx=(ecx&0xffff0000u)|(u16)(b);ecx=(ecx&0xffff0000u)|(u16)(a);}
ecx=M32(ebp-0x64u,0);
goto L448bc09;
L458b0b0:;
edx=M32(ebp-0x8u,0);
{u32 c=cf?1:0;u32 b=0x5d4e5d25u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
esi=M32(edx,40);
{u8 a=(u8)(ecx>>8);u8 r=a+1;ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 b=esi,a=ecx;u32 r=a^b;ecx=r;}
{u32 c=0?1:0;u8 b=0x93u,a=(u8)ecx;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
esi=esi+0x1u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-0x3091u);
{u16 a=(u16)esi,b=0x2558u;u16 r=a&b;(void)r;}
{u32 c=0?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x30u;
goto L4410248;
L45a7fbb:;
esp-=4;M32(esp,0)=ecx;
{u32 a=(u16)ecx,b=(u16)ecx;ecx=(ecx&0xffff0000u)|(u16)(b);ecx=(ecx&0xffff0000u)|(u16)(a);}
ecx=(u32)(i32)(i16)(u16)esi;
ecx=(u16)ecx;
ecx=M32(ebp-0x40u,0);
CP(0x45a7fcd)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u16 b=(u16)esp,a=(u16)ecx;u16 r=(u16)(a-b-c);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=M32(ebp-0x10u,0);
{u32 n=31,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;if(n){cf=a>>(n-1)&1;}}
{u32 c=cf?1:0;u8 b=0xa1u,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=M32(edx,0);
ecx=M32(ebp-0x10u,0);
{u32 n=13,b=(u16)ecx,a=(u16)edx,r=a;if(n&&n<=16)r=(u16)((b<<16|a)>>n);edx=(edx&0xffff0000u)|(u16)(r);cf=0;}
{u32 c=cf?1:0;u8 b=(u8)eax,a=(u8)edx;u8 r=(u8)(a+b+c);edx=(edx&0xffffff00u)|(u8)(r);}
edx=edx|esp;
eax=eax+M32(ecx,4);
M32(ebp-0x38u,0)=eax;
{u32 a=(u8)eax,b=(u8)edx;eax=(eax&0xffffff00u)|(u8)(b);edx=(edx&0xffffff00u)|(u8)(a);}
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffff0000u)|(u16)(0);fa=0;fb=0;
if(!((i16)((fa^fb)&(fa^(fa-fb)))<0)){ecx=eax;}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
eax=eax-M32(edx,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0x54u)<<8);
M32(ebp-0x44u,0)=eax;
ecx=(ebp-0x44u);
edx=(u32)((i32)eax>>31);
{u32 a=(u8)(edx>>8),b=(u8)(edx>>8);edx=(edx&0xffff00ffu)|((u32)(u8)(b)<<8);edx=(edx&0xffff00ffu)|((u32)(u8)(a)<<8);}
goto L467279d;
L45d9049:;
goto L464776b;
L45f0e8c:;
SG(esi);CP(0x45f0e91)g_esp=esp;eax=f_762e60(ecx,edx);esp+=8;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
ecx=__builtin_bswap32(ecx);
{u32 a=(u16)ecx,b=(u16)ecx;ecx=(ecx&0xffff0000u)|(u16)(b);ecx=(ecx&0xffff0000u)|(u16)(a);}
M32(edx,60)=eax;
{u32 a=(u8)(ecx>>8),b=(u8)ecx;ecx=(ecx&0xffff00ffu)|((u32)(u8)(b)<<8);ecx=(ecx&0xffffff00u)|(u8)(a);}
ecx=(u16)ecx;
ecx=(ebp-0x74u);
goto L4358827;
L464776b:;
goto L458b0b0;
L464dcb5:;
edx=M32(ebp-0x30u,0);
edx=edx-0x1u;
M32(ebp-0x30u,0)=edx;


{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L4662a56;
L464fdf8:;
CP(0x464fdfd)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
goto L18a5b81;
L465e2d8:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
ecx=M32(ebp-0x14u,0);
{u16 a=(u16)edx;u16 r=~a;edx=(edx&0xffff0000u)|(u16)(r);}
edx=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)((pf?1:0));
ecx=(u16)edx;
eax=M32(edx,4);
M32(ebp-0x18u,0)=eax;
eax=(u16)ecx;
eax=(eax&0xffff00ffu)|((cf?0x100:0)|(pf?0x400:0)|(zf?0x4000:0)|(sf?0x8000:0)|0x200);
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff00ffu)|((cf?0x100:0)|(pf?0x400:0)|(zf?0x4000:0)|(sf?0x8000:0)|0x200);
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
edx=(u32)((i32)eax>>31);
edx=M32(ecx,0);
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)(u8)eax);
eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;
eax=M32(edx,8);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)(u8)ebx);
ecx=M32(ebp-0x14u,0);
eax=0x25b942c5u;
edx=M32(ecx,0);
eax=M32(edx,12);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
M32(ebp-0x20u,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
edx=0x56c3528au;
edx=edi;
edx=M32(ecx,0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ebx;
eax=M32(edx,16);
edx=__builtin_bswap32(edx);

edx=(u32)((i32)eax>>31);
M32(ebp-0x24u,0)=eax;
edx=(edx&0xffff0000u)|(u16)((u8)(ecx>>8));
edx=(edx&0xffffff00u)|(u8)((!cf?1:0));
edx=(edx&0xffff00ffu)|((u32)(u8)(0xc3u)<<8);
ecx=M32(ebp-0x8u,0);
{u16 a=(u16)edx;u16 r=~a;edx=(edx&0xffff0000u)|(u16)(r);}
edx=(u32)((i32)eax>>31);
edx=M32(ecx,44);
goto L43fcead;
L4662a56:;
if(((i32)fa<(i32)fb)){goto L464776b;}
L4662a5c:;
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u32 nc=(ca<cb)?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r>>7;r=(u8)((r<<1)|nc);nc=z&1;}ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 a=(u16)edx;if(a){ecx=(ecx&0xffff0000u)|(u16)(__builtin_ctz(a));}}
{u32 b=0x30u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fr==0)?1:0))<<8);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(ebp-0x54u,0)=eax;
ecx=0x34d47484u;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
goto L454c824;
L467279d:;
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
goto Lbc40f2;
L5c14c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x68u,0)=0x9e3779b1u;
M32(ebp-0x6cu,0)=0x85ebca77u;
M8(ebp-0x1u,0)=0x0u;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,36);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x1u;
M32(ebp-0x2cu,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L5c14ccf;}
L5c14c87:;
edx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M32(ebp-0x40u,0)=edx;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,40);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x40u,0);
CP(0x5c14c9f)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x10u,0)=eax;
edx=M32(ebp-0x10u,0);
eax=M32(edx,0);
ecx=M32(ebp-0x10u,0);
eax=eax+M32(ecx,4);
M32(ebp-0x38u,0)=eax;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x38u,0);
eax=eax-M32(edx,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
ecx=(ebp-0x44u);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
goto Lbc40f2;
L5c14ccf:;
eax=M8(ebp-0x1u,0);
eax=eax*0xccccccccu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L5c14ce0:;
esp=(esp+4);
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
eax=M32(ebp-0x18u,0);
M32(edx,4)=eax;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
eax=M32(ebp-0x1cu,0);
M32(edx,8)=eax;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
eax=M32(ebp-0x20u,0);
M32(edx,12)=eax;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
eax=M32(ebp-0x24u,0);
M32(edx,16)=eax;
ecx=M32(ebp-0x8u,0);
{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}
edx=M32(ebp-0xcu,0);
M32(ecx,44)=edx;
eax=esp;
eax=M32(eax,8);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x60u,0)=eax;
esp=esp+0xcu;
eax=M32(ebp-0x34u,0);
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
edx=M32(ebp-0x14u,0);
edx=M32(edx,0);
{u32 b=M32(edx,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edx,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x14u,0);
edx=M32(edx,0);
M32(edx,24)=eax;
M32(edx,28)=ecx;
eax=M32(ebp-0x2cu,0);
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=eax;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x38u,0);
{u32 b=M32(ecx,44),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa==fb)){goto L5c14db3;}
L5c14d64:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c14db3;}
L5c14d6e:;
eax=M32(ebp-0x10u,0);

{u32 a=M32(eax,0),b=0x3f2d334u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c14f76;}
L5c14d82:;
ecx=M32(0x3f2d334u,0);
ecx=ecx+0x6ced53cdu;
M32(0x3f2d334u,0)=ecx;
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ebp-0x8u,0);
edx=M32(eax,44);
ecx=M32(ebp-0x10u,0);
ecx=M32(ecx,8);
CP(0x5c14da9)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x0u;
L5c14db3:;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,44);
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L5c14dd6;}
L5c14dc2:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L5c14efb;}
L5c14dcc:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c14efb;}
L5c14dd6:;
eax=M32(ebp-0x10u,0);
ecx=M8(eax,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c14f60;}
L5c14de5:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,8);
CP(0x5c14df0)g_esp=esp;eax=f_1b74a00(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(ecx,12)=eax;
ecx=0x2au;
CP(0x5c14e00)g_esp=esp;eax=f_1b74770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
M32(edx,8)=eax;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,40);
ecx=ecx-0x1u;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L5c14e63;}
L5c14e1c:;
eax=M32(ebp-0x8u,0);
eax=eax+0x30u;
M32(ebp-0x54u,0)=eax;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x5c14e31)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
edx=M8(eax,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5c14e63;}
L5c14e3d:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
M32(ebp-0x5cu,0)=ecx;
edx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M32(ebp-0x58u,0)=edx;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x58u,0);
CP(0x5c14e5b)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
goto L18a5b81;
L5c14e63:;
edx=M32(ebp-0x8u,0);
esi=M32(edx,40);
esi=esi+0x1u;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x30u;
CP(0x5c14e77)g_esp=esp;eax=f_763850(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
eax=esi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x5c14e7d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x8u,0);
M32(eax,40)=edx;
ecx=M32(ebp-0x8u,0);
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c14edb;}
L5c14e92:;
esp-=4;M32(esp,0)=0x5u;
ecx=M32(ebp-0x8u,0);
SG(esi);CP(0x5c14e9c)g_esp=esp;eax=f_762e60(ecx,edx);esp+=8;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
M32(edx,60)=eax;
ecx=(ebp-0x74u);
CP(0x5c14eaa)g_esp=esp;eax=f_1cc5ee0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
eax=M32(ebp-0x8u,0);
M32(eax,72)=ecx;
M32(eax,76)=edx;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,44);
{u32 a=edx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L5c14ed7;}
L5c14ec7:;
eax=M32(0x3f2d334u,0);
eax=(eax+0xdc11f705u);
M32(0x3f2d334u,0)=eax;
L5c14ed7:;
M8(ebp-0x1u,0)=0x1u;
L5c14edb:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x30u;
M32(ebp-0x64u,0)=ecx;
edx=M32(ebp-0x8u,0);
eax=M32(edx,40);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x64u,0);
CP(0x5c14ef3)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edx=M32(eax,0);
M32(ecx,44)=edx;
L5c14efb:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L5c14f4f;}
L5c14f07:;
edx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M32(ebp-0x40u,0)=edx;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,40);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x40u,0);
CP(0x5c14f1f)g_esp=esp;eax=f_763830(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x10u,0)=eax;
edx=M32(ebp-0x10u,0);
eax=M32(edx,0);
ecx=M32(ebp-0x10u,0);
eax=eax+M32(ecx,4);
M32(ebp-0x38u,0)=eax;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x38u,0);
eax=eax-M32(edx,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
ecx=(ebp-0x44u);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
goto Lbc40f2;
L5c14f4f:;
eax=M8(ebp-0x1u,0);
eax=eax*0xccccccccu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L5c14f60:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,8);
CP(0x5c14f6b)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(ecx,12)=eax;
goto L5c14e63;
L5c14f76:;
edx=M32(ebp-0x10u,0);
eax=0x80000000u;
eax=eax-M32(edx,4);
edx=0;
ecx=0x10u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x5c14f88);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x50u,0)=edx;
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ebp-0x8u,0);
edx=M32(eax,44);
ecx=M32(ebp-0x10u,0);
ecx=M32(ecx,8);
CP(0x5c14fa2)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=edx;
edx=0x29631d8u;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
CP(0x5c14fb9)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=(esp+4);
goto L5c14db3;
}
u32 f_762870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;
L762870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x1cu,0)=ebx;
goto L5c14fd0;
L762b6b:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
esi=M32(ebp-0x4u,0);
L762b70:;
esp-=4;M32(esp,0)=0x0u;
goto L4596f49;
L762b9d:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
edx=0x39b5d157u;
edx=esp;
edx=M32(esp,0);esp+=4;
esp=M32(esp,8);
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x40u,0);
esi=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L762c31;}
L762bbb:;

L762bc0:;
eax=M32(ebx,0);
eax=eax+ebx;
eax=eax*0x1594fe2du;
eax=eax+edi;
{u32 n=19;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax*0xcbb4abf7u;
eax=(ebx+4);
eax=eax-M32(ebx,4);
ebx=ebx+0x8u;
eax=eax*0x344b5409u;
eax=eax+M32(ebp-0x10u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1594fe2du;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,0);
eax=eax^ebx;
ebx=ebx+0x4u;
eax=eax*0x1594fe2du;
eax=eax+M32(ebp-0xcu,0);
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0xcbb4abf7u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,0);
eax=eax-ebx;
ebx=ebx+0x4u;
eax=eax*0x344b5409u;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=eax*0x1594fe2du;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L762bc0;}
L762c2b:;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ebx;
L762c31:;
edx=0x39b5d157u;
esp=(esp-0xcu);
esp-=4;M32(esp,0)=0x0u;
goto L44948db;
L762d03:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L762b70;}
L762d11:;
esp-=4;M32(esp,0)=0x0u;
goto L43daf9b;
L762e53:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
eax=M32(ebp-0x44u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbc5d79:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u16 a=(u16)edi,b=0x21f9u;u16 r=a&b;(void)r;}

edi=0;
ecx=(ecx+esi*2);
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}

M32(ebp-0x4u,0)=ecx;
{u32 n=0x95u&31,a=ecx;ecx=a&~(1u<<n);cf=a>>n&1;}
{u32 n=20;u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r>>15;r=(u16)((r<<1)|nc);nc=z&1;}ecx=(ecx&0xffff0000u)|(u16)(r);}

{u8 b=0xd1u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 c=0?1:0;u8 b=(u8)(ecx>>8),a=(u8)ecx;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=M8(edx+eax,0);
edx=(edx+2);
{u32 n=edi&31,a=eax;cf=a>>n&1;}
eax=M8(edx-0x2u,0);


{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x7f9926d9u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
eax=M32(ebp-0x40u,0);

{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u8 b=(u8)(ecx>>8),a=(u8)ecx;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 b=ebx,a=ecx;u32 r=a^b;ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=M8(eax+edx-0x2u,0);
eax=M8(edx-0x1u,0);

{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);


edi=edi+ecx;
goto L5c17120;
Leea0e8:;
{u32 b=ecx,a=eax;u32 r=a^b;eax=r;}
{u32 c=0?1:0;u8 b=(u8)(ebx>>8),a=(u8)(ecx>>8);u8 r=(u8)(a+b+c);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=eax*0xd2c21b15u;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=ecx;


{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}

ecx=ecx^eax;


M32(ebp-0x44u,0)=ecx;
M32(ebx,12)=ecx;



{u32 a=edi,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L45198ce;
Lf93fdc:;
M32(ebp-0x8u,0)=eax;
goto L4637997;
L43ae495:;
if(((i8)fr==0)){goto L463ab40;}
L43ae49b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=0;}}
edx=(edx&0xffffff00u)|(u8)((!parity((u8)fr)?1:0));
eax=(esi+0xe8571942u);
edx=(u32)(i32)(i16)(u16)edx;
edx=(esi+0x9e76c70cu);
goto L448f252;
L43af002:;

goto L45f0e87;
L43b796f:;
goto L762e53;
L43daf9b:;
esp=(esp+4);
esi=(esi&0xffff0000u)|(u16)((u16)esi+0x1b15u);
esi=M32(ebp-0x34u,0);
edi=0x344b5409u;
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffff0000u)|(u16)(__builtin_bswap32((u16)ecx));
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=M32(ebp-0x38u,0);
{u32 n=14,b=(u16)esp,a=(u16)eax,r=a;if(n&&n<=16)r=(u16)(((a<<16|b)<<n)>>16);eax=(eax&0xffff0000u)|(u16)(r);cf=0;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;if(n){cf=r&1;}}
ecx=0xea6b01d3u;
{u32 n=(ecx&31);u32 a=eax;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}eax=r;}
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=eax+ebp;
ecx=ecx-esi;
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=edi;
goto L4549fe2;
L4402276:;
goto L463ab59;
L44156e4:;

goto L43b796f;
L443b806:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
cf=1;

{u32 b=eax,a=esi;u32 r=a^b;esi=r;}
{u32 n=(ecx&31);u8 a=(u8)eax;u32 nc=0?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r>>7;r=(u8)((r<<1)|nc);nc=z&1;}eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x90u);
eax=edx*0x15u;

{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
eax=(edx+0xcbb4abf7u);
edx=(edx&0xffff00ffu)|((u32)(u8)((((i8)fr>0)?1:0))<<8);
edx=M32(ebp,4);
goto L462acbe;
L444ae6a:;
M32(ebp-0x18u,0)=eax;
eax=(u16)edx;
eax=0xcd180241u;
goto L457e11b;
L447fd9d:;
if(((i32)fr==0)){eax=ecx;}

{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
goto L43ae495;
L448f252:;
if(((i32)fr==0)){edx=eax;}
goto L4402276;
L44948db:;
esp=(esp+4);
{u32 n=0xc3u&31,a=eax;eax=a&~(1u<<n);cf=a>>n&1;}

eax=esp;
eax=M32(eax,8);


{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}

M32(ebp-0x48u,0)=eax;
{u32 n=5,b=esp,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;if(n){cf=a>>(n-1)&1;}}
esp=(esp+12);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;if(n){cf=((u32)a>>(32-n))&1;}}
{u32 c=cf?1:0;u16 b=(u16)eax,a=(u16)eax;u16 r=(u16)(a+b+c);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 n=0x16u&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a&~(1u<<n));}
eax=M32(ebx-0x4u,0);

ebx=ebx+0xfffffffcu;
eax=(eax+ebx);
{u32 a=ebx,b=ebx;ebx=b;ebx=a;}
{u32 n=9;u16 a=(u16)ebx;u16 r=(u16)((i32)(i16)a>>n);ebx=(ebx&0xffff0000u)|(u16)(r);}
ebx=M32(ebp-0x24u,0);
edi=edi+eax;


M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
goto L4634b6b;
L44b7eb7:;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)(((u32)a>>(n&7))|((u32)a<<((8-(n&7))&7)));eax=(eax&0xffffff00u)|(u8)(r);if(n){cf=r>>7&1;}}
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u32 nc=cf?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u8)((r>>1)|(nc<<7));nc=z;}eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{i64 r=(i64)(i32)edx*(i32)0xfffffffdu;eax=(u32)r;cf=(r!=(i32)r);}
{u32 c=cf?1:0;u16 b=(u16)edx,a=(u16)esi;u16 r=(u16)(a-b-c);esi=(esi&0xffff0000u)|(u16)(r);}
esi=esi&ebx;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
esi=ebp;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)(u8)(ecx>>8));
eax=0x2d3de4ebu;
if(((i8)fr==0)){edi=eax;}
eax=ecx;
{u32 c=0?1:0;u32 b=0x55c246e1u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;cf=((u32)a>>(n-1))&1;}
{u32 c=cf?1:0;u16 b=0xaf8u,a=(u16)esi;u16 r=(u16)(a+b+c);esi=(esi&0xffff0000u)|(u16)(r);}
{u32 a=esi,b=esi;esi=b;esi=a;}
edx=edx-edi;
{u32 n=esp&31,a=esi;esi=a&~(1u<<n);}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x3du);
edi=M32(ebp-0x3cu,0);
{u32 n=8;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);cf=(((u32)a<<n)>>8)&1;}

{i64 r=(i64)(i32)eax*(i32)0xcd180241u;ecx=(u32)r;cf=(r!=(i32)r);}
{u32 n=(ecx&31);u16 a=(u16)eax;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r>>15;r=(u16)((r<<1)|nc);nc=z&1;}eax=(eax&0xffff0000u)|(u16)(r);}

eax=ecx;
{u32 a=(u16)esi,b=(u16)esi;esi=(esi&0xffff0000u)|(u16)(b);esi=(esi&0xffff0000u)|(u16)(a);}
{u32 n=5;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-0xd0a0625u;
esi=(esi&0xffff0000u)|(u16)((u16)esi+0x35f7u);
{u32 n=29;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^ecx;
ecx=(edx+0x1594fe2du);
{u32 n=13;u16 a=(u16)esi;u16 r=(u16)(((u32)a>>(n&15))|((u32)a<<((16-(n&15))&15)));esi=(esi&0xffff0000u)|(u16)(r);}
esi=eax*0xd2c21b15u;
{u32 n=1,b=(u16)ebx,a=(u16)eax,r=a;if(n&&n<=16)r=(u16)((b<<16|a)>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=esi;
goto L443b806;
L44f52e5:;
if((ca<cb)){eax=M32(ebp-0x18u,0);}
cf=!(ca<cb);
M32(ebp-0x40u,0)=eax;
{u32 n=15;u8 a=(u8)(eax>>8);u32 nc=cf?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r>>7;r=(u8)((r<<1)|nc);nc=z&1;}eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 n=edx&31,a=eax;eax=a&~(1u<<n);cf=a>>n&1;}
eax=M32(ebp-0x44u,0);

{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
goto L452140d;
L45198ce:;
if((fa!=fb)){goto L44156e4;}
L45198d4:;
M32(ebx,64)=ecx;
goto L4542e0c;
L452140d:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
goto L43af002;
L4542e0c:;
M32(ebx,12)=0x0u;
goto L44156e4;
L4549fe2:;
eax=eax-esi;

{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
goto L447fd9d;
L457e11b:;
M32(ebp-0x20u,0)=0x0u;
goto Lf93fdc;
L4596f49:;
esp=(esp+4);
{u32 n=0x4u&15,a=(u16)eax;cf=a>>n&1;}
{u8 a=(u8)(eax>>8);u8 r=a+1;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
eax=esi;

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
goto L45a7238;
L45a7238:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;

{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L44f52e5;
L45b0485:;
ebx=M32(ebp-0x1cu,0);
eax=(eax&0xffff00ffu)|((((u32)(ca+cb)<ca)?0x100:0)|(parity((u8)fr)?0x400:0)|(((i32)fr==0)?0x4000:0)|(((i32)fr<0)?0x8000:0)|0x200);
{u32 n=(u16)ebp&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a|(1u<<n));}
eax=M32(ebp-0x10u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 a=esi,b=esi;esi=b;esi=a;}
ecx=ecx+eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}

{u32 n=2;u8 a=(u8)(eax>>8);u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=M32(ebp-0x14u,0);
esi=(u32)(i32)(i16)(u16)ebp;
{u32 n=(u16)edx&15,a=(u16)esi;}
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}

goto L44b7eb7;
L45b55e4:;
ecx=ecx-eax;

{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((ca<cb)){goto L45b561f;}
L45b55f7:;
eax=M32(0x433d05cu,0);


edx=edx-eax;

{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((ca<cb)){goto L45b561f;}
L45b5613:;
{u32 t=(ebx+16),b=0x80ac6b77u;M32(t,0)=(u32)(M32(t,0)^b);}
eax=ebp;
{u32 n=esp&31,a=ecx;ecx=a|(1u<<n);cf=a>>n&1;}
L45b561f:;
edx=M32(ebx,12);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u32 nc=cf?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u8)((r>>1)|(nc<<7));nc=z;}ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=M32(ebp-0x48u,0);
ecx=M32(0x433d164u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
cf=1;

{u32 n=18;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 a=ebp,b=0x2e3247a9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}


edx=edx+eax;
eax=(eax&0xffffff00u)|(u8)(0xe3u);
cf=1;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;cf=r&1;}
{u32 c=cf?1:0;u16 b=(u16)edi,a=(u16)eax;u16 r=(u16)(a-b-c);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u16 b=(u16)edi,a=(u16)ecx;u16 r=(u16)(a+b+c);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 t=(ebx+8),b=0xdc11f703u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)eax;
{u32 n=0x8du&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a&~(1u<<n));}
{u16 b=(u16)eax,a=(u16)eax;u16 r=a+b;eax=(eax&0xffff0000u)|(u16)(a);eax=(eax&0xffff0000u)|(u16)(r);ca=a;cb=b;}
esi=(esi+edx);
eax=(eax&0xffff0000u)|(u16)((u8)(edx>>8));
eax=esi;
{u32 c=((ca+cb)>>16)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
{u8 b=0x5eu,a=(u8)(ecx>>8);u8 r=a&b;ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);fr=r;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)(((0||((i8)fr==0))?1:0))<<8);
eax=eax^esi;
ecx=eax*0xcd180241u;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u8 b=0x2cu,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=(u16)edx&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a^(1u<<n));}
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Leea0e8;
L45f0e87:;
goto L762b9d;
L462acbe:;
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=ecx^esi;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)(((u32)a>>(n&7))|((u32)a<<((8-(n&7))&7)));eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);if(n){cf=r>>7&1;}}
M32(ebx+edi*4,96)=ecx;
{u32 n=28;u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=edx;

eax=eax|0xbd717aau;
eax=M32(0x433d004u,0);
goto L45b55e4;
L4634b6b:;
if(((i32)fr==0)){goto L463799d;}
L4634b71:;
eax=M32(ebp-0xcu,0);
edx=(edx&0xffff00ffu)|((u32)(u8)(((0||((i32)fr==0))?1:0))<<8);
edx=(u32)((i32)eax>>31);
edx=0xd2c21b15u;
{u32 n=25;u32 a=ecx;u32 nc=0?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r>>31;r=(u32)((r<<1)|nc);nc=z&1;}ecx=r;cf=nc;}
{u32 n=(ecx&31);u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u8)(ecx>>8));
{u32 n=18;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 a=edi,b=0x5353339cu;u32 r=a&b;(void)r;}
{u32 c=0?1:0;u16 b=(u16)esp,a=(u16)ecx;u16 r=(u16)(a-b-c);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;fa=a;fb=b;fr=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;cf=r&1;}
{u32 n=29;u16 a=(u16)eax;u16 r=(u16)(((u32)a>>(n&15))|((u32)a<<((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);cf=r>>15&1;}
{u32 a=(u8)(eax>>8),b=(u8)eax;eax=(eax&0xffff00ffu)|((u32)(u8)(b)<<8);eax=(eax&0xffffff00u)|(u8)(a);}
cf=!cf;
eax=M32(ebp-0x10u,0);
if(zf){ecx=ecx;}
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;cf=r&1;}
ecx=(ecx&0xffffff00u)|(u8)(((cf||zf)?1:0));
{u32 n=0x90u&15,a=(u16)ecx;ecx=(ecx&0xffff0000u)|(u16)(a^(1u<<n));}
{u32 n=(u16)edi&15,a=(u16)ecx;}
esi=(esi+eax);
{u16 b=0x6b4bu,a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);}
{u16 a=(u16)ecx;u16 r=~a;ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 c=0?1:0;u8 b=0x6u,a=(u8)ecx;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
M32(ebp-0x4u,0)=ebx;
esi=esi+edi;
{u32 n=21;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u16 b=(u16)edi,a=(u16)ecx;u16 r=a|b;ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 n=(ecx&31);u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;if(n){cf=((u32)a>>(32-n))&1;}}
M32(ebp-0x24u,0)=0x0u;
{u32 n=2;u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}ecx=(ecx&0xffff0000u)|(u16)(r);}

eax=esi;
M32(ebp-0x14u,0)=0xcbb4abf7u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=0xb5u&31,a=ecx;ecx=a&~(1u<<n);cf=a>>n&1;}
{u32 c=cf?1:0;u8 b=0x42u,a=(u8)(ecx>>8);u8 r=(u8)(a-b-c);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=eax^esi;
M32(ebp-0x10u,0)=0x1594fe2du;
{u32 a=ebx;if(a){esi=__builtin_ctz(a);}}
{u32 n=(ecx&31);u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=eax*0xcd180241u;
M32(ebp-0xcu,0)=0xd2c21b15u;
{u32 n=11;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
eax=eax-edi;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edi);
{i64 r=(i64)(i32)eax*(i32)0xd2c21b15u;esi=(u32)r;cf=(r!=(i32)r);}
{u32 c=cf?1:0;u8 b=(u8)edx,a=(u8)ecx;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)a<0);cf=((u32)a>>(n-1))&1;}
{u32 n=(ecx&31);u16 a=(u16)ecx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}ecx=(ecx&0xffff0000u)|(u16)(r);if(n){of=0;}}
if(!(zf||sf!=of)){ecx=edi;}
{u32 b=eax,a=esi;u32 r=a^b;esi=r;}
eax=M32(ebp-0x1cu,0);
{u32 n=20;u8 a=(u8)ecx;u32 nc=0?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r>>7;r=(u8)((r<<1)|nc);nc=z&1;}ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=ecx^0xb5141c5u;
ecx=M32(eax,84);

{u32 a=edi,b=esp;u32 r=a&b;(void)r;}
M32(eax,88)=esi;
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u32 nc=0?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u8)((r>>1)|(nc<<7));nc=z;}eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}

eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
eax=ecx*0x344b5409u;

{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
eax=(u16)eax;
if(((i32)((fa^fb)&(fa^(fa-fb)))<0)){eax=(eax&0xffff0000u)|(u16)((u16)esp);}
eax=ecx*0x1594fe2cu;
eax=eax-0x32e7fdbfu;


edx=edx^eax;
eax=0x373c4ad8u;
eax=M32(ebp-0x20u,0);
goto L444ae6a;
L4637997:;
M32(edx,8188)=esi;
L463799d:;

goto L762d03;
L463ab40:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=0xe149aa24u;
eax=(u32)(i32)(i16)eax;
ebx=(ebx&0xffffff00u)|(u8)(0x84u);
eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;
eax=0x2b29fc5au;
if(((i32)fr==0)){edx=eax;}
eax=(eax&0xffff0000u)|(u16)((u16)eax^(u16)esi);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=((u32)(ca+cb)<ca);}}
L463ab59:;
ecx=M32(ebp-0x8u,0);
{u16 a=(u16)esi;u16 r=~a;esi=(esi&0xffff0000u)|(u16)(r);}
{u32 n=(ecx&31);u16 a=(u16)ebx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}ebx=(ebx&0xffff0000u)|(u16)(r);}
eax=M32(ebp-0xcu,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=18;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}

{u32 a=ebx,b=esi;ebx=b;esi=a;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;fa=a;fb=b;fr=r;}
goto L45b0485;
L5c14fd0:;
esp=(esp+4);
ecx=M32(ebx,8)*0xababababu;
eax=0xcbb4abf7u;
M32(ebp-0x14u,0)=eax;
eax=0xcd180241u;
esi=M32(0x3f2d334u,0);
M32(ebp-0x8u,0)=eax;
eax=0x88888889u;
M32(ebp-0x10u,0)=0x1594fe2du;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=0xd2c21b15u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x34u,0)=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
M32(ebp-0x38u,0)=ecx;
eax=(eax+eax);
edx=ecx;
edx=edx-eax;
eax=M32(0x433d274u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c1503b;}
L5c15031:;
{u32 t=(0x3f2d334u),b=0x6f24a336u;M32(t,0)=(u32)(M32(t,0)+b);}
L5c1503b:;
edx=esi;
eax=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=eax&0x7fu;
edx=edx&0x1u;
M32(ebp-0x30u,0)=edx;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c15173;}
L5c15052:;
esi=M32(0x433d064u,0);
eax=0;
edx=M32(0x433d160u,0);
ecx=0;
M32(ebp-0x24u,0)=edx;
esi=(esi+0x762870u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c150d8;}
L5c15088:;
edx=(edx-0x2u);
ebx=0x433d168u;
eax=0x433d16cu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-esi;
ebx=ebx-esi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=eax;
ecx=esi;
esi=M32(ebp-0x40u,0);
eax=(edx+edx);
M32(ebp-0x20u,0)=eax;
L5c150aa:;
eax=M32(ebx+ecx,0);
ecx=(ecx+8);
eax=eax-M32(ecx-0x8u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi+ecx-0x8u,0);
eax=eax-M32(ecx-0x4u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c150aa;}
L5c150c9:;
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x28u,0);
L5c150d8:;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c150ee;}
L5c150e1:;
edx=M32(ebp-0x20u,0);
edi=M32(edx*4+0x433d168u,0);
edi=edi-M32(esi+edx*4,0);
L5c150ee:;
eax=eax+ecx;
edx=0;
ecx=M32(ebp-0x28u,0);
edi=(edi+eax);
eax=M32(ebp-0x24u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c1515e;}
L5c1510c:;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c1513f;}
L5c15117:;
edx=(ecx+esi);
eax=0x433d168u;
eax=eax-esi;
ebx=0x433d169u;
ebx=ebx-esi;
M32(ebp-0x28u,0)=eax;
esi=M32(ebp-0x24u,0);
esi=esi-ecx;
M32(ebp-0x40u,0)=ebx;
esi=esi-0x2u;
ebx=0;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto Lbc5d79;
L5c1513f:;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c15157;}
L5c15148:;
eax=M8(ecx+esi,0);
ecx=M8(ecx+0x433d168u,0);
ecx=ecx-eax;
edi=edi+ecx;
L5c15157:;
eax=M32(ebp-0x20u,0);
eax=eax+edx;
edi=edi+eax;
L5c1515e:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c15173;}
L5c1516c:;
{u32 t=(ebx+16),b=0xd6fceef9u;M32(t,0)=(u32)(M32(t,0)^b);}
L5c15173:;
eax=esi*0xfffffffdu;
ecx=(eax+0x87b9aec1u);
eax=eax+0xbf410579u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5c15559;}
L5c1518e:;
eax=(esi+0xa584362au);
edi=(esi+0xe8571942u);
L5c1519a:;
esi=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
eax=0xd2c21b15u;
M32(ebp-0x34u,0)=edi;
edx=M32(esi*4+0x433d0e0u,0);
ecx=edx*0x344b5409u;
eax=eax-ecx;
ecx=edx*0x1594fe2cu;
edx=M32(esi*4+0x433d068u,0);
esi=0xd2c21b15u;
ecx=(ecx+0xcd180241u);
eax=eax^ecx;
ecx=edx*0x344b5409u;
eax=eax+0x762870u;
M32(ebp-0x4u,0)=eax;
esi=esi-ecx;
ecx=edx*0x1594fe2cu;
ecx=ecx-0x32e7fdbfu;
ecx=ecx^esi;
esi=M32(ebx,84);
ecx=ecx+eax;

M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1553a;}
L5c15211:;
edx=M32(ebp-0x38u,0);
ecx=(u8)edx;
edx=M32(ebx,16);
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c15518;}
L5c15226:;
ecx=esi*0x344b5409u;
M32(ebp-0x24u,0)=eax;
eax=0xd2c21b15u;
eax=eax-ecx;
ecx=esi*0x1594fe2cu;
ecx=(ecx+0xcd180241u);
eax=eax^ecx;
edx=edx^0x68a47ccfu;
M32(ebp-0x4u,0)=eax;
M32(ebx,16)=edx;
ecx=(eax+8192);
eax=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
L5c1525f:;
eax=edi*0xfffffff5u;
eax=eax&0x10u;
M32(ebp-0x38u,0)=eax;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
esi=M32(ebp-0x4u,0);
L5c1526d:;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x18u,0);}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
edx=M32(esp,0);esp+=4;
esp=M32(esp,8);
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x40u,0);
esi=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c15321;}
L5c152a7:;

L5c152ac:;
eax=M32(ebx,0);
eax=eax+ebx;
eax=eax*0x1594fe2du;
eax=eax+edi;
{u32 n=19;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax*0xcbb4abf7u;
eax=(ebx+4);
eax=eax-M32(ebx,4);
ebx=ebx+0x8u;
eax=eax*0x344b5409u;
eax=eax+M32(ebp-0x10u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1594fe2du;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,0);
eax=eax^ebx;
ebx=ebx+0x4u;
eax=eax*0x1594fe2du;
eax=eax+M32(ebp-0xcu,0);
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0xcbb4abf7u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,0);
eax=eax-ebx;
ebx=ebx+0x4u;
eax=eax*0x344b5409u;
eax=eax+esi;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=eax*0x1594fe2du;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c152ac;}
L5c1531b:;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ebx;
L5c15321:;
edx=0x39b5d157u;
esp=(esp-0xcu);
eax=esp;
eax=M32(eax,8);
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x48u,0)=eax;
esp=(esp+12);
eax=M32(ebx-0x4u,0);
ebx=ebx+0xfffffffcu;
eax=(eax+ebx);
ebx=M32(ebp-0x24u,0);
edi=edi+eax;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c153e5;}
L5c15352:;
eax=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
edx=0xd2c21b15u;
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=18;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+eax;
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(ebp-0x10u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=(esi+eax);
M32(ebp-0x4u,0)=ebx;
esi=esi+edi;
M32(ebp-0x24u,0)=0x0u;
eax=esi;
M32(ebp-0x14u,0)=0xcbb4abf7u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(ebp-0x10u,0)=0x1594fe2du;
ecx=eax*0xcd180241u;
M32(ebp-0xcu,0)=0xd2c21b15u;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xd2c21b15u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,84);
M32(eax,88)=esi;
eax=ecx*0x344b5409u;
edx=edx-eax;
eax=ecx*0x1594fe2cu;
eax=eax-0x32e7fdbfu;
edx=edx^eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=0xcd180241u;
M32(ebp-0x20u,0)=0x0u;
goto Lf93fdc;
L5c153e5:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c1526d;}
L5c153f3:;
esi=M32(ebp-0x34u,0);
edi=0x344b5409u;
ebx=M32(ebp-0x38u,0);
ecx=0xea6b01d3u;
ecx=ecx-esi;
eax=edi;
eax=eax-esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5c15502;}
L5c15416:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(esi+0xe8571942u);
edx=(esi+0x9e76c70cu);
if(((i32)fr==0)){edx=eax;}
L5c15427:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=18;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+eax;
ebx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+eax;
eax=edx*0xfffffffdu;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
eax=0x2d3de4ebu;
if(((i8)fr==0)){edi=eax;}
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-edi;
eax=eax^ecx;
edi=M32(ebp-0x3cu,0);
ecx=eax*0xcd180241u;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+0x1594fe2du);
esi=eax*0xd2c21b15u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
eax=edx*0x15u;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
eax=(edx+0xcbb4abf7u);
edx=M32(ebp,4);
if(((i8)fr==0)){ecx=eax;}
ecx=ecx^esi;
M32(ebx+edi*4,96)=ecx;
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c154c6;}
L5c154ac:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c154c6;}
L5c154bf:;
{u32 t=(ebx+16),b=0x80ac6b77u;M32(t,0)=(u32)(M32(t,0)^b);}
L5c154c6:;
edx=M32(ebx,12);
eax=M32(ebp-0x48u,0);
ecx=M32(0x433d164u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=18;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+ecx;
{u32 t=(ebx+8),b=0xdc11f703u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(esi+edx);
eax=esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0xcd180241u;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Leea0e8;
L5c15502:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=0xe149aa24u;
eax=0x2b29fc5au;
if(((i32)fr==0)){edx=eax;}
edx=edx+esi;
goto L5c15427;
L5c15518:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1525f;}
L5c15520:;
{u32 a=ecx,b=0xe6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c1525f;}
L5c1552c:;
edx=edx^0x68a47ccfu;
M32(ebx,16)=edx;
goto L5c1525f;
L5c1553a:;
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1525f;}
L5c15545:;
edx=M32(ebp-0x38u,0);
{u8 a=(u8)edx,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c1525f;}
L5c15551:;
M32(ebx,84)=ecx;
goto L5c1525f;
L5c15559:;
eax=(esi+0x9e76c70cu);
edi=(esi+0xe149aa24u);
goto L5c1519a;
L5c17120:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c172be;}
L5c17129:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x40u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c17156;}
L5c17147:;
eax=M8(ecx+esi,0);
ecx=M8(ecx+0x433d168u,0);
ecx=ecx-eax;
edi=edi+ecx;
L5c17156:;
eax=M32(ebp-0x20u,0);
eax=eax+edx;
edi=edi+eax;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c17172;}
L5c1716b:;
{u32 t=(ebx+16),b=0xd6fceef9u;M32(t,0)=(u32)(M32(t,0)^b);}
L5c17172:;
eax=esi*0xfffffffdu;
ecx=(eax+0x87b9aec1u);
eax=eax+0xbf410579u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5c172ad;}
L5c1718d:;
eax=(esi+0xa584362au);
edi=(esi+0xe8571942u);
L5c17199:;
esi=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
eax=0xd2c21b15u;
M32(ebp-0x34u,0)=edi;
edx=M32(esi*4+0x433d0e0u,0);
ecx=edx*0x344b5409u;
eax=eax-ecx;
ecx=edx*0x1594fe2cu;
edx=M32(esi*4+0x433d068u,0);
esi=0xd2c21b15u;
ecx=(ecx+0xcd180241u);
eax=eax^ecx;
ecx=edx*0x344b5409u;
eax=eax+0x762870u;
M32(ebp-0x4u,0)=eax;
esi=esi-ecx;
ecx=edx*0x1594fe2cu;
ecx=ecx-0x32e7fdbfu;
ecx=ecx^esi;
esi=M32(ebx,84);
ecx=ecx+eax;

M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1728e;}
L5c17210:;
edx=M32(ebp-0x38u,0);
ecx=(u8)edx;
edx=M32(ebx,16);
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c1726c;}
L5c17225:;
ecx=esi*0x344b5409u;
M32(ebp-0x24u,0)=eax;
eax=0xd2c21b15u;
eax=eax-ecx;
ecx=esi*0x1594fe2cu;
ecx=(ecx+0xcd180241u);
eax=eax^ecx;
edx=edx^0x68a47ccfu;
M32(ebp-0x4u,0)=eax;
M32(ebx,16)=edx;
ecx=(eax+8192);
eax=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
L5c1725e:;
eax=edi*0xfffffff5u;
eax=eax&0x10u;
M32(ebp-0x38u,0)=eax;
goto L762b6b;
L5c1726c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1725e;}
L5c17274:;
{u32 a=ecx,b=0xe6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c1725e;}
L5c17280:;
edx=edx^0x68a47ccfu;
M32(ebx,16)=edx;
goto L5c1725e;
L5c1728e:;
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c1725e;}
L5c17299:;
edx=M32(ebp-0x38u,0);
{u8 a=(u8)edx,b=0xc8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c1725e;}
L5c172a5:;
M32(ebx,84)=ecx;
goto L5c1725e;
L5c172ad:;
eax=(esi+0x9e76c70cu);
edi=(esi+0xe149aa24u);
goto L5c17199;
L5c172be:;
ecx=M8(edx+eax,0);
edx=(edx+2);
eax=M8(edx-0x2u,0);
ecx=ecx-eax;
eax=M32(ebp-0x40u,0);
ebx=ebx+ecx;
ecx=M8(eax+edx-0x2u,0);
eax=M8(edx-0x1u,0);
ecx=ecx-eax;
eax=M32(ebp-0x28u,0);
edi=edi+ecx;
goto L5c17120;
}
u32 f_762e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L762e60:;
goto L5c156f0;
L5c156f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
edi=ecx;
esp=(esp+4);
esp-=4;M32(esp,0)=0x38u;
CP(0x5c15708)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=0x66666667u;
M32(ebp-0xcu,0)=ebx;
esp=(esp+4);
M32(ebx,0)=0x2au;
M32(ebx,4)=0x24234452u;
M32(ebx,8)=0x85ebcaa1u;
M32(ebx,12)=0x2au;
edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);
M32(ebx,16)=0x61c88679u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,48)=0x0u;
ecx=M32(edi,52);
ecx=ecx-M32(edi,48);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=eax;
if(((i32)fr==0)){goto L5c15815;}
L5c15771:;
esi=0;
L5c15773:;
edx=M32(edi,48);
edx=(edx+esi);
{u8 a=M8(edx,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L5c157a1;}
L5c15783:;
esp-=4;M32(esp,0)=0x4u;
ecx=ebx;
CP(0x5c1578c)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,48);
ecx=ebx;
edx=(edx+4);
esp-=4;M32(esp,0)=0x4u;
edx=edx+esi;
CP(0x5c1579d)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=(esp+8);
L5c157a1:;
edx=M32(edi,48);
ecx=ebx;
edx=(edx+16);
esp-=4;M32(esp,0)=0x1u;
edx=edx+esi;
CP(0x5c157b2)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,48);
ecx=ebx;
edx=edx+0x11u;
esp-=4;M32(esp,0)=0x1u;
edx=edx+esi;
CP(0x5c157c3)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,48);
ecx=ebx;
edx=edx+0x12u;
esp-=4;M32(esp,0)=0x1u;
edx=edx+esi;
CP(0x5c157d4)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c15805;}
L5c157e3:;
eax=M32(edi,48);
{u8 a=M8(esi+eax,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L5c15805;}
L5c157f1:;
edx=(eax+12);
ecx=ebx;
esp-=4;M32(esp,0)=0x4u;
edx=edx+esi;
CP(0x5c157ff)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L5c15805:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x14u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c15773;}
L5c15815:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
edi=M32(ebp-0xcu,0);
ecx=edi;
CP(0x5c15821)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esi=eax;
CP(0x5c15829)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_762fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L762fa0:;
goto L5c15960;
L5c15960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=edi;
esp=(esp+4);
eax=esi*0x344b5409u;
ebx=0xd2c21b15u;
M32(ebp,8)=0x0u;
ebx=ebx-eax;
eax=esi*0x1594fe2cu;
eax=eax-0x32e7fdbfu;
ebx=ebx^eax;
{u32 b=0x762870u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L5c15a80;}
L5c159a2:;
eax=M32(0x433d004u,0);
ecx=ebx;
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c159cc;}
L5c159b7:;
eax=M32(0x433d05cu,0);
ecx=ebx;
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L5c15a80;}
L5c159cc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c15a80;}
L5c159d4:;
edi=M32(edi,20)*0xababababu;
eax=0x88888889u;
ecx=0xd2c21b15u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
eax=eax+eax;
edi=edi-eax;
eax=M32(ebp-0x4u,0);
esi=M32(edi*4+0x433d0e0u,0);
edx=M32(edi*4+0x433d068u,0);
{u32 t=M32(eax,92);esp-=4;M32(esp,0)=t;}
eax=edx*0x344b5409u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-eax;
eax=edx*0x1594fe2cu;
eax=(eax+0xcd180241u);
ecx=ecx^eax;
eax=esi*0x344b5409u;
esp-=4;M32(esp,0)=ecx;
ecx=0xd2c21b15u;
ecx=ecx-eax;
eax=esi*0x1594fe2cu;
eax=(eax+0xcd180241u);
ecx=ecx^eax;
ecx=ecx+0x762870u;
esp-=4;M32(esp,0)=ecx;
{u32 t=ebx;CP(0x5c15a46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esp=esp+0x10u;
M32(ecx,0)=eax;
ecx=0x78788u;
eax=M32(ebp-0x4u,0);
{u32 t=(eax+20),b=0xdc11f703u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+92),b=0xdc11f703u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xccccccccu;
if((fa!=fb)){eax=ecx;}
M32(ebp,8)=eax;
L5c15a72:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L5c15a80:;
ecx=M32(ebp,12);
M32(ecx,0)=0x0u;
goto L5c15a72;
}
u32 f_7630d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L7630d0:;
goto L5c15ab0;
L5c15ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esi=ecx;
esp=(esp+4);
x0=(V){0,0,0,0};
M32(esp,32)=0xccccccccu;
esp-=4;M32(esp,0)=0x400u;
edx=0x8224d0u;
M32(esp,32)=0xccccccccu;
ecx=(esp+20);
M32(esp,28)=0xccccccccu;
M32(esp,24)=0xccccccccu;
M32(esp,20)=0xccccccccu;
M32(esp,68)=0x0u;
M64(esp,44)=v_lo64(x0);
CP(0x5c15b10)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(esp+16);
CP(0x5c15b1c)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,12)=eax;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_763200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L763200:;
eax=0x6u;
esp+=4;g_esp=esp;return eax;
}
u32 f_763210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L763210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x763224)g_esp=esp;eax=f_763ed0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_763230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L763230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
M32(ecx,0)=eax;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L763382;}
L763251:;
edi=0x1u;
L763256:;
ecx=M32(ebp,28);
esi=0x3ffu;
{u32 a=M32(ebx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76337f;}
L763266:;
edx=M32(ebp,8);
ecx=M16(eax,0);
eax=ecx;
M8(ebp,35)=0x0u;
edx=M16(edx,0);
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763298;}
L76327a:;
eax=(ecx+9216);
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763393;}
L763289:;
eax=(ecx-0xdc00u);
ecx=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ecx;
goto L7632af;
L763298:;
ecx=ecx+0x2800u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7632af;}
L7632a3:;
eax=eax+0xffff2840u;
M8(ebp,35)=0x1u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L7632af:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7632c1;}
L7632b6:;
edi=0;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ecx=edi;
M32(ebp,24)=edi;
goto L76330c;
L7632c1:;
edx=eax;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7632dc;}
L7632ca:;
edi=0x1u;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xc0u);
M32(ebp,24)=edi;
ecx=edi;
goto L76330c;
L7632dc:;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7632f5;}
L7632e3:;
edi=0x2u;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xe0u);
M32(ebp,24)=edi;
ecx=edi;
goto L76330c;
L7632f5:;
ecx=M8(ebp,35);
edi=0x3u;
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^0x1u;
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xf0u);
ecx=ecx+ecx;
M32(ebp,24)=ecx;
L76330c:;
esi=(ecx+1);
ecx=M32(ebp,28);
ecx=ecx-M32(ebx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if(((i32)fa<(i32)fb)){goto L763382;}
L76331b:;
{u32 t=(ecx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763329;}
L763324:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763332;}
L763329:;
ecx=M32(ebx,0);
esi=M32(ebp,24);
M8(ecx,0)=(u8)edx;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L763332:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76335a;}
L763336:;
edi=(edi+edi*2);
edi=edi+edi;

L763340:;
edi=edi-0x6u;
edx=eax;
ecx=edi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebx,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3fu);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x80u);
M8(ecx,0)=(u8)edx;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L763340;}
L76335a:;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0x1u;
{u8 a=M8(ebp,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
if((fa!=fb)){ecx=eax;}
eax=M32(ebp,8);
M16(eax,0)=(u16)ecx;
eax=M32(ebp,20);
eax=M32(eax,0);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763256;}
L76337f:;
ecx=M32(ebp,20);
L763382:;
edx=M32(ebp,12);
eax=0;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L763393:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_7633a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L7633a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
esp=esp-0xcu;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ecx,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=eax;
edi=M32(ecx,0);
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L763592;}
L7633c4:;
eax=M32(ebp,28);
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76358f;}
L7633cf:;
edx=M32(ebp,8);
eax=M8(edi,0);
{u16 a=M16(edx,0),b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76340a;}
L7633db:;
ecx=(eax-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7635bc;}
L7633e7:;
esi=M32(ebp,20);
ecx=(edi+1);
eax=eax&0x3fu;
M32(esi,0)=ecx;
ecx=M32(ebx,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(edx,0));
M16(ecx,0)=(u16)eax;
eax=0x1u;
{u32 t=(ebx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(edx,0)=(u16)eax;
goto L763581;
L76340a:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76342c;}
L763411:;
esi=(edi+1);
M32(ebp-0x4u,0)=0x0u;
M32(ecx,0)=esi;
M32(ebp,24)=0x0u;
M32(ebp,12)=edi;
goto L7634fb;
L76342c:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7635b7;}
L763437:;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763460;}
L76343e:;
eax=eax&0x1fu;
ebx=0x1u;
L763446:;
esi=edi;
M32(ebp-0x8u,0)=0x0u;
M32(ebp,24)=0x0u;
ecx=0;
M32(ebp-0x4u,0)=ebx;
M32(ebp,12)=esi;
goto L7634b3;
L763460:;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763471;}
L763467:;
eax=eax&0xfu;
ebx=0x2u;
goto L763446;
L763471:;
M32(ebp,24)=0x1u;
ecx=0x1u;
{u32 a=eax,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763499;}
L763484:;
ebx=0x3u;
M32(ebp-0x8u,0)=ecx;
esi=edi;
M32(ebp-0x4u,0)=ebx;
eax=eax&0x7u;
M32(ebp,12)=esi;
goto L7634b3;
L763499:;
{u32 a=eax,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,12)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi+0x5u;
eax=eax&0x3u;
M32(ebp-0x4u,0)=esi;
ebx=esi;
esi=edi;
L7634b3:;
edx=ebx;
M32(ebp-0xcu,0)=ecx;
edx=edx-ecx;
ecx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx-edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L763592;}
L7634c8:;
esi=(edi+1);
ecx=M32(ebp,20);
M32(ecx,0)=esi;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7634f8;}
L7634d5:;
edx=M8(esi,0);
ecx=(edx-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7635bc;}
L7634e4:;
ecx=M32(ebp,20);
edx=edx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax|edx;
M32(ecx,0)=esi;
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7634d5;}
L7634f8:;
ebx=M32(ebp,32);
L7634fb:;
edx=eax;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=eax;}
{u32 a=edx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7635bc;}
L763513:;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763545;}
L76351b:;
eax=M32(ebx,0);
ecx=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3ffu;
ecx=ecx-0x40u;
ecx=ecx|0xd800u;
M16(eax,0)=(u16)ecx;
eax=M32(ebp,8);
{u32 t=(ebx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx|0xdc00u;
M16(eax,0)=(u16)edx;
goto L763581;
L763545:;
{u32 a=M32(ebp-0x4u,0),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763568;}
L76354b:;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7635a2;}
L763550:;
ecx=M8(esi,0);
eax=(esi+1);
esi=M32(ebp,20);
M32(esi,0)=eax;
eax=(ecx-0x80u);
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7635bc;}
L763563:;
ecx=ecx&0x3fu;
edx=edx|ecx;
L763568:;
eax=M32(ebp,8);
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763579;}
L763571:;
ecx=0x1u;
M16(eax,0)=(u16)ecx;
L763579:;
eax=M32(ebx,0);
M16(eax,0)=(u16)edx;
{u32 t=(ebx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
L763581:;
ecx=M32(ebp,20);
edi=M32(ecx,0);
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7633c4;}
L76358f:;
esi=M32(ebp,12);
L763592:;
eax=0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L7635a2:;
esi=M32(ebp,12);
eax=0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L7635b7:;
eax=(edi+1);
M32(ecx,0)=eax;
L7635bc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_7635d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7635d0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3771560u;
eax=M32(edi,60);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7635f0;}
L7635e3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7635f0)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7635f0:;
eax=0;
M32(edi,56)=0x0u;
M32(edi,60)=0x7u;
M16(edi,40)=(u16)eax;
eax=M32(edi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763619;}
L76360c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x763619)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L763619:;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L763643;}
L763632:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x763637)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L763643;}
L76363b:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x763643)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L763643:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_763650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L763650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecf25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(edi,0)=0x3771560u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0x763687)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(edi,12)=eax;
M32(ebp-0x4u,0)=0x1u;
M32(edi,16)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
eax=0;
M32(edi,40)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x7u;
M16(edi,40)=(u16)eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x34u;
M16(edi,72)=(u16)eax;
M8(edi,74)=(u8)eax;
SG(ebx);CP(0x7636da)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76380b;}
L7636e7:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x7636f6)g_esp=esp;eax=f_76f520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x3771568u;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,4)=esi;
SG(ebx);SG(ebp);CP(0x763719)g_esp=esp;eax=f_2688c1e(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3edfba4u,0);
esp=esp+0x4u;
ebx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L763758;}
L763728:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
CP(0x763731)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x3edfba4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76374a;}
L76373a:;
eax=M32(0x3edfb98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3edfb98u,0)=eax;
M32(0x3edfba4u,0)=eax;
L76374a:;
ecx=(ebp-0x10u);
CP(0x763752)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3edfba4u,0);
L763758:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebp);CP(0x763760)g_esp=esp;eax=f_2689625(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,16)=0x0u;
esp=esp+0xcu;
eax=M32(ebx,24);
{u32 a=eax,b=0x295f2d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7637bc;}
L763774:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L763781;}
L763778:;
esp-=4;M32(esp,0)=eax;
CP(0x76377e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L763781:;
M32(ebx,24)=0x0u;
esi=0x295f2d8u;

L763790:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763790;}
L763796:;
esi=esi-0x295f2d8u;
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=esi;
CP(0x7637a3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7637bc;}
L7637ad:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x295f2d8u;
esp-=4;M32(esp,0)=eax;
CP(0x7637b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7637bc:;
ecx=M32(edi,12);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7637de;}
L7637c3:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x7637c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7637d4;}
L7637cc:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x7637d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7637d4:;
M32(edi,12)=ebx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0x7637de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7637de:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0x7637e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7637f1;}
L7637e9:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x7637f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7637f1:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,76)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76380b:;
ecx=(ebp-0x20u);
CP(0x763813)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x763821)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x763821);
}
u32 f_763830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L763830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=(eax+eax*4);
eax=M32(ecx,0);
eax=(eax+edx*4);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_763850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L763850:;
edx=M32(ecx,4);
eax=0x66666667u;
edx=edx-M32(ecx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;SG(edx);return eax;
}
u32 f_763870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L763870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763898;}
L76388b:;
eax=(edx+esi*4);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L763898:;
if((fa<=fb)){goto L7638cd;}
L76389a:;
eax=M32(edi,8);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7638b6;}
L7638a6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x7638af)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L7638b6:;
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x7638c4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
M32(edi,4)=eax;
L7638cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_7638e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7638e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x763900)g_esp=esp;eax=f_7635d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L763916;}
L763906:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x763913)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L763916:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_763930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L763930:;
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
esp-=4;M32(esp,0)=0x26ecf55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x74u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=0;
edi=0xfu;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=edi;
M8(ebp-0x5cu,0)=(u8)eax;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
M32(ebp-0x44u,0)=eax;
if((fa!=fb)){goto L7639be;}
L7639b0:;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L7639be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x74u);
CP(0x7639ca)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(ebx,16);
M32(esi,76)=0x0u;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L763d15;}
L7639dd:;
eax=(esi+64);
esi=M32(ebp-0x5cu,0);
M32(ebp-0x3cu,0)=eax;
L7639e6:;
eax=M32(ebp-0x24u,0);
edx=(ebp-0x74u);
{u32 a=M32(ebp-0x60u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ebp-0x74u,0);}
ecx=M32(eax,4);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
edx=edx+M32(ebp-0x64u,0);
eax=M32(ecx,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,28);
ecx=(ebx+12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x763a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L763b87;}
L763a28:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L763b87;}
L763a31:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L763d77;}
L763a3a:;
ecx=M32(ebx,12);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L763cff;}
L763a46:;
edx=M32(ebp-0x18u,0);

L763a50:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763a81;}
L763a59:;
eax=(edx+1);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x5cu);
if((ca>=cb)){eax=esi;}
M8(eax+edx,0)=(u8)ecx;
M8(eax+edx,1)=0x0u;
edx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x5cu,0);
M32(ebp-0x18u,0)=edx;
goto L763b70;
L763a81:;
eax=0x7fffffffu;
M32(ebp-0x38u,0)=edx;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763eb6;}
L763a94:;
eax=(edx+1);
ecx=edi;
edi=eax;
M32(ebp-0x18u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763ab3;}
L763aac:;
edi=0x7fffffffu;
goto L763ad1;
L763ab3:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763ac9;}
L763ac2:;
edi=0x7fffffffu;
goto L763ad1;
L763ac9:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L763ad1:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x763ada)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
M32(ebp-0x48u,0)=edi;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(eax+ecx);
M32(ebp-0x20u,0)=edx;
edx=(eax+1);
edx=edx+ecx;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((ca<cb)){goto L763b4c;}
L763b03:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x763b0a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
ecx=esi;
eax=M32(ebp-0x1cu,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763b39;}
L763b28:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763b39:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x763b43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto L763b67;
L763b4c:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x763b56)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(eax,0)=0x0u;
L763b67:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=esi;
L763b70:;
ecx=M32(ebx,12);
ecx=ecx+0x2u;
M32(ebx,12)=ecx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763a50;}
L763b82:;
goto L763cff;
L763b87:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763ce6;}
L763b95:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edi;
M32(ebp-0x20u,0)=edx;
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763bdc;}
L763ba5:;
eax=(ecx+edx);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x5cu);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=(eax+ecx);
esp-=4;M32(esp,0)=esi;
CP(0x763bc1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x5cu,0);
M32(ebp-0x18u,0)=eax;
goto L763cfc;
L763bdc:;
eax=0x7fffffffu;
M32(ebp-0x28u,0)=ecx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763eb6;}
L763bee:;
eax=(edx+ecx);
ecx=edi;
edi=eax;
M32(ebp-0x18u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763c0d;}
L763c06:;
edi=0x7fffffffu;
goto L763c2b;
L763c0d:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763c23;}
L763c1c:;
edi=0x7fffffffu;
goto L763c2b;
L763c23:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L763c2b:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x763c34)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x48u,0)=edi;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(edx+eax);
M32(ebp-0x30u,0)=ecx;
ecx=(edx+eax);
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if((ca<cb)){goto L763cba;}
L763c62:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x763c69)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x763c7a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0xcu;
ecx=esi;
M8(eax,0)=0x0u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763ca1;}
L763c90:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763ca1:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x763cab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x38u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x5cu,0)=esi;
goto L763cfc;
L763cba:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x763cc4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x763cd5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0xcu;
esi=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=esi;
M8(eax,0)=0x0u;
goto L763cfc;
L763ce6:;
{u32 a=M32(ebp-0x64u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763e1a;}
L763cf0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x74u);
CP(0x763cfc)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L763cfc:;
ecx=M32(ebx,12);
L763cff:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x44u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,76)=eax;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7639e6;}
L763d15:;
esi=M32(ebx,8);
x0=MV(ebp-0x5cu,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x4cu,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x60u,0);
M64(esi,16)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e03;}
L763d50:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e97;}
L763d61:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763eac;}
L763d72:;
goto L763e97;
L763d77:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,73),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){g_esp=esp;eax=f_763eb1(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;}
L763d84:;
ecx=M32(ebx,8);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x763d90)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763dc3;}
L763d99:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763db6;}
L763da5:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763db6:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x763dc0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L763dc3:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e00;}
L763dd2:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763df0;}
L763ddf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763df0:;
M32(ebp-0x4u,0)=0x7u;
L763df7:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x763dfd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L763e00:;
esi=M32(ebx,8);
L763e03:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
L763e1a:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,73),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){g_esp=esp;eax=f_763eb1(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;}
L763e27:;
ecx=M32(ebx,8);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x763e33)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e62;}
L763e3c:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e55;}
L763e48:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763e55:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x763e5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L763e62:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e00;}
L763e71:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L763e8b;}
L763e7e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L763ebb;}
L763e8b:;
M32(ebp-0x4u,0)=0x4u;
goto L763df7;
L763e97:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x763ea4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L763e03;
L763eac:;
SG(ebx);SG(edi);CP(0x763eb1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x763eb1);
L763eb6:;
CP(0x763ebb)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x763ebb);
L763ebb:;
SG(ebx);SG(edi);CP(0x763ec0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x763ec0);
}
u32 f_763eb1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L763eb1:;
CP(0x763eb6)g_esp=esp;eax=f_76f500(ecx,0);esp=RG(esp);
TRAP(0x763eb6);
}
u32 f_763ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L763ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
ecx=M32(ebp,16);
eax=M32(ebp,12);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7640dd;}
L763ef9:;
esp-=4;M32(esp,0)=esi;

L763f00:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7640d9;}
L763f08:;
eax=(ebp+8);
M32(ebp,16)=ebx;
esi=ebx;
M32(ebp-0x1cu,0)=eax;
L763f13:;
ecx=(ebp+10);
ebx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7640a5;}
L763f20:;
edx=M16(edi,0);
eax=M8(esi,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L763f50;}
L763f2e:;
ecx=(eax-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7640d6;}
L763f3a:;
eax=eax&0x3fu;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0x1u;
eax=eax|edx;
M16(edi,0)=(u16)ecx;
eax=(u16)eax;
goto L76408e;
L763f50:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763f64;}
L763f57:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,16)=ebx;
edx=0;
edi=0;
goto L764023;
L763f64:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7640d6;}
L763f6f:;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763f93;}
L763f76:;
eax=eax&0x1fu;
edi=0x1u;
L763f7e:;
M32(ebp,8)=edi;
ecx=0;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
goto L763fdc;
L763f93:;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763fa4;}
L763f9a:;
eax=eax&0xfu;
edi=0x2u;
goto L763f7e;
L763fa4:;
M32(ebp-0x8u,0)=0x1u;
ecx=0x1u;
{u32 a=eax,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L763fc7;}
L763fb7:;
edi=0x3u;
M32(ebp-0xcu,0)=ecx;
eax=eax&0x7u;
M32(ebp,8)=edi;
goto L763fdc;
L763fc7:;
{u32 a=eax,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx+0x5u;
eax=eax&0x3u;
M32(ebp,8)=edx;
edi=edx;
L763fdc:;
edx=edi;
M32(ebp-0x10u,0)=ecx;
edx=edx-ecx;
M32(ebp,16)=ebx;
ecx=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx-ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7640d6;}
L763ff4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76401d;}
L763ffa:;
ebx=M32(ebp-0x10u,0);

L764000:;
edx=M8(esi,0);
ecx=(edx-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7640d6;}
L76400f:;
edx=edx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax|edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L764000;}
L76401d:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp,8);
L764023:;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7640d6;}
L764039:;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76405e;}
L764041:;
edi=M32(ebp-0x14u,0);
eax=ecx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3ffu;
ecx=ecx-0x40u;
eax=eax|0xdc00u;
ecx=ecx|0xd800u;
goto L764088;
L76405e:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L764079;}
L764063:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7640d6;}
L764068:;
edx=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edx-0x80u);
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7640d6;}
L764074:;
edx=edx&0x3fu;
ecx=ecx|edx;
L764079:;
{u16 a=M16(ebp-0x20u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L76408b;}
L764083:;
eax=0x1u;
L764088:;
M16(edi,0)=(u16)eax;
L76408b:;
eax=(u16)ecx;
L76408e:;
edx=M32(ebp-0x1cu,0);
ecx=(edx+2);
M16(edx,0)=(u16)eax;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L763f13;}
L7640a5:;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7640d6;}
L7640aa:;
edx=M32(ebp-0x18u,0);
ecx=(ebp+10);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7640b8;}
L7640b4:;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x18u,0)=edx;
L7640b8:;
eax=M32(ebp,12);
ebx=esi;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L763f00;}
L7640c8:;
edx=M32(ebp-0x24u,0);
ebx=ebx-edx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7640d6:;
ebx=M32(ebp-0x4u,0);
L7640d9:;
edx=M32(ebp-0x24u,0);
esi=M32(esp,0);esp+=4;
L7640dd:;
ebx=ebx-edx;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7640f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7640f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecf7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x764130)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764167;}
L764137:;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=edi;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x3770424u;
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L764167:;
ecx=(ebp-0x18u);
CP(0x76416f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x76417d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x76417d);
}
u32 f_7642f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7642f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7643ae;}
L764308:;
ecx=M32(esi,8);
eax=0x3fffffffu;
ecx=ecx-M32(esi,0);
ebx=M32(esi,4);
ebx=ebx-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764397;}
L764327:;
eax=0x3fffffffu;
L76432c:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x764338)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
ecx=edi;
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(eax+ebx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x764351)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
eax=M32(esi,4);
ebx=M32(ebp,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x764366)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76437e;}
L76436f:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x76437e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76437e:;
eax=(ebx+edi*4);
M32(esi,0)=ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L764397:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7643a2;}
L76439e:;
eax=edi;
goto L76432c;
L7643a2:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76432c;}
L7643a9:;
CP(0x7643ae)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7643ae);
L7643ae:;
CP(0x7643b3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7643b3);
}
u32 f_7643c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7643c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(eax,4);
M32(esi,4)=eax;
eax=M32(ebp,12);
M32(esi,0)=edx;
edx=M32(eax,0);
eax=M32(eax,4);
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(esi,8)=edx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,20)=eax;
eax=M32(ebp,20);
M32(esi,16)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,28)=eax;
eax=M32(ebp,24);
M32(esi,24)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,36)=eax;
eax=M32(ebp,28);
M32(esi,32)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,44)=eax;
eax=M32(ebp,32);
M32(esi,40)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,52)=eax;
eax=M32(ebp,36);
M32(esi,48)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,60)=eax;
eax=esi;
M32(esi,56)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;return eax;
}
u32 f_764440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L764440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76449c;}
L764450:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76445d;}
L764454:;
esp-=4;M32(esp,0)=eax;
CP(0x76445a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76445d:;
M32(edi,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76449c;}
L764467:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ebx;
if((fa==fb)){goto L764476;}
L76446f:;

L764470:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L764470;}
L764476:;
esi=esi-ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=esi;
CP(0x76447f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764493;}
L764488:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x764490)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L764493:;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L76449c:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_7644b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7644b0:;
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
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764559;}
L7644dc:;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=esi;
CP(0x7644e7)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76453b;}
L7644f0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764564;}
L7644f6:;
{u8 a=M8(edi,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L764564;}
L7644fb:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
eax=edi;
eax=eax-esi;
M32(ebp-0x8u,0)=ecx;
esi=M32(ecx,16);
ecx=M32(ebx,8);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x764518)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(eax,16)=esi;
esi=(edi+1);
eax=M32(ebx,12);
eax=eax-esi;
M32(ebx,8)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=esi;
CP(0x764532)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7644f0;}
L76453b:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebx,8);
edi=M32(eax,0);
eax=M32(ebx,12);
eax=eax-esi;
eax=eax+ecx;
esi=M32(edi,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x764556)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,16)=esi;
L764559:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L764564:;
ecx=0x3770434u;
CP(0x76456e)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_764580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L764580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7646a4;}
L764598:;
{u8 a=(u8)ecx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7646a4;}
L7645a1:;
eax=(ecx-0x30u);
M32(ebp-0x4u,0)=edi;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76462f;}
L7645af:;
M32(ebp-0x8u,0)=0x0u;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7645d3;}
L7645bb:;
esp-=4;M32(esp,0)=0x7fffffffu;
ecx=(ebp-0x4u);
CP(0x7645c8)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
goto L7645d4;
L7645d3:;
{u32 a=edi;u32 r=a+1;edi=r;}
L7645d4:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76461c;}
L7645d8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7645e2;}
L7645de:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76461c;}
L7645e2:;
esi=M32(ebp,8);
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L764606;}
L7645ed:;
ecx=0x37704ecu;
CP(0x7645f7)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(esi,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L764606:;
M32(eax,8)=0xffffffffu;
eax=M32(ebp-0x8u,0);
M32(esi,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L76461c:;
ecx=0x37705a8u;
CP(0x764626)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L76462f:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L764639;}
L764634:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L764648;}
L764639:;
{u8 a=(u8)ecx,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L764643;}
L76463e:;
{u8 a=(u8)ecx,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L764648;}
L764643:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76461c;}
L764648:;
esi=edi;

L764650:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764673;}
L764655:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L76465f;}
L76465b:;
{u8 a=(u8)eax,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L764650;}
L76465f:;
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L764667;}
L764663:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L764650;}
L764667:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764650;}
L76466b:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L764673;}
L76466f:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L764650;}
L764673:;
ebx=M32(ebp,8);
eax=esi;
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,0);
ecx=ecx+0x18u;
CP(0x764686)g_esp=esp;eax=f_766990(ecx,0);esp+=12;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L764696;}
L76468c:;
ecx=0x3770558u;
CP(0x764696)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L764696:;
M32(ebx,4)=edi;
edi=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L7646a4:;
esi=M32(ebp,8);
edx=M32(esi,0);
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7646c2;}
L7646b0:;
eax=(ecx+1);
M32(edx,8)=eax;
eax=edi;
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L7646c2:;
ecx=0x377056cu;
CP(0x7646cc)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_7646e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L7646e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L764707;}
L7646f6:;
if(((i32)fr<0)){goto L7646fc;}
L7646f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L764707;}
L7646fc:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
goto L764709;
L764707:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L764709:;
eax=edi;
M8(ebp,19)=(u8)ecx;
eax=eax|0x1u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=esi;if(a){edx=31-__builtin_clz(a);}zf=(a==0);}
if(zf){goto L764722;}
L76471d:;
eax=(edx+32);
goto L764725;
L764722:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
L764725:;
eax=eax^0x3fu;
eax=eax^0x3fu;
edx=M8(eax+0x3770e48u,0);
{u32 a=esi,b=M32(edx*8+0x3770da4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76474d;}
L76473b:;
if((ca<cb)){goto L764746;}
L76473d:;
{u32 a=edi,b=M32(edx*8+0x3770da0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76474d;}
L764746:;
eax=0x1u;
goto L76474f;
L76474d:;
eax=0;
L76474f:;
ebx=M32(ebp,8);
edx=edx-eax;
M32(ebp-0xcu,0)=edx;
eax=M32(ebx,8);
M32(ebp-0x8u,0)=eax;
eax=(u8)ecx;
eax=eax+M32(ebp-0x8u,0);
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,12);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7647b6;}
L764770:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
edx=ecx;
M32(ebx,8)=ecx;
ecx=M32(ebx,4);
{u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xcu,0);
if(((i32)fr==0)){goto L7647b3;}
L76478e:;
{u8 a=M8(ebp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764798;}
L764794:;
M8(ecx,0)=0x2du;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L764798:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(eax);CP(0x76479f)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7647b3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,19));
L7647b6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7647d9;}
L7647ba:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7647cc;}
L7647c2:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,0);CP(0x7647c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
L7647cc:;
eax=M32(ebx,8);
ecx=M32(ebx,4);
M8(ecx+eax,0)=0x2du;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7647d9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
SG(eax);CP(0x7647e3)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x24u);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7647f2)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_764800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L764800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764834;}
L76480f:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764828;}
L764821:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L764828:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L764834:;
eax=M8(edi,12);
ecx=(ebp-0x4u);
edx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x76484c)g_esp=esp;eax=f_764a70(ecx,edx);esp+=4;
edx=M32(edi,16);
esp=esp+0x10u;
esi=M32(eax,0);
M32(ebp,12)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L764870;}
L76485b:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4u);
CP(0x764868)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
M32(ebp,12)=esi;
L764870:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764880;}
L764879:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764880)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L764880:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,21));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,24);
ecx=M32(ebp,8);
CP(0x76489d)g_esp=esp;eax=f_76ccb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_7648b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7648b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecfa0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x238u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764900;}
L7648db:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7648f4;}
L7648ed:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7648f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7648f4:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L764900:;
eax=M32(edi,12);
ebx=M32(edi,16);
esi=M32(ebp,12);
eax=M32(eax,4);
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(edi,8);
ecx=M32(eax,0);
eax=M32(edi,4);
edx=M32(eax,0);
if((fa!=fb)){goto L764953;}
L76491f:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x764928)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x2cu);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x764937)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x14u);
M8(ebp-0xdu,0)=0x30u;
CP(0x76494b)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L764a05;
L764953:;
eax=(ebp-0x230u);
M32(ebp-0x238u,0)=0x0u;
M32(ebp-0x240u,0)=0x3771480u;
M32(ebp-0x23cu,0)=eax;
M32(ebp-0x234u,0)=0x1f4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
CP(0x76498d)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x38u);
ecx=(ebp-0x240u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7649a0)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x240u);
M8(ebp-0xdu,0)=0x30u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x7649ba)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x14u);
ecx=ebx;
{u32 t=M32(ebp-0x238u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x23cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7649d5)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp-0x230u);
eax=M32(ebp-0x23cu,0);
M32(ebp-0x240u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764a05;}
L7649f6:;
{u32 t=M32(ebp-0x234u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x764a05)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L764a05:;
eax=M32(edi,20);
esi=M32(ebp-0x14u,0);
M32(ebp,12)=esi;
{u8 a=M8(eax,12),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L764a51;}
L764a14:;
ecx=M32(esi,8);
ebx=M32(edi,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764a27;}
L764a20:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764a27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L764a27:;
edx=M32(esi,4);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L764a51;}
L764a3e:;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x764a4c)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L764a51:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_764a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L764a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
if((fa!=fb)){goto L764a92;}
L764a83:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
CP(0x764a8e)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
eax=edx;
goto L764b10;
L764a92:;
eax=M32(ebp,12);
esi=(ebp-0x17u);
esi=esi+eax;
eax=eax-M32(ebp,16);
M32(ebp-0x4u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x8u,0)=esi;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L764ad4;}
L764aae:;

L764ab0:;
eax=0x51eb851fu;
esi=esi-0x2u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
ebx=ebx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebx*2+0x37713b0u,0));
ebx=edx;
M16(esi,0)=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L764ab0;}
L764ad4:;
{u8 a=M8(ebp-0x4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L764af8;}
L764ada:;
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
L764af8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
{u32 a=esi;u32 r=a-1;esi=r;}
edx=ebx;
M8(esi,0)=(u8)eax;
eax=M32(ebp,16);
esi=esi-eax;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x764b0d)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
L764b10:;
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x764b20)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_764b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L764b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecfc0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x220u;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x10u,0)=edx;
edi=edi-M32(ebp,16);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&edi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764b96;}
L764b81:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x20u);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x764b91)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L764b96:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764bc9;}
L764ba1:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764bba;}
L764bb3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764bba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L764bba:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L764bc9:;
eax=M32(edi,20);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp,16)=(u8)eax;
eax=M32(edi,12);
ecx=M32(eax,0);
eax=M32(edi,8);
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
eax=M32(edi,4);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u8 a=M8(edi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L764c0d;}
L764bf2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=(ebp+16);
CP(0x764c02)g_esp=esp;eax=f_764a70(ecx,edx);esp+=4;
esi=M32(ebp,16);
esp=esp+0x10u;
goto L764cb7;
L764c0d:;
edi=(ebp-0x218u);
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x228u,0)=0x3771480u;
M32(ebp-0x224u,0)=edi;
M32(ebp-0x21cu,0)=0x1f4u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x228u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+16);
CP(0x764c54)g_esp=esp;eax=f_764a70(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
eax=(ebp+16);
esp=esp+0x10u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x764c6d)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
edx=M32(ebp-0x220u,0);
ecx=esi;
edx=edx+M32(ebp-0x224u,0);
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x224u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x764c8b)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=edi;
eax=M32(ebp-0x224u,0);
M32(ebp-0x228u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764cb7;}
L764ca8:;
{u32 t=M32(ebp-0x21cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x764cb7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L764cb7:;
edi=M32(ebp,20);
eax=M32(edi,24);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L764cd4;}
L764cc3:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
CP(0x764ccf)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L764cd4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764d07;}
L764cd8:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x10u);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x764cea)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L764d07:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_764d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L764d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x4u,0)=edx;
edi=edi-M32(ebp,16);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&edi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764d6e;}
L764d59:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x764d69)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L764d6e:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764da1;}
L764d79:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764d92;}
L764d8b:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764d92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L764d92:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L764da1:;
ecx=M32(esi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764dba;}
L764db0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L764dba:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=ecx;
eax=M32(edi,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764e2d;}
L764dd4:;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L764dea;}
L764de0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x764de7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L764dea:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=(ebp+16);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,16);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(edx,0);
CP(0x764e09)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(eax,0);
eax=M32(edi,24);
ecx=M32(eax,0);
eax=M32(edi,20);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
edx=M32(eax,0);
CP(0x764e1e)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x764e2d)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
L764e2d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764e56;}
L764e31:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x764e43)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L764e56:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_764e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L764e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecfedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x44u,0)=0x0u;
ebx=M32(esi,0);
eax=ebx;
eax=eax|0x1u;
M32(ebp-0x38u,0)=ebx;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
M32(ebp-0x24u,0)=ebx;
M8(ebp-0x12u,0)=0x30u;
ecx=M32(eax*8+0x37711f0u,0);
edx=M32(eax*8+0x37711f4u,0);
eax=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=(u32)(i32)(i8)M8(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x28u,0)=ecx;
eax=0;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L764f45;}
L764ee5:;
eax=M32(ebp,16);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x764ef7)g_esp=esp;eax=f_76d050(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x764f04)g_esp=esp;eax=f_701550(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
edx=M32(eax,0);
eax=M32(edx,12);
{u32 t=eax;CP(0x764f10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764f37;}
L764f21:;
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x764f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L764f34;}
L764f2a:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=eax;
{u32 t=edx;CP(0x764f34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L764f34:;
eax=M32(ebp-0x1cu,0);
L764f37:;
ecx=M32(ebp-0x24u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
edi=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
goto L764f4a;
L764f45:;
eax=(eax&0xffffff00u)|(u8)(0x2eu);
M32(ebp-0x1cu,0)=eax;
L764f4a:;
ecx=M32(esi,4);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp,24))<<8);
ecx=ecx+edi;
edx=M32(ebp,20);
M8(ebp-0x11u,0)=(u8)eax;
esi=(ecx-0x1u);
M32(ebp-0x40u,0)=esi;
{u8 a=(u8)(ebx>>8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7651dc;}
L764f67:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L764f86;}
L764f6b:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7651dc;}
L764f74:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x10u;
if(((i32)fr>0)){eax=edx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7651d9;}
L764f86:;
esi=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=ecx;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L765094;}
L764f97:;
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
esi=esi+eax;
M32(ebp-0x20u,0)=edx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L764fc4;}
L764fa6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L764fc1;}
L764faa:;
{u8 a=(u8)(ebx>>8),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L764fbd;}
L764faf:;
M32(ebp-0x20u,0)=0x1u;
edx=0x1u;
goto L764fc1;
L764fbd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L764fc4;}
L764fc1:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
L764fc4:;
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ebp-0x60u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x764fd8)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x60u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x764fea)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
edi=M32(ebp,12);
edx=(eax+esi);
eax=(ebp-0x28u);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x78u,0)=eax;
eax=ecx;
ecx=M32(edi,0);
M32(ebp-0x74u,0)=eax;
ecx=ecx-edx;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp+20);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x6cu,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
eax=(ebp-0x20u);
esi=esi&ecx;
M32(ebp-0x68u,0)=eax;
edx=esi;
eax=(ebp-0x12u);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765060;}
L76504e:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x76505b)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L765060:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
CP(0x765070)g_esp=esp;eax=f_7648b0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76508a;}
L765076:;
ecx=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x765085)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L76508a:;
esi=M32(ebp-0x2cu,0);
M32(esi,0)=eax;
goto L765126;
L765094:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76514e;}
L76509c:;
esi=M32(ebp-0x20u,0);
ecx=0;
edx=edx-edi;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=edx;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x40u,0)=ecx;
if(((i32)fr>0)){eax=ecx;}
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ebp-0x60u);
esi=esi+eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x7650ca)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x7650dc)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
esi=esi+eax;
edx=M32(ebp,12);
eax=(ebp-0x28u);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x70u,0)=eax;
eax=ecx;
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x12u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x765123)g_esp=esp;eax=f_764b30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L765126:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76513b;}
L76512e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x76513b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76513b:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76514e:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765163;}
L765157:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L765163;}
L76515b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(ebp-0x34u,0)=ecx;
L765163:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765174;}
L765167:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765174;}
L76516b:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L765174;}
L765170:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L765176;
L765174:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L765176:;
esi=M32(ebp-0x20u,0);
edx=(ebp-0x28u);
M32(ebp-0x60u,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(ebp-0x12u);
M8(ebp-0x13u,0)=(u8)eax;
M32(ebp-0x5cu,0)=edx;
edx=(ebp-0x13u);
M32(ebp-0x58u,0)=edx;
edx=(ebp-0x11u);
M32(ebp-0x54u,0)=edx;
edx=(ebp-0x34u);
M32(ebp-0x50u,0)=edx;
edx=(ebp-0x24u);
M32(ebp-0x4cu,0)=edx;
edx=(ebp-0x18u);
eax=(u8)eax;
M32(ebp-0x48u,0)=edx;
eax=eax+ecx;
edx=(ebp-0x60u);
eax=eax+esi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
CP(0x7651c2)g_esp=esp;eax=f_764d20(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x10u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7651d9:;
eax=M32(ebp-0x1cu,0);
L7651dc:;
esi=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=0x0u;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7651fc;}
L7651eb:;
{u32 b=edi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=0x0u;
if(!((i32)(fa-fb)<0)){ecx=edx;}
M32(ebp-0x30u,0)=ecx;
esi=esi+ecx;
goto L76520d;
L7651fc:;
ecx=0;
eax=(u8)eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x11u,0)=(u8)eax;
L76520d:;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=0x2u;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76522c;}
L76521f:;
edx=0;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=edx+0x3u;
L76522c:;
ecx=M32(ebp-0x1cu,0);
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x58u,0)=edi;
edi=M32(ebp,12);
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
M8(ebp-0x54u,0)=(u8)ecx;
eax=eax+0x2u;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
edx=edx+eax;
{u32 n=5;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=M32(ebp-0x28u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x45u);
ecx=M32(edi,0);
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x4cu,0)=(u8)eax;
eax=M32(ebp-0x40u,0);
M8(ebp-0x4bu,0)=(u8)ebx;
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7652d7;}
L765278:;
eax=ecx;
eax=eax-edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7652b0;}
L76529e:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x7652ab)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L7652b0:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x7652bd)g_esp=esp;eax=f_764800(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7652e8;}
L7652c3:;
eax=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
CP(0x7652d2)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L7652e6;
L7652d7:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x7652e6)g_esp=esp;eax=f_764800(ecx,edx);esp+=12;edx=RG(edx);
L7652e6:;
ecx=M32(eax,0);
L7652e8:;
eax=M32(ebp-0x2cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_765300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L765300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765334;}
L76530f:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L765328;}
L765321:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x765328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L765328:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L765334:;
eax=M8(edi,20);
ecx=(ebp-0x4u);
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x76534f)g_esp=esp;eax=f_765570(ecx,edx);esp+=4;
edx=M32(edi,24);
esp=esp+0x14u;
esi=M32(eax,0);
M32(ebp,12)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765373;}
L76535e:;
eax=(edi+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4u);
CP(0x76536b)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
M32(ebp,12)=esi;
L765373:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L765383;}
L76537c:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x765383)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L765383:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,29));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,32);
ecx=M32(ebp,8);
CP(0x7653a0)g_esp=esp;eax=f_76ccb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_7653b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7653b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed010u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x248u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765403;}
L7653de:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7653f7;}
L7653f0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7653f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7653f7:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L765403:;
eax=M32(edi,12);
ebx=M32(edi,16);
esi=M32(ebp,12);
eax=M32(eax,8);
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(edi,8);
edx=M32(eax,0);
eax=M32(edi,4);
ecx=M32(eax,0);
eax=M32(eax,4);
if((fa!=fb)){goto L76545a;}
L765425:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
SG(eax);CP(0x76542f)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76543e)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x14u);
M8(ebp-0xdu,0)=0x30u;
CP(0x765452)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L76550c;
L76545a:;
edi=(ebp-0x240u);
M32(ebp-0x248u,0)=0x0u;
M32(ebp-0x250u,0)=0x3771480u;
M32(ebp-0x24cu,0)=edi;
M32(ebp-0x244u,0)=0x1f4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
M32(ebp-0x4u,0)=0x0u;
SG(eax);CP(0x765495)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x48u);
ecx=(ebp-0x250u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7654a8)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x250u);
M8(ebp-0xdu,0)=0x30u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x7654c2)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x14u);
ecx=ebx;
{u32 t=M32(ebp-0x248u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7654dd)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=edi;
eax=M32(ebp-0x24cu,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0x250u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76550c;}
L7654fd:;
{u32 t=M32(ebp-0x244u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76550c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76550c:;
eax=M32(edi,20);
esi=M32(ebp-0x14u,0);
M32(ebp,12)=esi;
{u8 a=M8(eax,12),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L765558;}
L76551b:;
ecx=M32(esi,8);
ebx=M32(edi,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76552e;}
L765527:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76552e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76552e:;
edx=M32(esi,4);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765558;}
L765545:;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x765553)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L765558:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_765570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L765570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x4u,0)=ebx;
M32(ebp,16)=edi;
if((fa!=fb)){goto L7655a3;}
L765592:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x48u);
SG(eax);CP(0x76559c)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
eax=edx;
goto L7656f7;
L7655a3:;
ecx=(ebp-0x47u);
ecx=ecx+eax;
eax=eax-M32(ebp,20);
M32(ebp-0x24u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x30u,0)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765665;}
L7655c1:;
eax=ebx;
M32(ebp,16)=edi;
esi=0xe147ae15u;
ecx=ecx-0x2u;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
M32(ebp-0x20u,0)=eax;
eax=ebx;
edx=0x47ae147au;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp,16);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=edx;
esi=eax;
eax=M32(ebp,16);
edx=0x47ae147au;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=M32(ebp,16);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x18u,0)=eax;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=0;
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=ebx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 n=1,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=6,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx*0x64u;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp,16)=edi;
ebx=ebx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebx*2+0x37713b0u,0));
ebx=edx;
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L7655c1;}
L765665:;
{u8 a=M8(ebp-0x24u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7656df;}
L76566b:;
eax=ebx;
esi=0xcccccccdu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x28u,0)=eax;
edi=edx;
eax=ebx;
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp,16);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
M32(ebp-0x24u,0)=edx;
eax=M32(ebp,16);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp,16)=edx;
edx=M32(ebp-0x24u,0);
edi=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=0;
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=3,b=edi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(eax+ebx);
eax=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ecx,0)=(u8)eax;
L7656df:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M8(ecx,0)=(u8)eax;
ecx=ecx-edx;
SG(eax);CP(0x7656f1)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
L7656f7:;
ecx=M32(ebp,8);
esp=esp+0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x765707)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_765720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L765720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed030u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x228u;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x1cu,0)=edx;
edi=edi-M32(ebp,16);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&edi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765786;}
L765771:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x24u);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x765781)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L765786:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7657b9;}
L765791:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7657aa;}
L7657a3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7657aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7657aa:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7657b9:;
eax=M32(edi,20);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x14u,0)=(u8)eax;
eax=M32(edi,12);
ecx=M32(eax,0);
eax=M32(edi,8);
M32(ebp,16)=ecx;
ecx=M32(ebp-0x18u,0);
edx=M32(eax,0);
eax=M32(edi,4);
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
edi=M32(eax,0);
M32(ebp-0x10u,0)=edi;
edi=M32(eax,4);
if((fa!=fb)){goto L765806;}
L7657eb:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+16);
esp-=4;M32(esp,0)=esi;
CP(0x7657fb)g_esp=esp;eax=f_765570(ecx,edx);esp+=4;
esi=M32(ebp,16);
esp=esp+0x14u;
goto L7658b5;
L765806:;
eax=(ebp-0x220u);
M32(ebp-0x228u,0)=0x0u;
M32(ebp-0x230u,0)=0x3771480u;
M32(ebp-0x22cu,0)=eax;
M32(ebp-0x224u,0)=0x1f4u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x230u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x76584e)g_esp=esp;eax=f_765570(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x10u);
esp=esp+0x14u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x22cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x765867)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
edx=M32(ebp-0x228u,0);
ecx=esi;
edx=edx+M32(ebp-0x22cu,0);
eax=M32(ebp,16);
eax=eax+M32(ebp-0x22cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x765885)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp-0x220u);
eax=M32(ebp-0x22cu,0);
M32(ebp-0x230u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7658b5;}
L7658a6:;
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7658b5)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7658b5:;
edi=M32(ebp,20);
eax=M32(edi,24);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7658d2;}
L7658c1:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
CP(0x7658cd)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7658d2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765905;}
L7658d6:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x10u);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7658e8)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L765905:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

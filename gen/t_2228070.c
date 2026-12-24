#include "web.h"
u32 f_425c20(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_7029a0(u32,u32);
u32 f_718f70(u32,u32);
u32 f_7345e0(u32,u32);
u32 f_73eaa0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2228670(u32,u32);
u32 f_22286f0(u32,u32);
u32 f_2228750(u32,u32);
u32 f_2228780(u32,u32);
u32 f_22287f0(u32,u32);
u32 f_2228ab0(u32,u32);
u32 f_2228e00(u32,u32);
u32 f_2229070(u32,u32);
u32 f_2229100(u32,u32);
u32 f_22291a0(u32,u32);
u32 f_22291d0(u32,u32);
u32 f_2229250(u32,u32);
u32 f_2229980(u32,u32);
u32 f_2229bb0(u32,u32);
u32 f_2229db0(u32,u32);
u32 f_2229e80(u32,u32);
u32 f_2229f80(u32,u32);
u32 f_222a2d0(u32,u32);
u32 f_222b400(u32,u32);
u32 f_222b4d0(u32,u32);
u32 f_222b760(u32,u32);
u32 f_222c3c0(u32,u32);
u32 f_222c430(u32,u32);
u32 f_222c480(u32,u32);
u32 f_222c4c0(u32,u32);
u32 f_222c510(u32,u32);
u32 f_222c5b0(u32,u32);
u32 f_222cb10(u32,u32);
u32 f_222cb70(u32,u32);
u32 f_222cbc0(u32,u32);
u32 f_222cc10(u32,u32);
u32 f_222cc80(u32,u32);
u32 f_222ccb0(u32,u32);
u32 f_222d920(u32,u32);
u32 f_222d990(u32,u32);
u32 f_222d9c0(u32,u32);
u32 f_222da50(u32,u32);
u32 f_222dac0(u32,u32);
u32 f_222dc20(u32,u32);
u32 f_222dcd0(u32,u32);
u32 f_222dd10(u32,u32);
u32 f_222de50(u32,u32);
u32 f_222e090(u32,u32);
u32 f_222e0e0(u32,u32);
u32 f_25de810(u32,u32);
u32 f_25deb00(u32,u32);
u32 f_25deb90(u32,u32);
u32 f_25debb0(u32,u32);
u32 f_25ded30(u32,u32);
u32 f_25df470(u32,u32);
u32 f_25df590(u32,u32);
u32 f_25df5b0(u32,u32);
u32 f_25f1a70(u32,u32);
u32 f_25f1ab0(u32,u32);
u32 f_25f1bf0(u32,u32);
u32 f_25f1d50(u32,u32);
u32 f_25f1d90(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26b2159(u32,u32);
u32 f_26b37ec(u32,u32);
u32 f_2228070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2228070:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
eax=(u32)(i32)(i16)M16(ebx,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,0)=eax;
M32(edi,16)=0x0u;
eax=(u32)(i32)(i16)M16(ebx,2);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,16)=eax;
M32(edi,32)=0x0u;
eax=(u32)(i32)(i16)M16(ebx,4);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,32)=eax;
eax=(u32)(i32)(i16)M16(ebx,4);
ecx=eax*0xfffffec5u;
M32(edi,4)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,4)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0xdcbu;
eax=eax+ecx;
M32(edi,4)=eax;
eax=(u32)(i32)(i16)M16(ebx,6);
ecx=eax*0xfffffec5u;
M32(edi,20)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,20)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,20)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x1b4u;
ecx=ecx-eax;
M32(edi,20)=ecx;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0xfffffec5u;
M32(edi,36)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,36)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,36)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x1b4u;
ecx=ecx-eax;
M32(edi,36)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x4du;
eax=eax+ecx;
M32(edi,36)=eax;
eax=(u32)(i32)(i16)M16(ebx,4);
ecx=eax*0xfffffe03u;
M32(edi,8)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,8)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x9a0u;
eax=eax+ecx;
M32(edi,8)=eax;
eax=(u32)(i32)(i16)M16(ebx,6);
ecx=eax*0xfffffe03u;
M32(edi,24)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,24)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,24)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x1fdu;
ecx=ecx-eax;
M32(edi,24)=ecx;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0xfffffe03u;
M32(edi,40)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,40)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,40)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x1fdu;
ecx=ecx-eax;
M32(edi,40)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x61u;
eax=eax+ecx;
M32(edi,40)=eax;
eax=(u32)(i32)(i16)M16(ebx,4);
ecx=eax*0xfffffe4cu;
M32(edi,12)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,12)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x49du;
eax=eax+ecx;
M32(edi,12)=eax;
eax=(u32)(i32)(i16)M16(ebx,6);
ecx=eax*0xfffffe4cu;
M32(edi,28)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,28)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,28)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*0x13bu;
ecx=ecx-eax;
M32(edi,28)=ecx;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0xfffffe4cu;
M32(edi,44)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,44)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,44)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x13bu;
ecx=ecx-eax;
M32(edi,44)=ecx;
eax=(u32)(i32)(i16)M16(ebx,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,44)=eax;
M32(edi,48)=0x0u;
eax=(u32)(i32)(i16)M16(ebx,6);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,48)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,64)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0x49du;
M32(edi,52)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0xdcbu;
ecx=ecx+eax;
M32(edi,52)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x1b4u;
ecx=ecx-eax;
M32(edi,52)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x4du;
eax=eax+ecx;
M32(edi,52)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0xdcbu;
M32(edi,68)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x1b4u;
ecx=ecx-eax;
M32(edi,68)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x4du;
eax=eax+ecx;
M32(edi,68)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0x9a0u;
M32(edi,56)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x9a0u;
ecx=ecx+eax;
M32(edi,56)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x1fdu;
ecx=ecx-eax;
M32(edi,56)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
eax=eax*0x61u;
eax=eax+ecx;
M32(edi,56)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0x9a0u;
M32(edi,72)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x1fdu;
ecx=ecx-eax;
M32(edi,72)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x61u;
eax=eax+ecx;
M32(edi,72)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0xdcbu;
M32(edi,60)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x49du;
ecx=ecx+eax;
M32(edi,60)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
eax=eax*0x13bu;
ecx=ecx-eax;
M32(edi,60)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,60)=eax;
eax=(u32)(i32)(i16)M16(ebx,8);
ecx=eax*0x49du;
M32(edi,76)=ecx;
eax=(u32)(i32)(i16)M16(ebx,6);
eax=eax*0x13bu;
ecx=ecx-eax;
M32(edi,76)=ecx;
eax=(u32)(i32)(i16)M16(ebx,4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,76)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22283e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22283e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398a470u;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222842c;}
L2228408:;
eax=M32(esi,16);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2228417)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L222842c:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2228442;}
L2228432:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x222843f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2228442:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2228460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2228460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
edi=M32(esi,12);
ecx=M32(esi,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228494;}
L222847a:;

L2228480:;
eax=M32(ecx,0);
{i64 r=(i64)(i32)eax*(i32)M32(esi,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=15,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ecx,0)=eax;
ebx=ebx+eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2228480;}
L2228494:;
ecx=M32(ebp,8);
eax=0x8000u;
eax=eax-M32(esi,20);
edx=M32(esi,8);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,20)*0xffff8000u;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=ebx;
if(((i32)fr==0)){goto L222850d;}
L22284b6:;
edi=M32(esi,8);
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
eax=(eax*2-0x1u);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,12);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222850d;}
L22284d4:;
esi=M32(ebp,8);
eax=ebx;
edx=(u32)((i32)eax>>31);
ebx=eax;
ebx=ebx^edx;
ebx=ebx-edx;
L22284e0:;
edx=M32(edi,0);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
ebx=ebx*M32(ebp-0x4u,0);
esi=esi+ebx;
eax=(edx+ebx);
M32(edi,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
ebx=eax;
ebx=ebx^edx;
{u32 b=edx,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L222850a;}
L2228502:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22284e0;}
L222850a:;
esi=M32(ebp-0xcu,0);
L222850d:;
ecx=M32(esi,28);
edi=(esi+24);
edx=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,20);
M32(esi,28)=ecx;
if((fa==fb)){goto L2228578;}
L2228522:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228585;}
L2228526:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222858e;}
L222852c:;
x1=v_q(M64(esi,32));
eax=(ecx+1);
x0=v_d(eax);
ecx=(ebp+8);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x1);
x0=S_mulsd(x0,v_q(M64(0x39909a0u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
if(((i32)fa>=(i32)fb)){ecx=edi;}
eax=0;
edi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
M32(esi,20)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2228578:;
edx=edx-eax;
edx=edx+0x3u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
M32(esi,20)=edx;
L2228585:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L222858e:;
CP(0x2228593)g_esp=esp;eax=f_7345e0(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2228593);
}
u32 f_22285a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22285a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
edx=0x40000000u;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=0;
edi=edi-M32(ebp,8);
edx=edx-M32(esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22285d2;}
L22285ba:;
ecx=M32(ecx,12);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
L22285c3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22285d2;}
L22285c7:;
edx=edx-M32(esi,4);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22285c3;}
L22285d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22285e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22285e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x4002u;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
eax=M32(esi,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228612;}
L22285f9:;
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0x4u,0));

L2228600:;
{u32 n=1;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(eax,0)=ecx;
eax=eax+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2228600;}
L2228612:;
edi=M32(esp,0);esp+=4;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2228630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2228630:;
eax=M32(ecx,12);
eax=eax-M32(ecx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_2228640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2228640:;
x0=(V){0,0,0,0};
eax=ecx;
M64(ecx,4)=v_lo64(x0);
M32(ecx,0)=0x2948760u;
esp+=4;return eax;
}
u32 f_2228660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2228660:;
eax=0x398a484u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2228670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2228670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=eax;
edx=(esi+4);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x8u);
M32(esi,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
M64(edx,0)=v_lo64(x0);
CP(0x222869d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x2948790u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_22286b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22286b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e705du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x3975b90u;
ecx=(ebp-0x18u);
CP(0x22286d8)g_esp=esp;eax=f_2228670(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x22286e6)g_esp=esp;eax=f_22286f0(ecx,0);esp=RG(esp);
TRAP(0x22286e6);
}
u32 f_22286f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22286f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
CP(0x22286ff)g_esp=esp;eax=f_7029a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3ce004cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x222870d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x222870d);
}
u32 f_2228710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2228710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=M32(ebp,8);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2228733)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x2948760u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2228750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2228750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=0;
edx=eax;
ecx=ecx|edi;
eax=ecx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2228780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2228780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
edx=M32(edi,0);
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22287df;}
L2228797:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
esi=(u8)ebx;
esi=esi&0xfu;
{u8 b=0x10u,a=(u8)ebx;u8 r=a&b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
eax=(esi*4+12);
ecx=(eax+4);
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22287df;}
L22287b6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22287d6;}
L22287ba:;
eax=M32(ebp-0x4u,0);
eax=M16(eax+esi*4,14);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=M32(ebp-0x8u,0);
eax=(u16)eax;
eax=(ecx+eax*4);
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22287df;}
L22287d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22287df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22287f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22287f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
if((fa==fb)){goto L22289f1;}
L222880d:;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22289c6;}
L222881f:;
ecx=0;
M32(ebp-0x8u,0)=ecx;
L2228824:;
esi=M32(ebx,4);
esi=esi+ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228841;}
L222882d:;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2228841;}
L2228832:;
edi=M32(edi,4);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2228843;}
L2228839:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228868;}
L222883f:;
goto L2228843;
L2228841:;
edi=0;
L2228843:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228864;}
L2228849:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a9a;}
L2228853:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x2228859)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228a93;}
L2228864:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228870;}
L2228868:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222888e;}
L2228870:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222888a;}
L2228877:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,4);
{u32 t=eax;CP(0x222887f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228a93;}
L222888a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228896;}
L222888e:;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22288bc;}
L2228896:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22288b8;}
L222889d:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a9a;}
L22288a7:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x22288ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228a93;}
L22288b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22288c4;}
L22288bc:;
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22288ea;}
L22288c4:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22288e6;}
L22288cb:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a9a;}
L22288d5:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x22288db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228a93;}
L22288e6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22288f2;}
L22288ea:;
eax=M32(esi,16);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222890c;}
L22288f2:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222890c;}
L22288f9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2228901)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228a93;}
L222890c:;
eax=(esi+20);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x2228917)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+32);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x2228922)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,44);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222896d;}
L222892c:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2228935)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,44);
esp=esp+0x8u;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222895a;}
L2228944:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228957)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222895a:;
esp-=4;M32(esp,0)=ebx;
CP(0x2228960)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(esi,44)=0x0u;
L222896d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228979;}
L2228971:;
eax=M32(esi,52);
{u32 a=eax,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22289a8;}
L2228979:;
esi=M32(esi,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22289a8;}
L2228980:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222899f;}
L2228989:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222899c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222899f:;
esp-=4;M32(esp,0)=esi;
CP(0x22289a5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22289a8:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx,8);
ecx=ecx+0x38u;
edi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2228824;}
L22289c6:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,4);
if((fa==fb)){goto L22289e8;}
L22289d2:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22289e5)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22289e8:;
esp-=4;M32(esp,0)=esi;
CP(0x22289ee)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22289f1:;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a20;}
L22289f8:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228a17;}
L2228a01:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228a14)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228a17:;
esp-=4;M32(esp,0)=esi;
CP(0x2228a1d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2228a20:;
M32(ebx,28)=0x0u;
M32(ebx,24)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a3a;}
L2228a32:;
eax=M32(ebx,80);
{u32 a=eax,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228a69;}
L2228a3a:;
esi=M32(ebx,80);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228a69;}
L2228a41:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228a60;}
L2228a4a:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228a5d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228a60:;
esp-=4;M32(esp,0)=esi;
CP(0x2228a66)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2228a69:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228a88;}
L2228a72:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228a85)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228a88:;
esp-=4;M32(esp,0)=ebx;
CP(0x2228a8e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
L2228a93:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228a9a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2228ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2228ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x1u;
edi=edx;
ebx=ecx;
CP(0x2228ac6)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228dca;}
L2228ad3:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228af2;}
L2228adc:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228aef)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228af2:;
{u32 a=M32(edi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=esi;
if((fa==fb)){goto L2228b2f;}
L2228afa:;
M32(esi,8)=0x1u;
ebx=0x38u;
L2228b06:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2228b0e)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228b5d;}
L2228b18:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228b7f;}
L2228b21:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
goto L2228b72;
L2228b2f:;
eax=M32(edi,64);
M32(esi,8)=eax;
ebx=(eax*8);
ebx=ebx-eax;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228b06;}
L2228b45:;
M32(esi,4)=ebx;
L2228b48:;
edx=0;
ecx=esi;
CP(0x2228b51)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228b5d:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228b7f;}
L2228b66:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
L2228b72:;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228b79)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x10u;
L2228b7f:;
M32(esi,4)=eax;
ebx=(esi+4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228b48;}
L2228b89:;
eax=M32(esi,8);
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228c7f;}
L2228b9b:;
edx=0;
M32(ebp-0x4u,0)=edx;
L2228ba0:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,8);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebx,0);
ebx=ebx+edx;
edx=ebx;
CP(0x2228bb7)g_esp=esp;eax=f_222cb70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228d0c;}
L2228bc5:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,16);
edx=(ebx+8);
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x2228bd6)g_esp=esp;eax=f_222cbc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228d0c;}
L2228be4:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,32);
edx=(ebx+12);
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
CP(0x2228bf5)g_esp=esp;eax=f_222cb70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228d0c;}
L2228c03:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,40);
edx=(ebx+16);
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
CP(0x2228c14)g_esp=esp;eax=f_222cbc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228d0c;}
L2228c22:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
M32(ebx,44)=eax;
CP(0x2228c2e)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228ce1;}
L2228c3c:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228c5e;}
L2228c45:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228c58)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
L2228c5e:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,52)=eax;
edx=edx+0x38u;
eax=M32(esi,8);
ebx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2228ba0;}
L2228c7f:;
M32(esi,76)=0x0u;
{u32 a=M32(edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228d91;}
L2228c90:;
ecx=M32(edi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2228d91;}
L2228c9b:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x2228ca3)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228b48;}
L2228cae:;
ecx=M32(edi,84);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,80);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2228cbe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,84);
esp=esp+0xcu;
ecx=M32(edi,8);
M32(esi,84)=eax;
eax=ecx;
M32(ebp-0x8u,0)=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2228d2d;}
L2228cd4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2228d1f;}
L2228cd9:;
eax=M32(edi,12);
M32(ebp-0x4u,0)=eax;
goto L2228d3c;
L2228ce1:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228d04;}
L2228cea:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228cfe)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
L2228d04:;
M32(ebx,52)=eax;
goto L2228b48;
L2228d0c:;
edx=0;
ecx=esi;
CP(0x2228d15)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228d1f:;
ecx=0x5u;
M32(ebp-0x4u,0)=0x2eu;
goto L2228d39;
L2228d2d:;
ecx=0x1u;
M32(ebp-0x4u,0)=0x1eu;
L2228d39:;
M32(ebp-0x8u,0)=ecx;
L2228d3c:;
edi=0;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2228dc1;}
L2228d43:;
eax=0;
M32(ebp-0x10u,0)=eax;
L2228d48:;
edx=M32(ebx,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
CP(0x2228d59)g_esp=esp;eax=f_222cb70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228d7e;}
L2228d63:;
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x8u,0);
eax=eax+0x38u;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2228d48;}
L2228d75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228d7e:;
edx=0;
ecx=esi;
CP(0x2228d87)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228d91:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228db3;}
L2228d97:;
ecx=0;

L2228da0:;
eax=M32(ebx,0);
ecx=(ecx+56);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+eax-0x34u,0)=0x0u;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2228da0;}
L2228db3:;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
L2228dc1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228dca:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228dea;}
L2228dd3:;
esp-=4;M32(esp,0)=0x60u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228de7)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228dea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2228e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2228e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
ebx=ecx;
if((fa==fb)){goto L2228e35;}
L2228e18:;
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a8bcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228e32)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228e35:;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2228e3e)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229038;}
L2228e4b:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2228e6a;}
L2228e54:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2228e67)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2228e6a:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(edi,8)=eax;
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,0)=edi;
SG(ebx);CP(0x2228e87)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228ea9;}
L2228e8e:;
ecx=M32(esi,0);
edx=ebx;
CP(0x2228e97)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
eax=0x3u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228ea9:;
edx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2228f68;}
L2228eb7:;
eax=0;
M32(ebp-0xcu,0)=eax;

L2228ec0:;
ecx=M32(ebx,4);
esi=M32(edi,4);
ecx=ecx+eax;
esi=esi+eax;
M32(ebp-0x4u,0)=ecx;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,8);
M32(esi,8)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M32(ecx,12);
M32(esi,12)=eax;
eax=M32(ecx,16);
M32(esi,16)=eax;
eax=M32(ecx,48);
M32(esi,48)=eax;
eax=M32(ecx,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2228efb;}
L2228ef6:;
M32(esi,44)=eax;
goto L2228f25;
L2228efb:;
ecx=eax;
SG(ebx);CP(0x2228f02)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228fb1;}
L2228f0d:;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2228f1c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp-0x8u,0);
L2228f25:;
x0=v_q(M64(ecx,20));
M64(esi,20)=v_lo64(x0);
eax=M32(ecx,28);
M32(esi,28)=eax;
x0=v_q(M64(ecx,32));
M64(esi,32)=v_lo64(x0);
eax=M32(ecx,40);
M32(esi,40)=eax;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228f93;}
L2228f4c:;
M32(esi,52)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0xcu,0);
eax=eax+0x38u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2228ec0;}
L2228f65:;
esi=M32(ebp,8);
L2228f68:;
edx=M32(ebx,24);
ecx=(edi+16);
SG(ebx);CP(0x2228f73)g_esp=esp;eax=f_222c3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2228fcf;}
L2228f7a:;
ecx=M32(esi,0);
edx=ebx;
CP(0x2228f83)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228f93:;
esi=M32(ebp,8);
edx=ebx;
ecx=M32(esi,0);
CP(0x2228f9f)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
eax=0x2u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228fb1:;
esi=M32(ebp,8);
edx=ebx;
ecx=M32(esi,0);
CP(0x2228fbd)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
eax=0x5u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2228fcf:;
eax=M32(ebx,72);
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,72)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,0)=eax;
eax=M32(ebx,68);
M32(edi,68)=eax;
eax=M32(ebx,32);
M32(edi,32)=eax;
eax=M32(ebx,64);
M32(edi,64)=eax;
eax=M32(ebx,76);
M32(edi,76)=eax;
eax=M32(ebx,80);
M32(edi,80)=eax;
eax=M32(ebx,84);
esi=M32(esp,0);esp+=4;
M32(edi,84)=eax;
eax=0;
M32(edi,40)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229038:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229058;}
L2229041:;
esp-=4;M32(esp,0)=0x60u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229055)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2229058:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2229070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2229070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22290a2;}
L2229081:;
{u32 a=eax,b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222909b;}
L2229086:;
{u32 a=eax,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229094;}
L222908b:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2229094:;
ecx=0x5u;
goto L22290a7;
L222909b:;
ecx=0x4u;
goto L22290a7;
L22290a2:;
ecx=0x1u;
L22290a7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x22290b1)g_esp=esp;eax=f_222cb70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22290fb;}
L22290b8:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22290df;}
L22290be:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22290df;}
L22290c4:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22290df;}
L22290cb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x22290d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22290e4;}
L22290db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22290df:;
esi=0x2u;
L22290e4:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22290f9;}
L22290ea:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22290f9;}
L22290f0:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x22290f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L22290f9:;
eax=esi;
L22290fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2229100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2229100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
M8(ebp-0x9u,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L222912e:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L2229134:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L222913b:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x2229147)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222918d;}
L222914e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2229159)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L2229162:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L2229168:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229188;}
L222916f:;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
{u32 t=eax;CP(0x222917c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222918d;}
L2229183:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2229188:;
eax=0x2u;
L222918d:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22291a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L22291a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22291c0;}
L22291a9:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22291c0;}
L22291af:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x22291b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22291c5;}
L22291bc:;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L22291c0:;
eax=0x2u;
L22291c5:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22291d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22291d0:;
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22291ef;}
L22291d9:;
eax=M8(eax+0x2229200u,0);
switch(eax){case 0:goto L22291e7;case 1:goto L22291eb;case 2:goto L22291ef;default:BADJMP(0x22291e0,eax);}
L22291e7:;
eax=(edx-0xeu);
esp+=4;return eax;
L22291eb:;
eax=(edx-0xcu);
esp+=4;return eax;
L22291ef:;
eax=edx;
esp+=4;return eax;
}
u32 f_2229210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2229210:;
{u32 a=M32(ecx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L222923e;}
L2229217:;
edx=M32(ecx,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229245;}
L222921e:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229245;}
L2229223:;
esi=M32(ecx,60);
eax=0;
L2229228:;
ecx=M32(esi+eax*4,0);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229245;}
L2229230:;
{u32 a=M32(ecx,8),b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229245;}
L2229239:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229228;}
L222923e:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229245:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2229250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2229250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x220u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
esi=(eax*8);
esi=esi-eax;
eax=M32(ecx,4);
edi=(eax+esi*8);
eax=M32(edi,52);
M32(eax,0)=0xffffffffu;
M32(eax,4)=0xffffu;
M32(eax,8)=0x0u;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22292b4;}
L2229293:;
SG(ebx);CP(0x2229298)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222994f;}
L22292a3:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22292af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L22292bb;
L22292b4:;
M32(edi,44)=0x0u;
L22292bb:;
eax=M32(ebx,8);
ecx=M32(edi,0);
M32(edi,48)=eax;
eax=M32(edi,12);
edx=M32(ecx,8);
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22292eb;}
L22292da:;
switch(eax){case 0:goto L22292e1;case 1:case 2:goto L22292eb;case 3:case 4:goto L22292e1;case 5:case 6:goto L22292e6;default:BADJMP(0x22292da,eax);}
L22292e1:;
ebx=(edx-0xeu);
goto L22292ed;
L22292e6:;
ebx=(edx-0xcu);
goto L22292ed;
L22292eb:;
ebx=edx;
L22292ed:;
ecx=0x1eu;
esi=edx;
esi=esi-ebx;
eax=0x2eu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=0x2eu;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa==fb)){goto L22293b1;}
L222931b:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a8a4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222932e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22293b1;}
L222933a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a8f8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222934f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22293b1;}
L222935b:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a8e0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222936e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22293b1;}
L222937a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a928u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222938f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22293b1;}
L222939b:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a910u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22293ae)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22293b1:;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x22293c4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x22293da)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(ebp-0x11cu);
ecx=(ebp-0x8u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22293ee)g_esp=esp;eax=f_2229070(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22293f9:;
eax=(ebp-0x11cu);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8u);
CP(0x222940b)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229416:;
eax=M32(0x3cf6360u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229447;}
L222941f:;
edx=ebx;
ecx=(ebp-0x11cu);
CP(0x222942c)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a7d4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222943f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3cf6360u,0);
esp=esp+0x10u;
L2229447:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22294c5;}
L222944b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229466;}
L222944f:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a7a4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229463)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2229466:;
eax=(ebp-0x11cu);
edx=0x2u;
eax=eax+ebx;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x222947d)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229488:;
ecx=(ebp-0x11cu);
ecx=ecx+ebx;
x0=v_q(M64(ecx,0));
M64(edi,20)=v_lo64(x0);
eax=M32(ecx,8);
M32(edi,28)=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22294c5;}
L22294a8:;
edx=esi;
CP(0x22294af)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a808u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22294c2)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22294c5:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22294cf:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22294d9:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22294e4:;
edx=(ebp-0x11cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x22294f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22294fc:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22296fd;}
L2229507:;
eax=M32(edi,0);
ecx=M32(edx,0);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22295e2;}
L2229518:;
edx=M32(edx,8);
CP(0x2229520)g_esp=esp;eax=f_22291d0(ecx,edx);esp+=4;
ebx=eax;
edx=edx-ebx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2229560;}
L222952b:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,40);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222955b;}
L2229536:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222955b;}
L222953b:;
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ecx;
CP(0x222954c)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x2u;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222955b:;
M32(ebp-0x14u,0)=esi;
goto L2229563;
L2229560:;
esi=M32(ebp-0x14u,0);
L2229563:;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x21cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2229576)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x21cu);
esp-=4;M32(esp,0)=eax;
CP(0x222958c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x10u);
edx=(ebp-0x21cu);
M32(ebp-0xcu,0)=eax;
ecx=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22295a5)g_esp=esp;eax=f_2229070(ecx,edx);esp+=4;
esp=esp+0x4u;
esi=eax;
eax=(ebp-0x21cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
CP(0x22295bb)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295ea;}
L22295c2:;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
CP(0x22295d3)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x5u;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22295e2:;
eax=(ebp-0x8u);
M32(ebp-0xcu,0)=eax;
goto L22295f0;
L22295ea:;
esi=M32(ebp-0x14u,0);
eax=(ebp-0x10u);
L22295f0:;
ecx=(ebp-0x11cu);
edx=0x6u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2229604)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L222960b:;
eax=M32(0x3cf6360u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222963c;}
L2229614:;
edx=ebx;
ecx=(ebp-0x11cu);
CP(0x2229621)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a7e8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229634)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3cf6360u,0);
esp=esp+0x10u;
L222963c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22296ac;}
L2229640:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222965b;}
L2229644:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a840u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229658)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222965b:;
eax=(ebp-0x11cu);
edx=0x7u;
eax=eax+ebx;
ebx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp,8)=eax;
CP(0x2229677)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229682:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22296af;}
L222968a:;
ecx=M32(ebp,8);
edx=esi;
CP(0x2229694)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a820u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22296a7)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L22296af;
L22296ac:;
ebx=M32(ebp-0xcu,0);
L22296af:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22296ba:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22296c4:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L22296cf:;
edx=(ebp-0x11cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x22296dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22296e7:;
eax=(ebp-0x8u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22296fd;}
L22296ee:;
ecx=ebx;
CP(0x22296f5)g_esp=esp;eax=f_22291a0(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22296fd:;
eax=M32(edi,8);
ecx=(ebp-0x8u);
edx=0x1u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x2229717)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229722:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229751;}
L222972a:;
edx=M32(edi,8);
ecx=(ebp-0x11cu);
edx=M32(edx,12);
CP(0x222973b)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a890u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222974e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L2229751:;
eax=M32(edi,8);
edx=(ebp-0x11cu);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
{u32 t=eax;CP(0x2229768)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229773:;
ecx=M32(edi,12);
ebx=M32(ebp-0x18u,0);
edx=ebx;
ecx=M32(ecx,0);
CP(0x2229782)g_esp=esp;eax=f_22291d0(ecx,edx);esp+=4;
esi=eax;
ebx=ebx-esi;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22297a5;}
L222978f:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a878u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22297a2)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22297a5:;
eax=(ebp-0x11cu);
edx=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8u);
CP(0x22297ba)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22297c5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2229821;}
L22297c9:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22297e7;}
L22297d1:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a6c4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22297e4)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22297e7:;
eax=(ebp-0x11cu);
edx=0x5u;
eax=eax+esi;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x22297fe)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L2229809:;
x0=v_q(M64(ebp+esi-0x11cu,0));
M64(edi,32)=v_lo64(x0);
eax=M32(ebp+esi-0x114u,0);
M32(edi,40)=eax;
L2229821:;
eax=M32(0x3cf6360u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229852;}
L222982a:;
edx=esi;
ecx=(ebp-0x11cu);
CP(0x2229837)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a6a8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222984a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3cf6360u,0);
esp=esp+0x10u;
L2229852:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222987f;}
L2229856:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222987f;}
L222985a:;
ecx=(ebp-0x11cu);
edx=ebx;
ecx=ecx+esi;
CP(0x2229869)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a714u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222987c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222987f:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L222988a:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L2229894:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22295c2;}
L222989f:;
edx=(ebp-0x11cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x22298ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22298b7:;
eax=M32(edi,16);
ecx=(ebp-0x8u);
edx=0x4u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x22298d1)g_esp=esp;eax=f_2229100(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L22298dc:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222990b;}
L22298e4:;
edx=M32(edi,16);
ecx=(ebp-0x11cu);
edx=M32(edx,12);
CP(0x22298f5)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a6f8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229908)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222990b:;
eax=M32(edi,16);
edx=(ebp-0x11cu);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
{u32 t=eax;CP(0x2229922)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22295c2;}
L222992d:;
ecx=(ebp-0x8u);
CP(0x2229935)g_esp=esp;eax=f_22291a0(ecx,edx);esp+=4;
esi=eax;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
CP(0x2229948)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222995b;}
L222994f:;
eax=0x5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222995b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2229980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2229980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
if((fa==fb)){goto L22299ae;}
L2229996:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a748u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x22299ab)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L22299ae:;
edx=M32(esi,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22299ca;}
L22299b5:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229a7b;}
L22299be:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229a7b;}
L22299ca:;
ebx=(edi+16);
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22299e6;}
L22299d4:;
ecx=ebx;
SG(ebx);CP(0x22299db)g_esp=esp;eax=f_222c3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229a20;}
L22299df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22299e6:;
ecx=0x10u;
SG(ebx);CP(0x22299f0)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2229a06;}
L22299f7:;
M32(ebx,8)=eax;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229a06:;
M32(ebx,8)=0x80u;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
L2229a20:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(edi,0)=eax;
M32(edi,88)=0x0u;
eax=M32(esi,28);
M32(edi,32)=eax;
eax=M32(esi,52);
M32(edi,64)=eax;
M32(edi,68)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,40)=0x0u;
eax=M32(esi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229a87;}
L2229a6f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229a87;}
L2229a74:;
ecx=ebx;
SG(ebx);CP(0x2229a7b)g_esp=esp;eax=f_222c430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2229a7b:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229a87:;
M32(edi,72)=eax;
edx=M32(esi,56);
ecx=M32(esi,60);
eax=M32(esi,64);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229ad8;}
L2229a9a:;
M32(ebp-0x14u,0)=edx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x14u);
M32(edi,8)=0x1u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
CP(0x2229abe)g_esp=esp;eax=f_2229250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229b03;}
L2229ac7:;
ecx=M32(ebp-0x8u,0);
SG(ebx);CP(0x2229acf)g_esp=esp;eax=f_222c430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229ad8:;
esi=0;
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229b03;}
L2229ae1:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229b03;}
L2229ae6:;
edx=M32(ecx+esi*4,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2229af1)g_esp=esp;eax=f_2229250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2229ac7;}
L2229afa:;
ecx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229ae1;}
L2229b03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2229b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2229b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a730u;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b26)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229b81;}
L2229b32:;
switch(eax){case 0:goto L2229b39;case 1:goto L2229b4b;case 2:goto L2229b5d;case 3:goto L2229b6f;default:BADJMP(0x2229b32,eax);}
L2229b39:;
eax=0x398a790u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b46)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2229b4b:;
eax=0x398a770u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b58)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2229b5d:;
eax=0x398a5c0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b6a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2229b6f:;
eax=0x398a5a0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b7c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2229b81:;
eax=0x398a600u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x2229b8e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2229bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2229bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
eax=M16(edi,2);
esi=(edi+4);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(u16)eax;
ebx=(esi+eax*4);
eax=M16(edi,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ebx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=0xbedeu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2229cb6;}
L2229bf0:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229c95;}
L2229bf8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));

L2229c00:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u8)eax;
eax=eax&0xfu;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x1u,0)=(u8)ecx;
M32(ebp-0xcu,0)=eax;
edx=(eax+1);
eax=eax+esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229da2;}
L2229c26:;
{u8 a=(u8)ecx,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229c95;}
L2229c2b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edi=M32(eax,4);
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x2229c3e)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x2229c53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2229d96;}
L2229c5e:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,80);
ecx=M32(ecx,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229c7f;}
L2229c6b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2229c7f;}
L2229c6f:;
edx=M8(ebp-0x1u,0);
L2229c73:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229c9e;}
L2229c77:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2229c73;}
L2229c7f:;
esi=M32(ebp-0x10u,0);
L2229c82:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229c95;}
L2229c86:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2229c00;}
L2229c90:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229c86;}
L2229c95:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229c9e:;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x11bu);
L2229ca7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
{u32 t=(esi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2229ca7;}
L2229cb4:;
goto L2229c82;
L2229cb6:;
eax=M16(edi,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=0x1fffu;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
ecx=0x100u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2229da2;}
L2229cd6:;
eax=(edi+5);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229c95;}
L2229cdd:;

L2229ce0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=M8(esi,1);
esi=esi+0x2u;
M32(ebp-0xcu,0)=eax;
ecx=(eax+2);
eax=eax+esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229da2;}
L2229d02:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
edi=M32(eax,4);
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x2229d15)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x2229d2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2229d96;}
L2229d31:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229d5c;}
L2229d38:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,80);
ecx=M32(ecx,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229d5c;}
L2229d45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2229d5c;}
L2229d49:;
edi=M8(ebp-0x1u,0);
ebx=M32(ebp-0x8u,0);
L2229d50:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229d81;}
L2229d54:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2229d50;}
L2229d5c:;
esi=M32(ebp-0x18u,0);
L2229d5f:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229d6d;}
L2229d63:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2229d6d;}
L2229d68:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229d63;}
L2229d6d:;
eax=(esi+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229ce0;}
L2229d78:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229d81:;
ecx=(ebp-0x11au);
L2229d87:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
{u32 t=(esi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2229d87;}
L2229d94:;
goto L2229d5f;
L2229d96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2229da2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x15u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2229db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L2229db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
esi=M32(eax,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
MV(ebp-0x18u,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u32 n=16,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
M16(ebp-0xeu,0)=(u16)eax;
esp-=4;M32(esp,0)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=M32(0x3cf6360u,0);
M32(ebp-0x12u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
M32(ebp-0x16u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229e24;}
L2229e00:;
ecx=(ebp-0x18u);
CP(0x2229e08)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a5e0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229e1b)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3cf6360u,0);
esp=esp+0x10u;
L2229e24:;
x0=v_q(M64(ebx,20));
eax=M32(ebx,28);
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2229e60;}
L2229e38:;
ecx=(ebp-0x28u);
CP(0x2229e40)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a64cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229e53)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;

L2229e60:;
x1=MV(ebp-0x18u,0);
eax=M32(ebp-0x4u,0);
x0=MV(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_pxor(x1,x0);
MV(eax,0)=x1;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2229e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 zf=0;
L2229e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M16(ecx,2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=0;
esp-=4;M32(esp,0)=eax;
ebx=(edi+16);
M32(ebp-0x4u,0)=ebx;
{u32 a=M32(edi,88),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229f25;}
L2229ea1:;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=M32(edi,88);
edi=M32(ebp,8);
{u32 n=16,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x4u,0);
ecx=ecx|eax;
M32(edi,0)=ecx;
eax=ecx;
M32(edi,4)=esi;
eax=eax-M32(ebx,0);
ebx=M32(ebp,12);
M32(ebx,0)=eax;
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2229f04;}
L2229ed6:;
if((fa>fb)){goto L2229edc;}
L2229ed8:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2229efa;}
L2229edc:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;zf=((i32)r==0);}
M32(ebp-0x4u,0)=esi;
if(!zf){goto L2229eed;}
L2229ee5:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2229f21;}
L2229eed:;
M32(ebx,0)=0x0u;
esi=0x1bu;
goto L2229f43;
L2229efa:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2229f21;}
L2229efe:;
if((ca<cb)){goto L2229f04;}
L2229f00:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2229f21;}
L2229f04:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;zf=((i32)r==0);}
M32(ebp-0x4u,0)=edx;
if(!zf){goto L2229f14;}
L2229f0d:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2229f21;}
L2229f14:;
M32(ebx,0)=0x0u;
esi=0x1au;
goto L2229f43;
L2229f21:;
esi=0;
goto L2229f43;
L2229f25:;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edi=M32(ebp,8);
ecx=ebx;
eax=(u16)eax;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2229f3b)g_esp=esp;eax=f_222c510(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ecx,0)=eax;
L2229f43:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229f66;}
L2229f4c:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a624u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229f63)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L2229f66:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2229f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2229f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
eax=0;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2229fb4;}
L2229f9b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a688u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x2229fae)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
L2229fb4:;
ebx=M32(ebp,16);
eax=M32(ebx,52);
ecx=M32(eax,0);
esi=M32(eax,4);
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(eax,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,4)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L222a061;}
L2229fd2:;
if(0){goto L2229fe0;}
L2229fd4:;
{u32 a=ecx,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222a061;}
L2229fe0:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2229fed;}
L2229fe6:;
M32(eax,8)=0x1u;
L2229fed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L222a036;}
L2229ff1:;
if(0){goto L2229ff8;}
L2229ff3:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222a036;}
L2229ff8:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,8)=0x2u;
if((fa==fb)){goto L222a02a;}
L222a008:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x2u;
{u32 t=M32(0x3d19264u,0);CP(0x222a027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222a02a:;
eax=0xfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a036:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a061;}
L222a03f:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x1u;
{u32 t=M32(0x3d19264u,0);CP(0x222a05e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L222a061:;
esi=M32(ebp,8);
eax=M32(ebx,8);
edx=M32(0x28b6a7cu,0);
edi=M8(esi,0);
eax=M32(eax,8);
edi=edi&0xfu;
edi=edi+0x3u;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
edi=(esi+edi*4);
if(((i8)fr==0)){goto L222a09d;}
L222a084:;
eax=M16(edi,2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=edi;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(0x28b6a7cu,0);
eax=(u16)eax;
edi=(edi+eax*4);
edi=edi+0x4u;
L222a09d:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
eax=(ecx+esi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222a2be;}
L222a0ad:;
ecx=ecx-edi;
eax=(ecx+esi);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L222a2be;}
L222a0bd:;
eax=M32(ebp-0x4u,0);
eax=eax+0x10u;
M32(ebp,16)=eax;
eax=M16(esi,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=M32(ebp,16);
edx=(ebp-0x28u);
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x222a0dc)g_esp=esp;eax=f_222c510(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0x4u;
edx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x222a0ec)g_esp=esp;eax=f_222c480(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a109;}
L222a0f2:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222a100;}
L222a0f7:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222a114;}
L222a100:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a109:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,16);
CP(0x222a114)g_esp=esp;eax=f_222c4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L222a114:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((fa==fb)){goto L222a139;}
L222a120:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a660u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a136)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L222a139:;
eax=(ebp-0x28u);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x38u);
CP(0x222a148)g_esp=esp;eax=f_2229db0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x24u,0);
{u32 n=16,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp,16)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esi=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=0;
M32(ebp-0x14u,0)=eax;
ecx=ecx|esi;
M32(ebp,16)=ecx;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a182:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a18c:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a197:;
eax=M32(eax,24);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222a1a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2b2;}
L222a1ae:;
ecx=M32(ebx,4);
esi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a1f9;}
L222a1b8:;
M32(ebp-0x38u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a1d7:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a1e2:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,24);
{u32 t=eax;CP(0x222a1ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2b2;}
L222a1f9:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a21c;}
L222a200:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a21c;}
L222a206:;
ecx=M32(ebp-0x4u,0);
edx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x222a211)g_esp=esp;eax=f_2229bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2c3;}
L222a21c:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a226:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a230:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a237:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a23e:;
eax=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x222a247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2b2;}
L222a24e:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a254:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a25a:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a261:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
{u32 t=eax;CP(0x222a26c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2b2;}
L222a273:;
esi=M32(ebp-0xcu,0);
eax=M32(ebx,0);
esi=esi+edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a27e:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a284:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a28b:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a2b2;}
L222a292:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222a29a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a2b2;}
L222a2a1:;
ecx=M32(ebp,12);
eax=M32(ebp-0x10u,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a2b2:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a2be:;
eax=0x15u;
L222a2c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222a2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222a2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
eax=0;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a325;}
L222a2eb:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4b4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a2fe)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a325;}
L222a30a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a624u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a322)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L222a325:;
ebx=M32(ebp,28);
edx=(ebp-0x34u);
esi=M32(ebp,20);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,8);
eax=M32(eax,8);
M32(ebp,28)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x222a343)g_esp=esp;eax=f_2229db0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a350:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a35a:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a365:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222a371)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a5ff;}
L222a37c:;
{u32 a=M32(ebx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a3ed;}
L222a381:;
ecx=M32(ebp,16);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
{u32 n=16,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=0;
M32(ebp-0x28u,0)=eax;
ecx=ecx|esi;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a3c1:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a3cb:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a3d6:;
eax=M32(eax,24);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222a3e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a5ff;}
L222a3ed:;
edx=M32(ebp,20);
esi=M8(edx,0);
esi=esi&0xfu;
esi=esi+0x3u;
{u8 a=M8(edx,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
esi=(edx+esi*4);
if(((i8)fr==0)){goto L222a41b;}
L222a401:;
eax=M16(esi,2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=esi;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(ebp,20);
eax=(u16)eax;
esi=(esi+eax*4);
esi=esi+0x4u;
L222a41b:;
ecx=M32(ebp,24);
ecx=M32(ecx,0);
eax=ecx;
eax=eax-M32(ebp,28);
eax=eax-M32(ebp,32);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L222a43a;}
L222a42e:;
eax=0x15u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a43a:;
ecx=ecx-esi;
ecx=ecx-M32(ebp,32);
eax=(ecx+edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222a5ff;}
L222a44e:;
ecx=M32(ebx,52);
CP(0x222a456)g_esp=esp;eax=f_222e090(ecx,0);esp+=4;edx=RG(edx);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222a499;}
L222a45b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L222a4c7;}
L222a460:;
{u32 a=M32(0x3d19264u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a48d;}
L222a468:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x2u;
{u32 t=M32(0x3d19264u,0);CP(0x222a48a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222a48d:;
eax=0xfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a499:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a4c7;}
L222a4a2:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x1u;
{u32 t=M32(0x3d19264u,0);CP(0x222a4c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222a4c7:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a4d1:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a4db:;
eax=M32(eax,4);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a4e9:;
edx=M32(ecx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5ff;}
L222a4f4:;
ecx=M32(ebp,20);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x222a502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a5ff;}
L222a50d:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5f3;}
L222a517:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5f3;}
L222a521:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a5f3;}
L222a52c:;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
{u32 t=eax;CP(0x222a537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a604;}
L222a542:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a564;}
L222a549:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a564;}
L222a54f:;
esp-=4;M32(esp,0)=ebx;
edx=eax;
ecx=edi;
CP(0x222a559)g_esp=esp;eax=f_2229bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a604;}
L222a564:;
eax=M32(edi,68);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a5a7;}
L222a56c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a579;}
L222a570:;
M32(edi,68)=0x2u;
goto L222a5a7;
L222a579:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a5a7;}
L222a582:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222a5a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L222a5a7:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222a5d4;}
L222a5b1:;
esi=M32(ebp,20);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=M32(esi,8);
SG(edi);CP(0x222a5c0)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a604;}
L222a5c7:;
ecx=M32(ebp-0x8u,0);
edi=M32(ebp-0x10u,0);
eax=M32(ecx,0);
M32(edi,92)=eax;
M32(ecx,0)=edi;
L222a5d4:;
edx=M32(ebp,8);
ecx=(edi+16);
CP(0x222a5df)g_esp=esp;eax=f_222c4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,24);
eax=M32(ebp,28);
eax=eax+M32(ebp,32);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a5f3:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a5ff:;
eax=0x8u;
L222a604:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222a610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222a610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x20u,0)=0x0u;
ebx=ecx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=edi;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a64a;}
L222a634:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a498u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a647)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222a64a:;
esi=M32(ebp,8);
ecx=edi;
edx=esi;
CP(0x222a656)g_esp=esp;eax=f_2228780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab52;}
L222a65e:;
{u32 a=M32(esi,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222a66f;}
L222a663:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a66f:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a683;}
L222a675:;
eax=M32(edi,8);
L222a678:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a6b6;}
L222a67c:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a678;}
L222a683:;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab4d;}
L222a68e:;
edx=M32(edi,8);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x222a69a)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab52;}
L222a6a5:;
esi=M32(ebp-0x24u,0);
eax=M32(ebx,0);
M32(esi,92)=eax;
M32(ebx,0)=esi;
M32(esi,68)=0x1u;
L222a6b6:;
eax=M32(esi,68);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a6f6;}
L222a6be:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a6cb;}
L222a6c2:;
M32(esi,68)=0x1u;
goto L222a6f6;
L222a6cb:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a6f6;}
L222a6d4:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x38u,0)=ebx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222a6f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222a6f6:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222a707;}
L222a6fd:;
eax=(edi+25);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a707:;
eax=M32(edi,0);
eax=M32(eax,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ab32;}
L222a715:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ab32;}
L222a71e:;
ecx=M32(edi,52);
CP(0x222a726)g_esp=esp;eax=f_222e090(ecx,0);esp+=4;edx=RG(edx);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222a767;}
L222a72b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L222a793;}
L222a730:;
{u32 a=M32(0x3d19264u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a75b;}
L222a738:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(0x28b6a74u,0);
M32(ebp-0x38u,0)=ebx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0x2u;
{u32 t=M32(0x3d19264u,0);CP(0x222a758)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222a75b:;
eax=0xfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a767:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a793;}
L222a770:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(0x28b6a74u,0);
M32(ebp-0x38u,0)=ebx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0x1u;
{u32 t=M32(0x3d19264u,0);CP(0x222a790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L222a793:;
{u8 a=M8(esi,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(edi,8);
ebx=M32(ebp-0x10u,0);
eax=M32(eax,8);
M32(ebp-0x24u,0)=eax;
if(((i8)fr==0)){goto L222a7fa;}
L222a7a5:;
edx=M8(ebx,0);
edx=edx&0xfu;
edx=edx+0x3u;
{u8 a=M8(ebx,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
edx=(ebx+edx*4);
M32(ebp-0xcu,0)=edx;
if(((i8)fr==0)){goto L222a7d6;}
L222a7b9:;
eax=M16(edx,2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(ebp-0xcu,0);
eax=(u16)eax;
edx=(edx+eax*4);
edx=edx+0x4u;
M32(ebp-0xcu,0)=edx;
L222a7d6:;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
eax=(ecx+ebx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222a7ee;}
L222a7e2:;
ecx=ecx-edx;
eax=(ecx+ebx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L222a801;}
L222a7ee:;
eax=0x15u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222a7fa:;
M32(ebp-0xcu,0)=0x0u;
L222a801:;
ecx=M32(esi,32);
{u32 b=0x2u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L222a812;}
L222a809:;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=eax+ebx;
goto L222a814;
L222a812:;
eax=0;
L222a814:;
M32(ebp-0x8u,0)=eax;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=ebx;
ecx=ebx;
if(((i32)fr==0)){eax=edx;}
edx=esi;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x222a834)g_esp=esp;eax=f_2229e80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a87c;}
L222a83b:;
{u32 a=eax,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222ab52;}
L222a844:;
edx=M32(ebp-0x2cu,0);
ecx=(esi+16);
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
CP(0x222a857)g_esp=esp;eax=f_222c5b0(ecx,edx);esp+=4;
M32(esi,88)=0x0u;
esp=esp+0x4u;
edx=M32(esi,24);
eax=M32(esi,28);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(eax+ecx*4);
eax=M32(ecx,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx,0)=eax;
goto L222a8a9;
L222a87c:;
edx=M32(ebp-0x14u,0);
ecx=(esi+16);
CP(0x222a887)g_esp=esp;eax=f_222c480(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a89e;}
L222a88b:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222ab52;}
L222a894:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ab52;}
L222a89e:;
edx=M32(ebp-0x14u,0);
ecx=(esi+16);
CP(0x222a8a9)g_esp=esp;eax=f_222c4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L222a8a9:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a8cd;}
L222a8b2:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a660u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a8ca)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L222a8cd:;
eax=M32(edi,0);
eax=M32(eax,0);
eax=M32(eax,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a8f3;}
L222a8d9:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a8f3;}
L222a8de:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a8f3;}
L222a8e3:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M64(ebp-0x3cu,0)=v_lo64(x0);
goto L222a90f;
L222a8f3:;
eax=M32(ebx,8);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=16,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x3cu,0)=0x0u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
L222a90f:;
CP(0x222a914)g_esp=esp;eax=f_2228750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=eax;
esp=esp+0x8u;
eax=M32(edi,0);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222a927:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222a931:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222a93c:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222a948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab26;}
L222a953:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a986;}
L222a95a:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222a964:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222a96f:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222a97b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab26;}
L222a986:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x28u,0);
{u32 n=16,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x222a99a)g_esp=esp;eax=f_2228750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edx;
if((fa==fb)){goto L222a9f9;}
L222a9ac:;
eax=M32(edi,8);
eax=M32(eax,16);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222a9f9;}
L222a9b9:;
ecx=M32(edi,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x222a9c6)g_esp=esp;eax=f_222cc80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab26;}
L222a9d1:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222a9f9;}
L222a9d9:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
CP(0x222a9e3)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4f4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222a9f6)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222a9f9:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222aa1b;}
L222aa00:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222aa1b;}
L222aa06:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x222aa10)g_esp=esp;eax=f_2229bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab52;}
L222aa1b:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222aa57;}
L222aa22:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222aa2c:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222aa36:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab26;}
L222aa41:;
esi=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,16);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222aa4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab26;}
L222aa57:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ab11;}
L222aa61:;
eax=M32(edi,8);
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x222aa6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab52;}
L222aa79:;
eax=M32(edi,8);
esi=M32(ebp,8);
ecx=M32(eax,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
{u32 t=eax;CP(0x222aa8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ab52;}
L222aa99:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222aabc;}
L222aaa1:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a660u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222aab9)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L222aabc:;
eax=M32(edi,8);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x222aad3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ab01;}
L222aae1:;
edx=M32(ebp-0x24u,0);
ecx=ebx;
CP(0x222aaeb)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4d8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222aafe)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ab01:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab14;}
L222ab05:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ab11:;
esi=M32(ebp,8);
L222ab14:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ab1d;}
L222ab18:;
eax=M32(ebp-0x24u,0);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L222ab1d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ab26:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ab32:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x222ab43)g_esp=esp;eax=f_2229f80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ab4d:;
eax=0xdu;
L222ab52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222ab60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222ab60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
eax=0;
M32(ebp-0x24u,0)=0x0u;
ebx=edx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222aba3;}
L222ab8d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a540u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222aba0)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222aba3:;
esi=M32(ebp,8);
ecx=ebx;
edx=esi;
CP(0x222abaf)g_esp=esp;eax=f_2228780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b135;}
L222abb7:;
{u32 a=M32(esi,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222abc8;}
L222abbc:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222abc8:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222abe0;}
L222abce:;
eax=M32(ebx,8);
L222abd1:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ac9d;}
L222abd9:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222abd1;}
L222abe0:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b130;}
L222abeb:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ac13;}
L222abf4:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a510u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ac10)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ac13:;
eax=M16(ebx,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L222ac2d:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ac53;}
L222ac36:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a624u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ac4a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x34u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x38u,0);
L222ac53:;
edi=M32(esi,4);
eax=M32(edi,0);
eax=M32(eax,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b110;}
L222ac64:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b110;}
L222ac6d:;
eax=M32(edi,8);
eax=M32(eax,8);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
eax=M32(eax,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ad0a;}
L222ac86:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ad0a;}
L222ac8b:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ad0a;}
L222ac90:;
x0=(V){0,0,0,0};
M64(ebp-0x58u,0)=v_lo64(x0);
goto L222ad1e;
L222ac9d:;
eax=(ebp-0x10u);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x222acae)g_esp=esp;eax=f_2229e80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ace7;}
L222acb5:;
{u32 a=eax,b=0x1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222b135;}
L222acbe:;
ecx=M32(ebp-0x38u,0);
edi=ecx;
edx=M32(ebp-0x34u,0);
eax=edx;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=(u16)ecx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x10u,0)=eax;
goto L222ac2d;
L222ace7:;
edi=M32(ebp-0x10u,0);
ecx=(esi+16);
edx=edi;
M32(ebp-0x10u,0)=edi;
CP(0x222acf7)g_esp=esp;eax=f_222c480(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b135;}
L222acff:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
goto L222ac2d;
L222ad0a:;
eax=M32(ebx,8);
{u32 n=16,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L222ad1e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x222ad25)g_esp=esp;eax=f_2228750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=eax;
esp=esp+0x8u;
M32(ebp-0x4cu,0)=edx;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222ad38:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222ad42:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222ad4d:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222ad59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b104;}
L222ad64:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ad97;}
L222ad6b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222ad75:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222ad80:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222ad8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b104;}
L222ad97:;
ecx=M32(ebp-0x38u,0);
eax=M32(ebp-0x34u,0);
{u32 n=16,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x222adab)g_esp=esp;eax=f_2228750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u8 a=M8(esi,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222ae15;}
L222adba:;
edx=M8(ebx,0);
edx=edx&0xfu;
edx=edx+0x3u;
{u8 a=M8(ebx,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
edx=(ebx+edx*4);
M32(ebp-0xcu,0)=edx;
if(((i8)fr==0)){goto L222adeb;}
L222adce:;
eax=M16(edx,2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(ebp-0xcu,0);
eax=(u16)eax;
edx=(edx+eax*4);
edx=edx+0x4u;
M32(ebp-0xcu,0)=edx;
L222adeb:;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
eax=ecx;
eax=eax-M32(ebp-0x4u,0);
eax=eax+ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L222ae07;}
L222adfb:;
eax=0x15u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ae07:;
ecx=ecx-edx;
edx=M32(ebp-0x4u,0);
ecx=ecx-edx;
ecx=ecx+ebx;
M32(ebp-0x24u,0)=ecx;
goto L222ae1f;
L222ae15:;
edx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=0x0u;
L222ae1f:;
{u8 a=M8(esi,32),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222af59;}
L222ae29:;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=eax-edx;
eax=eax+ebx;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,8);
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ae8b;}
L222ae3f:;
M32(ebp-0x14u,0)=eax;
edx=(ebp-0x68u);
ecx=M32(edi,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x222ae50)g_esp=esp;eax=f_222cc80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ae83;}
L222ae5f:;
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x68u);
CP(0x222ae6a)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4f4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ae7d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
L222ae83:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b104;}
L222ae8b:;
eax=M32(edi,8);
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x222ae98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b135;}
L222aea3:;
eax=M32(ebp,8);
ecx=M32(edi,8);
eax=M32(eax,0);
eax=eax-M32(ebp-0x4u,0);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
eax=M32(edx,16);
{u32 t=eax;CP(0x222aeba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,8);
edx=(ebp-0x68u);
esp=esp+0xcu;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x222aed7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222af34;}
L222aee6:;
edx=M32(ebp-0x4u,0);
ecx=(ebp-0x68u);
CP(0x222aef1)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a580u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222af04)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222af31;}
L222af10:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x1cu,0);
CP(0x222af1b)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a560u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222af2e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222af31:;
eax=M32(ebp-0x18u,0);
L222af34:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222af4d;}
L222af38:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
ecx=(ebp-0x68u);
CP(0x222af46)g_esp=esp;eax=f_222dc20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222af59;}
L222af4d:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222af59:;
ecx=M32(edi,52);
CP(0x222af61)g_esp=esp;eax=f_222e090(ecx,0);esp+=4;edx=RG(edx);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222afa5;}
L222af66:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L222afd4;}
L222af6b:;
{u32 a=M32(0x3d19264u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222af99;}
L222af73:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
eax=M32(0x28b6a74u,0);
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x2u;
{u32 t=M32(0x3d19264u,0);CP(0x222af96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222af99:;
eax=0xfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222afa5:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222afd4;}
L222afae:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
eax=M32(0x28b6a74u,0);
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x1u;
{u32 t=M32(0x3d19264u,0);CP(0x222afd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222afd4:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222aff6;}
L222afdb:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222aff6;}
L222afe1:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x222afeb)g_esp=esp;eax=f_2229bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b135;}
L222aff6:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b032;}
L222affd:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222b007:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222b011:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b104;}
L222b01c:;
edi=(ebp-0x24u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222b027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b104;}
L222b032:;
eax=M32(esi,68);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b075;}
L222b03a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b047;}
L222b03e:;
M32(esi,68)=0x2u;
goto L222b075;
L222b047:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b075;}
L222b050:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222b072)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L222b075:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222b0a3;}
L222b07f:;
edx=M32(ebx,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x222b08b)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b135;}
L222b096:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0x20u,0);
eax=M32(ecx,0);
M32(esi,92)=eax;
M32(ecx,0)=esi;
L222b0a3:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+16);
if((fa==fb)){goto L222b0eb;}
L222b0ac:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x30u,0);
CP(0x222b0b7)g_esp=esp;eax=f_222c5b0(ecx,edx);esp+=4;
M32(esi,88)=0x0u;
esp=esp+0x4u;
edx=M32(esi,24);
eax=M32(esi,28);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(eax+ecx*4);
eax=M32(ecx,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx,0)=eax;
ecx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b0eb:;
edx=M32(ebp-0x10u,0);
CP(0x222b0f3)g_esp=esp;eax=f_222c4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b104:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b110:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=esi;
SG(ebx);CP(0x222b126)g_esp=esp;eax=f_222a2d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b130:;
eax=0xdu;
L222b135:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222b140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222b140:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b165;}
L222b14a:;

L222b150:;
edx=M32(edi,4);
esi=M32(ecx,92);
CP(0x222b15b)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b1a1;}
L222b15f:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b150;}
L222b165:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b177;}
L222b16c:;
edx=0;
CP(0x222b173)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b1a1;}
L222b177:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b196;}
L222b180:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b193)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222b196:;
esp-=4;M32(esp,0)=edi;
CP(0x222b19c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
L222b1a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222b1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(ebx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222b1d1;}
L222b1c7:;
eax=(edi+2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222b1d1:;
ecx=(ebp-0x4u);
CP(0x222b1d9)g_esp=esp;eax=f_2228ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b392;}
L222b1e1:;
edx=esi;
esi=M32(ebp-0x4u,0);
ecx=esi;
SG(ebx);CP(0x222b1ed)g_esp=esp;eax=f_2229980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b225;}
L222b1f4:;
{u32 a=M32(0x3cf6378u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b212;}
L222b1fc:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b20f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222b212:;
esp-=4;M32(esp,0)=esi;
CP(0x222b218)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222b225:;
ecx=M32(ebx,0);
edx=ecx;
M32(ebp-0x8u,0)=edx;
esi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b257;}
L222b232:;
eax=M32(ebx,4);
eax=M32(eax,4);
ebx=M32(eax,8);

L222b240:;
eax=M32(edx,4);
{u32 a=M32(eax,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b254;}
L222b248:;
edx=M32(edx,92);
esi=edx;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b240;}
L222b254:;
ebx=M32(ebp-0x10u,0);
L222b257:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b35f;}
L222b25f:;
eax=M32(edx,16);
esi=M32(edx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,20);
M32(ebp-0x18u,0)=eax;
x0=MV(edx,40);
MV(ebp-0x30u,0)=x0;
x0=v_q(M64(edx,56));
edx=ecx;
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b292;}
L222b285:;
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b2c9;}
L222b289:;
edx=ecx;
ecx=M32(ecx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b285;}
L222b292:;
ebx=0xdu;
M32(ebp-0xcu,0)=ebx;
L222b29a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b2b6;}
L222b29e:;
ebx=M32(ebp-0x4u,0);
L222b2a1:;
esi=M32(edi,92);
edx=ebx;
ecx=edi;
CP(0x222b2ad)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b2a1;}
L222b2b3:;
ebx=M32(ebp-0xcu,0);
L222b2b6:;
ecx=M32(ebp-0x4u,0);
edx=0;
CP(0x222b2c0)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222b2c9:;
eax=M32(ecx,92);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222b2d4;}
L222b2d0:;
M32(ebx,0)=eax;
goto L222b2d7;
L222b2d4:;
M32(edx,92)=eax;
L222b2d7:;
edx=M32(ebx,4);
CP(0x222b2df)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b357;}
L222b2e6:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x222b2f4)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b329;}
L222b2fe:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
x0=MV(ebp-0x30u,0);
M32(eax,92)=edi;
edi=eax;
M32(eax,16)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,20)=ecx;
MV(eax,40)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(eax,56)=v_lo64(x0);
goto L222b225;
L222b329:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b343;}
L222b32d:;

L222b330:;
edx=M32(ebp-0x4u,0);
ecx=edi;
esi=M32(edi,92);
CP(0x222b33d)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b330;}
L222b343:;
ecx=M32(ebp-0x4u,0);
edx=0;
CP(0x222b34d)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222b357:;
ebx=M32(ebp-0xcu,0);
goto L222b29a;
L222b35f:;
ecx=M32(ebx,4);
edx=0;
CP(0x222b369)g_esp=esp;eax=f_22287f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b390;}
L222b373:;
eax=M32(edi,92);
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b389;}
L222b37c:;

L222b380:;
ecx=eax;
eax=M32(ecx,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b380;}
L222b389:;
eax=M32(ebx,0);
M32(ecx,92)=eax;
M32(ebx,0)=edi;
L222b390:;
eax=0;
L222b392:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222b3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L222b3a0:;
M32(ecx,0)=0x6u;
M32(ecx,4)=0x1cu;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x10u;
M32(ecx,20)=0x3u;
esp+=4;return eax;
}
u32 f_222b3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L222b3d0:;
M32(ecx,0)=0x7u;
M32(ecx,4)=0x2cu;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x10u;
M32(ecx,20)=0x3u;
esp+=4;return eax;
}
u32 f_222b400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L222b400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=0;
M32(ebp-0x4u,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=0x0u;
eax=M32(eax,4);
esi=ecx;
M32(ebp-0xeu,0)=eax;
eax=0;
M16(ebp-0xau,0)=(u16)eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L222b441;}
L222b436:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b441:;
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=M32(0x3cf6360u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b479;}
L222b455:;
ecx=(ebp-0x10u);
CP(0x222b45d)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a960u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b470)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3cf6360u,0);
esp=esp+0x10u;
L222b479:;
x0=v_q(M64(esi,32));
eax=M32(esi,40);
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b4b0;}
L222b48d:;
ecx=(ebp-0x20u);
CP(0x222b495)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a948u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b4a8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;

L222b4b0:;
x1=MV(ebp-0x10u,0);
eax=0;
x0=MV(ebp-0x20u,0);
x1=S_pxor(x1,x0);
MV(edi,0)=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222b4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222b4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ebx+0x8u;
ecx=M32(ecx,0);
ecx=ecx-0x8u;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,16);
eax=M32(eax,8);
M32(ebp-0x4u,0)=eax;
eax=eax+ebx;
eax=eax+ecx;
M32(ebp-0x8u,0)=ecx;
{u8 a=M8(edx,64),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(0x28b6a70u,0);
M32(ebp,16)=eax;
if(((i8)fr==0)){goto L222b51e;}
L222b50c:;
esp-=4;M32(esp,0)=0x80000000u;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
edx=M32(ebp-0xcu,0);
ecx=M32(0x28b6a70u,0);
goto L222b525;
L222b51e:;
ebx=0;
eax=0;
M32(ebp-0x8u,0)=ebx;
L222b525:;
edi=M32(ebp,16);
M32(edi,0)=eax;
eax=M32(ebp,12);
edi=M32(edx,40);
eax=M32(eax,0);
eax=eax+M32(ebp,8);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222b751;}
L222b544:;
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=edi;
M32(edx,40)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=M32(ebp,16);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b56f;}
L222b559:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a99cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b56c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222b56f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x222b57d)g_esp=esp;eax=f_222b400(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b584:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b58b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b591:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b598:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222b5a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b5ab:;
eax=M32(esi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5e5;}
L222b5b2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5b6:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5bc:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5c3:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5ca:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b5d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b611;}
L222b5d9:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b5e5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5e9:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5ef:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5f6:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b5fd:;
edi=M32(ebp,12);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b608)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b60f:;
goto L222b614;
L222b611:;
edi=M32(ebp,12);
L222b614:;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b623:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b629:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b630:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b637:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b647:;
eax=M32(esi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b6c5;}
L222b64e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b652:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b658:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b663:;
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
{u32 t=eax;CP(0x222b66e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b679:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b684:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b68e:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b699:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b6a4:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b6ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b740;}
L222b6b9:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b6c5:;
M32(ebp,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b6d4:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b6de:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b6e9:;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
{u32 t=eax;CP(0x222b6f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b700:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b70b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b715:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b720:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b5d9;}
L222b72b:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b735)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b5d9;}
L222b740:;
eax=M32(ebp-0x4u,0);
eax=eax+0x4u;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b751:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=0;
esi=edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
eax=M32(edi,16);
eax=M32(eax,8);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b78a;}
L222b784:;
ebx=M32(edi,48);
M32(ebp-0xcu,0)=ebx;
L222b78a:;
ecx=M32(ebp,12);
edx=M32(ebp,8);
ecx=M32(ecx,0);
eax=ecx;
ecx=ecx-M32(ebp-0x4u,0);
edi=(edx-0x4u);
eax=eax-ebx;
ecx=ecx-ebx;
edi=edi+eax;
eax=eax+0xfffffff4u;
M32(ebp-0x14u,0)=eax;
eax=(edx-0x4u);
eax=eax+ecx;
M32(ebp-0x10u,0)=edi;
ecx=edi;
M32(ebp-0x20u,0)=eax;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L222b7c0;}
L222b7b8:;
eax=(edx+8);
M32(ebp,20)=eax;
goto L222b7ce;
L222b7c0:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp,20)=0x0u;
L222b7ce:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
edi=M32(ebp,16);
ebx=eax;
ebx=ebx&0x7fffffffu;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b800;}
L222b7ea:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a99cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222b7fd)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222b800:;
edx=M32(esi,40);
eax=(edx+128);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222b83f;}
L222b80d:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222b81d;}
L222b811:;
eax=0xau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b81d:;
ecx=ebx;
ecx=ecx-edx;
eax=ecx;
ecx=ecx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(esi+eax*4,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222b83f;}
L222b833:;
eax=0x9u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b83f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x40u);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x222b84d)g_esp=esp;eax=f_222b400(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8ab;}
L222b854:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b85b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b861:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b868:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222b874)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8ab;}
L222b87b:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,12);
if((fa==fb)){goto L222b8b7;}
L222b884:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b888:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b88e:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b895:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b89c:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b8a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8eb;}
L222b8ab:;
eax=0x8u;
L222b8b0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b8b7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b8bb:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b8c1:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b8c8:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b8cf:;
eax=M32(ebp,12);
eax=M32(eax,0);
eax=eax-M32(ebp-0x4u,0);
eax=eax-M32(ebp-0xcu,0);
eax=eax-0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x222b8e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8ab;}
L222b8eb:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b8fa:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b900:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b907:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b8ab;}
L222b90e:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222b917)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8ab;}
L222b91e:;
edx=M32(ebp,20);
eax=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b95e;}
L222b928:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b92c:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b932:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b939:;
edi=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
{u32 t=eax;CP(0x222b944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b98d;}
L222b94b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b952:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b95e:;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b968:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b96e:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222b952;}
L222b975:;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
{u32 t=eax;CP(0x222b982)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8b0;}
L222b98d:;
ecx=M32(ebp,12);
eax=0xfffffffcu;
eax=eax-M32(ebp-0x4u,0);
eax=eax-M32(ebp-0xcu,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,68);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b9b0;}
L222b9a5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b9f1;}
L222b9a9:;
M32(esi,68)=0x2u;
L222b9b0:;
edi=M32(ebp-0x8u,0);
L222b9b3:;
ecx=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222b9de;}
L222b9ba:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
edx=M32(eax,4);
SG(edi);CP(0x222b9c9)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222b8b0;}
L222b9d4:;
esi=M32(ebp,12);
eax=M32(edi,0);
M32(esi,92)=eax;
M32(edi,0)=esi;
L222b9de:;
ecx=(esi+40);
edx=ebx;
CP(0x222b9e8)g_esp=esp;eax=f_222dd10(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222b9f1:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222b9b0;}
L222b9fa:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x8u,0);
M32(ebp-0x2cu,0)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222ba1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
goto L222b9b3;
}
u32 f_222ba30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222ba30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
edi=ecx;
{u32 a=M32(ebx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222ba54;}
L222ba48:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222ba54:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ba6d;}
L222ba5a:;
eax=M32(eax,4);

L222ba60:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ba99;}
L222ba64:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ba60;}
L222ba6b:;
eax=edx;
L222ba6d:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222beb3;}
L222ba78:;
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
edx=M32(eax,4);
SG(edi);CP(0x222ba84)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222beb8;}
L222ba8f:;
esi=M32(ebp-0x2cu,0);
eax=M32(edi,0);
M32(esi,92)=eax;
M32(edi,0)=esi;
L222ba99:;
eax=M32(esi,68);
ecx=M32(0x28b6a74u,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bade;}
L222baaa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222bab7;}
L222baae:;
M32(esi,68)=0x1u;
goto L222bade;
L222bab7:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bade;}
L222bac0:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=edi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x40u,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222badb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222bade:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222baef;}
L222bae5:;
eax=(edi+25);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222baef:;
eax=M32(edi,0);
eax=M32(eax,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222be9c;}
L222bafd:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222be9c;}
L222bb06:;
eax=M32(edi,16);
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x8u;
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,8);
eax=M32(ebx,0);
eax=eax-0x8u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x28u,0)=eax;
eax=eax+ecx;
{u8 a=M8(esi,64),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(0x28b6a70u,0);
M32(ebp-0x38u,0)=eax;
if(((i8)fr==0)){goto L222bb3f;}
L222bb33:;
esp-=4;M32(esp,0)=0x80000000u;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
goto L222bb4f;
L222bb3f:;
M32(ebp-0x24u,0)=0x0u;
eax=0;
M32(ebp-0x28u,0)=0x0u;
L222bb4f:;
ecx=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebx,0);
ebx=M32(ebp-0x8u,0);
ebx=ebx+0x4u;
ebx=ebx+eax;
eax=M32(esi,16);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,76);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222bb9e;}
L222bb77:;
{u32 a=M32(0x3cf6360u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bcbd;}
L222bb83:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae88u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bb96)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L222bcbd;
L222bb9e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x222bba5)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ebx=ebx+M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M8(eax,2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222bbbd;}
L222bbb9:;
eax=0;
goto L222bbc2;
L222bbbd:;
eax=0x18u;
L222bbc2:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=(ecx+6);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x222bbd0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bbfc;}
L222bbdc:;
edx=M32(ebp-0xcu,0);
ecx=ebx;
CP(0x222bbe6)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae6cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bbf9)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bbfc:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x30u,0);
ebx=ebx+M32(ebp-0xcu,0);
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebx,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bc3a;}
L222bc18:;
edx=0x4u;
ecx=ebx;
CP(0x222bc24)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bc37)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bc3a:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
M16(ebx,4)=(u16)eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bc73;}
L222bc50:;
edx=0x2u;
ecx=(ebx+4);
CP(0x222bc5d)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae18u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bc70)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bc73:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
eax=M16(eax,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
M16(ebx,6)=(u16)eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bcb2;}
L222bc8f:;
edx=0x2u;
ecx=(ebx+6);
CP(0x222bc9c)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae50u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bcaf)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bcb2:;
ecx=M32(ebp,8);
eax=M32(ebp-0xcu,0);
eax=eax+0x8u;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L222bcbd:;
ebx=M32(esi,40);
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222bcd4;}
L222bcc8:;
eax=0xfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222bcd4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,40)=ebx;
esi=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=ebx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bd02;}
L222bcec:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a99cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bcff)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bd02:;
eax=M32(edi,12);
eax=M32(eax,0);
eax=M32(eax,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bd30;}
L222bd0f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bd30;}
L222bd14:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bd30;}
L222bd19:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
goto L222bd4e;
L222bd30:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4cu,0)=0x0u;
eax=M32(eax,4);
M32(ebp-0x48u,0)=eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x44u,0)=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L222bd4e:;
esp-=4;M32(esp,0)=ebx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x40u,0)=eax;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222bd5f:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222bd69:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222bd74:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x4cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222bd80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222be90;}
L222bd8b:;
eax=M32(edi,16);
ebx=M32(ebp-0x2cu,0);
edx=ebx;
eax=M32(eax,16);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
ecx=M32(edi,12);
esp-=4;M32(esp,0)=eax;
CP(0x222bda5)g_esp=esp;eax=f_222cc80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bdd3;}
L222bdb3:;
edx=M32(ebp-0x20u,0);
ecx=ebx;
CP(0x222bdbd)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4f4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bdd0)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bdd3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222be90;}
L222bddb:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be14;}
L222bde2:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222bded:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222bdf7:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be90;}
L222be02:;
esi=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
{u32 t=eax;CP(0x222be0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222be90;}
L222be14:;
eax=M32(edi,16);
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x222be21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,16);
esp=esp+0x4u;
esi=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x222be41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x10u,0);
esp=esp+0x14u;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto L222be72;}
L222be52:;
ecx=M32(ebp-0x2cu,0);
edx=edi;
CP(0x222be5c)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a980u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222be6f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222be72:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222be82;}
L222be76:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222be82:;
eax=(edi+4);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222be90:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222be9c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x222bea9)g_esp=esp;eax=f_222b4d0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222beb3:;
eax=0xdu;
L222beb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222bec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222bec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xbcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L222c3ae;}
L222bedf:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222c3ae;}
L222bee8:;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222bf00;}
L222beee:;
eax=M32(edx,4);
L222bef1:;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bfc1;}
L222bef9:;
edi=M32(edi,92);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222bef1;}
L222bf00:;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c3a2;}
L222bf0b:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222bf99;}
L222bf16:;
ecx=M32(eax,0);
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(esi+edx-0x2u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222c3a2;}
L222bf26:;
{u8 a=M8(ecx,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222c3ae;}
L222bf30:;
eax=M32(edi,24);
esi=M32(esi+edx-0x4u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
CP(0x222bf45)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(edi,16);
ecx=0;
eax=M32(edi,20);
edx=ebx;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esp=esp+0xcu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222bf6f;}
L222bf5d:;
if((ca<cb)){goto L222bf63;}
L222bf5f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222bf6f;}
L222bf63:;
eax=0xau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222bf6f:;
{u32 n=16,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=(u16)ebx;
edx=(ebp-0xb8u);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
M32(edi,20)=ecx;
ecx=edi;
M32(edi,16)=esi;
SG(ebx);CP(0x222bf8e)g_esp=esp;eax=f_2229980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c3b3;}
L222bf96:;
edx=M32(ebp-0x8u,0);
L222bf99:;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222bfc1;}
L222bfa2:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a9d8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222bfbe)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222bfc1:;
ebx=M32(edi,4);
ecx=M32(ebp,8);
eax=M32(ebx,16);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=esi;
edx=M32(eax,8);
M32(ebp-0x4u,0)=edx;
eax=(edx+12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222c3ae;}
L222bfe0:;
eax=M32(ebx,0);
eax=M32(eax,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c387;}
L222bfee:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c387;}
L222bff7:;
eax=M32(edi,64);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c008;}
L222bfff:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c008;}
L222c004:;
ecx=0;
goto L222c00d;
L222c008:;
ecx=0x1u;
L222c00d:;
esi=esi-edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x2cu,0)=esi;
eax=(esi-0xcu);
esi=esi+edx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x18u,0)=esi;
eax=(esi-0x4u);
M32(ebp-0x10u,0)=eax;
eax=M8(eax,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c03c;}
L222c030:;
eax=0xeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c03c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c048;}
L222c040:;
ecx=(edx+8);
M32(ebp-0x34u,0)=ecx;
goto L222c056;
L222c048:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
L222c056:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c09b;}
L222c05d:;
eax=M32(eax,0);
eax=M8(eax,2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222c06c;}
L222c068:;
eax=0;
goto L222c071;
L222c06c:;
eax=0x18u;
L222c071:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=esi-eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x222c080)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x222c08c)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x58u);
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
L222c09b:;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esi=eax;
esi=esi&0x7fffffffu;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if((fa==fb)){goto L222c0d0;}
L222c0ba:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a99cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222c0cd)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222c0d0:;
ecx=(edi+40);
edx=esi;
CP(0x222c0da)g_esp=esp;eax=f_222dcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c3b3;}
L222c0e2:;
eax=M32(ebx,12);
eax=M32(eax,0);
eax=M32(eax,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c117;}
L222c0ef:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c117;}
L222c0f4:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c117;}
L222c0f9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
goto L222c141;
L222c117:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=0x0u;
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
eax=esi;
esi=M32(0x28b6a70u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
L222c141:;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c14f:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c159:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c164:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,24);
{u32 t=eax;CP(0x222c170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c37b;}
L222c17b:;
eax=M32(ebx,16);
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x222c188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,16);
edx=(ebp-0x48u);
esp=esp+0x4u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x222c1a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf6360u,0);
esp=esp+0x14u;
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c1e1;}
L222c1b8:;
edx=esi;
ecx=(ebp-0x48u);
CP(0x222c1c2)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a9b4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222c1d5)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3cf6360u,0);
esp=esp+0x10u;
eax=M32(ebp-0x10u,0);
L222c1e1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c36f;}
L222c1e9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c211;}
L222c1ed:;
edx=esi;
esi=M32(ebp-0x18u,0);
ecx=esi;
CP(0x222c1f9)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aa0cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222c20c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L222c214;
L222c211:;
esi=M32(ebp-0x18u,0);
L222c214:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=(ebp-0x48u);
CP(0x222c221)g_esp=esp;eax=f_222dc20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c36f;}
L222c22c:;
eax=M32(ebx,16);
eax=M32(eax,16);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c281;}
L222c239:;
ecx=M32(ebx,12);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x222c247)g_esp=esp;eax=f_222cc80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(0x3cf6360u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c279;}
L222c256:;
edx=M32(ebp-0x30u,0);
ecx=esi;
CP(0x222c260)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6364u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a4f4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222c273)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
L222c279:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c37b;}
L222c281:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c2be;}
L222c288:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c293:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c29d:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c37b;}
L222c2a8:;
esi=(ebp-0x38u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
{u32 t=eax;CP(0x222c2b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c37b;}
L222c2be:;
edx=M32(ebp,8);
ecx=M32(edx,0);
ecx=ecx-M32(ebp-0x4u,0);
ecx=ecx+0xfffffffcu;
M32(edx,0)=ecx;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c2e6;}
L222c2d2:;
eax=M32(eax,0);
eax=M8(eax,2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222c2e1;}
L222c2dd:;
eax=0;
goto L222c2e6;
L222c2e1:;
eax=0x18u;
L222c2e6:;
ecx=ecx-eax;
M32(edx,0)=ecx;
eax=M32(edi,68);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c2fd;}
L222c2f2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c33f;}
L222c2f6:;
M32(edi,68)=0x2u;
L222c2fd:;
esi=M32(ebp-0xcu,0);
L222c300:;
ecx=M32(esi,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222c32b;}
L222c307:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
edx=M32(eax,4);
SG(edi);CP(0x222c316)g_esp=esp;eax=f_2228e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c3b3;}
L222c321:;
edi=M32(ebp,8);
eax=M32(esi,0);
M32(edi,92)=eax;
M32(esi,0)=edi;
L222c32b:;
edx=M32(ebp-0x14u,0);
ecx=(edi+40);
CP(0x222c336)g_esp=esp;eax=f_222dd10(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c33f:;
{u32 a=M32(0x3d19264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c2fd;}
L222c348:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=esi;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
{u32 t=M32(0x3d19264u,0);CP(0x222c36a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
goto L222c300;
L222c36f:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c37b:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c387:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
edx=edi;
CP(0x222c398)g_esp=esp;eax=f_222b760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c3a2:;
eax=0xdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c3ae:;
eax=0x2u;
L222c3b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222c3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L222c3c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c3cc;}
L222c3c7:;
eax=(edx+2);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222c3cc:;
esp-=4;M32(esp,0)=edi;
edi=(edx+31);
edi=edi&0xffffffe0u;
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c3f1;}
L222c3df:;
M32(esi,12)=ecx;
L222c3e2:;
edi=M32(esp,0);esp+=4;
M32(esi,8)=0x0u;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222c3f1:;
SG(ebx);CP(0x222c3f6)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c3e2;}
L222c3fd:;
M32(esi,8)=edi;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x222c40c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222c430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222c430:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c463;}
L222c43b:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c45a;}
L222c444:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222c457)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222c45a:;
esp-=4;M32(esp,0)=edi;
CP(0x222c460)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222c463:;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x0u;
eax=0;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222c480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L222c480:;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L222c4b4;}
L222c485:;
esi=M32(ecx,8);
esi=esi+edx;
edx=(esi-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L222c498;}
L222c491:;
eax=0xau;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c498:;
eax=M32(ecx,12);
ecx=(esi-0x1u);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx&0x1fu;
eax=M32(eax+edx*4,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222c4b4;}
L222c4ad:;
eax=0x9u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c4b4:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222c4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L222c4c0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222c4e4;}
L222c4cb:;
eax=(u16)edi;
ecx=(esi+8);
edx=(u32)((i32)eax>>31);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edi;
CP(0x222c4de)g_esp=esp;eax=f_222dac0(ecx,edx);esp+=4;
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
goto L222c4ea;
L222c4e4:;
edx=(edi-0x1u);
edx=edx+M32(esi,8);
L222c4ea:;
eax=M32(esi,12);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(eax+ecx*4);
eax=M32(ecx,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222c510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222c510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
ebx=edx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M16(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c546;}
L222c529:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222c546;}
L222c530:;
eax=edi;
edx=(u32)((i32)eax>>31);
M32(ebx,0)=eax;
M32(ebx,4)=edx;
ecx=M16(ecx,0);
edi=edi-ecx;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222c546:;
edx=eax;
ecx=edi;
{u32 n=16,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=(u16)eax;
ebx=0x8000u;
esi=eax;
ecx=ecx-esi;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222c572;}
L222c55f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edx-0x1u);
ebx=(ecx-0x10000u);
if(((i32)fa<=(i32)fb)){esi=edx;}
if(((i32)fa<=(i32)fb)){ebx=ecx;}
goto L222c58b;
L222c572:;
eax=(esi-0x8000u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222c587;}
L222c57c:;
esi=(edx+1);
ebx=(ecx+0x10000u);
goto L222c58b;
L222c587:;
esi=edx;
ebx=ecx;
L222c58b:;
ecx=0;
eax=edi;
{u32 n=16,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
ecx=ecx|edx;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,4)=ecx;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222c5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L222c5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M16(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ecx,0);
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222c5de;}
L222c5ce:;
if((ca<cb)){goto L222c5d4;}
L222c5d0:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222c5de;}
L222c5d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xau;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L222c5de:;
{u32 n=16,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=ebx;
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi|edx;
esi=esi|eax;
M32(ecx,4)=edi;
M32(ecx,0)=esi;
eax=M32(ecx,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
CP(0x222c602)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222c610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222c610:;
{u32 a=M32(0x3f2af04u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222c6d7;}
L222c61d:;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3f2af0cu,0);
esp-=4;M32(esp,0)=edi;
edi=M32(0x3f2af08u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c67d;}
L222c62f:;
esp-=4;M32(esp,0)=ebx;
L222c630:;
eax=M32(edi,4);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab08u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c642)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x398aaf8u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c64e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,4);
esp=esp+0x14u;
edx=M32(ecx,36);
SG(ebx);CP(0x222c65c)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad5;}
L222c666:;
esp-=4;M32(esp,0)=0x398ab14u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c672)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(edi,8);
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c630;}
L222c67c:;
ebx=M32(esp,0);esp+=4;
L222c67d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c6cd;}
L222c681:;
eax=M32(esi,4);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aa48u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c693)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x398aaf8u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c69f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,4);
esp=esp+0x14u;
edx=M32(ecx,28);
SG(ebx);CP(0x222c6ad)g_esp=esp;eax=f_222de50(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222caeb;}
L222c6b7:;
esp-=4;M32(esp,0)=0x398ab14u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222c6c3)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,8);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c681;}
L222c6cd:;
SG(ebx);SG(edi);CP(0x222c6d2)g_esp=esp;eax=f_222cb10(0,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
esp+=4;SG(edx);return eax;
L222c6d7:;
ecx=0x3cf6368u;
SG(ebx);CP(0x222c6e1)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c6e9:;
ecx=0x3cf6380u;
SG(ebx);CP(0x222c6f3)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c6fb:;
ecx=0x3cf6370u;
SG(ebx);CP(0x222c705)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c70d:;
ecx=0x3cf63b8u;
SG(ebx);CP(0x222c717)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c71f:;
ecx=0x3cf6378u;
SG(ebx);CP(0x222c729)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c731:;
edx=0x31c76e4u;
ecx=0x31c76acu;
SG(ebx);CP(0x222c740)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c748:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c766;}
L222c751:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c756:;
{u32 a=M32(eax,4),b=0x31c76acu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c75f:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c751;}
L222c766:;
ecx=0xcu;
SG(ebx);CP(0x222c770)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c782;}
L222c776:;
eax=0x3u;
esp+=4;SG(edx);return eax;
L222c77c:;
eax=0x2u;
esp+=4;SG(edx);return eax;
L222c782:;
eax=M32(0x3f2af08u,0);
edx=0x31c722cu;
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c76acu;
M32(ecx,0)=0x0u;
ecx=0x31c7104u;
SG(ebx);CP(0x222c7ac)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c7b4:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c7d5;}
L222c7bd:;

L222c7c0:;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c7c5:;
{u32 a=M32(eax,4),b=0x31c7104u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c7ce:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c7c0;}
L222c7d5:;
ecx=0xcu;
SG(ebx);CP(0x222c7df)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222c7e5:;
eax=M32(0x3f2af08u,0);
edx=0x31c72c8u;
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c7104u;
M32(ecx,0)=0x1u;
ecx=0x31c70d8u;
SG(ebx);CP(0x222c80f)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c817:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c83d;}
L222c820:;
{u32 a=M32(eax,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c829:;
{u32 a=M32(eax,4),b=0x31c70d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c836:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c820;}
L222c83d:;
ecx=0xcu;
SG(ebx);CP(0x222c847)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222c851:;
eax=M32(0x3f2af08u,0);
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c70d8u;
M32(ecx,0)=0x5u;
ecx=0x3cf6388u;
SG(ebx);CP(0x222c876)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c87e:;
edx=0x31c7200u;
ecx=0x31c70acu;
SG(ebx);CP(0x222c88d)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c895:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c8bd;}
L222c89e:;

L222c8a0:;
{u32 a=M32(eax,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c8a9:;
{u32 a=M32(eax,4),b=0x31c70acu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c8b6:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c8a0;}
L222c8bd:;
ecx=0xcu;
SG(ebx);CP(0x222c8c7)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222c8d1:;
eax=M32(0x3f2af08u,0);
edx=0x31c7460u;
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c70acu;
M32(ecx,0)=0x4u;
ecx=0x31c7384u;
SG(ebx);CP(0x222c8fb)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c903:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c92d;}
L222c90c:;

L222c910:;
{u32 a=M32(eax,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c919:;
{u32 a=M32(eax,4),b=0x31c7384u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c926:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c910;}
L222c92d:;
ecx=0xcu;
SG(ebx);CP(0x222c937)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222c941:;
eax=M32(0x3f2af08u,0);
edx=0x31c748cu;
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c7384u;
M32(ecx,0)=0x6u;
ecx=0x31c7358u;
SG(ebx);CP(0x222c96b)g_esp=esp;eax=f_222ccb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c973:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c99d;}
L222c97c:;

L222c980:;
{u32 a=M32(eax,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c989:;
{u32 a=M32(eax,4),b=0x31c7358u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222c996:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222c980;}
L222c99d:;
ecx=0xcu;
SG(ebx);CP(0x222c9a7)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222c9b1:;
eax=M32(0x3f2af08u,0);
M32(ecx,8)=eax;
M32(0x3f2af08u,0)=ecx;
M32(ecx,4)=0x31c7358u;
M32(ecx,0)=0x7u;
ecx=0x3cf6390u;
SG(ebx);CP(0x222c9d6)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c9de:;
edx=0x31c7754u;
ecx=0x31c7710u;
SG(ebx);CP(0x222c9ed)g_esp=esp;eax=f_222de50(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222c9f5:;
eax=M32(0x3f2af0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ca1d;}
L222c9fe:;

L222ca00:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222ca09:;
{u32 a=M32(eax,4),b=0x31c7710u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222ca16:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ca00;}
L222ca1d:;
ecx=0xcu;
SG(ebx);CP(0x222ca27)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222ca31:;
eax=M32(0x3f2af0cu,0);
edx=0x31c766cu;
M32(ecx,8)=eax;
M32(0x3f2af0cu,0)=ecx;
M32(ecx,4)=0x31c7710u;
M32(ecx,0)=0x0u;
ecx=0x31c7618u;
SG(ebx);CP(0x222ca5b)g_esp=esp;eax=f_222de50(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222ca5f:;
eax=M32(0x3f2af0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ca8d;}
L222ca68:;

L222ca70:;
{u32 a=M32(eax,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222ca79:;
{u32 a=M32(eax,4),b=0x31c7618u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222c77c;}
L222ca86:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ca70;}
L222ca8d:;
ecx=0xcu;
SG(ebx);CP(0x222ca97)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222c776;}
L222caa1:;
eax=M32(0x3f2af0cu,0);
M32(ecx,8)=eax;
M32(0x3f2af0cu,0)=ecx;
M32(ecx,4)=0x31c7618u;
M32(ecx,0)=0x3u;
ecx=0x3cf63b0u;
SG(ebx);CP(0x222cac6)g_esp=esp;eax=f_222cc10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cad4;}
L222caca:;
M32(0x3f2af04u,0)=0x1u;
L222cad4:;
esp+=4;SG(edx);return eax;
L222cad5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x398ab1cu;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x222cae2)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
CP(0x222caeb)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L222caeb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x398ab1cu;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x222caf8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
CP(0x222cb01)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0x222cb01);
}
u32 f_222cb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222cb10:;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3f2af10u,0);
esp-=4;M32(esp,0)=0x398aa30u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222cb23)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cb61;}
L222cb2a:;
esp-=4;M32(esp,0)=edi;
edi=0x398aa58u;
L222cb30:;
eax=M32(esi,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aa60u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222cb41)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=0x398aa8cu;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x222cb56)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,4);
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cb30;}
L222cb60:;
edi=M32(esp,0);esp+=4;
L222cb61:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222cb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222cb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3f2af04u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cb83;}
L222cb7c:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222cb83:;
eax=M32(0x3f2af08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cb9b;}
L222cb8c:;

L222cb90:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cba2;}
L222cb94:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cb90;}
L222cb9b:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222cba2:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cb9b;}
L222cba9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222cbb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222cbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222cbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3f2af04u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cbd3;}
L222cbcc:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222cbd3:;
eax=M32(0x3f2af0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cbeb;}
L222cbdc:;

L222cbe0:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cbf2;}
L222cbe4:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cbe0;}
L222cbeb:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222cbf2:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cbeb;}
L222cbf9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222cc04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222cc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222cc10:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cc70;}
L222cc18:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cc70;}
L222cc1e:;
esi=M32(0x3f2af10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cc45;}
L222cc28:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x222cc37)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cc70;}
L222cc3e:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cc28;}
L222cc45:;
ecx=0x8u;
SG(ebx);CP(0x222cc4f)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cc5b;}
L222cc55:;
edi=M32(esp,0);esp+=4;
eax=(ecx+3);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222cc5b:;
eax=M32(0x3f2af10u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=0;
M32(0x3f2af10u,0)=ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222cc70:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222cc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L222cc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x222cc95)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x222cca1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222ccb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222ccb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x15cu;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x18u,0)=edi;
esi=edi;
M32(ebp-0x10u,0)=0x0u;
if((fa==fb)){goto L222ccf3;}
L222ccd8:;
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398acccu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222cced)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x10u;
L222ccf3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d896;}
L222ccfb:;

L222cd00:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222cd08:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222cd12:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222cd1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d89b;}
L222cd28:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cd46;}
L222cd30:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac30u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222cd43)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222cd46:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cd51:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cd5b:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cd66:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222cd6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8f1;}
L222cd7c:;
{u32 a=M32(esi,20),b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222d8cf;}
L222cd89:;
edx=M32(esi,12);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cda7;}
L222cd92:;
eax=M32(esi,16);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(ebp+ecx-0x9cu,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222cd92;}
L222cda7:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cdd1;}
L222cdb0:;
ecx=(ebp-0x9cu);
CP(0x222cdbb)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac18u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222cdce)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222cdd1:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cddc:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cde6:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222cdf1:;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222cdfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8f1;}
L222ce09:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ce1d;}
L222ce14:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222ceb6;}
L222ce1d:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ce4c;}
L222ce26:;
ecx=M32(esi,8);
edx=0xcu;
CP(0x222ce33)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac58u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ce46)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
L222ce4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222ce54:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222ce5e:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222ce69:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8a7;}
L222ce74:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222ce7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8a2;}
L222ce8a:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ceb3;}
L222ce92:;
edx=M32(esi,28);
ecx=M32(esi,32);
CP(0x222ce9d)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac48u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ceb0)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ceb3:;
ecx=M32(ebp-0x4u,0);
L222ceb6:;
eax=M32(esi,12);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cec4:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cece:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222ced9:;
eax=M32(eax,16);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222ceea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8b3;}
L222cefa:;
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222cf07;}
L222cf02:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222cf4e;}
L222cf07:;
edx=M32(ecx,0);
edi=(ebp-0x9cu);
edi=edi+M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cf1a:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cf25:;
edx=M32(edx,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8a7;}
L222cf30:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x222cf38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8b3;}
L222cf48:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L222cf4e:;
ebx=M32(0x3cf6370u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cf85;}
L222cf58:;
edx=M32(esi,20);
ecx=(ebp-0x9cu);
CP(0x222cf66)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac84u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222cf79)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ebx=M32(0x3cf6370u,0);
L222cf85:;
edx=M32(esi,20);
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d50b;}
L222cf91:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cfbb;}
L222cf97:;

L222cfa0:;
ecx=M32(esi,24);
eax=(eax&0xffffff00u)|(u8)(M8(ebp+edi-0x9cu,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L222d46e;}
L222cfb6:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222cfa0;}
L222cfbb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222cfd9;}
L222cfbf:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab58u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222cfd3)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
L222cfd9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cfe1:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cfeb:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222cff6:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222cfff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8a2;}
L222d00c:;
eax=M32(esi,20);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222d8cf;}
L222d01a:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d033;}
L222d020:;
eax=M32(esi,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(ebp+ecx-0x9cu,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222d020;}
L222d033:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d060;}
L222d03c:;
edx=M32(esi,12);
ecx=(ebp-0x9cu);
CP(0x222d04a)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab9cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d05d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d060:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222d06b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222d075:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8f6;}
L222d080:;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d08b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8f1;}
L222d098:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d0a8;}
L222d0a3:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d10a;}
L222d0a8:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222d0b2:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222d0bd:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8a7;}
L222d0c8:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d0d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8a2;}
L222d0de:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d107;}
L222d0e6:;
edx=M32(esi,28);
ecx=M32(esi,32);
CP(0x222d0f1)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac48u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d104)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d107:;
ecx=M32(ebp-0x4u,0);
L222d10a:;
eax=M32(esi,20);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222d118:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222d122:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8ae;}
L222d12d:;
eax=M32(eax,20);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d13e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d8a2;}
L222d14b:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d177;}
L222d153:;
edx=M32(esi,12);
ecx=(ebp-0x9cu);
CP(0x222d161)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab84u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d174)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d177:;
eax=M32(esi,12);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d582;}
L222d183:;
ebx=0;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d1f4;}
L222d18b:;

L222d190:;
ecx=M32(esi,16);
eax=(eax&0xffffff00u)|(u8)(M8(ebp+edi-0x9cu,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d1e4;}
L222d19f:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xbu;
if((fa==fb)){goto L222d1e4;}
L222d1ad:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d1c2)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d1e4;}
L222d1ce:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398acb0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d1e1)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d1e4:;
edx=M32(esi,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222d190;}
L222d1ec:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d52a;}
L222d1f4:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d1ff:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d209:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d20f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d89b;}
L222d21a:;
esi=M32(esi,40);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222cd00;}
L222d22b:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d235:;
ebx=M32(ebp-0x18u,0);
ecx=(ebp-0x4u);
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222d243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d89b;}
L222d24e:;
M32(ebp-0x1cu,0)=eax;
L222d251:;
SG(ebp);SG(esi);CP(0x222d256)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
esi=eax;
{u32 b=0x8000003fu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L222d265;}
L222d260:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xffffffc0u;
{u32 a=esi;u32 r=a+1;esi=r;}
L222d265:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
if((fa==fb)){goto L222d28a;}
L222d271:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398abf4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d284)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
L222d28a:;
edi=(ebp-0x9cu);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d2a6;}
L222d294:;
SG(ebp);SG(esi);CP(0x222d299)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
M8(edi,0)=(u8)eax;
edi=(edi+1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L222d294;}
L222d2a3:;
esi=M32(ebp-0x8u,0);
L222d2a6:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d2d5;}
L222d2af:;
edx=esi;
ecx=(ebp-0x9cu);
CP(0x222d2bc)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac18u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d2cf)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
L222d2d5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d2f0;}
L222d2d9:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x15cu);
esp-=4;M32(esp,0)=eax;
CP(0x222d2ed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L222d2f0:;
edi=M32(ebx,0);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L222d880;}
L222d2fb:;
esi=(ebp-0xdcu);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d314;}
L222d305:;
SG(ebp);SG(esi);CP(0x222d30a)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
M8(esi,0)=(u8)eax;
esi=(esi+1);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L222d305;}
L222d314:;
esi=0x40u;

L222d320:;
SG(ebp);SG(esi);CP(0x222d325)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L222d320;}
L222d32a:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d335:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d33f:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d34a:;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d357)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d864;}
L222d367:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d36f:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d379:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d384:;
edi=M32(ebp-0x18u,0);
eax=M32(ecx,24);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d391)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d864;}
L222d3a1:;
ecx=M32(eax,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d3ae;}
L222d3a9:;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d410;}
L222d3ae:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d3b8:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d3c3:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d858;}
L222d3ce:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x222d3d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d853;}
L222d3e4:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d40d;}
L222d3ec:;
edx=M32(edi,28);
ecx=M32(edi,32);
CP(0x222d3f7)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac48u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d40a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d40d:;
eax=M32(ebp-0x4u,0);
L222d410:;
ebx=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d41b:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d425:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d430:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,16);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d853;}
L222d44e:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d5a4;}
L222d45d:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d5a4;}
L222d466:;
edx=M32(ebp-0x8u,0);
goto L222d5ee;
L222d46e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d50b;}
L222d476:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d48b)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d508;}
L222d497:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398acb0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d4aa)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d508;}
L222d4b6:;
edx=M32(esi,12);
ecx=(ebp-0x9cu);
edx=edx+edx;
CP(0x222d4c6)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac9cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d4d9)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d508;}
L222d4e5:;
edx=M32(esi,12);
ecx=M32(esi,24);
edx=edx+edx;
CP(0x222d4f2)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab70u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d505)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d508:;
ecx=M32(ebp-0x4u,0);
L222d50b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d51e;}
L222d50f:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d51e;}
L222d515:;
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222d51b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222d51e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xbu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d52a:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d582;}
L222d533:;
edx=edx+edx;
ecx=(ebp-0x9cu);
CP(0x222d540)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398abc8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d553)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d582;}
L222d55f:;
edx=M32(esi,12);
ecx=M32(esi,16);
edx=edx+edx;
CP(0x222d56c)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398abb4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d57f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d582:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d51e;}
L222d589:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d51e;}
L222d58f:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d595)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0xbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d5a4:;
edx=M32(ecx,0);
esi=(ebp-0x9cu);
esi=esi+M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d832;}
L222d5b7:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d832;}
L222d5c2:;
edx=M32(edx,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d82b;}
L222d5cd:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x222d5d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d837;}
L222d5e5:;
edx=M32(ebp-0x8u,0);
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=edx;
L222d5ee:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d61b;}
L222d5f7:;
ecx=(ebp-0x9cu);
CP(0x222d602)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac84u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d615)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
L222d61b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d832;}
L222d623:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d832;}
L222d62d:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d832;}
L222d638:;
eax=M32(eax,8);
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d645)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d826;}
L222d652:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d65d:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d667:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d672:;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d67d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d864;}
L222d68d:;
ecx=M32(eax,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d69a;}
L222d695:;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d6fc;}
L222d69a:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d6a4:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d6af:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d858;}
L222d6ba:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x222d6c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d853;}
L222d6d0:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d6f9;}
L222d6d8:;
edx=M32(edi,28);
ecx=M32(edi,32);
CP(0x222d6e3)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac48u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d6f6)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d6f9:;
eax=M32(ebp-0x4u,0);
L222d6fc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d704:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d70e:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d85f;}
L222d719:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x222d72a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d853;}
L222d737:;
{u32 a=M32(0x3cf6370u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d763;}
L222d73f:;
edx=M32(ebp-0x8u,0);
ecx=(ebp-0x9cu);
CP(0x222d74d)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398abdcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d760)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d763:;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222d582;}
L222d76c:;
edi=0;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d7e2;}
L222d774:;


L222d780:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x9cu,0));
{u8 a=(u8)eax,b=M8(ebp+esi-0x15cu,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d7d5;}
L222d790:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xbu;
if((fa==fb)){goto L222d7d5;}
L222d79e:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ab38u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d7b3)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d7d5;}
L222d7bf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398acb0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d7d2)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d7d5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222d780;}
L222d7da:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d582;}
L222d7e2:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222d7f9;}
L222d7f1:;
ebx=M32(ebp-0x18u,0);
goto L222d251;
L222d7f9:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d804:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d80e:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d814)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d89b;}
L222d81f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d826:;
ecx=M32(ebp-0x4u,0);
goto L222d837;
L222d82b:;
esi=0xcu;
goto L222d837;
L222d832:;
esi=0x2u;
L222d837:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d877;}
L222d83b:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d877;}
L222d841:;
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222d847)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d853:;
eax=M32(ebp-0x4u,0);
goto L222d864;
L222d858:;
esi=0xcu;
goto L222d864;
L222d85f:;
esi=0x2u;
L222d864:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d877;}
L222d868:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d877;}
L222d86e:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d874)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222d877:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d880:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d896;}
L222d887:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d896;}
L222d88d:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d893)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222d896:;
eax=0xeu;
L222d89b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d8a2:;
ecx=M32(ebp-0x4u,0);
goto L222d8b3;
L222d8a7:;
edi=0xcu;
goto L222d8b3;
L222d8ae:;
edi=0x2u;
L222d8b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d90e;}
L222d8b7:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d90e;}
L222d8bd:;
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x222d8c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d8cf:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d8d6:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d8e5;}
L222d8dc:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d8e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222d8e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222d8f1:;
eax=M32(ebp-0x4u,0);
goto L222d8fb;
L222d8f6:;
edi=0x2u;
L222d8fb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d90e;}
L222d8ff:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d90e;}
L222d905:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
{u32 t=eax;CP(0x222d90b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L222d90e:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222d920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222d920:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222d92b;}
L222d927:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222d92b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x222d934)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222d961;}
L222d93d:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d980;}
L222d946:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d959)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222d961:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222d980;}
L222d96a:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d97d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d980:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222d990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L222d990:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L222d9b2;}
L222d99c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222d9af)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222d9b2:;
esp-=4;M32(esp,0)=esi;
CP(0x222d9b8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222d9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222d9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
edx=edx+edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222d9da;}
L222d9d3:;
edx=0x3feu;
goto L222d9e0;
L222d9da:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222da3e;}
L222d9e0:;
x0=MV(0x399a850u,0);
ecx=0;
MV(ebp-0x10u,0)=x0;
x0=MV(0x399a850u,0);
MV(ebp-0x20u,0)=x0;

L222da00:;
eax=M8(esi,0);
esi=(esi+1);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(ebp+eax-0x10u,0);
M8(ecx+0x433b5e0u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
eax=eax&0xfu;
eax=M8(ebp+eax-0x20u,0);
M8(ecx+0x433b5e1u,0)=(u8)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222da00;}
L222da2d:;
M8(ecx+0x433b5e0u,0)=0x0u;
eax=0x433b5e0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L222da3e:;
M8(eax+0x433b5e0u,0)=(u8)eax;
eax=0x433b5e0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222da50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L222da50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
x0=MV(0x399a850u,0);
eax=0;
MV(ebp-0x10u,0)=x0;
edx=0;
x0=MV(0x399a850u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
MV(ebp-0x20u,0)=x0;
L222da73:;
ecx=M8(edx+esi,0);
eax=(eax+2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ebp+ecx-0x10u,0);
M8(eax+0x433b5deu,0)=(u8)ecx;
ecx=M8(edx+esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx&0xfu;
ecx=M8(ebp+ecx-0x20u,0);
M8(eax+0x433b5dfu,0)=(u8)ecx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222da73;}
L222daa0:;
M8(eax+0x433b5e0u,0)=0x0u;
eax=0x433b5e0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222dac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L222dac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(ebx,0);
esi=esi&0x1fu;
ecx=edi;
M32(ebp-0x8u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222db01;}
L222dae9:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x222daf7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L222db01:;
edi=ecx;
edi=edi-eax;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222db34;}
L222db0c:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222db96;}
L222db16:;
esi=(eax*4);

L222db20:;
ecx=M32(ebx,4);
esi=(esi+4);
eax=M32(esi+ecx-0x4u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222db20;}
L222db32:;
goto L222db90;
L222db34:;
edx=(edi-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222db81;}
L222db3e:;
ecx=0x20u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-esi;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
edi=0;
L222db50:;
esi=M32(ebx,4);
edx=M32(eax+esi,4);
eax=M32(eax+esi,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x1cu,0);
edx=edx^eax;
eax=M32(ebp-0xcu,0);
M32(esi+edi*4,0)=edx;
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222db50;}
L222db78:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
L222db81:;
edx=M32(ebx,4);
eax=M32(edx+ecx*4-0x4u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx+edi*4-0x4u,0)=eax;
L222db90:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L222db96:;
esi=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222dbfc;}
L222db9c:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222dc00;}
L222dba1:;
eax=M32(ebx,4);
edx=(ebx+4);
M32(ebp-0x18u,0)=eax;
edi=(eax-0x4u);
edi=(edi+ecx*4);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x14u,0);
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222dbc2;}
L222dbbd:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dc00;}
L222dbc2:;
eax=M32(ebp-0x8u,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L222dbd1;}
L222dbcc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L222dbd1:;
ecx=ecx-eax;
L222dbd3:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222dbd3;}
L222dbda:;
ecx=ecx-edi;
eax=(ecx+3);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
edx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
edi=(edx+edi*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x4u,0);
L222dbfc:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222dc0f;}
L222dc00:;
eax=M32(ebx,4);
M32(eax+esi*4,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222dc00;}
L222dc0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222dc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222dc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+eax);
esi=0;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222dcaa;}
L222dc39:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222dcaa;}
L222dc3e:;
eax=eax&0xffffffe0u;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
L222dc47:;
x0=MV(edx,0);
esi=esi+0x20u;
x1=MV(ecx,0);
x1=S_pxor(x1,x0);
x0=MV(edx,16);
edx=edx+0x20u;
x3=S_por(x3,x1);
x1=MV(ecx,16);
ecx=ecx+0x20u;
x1=S_pxor(x1,x0);
x2=S_por(x2,x1);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222dc47;}
L222dc72:;
x2=S_por(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_por(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_por(x2,x0);
x0=x2;
x0=S_psrldq(x0,2);
x2=S_por(x2,x0);
x0=x2;
x0=S_psrldq(x0,1);
x2=S_por(x2,x0);
ebx=x2[0];
L222dcaa:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dcbc;}
L222dcae:;
ecx=ecx-edx;
L222dcb0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222dcb0;}
L222dcbc:;
eax=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222dcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222dcd0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=(esi+128);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dd05;}
L222dcdd:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dce8;}
L222dce1:;
eax=0xau;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222dce8:;
edx=edx-esi;
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(ecx+eax*4,8);
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222dd05;}
L222dcfe:;
eax=0x9u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L222dd05:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222dd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L222dd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=M32(ebx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dd2d;}
L222dd22:;
esi=M32(esp,0);esp+=4;
eax=0x9u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222dd2d:;
esi=esi-eax;
{u32 a=esi,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222dd53;}
L222dd37:;
eax=esi;
esi=esi&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ebx+eax*4);
eax=M32(ecx,8);
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
esi=M32(esp,0);esp+=4;
M32(ecx,8)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222dd53:;
esi=esi-0x7fu;
edx=esi;
M32(ebp-0x14u,0)=esi;
eax=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax&0x1fu;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222dd9b;}
L222dd6e:;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
{u32 t=(ebx),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebx+20),b=0x80000000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222dd9b:;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222ddc3;}
L222dda0:;
edi=0x4u;
ecx=0;
edi=edi-edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222de25;}
L222ddad:;
edx=edx+0x2u;
edx=(ebx+edx*4);
L222ddb3:;
eax=M32(edx,0);
edx=(edx+4);
M32(ebx+ecx*4,8)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222ddb3;}
L222ddc1:;
goto L222de25;
L222ddc3:;
ecx=0x3u;
edi=0;
ecx=ecx-edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222de16;}
L222ddd3:;
esi=M32(ebp-0x8u,0);
ecx=0x20u;
ecx=ecx-eax;
eax=(ebx+8);
eax=(eax+edx*4);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=eax;

L222ddf0:;
edx=M32(eax,4);
eax=M32(eax,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x10u,0);
edx=edx^eax;
eax=M32(ebp-0x4u,0);
M32(ebx+edi*4,8)=edx;
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222ddf0;}
L222de13:;
esi=M32(ebp-0x14u,0);
L222de16:;
eax=M32(ebx,20);
ecx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0xcu,0);
M32(ebx+ecx*4,8)=eax;
L222de25:;
ecx=M32(ebp-0x18u,0);
edx=0x4u;
edx=edx-ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222de3e;}
L222de34:;
edi=(edx+2);
eax=0;
edi=(ebx+edi*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L222de3e:;
{u32 t=(ebx),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebx+20),b=0x80000000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222de50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222de50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
{u32 a=M32(0x3cf6380u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=0x0u;
if((fa==fb)){goto L222de87;}
L222de6c:;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398adc0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222de81)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
L222de87:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222de93;}
L222de8b:;
eax=(edi+14);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222de93:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;

L222dea0:;
eax=M32(edi,16);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L222e07e;}
L222deac:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x222deb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e083;}
L222dec2:;
eax=M32(ebp-0x4u,0);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
{u32 t=eax;CP(0x222ded5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e067;}
L222dee2:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x222deee)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x222df08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e067;}
L222df15:;
{u32 a=M32(0x3cf6380u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222dfbc;}
L222df21:;
edx=M32(edi,0);
ecx=M32(edi,4);
CP(0x222df2b)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae08u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222df3e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6380u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222dfbc;}
L222df49:;
edx=M32(edi,8);
ecx=M32(edi,12);
CP(0x222df54)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398adf8u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222df67)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6380u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222dfbc;}
L222df72:;
edx=M32(edi,16);
ecx=(ebp-0x2cu);
CP(0x222df7d)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad88u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222df90)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6380u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222dfbc;}
L222df9b:;
edx=M32(edi,16);
ecx=M32(edi,20);
CP(0x222dfa6)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad70u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222dfb9)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222dfbc:;
ebx=0;
esi=0;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222e020;}
L222dfc5:;
ecx=M32(edi,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x2cu,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e016;}
L222dfd1:;
{u32 a=M32(0x3cf6380u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xbu;
if((fa==fb)){goto L222e016;}
L222dfdf:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ac68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222dff4)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6380u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e016;}
L222e000:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ada0u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e013)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e016:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222dfc5;}
L222e01c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e044;}
L222e020:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,4);
{u32 t=eax;CP(0x222e02b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e083;}
L222e032:;
edi=M32(edi,24);
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e05e;}
L222e03c:;
ecx=M32(ebp-0xcu,0);
goto L222dea0;
L222e044:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,4);
{u32 t=eax;CP(0x222e04f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0xbu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222e05e:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222e067:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
eax=M32(ecx,4);
{u32 t=eax;CP(0x222e072)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222e07e:;
eax=0x2u;
L222e083:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_222e090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L222e090:;
eax=M32(ecx,0);
edx=M32(ecx,4);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ecx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;zf=((i32)r==0);}
M32(ecx,4)=edx;
if(!zf){goto L222e0d4;}
L222e0a2:;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222e0d4;}
L222e0a9:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222e0b6;}
L222e0af:;
M32(ecx,8)=0x1u;
L222e0b6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L222e0ce;}
L222e0ba:;
if(0){goto L222e0c1;}
L222e0bc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222e0ce;}
L222e0c1:;
M32(ecx,8)=0x2u;
eax=0x2u;
esp+=4;SG(edx);return eax;
L222e0ce:;
eax=0x1u;
esp+=4;SG(edx);return eax;
L222e0d4:;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_222e0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222e0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3f2af14u,0);
esp=esp-0x200u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e104;}
L222e0f2:;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x222e101)g_esp=esp;eax=f_718f70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L222e104:;
{u32 a=M32(0x3f2af18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e174;}
L222e10d:;
eax=(ebp+16);
edx=0x200u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x200u);
SG(ebx);SG(edi);CP(0x222e124)g_esp=esp;eax=f_73eaa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222e174;}
L222e12b:;
ecx=(ebp-0x200u);
edx=(ecx+1);
L222e134:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L222e134;}
L222e13b:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L222e150;}
L222e13f:;
{u8 a=M8(ebp+ecx-0x201u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222e150;}
L222e149:;
M8(ebp+ecx-0x201u,0)=(u8)eax;
L222e150:;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3f2af18u,0);CP(0x222e160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
CP(0x222e171)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e174:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_222e180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L222e180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L222e1aa;}
L222e194:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aee4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e1a7)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e1aa:;
{u32 a=edi,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e1c2;}
L222e1af:;
{u32 a=edi,b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e1c2;}
L222e1b4:;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e1c2;}
L222e1b9:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e1c2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
CP(0x222e1cc)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e34c;}
L222e1d9:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e1f8;}
L222e1e2:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e1f5)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e1f8:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x1u;
M32(esi,0)=ebx;
CP(0x222e203)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e31c;}
L222e210:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e22f;}
L222e219:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e22c)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e22f:;
CP(0x222e234)g_esp=esp;eax=f_25debb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e29c;}
L222e23b:;
{u32 a=M32(0x3cf6378u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e259;}
L222e243:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e256)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e259:;
esp-=4;M32(esp,0)=ebx;
CP(0x222e25f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L222e269:;
edi=M32(esi,0);
if(zf){goto L222e283;}
L222e26d:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e280)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e283:;
esp-=4;M32(esp,0)=edi;
CP(0x222e289)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x0u;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e29c:;
eax=M32(esi,0);
M32(eax,4)=ebx;
{u32 a=edi,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e2f8;}
L222e2a6:;
{u32 a=edi,b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e2d4;}
L222e2ab:;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222e310;}
L222e2b0:;
eax=M32(esi,0);
M32(eax,12)=0x5u;
eax=M32(esi,0);
M32(eax,0)=0x31c70d8u;
eax=M32(esi,0);
M32(ebx,32)=0x20u;
ebx=M32(esp,0);esp+=4;
M32(eax,8)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e2d4:;
eax=M32(esi,0);
M32(eax,12)=0x4u;
eax=M32(esi,0);
M32(eax,0)=0x31c70acu;
eax=M32(esi,0);
M32(ebx,32)=0x18u;
ebx=M32(esp,0);esp+=4;
M32(eax,8)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e2f8:;
eax=M32(esi,0);
M32(eax,12)=0x1u;
eax=M32(esi,0);
M32(eax,0)=0x31c7104u;
M32(ebx,32)=0x10u;
L222e310:;
eax=M32(esi,0);
ebx=M32(esp,0);esp+=4;
M32(eax,8)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e31c:;
eax=M32(0x3cf6378u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(((i32)fr==0)){goto L222e269;}
L222e329:;
esp-=4;M32(esp,0)=0x28u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e33d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3cf6378u,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto L222e269;
L222e34c:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e36c;}
L222e355:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e369)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e36c:;
M32(esi,0)=ebx;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222e380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e391;}
L222e38b:;
eax=(edi+2);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e391:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e3d4;}
L222e399:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x222e3a1)g_esp=esp;eax=f_25deb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=esi;
CP(0x222e3a9)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e3cb;}
L222e3b5:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e3c8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e3cb:;
esp-=4;M32(esp,0)=esi;
CP(0x222e3d1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222e3d4:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L222e3f4;}
L222e3de:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e3f1)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e3f4:;
esp-=4;M32(esp,0)=edi;
CP(0x222e3fa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L222e410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
edx=M32(esi,32);
x0=v_q(M64(edx+ebx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edx+ebx,8);
M32(esi,8)=eax;
eax=M16(edx+ebx,12);
M16(esi,12)=(u16)eax;
x0=v_q(M64(edx+ebx,0));
M64(esi,16)=v_lo64(x0);
eax=M32(edx+ebx,8);
M32(esi,24)=eax;
eax=M16(edx+ebx,12);
M16(esi,28)=(u16)eax;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e4d6;}
L222e492:;
ecx=ebx;
CP(0x222e499)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aed4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e4ac)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e4d6;}
L222e4b8:;
ecx=(esi+16);
CP(0x222e4c0)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af24u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e4d3)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e4d6:;
eax=M32(esi,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e500;}
L222e4de:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e4f9;}
L222e4e3:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e4f2;}
L222e4e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e4f2:;
CP(0x222e4f7)g_esp=esp;eax=f_25f1d50(0,0);esp+=4;ecx=RG(ecx);
goto L222e505;
L222e4f9:;
CP(0x222e4fe)g_esp=esp;eax=f_25f1bf0(0,0);esp+=4;ecx=RG(ecx);
goto L222e505;
L222e500:;
CP(0x222e505)g_esp=esp;eax=f_25f1a70(0,0);esp+=4;ecx=RG(ecx);
L222e505:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x222e513)g_esp=esp;eax=f_25df590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L222e520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=M8(ecx,0);
M8(esp,8)=(u8)eax;
eax=M8(ecx,1);
M8(esp,9)=(u8)eax;
eax=M8(ecx,2);
M8(esp,10)=(u8)eax;
eax=M8(ecx,3);
M8(esp,11)=(u8)eax;
eax=M8(ecx,4);
M8(esp,12)=(u8)eax;
eax=M8(ecx,5);
M8(esp,13)=(u8)eax;
eax=M8(ecx,6);
M8(esp,14)=(u8)eax;
eax=M8(ecx,7);
M8(esp,15)=(u8)eax;
eax=M8(ecx,8);
M8(esp,16)=(u8)eax;
eax=M8(ecx,9);
M8(esp,17)=(u8)eax;
eax=M8(ecx,10);
M8(esp,18)=(u8)eax;
eax=M8(ecx,11);
M8(esp,19)=(u8)eax;
eax=M8(ecx,12);
M8(esp,20)=(u8)eax;
eax=M8(ecx,13);
M8(esp,21)=(u8)eax;
eax=M8(ecx,14);
M8(esp,22)=(u8)eax;
eax=M8(ecx,15);
M8(esp,23)=(u8)eax;
if((fa==fb)){goto L222e5d4;}
L222e5b5:;
ecx=(esp+8);
CP(0x222e5be)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af10u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e5d1)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e5d4:;
esi=M32(ebp,8);
eax=M32(esi,16);
eax=eax^M32(esp,8);
M32(esi,0)=eax;
eax=M32(esi,20);
eax=eax^M32(esp,12);
M32(esi,4)=eax;
eax=M32(esi,24);
eax=eax^M32(esp,16);
M32(esi,8)=eax;
eax=M32(esi,28);
eax=eax^M32(esp,20);
M32(esi,12)=eax;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e624;}
L222e607:;
ecx=esi;
CP(0x222e60e)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aeacu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e621)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e624:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x222e633)g_esp=esp;eax=f_25df590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222e640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(0x3cf6388u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
if((fa==fb)){goto L222e677;}
L222e65a:;
ecx=edi;
CP(0x222e661)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf638cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ae9cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e674)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e677:;
esi=M32(ebp,16);
eax=(ebp-0x4u);
ebx=M32(ebp,12);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
CP(0x222e68d)g_esp=esp;eax=f_25df5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e6bb;}
L222e694:;
eax=M32(ebp-0x4u,0);
M32(esi,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x222e6a6)g_esp=esp;eax=f_25df470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e6bb;}
L222e6ad:;
eax=M32(ebp-0x4u,0);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e6bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222e6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf6390u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L222e71f;}
L222e6e5:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6394u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aee4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e6f8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
esp=esp+0x10u;
{u32 a=M32(0x3cf6390u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e722;}
L222e707:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf6394u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af3cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e71a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L222e722;
L222e71f:;
edi=M32(ebp,16);
L222e722:;
{u32 a=ebx,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e72c;}
L222e727:;
{u32 a=ebx,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222e736;}
L222e72c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e740;}
L222e731:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e740;}
L222e736:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e740:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
CP(0x222e749)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e84b;}
L222e756:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e775;}
L222e75f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e772)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e775:;
ecx=0x10u;
M32(esi,0)=edi;
SG(ebx);CP(0x222e781)g_esp=esp;eax=f_222d920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e7c0;}
L222e787:;
edi=M32(esi,0);
{u32 a=M32(0x3cf6378u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e7a7;}
L222e791:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e7a4)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e7a7:;
esp-=4;M32(esp,0)=edi;
CP(0x222e7ad)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x0u;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e7c0:;
CP(0x222e7c5)g_esp=esp;eax=f_25debb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222e7ea;}
L222e7cc:;
ecx=edi;
SG(ebx);SG(edi);CP(0x222e7d3)g_esp=esp;eax=f_222d990(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
SG(ebx);SG(edi);CP(0x222e7da)g_esp=esp;eax=f_222d990(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
eax=0x3u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e7ea:;
eax=M32(esi,0);
M32(eax,4)=edi;
{u32 a=ebx,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e822;}
L222e7f4:;
{u32 a=ebx,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222e83f;}
L222e7f9:;
eax=M32(esi,0);
M32(eax,0)=0x31c7358u;
eax=M32(esi,0);
M32(eax,12)=0x7u;
eax=M32(ebp,16);
M32(edi,4)=eax;
M32(edi,0)=0x20u;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e822:;
eax=M32(esi,0);
M32(eax,0)=0x31c7384u;
eax=M32(esi,0);
M32(eax,12)=0x6u;
eax=M32(ebp,16);
M32(edi,0)=0x10u;
M32(edi,4)=eax;
L222e83f:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e84b:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e86b;}
L222e854:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e868)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e86b:;
M32(esi,0)=edi;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222e880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e8ca;}
L222e88f:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222e897)g_esp=esp;eax=f_25deb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x222e89f)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e8c1;}
L222e8ab:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e8be)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e8c1:;
esp-=4;M32(esp,0)=esi;
CP(0x222e8c7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222e8ca:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e8e9;}
L222e8d3:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e8e6)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e8e9:;
esp-=4;M32(esp,0)=edi;
CP(0x222e8ef)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L222e900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,12)=0x2u;
{u32 a=M32(0x3cf6390u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e937;}
L222e917:;
edx=M32(esi,0);
ecx=M32(ebp,12);
CP(0x222e921)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6394u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aed4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e934)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e937:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e952;}
L222e93e:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e94b;}
L222e943:;
eax=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e94b:;
CP(0x222e950)g_esp=esp;eax=f_25f1d90(0,0);esp+=4;
goto L222e957;
L222e952:;
CP(0x222e957)g_esp=esp;eax=f_25f1ab0(0,0);esp+=4;
L222e957:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222e969)g_esp=esp;eax=f_25ded30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffbu;
eax=eax+0x5u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222e980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222e980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e996;}
L222e98a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e996;}
L222e98f:;
eax=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e996:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,12)=eax;
{u32 a=M32(0x3cf6390u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222e9c4;}
L222e9a6:;
ecx=M32(ebp,12);
CP(0x222e9ae)g_esp=esp;eax=f_222da50(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf6394u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af10u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222e9c1)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222e9c4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222e9d2)g_esp=esp;eax=f_25deb00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e9ff;}
L222e9d9:;
eax=0;
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222e9f3)g_esp=esp;eax=f_25ded30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222e9ff;}
L222e9fa:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222e9ff:;
eax=0x5u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ea10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L222ea10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
x0=(V){0,0,0,0};
MV(ebp-0x10u,0)=x0;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x11u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x222ea32)g_esp=esp;eax=f_25deb00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x222ea42)g_esp=esp;eax=f_25de810(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=eax-M32(ebp,16);
esp=esp+0x20u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xbu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222ea60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ea79;}
L222ea6d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ea79;}
L222ea72:;
eax=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222ea79:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
CP(0x222ea8b)g_esp=esp;eax=f_25de810(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

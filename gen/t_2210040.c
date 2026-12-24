#include "web.h"
u32 f_6f7b60(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_72f470(u32,u32);
u32 f_745140(u32,u32);
u32 f_745690(u32,u32);
u32 f_79f110(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8bf190(u32,u32);
u32 f_9f9680(u32,u32);
u32 f_a10e30(u32,u32);
u32 f_a114b0(u32,u32);
u32 f_a4afc0(u32,u32);
u32 f_cd1db0(u32,u32);
u32 f_10b9e60(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e8c8d0(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f53180(u32,u32);
u32 f_1f53500(u32,u32);
u32 f_1f5f550(u32,u32);
u32 f_1f638d0(u32,u32);
u32 f_1f71250(u32,u32);
u32 f_1f73d10(u32,u32);
u32 f_1faa0f0(u32,u32);
u32 f_1fac480(u32,u32);
u32 f_1fac500(u32,u32);
u32 f_1fac590(u32,u32);
u32 f_1fada90(u32,u32);
u32 f_1fbae00(u32,u32);
u32 f_1fbaf10(u32,u32);
u32 f_1fbb000(u32,u32);
u32 f_2028270(u32,u32);
u32 f_2033ea0(u32,u32);
u32 f_203d170(u32,u32);
u32 f_203d500(u32,u32);
u32 f_205d7e0(u32,u32);
u32 f_205fdc0(u32,u32);
u32 f_2068e70(u32,u32);
u32 f_20bcae0(u32,u32);
u32 f_20cd770(u32,u32);
u32 f_20ce300(u32,u32);
u32 f_20db960(u32,u32);
u32 f_20e6040(u32,u32);
u32 f_2115720(u32,u32);
u32 f_2122d20(u32,u32);
u32 f_2122f50(u32,u32);
u32 f_215aa00(u32,u32);
u32 f_2160070(u32,u32);
u32 f_2160110(u32,u32);
u32 f_2160a50(u32,u32);
u32 f_2171810(u32,u32);
u32 f_218d640(u32,u32);
u32 f_21bc470(u32,u32);
u32 f_21c3c50(u32,u32);
u32 f_2200850(u32,u32);
u32 f_2202350(u32,u32);
u32 f_2211120(u32,u32);
u32 f_2211190(u32,u32);
u32 f_2211480(u32,u32);
u32 f_22115d0(u32,u32);
u32 f_2211640(u32,u32);
u32 f_2211760(u32,u32);
u32 f_22131d0(u32,u32);
u32 f_22132f0(u32,u32);
u32 f_2213690(u32,u32);
u32 f_2213ab0(u32,u32);
u32 f_2214340(u32,u32);
u32 f_2214450(u32,u32);
u32 f_2214a90(u32,u32);
u32 f_2215150(u32,u32);
u32 f_2215440(u32,u32);
u32 f_2215730(u32,u32);
u32 f_2215a20(u32,u32);
u32 f_2215c80(u32,u32);
u32 f_2215d30(u32,u32);
u32 f_2216690(u32,u32);
u32 f_2216ea0(u32,u32);
u32 f_22186f0(u32,u32);
u32 f_2219410(u32,u32);
u32 f_221a550(u32,u32);
u32 f_221b990(u32,u32);
u32 f_221cf40(u32,u32);
u32 f_221cff0(u32,u32);
u32 f_2222430(u32,u32);
u32 f_2222bc0(u32,u32);
u32 f_2224490(u32,u32);
u32 f_2224880(u32,u32);
u32 f_2224930(u32,u32);
u32 f_2225f20(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_2210040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L2210040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=esi;
if((fa==fb)){goto L22101af;}
L221005e:;
eax=M32(eax,0);
ecx=M32(esi,36);
edi=M32(eax,0);
M32(esp,20)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edi,14));
M8(esp,12)=(u8)eax;
eax=M32(ecx,0);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,32);
{u32 t=eax;CP(0x221007b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210224;}
L2210083:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2210224;}
L221008d:;
eax=M32(esi,124);
M32(esp,12)=eax;
ecx=M32(eax,12);
eax=M32(ecx,0);
edx=M32(eax,44);
eax=M8(edi,14);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x22100a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22101af;}
L22100ab:;
ecx=M32(esp,12);
ecx=M32(ecx,12);
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x22100b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
edx=0;
eax=M32(esp,20);
M32(esp,20)=0x5du;
ecx=M32(eax,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(eax,24);
if(((i32)fr==0)){eax=edx;}
edx=0xdu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
if((fa>fb)){ecx=edx;}
edx=(ecx-0x1u);
M16(edi,116)=(u16)edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)eax;
M32(esp,24)=edx;
if((fa>fb)){ecx=M32(esp,20);}
eax=(u8)ecx;
ecx=M32(eax*4+0x31bca60u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
M32(edi,4)=eax;
{u16 a=(u16)edx,b=0xcu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2210141;}
L2210115:;
ecx=0;
edx=(edi+12);

L2210120:;
eax=M32(esp,12);
edx=(edx+2);
eax=M8(eax+ecx,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0x2u,0)=(u16)eax;
esi=M16(edi,116);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2210120;}
L221013d:;
eax=esi;
goto L221018b;
L2210141:;
ecx=M32(esp,24);
edx=0;
eax=(u16)ecx;
M32(esp,24)=edx;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221018f;}
L2210153:;
esi=(edi+12);

L2210160:;
eax=M32(esp,12);
esi=(esi+2);
ecx=M8(eax+edx,1);
eax=0x100u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-0x7fu);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx*eax;
M16(esi-0x2u,0)=(u16)ecx;
ecx=M16(edi,116);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2210160;}
L2210189:;
eax=ecx;
L221018b:;
esi=M32(esp,16);
L221018f:;
eax=(u16)eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22101af;}
L2210197:;
edi=(edi+eax*2);
ecx=0xcu;
ecx=ecx-eax;
edi=edi+0xcu;
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L22101af:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,124);
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
CP(0x22101c0)g_esp=esp;eax=f_2219410(ecx,edx);esp+=12;
ecx=M32(esi,96);
edi=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x22101ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,148)=0x9u;
if((fa!=fb)){goto L22101e2;}
L22101da:;
ecx=M32(esi,44);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x22101e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22101e2:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221024d;}
L22101e7:;
eax=M32(esi,124);
M32(esp,28)=0x3988cb0u;
M32(esp,32)=0x380au;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3988ae4u;
esp-=4;M32(esp,0)=0x380au;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x2210216)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=(edi+5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2210224:;
esp-=4;M32(esp,0)=0x3988ab8u;
esp-=4;M32(esp,0)=0x3783u;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221023d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L221024d:;
eax=0;
ecx=0x2u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_2210270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2210270:;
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
esp-=4;M32(esp,0)=0x2834cf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x11u,0)=0x1u;
M32(ebp-0x2cu,0)=edi;
M8(ebp-0x12u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
ecx=M32(edi,48);
M32(ebp-0x30u,0)=0x0u;
eax=M32(ecx,0);
eax=M32(eax,28);
{u32 t=eax;CP(0x22102c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22102f0;}
L22102cf:;
esp-=4;M32(esp,0)=0x3988958u;
esp-=4;M32(esp,0)=0x3c63u;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x22102e8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L2210730;
L22102f0:;
eax=M32(esi,0);
M32(ebp-0x38u,0)=eax;
L22102f5:;
ecx=M32(edi,48);
edx=(ebp-0xb0u);
eax=M32(esi,0);
M32(edi,172)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x221030c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2210703;}
L221031d:;
eax=M32(ebp-0x50u,0);
ecx=M32(eax,0);
esi=M32(ecx,0);
{u32 b=M32(eax,8),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(eax,12),a=edx;u32 r=(u32)(a-b-c);edx=r;}
eax=M32(ecx,8);
M32(ebp-0x20u,0)=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=eax;
CP(0x2210349)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2210368;}
L2210350:;
if((ca<cb)){goto L2210356;}
L2210352:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2210368;}
L2210356:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x2210363)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=edx;
goto L2210372;
L2210368:;
eax=eax|0xffffffffu;
M32(ebp-0x34u,0)=0xffffffffu;
L2210372:;
esi=M32(edi,76);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x28u,0)=eax;
{u32 t=(esi+360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x1cu,0)=eax;
x0=S_addsd(x0,v_q(M64(esi,352)));
M64(esi,352)=v_lo64(x0);
{u32 a=M32(esi,252),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22103b2;}
L22103a2:;
M32(esi,252)=0x63u;
{u32 t=(esi+248);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L22103b2:;
eax=(ebp-0x1cu);
ecx=(esi+236);
esp-=4;M32(esp,0)=eax;
CP(0x22103c1)g_esp=esp;eax=f_cd1db0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
M32(esi,160)=eax;
M32(esi,164)=edx;
if((fa==fb)){goto L22104ae;}
L22103db:;
{u8 a=M8(edi,188),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x11u,0)=0x0u;
if((fa==fb)){goto L2210492;}
L22103ec:;
esi=M32(edi,184);
eax=M32(ebp-0xb0u,0);
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xacu,0));
edx=M16(esi,14);
ecx=(u16)eax;
ecx=ecx-edx;
M16(ebp-0x14u,0)=(u16)eax;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
if((fa!=fb)){goto L22104d7;}
L221041e:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22104f2;}
L221042c:;
eax=M32(ebp-0x20u,0);
edx=(esi+14);
M16(edx,0)=(u16)ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+32);
M32(esi,16)=eax;
CP(0x2210445)g_esp=esp;eax=f_221a550(ecx,0);esp+=12;
ecx=(esi+32);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x2210453)g_esp=esp;eax=f_21c3c50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,32);
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221048e;}
L221045f:;
eax=(esi+24);
M32(ebp-0x20u,0)=eax;
edi=eax;
L2210467:;
eax=M32(ecx,32);
edx=0;
eax=eax-M32(esi,16);
{u32 d=M32(edi,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221046f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ecx,28)=0x0u;
M32(ecx,24)=eax;
ecx=(ebp-0x18u);
CP(0x2210483)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2210467;}
L221048b:;
edi=M32(ebp-0x2cu,0);
L221048e:;
M8(esi,20)=0x1u;
L2210492:;
eax=M16(ebp-0xacu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0xb0u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xaau,0));
M8(ebp-0x12u,0)=(u8)eax;
L22104ae:;
ecx=M32(edi,36);
{u32 t=M32(ebp-0xaau,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=M32(eax,32);
{u32 t=eax;CP(0x22104be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221056c;}
L22104c6:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221056c;}
L22104d0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L221056e;
L22104d7:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22104f2;}
L22104dc:;
eax=M32(ebp-0xacu,0);
eax=eax-edx;
edx=0x8000u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221042c;}
L22104f2:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221042c;}
L22104fc:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2210538;}
L2210502:;
eax=M32(esi,32);
eax=M32(eax,0);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2210535;}
L221050d:;
if(((i32)fa<(i32)fb)){goto L2210515;}
L221050f:;
{u32 a=M32(eax,24),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2210535;}
L2210515:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+32);
CP(0x221051e)g_esp=esp;eax=f_8bf190(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2210528)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2210502;}
L2210535:;
edi=M32(ebp-0x2cu,0);
L2210538:;
ecx=M32(esi,32);
eax=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221055c;}
L2210544:;
{u32 t=(eax+24);u32 b=0xfffffff6u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=(ebp-0x18u);
{u32 t=(eax+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
CP(0x2210554)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2210544;}
L221055c:;
eax=M32(esi,24);
eax=(eax+eax*4);
eax=eax+eax;
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L221048e;
L221056c:;
eax=(eax&0xffffff00u)|(u8)(0);
L221056e:;
ecx=M32(ebp-0x4cu,0);
M8(ebp-0x13u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221059a;}
L2210578:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x221057f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebp-0x9cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2210594;}
L221058b:;
ecx=M32(edi,76);
{u32 t=(ecx+256),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L2210594:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22105df;}
L2210598:;
goto L22105d6;
L221059a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22105d6;}
L221059e:;
eax=M8(ebp-0xaau,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x397be84u;
esp-=4;M32(esp,0)=0x3dd2u;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0xbcu,0)=0x3988cb0u;
M32(ebp-0xb8u,0)=0x3dd2u;
CP(0x22105d3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L22105d6:;
eax=M32(edi,144);
M32(ebp-0x1cu,0)=eax;
L22105df:;
ecx=M32(ebp-0xb0u,0);
ecx=ecx-M32(ebp-0x38u,0);
ecx=ecx+eax;
eax=M32(edi,76);
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,84);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,60);
{u32 t=eax;CP(0x22105fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2210612)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ecx+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=esi;
{u32 t=(ecx+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
CP(0x2210627)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
{u32 t=(ecx+48);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x1cu,0);
{u32 t=(ecx+52),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ecx+40);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
{u32 t=(ecx+44),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x221064d)g_esp=esp;eax=f_2211190(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2210662;}
L2210653:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x221065e)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x48u,0)=0x0u;
L2210662:;
edi=M32(ebp-0x2cu,0);
ecx=M32(edi,48);
eax=M32(ecx,0);
eax=M32(eax,28);
{u32 t=eax;CP(0x221066f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22106be;}
L221067a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
{u8 a=(u8)eax,b=M8(esi,6);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22106be;}
L2210682:;
{u8 a=M8(ebp-0x13u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22106be;}
L2210687:;
eax=M16(esi,4);
eax=eax-M32(ebp-0x30u,0);
edx=(u16)eax;
eax=M32(esi,0);
eax=eax-M32(ebp-0x18u,0);
{u16 a=(u16)edx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22106a1;}
L221069c:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L22106b2;}
L22106a1:;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
ecx=(u8)ecx;
if((fa<=fb)){ecx=eax;}
M32(ebp-0x24u,0)=ecx;
L22106b2:;
eax=M16(esi,4);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x18u,0)=eax;
L22106be:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22106d9;}
L22106cb:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x22106d6)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
L22106d9:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22106e9;}
L22106e1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22102f5;}
L22106e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210733;}
L22106ed:;
ecx=M32(edi,48);
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(edx,44);CP(0x22106fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
goto L2210733;
L2210703:;
esp-=4;M32(esp,0)=0x398897cu;
esp-=4;M32(esp,0)=0x3ccbu;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221071c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2210730;}
L2210725:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x2210730)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2210730:;
eax=eax|0xffffffffu;
L2210733:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_2210790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2210790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834d17u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,64);
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edi+116);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,80);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x22107cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,96);
M32(edi,96)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22107dd;}
L22107d7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x22107dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22107dd:;
esp-=4;M32(esp,0)=0x154u;
SG(ebx);CP(0x22107e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210894;}
L22107f4:;
M32(ebp-0x10u,0)=ebx;
eax=M32(ebp,12);
edx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,96);
esi=M32(edi,92);
M32(ebx,8)=eax;
eax=0x10624dd3u;
M32(ebx,4)=edx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebx,20)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ebx+308);
eax=eax+edx;
M32(ebx,0)=0x3989fe0u;
M32(ebx,12)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,8);eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebx,24)=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebx,16)=eax;
CP(0x2210853)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
M32(ebx,328)=0x0u;
M32(ebx,332)=0x0u;
M32(ebx,336)=0x0u;
ecx=M32(edi,104);
M32(edi,104)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210884;}
L221087e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210884:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2210894:;
ecx=(ebp-0x1cu);
CP(0x221089c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x22108aa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22108aa);
}
u32 f_22108b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L22108b0:;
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
esp-=4;M32(esp,0)=0x2834d93u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=eax;
esi=ecx;
esp-=4;M32(esp,0)=0x376ac94u;
eax=(ebp-0x44u);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39889acu;
esp-=4;M32(esp,0)=0x3f98u;
esp-=4;M32(esp,0)=0x3988cb0u;
esp-=4;M32(esp,0)=0x3961d10u;
M32(ebp-0x44u,0)=0x3988cb0u;
M32(ebp-0x40u,0)=0x3f98u;
M32(ebp-0x38u,0)=0x39889acu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x30u,0)=eax;
CP(0x2210933)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,76);
esp=esp+0x1cu;
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
CP(0x2210944)g_esp=esp;eax=f_221b990(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esi,128)=ecx;
ecx=M32(esi,36);
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,148)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,132)=eax;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,140)=eax;
eax=(eax+eax*2);
M32(esi,144)=eax;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x221098d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210998;}
L2210991:;
ecx=eax;
CP(0x2210998)g_esp=esp;eax=f_21bc470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2210998:;
eax=M32(esi,60);
M32(ebp-0x20u,0)=eax;
ecx=M32(eax,12);
M8(eax,5)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22109cf;}
L22109a9:;
CP(0x22109ae)g_esp=esp;eax=f_1faa0f0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22109cb;}
L22109b8:;
{u32 a=M32(ecx,732),b=0x2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22109cb;}
L22109c1:;
edx=0;
CP(0x22109c8)g_esp=esp;eax=f_205fdc0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x20u,0);
L22109cb:;
M8(eax,5)=0x1u;
L22109cf:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x22109d6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L22109e1:;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x22109f3)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,88);
M32(esi,88)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210a0a;}
L2210a04:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210a0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210a0a:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x2210a11)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210a1e:;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,132)*0x21c0u;
M32(edi,0)=0x3989ff0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(ebp-0x28u,0)=eax;
eax=0x1u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x0u;
if((ca>=cb)){eax=M32(ebx,12);}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210ac8;}
L2210a6e:;

L2210a70:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x2210a77)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210a82:;
M32(ebp-0x2cu,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0x2210a93)g_esp=esp;eax=f_2225f20(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=eax;
eax=M32(edi,8);
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2210aac;}
L2210aa4:;
M32(eax,0)=ecx;
{u32 t=(edi+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2210ab9;
L2210aac:;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+4);
CP(0x2210ab9)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2210ab9:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2210a70;}
L2210ac5:;
eax=M32(ebp-0x24u,0);
L2210ac8:;
M32(edi,16)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,0)=0x3988f00u;
M32(edi,20)=eax;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,92);
M32(esi,92)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210afc;}
L2210af6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210afc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210afc:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x2210b03)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210b10:;
M32(ebp-0x34u,0)=edi;
eax=M32(ebx,12);
ecx=0;
M32(ebp-0x4u,0)=0x4u;
edx=0x38u;
M32(edi,4)=eax;
M32(ebp-0x2cu,0)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M32(edi,0)=0x3989958u;
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2210b3f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210b4f:;
M32(ebp-0x34u,0)=ecx;
eax=M32(ebx,12);
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210b6d;}
L2210b5b:;

L2210b60:;
CP(0x2210b65)g_esp=esp;eax=f_22186f0(ecx,0);esp+=4;
ecx=ecx+0x38u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2210b60;}
L2210b6d:;
eax=M32(ebp-0x2cu,0);
ecx=0;
M32(edi,8)=eax;
M8(edi,12)=0x0u;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2210bf8;}
L2210b7e:;
edx=0;
esi=0x1000u;
L2210b85:;
eax=M32(edi,8);
edx=(edx+56);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx+eax-0x38u,0)=0x9c4u;
M32(edx+eax-0x34u,0)=0x0u;
M32(edx+eax-0x30u,0)=0x7a120u;
M32(edx+eax-0x2cu,0)=0x0u;
MV(edx+eax-0x28u,0)=x0;
M32(edx+eax-0x16u,0)=0x0u;
M32(edx+eax-0x12u,0)=0x0u;
M32(edx+eax-0xeu,0)=0x0u;
M32(edx+eax-0xau,0)=0x0u;
M16(edx+eax-0x18u,0)=(u16)esi;
esi=0x18u;
M16(edx+eax-0x2u,0)=(u16)esi;
esi=0x1000u;
M32(edx+eax-0x6u,0)=0x4e200000u;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2210b85;}
L2210bf5:;
esi=M32(ebp-0x1cu,0);
L2210bf8:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,80);
M32(esi,80)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210c0f;}
L2210c09:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210c0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210c0f:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=0x1u;
M32(esi,116)=0x309u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M16(esi,120)=(u16)eax;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,112);CP(0x2210c2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,96);
edi=M32(esi,92);
eax=M32(ecx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x2210c39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
eax=M32(esi,92);
esi=M32(eax,20);
eax=M32(edi,0);
esi=esi-ecx;
ecx=edi;
eax=M32(eax,56);
{u32 t=eax;CP(0x2210c4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1cu;
if((ca<cb)){esi=eax;}
M32(edi,20)=esi;
SG(ebx);CP(0x2210c5b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210c68:;
M32(ebp-0x34u,0)=edi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x6u;
edx=M32(esi,96);
ecx=M32(esi,80);
eax=M32(esi,36);
esi=M32(ebp-0x18u,0);
M32(edi,12)=ecx;
ecx=esi;
M32(edi,16)=edx;
edx=0x3e8u;
M32(edi,0)=0x3988ef8u;
M32(edi,4)=esi;
M32(edi,8)=eax;
CP(0x2210c9f)g_esp=esp;eax=f_2033ea0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esi=M32(ebp-0x1cu,0);
edx=0;
M32(edi,20)=ecx;
eax=0x4000u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2210cb5);eax=(u32)(n/d);edx=(u32)(n%d);}
M16(edi,24)=(u16)eax;
ecx=M32(esi,100);
M32(esi,100)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210ccb;}
L2210cc5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210ccb:;
ecx=M32(esi,68);
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x2210cde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,108);
M32(esi,108)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210cee;}
L2210ce8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210cee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210cee:;
edi=M32(esi,72);
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,0);
ecx=M32(ecx,96);
esi=M32(eax,4);
eax=M32(ecx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x2210d03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=edi;
{u32 t=M32(eax,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x2210d14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x1cu,0);
ecx=M32(esi,112);
M32(esi,112)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210d27;}
L2210d21:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2210d27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2210d27:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x2210d2e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210d3c:;
edi=M32(esi,92);
esi=M32(esi,36);
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
eax=0x10624dd3u;
ecx=(ecx+ecx*4);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,12)=esi;
eax=eax+edx;
esi=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
M32(ecx,16)=edi;
eax=M32(esi,124);
M32(esi,124)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210d8f;}
L2210d78:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x2210d85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2210d8f:;
eax=M32(ebx,12)*0x1680u;
{u32 a=M32(esi,156),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2210dec;}
L2210d9e:;
ecx=0;
M32(esi,156)=eax;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2210dba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e5a;}
L2210dc5:;
ecx=M32(esi,160);
M32(esi,160)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210dec;}
L2210dd5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x2210de2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2210dec:;
ecx=M32(esi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210e19;}
L2210df3:;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x2210e04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2210e19:;
esp-=4;M32(esp,0)=0x39889c8u;
esp-=4;M32(esp,0)=0x82du;
esp-=4;M32(esp,0)=0x3988cb0u;
ecx=(ebp-0x50u);
CP(0x2210e30)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=eax;
M32(ebp-0x38u,0)=0x39889d4u;
eax=(ebp-0x12u);
ecx=(ebp-0x38u);
M32(ebp-0x34u,0)=eax;
CP(0x2210e47)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38266bcu;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2210e5a)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2210e5a);
L2210e5a:;
ecx=(ebp-0x44u);
CP(0x2210e62)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x2210e70)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2210e70);
}
u32 f_2210e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2210e80:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
SG(ebx);CP(0x2210e8a)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
M32(eax,0)=eax;
eax=M32(esi,0);
M32(eax,4)=eax;
M32(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2210ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2210ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(eax,4);
M32(eax,0)=edi;
eax=M32(ebp,12);
edx=M32(eax,0);
eax=M32(eax,4);
M32(edx,4)=eax;
esi=M32(ebp,12);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x2210ede)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2210eeb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2210f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2210f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
SG(ebx);CP(0x2210f32)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2210f40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2210f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2210f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x70u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x2210f7d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2210f92;}
L2210f84:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2210f92:;
ecx=(ebp-0xcu);
CP(0x2210f9a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x2210fa8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2210fa8);
}
u32 f_2211060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2211060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2211087;}
L221106d:;
edi=M32(ecx,4);
eax=0x2492492u;
esi=M32(ebp,24);
eax=eax-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22110af;}
L221107e:;
eax=(edi+esi);
M32(ecx,4)=eax;
{u32 t=(edx+4),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L2211087:;
ebx=M32(ebp,16);
eax=M32(ebp,20);
edx=M32(ebp,8);
edi=M32(ebx,4);
M32(edi,0)=eax;
esi=M32(eax,4);
M32(esi,0)=edx;
ecx=M32(edx,4);
M32(ecx,0)=ebx;
M32(edx,4)=esi;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L22110af:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x22110b9)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22110b9);
}
u32 f_22110c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22110c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2211103;}
L22110e3:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211103;}
L22110f3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2211100)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2211103:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2211120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2211120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211177;}
L221114a:;

L2211150:;
edi=M32(esi,0);
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x221115a)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2211167)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2211150;}
L2211177:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2211190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2211190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eccbdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,4),b=0x2492492u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221120e;}
L22111b8:;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x70u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x22111d0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211218;}
L22111d9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
M32(ebp-0x10u,0)=esi;
CP(0x22111e7)g_esp=esp;eax=f_221cf40(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
eax=M32(ecx,4);
M32(esi,0)=ecx;
M32(esi,4)=eax;
M32(ecx,4)=esi;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=esi;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L221120e:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x2211218)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2211218);
L2211218:;
ecx=(ebp-0x20u);
CP(0x2211220)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x221122e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221122e);
}
u32 f_2211230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2211230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
esi=esi-edx;
eax=M32(ebx,4);
eax=eax-edx;
M32(ebp-0xcu,0)=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2211350;}
L2211258:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x10u,0)=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3ffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22112dd;}
L2211275:;
ecx=0x3ffffffu;
L221127a:;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x2211286)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
esi=esi&0xffffffc0u;
eax=eax+esi;
ecx=eax;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x221129e)g_esp=esp;eax=f_2160a50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
ecx=M32(ebp,8);
esi=M32(ebx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22112f1;}
L22112aa:;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22112c8;}
L22112b1:;
ebx=eax;
L22112b3:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x22112bb)g_esp=esp;eax=f_2160a50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x40u;
edi=edi+0x40u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22112b3;}
L22112c5:;
ebx=M32(ebp-0xcu,0);
L22112c8:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x22112d2)g_esp=esp;eax=f_2160070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=M32(ebp-0x8u,0);
goto L221130d;
L22112dd:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2211355;}
L22112ef:;
goto L221127a;
L22112f1:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x22112fb)g_esp=esp;eax=f_2160110(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x221130d)g_esp=esp;eax=f_2160110(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L221130d:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211330;}
L2211313:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221131c)g_esp=esp;eax=f_2160070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2211330)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L2211330:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebx,0)=eax;
M32(ebx,4)=edi;
ecx=ecx+eax;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(ebx,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L2211350:;
CP(0x2211355)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2211355);
L2211355:;
CP(0x221135a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x221135a);
}
u32 f_2211360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2211360:;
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
M32(esi,0)=0x3988f58u;
if(((i8)fr==0)){goto L2211397;}
L2211387:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2211394)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2211397:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22113b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22113b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280ebc7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0xe0u;
SG(ebx);CP(0x22113d5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221141a;}
L22113de:;
M32(ebp-0x10u,0)=edx;
eax=M32(ebp,12);
esp=esp-0x14u;
M32(ebp-0x4u,0)=0x0u;
ecx=esp;
x0=MV(eax,0);
eax=M32(eax,16);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
ecx=edx;
SG(ebx);CP(0x2211403)g_esp=esp;eax=f_2222bc0(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L221141a:;
ecx=(ebp-0x1cu);
CP(0x2211422)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2211430)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2211430);
}
u32 f_2211440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2211440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x2211454)g_esp=esp;eax=f_2211480(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2211476;}
L2211458:;
esp-=4;M32(esp,0)=0x8u;
ecx=esi;
CP(0x2211461)g_esp=esp;eax=f_22115d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2211476;}
L2211465:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2211476:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2211480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2211480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L2211581;}
L2211495:;
eax=M32(edi,8);
esi=0x8u;
ecx=M32(edi,12);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,4);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=ecx;
ebx=eax;
ecx=edx;
eax=M32(edi,8);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2211581;}
L22114d0:;
if((ca<cb)){goto L22114db;}
L22114d2:;
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2211581;}
L22114db:;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2211581;}
L22114e4:;
edi=M32(edi,0);
esi=esi-eax;
edi=edi+M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx;u8 r=a-1;edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)eax);
M8(ebp,15)=(u8)edx;
eax=(u8)edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221152d;}
L2211502:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ebx);
ecx=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(u8)eax;
eax=M8(ebp,15);
edx=edx&eax;
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L221152d:;
ebx=ebx-esi;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211551;}
L2211534:;
edx=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}

L2211540:;
ecx=M8(edi,0);
ebx=ebx-0x8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax|ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2211540;}
L2211551:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211571;}
L2211555:;
ecx=(ecx&0xffffff00u)|(u8)(0x8u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xffu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)ebx);
ecx=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
esi=(u8)edx;
edx=M8(edi,0);
esi=esi&edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
L2211571:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2211581:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2211590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2211590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22115a2)g_esp=esp;eax=f_2211480(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22115bc;}
L22115a6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x22115b0)g_esp=esp;eax=f_22115d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22115bc;}
L22115b4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L22115bc:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22115d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22115d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x8u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
ebx=M32(esi,8);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
ecx=edx;
eax=ebx;
edx=0x8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
edx=M32(ebp,8);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221161c;}
L221160d:;
if((fa>fb)){goto L2211613;}
L221160f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221161c;}
L2211613:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L221161c:;
ecx=(eax+edx);
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ebx;
ecx=ecx&0x7u;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2211640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2211640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x8u;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,8);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
esi=edx;
eax=M32(edi,8);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=M32(edi,12);
{u32 b=edx,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp,16);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a-b-c);esi=r;}
eax=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211697;}
L2211685:;
if((fa>fb)){goto L221168c;}
L2211687:;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2211697;}
L221168c:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L2211697:;
edi=M32(edi,16);
eax=0x40u;
edi=edi+M32(ebp-0x10u,0);
eax=eax-ebx;
x1=v_q(M64(ebp,8));
esi=ecx;
esi=esi-edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_d(eax);
eax=ebx;
if((ca<cb)){eax=esi;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xffu);
ecx=ecx-eax;
M32(ebp,16)=eax;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x4u,0);
x1=S_psllq(x1,v_lo64(x0));
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x4u,0);
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&M8(edi,0));
M64(ebp,8)=v_lo64(x1);
eax=M32(ebp,12);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(edi,0)=(u8)edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2211741;}
L22116e9:;
eax=M32(ebp,16);
esi=ebx;
x1=v_q(M64(ebp,8));
esi=esi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(eax);
x1=S_psllq(x1,v_lo64(x0));
M64(ebp,8)=v_lo64(x1);
edx=M32(ebp,12);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211727;}
L221170b:;
ecx=M32(ebp,8);

L2211710:;
eax=edx;
esi=esi+0xfffffff8u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2211710;}
L2211727:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2211741;}
L221172b:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0x8u;
ecx=ecx-esi;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(edi,0)=(u8)eax;
L2211741:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x221174a)g_esp=esp;eax=f_22115d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_2211760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2211760:;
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
esp-=4;M32(esp,0)=0x2834eb9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x31c688cu;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=esi;
SG(ebx);SG(edi);CP(0x22117a3)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(esi,0)=(u8)eax;
eax=M32(0x3988fe0u,0);
ecx=M32(0x3988fe4u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x8u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x28u,0)=0x0u;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x22117dd)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x22117e5)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x39904a8u,0));
eax=M32(ebp-0x1cu,0);
M32(esi,8)=0x3951b48u;
M64(esi,56)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221180e;}
L2211801:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221180e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221180e:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(0x3988fecu,0);
ecx=M32(0x3988ff0u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x8u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x28u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x221184a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+64);
SG(ebx);SG(edi);CP(0x2211852)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x39904c8u,0));
eax=M32(ebp-0x1cu,0);
M32(esi,64)=0x3951b48u;
M64(esi,112)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221187b;}
L221186e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221187b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221187b:;
eax=(esi+120);
M8(ebp-0x4u,0)=0x5u;
edx=0xc8u;
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x50u);
CP(0x2211892)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3988ff8u,0));
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xcu;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x3989000u,0);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x24u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x22118d0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x22118d8)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x39596f4u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22118fc;}
L22118ef:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22118fc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22118fc:;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x48u);
eax=M32(ebp-0x3cu,0);
edx=0x320u;
eax=eax+0xb0u;
M32(ebp-0x14u,0)=eax;
CP(0x2211918)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3989008u,0));
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xdu;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x3989010u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3989014u,0));
M64(ebp-0x30u,0)=v_lo64(x0);
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0xau;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x221195e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x2211966)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x39596f4u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221198a;}
L221197d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221198a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221198a:;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x4u;
M32(ebp-0x30u,0)=0x72636564u;
M8(ebp-0x2cu,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0xdu;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x22119b8)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+232);
SG(ebx);SG(edi);CP(0x22119c3)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3990458u,0));
eax=M32(ebp-0x1cu,0);
M32(esi,232)=0x3951b48u;
M64(esi,280)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22119f2;}
L22119e5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22119f2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22119f2:;
eax=(esi+288);
M8(ebp-0x4u,0)=0xeu;
edx=0x320u;
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x48u);
CP(0x2211a0c)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3988f80u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x8u;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x3988f7cu,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x28u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x10u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2211a46)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x2211a4e)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x39596f4u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211a72;}
L2211a65:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2211a72)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2211a72:;
M8(ebp-0x4u,0)=0x11u;
ecx=(ebp-0x50u);
eax=M32(ebp-0x3cu,0);
edx=0x320u;
eax=eax+0x158u;
M32(ebp-0x14u,0)=eax;
CP(0x2211a8e)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3988f88u,0));
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xcu;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x3988f90u,0);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x24u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x13u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2211acc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
SG(ebx);SG(edi);CP(0x2211ad4)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x39596f4u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211af8;}
L2211aeb:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2211af8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2211af8:;
M8(ebp-0x4u,0)=0x14u;
ecx=(ebp-0x48u);
edi=M32(ebp-0x3cu,0);
edx=0x320u;
CP(0x2211b0c)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3988f98u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0xfu;
CP(0x2211b37)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,15)=0x0u;
esp=esp+0xcu;
esi=(edi+400);
ecx=esi;
SG(ebx);SG(edi);CP(0x2211b4b)g_esp=esp;eax=f_1fbae00(ecx,edx);esp+=36;edx=RG(edx);
edx=0x3e8u;
M8(ebp-0x4u,0)=0x16u;
ecx=(ebp-0x38u);
CP(0x2211b5c)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x3988fa8u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211b87)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(edi+456);
SG(ebx);SG(edi);CP(0x2211b92)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
M8(ebp-0x4u,0)=0x17u;
ecx=(ebp-0x48u);
x1=v_q(M64(0x39902e0u,0));
g_x1=x1;CP(0x2211ba6)g_esp=esp;eax=f_1fbb000(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3988fb4u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211bd0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(edi+512);
SG(ebx);SG(edi);CP(0x2211bdb)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
edx=0x4u;
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x50u);
CP(0x2211bec)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3988fc4u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211c16)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(edi+568);
SG(ebx);SG(edi);CP(0x2211c21)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x19u;
ecx=esp;
esp-=4;M32(esp,0)=0x8u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
esp-=4;M32(esp,0)=0x3988fd4u;
CP(0x2211c4a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x39902e0u,0));
ecx=(edi+624);
SG(ebx);SG(edi);g_x2=x2;CP(0x2211c5d)g_esp=esp;eax=f_1f5f550(ecx,edx);esp+=28;edx=RG(edx);
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x1au;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3988f60u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211c86)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
ecx=(edi+680);
SG(ebx);SG(edi);CP(0x2211c93)g_esp=esp;eax=f_1fada90(ecx,edx);esp+=32;
edx=0x12cu;
M8(ebp-0x4u,0)=0x1bu;
ecx=(ebp-0x48u);
CP(0x2211ca4)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x3988f68u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211cce)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(edi+728);
SG(ebx);SG(edi);CP(0x2211cd9)g_esp=esp;eax=f_1fbae00(ecx,edx);esp+=36;edx=RG(edx);
edx=0x1770u;
M8(ebp-0x4u,0)=0x1cu;
ecx=(ebp-0x50u);
CP(0x2211cea)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x3988f74u;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
CP(0x2211d14)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(edi+784);
SG(ebx);SG(edi);CP(0x2211d1f)g_esp=esp;eax=f_1fbae00(ecx,edx);esp+=36;edx=RG(edx);
M8(ebp-0x4u,0)=0x1du;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1bu;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x31c688cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x2211d4b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x1eu;
ecx=(ebp-0xa4u);
SG(ebx);CP(0x2211d5d)g_esp=esp;eax=f_1f638d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(ebp-0x4u,0)=0x20u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211d98;}
L2211d69:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211d87;}
L2211d76:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2211e70;}
L2211d87:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0x2211d91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x20u;
L2211d98:;
eax=(edi+8);
M32(ebp-0x70u,0)=esi;
M32(ebp-0x8cu,0)=eax;
esi=(ebp-0x50u);
eax=(edi+64);
esp=esp-0x18u;
M32(ebp-0x88u,0)=eax;
ecx=esp;
eax=(edi+120);
M32(ebp-0x84u,0)=eax;
eax=(edi+176);
M32(ebp-0x80u,0)=eax;
eax=(edi+232);
M32(ebp-0x7cu,0)=eax;
eax=(edi+288);
M32(ebp-0x78u,0)=eax;
eax=(edi+344);
M32(ebp-0x74u,0)=eax;
eax=(edi+456);
M32(ebp-0x6cu,0)=eax;
eax=(edi+512);
M32(ebp-0x68u,0)=eax;
eax=(edi+568);
M32(ebp-0x64u,0)=eax;
eax=(edi+624);
M32(ebp-0x60u,0)=eax;
eax=(edi+680);
M32(ebp-0x5cu,0)=eax;
eax=(edi+728);
M32(ebp-0x58u,0)=eax;
eax=(edi+784);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x2211e2d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x2211e3a)g_esp=esp;eax=f_1fac590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x90u,0);
esp=esp+0x20u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2211e5b;}
L2211e48:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2211e5b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2211e5b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2211e70:;
SG(ebx);SG(edi);CP(0x2211e75)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2211e75);
}
u32 f_2211e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2211e80:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+784);
SG(ebx);SG(edi);CP(0x2211e8e)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+728);
SG(ebx);SG(edi);CP(0x2211e99)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+680);
SG(ebx);SG(edi);CP(0x2211ea4)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+624);
SG(ebx);SG(edi);CP(0x2211eaf)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+568);
SG(ebx);SG(edi);CP(0x2211eba)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+512);
SG(ebx);SG(edi);CP(0x2211ec5)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+456);
SG(ebx);SG(edi);CP(0x2211ed0)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+400);
SG(ebx);SG(edi);CP(0x2211edb)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+344);
SG(ebx);SG(edi);CP(0x2211ee6)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+288);
SG(ebx);SG(edi);CP(0x2211ef1)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+232);
SG(ebx);SG(edi);CP(0x2211efc)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+176);
SG(ebx);SG(edi);CP(0x2211f07)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+120);
SG(ebx);SG(edi);CP(0x2211f0f)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+64);
SG(ebx);SG(edi);CP(0x2211f17)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+8);
esi=M32(esp,0);esp+=4;
SG(ebx);SG(edi);g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);return eax;
}
u32 f_2211f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2211f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=esi;
SG(edi);CP(0x2211f33)g_esp=esp;eax=f_2211760(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
eax=esi;
MV(esi,840)=x0;
M32(esi,856)=0x0u;
M32(esi,860)=0x0u;
M32(esi,864)=0x0u;
M32(esi,868)=0x0u;
M32(esi,872)=0x0u;
M32(esi,876)=0x80000000u;
M32(esi,880)=0x0u;
M32(esi,884)=0x80000000u;
M8(esi,888)=0x0u;
M32(esi,896)=0x0u;
M32(esi,900)=0x80000000u;
M64(esi,904)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2211fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2211fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(esi+840);
eax=(esi+904);
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(esi,848));
M64(esp,40)=v_lo64(x0);
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(eax,0);da=a;db=b;}
if((da>db)){edx=eax;}
{u8 a=M8(esi,888),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(edx,0));
M64(esp,32)=v_lo64(x0);
if((fa!=fb)){goto L2212050;}
L2212005:;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
eax=(esp+28);
{u32 t=M32(esi,880);esp-=4;M32(esp,0)=t;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x221201e)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,780);esp-=4;M32(esp,0)=t;}
edi=eax;
ecx=(ebp+24);
{u32 t=M32(esi,776);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x2212039)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(edi,4);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2212050;}
L2212041:;
if(((i32)fa>(i32)fb)){goto L2212049;}
L2212043:;
ecx=M32(edi,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2212050;}
L2212049:;
M8(esp,15)=0x1u;
goto L2212055;
L2212050:;
M8(esp,15)=0x0u;
L2212055:;
ecx=M32(esi,560);
edi=(esi+856);
eax=M32(esi,564);
edx=M32(edi,4);
x0=v_q(M64(0x3990480u,0));
M32(esp,24)=ecx;
ecx=M32(edi,0);
M32(esp,28)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221208f;}
L2212080:;
if(((i32)fa>(i32)fb)){goto L221208a;}
L2212082:;
{u32 a=M32(esi,560),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221208f;}
L221208a:;
x1=x0;
goto L22120b4;
L221208f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+32);
CP(0x221209a)g_esp=esp;eax=f_2171810(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esi,672));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x22120a7)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
x1=x0;
x0=v_q(M64(0x3990480u,0));
L22120b4:;
{double a=v_g(x1),b=MD(esp,40);da=a;db=b;}
if((!(da>db))){goto L22122be;}
L22120c0:;
ecx=M32(ebp,28);
eax=M32(ebp,24);
edx=M32(esi,168);
M32(esp,16)=eax;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22120ee;}
L22120dc:;
if(((i32)fa<(i32)fb)){goto L22120e2;}
L22120de:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22120ee;}
L22120e2:;
eax=M32(esi,172);
M32(esp,16)=edx;
goto L2212110;
L22120ee:;
{u32 a=ecx,b=M32(esi,228);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2212114;}
L22120f6:;
if(((i32)fa>(i32)fb)){goto L2212100;}
L22120f8:;
{u32 a=eax,b=M32(esi,224);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212114;}
L2212100:;
eax=M32(esi,224);
M32(esp,16)=eax;
eax=M32(esi,228);
L2212110:;
M32(esp,20)=eax;
L2212114:;
eax=M32(esi,224);
ecx=M32(esi,228);
M32(esp,32)=eax;
eax=M32(esi,172);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esp+32);
M32(esp,44)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+44);
CP(0x221213e)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212155;}
L2212145:;
if(((i32)fa<(i32)fb)){goto L221214e;}
L2212147:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2212155;}
L221214e:;
x2=v_q(M64(esi,56));
goto L22121d1;
L2212155:;
{u32 t=M32(esi,172);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
ecx=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x221216f)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=(esp+36);
M64(esp,20)=v_lo64(x0);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x2212186)g_esp=esp;eax=f_2171810(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x2=v_q(M64(0x3990480u,0));
eax=(esp+16);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
ecx=(esp+32);
M64(esp,32)=v_lo64(x0);
x3=(V){0,0,0,0};
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((da>db)){goto L22121b6;}
L22121b0:;
x0=v_sd(x0,x3);
goto L22121ba;
L22121b6:;
x0=v_sd(x0,x0);
L22121ba:;
x2=S_subsd(x2,x0);
x0=v_q(M64(esi,112));
x0=S_subsd(x0,v_q(M64(esi,56)));
x2=S_mulsd(x2,x0);
x2=S_addsd(x2,v_q(M64(esi,56)));
L22121d1:;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
g_x2=x2;CP(0x22121de)g_esp=esp;eax=f_20e6040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,508);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
{u32 t=M32(esi,504);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x22121f6)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
x2=v_q(M64(esi,672));
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(esi,560);
ecx=M32(esi,564);
M32(esp,32)=eax;
M32(esp,36)=ecx;
if((da>=db)){goto L2212253;}
L221221b:;
x1=v_q(M64(0x398fbb0u,0));
x0=v_q(M64(esp,40));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2212253;}
L221222f:;
x1=v_q(M64(0x3990fe8u,0));
x1=S_divsd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x2212240)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esp+24);
x2=x0;
esp-=4;M32(esp,0)=eax;
ecx=(esp+36);
g_x2=x2;CP(0x2212251)g_esp=esp;eax=f_20e6040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L221225c;
L2212253:;
ecx=(esp+24);
CP(0x221225c)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
L221225c:;
eax=M32(esp,28);
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212276;}
L2212266:;
if(((i32)fa<(i32)fb)){goto L2212272;}
L2212268:;
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212276;}
L2212272:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L2212278;
L2212276:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L2212278:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(esp+24);
edx=(esp+16);
if(((i8)fr==0)){eax=edx;}
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,16)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22122a1;}
L2212297:;
if(((i32)fa<(i32)fb)){goto L221229d;}
L2212299:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22122a1;}
L221229d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L22122a3;
L22122a1:;
eax=(eax&0xffffff00u)|(u8)(0);
L22122a3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(esp+16);
if(!((i8)fr==0)){ecx=edi;}
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,0)=eax;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
L22122be:;
edx=M32(esi,620);
eax=M32(esi,616);
M32(esp,40)=eax;
M32(esp,44)=edx;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22122dd;}
L22122d7:;
if(((i32)fa>(i32)fb)){goto L2212303;}
L22122d9:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212303;}
L22122dd:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(esp+48);
CP(0x22122ea)g_esp=esp;eax=f_2171810(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esi,672));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x22122f7)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,616);
edx=M32(esi,620);
L2212303:;
x3=v_q(M64(esp,32));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L22123fe;}
L2212313:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22123fe;}
L221231e:;
x2=v_q(M64(esi,672));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
M32(esp,40)=eax;
M32(esp,44)=edx;
if((da>=db)){goto L221236c;}
L2212337:;
x1=v_q(M64(0x398fbb0u,0));
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
if((da>db)){goto L221236c;}
L2212345:;
x1=v_q(M64(0x3990fe8u,0));
x0=x3;
x1=S_divsd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x2212359)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esp+24);
x2=x0;
esp-=4;M32(esp,0)=eax;
ecx=(esp+44);
g_x2=x2;CP(0x221236a)g_esp=esp;eax=f_20e6040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L2212375;
L221236c:;
ecx=(esp+24);
CP(0x2212375)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
L2212375:;
eax=M32(esi,864);
ecx=M32(esi,868);
x2=v_q(M64(esi,280));
M32(esp,40)=eax;
eax=(esp+16);
M32(esp,44)=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x221239f)g_esp=esp;eax=f_20e6040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,20);
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22123b9;}
L22123a9:;
if(((i32)fa<(i32)fb)){goto L22123b5;}
L22123ab:;
eax=M32(esp,16);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22123b9;}
L22123b5:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L22123bb;
L22123b9:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L22123bb:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(esp+16);
eax=(esp+24);
if(((i8)fr==0)){eax=edx;}
edx=M32(eax,0);
eax=M32(eax,4);
M32(esp,16)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22123fe;}
L22123d6:;
if(((i32)fa<(i32)fb)){goto L22123dc;}
L22123d8:;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22123fe;}
L22123dc:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(esi,880)=eax;
eax=M32(esp,16);
M32(esi,884)=ecx;
M8(esi,888)=0x1u;
M32(edi,0)=edx;
M32(edi,4)=eax;
L22123fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_2212410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2212410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398903cu;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221243e;}
L2212438:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x221243e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221243e:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3986fa8u;
if(((i8)fr==0)){goto L221245a;}
L221244a:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2212457)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221245a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2212480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2212480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=M32(eax,4);
edi=M32(eax,0);
M32(esp,12)=ecx;
M32(esp,8)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212513;}
L22124a1:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22124c4;}
L22124a7:;
eax=M32(edi,4);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22124c4;}
L22124af:;
if(((i32)fa>(i32)fb)){goto L22124b8;}
L22124b1:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22124c4;}
L22124b8:;
ecx=M32(esi,28);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x22124c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(esi,16)=0x0u;
L22124c4:;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(edi,8);
ecx=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(esp,24)=eax;
eax=(esp+32);
M32(esp,28)=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x22124e6)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
edx=M8(esi,24);
ecx=M32(esi,28);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
edi=M32(ecx,0);
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);CP(0x2212502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,8);
edi=edi+0x48u;
M32(esp,8)=edi;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22124a1;}
L2212513:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2212520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2212520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,28);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x221252e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2212540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2212540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ecx,28);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,480);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,484);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22125b6;}
L221255e:;
if(((i32)fr>0)){goto L2212564;}
L2212560:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22125b6;}
L2212564:;
edx=M32(edx,8);
ecx=(esp+8);
CP(0x2212570)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x221257e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7a1200u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x2212596)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x221259f)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(ecx,4)=edx;
M8(ecx,8)=(u8)eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22125b6:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,8)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22125d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22125d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
M32(ecx,8)=eax;
M32(ecx,12)=edx;
M8(ecx,16)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_22125f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22125f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,24)=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2212600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2212600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x221260b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2212620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2212620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+40);
M32(esi,0)=0x3989058u;
SG(ebx);CP(0x2212649)g_esp=esp;eax=f_745140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3986fa8u;
if(((i8)fr==0)){goto L2212665;}
L2212655:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2212662)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2212665:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2212680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2212680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,40)=edi;
M32(esp,12)=ecx;
M32(esp,44)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22129a7;}
L22126a9:;
esi=(edi+40);
M32(esp,36)=esi;
L22126b0:;
eax=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22126c1;}
L22126b9:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x22126c1)g_esp=esp;eax=f_1e8c8d0(ecx,0);esp+=8;
L22126c1:;
ecx=M32(esi,8);
eax=(ecx-0x1u);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ecx-0x1u);
edx=M32(esi,16);
edx=edx+M32(esi,12);
edx=edx&eax;
eax=M32(esi,4);
M32(esp,8)=edx;
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22126fe;}
L22126e2:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x22126e9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22129af;}
L22126f4:;
ecx=M32(esi,4);
edx=M32(esp,8);
M32(ecx+edx*4,0)=eax;
L22126fe:;
eax=M32(esi,4);
ecx=M32(esp,12);
edx=M32(eax+edx*4,0);
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=MV(ecx,16);
MV(edx,16)=x0;
x0=MV(ecx,32);
MV(edx,32)=x0;
x0=MV(ecx,48);
MV(edx,48)=x0;
eax=M32(ecx,64);
ecx=M32(ecx,68);
M32(edx,68)=ecx;
M32(edx,64)=eax;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,12);
eax=eax+M32(esi,16);
ecx=M32(esi,8);
M32(esp,20)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
ecx=M32(eax+ecx*4,0);
edx=M32(ecx,20);
ecx=M32(ecx,16);
CP(0x2212757)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(edi,32)));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x2212769)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
esp=esp+0x8u;
{double a=v_g(x0),b=MD(0x3990e78u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2212791;}
L2212784:;
edx=edx|0xffffffffu;
M32(esp,8)=0x7fffffffu;
goto L22127ba;
L2212791:;
{double a=v_g(x0),b=MD(0x39911d0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L22127ab;}
L221279f:;
edx=0;
M32(esp,8)=0x80000000u;
goto L22127ba;
L22127ab:;
g_x0=x0;CP(0x22127b0)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,8)=edx;
edx=eax;
M32(esp,16)=eax;
L22127ba:;
eax=M32(edi,56);
eax=eax+M32(edi,52);
ecx=M32(esi,8);
M32(esp,20)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(esp,8);
M32(eax,16)=edx;
M32(eax,20)=ecx;
eax=M32(edi,56);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,8)=eax;
if((fa==fb)){goto L22128d9;}
L22127eb:;
edi=M32(esp,36);

L22127f0:;
edx=M32(edi,12);
M32(esp,20)=edx;
M32(esp,20)=edx;
ecx=(edx-0x1u);
ecx=ecx+eax;
eax=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi,4);
esi=M32(eax+ecx*4,0);
ecx=M32(edi,8);
eax=M32(esp,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+edx;
ecx=ecx&eax;
eax=M32(edi,4);
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,68);
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22128d5;}
L221282a:;
if(((i32)fa<(i32)fb)){goto L2212838;}
L221282c:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22128d5;}
L2212838:;
eax=M32(edi,8);
ecx=M32(esp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,20)=edx;
ecx=ecx+edx;
M32(esp,20)=edx;
ecx=ecx&eax;
eax=M32(edi,4);
esi=M32(eax+ecx*4,0);
eax=M32(edi,8);
ecx=M32(esp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+edx;
x0=MV(esi,0);
ecx=ecx&eax;
eax=M32(edi,4);
edx=M32(eax+ecx*4,0);
eax=M32(edx,64);
ecx=M32(edx,68);
x1=MV(edx,0);
M32(esp,112)=eax;
x2=MV(edx,16);
eax=M32(esp,8);
x3=MV(edx,32);
M32(esp,116)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
x4=MV(edx,48);
M32(esp,8)=eax;
MV(edx,0)=x0;
x0=MV(esi,16);
MV(edx,16)=x0;
x0=MV(esi,32);
MV(edx,32)=x0;
x0=MV(esi,48);
MV(edx,48)=x0;
x0=v_q(M64(esi,64));
M64(edx,64)=v_lo64(x0);
x0=v_q(M64(esp,112));
MV(esi,0)=x1;
MV(esi,16)=x2;
MV(esi,32)=x3;
MV(esi,48)=x4;
M64(esi,64)=v_lo64(x0);
if((fa!=fb)){goto L22127f0;}
L22128d5:;
edi=M32(esp,40);
L22128d9:;
esi=M32(esp,12);

L22128e0:;
edx=M32(edi,56);
{u32 a=edx,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2212979;}
L22128ef:;
{u32 a=edx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212993;}
L22128f8:;
ecx=M32(edi,48);
eax=M32(edi,44);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(edi,52);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,64);
eax=M32(eax,68);
M32(esp,8)=ecx;
ecx=M32(esi,64);
M32(esp,12)=eax;
eax=M32(esi,68);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212925;}
L221291e:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212936;}
L2212925:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212940;}
L221292c:;
{u32 a=M32(esp,12),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212940;}
L2212936:;
ecx=ecx|0xffffffffu;
eax=0x7fffffffu;
goto L221296d;
L2212940:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221294b;}
L2212944:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221295c;}
L221294b:;
{u32 a=M32(esp,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212965;}
L2212952:;
{u32 a=M32(esp,12),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212965;}
L221295c:;
ecx=0;
eax=0x80000000u;
goto L221296d;
L2212965:;
{u32 b=M32(esp,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
L221296d:;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2212993;}
L2212972:;
if(((i32)fa>(i32)fb)){goto L2212979;}
L2212974:;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212993;}
L2212979:;
eax=(edx-0x1u);
M32(edi,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221298b;}
L2212983:;
M32(edi,52)=eax;
goto L22128e0;
L221298b:;
{u32 t=(edi+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L22128e0;
L2212993:;
esi=esi+0x48u;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=esi;
esi=(edi+40);
if((fa!=fb)){goto L22126b0;}
L22129a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22129af:;
ecx=(esp+16);
CP(0x22129b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x22129c7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22129c7);
}
u32 f_22129d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22129d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,100)=edi;
eax=M32(edi,56);
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22129fb;}
L22129ec:;
eax=M32(ebp,8);
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22129fb:;
x0=(V){0,0,0,0};
esi=0x1u;
M64(esp,88)=v_lo64(x0);
M64(esp,80)=v_lo64(x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212b17;}
L2212a17:;
eax=M32(esp,88);
ecx=M32(esp,92);
M32(esp,60)=eax;
eax=M32(esp,84);
M32(esp,44)=eax;
eax=M32(esp,80);
M32(esp,104)=ecx;
M32(esp,64)=eax;
L2212a37:;
edx=M32(edi,52);
ecx=(esi-0x1u);
eax=M32(edi,48);
ecx=ecx+edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=edx;
ecx=ecx&eax;
M32(esp,20)=edx;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,64);
eax=M32(eax,68);
M32(esp,28)=eax;
eax=M32(edi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,112)=ecx;
ecx=(edx+esi);
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,64);
eax=M32(eax,68);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212a82;}
L2212a7b:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212a94;}
L2212a82:;
edx=M32(esp,112);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212a9e;}
L2212a8a:;
{u32 a=M32(esp,28),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212a9e;}
L2212a94:;
ecx=ecx|0xffffffffu;
eax=0x7fffffffu;
goto L2212ac7;
L2212a9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212aa9;}
L2212aa2:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212ab8;}
L2212aa9:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212ac1;}
L2212aae:;
{u32 a=M32(esp,28),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212ac1;}
L2212ab8:;
ecx=0;
eax=0x80000000u;
goto L2212ac7;
L2212ac1:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=eax;u32 r=(u32)(a-b-c);eax=r;}
L2212ac7:;
edx=M32(esp,104);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2212af5;}
L2212acf:;
if(((i32)fa>(i32)fb)){goto L2212adb;}
L2212ad1:;
edi=M32(esp,100);
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212af5;}
L2212adb:;
edi=M32(esp,60);
M32(esp,64)=edi;
edi=M32(esp,100);
M32(esp,44)=edx;
M32(esp,60)=ecx;
M32(esp,104)=eax;
goto L2212b0b;
L2212af5:;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2212b0b;}
L2212afb:;
if(((i32)fa>(i32)fb)){goto L2212b03;}
L2212afd:;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2212b0b;}
L2212b03:;
M32(esp,64)=ecx;
M32(esp,44)=eax;
L2212b0b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2212a37;}
L2212b15:;
goto L2212b37;
L2212b17:;
eax=M32(esp,92);
M32(esp,104)=eax;
eax=M32(esp,88);
M32(esp,60)=eax;
eax=M32(esp,84);
M32(esp,44)=eax;
eax=M32(esp,80);
M32(esp,64)=eax;
L2212b37:;
edx=M32(edi,52);
ecx=edx;
eax=M32(edi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,128)=eax;
M32(esp,52)=eax;
eax=M32(edi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,132)=ecx;
M32(esp,48)=ecx;
ecx=edx;
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,72)=eax;
M32(esp,84)=eax;
eax=M32(edi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,140)=ecx;
M32(esp,80)=ecx;
ecx=edx;
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,64);
eax=M32(eax,68);
M32(esp,136)=eax;
M32(esp,36)=eax;
eax=M32(edi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,28)=ecx;
edx=edx&eax;
M32(esp,32)=ecx;
eax=M32(edi,44);
eax=M32(eax+edx*4,0);
edx=0;
ecx=M32(eax,64);
eax=M32(eax,68);
M32(esp,108)=ecx;
M32(esp,88)=ecx;
ecx=(esp+16);
M32(esp,68)=eax;
M32(esp,92)=eax;
CP(0x2212bdd)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,52);
eax=M32(edi,56);
ecx=M32(esp,20);
eax=eax+esi;
edx=M32(esp,16);
M32(esp,112)=esi;
M32(esp,144)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212df4;}
L2212c00:;
eax=M32(edi,48);
edi=M32(edi,44);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,152)=eax;
M32(esp,120)=edi;
L2212c12:;
eax=eax&esi;
esi=M32(edi+eax*4,0);
eax=M32(esp,128);
edi=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212c37;}
L2212c25:;
if(((i32)fa<(i32)fb)){goto L2212c30;}
L2212c27:;
{u32 a=edi,b=M32(esp,132);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212c37;}
L2212c30:;
M8(esp,15)=0x1u;
goto L2212c3c;
L2212c37:;
M8(esp,15)=0x0u;
L2212c3c:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+48);
if((fa!=fb)){eax=esi;}
edi=M32(eax,0);
eax=M32(eax,4);
M32(esp,128)=eax;
M32(esp,52)=eax;
eax=M32(esp,72);
M32(esp,132)=edi;
M32(esp,48)=edi;
edi=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212c80;}
L2212c6e:;
if(((i32)fa<(i32)fb)){goto L2212c79;}
L2212c70:;
{u32 a=M32(esp,140),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212c80;}
L2212c79:;
M8(esp,15)=0x1u;
goto L2212c85;
L2212c80:;
M8(esp,15)=0x0u;
L2212c85:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+80);
if((fa!=fb)){eax=esi;}
edi=M32(eax,0);
eax=M32(eax,4);
M32(esp,140)=edi;
M32(esp,80)=edi;
edi=(esi+64);
M32(esp,72)=eax;
M32(esp,84)=eax;
eax=M32(esp,136);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212cc9;}
L2212cb8:;
if(((i32)fa<(i32)fb)){goto L2212cc2;}
L2212cba:;
eax=M32(esp,28);
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212cc9;}
L2212cc2:;
M8(esp,15)=0x1u;
goto L2212cce;
L2212cc9:;
M8(esp,15)=0x0u;
L2212cce:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+32);
if((fa!=fb)){eax=edi;}
edi=M32(eax,0);
M32(esp,28)=edi;
edi=M32(eax,4);
eax=M32(esp,28);
M32(esp,136)=edi;
M32(esp,36)=edi;
edi=(esi+64);
M32(esp,32)=eax;
eax=M32(esp,68);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2212d13;}
L2212d02:;
if(((i32)fa<(i32)fb)){goto L2212d0c;}
L2212d04:;
eax=M32(esp,108);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2212d13;}
L2212d0c:;
M8(esp,15)=0x1u;
goto L2212d18;
L2212d13:;
M8(esp,15)=0x0u;
L2212d18:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+88);
if((fa!=fb)){eax=edi;}
edi=M32(eax,0);
eax=M32(eax,4);
M32(esp,108)=edi;
M32(esp,68)=eax;
M32(esp,88)=edi;
edi=M32(esi,8);
M32(esp,92)=eax;
eax=M32(esi,12);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212d4c;}
L2212d44:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212da1;}
L2212d4c:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212d58;}
L2212d51:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212da1;}
L2212d58:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212d64;}
L2212d5c:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212d6f;}
L2212d64:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212d7e;}
L2212d68:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212d7e;}
L2212d6f:;
edx=M32(esi,16);
edi=0;
ecx=M32(esi,20);
eax=0x80000000u;
goto L2212d94;
L2212d7e:;
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(esi,20);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212d94;}
L2212d8d:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212da1;}
L2212d94:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212dab;}
L2212d99:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212dab;}
L2212da1:;
edx=edx|0xffffffffu;
ecx=0x7fffffffu;
goto L2212dcf;
L2212dab:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212db6;}
L2212daf:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212dc2;}
L2212db6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2212dcb;}
L2212dba:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212dcb;}
L2212dc2:;
edx=0;
ecx=0x80000000u;
goto L2212dcf;
L2212dcb:;
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
L2212dcf:;
esi=M32(esp,112);
eax=M32(esp,152);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(esp,120);
M32(esp,112)=esi;
{u32 a=esi,b=M32(esp,144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212c12;}
L2212df0:;
edi=M32(esp,100);
L2212df4:;
eax=M32(edi,44);
M32(esp,20)=ecx;
M32(esp,36)=ecx;
ecx=M32(edi,48);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,16)=edx;
ecx=ecx&M32(edi,52);
M32(esp,32)=edx;
ecx=M32(eax+ecx*4,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x8u;
{u8 a=M8(edi,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212ee1;}
L2212e24:;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
CP(0x2212e31)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(edi,48);
edx=eax;
eax=M32(edi,56);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+M32(edi,52);
M32(esp,52)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=edx;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
CP(0x2212e5f)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(edi,48);
edx=eax;
eax=M32(edi,56);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+M32(edi,52);
M32(esp,52)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=edx;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
CP(0x2212e8a)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=(esp+120);
M32(esp,120)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+52);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2212ea3)g_esp=esp;eax=f_2115720(ecx,0);esp+=12;
edi=M32(esp,52);
eax=(esp+48);
esi=M32(esp,48);
ecx=(esp+16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2212ebb)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,120)=eax;
eax=(esp+24);
M32(esp,76)=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x2212ed8)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,100);
goto L2212f60;
L2212ee1:;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x2212eeb)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=(esp+16);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
CP(0x2212f01)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,56);
edx=edx+M32(edi,52);
M32(esp,20)=edx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,68)=ecx;
ecx=M32(edi,48);
M32(esp,112)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(edx-0x1u);
ecx=ecx&eax;
eax=M32(edi,44);
esi=M32(eax+ecx*4,0);
eax=(edx-0x1u);
M32(esp,20)=edx;
ecx=M32(edi,48);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edi,44);
eax=M32(eax+ecx*4,0);
ecx=(esi+8);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x2212f4d)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=(esp+32);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x2212f60)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L2212f60:;
ecx=M32(eax,0);
M32(esp,144)=ecx;
ecx=(esp+80);
eax=M32(eax,4);
M32(esp,152)=eax;
eax=M32(esp,128);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,136);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x2212f90)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,136);
ecx=(esp+88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x2212faa)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,104);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2212fbf)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(edi,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221301e;}
L2212fc5:;
ecx=M32(esp,72);
edx=M32(esp,76);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212fda;}
L2212fd2:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2212fee;}
L2212fda:;
esi=M32(esp,64);
eax=M32(esp,44);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212ff8;}
L2212fe7:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2212ff8;}
L2212fee:;
ecx=ecx|0xffffffffu;
edx=0x7fffffffu;
goto L2213053;
L2212ff8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2213004;}
L2212ffc:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221300f;}
L2213004:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2213018;}
L2213008:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213018;}
L221300f:;
ecx=0;
edx=0x80000000u;
goto L2213053;
L2213018:;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L2213053;
L221301e:;
eax=M32(edi,56);
ecx=(esp+72);
eax=eax-0x2u;
M32(esp,120)=eax;
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x221303b)g_esp=esp;eax=f_2200850(ecx,0);esp+=12;
ecx=(esp+72);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x221304e)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
L2213053:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=ecx;
M32(esp,76)=edx;
M32(esp,32)=0x3e8u;
M32(esp,36)=0x0u;
if(((i32)fa>(i32)fb)){goto L2213085;}
L2213072:;
if(((i32)fa<(i32)fb)){goto L221307e;}
L2213074:;
{u32 a=M32(esp,16),b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2213085;}
L221307e:;
M8(esp,15)=0x1u;
goto L221308a;
L2213085:;
M8(esp,15)=0x0u;
L221308a:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(esp+16);
eax=(esp+32);
if((fa==fb)){eax=esi;}
esi=M32(eax,0);
eax=M32(eax,4);
M32(esp,108)=esi;
M32(esp,120)=eax;
M32(esp,16)=0x3e8u;
M32(esp,20)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22130c9;}
L22130bb:;
if(((i32)fr<0)){goto L22130c5;}
L22130bd:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22130c9;}
L22130c5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L22130cb;
L22130c9:;
eax=(eax&0xffffff00u)|(u8)(0);
L22130cb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7a1200u;
{u32 t=M32(esp,120);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(esp+84);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
esi=(esp+32);
if(((i8)fr==0)){esi=ecx;}
CP(0x22130ec)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22130f8)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7a1200u;
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
{u32 t=M32(esp,156);esp-=4;M32(esp,0)=t;}
M32(esp,32)=edi;
M32(esp,36)=esi;
CP(0x221311e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,120);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x221312d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
M32(esp,36)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2213143;}
L2213139:;
if(((i32)fa<(i32)fb)){goto L221313f;}
L221313b:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2213143;}
L221313f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L2213145;
L2213143:;
eax=(eax&0xffffff00u)|(u8)(0);
L2213145:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(esp+32);
eax=M32(ebp,8);
edx=(esp+16);
if(((i8)fr==0)){edx=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,8)=0x1u;
ecx=M32(edx,0);
edx=M32(edx,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2213180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2213180:;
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
M32(esi,0)=0x3989364u;
if(((i8)fr==0)){goto L22131b7;}
L22131a7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22131b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22131b7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22131d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L22131d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
esi=M32(edi,8);
ebx=M32(edi,12);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(edi,4);
esi=esi&ebx;
eax=M32(eax+esi*4,0);
x0=MV(eax,0);
x3=v_q(M64(eax,16));
eax=M32(ebp,8);
MV(ebp-0x44u,0)=x0;
esi=M32(eax,4);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221323c;}
L2213204:;
edx=(ebx+1);
{u32 a=esi;u32 r=a-1;esi=r;}
L2213208:;
ecx=M32(edi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
{double a=v_g(x3),b=MD(eax,16);da=a;db=b;}
if((!(da>db))){goto L2213233;}
L221321b:;
ecx=M32(edi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
x0=MV(eax,0);
x3=v_q(M64(eax,16));
MV(ebp-0x44u,0)=x0;
L2213233:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2213208;}
L2213239:;
eax=M32(ebp,8);
L221323c:;
esi=M32(edi,16);
edx=esi;
edx=edx-M32(eax,8);
ecx=M32(edi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(ebx+edx);
ecx=ecx&eax;
eax=M32(edi,4);
eax=M32(eax+ecx*4,0);
x0=MV(eax,0);
x1=v_q(M64(eax,16));
eax=(edx+1);
MV(ebp-0x2cu,0)=x0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22132a1;}
L2213266:;
edx=(ebx+eax);
esi=esi-eax;

L2213270:;
ecx=M32(edi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
{double a=v_g(x1),b=MD(eax,16);da=a;db=b;}
if((!(da>db))){goto L221329b;}
L2213283:;
ecx=M32(edi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
x0=MV(eax,0);
x1=v_q(M64(eax,16));
MV(ebp-0x2cu,0)=x0;
L221329b:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2213270;}
L22132a1:;
x2=v_q(M64(ebp-0x2cu,0));
x2=S_subsd(x2,v_q(M64(ebp-0x44u,0)));
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L22132c7;}
L22132b9:;
eax=M32(ebp-0x8u,0);
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22132c7:;
x1=S_subsd(x1,x3);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x1=S_divsd(x1,x2);
x1=S_addsd(x1,v_q(M64(eax,16)));
eax=M32(ebp-0x8u,0);
M64(eax,0)=v_lo64(x1);
M8(eax,8)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22132f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22132f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834eedu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x8u;
ecx=edi;
M16(esi,0)=0x0u;
M32(esi,4)=0x7u;
M32(esi,8)=0x7u;
M64(esi,16)=v_lo64(x0);
M32(esi,24)=0x14u;
eax=M32(edi,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=0x31c68b4u;
M32(eax,4)=0x1du;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2213353)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L2213360;}
L221335e:;
ecx=M32(ecx,0);
L2213360:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221337f;}
L2213365:;
{u32 a=M32(ecx,0),b=0x62616e45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221337f;}
L221336d:;
{u16 a=M16(ecx,4),b=0x656cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221337f;}
L2213375:;
{u8 a=M8(ecx,6),b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=0x1u;
if((fa==fb)){goto L2213383;}
L221337f:;
M8(ebp-0xdu,0)=0x0u;
L2213383:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2213398;}
L221338b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2213398)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2213398:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221349d;}
L22133a2:;
eax=M32(edi,0);
esp=esp-0x8u;
ecx=edi;
edx=M32(eax,4);
eax=esp;
M32(eax,0)=0x31c68b4u;
M32(eax,4)=0x1du;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x22133c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x14u);
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x39892a8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x22133e2)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213432;}
L22133ea:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2213416;}
L22133f1:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2213497;}
L2213404:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2213411)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2213497;
L2213416:;
esp-=4;M32(esp,0)=0x3989134u;
esp-=4;M32(esp,0)=0x17au;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221342f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L2213432:;
esp-=4;M32(esp,0)=0x3989158u;
esp-=4;M32(esp,0)=0x18au;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221344b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x10u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2213492;}
L221345d:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221347b;}
L221346a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2213684;}
L221347b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2213488)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2213492:;
edi=0x14u;
L2213497:;
M32(esi,24)=edi;
edi=M32(ebp,8);
L221349d:;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22134a8)g_esp=esp;eax=f_2213690(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0x2u;
esp=esp-0x8u;
eax=M32(eax,0);
edx=0x3989338u;
M32(ebp-0x18u,0)=eax;
eax=M32(edi,0);
edi=esp;
ecx=(edx+1);
eax=M32(eax,4);
M32(ebp-0x14u,0)=eax;
M32(edi,0)=0x3989338u;

L22134d0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22134d0;}
L22134d7:;
edx=edx-ecx;
eax=(ebp-0x38u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M32(edi,4)=edx;
{u32 t=M32(ebp-0x14u,0);CP(0x22134e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L22134f5;}
L22134f3:;
eax=M32(eax,0);
L22134f5:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22134ff)g_esp=esp;eax=f_2122d20(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2213514;}
L2213507:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2213514)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2213514:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2213552;}
L2213534:;
ecx=edi;
SG(ebx);SG(edi);CP(0x221353b)g_esp=esp;eax=f_9f9680(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2213548)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2213552:;
eax=M32(esi,24);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2213561;}
L221355a:;
{u32 a=eax,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2213589;}
L2213561:;
esp-=4;M32(esp,0)=0x39891c4u;
esp-=4;M32(esp,0)=0x3f2u;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221357a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(esi,24)=0x14u;
eax=0x14u;
L2213589:;
{u8 a=M8(esi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2213670;}
L2213593:;
ecx=M32(esi,4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22135ab;}
L221359b:;
edx=M32(esi,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22135ab;}
L22135a3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22135ab;}
L22135a7:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22135f6;}
L22135ab:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39891f4u;
esp-=4;M32(esp,0)=0x422u;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x2cu,0)=0x39892b8u;
M32(ebp-0x28u,0)=0x422u;
CP(0x22135d3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=(V){0,0,0,0};
M8(esi,1)=0x0u;
esp=esp+0x14u;
M32(esi,8)=0x0u;
edx=0;
M32(esi,4)=0x0u;
M64(esi,16)=v_lo64(x1);
ecx=0;
goto L22135f9;
L22135f6:;
x1=(V){0,0,0,0};
L22135f9:;
eax=(edx+ecx);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2213637;}
L2213601:;
esp-=4;M32(esp,0)=0x3989228u;
esp-=4;M32(esp,0)=0x45au;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221361a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=(V){0,0,0,0};
M8(esi,1)=0x0u;
esp=esp+0x10u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M64(esi,16)=v_lo64(x1);
L2213637:;
x0=v_q(M64(esi,16));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L221364c;}
L2213642:;
{double a=v_g(x0),b=MD(0x398ff88u,0);da=a;db=b;}
if((!(da>db))){goto L2213670;}
L221364c:;
esp-=4;M32(esp,0)=0x3989260u;
esp-=4;M32(esp,0)=0x492u;
esp-=4;M32(esp,0)=0x39892b8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2213665)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=(V){0,0,0,0};
esp=esp+0x10u;
M64(esi,16)=v_lo64(x0);
L2213670:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L2213684:;
SG(ebx);SG(edi);CP(0x2213689)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2213689);
}
u32 f_2213690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2213690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2833b46u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x22136da)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22137eb;}
L22136e7:;
esp-=4;M32(esp,0)=0x4cu;
eax=(esi+20);
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
edi=(esi+96);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edi;
CP(0x22136fd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x1u;
eax=(ebx+1);
M32(esi,0)=0x379037cu;
M32(esi,4)=ebx;
M32(esi,8)=0x2123020u;
M32(esi,12)=0x2123070u;
M32(esi,16)=0x39890c0u;
M32(esi,20)=eax;
eax=(ebx+4);
M32(esi,24)=0x2123020u;
M32(esi,28)=0x2123070u;
M32(esi,32)=0x39890acu;
M32(esi,36)=eax;
eax=(ebx+8);
M32(esi,40)=0x2123220u;
M32(esi,44)=0x2123270u;
M32(esi,48)=0x39890a0u;
M32(esi,52)=eax;
eax=(ebx+16);
M32(esi,56)=0x2123220u;
M32(esi,60)=0x2123270u;
M32(esi,64)=0x3989298u;
M32(esi,68)=eax;
eax=(ebx+24);
M32(esi,72)=0x2123140u;
M32(esi,76)=0x2123190u;
M32(esi,80)=0x398928cu;
M32(esi,84)=eax;
M32(esi,88)=0x2123220u;
esp-=4;M32(esp,0)=0xcu;
M32(esi,92)=0x2123270u;
SG(ebx);CP(0x22137ac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22137d5;}
L22137b5:;
eax=M32(ebp,8);
M32(ecx,4)=edi;
M32(ecx,8)=edi;
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L22137d5:;
ecx=(ebp-0x38u);
CP(0x22137dd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x22137eb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22137eb:;
ecx=(ebp-0x2cu);
CP(0x22137f3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2213801)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2213801);
}
u32 f_2213810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2213810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834f4au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+8);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x3989374u;
SG(ebx);CP(0x2213851)g_esp=esp;eax=f_22132f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x399a1f0u,0);
edi=(esi+88);
MV(esi,40)=x0;
M32(esi,56)=0x0u;
M32(esi,64)=0xffffffffu;
x0=(V){0,0,0,0};
M32(esi,68)=0xffffffffu;
MV(esi,72)=x0;
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x22138a4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2213a2c;}
L22138af:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+8);
x0=MV(0x3999fd0u,0);
eax=M32(ebp,12);
MV(esi,112)=x0;
M32(esi,188)=eax;
eax=(ebp+11);
x0=MV(0x399a240u,0);
MV(esi,128)=x0;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x38u);
x0=v_q(M64(0x3990e80u,0));
M64(esi,144)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=eax;
eax=(ebp+12);
M64(esi,160)=v_lo64(x0);
x0=v_q(M64(0x3990fe8u,0));
esp-=4;M32(esp,0)=eax;
M32(esi,152)=0xffffffffu;
M32(esi,156)=0xffffffffu;
M64(esi,168)=v_lo64(x0);
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(ebp-0x38u,0)=0x39892b8u;
M32(ebp-0x34u,0)=0x5c9u;
M32(ebp-0x1cu,0)=0x39890c8u;
CP(0x221396a)g_esp=esp;eax=f_2213690(ecx,edx);esp+=8;
ecx=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
M32(ebp-0x10u,0)=0x1u;
CP(0x2213980)g_esp=esp;eax=f_2122f50(ecx,0);esp+=8;edx=RG(edx);
edx=eax;
M32(ebp-0x4u,0)=0x3u;
eax=0x295deacu;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x398910cu;
esp-=4;M32(esp,0)=0x3989118u;
if((fa==fb)){ecx=eax;}
M32(ebp-0x10u,0)=0x3u;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3965960u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x3965960u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3989380u;
CP(0x22139cc)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x48u,0);
esp=esp+0x20u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22139e4;}
L22139d7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22139e4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22139e4:;
M32(ebp-0x4u,0)=0x1u;
edi=M32(ebp,12);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2213a18;}
L2213a04:;
ecx=edi;
SG(ebx);SG(edi);CP(0x2213a0b)g_esp=esp;eax=f_9f9680(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2213a15)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2213a18:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2213a2c:;
ecx=(ebp-0x44u);
CP(0x2213a34)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x2213a42)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2213a42);
}
u32 f_2213a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2213a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+88);
M32(esi,0)=0x3989374u;
SG(ebx);CP(0x2213a79)g_esp=esp;eax=f_6f7b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3989364u;
if(((i8)fr==0)){goto L2213a95;}
L2213a85:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2213a92)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2213a95:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2213ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 sf=0;u32 of=0;
L2213ab0:;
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
x0=v_q(M64(ebx,36));
x2=v_q(M64(ebx,28));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x30u,0)=v_lo64(x0);
ecx=0x3e8u;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
x2=S_subsd(x2,x0);
eax=M32(esi,56);
edx=M32(esi,64);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(ebx,16);
M32(esi,56)=eax;
eax=edx;
eax=eax&M32(esi,68);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,20);
if((fa!=fb)){goto L2213b11;}
L2213b07:;
M32(esi,64)=ecx;
edx=ecx;
M32(esi,68)=eax;
goto L2213b14;
L2213b11:;
eax=M32(esi,68);
L2213b14:;
x1=v_q(M64(esi,40));
edi=(esi+88);
x2=S_addsd(x2,v_q(M64(esi,72)));
x0=v_q(M64(0x3990480u,0));
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,20);
x0=S_subsd(x0,x1);
x1=S_mulsd(x1,v_q(M64(esi,80)));
{u32 c=(ca<cb)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a-b-c);edx=r;}
M64(esi,72)=v_lo64(x2);
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x1);
M64(esi,80)=v_lo64(x0);
CP(0x2213b50)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(edi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M64(ebp-0x18u,0)=v_lo64(x0);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2213b66;}
L2213b5e:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x2213b66)g_esp=esp;eax=f_10b9e60(ecx,0);esp+=8;edx=RG(edx);
L2213b66:;
ecx=M32(edi,8);
eax=(ecx-0x1u);
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ecx-0x1u);
edx=M32(edi,16);
edx=edx+M32(edi,12);
edx=edx&eax;
eax=M32(edi,4);
M32(ebp-0xcu,0)=edx;
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213ba1;}
L2213b86:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x2213b8d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2213f68;}
L2213b98:;
ecx=M32(edi,4);
edx=M32(ebp-0xcu,0);
M32(ecx+edx*4,0)=eax;
L2213ba1:;
eax=M32(edi,4);
x1=v_q(M64(esi,72));
x0=v_q(M64(esi,80));
x2=v_q(M64(ebp-0x18u,0));
eax=M32(eax+edx*4,0);
M64(eax,0)=v_lo64(x2);
M64(eax,8)=v_lo64(x0);
M64(eax,16)=v_lo64(x1);
{u32 t=(edi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2213c6a;}
L2213bd1:;
eax=M32(esi,104);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2213c6a;}
L2213bdd:;
esi=eax;

L2213be0:;
eax=M32(edi,12);
ecx=M32(edi,8);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
ecx=ecx&eax;
eax=M32(edi,4);
edx=M32(eax+ecx*4,0);
ecx=M32(edi,12);
eax=M32(edi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+esi;
ecx=ecx&eax;
eax=M32(edi,4);
eax=M32(eax+ecx*4,0);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
if((!(da>db))){goto L2213c67;}
L2213c13:;
eax=M32(edi,12);
M32(ebp-0x14u,0)=eax;
ecx=(eax-0x1u);
eax=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+esi;
ecx=ecx&eax;
eax=M32(edi,4);
edx=M32(eax+ecx*4,0);
eax=M32(edi,12);
ecx=M32(edi,8);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=MV(edx,0);
eax=eax+esi;
ecx=ecx&eax;
eax=M32(edi,4);
eax=M32(eax+ecx*4,0);
x2=v_q(M64(eax,16));
x1=MV(eax,0);
MV(eax,0)=x0;
x0=v_q(M64(edx,16));
M64(eax,16)=v_lo64(x0);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2213be0;}
L2213c67:;
esi=M32(ebp-0x8u,0);
L2213c6a:;
edx=M32(esi,104);
ecx=M32(esi,32);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2213c91;}
L2213c77:;
eax=(edx-0x1u);
M32(esi,104)=eax;
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2213c8b;}
L2213c86:;
M32(esi,100)=eax;
goto L2213c91;
L2213c8b:;
{u32 t=(esi+100);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x4u,0)=eax;
L2213c91:;
x4=v_q(M64(esi,160));
x7=(V){0,0,0,0};
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213d88;}
L2213ca4:;
ecx=M32(esi,100);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
eax=(edx+ecx);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2213d57;}
L2213cbb:;
eax=M32(esi,96);
edi=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(esi,92);
edx=eax;
esi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;

L2213cd0:;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax&M32(ebp-0x14u,0);
eax=M32(edx+eax*4,0);
x2=S_addsd(x2,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(eax,8)));
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213cd0;}
L2213ce6:;
edx=M32(ebp-0x4u,0);
x6=x7;
esi=M32(ebp-0x8u,0);
x5=x7;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
edx=M32(esi,96);
{u32 a=edx;u32 r=a-1;edx=r;}
x2=S_divsd(x2,x0);
x3=S_divsd(x3,x0);
L2213d12:;
edi=M32(esi,92);
eax=ecx;
eax=eax&edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi+eax*4,0);
edi=(esi+88);
x1=v_q(M64(eax,0));
x1=S_subsd(x1,x2);
x0=v_q(M64(eax,8));
x0=S_subsd(x0,x3);
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,x1);
x6=S_addsd(x6,x0);
x5=S_addsd(x5,x1);
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2213d12;}
L2213d46:;
{double a=v_g(x5),b=v_g(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2213d57;}
L2213d50:;
x4=x6;
x4=S_divsd(x4,x5);
L2213d57:;
{u8 a=M8(esi,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2213d88;}
L2213d5d:;
eax=(esi+8);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x2213d6b)g_esp=esp;eax=f_22131d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{double a=v_g(x4),b=v_g(x7);da=a;db=b;}
if((!(da>=db))){goto L2213d88;}
L2213d74:;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2213d88;}
L2213d7a:;
x0=v_q(M64(ebp-0x20u,0));
{double a=v_g(x4),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2213d88;}
L2213d85:;
x4=x0;
L2213d88:;
eax=M32(esi,56);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2213da5;}
L2213d90:;
M32(esi,180)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L2213da5:;
x1=v_q(M64(esi,136));
ecx=0x3cu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x18u,0)=v_lo64(x1);
if(((i32)fa>(i32)fb)){eax=ecx;}
x2=v_d(eax);
x2=S_cvtdq2pd(x2,x2);
x2=S_mulsd(x2,x4);
x2=S_mulsd(x2,v_q(M64(esi,48)));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
M64(esi,144)=v_lo64(x2);
if((!(da>db))){goto L2213e51;}
L2213ddb:;
x0=v_q(M64(esi,168));
{double a=v_g(x0),b=MD(0x3990fe8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2213e00;}
L2213df1:;
x0=v_q(M64(ebp-0x30u,0));
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
goto L2213e05;
L2213e00:;
x0=S_addsd(x0,v_q(M64(ebp-0x30u,0)));
L2213e05:;
M64(esi,168)=v_lo64(x0);
eax=M32(esi,176);
{u32 a=eax;u32 r=a+1;eax=r;}
{double a=v_g(x0),b=MD(esi,128);da=a;db=b;}
M32(esi,176)=eax;
if((!(da>db))){goto L2213e86;}
L2213e24:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2213e86;}
L2213e29:;
{double a=v_g(x4),b=MD(esi,160);da=a;db=b;}
if((!(da>=db))){goto L2213e86;}
L2213e33:;
M64(esi,168)=v_lo64(x7);
M32(esi,176)=0x0u;
M32(esi,180)=0x2u;
goto L2213e86;
L2213e51:;
x1=S_xorps(x1,MV(0x399a990u,0));
eax=0;
x0=v_q(M64(0x3990fe8u,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
M64(esi,168)=v_lo64(x0);
M32(esi,176)=0x0u;
x1=v_q(M64(ebp-0x18u,0));
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M32(esi,180)=eax;
L2213e86:;
edx=M32(esi,152);
eax=edx;
edi=M32(esi,156);
eax=eax&edi;
ecx=M32(ebx,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,20);
M64(esi,160)=v_lo64(x4);
if((fa!=fb)){goto L2213ead;}
L2213ea9:;
edx=ecx;
edi=eax;
L2213ead:;
x2=S_andps(x2,MV(0x399a950u,0));
x0=x1;
x0=S_addsd(x0,v_q(M64(0x3990760u,0)));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2213edc;}
L2213ec5:;
M32(esi,152)=ecx;
M32(esi,156)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L2213edc:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L2213ee9;}
L2213ee2:;
x0=v_q(M64(esi,120));
goto L2213eee;
L2213ee9:;
x0=v_q(M64(esi,112));
L2213eee:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=eax;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L2213f04;}
L2213ef6:;
if(!(zf||sf!=of)){goto L2213efd;}
L2213ef8:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2213f04;}
L2213efd:;
ecx=0x64u;
edx=0;
L2213f04:;
x2=S_subsd(x2,x1);
x2=S_mulsd(x2,x0);
M64(ebp-0x30u,0)=v_lo64(x2);
CP(0x2213f16)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x30u,0));
x1=S_mulsd(x1,x0);
x0=v_q(M64(0x39906b0u,0));
x1=S_addsd(x1,v_q(M64(ebp-0x18u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>=db)){goto L2213f43;}
L2213f32:;
x0=v_q(M64(0x39908f8u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>=db)){goto L2213f43;}
L2213f40:;
x0=x1;
L2213f43:;
eax=M32(ebx,16);
edx=M32(ebx,20);
edi=M32(esp,0);esp+=4;
M64(esi,136)=v_lo64(x0);
M32(esi,152)=eax;
M32(esi,156)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L2213f68:;
ecx=(ebp-0x30u);
CP(0x2213f70)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2213f7e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2213f7e);
}
u32 f_2213f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2213f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
{u8 a=M8(ebp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L2213fb9;}
L2213f92:;
x0=v_q(M64(ebp,16));
esp=esp-0x14u;
M64(esp,12)=v_lo64(x0);
x0=v_q(M64(ebp,8));
M64(esp,4)=v_lo64(x0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
CP(0x2213fb9)g_esp=esp;eax=f_2213ab0(ecx,0);esp+=40;edx=RG(edx);
L2213fb9:;
ecx=M32(esi,188);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2213fe0;}
L2213fc3:;
{u32 t=M32(esi,180);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x2213fda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,184)=eax;
L2213fe0:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_2213ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2213ff0:;
{u32 a=M32(ecx,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214000;}
L2213ff9:;
eax=M32(ecx,184);
esp+=4;g_esp=esp;return eax;
L2214000:;
eax=M32(ecx,180);
esp+=4;g_esp=esp;return eax;
}
u32 f_2214010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2214010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989408u;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221405c;}
L2214038:;
eax=M32(esi,32);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2214047)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
L221405c:;
ecx=(esi+4);
SG(ebx);SG(edi);CP(0x2214064)g_esp=esp;eax=f_1f53180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221407a;}
L221406a:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2214077)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221407a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22140a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22140a0:;
eax=M32(ecx,28);
eax=eax-M32(ecx,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_22140b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22140b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,36);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22140d1;}
L22140c6:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22140d1:;
ecx=M32(eax,0);
eax=eax+0x4u;
ebx=M32(ebp,8);
M32(edi,36)=eax;
esi=M32(edi,4);
M32(esp,16)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
SG(ebx);CP(0x22140ee)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
ecx=ebx;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22140fc)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221418c;}
L2214108:;
ecx=M32(edi,4);
edx=(edi+8);
esi=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214119;}
L2214117:;
edx=M32(edx,0);
L2214119:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214121)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,4);
esp=esp+0xcu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(esp,20);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x221413a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+20);
ecx=(edi+16);
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2214151)g_esp=esp;eax=f_215aa00(ecx,0);esp+=16;edx=RG(edx);
eax=M32(esp,20);
ecx=M32(esp,24);
M32(edi,16)=eax;
eax=(edi+8);
M32(edi,20)=ecx;
{u8 a=M8(edi,4),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221416a;}
L2214168:;
eax=M32(eax,0);
L221416a:;
{u32 t=(eax),b=0xefu;M8(t,0)=(u8)(M8(t,0)&b);}
ecx=ebx;
eax=M32(edi,28);
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2214181)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221418c:;
esp-=4;M32(esp,0)=0x38fd16cu;
esp-=4;M32(esp,0)=0x56u;
esp-=4;M32(esp,0)=0x3989398u;
ecx=(esp+32);
CP(0x22141a1)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22141b3)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22141b3);
}
u32 f_22141c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22141c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834f6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=M16(edi,4);
ecx=M32(edi,8);
eax=edx;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edi,6))<<8);
M32(ebp-0x1cu,0)=eax;
eax=M16(edi,2);
M32(ebp-0x14u,0)=ecx;
ecx=eax;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M8(ebp-0xfu,0)=(u8)(ebx>>8);
M8(ebp-0xdu,0)=0x0u;
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214226;}
L2214220:;
M8(ebp-0xdu,0)=0x80u;
ebx=(ebx&0xffffff00u)|(u8)(0x80u);
L2214226:;
{u16 a=(u16)edx,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214232;}
L221422c:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x40u);
M8(ebp-0xdu,0)=(u8)ebx;
L2214232:;
{u8 a=(u8)(ebx>>8),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221423d;}
L2214237:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x20u);
M8(ebp-0xdu,0)=(u8)ebx;
L221423d:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214248;}
L2214242:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x10u);
M8(ebp-0xdu,0)=(u8)ebx;
L2214248:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)edx;u8 r=0-a;edx=(edx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x80u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
eax=(u8)edx;
if((fa==fb)){ecx=eax;}
eax=(ebp-0xeu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x10u);
M8(ebp-0xeu,0)=(u8)ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2214273)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221427c;}
L2214277:;
goto L221431c;
L221427c:;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x2214288)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
{u16 a=M16(ebp-0x18u,0),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22142bb;}
L221428f:;
ebx=M16(edi,2);
ecx=(ebp-0x2cu);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ebp-0xeu,0)=(u8)eax;
eax=(ebp-0xeu);
esp-=4;M32(esp,0)=eax;
CP(0x22142a9)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=(u8)ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x22142b8)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xfu,0))<<8);
L22142bb:;
{u16 a=M16(ebp-0x1cu,0),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22142d4;}
L22142c2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(ebp-0x2cu);
M8(ebp-0xfu,0)=(u8)eax;
eax=(ebp-0xfu);
esp-=4;M32(esp,0)=eax;
CP(0x22142d4)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
L22142d4:;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)(ebx>>8),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22142e1;}
L22142dc:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221431c;}
L22142e1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0xdu,0)=0x0u;
{u8 a=(u8)(ebx>>8),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214301;}
L22142ec:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=6;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=M8(edi,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=(u8)ecx;
if((fa==fb)){goto L2214301;}
L22142fb:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x20u);
M8(ebp-0xdu,0)=(u8)ecx;
L2214301:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214310;}
L2214306:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(ebp-0xdu,0)=(u8)eax;
L2214310:;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x221431c)g_esp=esp;eax=f_2214340(ecx,0);esp+=8;
L221431c:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x24u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,4)=eax;
eax=esi;
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2214340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2214340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834f8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
eax=(edi+4);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(edi,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=ecx;
if(((i8)fr==0)){goto L221437c;}
L221436f:;
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
goto L2214386;
L221437c:;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=0x6u;
L2214386:;
eax=(ebp-0x24u);
esi=0;
x0=v_q(M64(eax,0));
ebx=0;
ecx=M32(eax,8);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x4u,0)=ebx;
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22143c6;}
L22143af:;
ebx=(ecx+ecx);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x22143b8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x2cu,0);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
L22143c6:;
ecx=(eax+edx);
eax=M32(ebp,8);
M32(ebp-0x18u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ecx,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22143fe;}
L22143d7:;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x22143e7)g_esp=esp;eax=f_1f53500(0,edx);esp+=4;
esp=esp+0x8u;
ecx=edi;
SG(ebx);SG(edi);CP(0x22143f1)g_esp=esp;eax=f_1f53180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=esi;
esi=0;
M32(edi,8)=ebx;
ebx=0;
{u32 t=(edi),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L22143fe:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2214433;}
L221440c:;
eax=esi;
{u32 a=ebx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214423;}
L2214416:;
esi=M32(esi-0x4u,0);
eax=eax-esi;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2214449;}
L2214423:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x2214430)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2214433:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2214449:;
SG(ebx);SG(edi);CP(0x221444e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x221444e);
}
u32 f_2214450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2214450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
edi=edx;
M32(ebp-0xcu,0)=ebx;
eax=M32(ebx,28);
ecx=edi;
esi=M32(ebx,72);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
CP(0x2214476)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L221447e:;
eax=0;
ecx=edi;
{u8 a=M8(ebx,36),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214492)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L221449a:;
eax=0;
ecx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x22144ae)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22144b6:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x22144c3)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22144cb:;
{u8 a=M8(ebx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214522;}
L22144d1:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa<=fb)){goto L2214522;}
L22144de:;
esi=(ebx+54);
L22144e1:;
eax=M16(esi-0x10u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22144f1)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22144f9:;
eax=M16(esi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214508)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L2214510:;
eax=M32(ebp-0x4u,0);
esi=esi+0x2u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22144e1;}
L221451f:;
esi=M32(ebp-0x8u,0);
L2214522:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221453e;}
L2214526:;
eax=M8(ebx,72);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214536)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L221453e:;
{u32 a=M32(ebx,72),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=0x0u;
if((fa<=fb)){goto L22145ff;}
L221454f:;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+586);

L2214560:;
eax=M8(esi-0x1feu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x3u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214573)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L221457b:;
eax=0;
ecx=edi;
{u8 a=M8(esi-0xffu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214592)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L2214596:;
eax=M8(esi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x2u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22145a5)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22145a9:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x22145b6)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22145ba:;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u8 a=M8(esi,0),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22145e7;}
L22145c0:;
ecx=M32(ebp-0xcu,0);
eax=(u8)ebx;
eax=eax+M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x8u;
eax=M8(eax+ecx,841);
ecx=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22145dd)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214608;}
L22145e1:;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22145c0;}
L22145e7:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x4u),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(eax,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214560;}
L22145ff:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2214608:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2214620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2214620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2834fb3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x66cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0x193u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ebx;
esi=eax;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x3989500u;
edi=(ebp-0x674u);
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
if((fa==fb)){goto L2214706;}
L2214668:;
esi=M32(ebp-0x654u,0);
edx=esi;
eax=M32(ebp-0x658u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22146bd;}
L221467a:;

L2214680:;
eax=M16(ebp+edx*2-0x64eu,0);
ecx=edx;
ecx=ecx-esi;
M16(ebp+ecx*2-0x64eu,0)=(u16)eax;
ecx=edx;
ecx=ecx-M32(ebp-0x654u,0);
eax=M16(ebp+edx*2-0x63eu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M16(ebp+ecx*2-0x63eu,0)=(u16)eax;
eax=M32(ebp-0x658u,0);
esi=M32(ebp-0x654u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214680;}
L22146bd:;
ecx=eax;
ecx=ecx-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22146e8;}
L22146c5:;
eax=0;
M16(ebp+ecx*2-0x64eu,0)=(u16)eax;
M16(ebp+ecx*2-0x63eu,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x658u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22146c5;}
L22146e2:;
esi=M32(ebp-0x654u,0);
L22146e8:;
eax=eax-esi;
M32(ebp-0x658u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x654u,0));
{u32 t=(ebp-0x667u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)-b);}
M32(ebp-0x654u,0)=0x0u;
L2214706:;
ecx=0x193u;
esi=(ebp-0x674u);
edi=(ebx+4);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0;
{u16 a=M16(ebx,10),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214728;}
L221471f:;
{u16 a=M16(ebx,12),b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2214728:;
{u8 a=M8(ebx,16),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214738;}
L221472e:;
{u8 a=M8(ebx,17),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214738;}
L2214734:;
eax=0;
goto L2214741;
L2214738:;
eax=0;
{u8 a=M8(ebx,5),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L2214741:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214753;}
L2214747:;
{u8 a=M8(ebx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214753;}
L221474d:;
esi=M8(ebx,21);
goto L2214755;
L2214753:;
esi=0;
L2214755:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
eax=eax+ecx;
M32(ebx,1616)=eax;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221476a;}
L2214766:;
esi=0;
goto L22147a1;
L221476a:;
{u8 a=M8(ebx,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa==fb)){goto L221477f;}
L2214775:;
eax=M32(ebx,32);
eax=(eax*4+1);
L221477f:;
edi=M32(ebx,76);
esi=(eax+1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
ecx=0;
esi=esi+edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22147a1;}
L2214792:;
eax=M8(ebx+ecx,590);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214792;}
L22147a1:;
edx=M32(ebp,16);
ecx=0;
eax=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebx,1620)=esi;
esi=(ebx+1632);
if(((i32)fr==0)){eax=ecx;}
M32(ebx,1628)=edx;
M32(ebx,1624)=eax;
M32(esi,0)=ecx;
M32(esi,4)=ecx;
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=ecx;
M32(ebx,1644)=ecx;
ecx=(ebp-0x20u);
eax=M32(ebx,1616);
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebx,1620);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x22147f8)g_esp=esp;eax=f_2202350(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221484e;}
L2214801:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221482a;}
L2214807:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2214816)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L221482a:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L221484e:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2214864;}
L2214855:;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2214864)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2214864:;
eax=M32(esi,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,1644)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_2214890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2214890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989500u;
ecx=M32(esi,1632);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22148eb;}
L22148bb:;
eax=M32(esi,1640);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22148cd)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,1632)=0x0u;
M32(esi,1636)=0x0u;
M32(esi,1640)=0x0u;
L22148eb:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214901;}
L22148f1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22148fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2214901:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2214920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2214920:;
eax=M32(ecx,1636);
eax=eax-M32(ecx,1644);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_2214930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2214930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,1636);
ecx=M32(edi,1644);
M32(esp,44)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214a5a;}
L2214956:;
eax=M32(edi,1632);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ecx,0);
M32(esp,16)=ebx;
M8(esp,24)=((fa==fb)?1:0);
ebx=(ecx+4);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=ebx;
M32(edi,1644)=ebx;
ebx=M32(edi,1616);
M8(esp,20)=((fa==fb)?1:0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221498d;}
L2214987:;
ebx=ebx+M32(edi,1620);
L221498d:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x2214997)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
ecx=M32(ebp,8);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22149a6)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2214a65;}
L22149b2:;
ecx=eax;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
if(((i32)fr==0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x22149cc)g_esp=esp;eax=f_2214a90(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214a5a;}
L22149d4:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esp,32);
{u32 t=M32(edi,1624);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x22149ea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+28);
ecx=(edi+1624);
{u32 t=M32(edi,1628);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2214a07)g_esp=esp;eax=f_215aa00(ecx,0);esp+=16;edx=RG(edx);
eax=M32(esp,28);
ecx=M32(esp,32);
M32(edi,1624)=eax;
eax=M32(esp,40);
M32(edi,1628)=ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214a44;}
L2214a25:;
{u8 a=M8(edi,1612),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214a44;}
L2214a2e:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2214a39)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2214a44:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2214a4f)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2214a5a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2214a65:;
esp-=4;M32(esp,0)=0x38fd16cu;
esp-=4;M32(esp,0)=0x15du;
esp-=4;M32(esp,0)=0x3989490u;
ecx=(esp+40);
CP(0x2214a7d)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2214a8f)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2214a8f);
}
u32 f_2214a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2214a90:;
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
edx=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u16 a=M16(esi,10),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214abf;}
L2214ab6:;
{u16 a=M16(esi,12),b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
L2214abf:;
{u8 a=M8(esi,16),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(esi+4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0xcu,0)=edx;
M8(ebp-0x2u,0)=(u8)eax;
if((fa!=fb)){goto L2214adf;}
L2214ad0:;
{u8 a=M8(esi,17),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214adf;}
L2214ad6:;
M32(ebp-0x8u,0)=0x0u;
goto L2214aeb;
L2214adf:;
eax=0;
{u8 a=M8(esi,5),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
L2214aeb:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M8(ebp-0x3u,0)=(u8)eax;
if((fa==fb)){goto L2214b01;}
L2214af7:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x1u;
if((fa!=fb)){goto L2214b05;}
L2214b01:;
M8(ebp-0x1u,0)=0x0u;
L2214b05:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,9));
ecx=M32(ebx,16);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
eax=0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
M32(ebp-0x14u,0)=0x0u;
CP(0x2214b3d)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214b45:;
eax=0;
ecx=(ebp-0x20u);
{u8 a=M8(ebp-0x2u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214b5a)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214b62:;
eax=0;
ecx=(ebp-0x20u);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214b78)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214b80:;
eax=0;
ecx=(ebp-0x20u);
{u8 a=M8(ebp-0x3u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214b95)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214b9d:;
eax=M8(ebx,8);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x1u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214bae)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214bb6:;
eax=M8(ebx,12);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x1u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214bc7)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214bcf:;
eax=M8(ebp-0x1u,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x1u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214be0)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214be8:;
eax=0;
ecx=(ebp-0x20u);
{u8 a=M8(ebp-0x4u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214bfd)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c75;}
L2214c01:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2214c82;}
L2214c07:;
ecx=0;
{u16 a=M16(esi,10),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214c19;}
L2214c10:;
{u16 a=M16(esi,12),b=0x7fu;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2214c19:;
eax=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214c31)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214c59;}
L2214c35:;
eax=0;
ecx=(ebp-0x20u);
{u32 a=M32(ebp-0xcu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*8+7);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esi,10);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214c55)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2214c82;}
L2214c59:;
esp-=4;M32(esp,0)=0x3989414u;
esp-=4;M32(esp,0)=0xd5bu;
L2214c63:;
esp-=4;M32(esp,0)=0x3989490u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2214c72)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L2214c75:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L2214c82:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2214d39;}
L2214c8c:;
eax=M8(esi,16);
ecx=(ebp-0x20u);
edx=0;
{u8 a=M8(esi,16),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3u;
if((fa!=fb)){edx=eax;}
eax=(u8)edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214ca9)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214d2a;}
L2214cad:;
eax=0;
ecx=(ebp-0x20u);
{u8 a=M8(esi,18),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214cc2)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214d2a;}
L2214cc6:;
eax=M8(esi,17);
ecx=(ebp-0x20u);
edx=0;
{u8 a=M8(esi,17),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3u;
if((fa!=fb)){edx=eax;}
eax=(u8)edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214ce3)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214d2a;}
L2214ce7:;
eax=0;
ecx=(ebp-0x20u);
{u8 a=M8(esi,19),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214cfc)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214d2a;}
L2214d00:;
{u8 a=M8(esi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214d39;}
L2214d06:;
ecx=M16(esi,14);
edx=0;
eax=(u8)ecx;
{u16 a=(u16)ecx,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x8u;
if((fa!=fb)){edx=eax;}
ecx=(ebp-0x20u);
eax=(u8)edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214d26)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2214d39;}
L2214d2a:;
esp-=4;M32(esp,0)=0x3989434u;
esp-=4;M32(esp,0)=0xd7bu;
goto L2214c63;
L2214d39:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214da8;}
L2214d3f:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214da8;}
L2214d45:;
{u16 a=M16(edi,6),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214dcb;}
L2214d4c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214dcb;}
L2214d53:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2214dcb;}
L2214d57:;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x3u,0)=(u8)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214da8;}
L2214d60:;
eax=(u8)eax;
esi=(u8)ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x7u;
eax=M8(edi+esi,18);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2214d7c)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214dcb;}
L2214d80:;
eax=0;
ecx=(ebp-0x20u);
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2214d95)g_esp=esp;eax=f_2211640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2214dcb;}
L2214d99:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(ebp-0x3u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214d60;}
L2214da8:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2214dda;}
L2214dae:;
edx=(ebp-0x20u);
ecx=edi;
CP(0x2214db8)g_esp=esp;eax=f_2214450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2214dda;}
L2214dbc:;
esp-=4;M32(esp,0)=0x3989474u;
esp-=4;M32(esp,0)=0xdbbu;
goto L2214c63;
L2214dcb:;
esp-=4;M32(esp,0)=0x3989454u;
esp-=4;M32(esp,0)=0xd9bu;
goto L2214c63;
L2214dda:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_2214df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2214df0:;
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
esp-=4;M32(esp,0)=0x2834fdbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=edi;
esi=(edi+24);
x0=MV(ebx,24);
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x39897acu;
MV(edi,4)=x0;
M32(edi,20)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0x2214e67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22150cb;}
L2214e72:;
M32(eax,4)=0x0u;
M32(esi,0)=eax;
M32(eax,0)=esi;
esi=(edi+44);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x20u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0x2214eb3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221508f;}
L2214ebe:;
M32(eax,4)=0x0u;
M32(esi,0)=eax;
M32(eax,0)=esi;
ecx=M32(ebx,8);
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2214edd;}
L2214ed4:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22150a5;}
L2214edd:;
eax=M32(ebx,12);
edx=0;
esi=0;
M32(ebp-0x1cu,0)=edx;
{u16 a=(u16)esi,b=M16(eax,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2214fbd;}
L2214ef0:;
esi=(edi+24);
L2214ef3:;
eax=M32(eax,8);
ecx=M32(eax+edx*4,0);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+16);
eax=M32(eax,4);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2214f0f)g_esp=esp;eax=f_215aa00(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(esi,12);
edx=M32(esi,16);
ecx=ecx+edx;
M32(ebp-0x20u,0)=eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2214f31;}
L2214f1f:;
ecx=(edx+2);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2214f31;}
L2214f29:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2214f31)g_esp=esp;eax=f_745690(ecx,0);esp+=8;edx=RG(edx);x7=g_x7;
L2214f31:;
edx=M32(esi,8);
eax=(edx*2-0x1u);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,16);
eax=eax+M32(esi,12);
ecx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx-0x1u);
ecx=ecx&eax;
eax=M32(esi,4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2214f7a;}
L2214f5f:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x2214f66)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22150cb;}
L2214f71:;
ecx=M32(esi,4);
edx=M32(ebp-0x18u,0);
M32(edx+ecx,0)=eax;
L2214f7a:;
eax=M32(esi,4);
edi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u),b=0x1u;M32(t,0)=(u32)(M32(t,0)&b);}
edx=M32(ebp-0x20u,0);
eax=M32(eax+edi,0);
edi=M32(ebp-0x14u,0);
ecx=M32(edx,0);
edx=M32(edx,4);
M32(eax+edi*8,0)=ecx;
ecx=edi;
edi=M32(ebp-0x24u,0);
M32(eax+ecx*8,4)=edx;
eax=M32(ebx,12);
edx=M32(ebp-0x1cu,0);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
eax=M16(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2214fba;}
L2214fb2:;
eax=M32(ebx,12);
goto L2214ef3;
L2214fba:;
ecx=M32(ebx,8);
L2214fbd:;
esi=0;
{u32 a=M32(edi,40),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2215078;}
L2214fc8:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2214fe3;}
L2214fcf:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2215044;}
L2214fd4:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x2214fdc)g_esp=esp;eax=f_2215730(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221504f;}
L2214fe0:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L2215041;
L2214fe3:;
eax=M32(edi,36);
edx=(esi+eax);
eax=M32(edi,32);
ecx=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x1u;
ecx=ecx&eax;
eax=M32(edi,28);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*8,4);
edx=M32(edi,40);
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215013;}
L221500e:;
ecx=ecx-M32(edi,16);
goto L2215026;
L2215013:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221501c;}
L2215017:;
ecx=ecx-M32(edi,8);
goto L2215026;
L221501c:;
eax=(esi+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215026;}
L2215023:;
ecx=ecx-M32(edi,12);
L2215026:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
if(((i32)fa<=(i32)fb)){goto L221503a;}
L221502e:;
CP(0x2215033)g_esp=esp;eax=f_2215150(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221504f;}
L2215037:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L2215041;
L221503a:;
CP(0x221503f)g_esp=esp;eax=f_2215440(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
L2215041:;
ecx=M32(ebx,8);
L2215044:;
{u32 a=esi,b=M32(edi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2214fc8;}
L221504d:;
goto L2215078;
L221504f:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,20)=0x0u;
if((fa==fb)){goto L2215078;}
L221505c:;

L2215060:;
{u32 t=(edi+60);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L221506f;}
L2215066:;
M32(edi,56)=0x0u;
goto L2215072;
L221506f:;
{u32 t=(edi+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2215072:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215060;}
L2215078:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
L221508f:;
ecx=(ebp-0x44u);
CP(0x2215097)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x22150a5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22150a5:;
esp-=4;M32(esp,0)=0x3989510u;
esp-=4;M32(esp,0)=0x39u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x38u);
CP(0x22150b9)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22150cb)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22150cb);
L22150cb:;
ecx=(ebp-0x38u);
CP(0x22150d3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x22150e1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22150e1);
}
u32 f_22150f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22150f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+44);
M32(esi,0)=0x39897acu;
SG(ebx);CP(0x2215119)g_esp=esp;eax=f_745140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+24);
SG(ebx);CP(0x2215121)g_esp=esp;eax=f_745140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2215137;}
L2215127:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2215134)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2215137:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2215150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215150:;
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
esp-=4;M32(esp,0)=0x27e1ccdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x24u,0)=esi;
eax=M32(esi,36);
ecx=M32(esi,32);
x0=MV(esi,4);
M32(ebp-0x38u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(eax+edi);
eax=edx;
edx=edx&0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(esi,28);
MV(ebp-0x4cu,0)=x0;
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*8,4);
eax=M32(eax+edx*8,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x38u,0)=ecx;
ecx=M32(esi,40);
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=x0[0];
eax=eax-0x2u;
M32(ebp-0x4cu,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22151e6;}
L22151d9:;
eax=(ecx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215255;}
L22151e0:;
eax=M32(esi,12);
M32(ebp-0x40u,0)=eax;
L22151e6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22151ed;}
L22151ea:;
M32(ebp-0x48u,0)=edx;
L22151ed:;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=0x1u;
ecx=M32(ebp-0x44u,0);
edx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){ecx=edx;}
edx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=ecx;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(ebp-0x64u);
M32(ebp-0x1cu,0)=edx;
SG(edi);CP(0x2215217)g_esp=esp;eax=f_2202350(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x60u,0);
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215266;}
L221522b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221523e;}
L221522f:;
eax=M32(ebp-0x5cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x221523e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221523e:;
eax=(eax&0xffffff00u)|(u8)(0);
L2215240:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2215255:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2215261;}
L2215259:;
eax=M32(esi,8);
M32(ebp-0x40u,0)=eax;
goto L22151ed;
L2215261:;
M32(ebp-0x40u,0)=edx;
goto L22151ea;
L2215266:;
esi=esi-ecx;
edi=0;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221534f;}
L2215278:;
edx=M32(ecx+edi*4,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22153e0;}
L2215286:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x2215296)g_esp=esp;eax=f_215aa00(ecx,0);esp+=16;edx=RG(edx);
edx=0;
M8(ebp-0x4eu,0)=(u8)edx;
ecx=M32(eax,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x54u,0)=eax;
eax=(esi-0x1u);
esi=M32(ebp-0x24u,0);
if(((i32)fr==0)){ecx=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x58u,0)=ecx;
M8(ebp-0x50u,0)=(((i32)fr==0)?1:0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
M8(ebp-0x4fu,0)=((fa==fb)?1:0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x4du,0)=(u8)eax;
eax=M32(esi,60);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,52),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22152d7;}
L22152ce:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+44);
CP(0x22152d7)g_esp=esp;eax=f_a114b0(ecx,0);esp+=8;
L22152d7:;
edx=M32(esi,52);
eax=(edx-0x1u);
{u32 t=(esi+56),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(edx-0x1u);
ecx=M32(esi,60);
ecx=ecx+M32(esi,56);
ecx=ecx&eax;
eax=M32(esi,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215319;}
L22152fa:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x2215301)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22153ca;}
L221530e:;
ecx=M32(esi,48);
eax=M32(ebp-0x20u,0);
M32(eax+ecx,0)=edx;
ecx=eax;
L2215319:;
eax=M32(esi,48);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_q(M64(ebp-0x58u,0));
edx=M32(ebp-0x1cu,0);
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x50u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x2cu,0);
edx=edx-eax;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x64u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2215352;}
L221534a:;
goto L2215278;
L221534f:;
edx=M32(ebp-0x1cu,0);
L2215352:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+20),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2215376;}
L221535c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221536f;}
L2215360:;
eax=M32(ebp-0x5cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x221536f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221536f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L2215240;
L2215376:;
esp-=4;M32(esp,0)=0x3989610u;
esp-=4;M32(esp,0)=0x9du;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x58u);
CP(0x221538d)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x34u,0)=0x0u;
eax=(ebp-0x11u);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
ecx=eax;
M32(ebp-0x38u,0)=eax;
CP(0x22153ac)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x3cu);
edx=eax;
CP(0x22153b6)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3965ff8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22153ca)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22153ca);
L22153ca:;
ecx=(ebp-0x58u);
CP(0x22153d2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x22153e0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22153e0:;
esp-=4;M32(esp,0)=0x39895fcu;
esp-=4;M32(esp,0)=0x94u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x58u);
CP(0x22153f7)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x34u,0)=edx;
eax=(ebp-0x11u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
ecx=eax;
M32(ebp-0x38u,0)=eax;
CP(0x2215416)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x3cu);
edx=eax;
CP(0x2215420)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2215434)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2215434);
}
u32 f_2215440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,40);
ebx=M32(edi,4);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221545b;}
L2215456:;
ebx=ebx-M32(edi,16);
goto L2215464;
L221545b:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215464;}
L2215461:;
ebx=ebx-M32(edi,8);
L2215464:;
eax=M32(edi,36);
edx=M32(ebp,8);
ecx=M32(edi,32);
edx=edx+eax;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
M32(ebp-0xcu,0)=0x0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x1u;
ecx=ecx&eax;
M32(ebp-0x10u,0)=0x0u;
eax=M32(edi,28);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*8,4);
eax=M32(eax+edx*8,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215602;}
L22154b2:;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=ecx;
ecx=0;
M32(ebp-0x1cu,0)=0x2u;
L22154c0:;
ecx=ecx+edx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22154d5;}
L22154c7:;
eax=(esi-0x1u);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((fa!=fb)){goto L22154d5;}
L22154d2:;
ecx=ecx+M32(edi,12);
L22154d5:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22155d4;}
L22154dd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215670;}
L22154e5:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x30u,0)=((fa==fb)?1:0);
M8(ebp-0x2du,0)=(u8)eax;
eax=M32(edi,60);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=edx;
M16(ebp-0x2fu,0)=0x100u;
{u32 a=M32(edi,52),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2215510;}
L2215507:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+44);
CP(0x2215510)g_esp=esp;eax=f_a114b0(ecx,0);esp+=8;
L2215510:;
edx=M32(edi,52);
eax=(edx-0x1u);
{u32 t=(edi+56),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(edx-0x1u);
ecx=M32(edi,60);
ecx=ecx+M32(edi,56);
ecx=ecx&eax;
eax=M32(edi,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215552;}
L2215533:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x221553a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221565a;}
L2215547:;
edx=M32(ebp-0x8u,0);
eax=M32(edi,48);
M32(edx+eax,0)=ecx;
ecx=edx;
L2215552:;
eax=M32(edi,48);
x0=v_q(M64(ebp-0x38u,0));
edx=M32(ebp-0xcu,0);
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x30u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x14u,0);
{u32 t=(edi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx-eax;
ecx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=M32(edi,40);
eax=0x5u;
if(!((i32)fr==0)){eax=M32(ebp-0x1cu,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0xcu,0)=edx;
M32(ebp,8)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22155d7;}
L2215598:;
eax=M32(edi,36);
M32(ebp-0x14u,0)=eax;
edx=(eax+ecx);
ecx=M32(edi,32);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(edi,28);
edx=edx&0x1u;
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*8,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax+edx*8,4);
edx=ecx;
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
goto L22154c0;
L22155d4:;
edx=M32(ebp-0xcu,0);
L22155d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22156cc;}
L22155df:;
ecx=M32(edi,60);
ecx=ecx+M32(edi,56);
edx=M32(edi,52);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&ecx;
ecx=M32(edi,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ecx+edx*4,0);
M8(ecx,9)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2215602:;
esp-=4;M32(esp,0)=0x3989624u;
esp-=4;M32(esp,0)=0xabu;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x38u);
CP(0x2215619)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x24u,0)=ebx;
eax=(ebp+11);
ecx=(ebp-0x2cu);
M32(ebp-0x20u,0)=eax;
CP(0x221562c)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x24u);
ecx=eax;
M32(ebp-0x28u,0)=eax;
CP(0x221563c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x2cu);
edx=eax;
CP(0x2215646)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221565a)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221565a);
L221565a:;
ecx=(ebp-0x38u);
CP(0x2215662)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2215670)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2215670:;
esp-=4;M32(esp,0)=0x398964cu;
esp-=4;M32(esp,0)=0xbdu;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x38u);
CP(0x2215687)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=(ebp-0x2cu);
esi=eax;
CP(0x2215691)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
M32(ebp-0x2cu,0)=eax;
eax=(ebp+11);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x2cu);
ecx=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
CP(0x22156ae)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x24u);
edx=eax;
CP(0x22156b8)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39527b8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22156cc)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22156cc);
L22156cc:;
esp-=4;M32(esp,0)=0x3989660u;
esp-=4;M32(esp,0)=0xd1u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x38u);
CP(0x22156e3)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x2cu,0)=edx;
eax=(ebp+11);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x2cu);
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x2215702)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x24u);
edx=eax;
CP(0x221570c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2215720)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2215720);
}
u32 f_2215730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215730:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
edi=eax;
edx=M32(esi,40);
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215765;}
L2215760:;
edi=edi-M32(esi,16);
goto L2215778;
L2215765:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221576e;}
L2215769:;
edi=edi-M32(esi,8);
goto L2215778;
L221576e:;
eax=(ecx+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215778;}
L2215775:;
edi=edi-M32(esi,12);
L2215778:;
eax=M32(esi,36);
edx=(eax+ecx);
eax=M32(esi,32);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x1u;
ecx=ecx&eax;
eax=M32(esi,28);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*8,4);
eax=M32(eax+edx*8,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2215815;}
L22157a9:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1u);
M32(ebp-0x3cu,0)=0x3989590u;
esp-=4;M32(esp,0)=0x39896ecu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x39896d8u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x3989680u;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x70bu;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3989590u;
esp-=4;M32(esp,0)=0x39897b8u;
M32(ebp-0x38u,0)=0x70bu;
M32(ebp-0x14u,0)=0x3989680u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x24u,0)=0x39896d8u;
CP(0x2215805)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2215815:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215849;}
L2215819:;
M32(ebp-0x30u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x25u,0)=(u8)eax;
eax=(ebp-0x30u);
M32(ebp-0x2cu,0)=ecx;
ecx=(esi+44);
esp-=4;M32(esp,0)=eax;
M16(ebp-0x28u,0)=0x101u;
M8(ebp-0x26u,0)=(u8)edx;
SG(ebx);CP(0x2215839)g_esp=esp;eax=f_2215c80(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2215849:;
esp-=4;M32(esp,0)=0x3989700u;
esp-=4;M32(esp,0)=0xe8u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(ebp-0x3cu);
CP(0x2215860)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=(ebp-0x1cu);
esi=eax;
CP(0x221586a)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0xcu);
ecx=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
CP(0x2215883)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x1cu);
edx=eax;
CP(0x221588d)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22158a1)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22158a1);
}
u32 f_22158b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22158b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ebx;
{u32 a=M32(ebx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22158d3;}
L22158c8:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22158d3:;
ecx=M32(ebx,52);
eax=M32(ebx,48);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebx,56);
ecx=M32(eax+ecx*4,0);
M32(esp,16)=ecx;
eax=M32(ecx,8);
x0=v_q(M64(ecx,0));
M64(esp,20)=v_lo64(x0);
M32(esp,28)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2215951;}
L22158f9:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2215951;}
L2215900:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x221590a)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2215917)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2215922)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(ebx+60);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2215934;}
L221592b:;
M32(ebx,56)=0x0u;
goto L2215937;
L2215934:;
{u32 t=(ebx+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2215937:;
{u32 t=(ebx+40);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2215949;}
L221593d:;
M32(ebx,36)=0x0u;
goto L22159f2;
L2215949:;
{u32 t=(ebx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L22159f2;
L2215951:;
{u8 a=M8(esp,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2215967;}
L2215958:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x2215962)g_esp=esp;eax=f_2215a20(ecx,0);esp+=8;
goto L22159f2;
L2215967:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,8));
eax=(eax&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,11))<<8);
esi=M32(ecx,4);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ebx=(ebx&0xffffff00u)|(u8)(r);}
edi=M32(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x80u);
ecx=M32(ebp,8);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=0x0u;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x40u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
SG(ebx);CP(0x2215994)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22159a0)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&0xfcu)<<8);
ecx=0;
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|0x1cu)<<8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
if(((i32)fr==0)){edi=ecx;}
M8(eax,0)=(u8)(ebx>>8);
M8(eax,1)=(u8)ebx;
eax=eax+0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x22159bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
ebx=M32(esp,12);
{u8 a=M8(eax,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22159e0;}
L22159ce:;
{u32 t=(ebx+40);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22159dd;}
L22159d4:;
M32(ebx,36)=0x0u;
goto L22159e0;
L22159dd:;
{u32 t=(ebx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L22159e0:;
{u32 t=(ebx+60);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22159ef;}
L22159e6:;
M32(ebx,56)=0x0u;
goto L22159f2;
L22159ef:;
{u32 t=(ebx+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L22159f2:;
{u32 a=M32(ebx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2215a05)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2215a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ebx=M32(edi,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215a40;}
L2215a38:;
ebx=M32(ebx,8);
ebx=ebx-M32(edi,64);
goto L2215a42;
L2215a40:;
ebx=0;
L2215a42:;
eax=M8(edi,2);
ebx=ebx-eax;
ebx=ebx-M32(edi,20);
ebx=ebx-M32(edi,16);
M32(esp,28)=ebx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215b8e;}
L2215a5b:;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
SG(ebx);CP(0x2215a64)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(ebx);CP(0x2215a6c)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,52);
ecx=M32(esi,48);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esi,56);
M32(esp,24)=eax;
edx=M32(ecx+edx*4,0);
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2215b76;}
L2215a87:;
ecx=M8(edx,11);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x18u);
M8(eax,0)=(u8)ecx;
eax=0x1u;
{u8 a=M8(edx,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,9));
M32(esp,20)=eax;
M8(esp,19)=(u8)ecx;
if((fa==fb)){goto L2215b5c;}
L2215aad:;

L2215ab0:;
edi=M32(edx,4);
ecx=0;
eax=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,20);
if(((i32)fr==0)){eax=ecx;}
M32(esp,40)=edi;
M32(esp,36)=eax;
eax=(edx+2);
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2215bea;}
L2215ad5:;
ebx=M32(esp,24);
ecx=(u16)edi;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx+ebx,0)=(u8)eax;
eax=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
M8(edx+eax,1)=(u8)ecx;
edx=edx+0x2u;
eax=eax+edx;
M32(esp,28)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2215afe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
ebx=M32(esp,28);
eax=eax+edi;
{u32 t=(esi+60);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
M32(esp,20)=eax;
if(!((i32)fr==0)){goto L2215b1e;}
L2215b15:;
M32(esi,56)=0x0u;
goto L2215b21;
L2215b1e:;
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2215b21:;
{u32 t=(esi+40);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2215b30;}
L2215b27:;
M32(esi,36)=0x0u;
goto L2215b33;
L2215b30:;
{u32 t=(esi+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2215b33:;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215b64;}
L2215b3a:;
ecx=M32(esi,52);
eax=M32(esi,48);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esi,56);
edx=M32(eax+ecx*4,0);
{u8 a=M8(edx,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,9));
M8(esp,19)=(u8)ecx;
if((fa!=fb)){goto L2215ab0;}
L2215b58:;
eax=M32(esp,20);
L2215b5c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2215c50;}
L2215b64:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2215b6d)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2215b76:;
esp-=4;M32(esp,0)=0x398973cu;
esp-=4;M32(esp,0)=0x10eu;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(esp+56);
goto L2215c63;
L2215b8e:;
esp-=4;M32(esp,0)=0x3989718u;
esp-=4;M32(esp,0)=0x10au;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(esp+56);
CP(0x2215ba6)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,36)=ebx;
eax=(esp+19);
M32(esp,28)=0x1u;
M32(esp,40)=eax;
eax=(esp+36);
ecx=eax;
M32(esp,32)=eax;
CP(0x2215bcb)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edx=eax;
CP(0x2215bd6)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2215bea)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2215bea);
L2215bea:;
esp-=4;M32(esp,0)=0x3989754u;
esp-=4;M32(esp,0)=0x115u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(esp+56);
CP(0x2215c02)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=(esp+36);
esi=eax;
CP(0x2215c0d)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
ecx=(edx+2);
M32(esp,28)=ebx;
ecx=ecx+eax;
eax=(esp+19);
M32(esp,40)=eax;
eax=(esp+36);
M32(esp,36)=ecx;
ecx=eax;
M32(esp,32)=eax;
CP(0x2215c31)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edx=eax;
CP(0x2215c3c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2215c50)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2215c50);
L2215c50:;
esp-=4;M32(esp,0)=0x3989794u;
esp-=4;M32(esp,0)=0x123u;
esp-=4;M32(esp,0)=0x3989590u;
ecx=(esp+56);
L2215c63:;
CP(0x2215c68)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2215c7a)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2215c7a);
}
u32 f_2215c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2215c99;}
L2215c93:;
esp-=4;M32(esp,0)=ecx;
CP(0x2215c99)g_esp=esp;eax=f_a114b0(ecx,0);esp+=8;
L2215c99:;
ecx=M32(esi,8);
eax=(ecx-0x1u);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ecx-0x1u);
edx=M32(esi,16);
edx=edx+M32(esi,12);
edx=edx&eax;
eax=M32(esi,4);
edi=(edx*4);
{u32 a=M32(edi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2215cd3;}
L2215cbd:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x2215cc4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215cf5;}
L2215ccd:;
eax=M32(esi,4);
M32(edi+eax,0)=ecx;
L2215cd3:;
eax=M32(esi,4);
ecx=M32(edi+eax,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2215cf5:;
ecx=(ebp-0xcu);
CP(0x2215cfd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x2215d0b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2215d0b);
}
u32 f_2215d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2215d10:;
edx=M32(ecx,24);
eax=0x66666667u;
edx=edx-M32(ecx,20);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax-M32(ecx,32);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2215d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2215d30:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215d53;}
L2215d3b:;

L2215d40:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2215d40;}
L2215d53:;
M8(esi+edx,0)=(u8)ecx;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2215d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2215d60:;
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
esp-=4;M32(esp,0)=0x2835010u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
M32(ecx,4)=eax;
esi=0;
eax=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ecx,0)=0x39897c4u;
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x2cu,0)=edx;
ecx=ecx+0x8u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4cu,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x74u,0)=esi;
M32(ebp-0x70u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215f21;}
L2215de0:;
eax=edx;
M32(ebp-0x64u,0)=0x0u;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215dff;}
L2215df0:;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebp-0x6cu,0)=(u8)eax;
M32(ebp-0x74u,0)=esi;
goto L2215e02;
L2215dff:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6cu,0));
L2215e02:;
M32(ebp-0x30u,0)=0x1u;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2215e36;}
L2215e0d:;
M32(ebp-0x24u,0)=edx;
{u32 t=(ebp-0x24u);u32 b=esi,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L2215fe0;}
L2215e19:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215e2f;}
L2215e1f:;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebp-0x6bu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6cu,0));
M32(ebp-0x74u,0)=esi;
L2215e2f:;
M32(ebp-0x30u,0)=0x2u;
L2215e36:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2215e57;}
L2215e3a:;
eax=M32(ebp-0x1cu,0);
ecx=edx;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x64u,0)=ecx;
eax=(esi+eax);
if((fa==fb)){eax=M32(ebp-0x3cu,0);}
M32(ebp-0x68u,0)=eax;
goto L2215eba;
L2215e57:;
eax=(ebp-0x50u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
M64(ebp-0x50u,0)=v_lo64(x0);
CP(0x2215e6b)g_esp=esp;eax=f_205d7e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2216016;}
L2215e73:;
edx=M32(ebp-0x70u,0);
eax=edx;
esi=M32(ebp-0x74u,0);
eax=eax-esi;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=eax;
if((fa>fb)){goto L2216016;}
L2215e8d:;
ecx=M32(ebp-0x50u,0);
if((ca<cb)){goto L2215e9a;}
L2215e92:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2216016;}
L2215e9a:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x1cu,0)=eax;
eax=eax+esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x64u,0)=ecx;
if(((i32)fr==0)){eax=M32(ebp-0x3cu,0);}
M32(ebp-0x68u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2215ebf;}
L2215eba:;
esi=esi+ecx;
M32(ebp-0x74u,0)=esi;
L2215ebf:;
eax=M32(ebp-0x30u,0);
eax=eax+ecx;
ecx=M8(ebp-0x6cu,0);
M32(ebp-0x60u,0)=eax;
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x78u);
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2215f14;}
L2215ed3:;
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x78u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2215f14;}
L2215edb:;
ecx=ecx&0x78u;
{u8 a=(u8)ecx,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa==fb)){goto L2215f17;}
L2215ee6:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2215ef9;}
L2215eea:;
x0=MV(ebp-0x6cu,0);
MV(edi,0)=x0;
edi=edi+0x10u;
M32(ebp-0x58u,0)=edi;
goto L2215f17;
L2215ef9:;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x5cu);
CP(0x2215f06)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x54u,0);
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
goto L2215f17;
L2215f14:;
ecx=M32(ebp-0x14u,0);
L2215f17:;
eax=edx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2215de0;}
L2215f21:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x5cu,0);
esi=esi+0x8u;
M32(esi,0)=eax;
M32(esi,4)=edi;
M32(esi,8)=ecx;
L2215f32:;
M32(ebp-0x4u,0)=0x1u;
edx=0;
ecx=M32(esi,0);
eax=M32(esi,4);
esi=M32(ebp-0x20u,0);
eax=eax-ecx;
x0=MV(ebx,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=eax;
edi=(esi+20);
M32(ebp-0x4cu,0)=edi;
if(((i32)fr==0)){ecx=edx;}
M32(ebp-0x40u,0)=ecx;
MV(ebp-0x7cu,0)=x0;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
if(((i32)fr==0)){goto L2216345;}
L2215f74:;
ecx=M32(ebx,20);
eax=ecx;
eax=eax-M32(ebx,28);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2216345;}
L2215f85:;
eax=ecx;
eax=eax-M32(ebx,24);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2216345;}
L2215f93:;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=edx;
esi=(ecx-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x5cu);
M32(ebp-0x18u,0)=esi;
CP(0x2215fa9)g_esp=esp;eax=f_2216690(ecx,0);esp+=12;
eax=M32(ebp-0x3cu,0);
edx=esi;
edx=edx-M32(ebp-0x78u,0);
ecx=0;
esi=M32(ebp-0x58u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2216329;}
L2215fc1:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x38u,0)=eax;
L2215fc8:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x40u,0);
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L221604f;}
L2215fd9:;
edi=0;
goto L2216076;
L2215fe0:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x5cu,0);
esi=esi+0x8u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215f32;}
L2216005:;
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x2216011)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L2215f32;
L2216016:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x5cu,0);
esi=esi+0x8u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2215f32;}
L221603b:;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x221604a)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L2215f32;
L221604f:;
{u32 a=M32(esi-0x10u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2216059;}
L2216055:;
edi=0;
goto L2216076;
L2216059:;
eax=M32(esi-0x8u,0);
ecx=0;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2216070;}
L2216065:;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2216065;}
L2216070:;
edi=(ecx+1);
ecx=M32(ebp-0x14u,0);
L2216076:;
eax=0;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(esi-0x10u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22160c5;}
L2216089:;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22160ad;}
L221608e:;
M32(esi,0)=ecx;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
esi=esi+0x14u;
M32(ebp-0x58u,0)=esi;
goto L22160bd;
L22160ad:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
CP(0x22160ba)g_esp=esp;eax=f_2216690(ecx,0);esp+=12;
esi=M32(ebp-0x58u,0);
L22160bd:;
edx=M32(ebp-0x18u,0);
edi=0;
M32(ebp-0x24u,0)=edi;
L22160c5:;
eax=M32(esi-0x10u,0);
edx=edx-edi;
{u32 t=(esi-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x44u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi-0x10u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,12);
edi=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x1cu,0)=edi;
if(((i32)fa<=(i32)fb)){goto L221610a;}
L22160eb:;
edi=0;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22160ff;}
L22160f4:;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22160f4;}
L22160ff:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edi;
M32(ebp-0x1cu,0)=eax;
edi=eax;
L221610a:;
ecx=M32(ebp-0x38u,0);
eax=edx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L2216131;}
L2216117:;
eax=esi;
eax=eax-M32(ebp-0x5cu,0);
eax=eax-0x14u;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca>=cb)){goto L221612e;}
L2216126:;
eax=eax-M32(ebp-0x70u,0);
eax=eax+M32(ebp-0x78u,0);
goto L2216131;
L221612e:;
eax=eax-M32(ebp-0x74u,0);
L2216131:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2216143;}
L2216135:;
eax=M32(ebp-0x34u,0);
{u32 t=(esi-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi-0x8u,0)=eax;
goto L2216314;
L2216143:;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2216177;}
L2216149:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2216152;}
L221614e:;
edx=0;
goto L2216177;
L2216152:;
edi=0x1u;
{u32 a=edx,b=0x81u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2216175;}
L221615f:;
ecx=0x7u;
L2216164:;
ecx=ecx+0x7u;
eax=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2216164;}
L2216175:;
edx=edx-edi;
L2216177:;
ecx=M32(ebp-0x34u,0);
eax=M32(esi-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2216198;}
L221618a:;
eax=eax-M32(ebp-0x24u,0);
edx=M32(ebp-0x44u,0);
M32(esi-0x10u,0)=edx;
M32(esi-0x4u,0)=eax;
goto L22161c6;
L2216198:;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax);
M32(esi-0x4u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L22161c3;}
L22161a4:;
edx=0;
eax=ecx;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22161bb;}
L22161b0:;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22161b0;}
L22161bb:;
eax=(edx+1);
eax=eax+edi;
M32(esi-0x4u,0)=eax;
L22161c3:;
M32(esi-0x8u,0)=ecx;
L22161c6:;
eax=M32(ebp-0x2cu,0);
edi=M32(eax,12);
eax=M32(ebp-0x18u,0);
edx=(ecx+eax);
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221624a;}
L22161d9:;
eax=M32(ebp-0x14u,0);

L22161e0:;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2216204;}
L22161e5:;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
esi=esi+0x14u;
M32(ebp-0x58u,0)=esi;
goto L221621d;
L2216204:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
CP(0x2216211)g_esp=esp;eax=f_2216690(ecx,0);esp+=12;
esi=M32(ebp-0x58u,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x34u,0);
L221621d:;
M32(esi-0xcu,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi-0x8u,0)=ecx;
M32(esi-0x4u,0)=ecx;
ecx=edx;
edx=M32(ebp-0x2cu,0);
M32(esi-0x10u,0)=0x1u;
M32(ebp-0x1cu,0)=ecx;
edi=M32(edx,12);
edx=M32(ebp-0x18u,0);
edx=edx+ecx;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22161e0;}
L2216247:;
eax=M32(ebp-0x18u,0);
L221624a:;
edx=M32(ebp-0x38u,0);
edi=edi-ecx;
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22162c4;}
L2216254:;
edx=M32(ebp-0x74u,0);
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22162c4;}
L221625d:;
eax=(edi+edx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=(edi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
edi=edi-edx;
M32(ebp-0x44u,0)=edx;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2216299;}
L2216277:;
eax=M32(ebp-0x14u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
esi=esi+0x14u;
M32(ebp-0x58u,0)=esi;
goto L22162af;
L2216299:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
CP(0x22162a6)g_esp=esp;eax=f_2216690(ecx,0);esp+=12;
esi=M32(ebp-0x58u,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x44u,0);
L22162af:;
M32(esi-0xcu,0)=ecx;
ecx=ecx+edx;
M32(esi-0x10u,0)=0x1u;
M32(esi-0x8u,0)=edx;
M32(esi-0x4u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
L22162c4:;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22162eb;}
L22162c9:;
eax=M32(ebp-0x14u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
esi=esi+0x14u;
M32(ebp-0x58u,0)=esi;
goto L22162fe;
L22162eb:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
CP(0x22162f8)g_esp=esp;eax=f_2216690(ecx,0);esp+=12;
esi=M32(ebp-0x58u,0);
ecx=M32(ebp-0x1cu,0);
L22162fe:;
edx=M32(ebp-0x18u,0);
M32(esi-0xcu,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esi-0x10u,0)=0x1u;
M32(esi-0x8u,0)=edi;
M32(esi-0x4u,0)=edi;
L2216314:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx-edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2215fc8;}
L2216326:;
edi=M32(ebp-0x4cu,0);
L2216329:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x5cu,0);
M32(edi,0)=eax;
eax=M32(ebp-0x54u,0);
M32(edi,8)=eax;
eax=edx;
M32(edi,4)=esi;
M32(edx,32)=0x0u;
goto L2216362;
L2216345:;
M32(edi,0)=0x0u;
eax=esi;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(esi,32)=0x0u;
L2216362:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_2216380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2216380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22163d5;}
L22163a3:;
ecx=M32(esi,28);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x22163c0)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L22163d5:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2216400;}
L22163dc:;
eax=M32(esi,16);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22163eb)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L2216400:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2216416;}
L2216406:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2216413)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2216416:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2216430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2216430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x66666667u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ebx;
edx=M32(ebx,24);
esi=M32(ebx,20);
edx=edx-esi;
ecx=M32(ebx,32);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221646d;}
L2216462:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221646d:;
eax=(ecx+ecx*4);
ecx=M32(ebp,8);
eax=(esi+eax*4);
esi=M32(eax,16);
esp-=4;M32(esp,0)=0x0u;
M32(esp,20)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
SG(ebx);CP(0x2216485)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x221648e)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(esp,28)=0x0u;
eax=M32(ebx,32);
ecx=(eax+eax*4);
eax=M32(ebx,20);
ebx=M32(eax+ecx*4,4);
esi=M32(eax+ecx*4,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,24)=ebx;
ebx=M32(esp,20);
edx=(edx&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
{u8 a=(u8)edx;u8 r=a-1;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x80u);
eax=M32(ebx,20);
{u32 a=M32(eax+ecx*4,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=M32(esp,28);}
esi=esi+M32(eax+ecx*4,12);
ecx=M32(eax+ecx*4,0);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=ecx+M32(esp,24);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x40u);
eax=(u8)eax;
ecx=ecx+ecx;
M32(esp,28)=eax;
eax=(u8)edx;
edx=M32(ebx,8);
{u32 a=esi,b=M32(edx+ecx*8-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=M32(esp,24);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22164ff;}
L22164fa:;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
L22164ff:;
{u32 a=M32(ebx,4),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216515;}
L2216505:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216515;}
L221650b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x78u);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216515;}
L2216513:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
L2216515:;
eax=M32(esp,16);
M8(edi,0)=(u8)ecx;
ecx=0;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,24)=ecx;
edx=M32(eax,4);
esi=M32(eax,8);
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22165d9;}
L2216533:;
ebx=M32(esp,16);
edx=0;
eax=M32(esp,20);
ebx=M32(ebx,0);
ebx=ebx+ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,8);
eax=M32(ebx,12);
eax=eax-esi;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2216566;}
L2216553:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx+edi,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2216553;}
L2216566:;
M8(edx+edi,0)=(u8)eax;
ecx=(edx+edi);
edi=(ecx+1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221657c;}
L2216573:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfdu);
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L2216581;
L221657c:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L221658c;}
L2216581:;
{u8 a=M8(ebx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221658f;}
L2216586:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
L221658c:;
{u8 a=M8(ebx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
L221658f:;
eax=0x0u;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ecx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-eax;
eax=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=esi;}
esi=M32(ebx,8);
esi=esi-ecx;
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x22165b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
edi=edi+esi;
ecx=M32(esp,36);
esp=esp+0xcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=0;
M32(esp,24)=ecx;
edx=M32(eax,4);
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2216533;}
L22165d5:;
ebx=M32(esp,20);
L22165d9:;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=M32(ebx,8);
ecx=ecx+edx;
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esp,16);
M32(esp,28)=ecx;
ebx=M32(eax,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221660b;}
L22165fc:;
edx=edi;
ecx=ebx;
CP(0x2216605)g_esp=esp;eax=f_2215d30(ecx,edx);esp+=4;
ecx=M32(esp,28);
edi=edi+eax;
L221660b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221661d;}
L221660f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2216622;}
L2216613:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfdu);
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
goto L2216622;
L221661d:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2216632;}
L2216622:;
{u8 a=M8(ecx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2216635;}
L2216627:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2216632;}
L221662b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
L2216632:;
{u8 a=M8(ecx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
L2216635:;
eax=0x0u;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-eax;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
if(((i32)fr>0)){eax=esi;}
eax=eax+M32(ecx,4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2216652)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esp,32);
eax=0x66666667u;
esp=esp+0xcu;
{u32 t=(ebx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,24);
ecx=ecx-M32(ebx,20);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebx,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216682;}
L2216678:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x2216682)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
L2216682:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2216690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2216690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221681c;}
L22166d4:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebx,0);
M32(ebp-0x4u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xcccccccu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22167b6;}
L2216701:;
ecx=0xcccccccu;
L2216706:;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x2216715)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(edi+edi*4);
M32(ebp-0x8u,0)=ecx;
edx=(ecx+eax*4);
eax=M32(ebp,12);
M32(ebp,8)=edx;
eax=M32(eax,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,16)=0x0u;
edx=ecx;
edi=M32(ebx,4);
eax=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22167ce;}
L2216751:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221676c;}
L2216755:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216755;}
L221676c:;
edi=M32(ebp,8);
L221676f:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2216792;}
L2216775:;
ecx=M32(ebx,8);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2216792)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2216792:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=eax;
ecx=(ecx+ecx*4);
ecx=(eax+ecx*4);
M32(ebx,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L22167b6:;
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2216821;}
L22167c9:;
goto L2216706;
L22167ce:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22167e9;}
L22167d2:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22167d2;}
L22167e9:;
edx=M32(ebx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221676c;}
L22167f4:;
edi=M32(ebp,8);
ecx=(edi+20);

L2216800:;
x0=MV(esi,0);
ecx=(ecx+20);
MV(ecx-0x14u,0)=x0;
eax=M32(esi,16);
esi=esi+0x14u;
M32(ecx-0x4u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2216800;}
L2216817:;
goto L221676f;
L221681c:;
CP(0x2216821)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2216821);
L2216821:;
CP(0x2216826)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x2216826);
}
u32 f_2216830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2216830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989854u;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221687c;}
L2216858:;
eax=M32(esi,28);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2216867)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L221687c:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2216892;}
L2216882:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221688f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2216892:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22168b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22168b0:;
eax=M32(ecx,24);
eax=eax-M32(ecx,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_22168c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22168c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,32);
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22168e1;}
L22168d6:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22168e1:;
eax=M32(eax,0);
esi=M32(edi,8);
ecx=M32(ebp,8);
esi=esi+eax;
esp-=4;M32(esp,0)=0x0u;
M32(esp,16)=eax;
SG(ebx);CP(0x22168f6)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x22168ff)g_esp=esp;eax=f_20ce300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2216974;}
L2216905:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221691d;}
L221690c:;
esp-=4;M32(esp,0)=ecx;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2216917)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi),b=0xfdu;M8(t,0)=(u8)(M8(t,0)&b);}
L221691d:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,8);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x221692f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+12);
ecx=(edi+12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2216946)g_esp=esp;eax=f_215aa00(ecx,0);esp+=16;edx=RG(edx);
eax=M32(esp,12);
edx=M32(esp,16);
ecx=M32(ebp,8);
M32(edi,12)=eax;
M32(edi,16)=edx;
{u32 t=(edi+32),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2216969)g_esp=esp;eax=f_20cd770(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2216974:;
esp-=4;M32(esp,0)=0x39897d0u;
esp-=4;M32(esp,0)=0x3du;
esp-=4;M32(esp,0)=0x39897d8u;
ecx=(esp+24);
CP(0x2216989)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221699b)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221699b);
}
u32 f_22169a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22169a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ecx;
ecx=M32(ebp,28);
ebx=ebx+0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=(ecx+ecx);
M32(ebp-0x4u,0)=edx;
edi=edi+0x2u;
ebx=ebx+esi;
edi=edi+esi;
M32(ebp,28)=ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2216a6e;}
L22169ce:;
edx=M32(ebp,12);
esi=0x1u;
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}

L22169e0:;
ecx=(u32)(i32)(i16)M16(edx,0);
ebx=M32(ebp,8);
ecx=ecx*ecx;
edx=(u32)(i32)(i16)M16(ebx+edx,0);
edx=edx*edx;
edx=edx-ecx;
ecx=M32(ebp,24);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=0;
eax=eax+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
{u32 t=(ebp+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2216a48;}
L2216a0a:;
ecx=eax;
if(!((i32)fr<0)){goto L2216a10;}
L2216a0e:;
{u32 a=ecx;u32 r=~a;ecx=r;}
L2216a10:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=ecx*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
{u16 a=(u16)ecx;u16 r=a-1;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(u16)ecx;
L2216a48:;
ebx=M32(ebp,28);
edx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(edi,0)=(u16)ecx;
edi=edi+0x2u;
M16(ebx,0)=(u16)edx;
ebx=ebx+0x2u;
edx=M32(ebp,12);
M32(ebp,28)=ebx;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22169e0;}
L2216a6e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2216a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2216a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x31c4b20u;
esi=ecx;
CP(0x2216a9d)g_esp=esp;eax=f_2224490(ecx,edx);esp+=4;
esi=esi+0x6u;
edi=edi+0x6u;
esp-=4;M32(esp,0)=0x80u;
M32(ebp,8)=esi;
esi=(ebx+2);
ebx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x31c4ca0u;
ecx=ebx;
CP(0x2216ac0)g_esp=esp;eax=f_2224490(ecx,edx);esp+=4;
eax=M16(edi,6);
esi=esi+0x2u;
ebx=ebx+0x6u;
M32(ebp-0x18u,0)=esi;
esp=esp+0x18u;
M32(ebp,8)=ebx;
edx=0;
M32(ebp-0xcu,0)=0x0u;
esi=(edi+8);
M32(ebp-0x4u,0)=edx;
ebx=0x7fffffffu;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=esi;
L2216af0:;
ecx=(u32)(i32)(i16)(u16)edx;
edi=0x3u;
edx=esi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx*2+0x31c4fa0u,0));
esi=(ecx*2+0x31c4fa2u);
eax=(u32)(i32)(i16)eax;
eax=eax*eax;

L2216b10:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
esi=(esi+2);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(esi-0x2u,0));
edx=(edx+2);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2216b10;}
L2216b2a:;
esi=M32(ebp-0x8u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
edx=(u16)esi;
ecx=(u16)ecx;
if(((i32)fa>=(i32)fb)){edx=ecx;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u16)edx;
edx=M32(ebp-0x4u,0);
edi=ecx;
edx=edx+0x4u;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ecx;
if(((i32)fa>=(i32)fb)){eax=ebx;}
ebx=eax;
eax=0x80u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
if(((i16)fa<(i16)fb)){goto L2216af0;}
L2216b67:;
ebx=M32(ebp,8);
esi=edi;
eax=(u32)(i32)(i16)(u16)esi;
edx=0x4u;
ecx=(eax*8+0x31c4fa0u);

L2216b80:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=(ecx+2);
M16(ebx,0)=(u16)eax;
ebx=(ebx+2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2216b80;}
L2216b91:;
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M16(eax,0)=(u16)esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2216ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2216ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=0x4000u;
eax=eax-esi;
M32(ebp-0x4u,0)=ecx;
ebx=(u32)(i32)(i16)(u16)eax;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)(u16)esi;
esi=(u32)(i32)(i16)M16(edx,0);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,8);
esi=esi*edi;
eax=(u32)(i32)(i16)M16(edx,0);
eax=eax*ebx;
esi=esi+0x2000u;
eax=eax+esi;
esi=M32(ebp-0x8u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,2);
ecx=(u32)(i32)(i16)M16(esi,2);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,2)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,4);
eax=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,6);
eax=(u32)(i32)(i16)M16(edx,6);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,6)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,8);
eax=(u32)(i32)(i16)M16(edx,8);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,8)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,10);
eax=(u32)(i32)(i16)M16(edx,10);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,10)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,12);
eax=(u32)(i32)(i16)M16(edx,12);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,12)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,14);
eax=(u32)(i32)(i16)M16(edx,14);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
M16(ecx,14)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,16);
eax=(u32)(i32)(i16)M16(edx,16);
ecx=ecx*edi;
eax=eax*ebx;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,16)=(u16)eax;
ecx=(u32)(i32)(i16)M16(esi,18);
eax=(u32)(i32)(i16)M16(edx,18);
ecx=ecx*edi;
eax=eax*ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,18)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2216d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2216d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=ecx;
ebx=0xau;
ecx=eax;
esp-=4;M32(esp,0)=esi;
edx=edx-ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=edx;
esi=(ebx+53);

L2216d30:;
ecx=(u32)(i32)(i16)M16(edx+eax,0);
eax=(eax+2);
ecx=ecx*0x517du;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)((u16)edx);
edi=(u8)edx;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(u16)ecx;
{u16 a=(u16)ecx,b=0x3fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){ecx=esi;}
esi=(u32)(i32)(i16)(u16)ecx;
edx=(u32)(i32)(i16)M16(esi*2+0x31c54c8u,0);
edx=edx*edi;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+M16(esi*2+0x31c4a70u,0));
esi=0x3fu;
M16(eax-0x2u,0)=(u16)edx;
edx=M32(ebp-0x8u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2216d30;}
L2216d81:;
edx=(ebp-0x60u);
ecx=(ebp-0x30u);
CP(0x2216d8c)g_esp=esp;eax=f_2224880(ecx,edx);esp+=4;
edx=(ebp-0x48u);
ecx=(ebp-0x2eu);
CP(0x2216d97)g_esp=esp;eax=f_2224880(ecx,edx);esp+=4;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x4cu,0);
eax=eax+ecx;
ebx=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax-ebx;
esi=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
ebx=ebx-edx;
eax=M32(ebp-0x54u,0);
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x58u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x40u,0);
edx=edx-ebx;
M32(ebp-0xcu,0)=edx;
ebx=ebx-esi;
edx=M32(ebp-0x5cu,0);
esi=esi-M32(ebp-0x48u,0);
M32(ebp-0x8u,0)=eax;
eax=0x1000u;
edi=(ecx+edx);
ecx=M32(ebp-0x60u,0);
ecx=ecx+edx;
edx=M32(ebp-0x4u,0);
M16(edx,0)=(u16)eax;
eax=(esi+4096);
eax=eax+ecx;
ecx=ecx-esi;
esi=edx;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,2)=(u16)eax;
ecx=ecx+0x1000u;
edx=M32(ebp-0x14u,0);
eax=(edi+4096);
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ebx;
M16(esi,20)=(u16)ecx;
edi=edi-ebx;
ecx=M32(ebp-0x8u,0);
edi=edi+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4)=(u16)eax;
{u32 n=13;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(ecx+4096);
M16(esi,18)=(u16)edi;
eax=eax+M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x1000u;
M16(esi,6)=(u16)eax;
eax=(edx+4096);
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,16)=(u16)ecx;
ecx=M32(ebp-0x10u,0);
eax=eax+ecx;
ecx=ecx-edx;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0x1cu,0);
ecx=ecx+0x1000u;
M16(esi,8)=(u16)eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,14)=(u16)ecx;
eax=(edx+4096);
edx=edx-M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x18u,0);
edx=edx+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=13;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(esi,10)=(u16)eax;
M16(esi,12)=(u16)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2216ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2216ea0:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ecx;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=0x20u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
esp+=4;SG(ecx);return eax;
}
u32 f_2216ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2216ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=ebx;
CP(0x2216ef9)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x50u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=(u32)(i32)(i16)(u16)eax;
CP(0x2216f06)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=(esi+1);
esp=esp+0x10u;
edx=(eax+1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x50u;
if((fa>fb)){eax=esi;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*eax;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x34u,0)=eax;
eax=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x30u,0)=edx;
if(!((i32)fr==0)){goto L2216f31;}
L2216f2c:;
esi=(ecx-0x30u);
goto L2216f38;
L2216f31:;
esi=0;
eax=0x20u;
L2216f38:;
x1=v_q(M64(ebp-0x34u,0));
edx=0x21u;
x0=v_d(eax);
x1=S_psrlq(x1,v_lo64(x0));
ecx=x1[0];
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)eax);
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)esi);
esi=0;
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
edx=ebx;
if(((i16)fa<=(i16)fb)){ecx=eax;}
edi=(u32)(i32)(i16)(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x24u,0)=edi;
CP(0x2216fa5)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
ecx=edx;
CP(0x2216fb4)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
ebx=eax;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
CP(0x2216fc4)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=edx;
eax=0x7fffffffu;
if(((i32)fr<0)){esi=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
M32(ebp-0x20u,0)=esi;
if(((i32)fr<0)){ebx=eax;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|esi;
M32(ebp-0x8u,0)=ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x20u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
edi=(u16)ecx;
M32(ebp-0x18u,0)=edi;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=(ebx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=edx;
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
M32(ebp-0x28u,0)=ebx;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|ecx;
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|ecx;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|esi;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
M32(ebp-0x30u,0)=eax;
eax=0x1fu;
eax=eax-edi;
M32(ebp-0x14u,0)=eax;
ecx=(u16)eax;
eax=(ebx-0x11u);
edi=(u32)(i32)(i16)(u16)ecx;
edx=(u16)eax;
edi=edi+0xfffffff0u;
esi=(u32)(i32)(i16)(u16)edx;
eax=(ecx-0x10u);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
esi=edi;
ecx=(u16)eax;
eax=edx;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(edx+16);
ebx=(u16)ecx;
ecx=M32(ebp-0x14u,0);
ecx=(u16)ecx;
eax=(u16)eax;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
ecx=(u32)(i32)(i16)(u16)ebx;
ebx=0x1u;
if(((i16)fr<0)){goto L2217101;}
L22170f0:;
edx=ebx;
eax=(u32)(i32)(i16)eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=(u16)ecx;
goto L2217108;
L2217101:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
L2217108:;
{u16 a=(u16)eax,b=0x40u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2217125;}
L221710e:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2217114);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
CP(0x2217120)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
eax=(u16)eax;
goto L221712a;
L2217125:;
eax=0x1u;
L221712a:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2217139)g_esp=esp;eax=f_2224930(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x24u,0);
esp=esp+0x8u;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-edx;
eax=eax+0x6u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2217153;}
L221714f:;
edx=0;
goto L2217174;
L2217153:;
edx=edx-M32(ebp-0x14u,0);
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(edx-0x6u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L221716a;}
L2217160:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=esi*0x333u;
goto L2217174;
L221716a:;
edx=esi*0x333u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L2217174:;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2217280;}
L221717d:;
esi=M32(ebp-0x18u,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x11u;
if((ca<cb)){edi=ebx;}
ecx=ecx-M32(ebp-0x28u,0);
esi=esi+0xfffffff1u;
edx=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)esi;
if(((i16)fa<=(i16)fb)){edx=eax;}
ecx=(u32)(i32)(i16)(u16)edx;
edx=ecx;
{u32 a=edx;u32 r=0-a;edx=r;fa=0;fb=a;}
M32(ebp-0x14u,0)=edx;
if(((i32)(fa-fb)<0)){goto L22171fc;}
L22171a9:;
esi=M32(ebp-0x8u,0);
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(eax&0xffff0000u)|(u16)((u16)edi);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=ebx;
ecx=ecx*eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x28u,0)=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=ebx;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=esi*eax;
ecx=(u32)(i32)(i16)(u16)edx;
edx=edi;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x28u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x24u,0)=edx;
edx=edi;
eax=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L221722f;
L22171fc:;
edx=M32(ebp-0x8u,0);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
esi=esi*eax;
eax=M32(ebp-0xcu,0);
edx=eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x8u,0);
edx=edx*eax;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=edx;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L221722f:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
{u32 a=ecx,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221728e;}
L2217240:;
esi=esi-M32(ebp-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2217287;}
L221724e:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=ecx;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221725b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2217293;}
L2217264:;
eax=0x4000u;
edx=0;
L221726b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x221727d)g_esp=esp;eax=f_203d170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L2217280:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2217287:;
edx=0x7fffffffu;
goto L2217293;
L221728e:;
edx=0x10000u;
L2217293:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x11u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L22172e4;}
L22172d6:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x328f5c29u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L22172e9;
L22172e4:;
eax=0x328f5c29u;
L22172e9:;
ecx=(u16)edx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L22172f9;}
L22172f1:;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22172f5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L22172fe;
L22172f9:;
eax=0x7fffffffu;
L22172fe:;
ecx=eax;
CP(0x2217305)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
esi=(u16)eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=esi;
ecx=(u16)eax;
eax=0x15u;
eax=eax-ecx;
edx=(u16)eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2217327;}
L2217323:;
ebx=0;
goto L221732c;
L2217327:;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx*eax;
L221732c:;
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L2217339;}
L2217335:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L221733d;
L2217339:;
ecx=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L221733d:;
eax=M32(ebp-0x18u,0);
eax=eax-edx;
eax=eax-0xfu;
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L2217354;}
L221734d:;
ecx=(u32)(i32)(i16)(u16)eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L2217354:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2217264;}
L221735c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2217264;}
L2217364:;
eax=(u16)edi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2217378;}
L221736c:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2217372);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
goto L221737d;
L2217378:;
ebx=0x7fffffffu;
L221737d:;
edi=(u32)(i32)(i16)(u16)esi;
ecx=edi;
CP(0x2217387)g_esp=esp;eax=f_2216ea0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=ebx;
esi=(u32)(i32)(i16)(u16)eax;
CP(0x2217391)g_esp=esp;eax=f_2216ea0(ecx,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esi=esi+eax;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22173a9;}
L2217399:;
edx=M32(ebp-0x28u,0);
eax=0;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
goto L221726b;
L22173a9:;
edx=M32(ebp-0x28u,0);
eax=0x3e666666u;
edi=edi*ebx;
eax=eax-edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
goto L221726b;
}

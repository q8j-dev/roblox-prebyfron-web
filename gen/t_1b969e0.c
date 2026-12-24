#include "web.h"
u32 f_1b7feb0(u32,u32);
u32 f_1b80550(u32,u32);
u32 f_1b81080(u32,u32);
u32 f_1b813d0(u32,u32);
u32 f_1b81dc0(u32,u32);
u32 f_1b82420(u32,u32);
u32 f_1b85840(u32,u32);
u32 f_1b858c0(u32,u32);
u32 f_1b89d70(u32,u32);
u32 f_1b8a9d0(u32,u32);
u32 f_1b8d130(u32,u32);
u32 f_1b8e7c0(u32,u32);
u32 f_1b8f040(u32,u32);
u32 f_1b8fbb0(u32,u32);
u32 f_1b90a60(u32,u32);
u32 f_1b91960(u32,u32);
u32 f_1b91e20(u32,u32);
u32 f_1b94230(u32,u32);
u32 f_1b94860(u32,u32);
u32 f_1b94a20(u32,u32);
u32 f_1b97570(u32,u32);
u32 f_1b97a40(u32,u32);
u32 f_1b99fe0(u32,u32);
u32 f_1bad6e0(u32,u32);
u32 f_1bad740(u32,u32);
u32 f_1bae2b0(u32,u32);
u32 f_1baf4d0(u32,u32);
u32 f_1bb0d30(u32,u32);
u32 f_1bb0fb0(u32,u32);
u32 f_1bb11b0(u32,u32);
u32 f_1bb1440(u32,u32);
u32 f_1bb32a0(u32,u32);
u32 f_1bb5140(u32,u32);
u32 f_1bb52e0(u32,u32);
u32 f_1bb5480(u32,u32);
u32 f_1bb5600(u32,u32);
u32 f_1bb5780(u32,u32);
u32 f_1bb5a40(u32,u32);
u32 f_1bb5be0(u32,u32);
u32 f_1bba0b0(u32,u32);
u32 f_1bc0f10(u32,u32);
u32 f_1bc2430(u32,u32);
u32 f_1bc5560(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26b2d50(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b969e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b969e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
ecx=(ecx+8);
CP(0x1b969ee)g_esp=esp;eax=f_1bb1440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b969fc;}
L1b969f5:;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b969fc:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1b96a07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b96a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
CP(0x1b96a20)g_esp=esp;eax=f_1bb1440(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,28);
ebx=M32(ebp,20);
ecx=M32(eax,8);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b96a36;}
L1b96a30:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96a36:;
edx=M32(eax,12);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp,28)=edx;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b96a63;}
L1b96a44:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b96a4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b96a63;}
L1b96a51:;
ebx=ebx+M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp,32);
ecx=M32(ebp,12);
edx=M32(ebp,28);
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96a44;}
L1b96a63:;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b96a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
CP(0x1b96a80)g_esp=esp;eax=f_1bb1440(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esi=0x2a103f8u;
esp-=4;M32(esp,0)=0x2a103f8u;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=ecx;}
ecx=M32(ebp,20);
M32(ebp,12)=ecx;
ecx=(esi+6);
CP(0x1b96aa6)g_esp=esp;eax=f_1bc0f10(ecx,0);esp+=12;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ecx=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b96ab5)g_esp=esp;eax=f_1b8a9d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b96ae2;}
L1b96aba:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b96ad9;}
L1b96abf:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96ae2;}
L1b96ac6:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b96acf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96ad9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
eax=(u8)eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96ae2:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
eax=(u8)eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b96af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+16);
CP(0x1b96b07)g_esp=esp;eax=f_1bb5be0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa<=fb)){goto L1b96c31;}
L1b96b15:;
ebx=M32(ebp,8);
x7=(V){0,0,0,0};
x6=v_q(M64(0x39902e0u,0));
L1b96b23:;
edi=M32(ebp,20);
ecx=eax;
edi=M32(edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x1b96b30)g_esp=esp;eax=f_1bad6e0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esp,52);
esi=eax;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b96bf2;}
L1b96b3e:;
{u32 a=M32(ebx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96bf2;}
L1b96b48:;
ecx=M32(ecx,16);
eax=0x2a103f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96be2;}
L1b96b5f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x2a103f8u;
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr==0)){eax=ecx;}
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
CP(0x1b96b7d)g_esp=esp;eax=f_1b91e20(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=S_cvtss2sd(x1,x0);
if((!(da>=db))){goto L1b96ba4;}
L1b96b8c:;
x1=S_addsd(x1,x6);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b96ba2)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b96bba;
L1b96ba4:;
x1=S_subsd(x1,x6);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b96bba)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b96bba:;
x0=v_d(esi);
esp=esp+0x8u;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
MD(esp,56)=ST(0);fp_pop();
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_addsd(x0,v_q(M64(esp,56)));
g_x0=x0;CP(0x1b96be0)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1b96bf0;
L1b96be2:;
esp-=4;M32(esp,0)=0x0u;
edx=edi;
ecx=ebx;
CP(0x1b96bed)g_esp=esp;eax=f_1b97570(ecx,edx);esp+=4;
esp=esp+0x4u;
L1b96bf0:;
esi=eax;
L1b96bf2:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)(u16)esi;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b96c03)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,28);
x7=(V){0,0,0,0};
x6=v_q(M64(0x39902e0u,0));
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ecx,0)=eax;
eax=M32(ebp,24);
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+M32(ebp,32);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(esp,52);
M32(ebp,28)=ecx;
if((fa!=fb)){goto L1b96b23;}
L1b96c31:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b96c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+48);
CP(0x1b96c57)g_esp=esp;eax=f_1bb5a40(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa<=fb)){goto L1b96d83;}
L1b96c65:;
ebx=M32(ebp,8);
x7=(V){0,0,0,0};
x6=v_q(M64(0x39902e0u,0));
L1b96c73:;
edi=M32(ebp,20);
ecx=eax;
edi=M32(edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x1b96c80)g_esp=esp;eax=f_1bad6e0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esp,52);
esi=eax;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b96d42;}
L1b96c8e:;
{u32 a=M32(ebx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96d42;}
L1b96c98:;
ecx=M32(ecx,16);
eax=0x2a103f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96d32;}
L1b96caf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x2a103f8u;
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr==0)){eax=ecx;}
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
CP(0x1b96ccd)g_esp=esp;eax=f_1b91e20(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=S_cvtss2sd(x1,x0);
if((!(da>=db))){goto L1b96cf4;}
L1b96cdc:;
x1=S_addsd(x1,x6);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b96cf2)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1b96d0a;
L1b96cf4:;
x1=S_subsd(x1,x6);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b96d0a)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1b96d0a:;
x0=v_d(esi);
esp=esp+0x8u;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
MD(esp,56)=ST(0);fp_pop();
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_addsd(x0,v_q(M64(esp,56)));
g_x0=x0;CP(0x1b96d30)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1b96d40;
L1b96d32:;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=ebx;
CP(0x1b96d3d)g_esp=esp;eax=f_1b97570(ecx,edx);esp+=4;
esp=esp+0x4u;
L1b96d40:;
esi=eax;
L1b96d42:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b96d55)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,28);
x7=(V){0,0,0,0};
x6=v_q(M64(0x39902e0u,0));
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ecx,0)=eax;
eax=M32(ebp,24);
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+M32(ebp,32);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(esp,52);
M32(ebp,28)=ecx;
if((fa!=fb)){goto L1b96c73;}
L1b96d83:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b96d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,72);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,168);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1b96db4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,0)=eax;
ecx=M32(ebp,12);
ecx=ecx+0x40u;
CP(0x1b96dcc)g_esp=esp;eax=f_1bb32a0(ecx,edx);esp+=4;
M32(esp,16)=eax;
edx=M8(eax,0);
ecx=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax,2);
eax=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b96edf;}
L1b96df4:;
edx=M32(esp,16);
edi=0;
eax=(eax&0xffffff00u)|(u8)(M8(edx,7));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
M8(esp,14)=(u8)eax;
eax=(edx+8);
esi=M8(esp,14);
M8(esp,15)=(u8)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(esp,20)=eax;
if(((i32)fr<0)){goto L1b96e65;}
L1b96e1f:;

L1b96e20:;
ecx=M32(esp,20);
edx=(esi+edi);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,24)=edx;
eax=(edx*4);
edx=M32(esp,20);
ecx=M8(eax+ecx,0);
M32(esp,28)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx,1);
edx=M32(esp,24);
ecx=ecx+eax;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b96e58;}
L1b96e53:;
esi=(edx-0x1u);
goto L1b96e5d;
L1b96e58:;
if((fa==fb)){goto L1b96ea5;}
L1b96e5a:;
edi=(edx+1);
L1b96e5d:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b96e20;}
L1b96e61:;
edx=M32(esp,16);
L1b96e65:;
ecx=M8(edx,4);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,5);
L1b96e79:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x1b96e91)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,24);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ecx,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96ea5:;
ecx=M8(esp,15);
eax=M8(esp,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b96ebf;}
L1b96eb8:;
edx=0x2a103fau;
goto L1b96eca;
L1b96ebf:;
edx=M32(esp,28);
edx=edx+0xau;
edx=edx+M32(esp,16);
L1b96eca:;
ecx=M8(edx,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,1);
goto L1b96e79;
L1b96edf:;
ecx=M32(ebp,12);
x0=(V){0,0,0,0};
MV(esp,32)=x0;
ecx=(ecx+52);
CP(0x1b96ef2)g_esp=esp;eax=f_1bb5780(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1b96f00)g_esp=esp;eax=f_1b94230(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b96f3f;}
L1b96f04:;
ecx=M32(ebp,12);
ecx=(ecx+48);
CP(0x1b96f0f)g_esp=esp;eax=f_1bb5a40(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1b96f18)g_esp=esp;eax=f_1bad740(ecx,0);esp+=12;
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b96f27)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,24);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
eax=eax+M32(esp,36);
M32(ecx,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b96f3f:;
eax=(esp+48);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b96f4b)g_esp=esp;eax=f_1b81080(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,24);
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b96f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b96f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=(edi+148);
CP(0x1b96f7a)g_esp=esp;eax=f_1bb5140(ecx,edx);esp+=4;
ebx=M32(ebp,20);
ecx=eax;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b96f8c)g_esp=esp;eax=f_1b91960(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9712a;}
L1b96f94:;
ecx=(edi+52);
CP(0x1b96f9c)g_esp=esp;eax=f_1bb5780(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b96fa8)g_esp=esp;eax=f_1b94230(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9712a;}
L1b96fb0:;
ecx=(edi+56);
CP(0x1b96fb8)g_esp=esp;eax=f_1bb0fb0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,16);
ecx=(esp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1b96fc9)g_esp=esp;eax=f_1b8f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9708d;}
L1b96fd4:;
ebx=(edi+60);
L1b96fd7:;
esi=M32(ebx,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b97048;}
L1b96fde:;
edi=M32(ebx-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97043;}
L1b96fe5:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1b96ff9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9700c;}
L1b97002:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b9700a)g_esp=esp;eax=f_1bc5560(ecx,0);esp+=8;edx=RG(edx);
goto L1b97011;
L1b9700c:;
esi=0x2a103f8u;
L1b97011:;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97048;}
L1b9701d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b96fd7;}
L1b97021:;
{u32 a=esi,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b96fd7;}
L1b97029:;
ecx=esi;
CP(0x1b97030)g_esp=esp;eax=f_1bba0b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b9703e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1b96fd7;
L1b97043:;
esi=0x2a103f8u;
L1b97048:;
edi=M32(ebp,20);
ecx=esi;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1b9705a)g_esp=esp;eax=f_1b8fbb0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9712a;}
L1b97062:;
ecx=M32(ebp,12);
ecx=ecx+0x90u;
CP(0x1b97070)g_esp=esp;eax=f_1bb52e0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b9707c)g_esp=esp;eax=f_1b90a60(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9712a;}
L1b97084:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b9708d:;
x0=v_q(M64(esp,32));
x1=v_q(M64(esp,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L1b970a9;}
L1b9709f:;
M32(ebx,0)=0x0u;
eax=0;
goto L1b970d3;
L1b970a9:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x1);
ecx=esi;
g_x1=x1;CP(0x1b970b7)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,32));
ecx=esi;
x0=S_subsd(x0,v_q(M64(esp,16)));
M32(ebx,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
g_x1=x1;CP(0x1b970d3)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b970d3:;
M32(ebx,8)=eax;
x0=v_q(M64(esp,40));
{double a=v_g(x0),b=MD(esp,24);da=a;db=b;}
if((da>db)){goto L1b970fc;}
L1b970e4:;
eax=0;
M32(ebx,4)=0x0u;
M32(ebx,12)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b970fc:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
ecx=esi;
g_x1=x1;CP(0x1b9710a)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,24));
ecx=esi;
x0=S_subsd(x0,v_q(M64(esp,40)));
M32(ebx,4)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
g_x1=x1;CP(0x1b97127)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebx,12)=eax;
L1b9712a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b97140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ecx=(esi+24);
CP(0x1b97157)g_esp=esp;eax=f_1bb11b0(ecx,edx);esp+=4;
ebx=M32(ebp,16);
ecx=(esp+16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1b97167)g_esp=esp;eax=f_1b94a20(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9719d;}
L1b9716f:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97191;}
L1b97176:;
esi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=eax;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1b9718a)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M8(edi+esi,0)=0x0u;
L1b97191:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b9719d:;
ecx=(esi+56);
CP(0x1b971a5)g_esp=esp;eax=f_1bb0fb0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,20);
esi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97191;}
L1b971ae:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97227;}
L1b971b3:;
{u32 a=M32(esi,144),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97227;}
L1b971bc:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b971c4)g_esp=esp;eax=f_1bae2b0(ecx,0);esp+=8;
{u32 a=eax,b=0x187u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b971e4;}
L1b971cb:;
ecx=M32(eax*4+0x2a02968u,0);
edx=M32(eax*4+0x2a0296cu,0);
edx=edx-ecx;
{u32 a=edx;u32 r=a-1;edx=r;}
ebx=(ecx+0x2a1e560u);
goto L1b971ff;
L1b971e4:;
ecx=M32(esi,60);
eax=eax+0xfffffe79u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1b971f7)g_esp=esp;eax=f_1baf4d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,20);
edx=M32(esp,24);
L1b971ff:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97227;}
L1b97203:;
esi=M32(ebp,24);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=edx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1b97214)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b97227:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b97230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b97230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=(esi+24);
CP(0x1b9723f)g_esp=esp;eax=f_1bb11b0(ecx,edx);esp+=4;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b9724f)g_esp=esp;eax=f_1b94860(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b97274;}
L1b97253:;
ecx=(esi+56);
CP(0x1b9725b)g_esp=esp;eax=f_1bb0fb0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b9726b)g_esp=esp;eax=f_1b8e7c0(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b97274;}
L1b9726f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b97274:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b97280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b97280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
edx=0x68617363u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1b97298)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b972d6;}
L1b9729f:;
eax=(esi+4);
edx=0x68647363u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b972af)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b972d6;}
L1b972b6:;
eax=(esi+8);
edx=0x686c6770u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b972c6)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b972d6;}
L1b972cd:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b972d6:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b972e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b972e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
edx=0x76617363u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1b972f8)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97336;}
L1b972ff:;
eax=(esi+4);
edx=0x76647363u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b9730f)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97336;}
L1b97316:;
eax=(esi+8);
edx=0x766c6770u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b97326)g_esp=esp;eax=f_1b99fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97336;}
L1b9732d:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b97336:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b97340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b97340:;
esp-=4;M32(esp,0)=esi;
CP(0x1b97346)g_esp=esp;eax=f_1b8d130(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97376;}
L1b9734f:;
eax=M32(esi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9735e;}
L1b97356:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b9735b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b9735e:;
M32(esi,12)=0x0u;
M32(esi,148)=0x1b97280u;
M32(esi,80)=0x0u;
L1b97376:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b973a4;}
L1b9737d:;
eax=M32(esi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9738c;}
L1b97384:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b97389)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b9738c:;
M32(esi,16)=0x0u;
M32(esi,84)=0x0u;
M32(esi,152)=0x1b972e0u;
L1b973a4:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b973d2;}
L1b973ab:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b973ba;}
L1b973b2:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b973b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b973ba:;
M32(esi,20)=0x0u;
M32(esi,88)=0x0u;
M32(esi,156)=0x1b969e0u;
L1b973d2:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97400;}
L1b973d9:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b973e8;}
L1b973e0:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b973e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b973e8:;
M32(esi,24)=0x0u;
M32(esi,92)=0x0u;
M32(esi,160)=0x1b96a10u;
L1b97400:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9742e;}
L1b97407:;
eax=M32(esi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97416;}
L1b9740e:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b97413)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b97416:;
M32(esi,28)=0x0u;
M32(esi,96)=0x0u;
M32(esi,164)=0x1b96a70u;
L1b9742e:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9745c;}
L1b97435:;
eax=M32(esi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97444;}
L1b9743c:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b97441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b97444:;
M32(esi,40)=0x0u;
M32(esi,108)=0x0u;
M32(esi,176)=0x1b96af0u;
L1b9745c:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b9748a;}
L1b97463:;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97472;}
L1b9746a:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b9746f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b97472:;
M32(esi,44)=0x0u;
M32(esi,112)=0x0u;
M32(esi,180)=0x1b96c40u;
L1b9748a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b974b8;}
L1b97491:;
eax=M32(esi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b974a0;}
L1b97498:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b9749d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b974a0:;
M32(esi,52)=0x0u;
M32(esi,120)=0x0u;
M32(esi,188)=0x1b96d90u;
L1b974b8:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b974ec;}
L1b974bf:;
eax=M32(esi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b974d1;}
L1b974c9:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b974ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b974d1:;
M32(esi,64)=0x0u;
M32(esi,132)=0x0u;
M32(esi,200)=0x1b96f60u;
L1b974ec:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97520;}
L1b974f3:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97505;}
L1b974fd:;
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b97502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b97505:;
M32(esi,72)=0x0u;
M32(esi,140)=0x0u;
M32(esi,208)=0x1b97140u;
L1b97520:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97554;}
L1b97527:;
eax=M32(esi,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97539;}
L1b97531:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b97536)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b97539:;
M32(esi,76)=0x0u;
M32(esi,144)=0x0u;
M32(esi,212)=0x1b97230u;
L1b97554:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=esi;
if(((i32)fr==0)){goto L1b97564;}
L1b9755d:;
M32(esi,4)=0x0u;
L1b97564:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b97570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
ecx=M32(ebx,16);
ecx=ecx+0x64u;
CP(0x1b97588)g_esp=esp;eax=f_1bb5780(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
ecx=M32(edi,16);
ecx=ecx+0x7cu;
CP(0x1b97595)g_esp=esp;eax=f_1bb5600(ecx,edx);esp+=4;
edx=0x2a103f8u;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(!((i32)fr==0)){eax=ecx;}
{u32 a=M32(eax,16),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,4);
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebx,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97652;}
L1b975c1:;
x2=v_d(M32(0x3990e64u,0));
eax=(ebp-0x64u);
x1=v_d(M32(0x39911bcu,0));
esp=esp-0x1cu;
ecx=esp;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=0x7f7fffffu;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=0x0u;
x0=MV(ebp-0x20u,0);
M32(ebp-0x8u,0)=0xff7fffffu;
eax=M32(ebp-0x8u,0);
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=esi;
x2=S_unpcklps(x2,x1);
M64(ecx,16)=v_lo64(x2);
M32(ecx,24)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1b97612)g_esp=esp;eax=f_1bc2430(ecx,0);esp+=40;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97652;}
L1b97616:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97637;}
L1b9761c:;
x0=v_d(M32(ebp-0x3cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
g_x0=x0;CP(0x1b9762b)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1b97630)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97637:;
x0=v_d(M32(ebp-0x50u,0));
x0=S_subss(x0,v_d(M32(ebp-0x60u,0)));
g_x0=x0;CP(0x1b97646)g_esp=esp;eax=f_1b7feb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1b9764b)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97652:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,16);
if((fa==fb)){goto L1b97672;}
L1b9765b:;
ecx=ecx+0x60u;
CP(0x1b97663)g_esp=esp;eax=f_1bb5a40(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1b9766b)g_esp=esp;eax=f_1bad6e0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97672:;
ecx=ecx+0x40u;
CP(0x1b9767a)g_esp=esp;eax=f_1bb5be0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1b97682)g_esp=esp;eax=f_1bad6e0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b97690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ecx=(esi+140);
CP(0x1b976a5)g_esp=esp;eax=f_1bb5480(ecx,edx);esp+=4;edx=RG(edx);
ebx=0x2a103f8u;
ecx=ebx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
edi=M32(ecx,16);
ecx=(esi+144);
CP(0x1b976c1)g_esp=esp;eax=f_1bb0d30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
eax=M32(ebp,8);
ecx=0;
eax=M32(eax,16);
{u32 n=21,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=21;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
{u32 n=21,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=21;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebx,16);
{u32 a=ecx,b=0xf100bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b978ba;}
L1b976ef:;
if((ca<cb)){goto L1b976fc;}
L1b976f1:;
{u32 a=eax,b=0xa380eaa8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b978ba;}
L1b976fc:;
{u32 a=eax,b=0xa380eaa8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9770f;}
L1b97703:;
{u32 a=ecx,b=0xf100bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9770f:;
{u32 a=ecx,b=0x6e801u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977f7;}
L1b9771b:;
if((ca<cb)){goto L1b97728;}
L1b9771d:;
{u32 a=eax,b=0x6740a436u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977f7;}
L1b97728:;
{u32 a=eax,b=0x6740a436u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9773b;}
L1b9772f:;
{u32 a=ecx,b=0x6e801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9773b:;
{u32 a=ecx,b=0x30006u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977c2;}
L1b97743:;
if((ca<cb)){goto L1b9774c;}
L1b97745:;
{u32 a=eax,b=0x32401c56u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977c2;}
L1b9774c:;
{u32 a=eax,b=0x32401c56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9775f;}
L1b97753:;
{u32 a=ecx,b=0x30006u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9775f:;
{u32 a=ecx,b=0x2f000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977b3;}
L1b97767:;
if((ca<cb)){goto L1b97770;}
L1b97769:;
{u32 a=eax,b=0x21000d62u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b977b3;}
L1b97770:;
{u32 a=eax,b=0x21000d62u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97783;}
L1b97777:;
{u32 a=ecx,b=0x2f000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97783:;
{u32 a=eax,b=0x5fc01c56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97796;}
L1b9778a:;
{u32 a=ecx,b=0x2d006u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97796:;
{u32 a=eax,b=0x1f000f0cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b9779d:;
{u32 a=ecx,b=0x2f000u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b977a3:;
if((fa==fb)){goto L1b97a32;}
L1b977a9:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b977b3:;
{u32 a=eax,b=0x2bc01c56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b977ba:;
{u32 a=ecx,b=0x30006u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b977c2:;
{u32 a=eax,b=0x674099ceu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977d5;}
L1b977c9:;
{u32 a=ecx,b=0x6b801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b977d5:;
{u32 a=eax,b=0x67409ed6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977e8;}
L1b977dc:;
{u32 a=ecx,b=0x6b801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b977e8:;
{u32 a=eax,b=0x674098ccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b977ef:;
{u32 a=ecx,b=0x6e801u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b977f7:;
{u32 a=ecx,b=0xe0806u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9787e;}
L1b977ff:;
if((ca<cb)){goto L1b97808;}
L1b97801:;
{u32 a=eax,b=0x2140b586u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9787e;}
L1b97808:;
{u32 a=eax,b=0x2140b586u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9781b;}
L1b9780f:;
{u32 a=ecx,b=0xe0806u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9781b:;
{u32 a=ecx,b=0xd0003u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b97868;}
L1b97823:;
if((ca<cb)){goto L1b9782c;}
L1b97825:;
{u32 a=eax,b=0x9380b83au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b97868;}
L1b9782c:;
{u32 a=eax,b=0x9380b83au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9783f;}
L1b97833:;
{u32 a=ecx,b=0xd0003u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9783f:;
{u32 a=eax,b=0x7cc0a3aeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97852;}
L1b97846:;
{u32 a=ecx,b=0x77801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97852:;
{u32 a=eax,b=0x7cc0a2a6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b9785d:;
{u32 a=ecx,b=0x7a801u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b97868:;
{u32 a=eax,b=0x90c0b1a2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b97873:;
{u32 a=ecx,b=0xd3003u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b9787e:;
{u32 a=eax,b=0x22c0ba74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97891;}
L1b97885:;
{u32 a=ecx,b=0xe3806u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97891:;
{u32 a=eax,b=0x6040e7c4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b978a4;}
L1b97898:;
{u32 a=ecx,b=0xe800bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b978a4:;
{u32 a=eax,b=0x61c0ed3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b978af:;
{u32 a=ecx,b=0xeb00bu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b978ba:;
{u32 a=ecx,b=0x105816u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b979a9;}
L1b978c6:;
if((ca<cb)){goto L1b978d3;}
L1b978c8:;
{u32 a=eax,b=0xf6c03138u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b979a9;}
L1b978d3:;
{u32 a=eax,b=0xf6c03138u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b978e6;}
L1b978da:;
{u32 a=ecx,b=0x105816u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b978e6:;
{u32 a=ecx,b=0xfb80cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9796d;}
L1b978ee:;
if((ca<cb)){goto L1b978f7;}
L1b978f0:;
{u32 a=eax,b=0xefa2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b9796d;}
L1b978f7:;
{u32 a=eax,b=0xefa2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9790a;}
L1b978fe:;
{u32 a=ecx,b=0xfb80cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9790a:;
{u32 a=ecx,b=0xfb01cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b97957;}
L1b97912:;
if((ca<cb)){goto L1b9791b;}
L1b97914:;
{u32 a=eax,b=0xda8039f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b97957;}
L1b9791b:;
{u32 a=eax,b=0xda8039f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b9792e;}
L1b97922:;
{u32 a=ecx,b=0xfb01cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b9792e:;
{u32 a=eax,b=0xa300f010u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97941;}
L1b97935:;
{u32 a=ecx,b=0xf400bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97941:;
{u32 a=eax,b=0xf340ebb0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b9794c:;
{u32 a=ecx,b=0xf880bu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b97957:;
{u32 a=eax,b=0xf2c0f12cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b97962:;
{u32 a=ecx,b=0xfb80bu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b9796d:;
{u32 a=eax,b=0xefa8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97980;}
L1b97974:;
{u32 a=ecx,b=0xfb80cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97980:;
{u32 a=eax,b=0xff80f56cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97993;}
L1b97987:;
{u32 a=ecx,b=0xfe80bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97993:;
{u32 a=eax,b=0xff80f572u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b9799e:;
{u32 a=ecx,b=0xfe80bu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b979a9:;
{u32 a=ecx,b=0x108823u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b979fd;}
L1b979b1:;
if((ca<cb)){goto L1b979ba;}
L1b979b3:;
{u32 a=eax,b=0xe40446au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b979fd;}
L1b979ba:;
{u32 a=eax,b=0xe40446au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b979c9;}
L1b979c1:;
{u32 a=ecx,b=0x108823u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b979c9:;
{u32 a=eax,b=0xd8042d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b979d8;}
L1b979d0:;
{u32 a=ecx,b=0x105823u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b979d8:;
{u32 a=eax,b=0xdc045c6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b979e7;}
L1b979df:;
{u32 a=ecx,b=0x105823u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b979e7:;
{u32 a=eax,b=0xf7002e2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b979f2:;
{u32 a=ecx,b=0x108816u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b977a3;
L1b979fd:;
{u32 a=eax,b=0xe804182u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97a0c;}
L1b97a04:;
{u32 a=ecx,b=0x108823u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97a0c:;
{u32 a=eax,b=0xaa00e252u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97a1b;}
L1b97a13:;
{u32 a=ecx,b=0x14c835u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a32;}
L1b97a1b:;
{u32 a=eax,b=0xaa00e65cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b97a26:;
{u32 a=ecx,b=0x14c835u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b977a9;}
L1b97a32:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b97a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97a40:;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=0x47504f53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a7d;}
L1b97a49:;
{u32 a=edx,b=0x47535542u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97a58;}
L1b97a51:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97a58:;
ecx=ecx+0x8cu;
CP(0x1b97a63)g_esp=esp;eax=f_1bb5480(ecx,edx);esp+=4;edx=RG(edx);
esi=0x2a103f8u;
ecx=esi;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(ecx,12);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97a7d:;
ecx=ecx+0x90u;
CP(0x1b97a88)g_esp=esp;eax=f_1bb0d30(ecx,edx);esp+=4;edx=RG(edx);
esi=0x2a103f8u;
edx=esi;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=ecx;}
{u32 a=M32(edx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=M32(edx,12);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b97ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b97abe)g_esp=esp;eax=f_1b97a40(ecx,edx);esp+=4;
esi=0;
edi=eax;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b97b9e;}
L1b97ad1:;
ecx=M8(edi,4);
edx=0x100u;
eax=(u16)edx;
ecx=ecx*eax;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97af5;}
L1b97aee:;
eax=0x2a103f8u;
goto L1b97afa;
L1b97af5:;
eax=(u16)ecx;
eax=eax+edi;
L1b97afa:;
ecx=M8(eax,0);
edx=(eax+2);
edi=M8(eax,1);
ebx=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=edx;
if(((i32)fr<0)){goto L1b97b5c;}
L1b97b11:;
eax=(edi+ebx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(eax+eax*2);
eax=M32(ebp,12);
esi=(edx+ecx*2);
ecx=M8(esi,0);
edx=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,3);
esi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
{u32 a=M32(eax+esi*4,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca>=cb)){goto L1b97b50;}
L1b97b4b:;
edi=(eax-0x1u);
goto L1b97b55;
L1b97b50:;
if((fa==fb)){goto L1b97b7a;}
L1b97b52:;
ebx=(eax+1);
L1b97b55:;
edx=M32(ebp-0x10u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b97b11;}
L1b97b5c:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97b69;}
L1b97b63:;
M32(ebx,0)=0xffffu;
L1b97b69:;
edi=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b97ba1;}
L1b97b75:;
goto L1b97ad1;
L1b97b7a:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97b83;}
L1b97b81:;
M32(ecx,0)=eax;
L1b97b83:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97b92;}
L1b97b8a:;
eax=M32(ebp,12);
eax=M32(eax+esi*4,0);
M32(ecx,0)=eax;
L1b97b92:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97b9e:;
ebx=M32(ebp,16);
L1b97ba1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x44464c54u;
ecx=edi;
CP(0x1b97bae)g_esp=esp;eax=f_1b858c0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97bc8;}
L1b97bb2:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97c2d;}
L1b97bb9:;
M32(eax,0)=0x44464c54u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97bc8:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x64666c74u;
ecx=edi;
CP(0x1b97bd5)g_esp=esp;eax=f_1b858c0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97bef;}
L1b97bd9:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97c2d;}
L1b97be0:;
M32(eax,0)=0x64666c74u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97bef:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6c61746eu;
ecx=edi;
CP(0x1b97bfc)g_esp=esp;eax=f_1b858c0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97c16;}
L1b97c00:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97c2d;}
L1b97c07:;
M32(eax,0)=0x6c61746eu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b97c16:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97c20;}
L1b97c1a:;
M32(ebx,0)=0xffffu;
L1b97c20:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97c2d;}
L1b97c27:;
M32(eax,0)=0xffffu;
L1b97c2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b97c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b97c4e)g_esp=esp;eax=f_1b97a40(ecx,edx);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b97c58)g_esp=esp;eax=f_1b85840(ecx,0);esp+=8;
edx=0;
esi=eax;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b97d01;}
L1b97c6b:;
eax=(esi+4);
M32(ebp-0x8u,0)=eax;
L1b97c71:;
ecx=M8(esi,2);
ebx=0;
edi=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b97cd4;}
L1b97c83:;
edx=M32(ebp-0x8u,0);
eax=(edi+ebx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(eax+eax*2);
eax=M32(ebp,16);
esi=(edx+ecx*2);
edx=M8(esi,0);
ecx=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,3);
esi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
{u32 a=M32(eax+esi*4,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca>=cb)){goto L1b97cc5;}
L1b97cc0:;
edi=(eax-0x1u);
goto L1b97cca;
L1b97cc5:;
if((fa==fb)){goto L1b97cec;}
L1b97cc7:;
ebx=(eax+1);
L1b97cca:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b97c83;}
L1b97cce:;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
L1b97cd4:;
ebx=M32(ebp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97ce1;}
L1b97cdb:;
M32(ebx,0)=0xffffu;
L1b97ce1:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b97c71;}
L1b97cea:;
goto L1b97d04;
L1b97cec:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97cf5;}
L1b97cf3:;
M32(ecx,0)=eax;
L1b97cf5:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b97d01:;
ebx=M32(ebp,20);
L1b97d04:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x64666c74u;
ecx=esi;
CP(0x1b97d11)g_esp=esp;eax=f_1b81dc0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b97d1f;}
L1b97d15:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97d1f;}
L1b97d19:;
M32(ebx,0)=0xffffu;
L1b97d1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b97d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ecx,76);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,96);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
edi=0;
edx=M32(ecx,88);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97e44;}
L1b97d5d:;
eax=(edx+28);
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=eax;
L1b97d66:;
esi=(eax-0x1cu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);CP(0x1b97d6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b97df1;}
L1b97d74:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+1);
edx=M32(ebp-0x8u,0);
esi=M32(ecx-0x14u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b97d8c;}
L1b97d84:;
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97e21;}
L1b97d8c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b97ddb;}
L1b97d90:;
edx=M32(ebp-0x14u,0);
eax=(edi*4-0x3u);
eax=eax+edi;
eax=(edx+eax*4);
edx=M32(eax,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b97e1e;}
L1b97da8:;
ecx=M32(ecx-0x18u,0);
edx=edi;
M32(ebp-0x20u,0)=ecx;
L1b97db0:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97e1e;}
L1b97db7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97dcf;}
L1b97dbb:;
{u8 a=M8(ebp-0x20u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax-0x4u,0);
if(((i8)fr==0)){goto L1b97dc9;}
L1b97dc4:;
ecx=ecx|0x1u;
goto L1b97dcc;
L1b97dc9:;
ecx=ecx&0xfffffffeu;
L1b97dcc:;
M32(eax-0x4u,0)=ecx;
L1b97dcf:;
M32(eax,0)=esi;
eax=eax-0x14u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97db0;}
L1b97dd9:;
goto L1b97e1e;
L1b97ddb:;
esi=M32(ebp-0x4u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b97e24;}
L1b97de2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b97dec)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
goto L1b97e24;
L1b97df1:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b97e1d;}
L1b97df5:;
x0=MV(esi,0);
edx=M32(ebp-0x14u,0);
ecx=(edi+edi*4);
MV(edx+ecx*4,0)=x0;
eax=M32(esi,16);
M32(edx+ecx*4,16)=eax;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
x0=MV(eax,0);
MV(edx+ecx*4,0)=x0;
eax=M32(eax,16);
M32(edx+ecx*4,16)=eax;
L1b97e1d:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1b97e1e:;
edx=M32(ebp-0x8u,0);
L1b97e21:;
esi=M32(ebp-0x4u,0);
L1b97e24:;
eax=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x10u),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x14u;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b97d66;}
L1b97e3a:;
M32(esi,76)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b97e44:;
M32(ecx,76)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b97e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b97e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x1u,0)=(u8)ecx;
edi=M32(eax,100);
eax=M32(edi,72);
{u32 a=eax,b=M32(edi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b98162;}
L1b97e73:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
L1b97e75:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b98158;}
L1b97e7f:;
ecx=(eax+eax*4);
eax=M32(edi,88);
ebx=M32(eax+ecx*4,0);
esi=(eax+ecx*4);
ecx=ebx;
M32(ebp-0x18u,0)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x1u;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edx,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98000;}
L1b97ea5:;
ecx=ebx;
eax=0x1u;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edx,4),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98000;}
L1b97eba:;
ecx=ebx;
eax=0x1u;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edx,8),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98000;}
L1b97ed2:;
ebx=M32(ebp-0x8u,0);
eax=M32(esi,4);
{u32 a=M32(ebx,120),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98000;}
L1b97ee1:;
edx=M32(ebx,132);
eax=edx;
ecx=M16(esi,12);
eax=eax&ecx;
{u8 a=(u8)eax,b=0xeu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b98000;}
L1b97ef7:;
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b980b4;}
L1b97f00:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b9809e;}
L1b97f09:;
ebx=M32(ebx,108);
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x10002u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b98000;}
L1b97f36:;
ecx=M8(ebx,12);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,13);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b97f57;}
L1b97f50:;
esi=0x2a103f8u;
goto L1b97f5c;
L1b97f57:;
esi=(u16)ecx;
esi=esi+ebx;
L1b97f5c:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b98000;}
L1b97f71:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b97f9d;}
L1b97f85:;
eax=0x2a103f8u;
M32(ebp-0x10u,0)=0x2a103fbu;
ebx=0x2a103f9u;
edx=0x2a103fau;
goto L1b97fc7;
L1b97f9d:;
ecx=(edx*4+6);
ecx=ecx+esi;
ebx=(edx*4+5);
M32(ebp-0x14u,0)=ecx;
eax=(edx+1);
ecx=(edx*4+7);
ebx=ebx+esi;
edx=M32(ebp-0x14u,0);
eax=(esi+eax*4);
ecx=ecx+esi;
M32(ebp-0x10u,0)=ecx;
L1b97fc7:;
ecx=M8(eax,0);
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1b97fef;}
L1b97fec:;
ecx=(eax+esi);
L1b97fef:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1b97ff7)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b980b4;}
L1b98000:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b98080;}
L1b98006:;
eax=M32(edi,92);
{u32 a=eax,b=M32(edi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b98016;}
L1b9800e:;
eax=M32(edi,80);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b9807c;}
L1b98016:;
eax=M32(edi,80);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b98022)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b98083;}
L1b98026:;
esi=M32(edi,88);
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b98053;}
L1b9802e:;
edx=M32(edi,80);
eax=M32(edi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b98053;}
L1b9803c:;
ecx=M32(edi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(edi,92)=ecx;
CP(0x1b98050)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b98053:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,80);
ecx=(eax+eax*4);
eax=M32(edi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edi,80);
L1b9807c:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,80)=eax;
L1b98080:;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b98083:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1b98086:;
eax=M32(edi,72);
edx=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(edi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b97e75;}
L1b98095:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b9809e:;
{u32 b=0xff00u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1b980b4;}
L1b980a6:;
ecx=ecx&0xff00u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b98000;}
L1b980b4:;
edx=M32(ebp-0xcu,0);
ebx=0;
eax=M32(edx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98000;}
L1b980c4:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b980d4;}
L1b980cd:;
eax=0x2a103f8u;
goto L1b980d9;
L1b980d4:;
eax=M32(edx,20);
eax=eax+ecx;
L1b980d9:;
ecx=M32(ebp-0x8u,0);
esi=M32(ecx,100);
ecx=M32(esi,72);
edx=(ecx+ecx*4);
ecx=M32(esi,88);
esi=M32(ecx+edx*4,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=0x1u;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(eax,8),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98135;}
L1b980ff:;
ecx=esi;
edx=0x1u;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(eax,12),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98135;}
L1b98110:;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=0x1u;
esi=esi&0x1fu;
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(eax,16),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b98135;}
L1b98124:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1b9812e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b9814e;}
L1b98135:;
edx=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x14u;
M32(ebp-0x10u,0)=ecx;
eax=M32(edx,16);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b980d4;}
L1b98149:;
goto L1b98000;
L1b9814e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
goto L1b98086;
L1b98158:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b98162:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

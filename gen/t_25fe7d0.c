#include "web.h"
u32 f_425c20(u32,u32);
u32 f_437b00(u32,u32);
u32 f_43a480(u32,u32);
u32 f_6f6a50(u32,u32);
u32 f_718f60(u32,u32);
u32 f_25c5720(u32,u32);
u32 f_25c5d60(u32,u32);
u32 f_25c9910(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25cd670(u32,u32);
u32 f_25cd710(u32,u32);
u32 f_25cdc20(u32,u32);
u32 f_25cddb0(u32,u32);
u32 f_25d41e0(u32,u32);
u32 f_25db320(u32,u32);
u32 f_25db360(u32,u32);
u32 f_25db390(u32,u32);
u32 f_25db3b0(u32,u32);
u32 f_25db420(u32,u32);
u32 f_25db440(u32,u32);
u32 f_25db490(u32,u32);
u32 f_25db4b0(u32,u32);
u32 f_25db9d0(u32,u32);
u32 f_25feee0(u32,u32);
u32 f_25ff000(u32,u32);
u32 f_25ff330(u32,u32);
u32 f_25ff4b0(u32,u32);
u32 f_25ff720(u32,u32);
u32 f_25ff9d0(u32,u32);
u32 f_25ffa40(u32,u32);
u32 f_25ffc40(u32,u32);
u32 f_25ffdb0(u32,u32);
u32 f_25fff10(u32,u32);
u32 f_25fffe0(u32,u32);
u32 f_2600090(u32,u32);
u32 f_2600140(u32,u32);
u32 f_26002a0(u32,u32);
u32 f_2600420(u32,u32);
u32 f_2608000(u32,u32);
u32 f_2608030(u32,u32);
u32 f_2642530(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269fcd8(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26aeee4(u32,u32);
u32 f_26aef66(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b211d(u32,u32);
u32 f_26b23b9(u32,u32);
u32 imp_advapi32_DeregisterEventSource(u32,u32);
u32 imp_advapi32_RegisterEventSourceW(u32,u32);
u32 imp_advapi32_ReportEventW(u32,u32);
u32 imp_kernel32_GetFileType(u32,u32);
u32 imp_kernel32_GetModuleHandleW(u32,u32);
u32 imp_kernel32_GetStdHandle(u32,u32);
u32 imp_kernel32_WriteFile(u32,u32);
u32 imp_user32_GetProcessWindowStation(u32,u32);
u32 imp_user32_GetUserObjectInformationW(u32,u32);
u32 imp_user32_MessageBoxW(u32,u32);
u32 f_25fe7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25fe7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0xf3bcc908u;
M32(eax,4)=0x6a09e667u;
M32(eax,8)=0x84caa73bu;
M32(eax,12)=0xbb67ae85u;
M32(eax,16)=0xfe94f82bu;
M32(eax,20)=0x3c6ef372u;
M32(eax,24)=0x5f1d36f1u;
M32(eax,28)=0xa54ff53au;
M32(eax,32)=0xade682d1u;
M32(eax,36)=0x510e527fu;
M32(eax,40)=0x2b3e6c1fu;
M32(eax,44)=0x9b05688cu;
M32(eax,48)=0xfb41bd6bu;
M32(eax,52)=0x1f83d9abu;
M32(eax,56)=0x137e2179u;
M32(eax,60)=0x5be0cd19u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
M32(eax,72)=0x0u;
M32(eax,76)=0x0u;
M32(eax,208)=0x0u;
M32(eax,212)=0x40u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_25fe880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25fe880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25fe890)g_esp=esp;eax=f_437b00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25fe8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25fe8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fe97b;}
L25fe8b7:;
eax=esi;
edx=0x8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(edi,64),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,68),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25fe8da;}
L25fe8cb:;
if((ca<cb)){goto L25fe8d2;}
L25fe8cd:;
{u32 a=eax,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25fe8da;}
L25fe8d2:;
{u32 t=(edi+72);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L25fe8da:;
ecx=M32(edi,208);
M32(edi,64)=eax;
M32(edi,68)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fe944;}
L25fe8ea:;
eax=0x80u;
eax=eax-ecx;
M32(ebp,8)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25fe918;}
L25fe8f8:;
esp-=4;M32(esp,0)=esi;
eax=(edi+80);
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x25fe905)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(edi+208),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25fe918:;
esp-=4;M32(esp,0)=eax;
eax=(edi+80);
eax=eax+ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x25fe925)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi-M32(ebp,8);
eax=(edi+80);
ebx=ebx+M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(edi,208)=0x0u;
CP(0x25fe941)g_esp=esp;eax=f_437b00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L25fe944:;
{u32 a=esi,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25fe963;}
L25fe94c:;
eax=esi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x25fe959)g_esp=esp;eax=f_437b00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+esi;
esp=esp+0xcu;
esi=esi&0x7fu;
ebx=ebx-esi;
L25fe963:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fe97b;}
L25fe967:;
esp-=4;M32(esp,0)=esi;
eax=(edi+80);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x25fe972)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,208)=esi;
L25fe97b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25feaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L25feaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ebx+24);
esi=M32(ebx,88);
M8(esi+edi,0)=0x80u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x38u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25feb2a;}
L25feb09:;
eax=0x40u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x25feb1c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esi=0;
CP(0x25feb27)g_esp=esp;eax=f_43a480(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L25feb2a:;
eax=0x38u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x25feb3d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(ebx,16);
M8(edi,56)=(u8)eax;
eax=M8(ebx,17);
M8(edi,57)=(u8)eax;
eax=M8(ebx,18);
M8(edi,58)=(u8)eax;
eax=M8(ebx,19);
M8(edi,59)=(u8)eax;
eax=M8(ebx,20);
M8(edi,60)=(u8)eax;
eax=M8(ebx,21);
M8(edi,61)=(u8)eax;
eax=M8(ebx,22);
esp-=4;M32(esp,0)=0x1u;
M8(edi,62)=(u8)eax;
eax=M8(ebx,23);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M8(edi,63)=(u8)eax;
CP(0x25feb7e)g_esp=esp;eax=f_43a480(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edi;
M32(ebx,88)=0x0u;
CP(0x25feb8d)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x20u;
edx=M32(ebp,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(edx,0)=(u8)ecx;
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,3)=(u8)ecx;
ecx=M32(ebx,4);
eax=ecx;
M8(edx,4)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,7)=(u8)ecx;
ecx=M32(ebx,8);
eax=ecx;
M8(edx,8)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,9)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,10)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,11)=(u8)ecx;
ecx=M32(ebx,12);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,12)=(u8)ecx;
M8(edx,13)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,14)=(u8)eax;
eax=0x1u;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(esp,0);esp+=4;
M8(edx,15)=(u8)ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25fec10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L25fec10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x25fec21)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x67452301u;
M32(esi,4)=0xefcdab89u;
eax=0x1u;
M32(esi,8)=0x98badcfeu;
M32(esi,12)=0x10325476u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25fec50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25fec50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25fec60)g_esp=esp;eax=f_43a480(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25fec70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25fec70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fed48;}
L25fec7f:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(ebx,16);
ecx=(eax+edi*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25fec90;}
L25fec8d:;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L25fec90:;
eax=edi;
M32(ebx,16)=ecx;
ecx=M32(ebx,88);
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebx+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fed0c;}
L25feca3:;
edx=(ebx+24);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25fecd0;}
L25fecab:;
eax=(ecx+edi);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25fecd0;}
L25fecb3:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x25fecc0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(ebx+88),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25fecd0:;
esi=0x40u;
eax=(edx+ecx);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x25fece4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x25fecf0)g_esp=esp;eax=f_43a480(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+24);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edi-esi;
M32(ebx,88)=0x0u;
CP(0x25fed09)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
L25fed0c:;
esi=edi;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fed2e;}
L25fed15:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x25fed1f)g_esp=esp;eax=f_43a480(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
edi=edi-esi;
goto L25fed31;
L25fed2e:;
eax=M32(ebp,12);
L25fed31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fed46;}
L25fed35:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+24);
M32(ebx,88)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x25fed43)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L25fed46:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L25fed48:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25feeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25feeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x29132c0u;
SG(ebx);SG(edi);CP(0x25feec6)g_esp=esp;eax=f_25ff000(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x25feecd)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x3u;
CP(0x25feed7)g_esp=esp;eax=f_26b211d(ecx,edx);esp+=4;edx=RG(edx);
TRAP(0x25feed7);
}
u32 f_25feee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25feee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(0x3edf770u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25fef22;}
L25fef02:;
esp-=4;M32(esp,0)=eax;
CP(0x25fef09)g_esp=esp;eax=imp_kernel32_GetModuleHandleW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fef3c;}
L25fef0d:;
esp-=4;M32(esp,0)=0x2913250u;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fef3c;}
L25fef1d:;
M32(0x3edf770u,0)=eax;
L25fef22:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25fef46;}
L25fef27:;
{u32 t=eax;CP(0x25fef29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25fef3c:;
M32(0x3edf770u,0)=0xffffffffu;
L25fef46:;
CP(0x25fef4c)g_esp=esp;eax=imp_user32_GetProcessWindowStation(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fefe4;}
L25fef56:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
CP(0x25fef67)g_esp=esp;eax=imp_user32_GetUserObjectInformationW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25fefe4;}
L25fef6b:;
eax=0;
{u32 a=eax,b=0x7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25fefe4;}
L25fef76:;
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25fefe4;}
L25fef81:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi&0xfffffffeu;
M32(ebp-0x8u,0)=esi;
eax=(esi+2);
esp=(esp-eax)&0xfffffff0u;
eax=esp;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=eax;
CP(0x25fefa4)g_esp=esp;eax=imp_user32_GetUserObjectInformationW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fefe4;}
L25fefa8:;
eax=M32(ebp-0x8u,0);
edx=0;
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0xfffffffeu;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x2913264u;
esp-=4;M32(esp,0)=ecx;
M16(ecx+eax*2,0)=(u16)edx;
CP(0x25fefc8)g_esp=esp;eax=f_269fcd8(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25fefe4:;
eax=eax|0xffffffffu;
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x20cu;
esp=esp-0x20cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xfffffff4u;
CP(0x25ff022)g_esp=esp;eax=imp_kernel32_GetStdHandle(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff08d;}
L25ff028:;
esp-=4;M32(esp,0)=esi;
CP(0x25ff02f)g_esp=esp;eax=imp_kernel32_GetFileType(ecx,edx);esp=RG(esp);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff08d;}
L25ff033:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
CP(0x25ff04d)g_esp=esp;eax=f_718f60(0,0);esp+=4;
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=ecx|0x1u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x25ff05b)g_esp=esp;eax=f_26aeee4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
ecx=ecx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
ecx=(ebp-0x20cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x200u;
if(((i32)fr<0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x25ff088)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L25ff1d1;
L25ff08d:;
ebx=M32(ebp,8);
ecx=ebx;
edx=(ecx+1);
L25ff095:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L25ff095;}
L25ff09c:;
ecx=ecx-edx;
esi=(ecx+1);
eax=(esi+esi);
esp=(esp-eax)&0xfffffff0u;
edi=esp;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff0b9;}
L25ff0af:;
edi=0x291327cu;
goto L25ff13f;
L25ff0b9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff0e2;}
L25ff0cb:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff0e2;}
L25ff0d1:;
eax=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+eax,0));
M16(edi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff0d1;}
L25ff0e2:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff13f;}
L25ff0e8:;
ebx=(edx+83);

L25ff0f0:;
{u16 a=M16(edi+edx*2,0),b=0x25u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff13a;}
L25ff0f7:;
ecx=(edx+1);
ecx=(edi+ecx*2);

L25ff100:;
eax=M16(ecx,0);
eax=eax+0xffffffd6u;
{u32 a=eax,b=0x49u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ff13a;}
L25ff10b:;
eax=M8(eax+0x25ff200u,0);
switch(eax){case 0:goto L25ff119;case 1:goto L25ff132;case 2:goto L25ff124;case 3:goto L25ff12b;case 4:goto L25ff11f;case 5:goto L25ff13a;default:BADJMP(0x25ff112,eax);}
L25ff119:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x2u;
goto L25ff100;
L25ff11f:;
M16(ecx,0)=(u16)ebx;
goto L25ff13a;
L25ff124:;
eax=0x73u;
goto L25ff137;
L25ff12b:;
eax=0x43u;
goto L25ff137;
L25ff132:;
eax=0x63u;
L25ff137:;
M16(ecx,0)=(u16)eax;
L25ff13a:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff0f0;}
L25ff13f:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
CP(0x25ff157)g_esp=esp;eax=f_718f60(0,0);esp+=4;
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=ecx|0x1u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x25ff165)g_esp=esp;eax=f_26aef66(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
eax=0;
M16(ebp-0xau,0)=(u16)eax;
SG(ebx);CP(0x25ff173)g_esp=esp;eax=f_25feee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25ff1bb;}
L25ff177:;
esp-=4;M32(esp,0)=0x2913290u;
esp-=4;M32(esp,0)=0x0u;
CP(0x25ff184)g_esp=esp;eax=imp_advapi32_RegisterEventSourceW(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff1d1;}
L25ff18a:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x208u);
M32(ebp-0x20cu,0)=eax;
eax=(ebp-0x20cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x25ff1b2)g_esp=esp;eax=imp_advapi32_ReportEventW(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x25ff1b9)g_esp=esp;eax=imp_advapi32_DeregisterEventSource(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L25ff1d1;
L25ff1bb:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x29132a0u;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x25ff1d1)g_esp=esp;eax=imp_user32_MessageBoxW(ecx,edx);esp=RG(esp);edx=RG(edx);
L25ff1d1:;
esp=(ebp-0x218u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
ebx=0xau;
{u16 a=M16(edi,0),b=0x30u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff296;}
L25ff276:;
eax=M16(edi,2);
edi=edi+0x2u;
esp-=4;M32(esp,0)=eax;
ebx=0x8u;
CP(0x25ff288)g_esp=esp;eax=f_2608030(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff296;}
L25ff290:;
ebx=(eax-0x68u);
edi=edi+0x2u;
L25ff296:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp,8)=eax;
L25ff2a2:;
esi=M16(edi,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x25ff2ad)g_esp=esp;eax=f_2608000(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff2b9;}
L25ff2b4:;
esi=esi+0xffffffd0u;
goto L25ff2db;
L25ff2b9:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x25ff2c1)g_esp=esp;eax=f_2608000(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff2d6;}
L25ff2c8:;
esp-=4;M32(esp,0)=esi;
CP(0x25ff2ce)g_esp=esp;eax=f_2608030(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=(eax-0x57u);
goto L25ff2db;
L25ff2d6:;
esi=0x10u;
L25ff2db:;
edi=edi+0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25ff301;}
L25ff2e2:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x25ff2f0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp,8)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x4u,0)=eax;
goto L25ff2a2;
L25ff301:;
eax=M32(ebp,8);
edx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_25ff310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L25ff310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
SG(edi);CP(0x25ff318)g_esp=esp;eax=f_25ff9d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff31e;}
L25ff31c:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25ff31e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x25ff32a)g_esp=esp;eax=f_25ff4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25ff330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L25ff330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x25fff80u;
esp-=4;M32(esp,0)=0x3edf7d8u;
CP(0x25ff343)g_esp=esp;eax=f_25db440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x8u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=M32(0x3edf7e0u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff416;}
L25ff356:;
esi=M32(0x3edf7e4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff416;}
L25ff364:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L25ff410;}
L25ff370:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=MD(ebp,16);da=a;db=b;}
if((da>db)){goto L25ff410;}
L25ff37e:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff38d;}
L25ff384:;
esp-=4;M32(esp,0)=eax;
CP(0x25ff38a)g_esp=esp;eax=f_25db420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L25ff38d:;
esp-=4;M32(esp,0)=esi;
CP(0x25ff393)g_esp=esp;eax=f_2600420(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff3bb;}
L25ff39a:;
x1=v_q(M64(ebp,16));
ecx=eax;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L25ff3c6;}
L25ff3bb:;
x0=(V){0,0,0,0};
M64(ebp,16)=v_lo64(x0);
x1=x0;
L25ff3c6:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_minsd(x0,x1);
x0=S_mulsd(x0,v_q(M64(0x3990700u,0)));
g_x0=x0;CP(0x25ff3eb)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x25ff3f6)g_esp=esp;eax=f_26002a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x10u;
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff40a;}
L25ff401:;
esp-=4;M32(esp,0)=ecx;
CP(0x25ff407)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x4u;
L25ff40a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25ff410:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25ff416:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25ff420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L25ff420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=0x8u;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
esp=(esp-eax)&0xfffffffcu;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25ff446)g_esp=esp;eax=f_25ff330(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25ff450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff450:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x25fff80u;
esp-=4;M32(esp,0)=0x3edf7d8u;
CP(0x25ff460)g_esp=esp;eax=f_25db440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x8u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=M32(0x3edf7e0u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff4a6;}
L25ff46f:;
esi=M32(0x3edf7e4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff4a6;}
L25ff479:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff488;}
L25ff47f:;
esp-=4;M32(esp,0)=eax;
CP(0x25ff485)g_esp=esp;eax=f_25db420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L25ff488:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff4a1;}
L25ff498:;
esp-=4;M32(esp,0)=eax;
CP(0x25ff49e)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x4u;
L25ff4a1:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25ff4a6:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25ff4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=0x0u;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff4f2;}
L25ff4d0:;
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff70a;}
L25ff4d9:;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x25ff4e4)g_esp=esp;eax=f_25cddb0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esi,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff6f7;}
L25ff4f2:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x25ff4ff)g_esp=esp;eax=f_25cd710(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x8u;
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff6f1;}
L25ff512:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=ecx;
eax=M32(ebp-0x8u,0);
if((fa>fb)){ebx=M32(esi,36);}
edi=0;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
M32(ebp,8)=eax;
if((fa==fb)){goto L25ff54f;}
L25ff52c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x25ff535)g_esp=esp;eax=f_26002a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,100);
esp=esp+0x10u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff65e;}
L25ff544:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff63f;}
L25ff54c:;
edx=M32(ebp-0x4u,0);
L25ff54f:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ff6d5;}
L25ff558:;
{u32 a=edx,b=M32(esi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ff6b9;}
L25ff561:;
CP(0x25ff566)g_esp=esp;eax=f_6f6a50(0,0);esp+=4;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff573;}
L25ff56b:;
M32(esi,16)=eax;
edi=0x1u;
L25ff573:;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff585;}
L25ff57a:;
{u32 a=M32(esi,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
if((ca>=cb)){edi=eax;}
L25ff585:;
{u32 a=M32(esi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff5c1;}
L25ff58b:;
if(((i32)fa>(i32)fb)){goto L25ff593;}
L25ff58d:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ff5c1;}
L25ff593:;
esp-=4;M32(esp,0)=0x0u;
CP(0x25ff59a)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 a=edx,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff5bc;}
L25ff5a5:;
if(((i32)fa>(i32)fb)){goto L25ff5ab;}
L25ff5a7:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff5bc;}
L25ff5ab:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,76),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff5c1;}
L25ff5b5:;
if(((i32)fa>(i32)fb)){goto L25ff5bc;}
L25ff5b7:;
{u32 a=eax,b=M32(esi,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff5c1;}
L25ff5bc:;
edi=0x1u;
L25ff5c1:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff5d6;}
L25ff5c7:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff5d6;}
L25ff5ce:;
eax=M32(eax,92);
{u32 a=M32(esi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff5da;}
L25ff5d6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff601;}
L25ff5da:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x25ff5e8)g_esp=esp;eax=f_25ffc40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff67a;}
L25ff5f3:;
M32(ebp,8)=0x0u;
M32(ebp-0xcu,0)=0x0u;
L25ff601:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,248);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ff618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff696;}
L25ff61f:;
ecx=M32(ebp,16);
edi=edi+ebx;
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
M32(ebp,16)=ecx;
M32(ebp,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff6f1;}
L25ff637:;
edx=M32(ebp-0x4u,0);
goto L25ff512;
L25ff63f:;
esp-=4;M32(esp,0)=0x246u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x73u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff654)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff65e:;
esp-=4;M32(esp,0)=0x242u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x72u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff673)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff67a:;
esp-=4;M32(esp,0)=0x26cu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff68f)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff696:;
esp-=4;M32(esp,0)=0x275u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
M32(esi,100)=0x2u;
CP(0x25ff6b2)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff6b9:;
esp-=4;M32(esp,0)=0x250u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff6ce)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff6d5:;
esp-=4;M32(esp,0)=0x24cu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff6ea)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=0;
goto L25ff6f6;
L25ff6f1:;
edi=0x1u;
L25ff6f6:;
ebx=M32(esp,0);esp+=4;
L25ff6f7:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff70a;}
L25ff6fe:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x25ff707)g_esp=esp;eax=f_25cd670(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L25ff70a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L25ff720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff795;}
L25ff72b:;
eax=M32(esi,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff73e;}
L25ff735:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ff73b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L25ff73e:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x25ff746)g_esp=esp;eax=f_25cdc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x25ff74d)g_esp=esp;eax=f_25db3b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+104);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xfu;
SG(esi);SG(edi);CP(0x25ff759)g_esp=esp;eax=f_25c9910(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff77d;}
L25ff762:;
esp-=4;M32(esp,0)=0x113u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x110u;
esp-=4;M32(esp,0)=esi;
CP(0x25ff777)g_esp=esp;eax=f_25db9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff77d:;
esp-=4;M32(esp,0)=0x115u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x110u;
esp-=4;M32(esp,0)=esi;
CP(0x25ff792)g_esp=esp;eax=f_25d41e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
L25ff795:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff804;}
L25ff7b0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x25ff7b9)g_esp=esp;eax=f_26002a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,100);
esp=esp+0x10u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff7e2;}
L25ff7c4:;
esp-=4;M32(esp,0)=0x242u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x72u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff7d9)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff7e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff804;}
L25ff7e6:;
esp-=4;M32(esp,0)=0x246u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x73u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff7fb)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff804:;
eax=M32(ebp,16);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ff82a;}
L25ff80c:;
esp-=4;M32(esp,0)=0x24cu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff821)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff82a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
{u32 a=ebx,b=M32(esi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ff852;}
L25ff833:;
esp-=4;M32(esp,0)=0x250u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff848)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff852:;
CP(0x25ff857)g_esp=esp;eax=f_6f6a50(0,0);esp+=4;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ff864;}
L25ff85c:;
M32(esi,16)=eax;
edi=0x1u;
L25ff864:;
eax=M32(esi,68);
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff876;}
L25ff870:;
{u32 a=M32(esi,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
L25ff876:;
{u32 a=M32(esi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff8b2;}
L25ff87c:;
if(((i32)fa>(i32)fb)){goto L25ff884;}
L25ff87e:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ff8b2;}
L25ff884:;
esp-=4;M32(esp,0)=0x0u;
CP(0x25ff88b)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 a=edx,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff8ad;}
L25ff896:;
if(((i32)fa>(i32)fb)){goto L25ff89c;}
L25ff898:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff8ad;}
L25ff89c:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,76),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25ff8b2;}
L25ff8a6:;
if(((i32)fa>(i32)fb)){goto L25ff8ad;}
L25ff8a8:;
{u32 a=eax,b=M32(esi,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ff8b2;}
L25ff8ad:;
edi=0x1u;
L25ff8b2:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if((fa==fb)){goto L25ff8ca;}
L25ff8bb:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ff8ca;}
L25ff8c2:;
eax=M32(eax,92);
{u32 a=M32(esi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ff8d7;}
L25ff8ca:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff8d7;}
L25ff8ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff8d7;}
L25ff8d2:;
ecx=M32(ebp,24);
goto L25ff90c;
L25ff8d7:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x25ff8e2)g_esp=esp;eax=f_25ffc40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff908;}
L25ff8e9:;
esp-=4;M32(esp,0)=0x26cu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ff8fe)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff908:;
ecx=0;
ebx=0;
L25ff90c:;
eax=M32(esi,248);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ff920)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff94d;}
L25ff927:;
esp-=4;M32(esp,0)=0x275u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x24u;
M32(esi,100)=0x2u;
CP(0x25ff943)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff94d:;
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff960:;
esp-=4;M32(esp,0)=0x25fff80u;
esp-=4;M32(esp,0)=0x3edf7d8u;
CP(0x25ff96f)g_esp=esp;eax=f_25db440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x8u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=M32(0x3edf7e0u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff981;}
L25ff97e:;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff981:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3edf7ecu;
CP(0x25ff98c)g_esp=esp;eax=f_25db360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff9c1;}
L25ff995:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
CP(0x25ff99d)g_esp=esp;eax=f_25c5d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff9a6;}
L25ff9a4:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff9a6:;
{u32 t=M32(0x3edf7e4u,0);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x25ff9b1)g_esp=esp;eax=f_25fffe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3edf7ecu;
CP(0x25ff9be)g_esp=esp;eax=f_25db490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L25ff9c1:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ff9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ff9d0:;
esp-=4;M32(esp,0)=0x25fff80u;
esp-=4;M32(esp,0)=0x3edf7d8u;
CP(0x25ff9df)g_esp=esp;eax=f_25db440(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x8u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=M32(0x3edf7e0u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ff9f1;}
L25ff9ee:;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
L25ff9f1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3edf7e8u;
CP(0x25ff9fc)g_esp=esp;eax=f_25db360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffa31;}
L25ffa05:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
CP(0x25ffa0d)g_esp=esp;eax=f_25c5d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffa16;}
L25ffa14:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffa16:;
{u32 t=M32(0x3edf7e4u,0);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x25ffa21)g_esp=esp;eax=f_25fffe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3edf7e8u;
CP(0x25ffa2e)g_esp=esp;eax=f_25db490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L25ffa31:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ffa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ffa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
eax=M32(esi,32);
edx=M32(esi,44);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,40);
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=M32(esi,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ffa90;}
L25ffa7f:;
esp-=4;M32(esp,0)=0x12bu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x74u;
goto L25ffbeb;
L25ffa90:;
{u32 a=M32(esi,248),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffaac;}
L25ffa98:;
esp-=4;M32(esp,0)=0x131u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x80u;
goto L25ffbeb;
L25ffaac:;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffad3;}
L25ffab3:;
esp-=4;M32(esp,0)=0x138u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x67u;
edx=0x72u;
esp-=4;M32(esp,0)=0x2913308u;
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
goto L25ffbeb;
L25ffad3:;
M32(esi,100)=0x2u;
{u32 a=M32(esi,48),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ffb08;}
L25ffadf:;
{u32 a=M32(esi,260),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffb08;}
L25ffae7:;
ecx=M32(esi,32);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,8);
eax=eax+M32(esi,48);
edx=edx+M32(esi,52);
M32(ebp-0x10u,0)=ecx;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edx;
L25ffb08:;
ecx=M32(esi,252);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffb25;}
L25ffb12:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x25ffb20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
edi=eax;
L25ffb25:;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ffbdf;}
L25ffb2e:;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ffbdf;}
L25ffb37:;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffb79;}
L25ffb3e:;
ecx=M32(esi,260);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffb79;}
L25ffb48:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,32);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x25ffb5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x14u;
{u32 a=ebx,b=M32(esi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ffb6b;}
L25ffb66:;
{u32 a=ebx,b=M32(esi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ffb79;}
L25ffb6b:;
esp-=4;M32(esp,0)=0x157u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x6fu;
goto L25ffbeb;
L25ffb79:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,248);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ffb92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffba7;}
L25ffb99:;
esp-=4;M32(esp,0)=0x15eu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x6cu;
goto L25ffbeb;
L25ffba7:;
esp-=4;M32(esp,0)=0x0u;
M32(esi,100)=0x1u;
M32(esi,64)=0x1u;
CP(0x25ffbbc)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,72)=eax;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,76)=edx;
if((fa==fb)){goto L25ffbf7;}
L25ffbcb:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffbf7;}
L25ffbd1:;
ecx=0x1u;
eax=(esi+92);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L25ffbf7;
L25ffbdf:;
esp-=4;M32(esp,0)=0x14fu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x6eu;
L25ffbeb:;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ffbf4)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L25ffbf7:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffc10;}
L25ffbfe:;
ecx=M32(esi,256);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffc10;}
L25ffc08:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x25ffc0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L25ffc10:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffc29;}
L25ffc17:;
ecx=M32(esi,264);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffc29;}
L25ffc21:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x25ffc26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L25ffc29:;
eax=0;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ffc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ffc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=ecx;
eax=M32(esi,100);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffc81;}
L25ffc61:;
esp-=4;M32(esp,0)=0x199u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x72u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ffc76)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffc81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffca5;}
L25ffc85:;
esp-=4;M32(esp,0)=0x19du;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x73u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ffc9a)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffca5:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffd3f;}
L25ffcb1:;
ebx=0;
L25ffcb3:;
eax=M32(esi,252);
M32(esi,100)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffce2;}
L25ffcc4:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4u);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ffcd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x18u;
edx=M32(ebp,12);
edi=eax;
L25ffce2:;
{u32 a=edi,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25ffd6c;}
L25ffceb:;
{u32 a=edi,b=M32(esi,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ffd6c;}
L25ffcf0:;
eax=M32(esi,248);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ffd00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffd84;}
L25ffd07:;
esp-=4;M32(esp,0)=0x0u;
M32(esi,100)=0x1u;
M32(esi,64)=0x1u;
CP(0x25ffd1c)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,72)=eax;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,76)=edx;
if((fa==fb)){goto L25ffd84;}
L25ffd2b:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffd84;}
L25ffd31:;
ecx=0x1u;
eax=(esi+92);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L25ffd84;
L25ffd3f:;
ebx=M32(ebp,16);
{u32 a=ebx,b=M32(esi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L25ffcb3;}
L25ffd4b:;
esp-=4;M32(esp,0)=0x1a4u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ffd60)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffd6c:;
esp-=4;M32(esp,0)=0x1b0u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x24u;
CP(0x25ffd81)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L25ffd84:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffd9d;}
L25ffd8b:;
ecx=M32(esi,256);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffd9d;}
L25ffd95:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x25ffd9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L25ffd9d:;
eax=0;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ffdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25ffdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffdd0;}
L25ffdc0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffdd0;}
L25ffdc4:;
edi=M32(0x3ce86a0u,0);
ebx=M32(0x3edf7dcu,0);
L25ffdd0:;
esi=M32(ebp,8);
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffe04;}
L25ffdda:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25ffde6;}
L25ffdde:;
eax=M16(esi,20);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25ffe04;}
L25ffde6:;
eax=M32(esi,248);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,12);
{u32 t=eax;CP(0x25ffdf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x25ffdfa)g_esp=esp;eax=f_25cdc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,28)=0x0u;
L25ffe04:;
M32(esi,100)=0x0u;
M16(esi,20)=(u16)ebx;
M32(esi,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25ffe88;}
L25ffe16:;
eax=(edi-0x388u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25ffe56;}
L25ffe21:;
esp-=4;M32(esp,0)=esi;
CP(0x25ffe27)g_esp=esp;eax=f_2642530(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffe4f;}
L25ffe30:;
esp-=4;M32(esp,0)=0x8fu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x24u;
M32(esi,100)=0x2u;
CP(0x25ffe4c)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L25ffe4f:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffe56:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x78u;
eax=0;
M32(esi,12)=0x0u;
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x24u;
M16(esi,20)=(u16)eax;
M32(esi,248)=eax;
CP(0x25ffe7e)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffe88:;
edi=M32(esp,0);esp+=4;
M32(esi,248)=0x0u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25ffea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L25ffea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25ffed8;}
L25ffeb1:;
esp-=4;M32(esp,0)=0x17eu;
esp-=4;M32(esp,0)=0x2913308u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=0x24u;
M32(esi,100)=0x2u;
CP(0x25ffed0)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25ffed8:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x25ffede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M16(esi,20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x25ffeec)g_esp=esp;eax=f_25ffdb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25fff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25fff00:;
eax=0x3ce8688u;
esp+=4;return eax;
}
u32 f_25fff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L25fff10:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x25fff1b)g_esp=esp;eax=f_25c5720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fff75;}
L25fff22:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3edf7ecu;
CP(0x25fff2e)g_esp=esp;eax=f_25db390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fff75;}
L25fff35:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3edf7e8u;
CP(0x25fff41)g_esp=esp;eax=f_25db390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25fff68;}
L25fff48:;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0x25fff4f)g_esp=esp;eax=f_25fffe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3edf7e4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25fff78;}
L25fff5b:;
esp-=4;M32(esp,0)=0x3edf7e8u;
CP(0x25fff65)g_esp=esp;eax=f_25db320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L25fff68:;
esp-=4;M32(esp,0)=0x3edf7ecu;
CP(0x25fff72)g_esp=esp;eax=f_25db320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L25fff75:;
eax=0;
esp+=4;SG(edx);return eax;
L25fff78:;
eax=0x1u;
esp+=4;SG(edx);return eax;
}
u32 f_25fff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25fff80:;
SG(edi);CP(0x25fff85)g_esp=esp;eax=f_25fff10(ecx,edx);esp+=4;edx=RG(edx);
M32(0x3edf7e0u,0)=eax;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25fff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};
L25fff90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3edf7e8u;
CP(0x25fff9b)g_esp=esp;eax=f_25db360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3edf7e8u;
esi=eax;
CP(0x25fffa9)g_esp=esp;eax=f_25db490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x25fffaf)g_esp=esp;eax=f_25ff720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3edf7ecu;
CP(0x25fffb9)g_esp=esp;eax=f_25db360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3edf7ecu;
esi=eax;
CP(0x25fffc7)g_esp=esp;eax=f_25db490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x25fffcd)g_esp=esp;eax=f_25ff720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25fffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L25fffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3edf7dcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ce86a0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0x25ffffa)g_esp=esp;eax=f_2600140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260001f;}
L2600003:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2600024;}
L2600009:;
esp-=4;M32(esp,0)=esi;
CP(0x260000f)g_esp=esp;eax=f_2600090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2600024;}
L2600016:;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x260001c)g_esp=esp;eax=f_25ff720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L260001f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2600024:;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x29132e4u;
M32(esi,88)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(esi,92)=0x1u;
CP(0x260003f)g_esp=esp;eax=f_25ffa40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

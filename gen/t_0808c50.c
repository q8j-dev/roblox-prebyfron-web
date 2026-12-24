#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_745380(u32,u32);
u32 f_777670(u32,u32);
u32 f_7f0e60(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_802d70(u32,u32);
u32 f_803070(u32,u32);
u32 f_805b80(u32,u32);
u32 f_80ac60(u32,u32);
u32 f_8100f3(u32,u32);
u32 f_810e70(u32,u32);
u32 f_8119a0(u32,u32);
u32 f_811d50(u32,u32);
u32 f_81c550(u32,u32);
u32 f_852c20(u32,u32);
u32 f_853b40(u32,u32);
u32 f_854060(u32,u32);
u32 f_85a290(u32,u32);
u32 f_189c750(u32,u32);
u32 f_189ca70(u32,u32);
u32 f_189cd10(u32,u32);
u32 f_189d9b0(u32,u32);
u32 f_189e240(u32,u32);
u32 f_18a15d0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968b20(u32,u32);
u32 f_1968b80(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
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
u32 f_19e7060(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_1a5f1c0(u32,u32);
u32 f_1a5f380(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b4176(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_808c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L808c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ecx,0);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L808d80;}
L808c82:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L808c9b;}
L808c92:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x808c9b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L808c9b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L808cb4;}
L808ca2:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L808cb4:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L808cdd;}
L808cd4:;
CP(0x808cd9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L808cfd;
L808cdd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x808cee)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L808cfd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L808da6;}
L808d05:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0xdu,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x6u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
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
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
M16(ebx,6)=0x0u;
M8(ebx,5)=0x0u;
M32(eax,0)=ebx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0x1u;
goto L808d89;
L808d80:;
edx=esi;
CP(0x808d87)g_esp=esp;eax=f_802d70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
L808d89:;
ecx=(ebp+8);
CP(0x808d91)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L808da6:;
edx=0x4u;
ecx=esi;
CP(0x808db2)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x808db2);
}
u32 f_808dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L808dc0:;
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
esp-=4;M32(esp,0)=0x26f14f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L808f48;}
L808e09:;
esi=M32(ecx,0);
ecx=M32(esi,20);
edx=(esi+20);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L808e27;}
L808e1b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x808e24)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L808e27:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L808e40;}
L808e2e:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L808e40:;
eax=M32(esi,12);
ecx=esi;
M32(ebp-0x60u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x64u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L808e69;}
L808e60:;
CP(0x808e65)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L808e89;
L808e69:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x808e7a)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L808e89:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a915;}
L808e91:;
ecx=M32(ebp-0x64u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edi+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x6u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edi,0)=(u8)eax;
eax=(edi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edi,3)=0xffu;
M32(edi,16)=eax;
eax=(edi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edi,8)=0x0u;
M32(edi,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edi,12)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x60u,0);
M16(edi,6)=0x0u;
M8(edi,5)=0x0u;
M32(eax,0)=edi;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L808f2e;}
L808f0d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L808f2e;}
L808f19:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x808f1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L808f2e;}
L808f27:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x808f2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L808f2e:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L808f48:;
edx=M32(ecx,0);
edi=M32(eax,0);
eax=M32(eax,4);
ecx=M32(edx,20);
M32(ebp-0x4cu,0)=eax;
eax=(edx+20);
esi=M32(edi,0);
ecx=ecx^eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x64u,0)=esi;
eax=M32(ecx,40);
M32(ebp-0x50u,0)=edx;
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L808f7d;}
L808f70:;
ecx=M32(ebp-0x50u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x808f7a)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x50u,0);
L808f7d:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L808f98;}
L808f83:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
{u32 t=(edx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edx,56)=eax;
M32(ecx,28)=edx;
L808f98:;
eax=M32(edx,12);
ecx=M32(edx,20);
M32(ebp-0x48u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+20);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=ecx^eax;
M32(ebp-0x60u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L808fc9;}
L808fba:;
ecx=M32(ebp-0x50u,0);
CP(0x808fc2)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x24u,0)=ecx;
goto L808ff2;
L808fc9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
edx=(ecx+312);
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x48u;
CP(0x808fdd)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=(eax+40);
M32(ebp-0x24u,0)=ecx;
ecx=M32(eax,20);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x24u,0);
L808ff2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a908;}
L808ffa:;
edx=M32(ebp-0x60u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x1cu,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,2)=0x6u;
M8(ecx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(ecx,0)=(u8)eax;
eax=(ecx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,16)=eax;
eax=M32(ebp-0x24u,0);
ecx=(eax+20);
M8(eax,3)=0xffu;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,0)=eax;
ecx=M32(ebp-0x24u,0);
eax=(ecx+24);
M32(ecx,12)=0x0u;
M32(ebp-0x44u,0)=eax;
eax=0x29b20c0u;
eax=eax-M32(ebp-0x44u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x4cu,0);
M32(ecx,8)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80917d;}
L809074:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80908d;}
L80907f:;

L809080:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809080;}
L80908d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a921;}
L8090a3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a937;}
L8090c3:;
ecx=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x60u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8090f6;}
L8090df:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8090f6;}
L8090ea:;
ecx=M32(ebp-0x50u,0);
edx=eax;
CP(0x8090f4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L809106;
L8090f6:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x809103)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L809106:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809118;}
L809110:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a908;}
L809118:;
edx=M32(ebp-0x60u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80915f;}
L80913a:;
edx=0;
edi=eax;

L809140:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L809140;}
L80915c:;
edi=M32(ebp-0x58u,0);
L80915f:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x4cu,0);
edx=M32(ebp-0x50u,0);
M8(eax,6)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x24u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,5)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,12)=eax;
L80917d:;
eax=M32(ebp-0x48u,0);
M32(eax,0)=ecx;
M32(eax,12)=0x6u;
{u32 t=(edx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a8fb;}
L809195:;
ecx=M32(ebp-0x74u,0);
edx=(esi+16);
ecx=M32(ecx,0);
CP(0x8091a2)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+40);
esi=M32(ebp-0x74u,0);
edx=M32(esi,0);
SG(ebx);CP(0x8091af)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a9f5;}
L8091b8:;
ecx=M32(esi,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(ecx,12);
edx=(eax-0x10u);
M32(ebp-0x60u,0)=edx;
edx=(eax-0x20u);
eax=eax+0xffffffd0u;
M32(ebp-0x38u,0)=edx;
esi=0;
L8091d1:;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80a9df;}
L8091e0:;
esi=M32(eax,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8096a6;}
L8091ec:;
ecx=M32(eax,0);
eax=M32(edx,12);
M32(ebp-0x28u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80959d;}
L8091fd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L809268;}
L809202:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L809356;}
L80920b:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
M32(ebp-0x4cu,0)=eax;
edx=(eax+12);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(ebp-0x4cu,0);
L809236:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80924a;}
L809245:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809260;}
L80924a:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809258;}
L809251:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L809236;
L809258:;
eax=0x29b20e0u;
M32(ebp-0x18u,0)=eax;
L809260:;
esi=M32(ebp-0x18u,0);
goto L8095a5;
L809268:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L809356;}
L809282:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8092a3;}
L80928a:;
eax=(ecx+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
esi=eax;
goto L8095a5;
L8092a3:;
eax=M32(ecx,24);
M32(ebp-0x48u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809258;}
L8092b5:;
M64(ebp-0x94u,0)=v_lo64(x1);
ecx=M32(ebp-0x90u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x94u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x4cu,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
eax=M32(ebp-0x48u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x18u;
ecx=ecx+M32(ebp-0x28u,0);
ecx=ecx+eax;
L809322:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809344;}
L809331:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L809260;}
L809344:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809258;}
L80934f:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L809322;
L809356:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8094fd;}
L809363:;
switch(eax){case 0:goto L80949c;case 1:goto L8093e3;case 2:goto L80936a;case 3:goto L8094bb;case 4:goto L809472;case 5:goto L8095a5;case 6:goto L80957c;case 7:goto L80956f;case 8:goto L80955f;case 9:goto L80957c;case 10:goto L809f60;case 11:goto L809e97;case 12:goto L809e24;case 13:goto L809f82;case 14:goto L809f35;case 15:goto L80a706;case 16:goto L80a67c;case 17:goto L80a60b;case 18:goto L80a719;case 19:goto L80a6e4;default:BADJMP(0x809363,eax);}
L80936a:;
x0=v_q(M64(edx,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
ecx=M32(ebp-0x98u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x9cu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x18u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
esi=esi&eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x18u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
M32(ebp-0x18u,0)=esi;
goto L809542;
L8093e3:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x80u,0)=v_lo64(x0);
ecx=M32(ebp-0x80u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x7cu,0);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x80u,0)=esi;
eax=edx;
M32(ebp-0x7cu,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x78u,0)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
M32(ebp-0x18u,0)=eax;
eax=esi*0x466f45du;
esi=M32(ebp-0x18u,0);
esi=esi^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
esi=esi+M32(edx,0);
M32(ebp-0x18u,0)=esi;
goto L809542;
L809472:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
goto L80953d;
L80949c:;
eax=(ecx+24);
esi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(edx,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
M32(ebp-0x18u,0)=esi;
goto L809545;
L8094bb:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
edx=eax*0xc2b2ae35u;
eax=0x1u;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
goto L80953d;
L8094fd:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
edx=eax*0xc2b2ae35u;
eax=0x1u;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L80953d:;
M32(ebp-0x18u,0)=ecx;
esi=ecx;
L809542:;
edx=M32(ebp-0x38u,0);
L809545:;
eax=M32(esi,28);
ecx=(esi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809589;}
L809553:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80957c;}
L809558:;
switch(eax){case 0:goto L8095a5;case 1:goto L80957c;case 2:goto L80956f;case 3:goto L80955f;case 4:goto L80957c;case 5:goto L809f60;case 6:goto L809e97;case 7:goto L809e24;case 8:goto L809f82;case 9:goto L809f35;case 10:goto L80a706;case 11:goto L80a67c;case 12:goto L80a60b;case 13:goto L80a719;case 14:goto L80a6e4;default:BADJMP(0x809558,eax);}
L80955f:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L8095a5;}
L80956d:;
goto L809589;
L80956f:;
CP(0x809574)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x38u,0);
ecx=(u8)eax;
goto L809585;
L80957c:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L809585:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8095a5;}
L809589:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80959d;}
L809593:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(ebp-0x18u,0)=esi;
goto L809545;
L80959d:;
esi=0x29b20e0u;
M32(ebp-0x18u,0)=esi;
L8095a5:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
if((fa!=fb)){goto L80965e;}
L8095b2:;
ecx=M32(edx,16);
eax=(edx+16);
M32(ebp-0x44u,0)=ecx;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L80965e;}
L8095c3:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L80965e;}
L8095d2:;
eax=M32(ebp-0x20u,0);
edx=edx+0x28u;
edi=M32(ebp-0x44u,0);
eax=eax+0x14u;
esi=M32(ebp-0x44u,0);
esi=esi+edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1388);
ecx=ecx+0x56cu;
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi,22));
edx=(eax+12);
edi=M32(ebp-0x58u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x30u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(ebp-0x4cu,0);
L809622:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809633;}
L80962e:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809646;}
L809633:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809641;}
L80963a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L809622;
L809641:;
ecx=0x29b20e0u;
L809646:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80977f;}
L809650:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809756;}
L809658:;
edx=M32(ebp-0x28u,0);
L80965b:;
esi=M32(ebp-0x18u,0);
L80965e:;
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a9cb;}
L809668:;
M8(edx,3)=0x0u;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a88e;}
L809678:;
edx=M32(ebp-0x38u,0);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a9b3;}
L809686:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809794;}
L80968f:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80a93e;}
L8096a1:;
goto L8097ab;
L8096a6:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L8096cd;}
L8096ad:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L8096c3;}
L8096b2:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L8096d9;
L8096c3:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
eax=eax+0x8u;
goto L8096d5;
L8096cd:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
eax=eax+0x10u;
L8096d5:;
ecx=M32(eax,0);
ecx=ecx+eax;
L8096d9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809747;}
L8096dd:;
eax=M32(ebp-0x20u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(edx,1388);
edx=edx+0x56cu;
eax=eax^edx;
M32(ebp-0x4cu,0)=eax;
edx=(eax+12);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x30u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x4cu,0);

L809720:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809731;}
L80972c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80973f;}
L809731:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809744;}
L809738:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L809720;
L80973f:;
edx=M32(ebp-0x38u,0);
goto L80974c;
L809744:;
edx=M32(ebp-0x38u,0);
L809747:;
ecx=0x29b20e0u;
L80974c:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a9d3;}
L809756:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a8cb;}
L809760:;
x0=MV(ecx,0);
esi=M32(ebp-0x1cu,0);
eax=(ebp-0x110u);
edx=M32(ebp-0x38u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x20u,0);
MV(ebp-0x110u,0)=x0;
goto L8091d1;
L80977f:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x44u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(edx+eax,19)=(u8)ecx;
goto L80965b;
L809794:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8097ab;}
L809799:;
ecx=edx;
CP(0x8097a0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L80a963;}
L8097a8:;
edx=M32(ebp-0x38u,0);
L8097ab:;
ecx=M32(edx,12);
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809e11;}
L8097ba:;
eax=M32(esi,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L809e11;}
L8097d8:;
x0=(V){0,0,0,0};
M32(ebp-0x118u,0)=0x0u;
edx=(ebp-0x180u);
M64(ebp-0x120u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x180u,0)=x0;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
CP(0x809824)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
edx=(ebp-0x180u);
M32(ebp-0x5cu,0)=eax;
ecx=esi;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x80983b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x38u,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80985c;}
L80984a:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x180u);
g_x1=x1;CP(0x809859)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80985c:;
edx=(ebp-0x5cu);
ecx=(ebp-0x180u);
CP(0x80986a)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x5cu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=esi;
CP(0x809880)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x5cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L8098ac;}
L80988f:;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(ebp-0x5cu,0)=edx;
CP(0x8098a1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
L8098ac:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a99b;}
L8098b8:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a99b;}
L8098c6:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x40u,0)=edx;
edx=M8(esi,6);
M32(ebp-0x6cu,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x58u,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L809a77;}
L8098ea:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a97b;}
L8098fb:;
eax=M32(ebp-0x40u,0);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
M32(ebp-0x44u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809937;}
L80992b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L80993e;
L809937:;
M32(ebp-0x1cu,0)=0xffffffffu;
L80993e:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809955;}
L809949:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L809958;
L809955:;
eax=eax|0xffffffffu;
L809958:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L8099a7;}
L809961:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L809994;}
L809969:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x809974)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x44u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809a1c;}
L809987:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80998f:;
goto L809a1c;
L809994:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80999d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L8099b7;
L8099a7:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
CP(0x8099b2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L8099b7:;
ecx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8099c6;}
L8099be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L8099c6:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8099ee;}
L8099cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8099ee;}
L8099d1:;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x8099e8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
L8099ee:;
edx=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L809a05;}
L8099f5:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
CP(0x809a00)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L809a19;
L809a05:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x809a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L809a19:;
ecx=M32(ebp-0x44u,0);
L809a1c:;
edx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L809a6e;}
L809a4c:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L809a60:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L809a60;}
L809a6e:;
eax=M32(ebp-0x18u,0);
edx=(esi+24);
M32(esi,8)=ecx;
L809a77:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809a8b;}
L809a7b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L809b81;
L809a8b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L809aad;}
L809a96:;

L809aa0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809aa0;}
L809aad:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a983;}
L809ac3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x18u,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a97b;}
L809add:;
ecx=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809b13;}
L809afc:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L809b13;}
L809b07:;
ecx=M32(ebp-0x20u,0);
edx=eax;
CP(0x809b11)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L809b23;
L809b13:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x809b20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L809b23:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809b35;}
L809b2d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L809b35:;
edx=M32(ebp-0x4cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x54u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L809b7e;}
L809b57:;
edx=0;
edi=eax;

L809b60:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L809b60;}
L809b7b:;
edi=M32(ebp-0x58u,0);
L809b7e:;
ecx=M32(ebp-0x1cu,0);
L809b81:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x30u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L809d5e;}
L809b9f:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
ecx=eax;
M32(ebp-0x34u,0)=eax;
L809bb2:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x4cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809c02;}
L809bc0:;
ecx=M32(ebp-0x20u,0);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xe0u);
M32(ebp-0xd4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xe0u,0)=v_lo64(x0);
SG(edi);CP(0x809bee)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x4cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp-0x34u,0);
MV(eax,0)=x0;
L809c02:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x34u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L809bb2;}
L809c0e:;
{u32 a=M32(ebp-0x30u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x58u,0);
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L80a97b;}
L809c23:;
eax=M32(edx,0);
ecx=M32(ebp-0x24u,0);
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809c59;}
L809c4d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L809c60;
L809c59:;
M32(ebp-0x1cu,0)=0xffffffffu;
L809c60:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L809c77;}
L809c6b:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L809c7a;
L809c77:;
eax=eax|0xffffffffu;
L809c7a:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L809cc7;}
L809c83:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L809cb4;}
L809c8b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x809c96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809d3b;}
L809ca7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L809caf:;
goto L809d3b;
L809cb4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x809cbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L809cd7;
L809cc7:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
CP(0x809cd2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L809cd7:;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L809ce6;}
L809cde:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L809ce6:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809d0d;}
L809ced:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L809d0d;}
L809cf1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x809d07)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L809d0d:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L809d24;}
L809d14:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
CP(0x809d1f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L809d38;
L809d24:;
eax=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x809d35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L809d38:;
ecx=M32(ebp-0x24u,0);
L809d3b:;
edx=M32(ebp-0x54u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x1cu,0);
edx=edx-eax;
M32(eax,0)=edx;
L809d5e:;
ecx=M32(ebp-0x6cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x6cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L809ddd;}
L809d75:;
edi=M32(ebp-0x48u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L809d82:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809dcc;}
L809d88:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc0u,0)=eax;
eax=M32(edi,8);
M32(ebp-0xb8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbcu,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x809dbf)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L809dcc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L809d82;}
L809dd7:;
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x6cu,0);
L809ddd:;
ecx=M32(ebp-0x48u,0);
L809de0:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L809dfd;}
L809de8:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x20u,0);
CP(0x809dfa)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L809dfd:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
edx=esi;
SG(edi);CP(0x809e0a)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L80a888;
L809e11:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L809f82;}
L809e1d:;
switch(eax){case 0:goto L809f60;case 1:goto L809e97;case 2:goto L809e24;case 3:goto L809f82;case 4:goto L809f35;case 5:goto L80a706;case 6:goto L80a67c;case 7:goto L80a60b;case 8:goto L80a719;case 9:goto L80a6e4;default:BADJMP(0x809e1d,eax);}
L809e24:;
x0=v_q(M64(edx,0));
M64(ebp-0xa4u,0)=v_lo64(x0);
ecx=M32(ebp-0xa0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xa4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=(esi+24);
M32(ebp-0x18u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
esi=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,0);
esi=esi+ecx;
goto L809fc0;
L809e97:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
M64(ebp-0x8cu,0)=v_lo64(x0);
ecx=M32(ebp-0x8cu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x88u,0);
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
M32(ebp-0x8cu,0)=edx;
eax=esi;
M32(ebp-0x88u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x28u,0);
esi=esi+0x18u;
M32(ebp-0x84u,0)=eax;
M32(ebp-0x18u,0)=esi;
esi=eax*0x4f9ffb7u;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
esi=esi+M32(ecx,0);
goto L809fc0;
L809f35:;
edx=M32(edx,0);
eax=(esi+24);
M32(ebp-0x18u,0)=eax;
edx=edx+0xcu;
eax=M32(ebp-0x28u,0);
esi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
esi=esi+M32(ecx,0);
goto L809fc0;
L809f60:;
eax=(esi+24);
esi=0x1u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(eax+24);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(edx,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
esi=esi+M32(ecx,0);
goto L809fc3;
L809f82:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(esi+24);
ecx=ecx*0x85ebca6bu;
M32(ebp-0x18u,0)=edx;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x28u,0);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,0);
esi=esi+edx;
L809fc0:;
eax=M32(ebp-0x28u,0);
L809fc3:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809fd5;}
L809fc9:;
{u32 a=esi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a846;}
L809fd5:;
ecx=eax;
CP(0x809fdc)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a5d9;}
L809fe7:;
esi=M32(ebp-0x28u,0);
edx=(ebp-0x1f0u);
x0=(V){0,0,0,0};
M32(ebp-0x188u,0)=eax;
ecx=esi;
M64(ebp-0x190u,0)=v_lo64(x0);
MV(ebp-0x1f0u,0)=x0;
MV(ebp-0x1e0u,0)=x0;
MV(ebp-0x1d0u,0)=x0;
MV(ebp-0x1c0u,0)=x0;
MV(ebp-0x1b0u,0)=x0;
MV(ebp-0x1a0u,0)=x0;
CP(0x80a032)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
edx=(ebp-0x1f0u);
M32(ebp-0x50u,0)=eax;
ecx=esi;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x80a049)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x38u,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a06a;}
L80a058:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x1f0u);
g_x1=x1;CP(0x80a067)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x50u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80a06a:;
edx=(ebp-0x50u);
ecx=(ebp-0x1f0u);
CP(0x80a078)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x50u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=esi;
CP(0x80a08e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x50u,0);
esp=esp+0x4u;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x44u,0)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80a0be;}
L80a09e:;
edx=M32(ebp-0x6cu,0);
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
M32(ebp-0x50u,0)=edx;
CP(0x80a0b3)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x50u,0)=edx;
L80a0be:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a99b;}
L80a0ca:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a99b;}
L80a0d8:;
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x2cu,0)=ecx;
ecx=M8(esi,6);
M32(ebp-0x3cu,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x58u,0);
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80a287;}
L80a0fc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a97b;}
L80a10d:;
eax=M32(ebp-0x2cu,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80a14b;}
L80a13f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L80a152;
L80a14b:;
M32(ebp-0x1cu,0)=0xffffffffu;
L80a152:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80a169;}
L80a15d:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80a16c;
L80a169:;
eax=eax|0xffffffffu;
L80a16c:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80a1bb;}
L80a175:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80a1a8;}
L80a17d:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80a188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x30u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a230;}
L80a19b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80a1a3:;
goto L80a230;
L80a1a8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80a1b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L80a1cb;
L80a1bb:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
CP(0x80a1c6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L80a1cb:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a1da;}
L80a1d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80a1da:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a202;}
L80a1e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a202;}
L80a1e5:;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80a1fc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
L80a202:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80a219;}
L80a209:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
CP(0x80a214)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80a22d;
L80a219:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80a22a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80a22d:;
ecx=M32(ebp-0x30u,0);
L80a230:;
edx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80a27e;}
L80a260:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L80a270:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80a270;}
L80a27e:;
eax=M32(ebp-0x18u,0);
ecx=(esi+24);
M32(esi,8)=edx;
L80a287:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a29b;}
L80a28b:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L80a371;
L80a29b:;
ecx=(eax-0x1u);
CP(0x80a2a3)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80a983;}
L80a2b2:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x18u,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a97b;}
L80a2cc:;
ecx=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x6cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80a302;}
L80a2eb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80a302;}
L80a2f6:;
ecx=M32(ebp-0x20u,0);
edx=eax;
CP(0x80a300)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80a312;
L80a302:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80a30f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80a312:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a324;}
L80a31c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80a324:;
edx=M32(ebp-0x6cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x34u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80a36e;}
L80a346:;
edx=0;
edi=eax;

L80a350:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L80a350;}
L80a36b:;
edi=M32(ebp-0x58u,0);
L80a36e:;
ecx=M32(ebp-0x54u,0);
L80a371:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x44u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80a552;}
L80a38f:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L80a3a0:;
ecx=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x6cu,0)=ecx;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a3f2;}
L80a3ae:;
ecx=M32(ebp-0x20u,0);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xf0u);
M32(ebp-0xe4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xf0u,0)=v_lo64(x0);
SG(edi);CP(0x80a3dc)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x6cu,0);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L80a3f2:;
eax=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80a3a0;}
L80a403:;
{u32 a=M32(ebp-0x44u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x58u,0);
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L80a97b;}
L80a418:;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x14u;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80a44d;}
L80a441:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L80a454;
L80a44d:;
M32(ebp-0x1cu,0)=0xffffffffu;
L80a454:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80a46b;}
L80a45f:;
eax=M32(ebp-0x24u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80a46e;
L80a46b:;
eax=eax|0xffffffffu;
L80a46e:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80a4bb;}
L80a477:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80a4a8;}
L80a47f:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80a48a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x40u,0);
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a52f;}
L80a49b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80a4a3:;
goto L80a52f;
L80a4a8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80a4b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=edx;
goto L80a4cb;
L80a4bb:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
CP(0x80a4c6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L80a4cb:;
eax=M32(ebp-0x40u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a4da;}
L80a4d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80a956;}
L80a4da:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a501;}
L80a4e1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a501;}
L80a4e5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80a4fb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L80a501:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80a518;}
L80a508:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
CP(0x80a513)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80a52c;
L80a518:;
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80a529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80a52c:;
ecx=M32(ebp-0x40u,0);
L80a52f:;
edx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=ecx-M32(ebp-0x24u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x1cu,0);
edx=edx-eax;
M32(eax,0)=edx;
L80a552:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80a5d1;}
L80a569:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L80a576:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a5c0;}
L80a57c:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xd0u,0)=eax;
eax=M32(edi,8);
M32(ebp-0xc8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xccu,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80a5b3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x48u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L80a5c0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L80a576;}
L80a5cb:;
edi=M32(ebp-0x58u,0);
edx=M32(ebp-0x3cu,0);
L80a5d1:;
ecx=M32(ebp-0x4cu,0);
goto L809de0;
L80a5d9:;
eax=M32(esi,24);
ecx=M32(esi,16);
edx=M32(esi,20);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,28);
eax=eax&0xfu;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x100u,0)=ecx;
M32(ebp-0xfcu,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80a73f;}
L80a604:;
switch(eax){case 0:goto L80a706;case 1:goto L80a67c;case 2:goto L80a60b;case 3:goto L80a719;case 4:goto L80a6e4;default:BADJMP(0x80a604,eax);}
L80a60b:;
x0=v_q(M64(ebp-0x100u,0));
M64(ebp-0xacu,0)=v_lo64(x0);
ecx=M32(ebp-0xa8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xacu,0);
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
L80a65d:;
ecx=M32(ebp-0x28u,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(ebp-0x18u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80a77a;
L80a67c:;
M32(ebp-0x6cu,0)=0x0u;
eax=edx;
M32(ebp-0x6cu,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a69b;}
L80a694:;
M32(ebp-0x30u,0)=0x0u;
L80a69b:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){ecx=edx;}
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x1cu,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x127409fu;
eax=M32(ebp-0x1cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1cu,0);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
eax=M32(ebp-0x30u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x30u,0);
eax=eax*0x466f45du;
goto L80a75e;
L80a6e4:;
eax=M32(ebp-0x28u,0);
edx=(ecx+12);
M32(ebp-0x1cu,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x1cu,0);
goto L80a76e;
L80a706:;
eax=M32(ebp-0x28u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x30u,0);
goto L80a770;
L80a719:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
goto L80a65d;
L80a73f:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L80a75e:;
ecx=M32(ebp-0x28u,0);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L80a76e:;
edx=edx&eax;
L80a770:;
eax=M32(ebp-0x18u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L80a77a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a801;}
L80a782:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80a7ac;}
L80a793:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80a793;}
L80a7ac:;
eax=M32(ebp-0x2cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(esi,0);
edx=M32(ebp-0x2cu,0);
MV(edx,0)=x0;
x0=MV(esi,16);
MV(edx,16)=x0;
{u32 a=M32(esi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a7f8;}
L80a7de:;
eax=esi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(esi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L80a7f8:;
M32(esi,12)=0x0u;
goto L80a846;
L80a801:;
ecx=M32(esi,28);
edx=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80a82d;}
L80a80e:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+esi;
eax=eax+esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L80a82d:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
esi=edx;
L80a846:;
edx=M32(ebp-0x38u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,16)=eax;
M32(esi,20)=ecx;
eax=M32(edx,8);
M32(esi,24)=eax;
eax=M32(edx,12);
eax=eax^M32(esi,28);
eax=eax&0xfu;
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80a88b;}
L80a86c:;
eax=M32(ebp-0x28u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80a88b;}
L80a875:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80a88b;}
L80a87d:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
edx=eax;
CP(0x80a888)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80a888:;
esp=esp+0x4u;
L80a88b:;
edx=M32(ebp-0x28u,0);
L80a88e:;
eax=(edx+24);
ecx=esi;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x20u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x60u,0);
x0=MV(eax,0);
MV(esi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80a8e1;}
L80a8af:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80a8e1;}
L80a8b5:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80a8e1;}
L80a8bd:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
CP(0x80a8c6)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L80a8e1;
L80a8cb:;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x80a8de)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L80a8e1:;
ecx=M32(ebp-0x20u,0);
{u32 t=(ecx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0x64u);
CP(0x80a8f0)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L809195;}
L80a8fb:;
ecx=(ebx+8);
CP(0x80a903)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L808f2e;
L80a908:;
ecx=M32(ebp-0x50u,0);
edx=0x4u;
CP(0x80a915)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80a915);
L80a915:;
edx=0x4u;
ecx=esi;
CP(0x80a921)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80a921);
L80a921:;
M32(ebp-0x64u,0)=0x3e73abcu;
eax=M32(ebp-0x64u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x80a937)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a937);
L80a937:;
ecx=edx;
SG(ebx);SG(edi);CP(0x80a93e)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x80a93e);
L80a93e:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80a956)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a956);
L80a956:;
ecx=M32(ebp-0x20u,0);
edx=0x4u;
CP(0x80a963)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80a963);
L80a963:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80a97b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a97b);
L80a97b:;
ecx=M32(ebp-0x20u,0);
SG(ebx);SG(edi);CP(0x80a983)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x80a983);
L80a983:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80a99b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a99b);
L80a99b:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80a9b3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a9b3);
L80a9b3:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80a9cb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a9cb);
L80a9cb:;
ecx=M32(ebp-0x20u,0);
SG(ebx);SG(edi);CP(0x80a9d3)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80a9d3);
L80a9d3:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x2cu,0);
CP(0x80a9df)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x80a9df);
L80a9df:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x80a9f5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80a9f5);
L80a9f5:;
esp-=4;M32(esp,0)=0x3774628u;
SG(ebx);SG(edi);CP(0x80a9ff)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80a9ff);
}
u32 f_80aa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80aa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ecx,0);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80ab80;}
L80aa82:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80aa9b;}
L80aa92:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x80aa9b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80aa9b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80aab4;}
L80aaa2:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80aab4:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80aadd;}
L80aad4:;
CP(0x80aad9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L80aafd;
L80aadd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x80aaee)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80aafd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80aba6;}
L80ab05:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0xdu,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x6u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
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
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
M16(ebx,6)=0x0u;
M8(ebx,5)=0x0u;
M32(eax,0)=ebx;
M32(eax,12)=0x6u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0x1u;
goto L80ab89;
L80ab80:;
edx=esi;
CP(0x80ab87)g_esp=esp;eax=f_803070(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
L80ab89:;
ecx=(ebp+8);
CP(0x80ab91)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L80aba6:;
edx=0x4u;
ecx=esi;
CP(0x80abb2)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80abb2);
}
u32 f_80abc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80abc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ecx,0);
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ac01;}
L80abfd:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80ac01:;
eax=M32(ebp,8);
M32(edx,0)=eax;
eax=M32(ebp,12);
M32(edx,4)=eax;
CP(0x80ac11)g_esp=esp;eax=f_853b40(ecx,0);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,12);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ac3c;}
L80ac1b:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80ac3c;}
L80ac27:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x80ac2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L80ac3c;}
L80ac35:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x80ac3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L80ac3c:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_80ac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L80ac60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=0x4u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
CP(0x80ac78)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ac8d;}
L80ac7c:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(esi);CP(0x80ac84)g_esp=esp;eax=f_810e70(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L80ac8d:;
esp-=4;M32(esp,0)=0x377470cu;
SG(ebx);SG(edi);CP(0x80ac97)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80ac97);
}
u32 f_80aca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80aca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f154cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(eax,0);
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0x80acf1)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ad44;}
L80acf7:;
SG(ebx);CP(0x80acfc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ae1c;}
L80ad07:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M8(ebp-0x4u,0)=0x0u;
CP(0x80ad31)g_esp=esp;eax=f_8119a0(ecx,edx);esp+=8;edx=RG(edx);
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L80ad44:;
SG(ebx);CP(0x80ad49)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ae32;}
L80ad56:;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x48u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x80ad7b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ae32;}
L80ad88:;
M32(esi,0)=ebx;
eax=(ebx+72);
M32(esi,4)=ebx;
M32(esi,8)=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x80ada8)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebx,0)=eax;
ecx=edi;
eax=(ebx+72);
M32(ebx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,4)=eax;
M8(ebp-0x4u,0)=0x0u;
CP(0x80adc3)g_esp=esp;eax=f_8119a0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,0);
ebx=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=M32(ebx,0);
ebx=ebx+0x4u;
esi=(ecx+4);
M32(ecx,0)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ae09;}
L80add8:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80adf0;}
L80adde:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x80ade7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L80adf0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ae09;}
L80adf6:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x80ae02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,0);
esp=esp+0x8u;
M32(esi,0)=eax;
L80ae09:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L80ae1c:;
ecx=(ebp-0x2cu);
CP(0x80ae24)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x80ae32)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L80ae32:;
ecx=(ebp-0x38u);
CP(0x80ae3a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x80ae48)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80ae48);
}
u32 f_80ae50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80ae50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80ae7e;}
L80ae64:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80b057;}
L80ae7a:;
esi=ecx;
goto L80ae99;
L80ae7e:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80ae90;}
L80ae86:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
goto L80ae99;
L80ae90:;
edx=edi;
ecx=ebx;
CP(0x80ae99)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80ae99:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b057;}
L80aea4:;
eax=M32(eax,12);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80aee2;}
L80aeac:;
{u32 t=M32(0x4264a0cu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x80aebb)g_esp=esp;eax=f_1968b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b057;}
L80aec6:;
ecx=M32(eax,0);
{u32 a=M32(ecx,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b057;}
L80aed1:;
eax=M32(ebp,12);
ecx=M32(ecx,24);
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80aee2:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80af75;}
L80aeeb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80af07;}
L80aeef:;
eax=M32(ebx,28);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
eax=eax+edi;
edi=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
goto L80af22;
L80af07:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80af17;}
L80af0f:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,12);
goto L80af22;
L80af17:;
edx=edi;
ecx=ebx;
CP(0x80af20)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L80af22:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80af3c;}
L80af28:;
edx=(ebp-0x18u);
ecx=edi;
SG(ebx);CP(0x80af32)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80af3c;}
L80af38:;
ecx=0;
goto L80af48;
L80af3c:;
ecx=S_tt(MD(edi,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80b057;}
L80af48:;
eax=M32(esi,88);
edx=M32(esi,84);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80b057;}
L80af5b:;
ecx=M32(edx+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b057;}
L80af67:;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80af75:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b057;}
L80af7e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80af9c;}
L80af82:;
eax=M32(ebx,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L80afb7;
L80af9c:;
edx=edi;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80afae;}
L80afa6:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebx,12);
goto L80afb7;
L80afae:;
ecx=ebx;
CP(0x80afb5)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L80afb7:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b033;}
L80afbd:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80afd8;}
L80afc3:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L80afd8:;
ecx=ebx;
CP(0x80afdf)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b057;}
L80afe3:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80affc;}
L80aff3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x80affc)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80affc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b018;}
L80b000:;
eax=M32(ebx,28);
edx=0x29b20e0u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L80b033;
L80b018:;
edx=edi;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b02a;}
L80b022:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebx,12);
goto L80b033;
L80b02a:;
ecx=ebx;
CP(0x80b031)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L80b033:;
ecx=M32(edx,0);
{u32 b=0x14u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L80b057;}
L80b03a:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x80b042)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b057;}
L80b046:;
ecx=M32(eax,24);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b057:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_80b060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80b060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f156du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80b1d5;}
L80b08c:;
esi=(edx+ebx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b118;}
L80b097:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80b131;}
L80b0ad:;
SG(ebx);CP(0x80b0b2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
eax=(ebp-0x64u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
SG(ebx);CP(0x80b0d2)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80b1b4;}
L80b0dd:;
ecx=(ebp-0x64u);
SG(ebx);CP(0x80b0e5)g_esp=esp;eax=f_189cd10(ecx,edx);esp+=4;edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b1de;}
L80b0f9:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b102)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b118:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b12a;}
L80b120:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
goto L80b131;
L80b12a:;
edx=esi;
CP(0x80b131)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80b131:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b0ad;}
L80b13c:;
{u32 a=M32(eax,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b0ad;}
L80b146:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b162;}
L80b14a:;
eax=M32(edi,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L80b17d;
L80b162:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b172;}
L80b16a:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edi,12);
goto L80b17d;
L80b172:;
edx=esi;
ecx=edi;
CP(0x80b17b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L80b17d:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b1a1;}
L80b184:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b18e;}
L80b189:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b1a1;}
L80b18e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b1a1:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b1b4:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b1ce;}
L80b1c2:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b1cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80b1ce:;
M32(ebp-0x4u,0)=0xffffffffu;
L80b1d5:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b1f1;}
L80b1dc:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
L80b1de:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b1f1:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80b200)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80b211)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80b211);
}
u32 f_80b220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80b220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f158du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80b328;}
L80b24c:;
esi=(edx+ebx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b26d;}
L80b253:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L80b288;
L80b26d:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b27f;}
L80b275:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,12);
goto L80b288;
L80b27f:;
edx=esi;
CP(0x80b286)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L80b288:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b344;}
L80b292:;
edx=(ebp-0x30u);
SG(ebx);CP(0x80b29a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80b344;}
L80b2a4:;
SG(ebx);CP(0x80b2a9)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
eax=(ebp-0x78u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
SG(ebx);CP(0x80b2c9)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80b307;}
L80b2d0:;
ecx=(ebp-0x78u);
SG(ebx);CP(0x80b2d8)g_esp=esp;eax=f_189c750(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(eax,0);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b331;}
L80b2e8:;
eax=M32(eax,8);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b2f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b307:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b321;}
L80b315:;
eax=M32(eax,8);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b31e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80b321:;
M32(ebp-0x4u,0)=0xffffffffu;
L80b328:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b371;}
L80b32f:;
esi=M32(eax,0);
L80b331:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b344:;
x0=v_q(M64(ecx,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x80b355)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
MD(ebp-0x20u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x20u,0));
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b371:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80b380)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80b391)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80b391);
}
u32 f_80b3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L80b3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_80b3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80b3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f15adu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80b553;}
L80b3fc:;
esi=(edx+ebx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b48d;}
L80b407:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80b4a6;}
L80b41d:;
SG(ebx);CP(0x80b422)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x70u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
SG(ebx);CP(0x80b442)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80b532;}
L80b44d:;
ecx=(ebp-0x70u);
SG(ebx);CP(0x80b455)g_esp=esp;eax=f_189ca70(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(eax,0);
edi=M32(eax,4);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b55f;}
L80b46c:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b475)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
eax=esi;
edx=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b48d:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b49f;}
L80b495:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
goto L80b4a6;
L80b49f:;
edx=esi;
CP(0x80b4a6)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80b4a6:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b41d;}
L80b4b1:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b41d;}
L80b4bb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b4d7;}
L80b4bf:;
eax=M32(edi,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L80b4f2;
L80b4d7:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b4e7;}
L80b4df:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edi,12);
goto L80b4f2;
L80b4e7:;
edx=esi;
ecx=edi;
CP(0x80b4f0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L80b4f2:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b50d;}
L80b4f8:;
edx=(ebp-0x28u);
ecx=esi;
SG(ebx);CP(0x80b502)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80b50d;}
L80b508:;
x0=(V){0,0,0,0};
goto L80b511;
L80b50d:;
x0=v_q(M64(esi,0));
L80b511:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x80b51e)g_esp=esp;eax=f_26b4176(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b532:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b54c;}
L80b540:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L80b54c:;
M32(ebp-0x4u,0)=0xffffffffu;
L80b553:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b574;}
L80b55a:;
esi=M32(ecx,0);
edi=M32(ecx,4);
L80b55f:;
ecx=M32(ebp-0xcu,0);
edx=edi;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b574:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80b583)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80b594)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80b594);
}
u32 f_80b5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L80b5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
esi=M32(edi,12);
CP(0x80b5b8)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_80b5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L80b5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,12);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_80b610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80b610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x26f15cdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edx;
esi=ecx;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80b70f;}
L80b63e:;
eax=M32(ebp,8);
ecx=ebx;
eax=eax+edi;
edx=eax;
M32(ebp,12)=eax;
CP(0x80b64f)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b67e;}
L80b653:;
x1=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
eax=M32(eax,0);
M32(esi,0)=eax;
M32(esi,4)=x0[0];
M32(esi,8)=x1[0];
L80b66b:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80b67e:;
SG(ebx);CP(0x80b683)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
edx=M32(ebp,12);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80b6a4)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80b6ee;}
L80b6ab:;
ecx=(ebp-0x60u);
SG(ebx);CP(0x80b6b3)g_esp=esp;eax=f_18a15d0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b66b;}
L80b6cf:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b6d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80b6ee:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b708;}
L80b6fc:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b705)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80b708:;
M32(ebp-0x4u,0)=0xffffffffu;
L80b70f:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b737;}
L80b716:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
ecx=M32(ebp-0xcu,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80b737:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80b746)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80b757)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80b757);
}
u32 f_80b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f15edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=ebx;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80ba39;}
L80b791:;
esi=M32(ebp,8);
esi=esi+ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b821;}
L80b79e:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80b83c;}
L80b7b4:;
SG(ebx);CP(0x80b7b9)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x70u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
SG(ebx);CP(0x80b7d9)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80ba15;}
L80b7e4:;
ecx=(ebp-0x70u);
SG(ebx);CP(0x80b7ec)g_esp=esp;eax=f_189d9b0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x80b7f4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80b80e;}
L80b802:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80b80b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80b80e:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b821:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b833;}
L80b829:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
goto L80b83c;
L80b833:;
edx=esi;
ecx=edi;
CP(0x80b83c)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80b83c:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b7b4;}
L80b847:;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80b7b4;}
L80b851:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b86f;}
L80b855:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L80b88a;
L80b86f:;
edx=esi;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b881;}
L80b879:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,12);
goto L80b88a;
L80b881:;
ecx=edi;
CP(0x80b888)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L80b88a:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80b942;}
L80b894:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80b8af;}
L80b89a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
{u32 t=(edi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L80b8af:;
ecx=edi;
CP(0x80b8b6)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80b8f2;}
L80b8ba:;
edx=0;
M32(ebx,20)=0xfu;
edi=0;
M32(ebx,0)=edx;
ecx=(ebx+16);
M32(ecx,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
M8(ebx,0)=(u8)edx;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=edi;
CP(0x80b8d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi+ebx,0)=0x0u;
esp=esp+0xcu;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b8f2:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80b90b;}
L80b902:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x80b90b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80b90b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80b927;}
L80b90f:;
eax=M32(edi,28);
edx=0x29b20e0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L80b942;
L80b927:;
edx=esi;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80b939;}
L80b931:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,12);
goto L80b942;
L80b939:;
ecx=edi;
CP(0x80b940)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L80b942:;
ecx=M32(edx,0);
esi=(ebx+20);
edi=M32(ecx,16);
eax=(ecx+16);
edi=edi+eax;
M32(ebx,0)=0x0u;
M32(ebx,16)=0x0u;
M32(esi,0)=0xfu;
edx=(ecx+20);
M32(ebp-0x14u,0)=edx;
ecx=(ebx+16);
M32(ebp,12)=ecx;
M32(ebp-0x10u,0)=esi;
M8(ebx,0)=0x0u;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80b99d;}
L80b979:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=edi;
CP(0x80b983)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi+ebx,0)=0x0u;
esp=esp+0xcu;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80b99d:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80ba7b;}
L80b9a9:;
eax=edi;
eax=eax|0xfu;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L80b9bc;}
L80b9b5:;
eax=0x7fffffffu;
goto L80b9d3;
L80b9bc:;
M32(ebp,12)=0x16u;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((ca<cb)){eax=M32(ebp,12);}
M32(ebp,12)=ecx;
M32(ebp-0x10u,0)=esi;
L80b9d3:;
M32(ebp,16)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x80b9dd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x80b9f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+edi,0)=0x0u;
esp=esp+0xcu;
M32(ebx,0)=esi;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80ba15:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ba2f;}
L80ba23:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80ba2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80ba2f:;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=0xffffffffu;
L80ba39:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ba5b;}
L80ba40:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x80ba48)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80ba5b:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80ba6a)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80ba7b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L80ba7b:;
CP(0x80ba80)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80ba80);
}
u32 f_80ba90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80ba90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f160du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80bc82;}
L80bac2:;
ecx=M32(ebp,8);
ecx=ecx+ebx;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80bae6;}
L80bace:;
eax=M32(edx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80bbd6;}
L80bae2:;
ebx=edx;
goto L80bb06;
L80bae6:;
{u32 a=ecx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80bafa;}
L80baee:;
eax=ecx;
ebx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,12);
goto L80bb09;
L80bafa:;
ebx=M32(ebp-0x10u,0);
edx=ecx;
ecx=ebx;
CP(0x80bb06)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80bb06:;
ecx=M32(ebp,16);
L80bb09:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80bbd3;}
L80bb14:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80bb3a;}
L80bb1b:;
x0=(V){0,0,0,0};
M64(esi,0)=v_lo64(x0);
M32(esi,0)=eax;
M32(esi,4)=eax;
L80bb27:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80bb3a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80bbd3;}
L80bb43:;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
edx=ecx;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x80bb5e)g_esp=esp;eax=f_85a290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80bbab;}
L80bb65:;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x80bb70)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bb27;}
L80bb77:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80bb27;}
L80bb83:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x80bb89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L80bb27;}
L80bb91:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x80bb98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80bbab:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bbd3;}
L80bbb2:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80bbd3;}
L80bbbe:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x80bbc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L80bbd3;}
L80bbcc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x80bbd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L80bbd3:;
ebx=M32(ebp,12);
L80bbd6:;
SG(ebx);CP(0x80bbdb)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
edx=M32(ebp,16);
eax=(ebp-0x68u);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80bbfd)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80bc61;}
L80bc04:;
ecx=(ebp-0x68u);
SG(ebx);CP(0x80bc0c)g_esp=esp;eax=f_189e240(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bc26;}
L80bc22:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80bc26:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bb27;}
L80bc42:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80bc4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80bc61:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bc7b;}
L80bc6f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80bc78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80bc7b:;
M32(ebp-0x4u,0)=0xffffffffu;
L80bc82:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bcbe;}
L80bc89:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bca1;}
L80bc9d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80bca1:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80bcbe:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80bccd)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80bcde)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80bcde);
}
u32 f_80bce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L80bce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f163cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x24u,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80bd2b;}
L80bd0d:;
edi=M32(ebp,8);
edi=edi+edx;
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80bd56;}
L80bd19:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80bd74;}
L80bd2b:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x80bd40)g_esp=esp;eax=f_811d50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L80bd56:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80bd68;}
L80bd5e:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
goto L80bd74;
L80bd68:;
edx=edi;
ecx=esi;
CP(0x80bd71)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
L80bd74:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80bd2b;}
L80bd7b:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80bd2b;}
L80bd81:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80bd9f;}
L80bd85:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L80bdbc;
L80bd9f:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80bdb1;}
L80bda7:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
goto L80bdbc;
L80bdb1:;
edx=edi;
ecx=esi;
CP(0x80bdba)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L80bdbc:;
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80bded;}
L80bdc4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80bde1;}
L80bdc9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80bdd7;}
L80bdce:;
M32(ebp-0x10u,0)=0x0u;
goto L80bdfa;
L80bdd7:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ebp-0x10u,0)=eax;
goto L80bdfa;
L80bde1:;
ecx=M32(ecx,0);
CP(0x80bde8)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
goto L80bdfa;
L80bded:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
L80bdfa:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x80be01)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c05b;}
L80be0f:;
M32(ebp-0x34u,0)=eax;
ecx=(eax+4);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x38u,0)=ecx;
M32(ecx,0)=0x1u;
ecx=(eax+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x37747acu;
eax=eax+0xcu;
M32(ebp-0x3cu,0)=ecx;
M32(ecx,0)=0x1u;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x80be48)g_esp=esp;eax=f_81c550(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=eax;
ecx=0;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80bfeb;}
L80be69:;
M32(ebp-0x18u,0)=0x10u;
L80be70:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80be8f;}
L80be78:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80be8f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80bead;}
L80be93:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L80beca;
L80bead:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80bebf;}
L80beb5:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
goto L80beca;
L80bebf:;
edx=edi;
ecx=esi;
CP(0x80bec8)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L80beca:;
ecx=M32(ecx,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80bee7;}
L80bed7:;
eax=M32(ecx,20);
edx=(ecx+4);
eax=eax+M32(ebp-0x18u,0);
edx=edx+eax;
goto L80bfa3;
L80bee7:;
eax=M32(ecx,24);
M32(ebp-0x34u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80bf9e;}
L80befd:;
eax=(edx+1);
edi=0x1u;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x44u,0)=v_lo64(x1);
ecx=M32(ebp-0x40u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x28u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x34u,0);
edx=edx+edi;
L80bf67:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80bf82;}
L80bf73:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L80bf90;}
L80bf82:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80bf98;}
L80bf89:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L80bf67;
L80bf90:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
goto L80bfa3;
L80bf98:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
L80bf9e:;
edx=0x29b20e0u;
L80bfa3:;
eax=M32(esi,12);
x0=MV(edx,0);
ecx=M32(ebp-0x14u,0);
edx=edx|0xffffffffu;
MV(eax,0)=x0;
eax=M32(ebp-0x1cu,0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
eax=(eax+ecx*8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x80bfc6)g_esp=esp;eax=f_85a290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c005;}
L80bfd1:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x18u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80be70;}
L80bfe5:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
L80bfeb:;
ecx=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L80c005:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=esi;
edi=M32(ebp-0x24u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x80c01e)g_esp=esp;eax=f_811d50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
esp=esp+0x10u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80c049;}
L80c02d:;
esi=M32(ebp-0x20u,0);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x80c036)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80c049;}
L80c042:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x80c049)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L80c049:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L80c05b:;
ecx=(ebp-0x58u);
CP(0x80c063)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x80c071)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80c071);
}
u32 f_80c080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80c080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80c192;}
L80c095:;
edx=M32(esi,20);
edi=(esi+20);
edx=edx^edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80c0ae;}
L80c0a5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x80c0ae)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80c0ae:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c0c7;}
L80c0b5:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80c0c7:;
eax=M32(esi,12);
ecx=esi;
ebx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ebx=ebx^edi;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80c0ed;}
L80c0e4:;
CP(0x80c0e9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L80c10d;
L80c0ed:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x80c0fe)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80c10d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c1a0;}
L80c115:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+24);
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c192:;
edx=esi;
CP(0x80c199)g_esp=esp;eax=f_803070(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c1a0:;
edx=0x4u;
ecx=esi;
CP(0x80c1ac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80c1ac);
}
u32 f_80c1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80c1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f160du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80c278;}
L80c1e2:;
esi=M32(ebp,8);
esi=esi+ebx;
SG(ebx);CP(0x80c1ec)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80c20d)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c257;}
L80c214:;
ecx=(ebp-0x68u);
CP(0x80c21c)g_esp=esp;eax=f_854060(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x80c224)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x3774264u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c28d;}
L80c238:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c241)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80c257:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c271;}
L80c265:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c26e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L80c271:;
M32(ebp-0x4u,0)=0xffffffffu;
L80c278:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c2a0;}
L80c27f:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x80c287)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x3774264u;
L80c28d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80c2a0:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80c2af)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80c2c0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80c2c0);
}
u32 f_80c2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80c2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f160du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80c3a7;}
L80c302:;
esi=M32(ebp,8);
esi=esi+ebx;
SG(ebx);CP(0x80c30c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80c32d)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c386;}
L80c334:;
eax=M32(ebp-0x68u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x64u,0);
M32(edi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c359;}
L80c347:;
ecx=M32(eax,0);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x80c353)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x64u,0);
esp=esp+0x8u;
L80c359:;
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c3d5;}
L80c367:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c370)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c386:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c3a0;}
L80c394:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c39d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80c3a0:;
M32(ebp-0x4u,0)=0xffffffffu;
L80c3a7:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c3e8;}
L80c3ae:;
eax=M32(esi,0);
M32(edi,0)=eax;
M32(edi,4)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c3cf;}
L80c3c0:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x80c3cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L80c3cf:;
eax=M32(esi,4);
M32(edi,4)=eax;
L80c3d5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c3e8:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80c3f7)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80c408)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80c408);
}
u32 f_80c410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80c410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f1670u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=edx;
edx=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80c682;}
L80c44e:;
eax=M32(ebp,8);
edx=(ebp+12);
esi=esi-edi;
ecx=(ebp-0x24u);
eax=eax+edi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,16)=eax;
M32(ebp,12)=esi;
CP(0x80c467)g_esp=esp;eax=f_7f0e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=0x38e38e39u;
edi=M32(ebp-0x24u,0);
esi=0;
M32(ebp,12)=esi;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L80c664;}
L80c492:;
ebx=0;
L80c494:;
SG(ebx);CP(0x80c499)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
edx=M32(ebp,16);
eax=(ebp-0x70u);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(esi+edx);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x80c4bb)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c551;}
L80c4c6:;
ecx=M32(edi,0);
eax=M32(ebp-0x70u,0);
esi=(ecx+4);
M32(ecx+ebx,0)=eax;
esi=esi+ebx;
eax=(ebp-0x6cu);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80c528;}
L80c4da:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c4f2;}
L80c4e0:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x80c4e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L80c4f2:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c528;}
L80c4f9:;
ecx=M32(ecx,4);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x80c506)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x6cu,0);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c528;}
L80c515:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c51e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x6cu,0)=0x0u;
L80c528:;
SG(ebx);CP(0x80c52d)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c624;}
L80c53b:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c544)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
M32(ebp-0x6cu,0)=eax;
goto L80c624;
L80c551:;
SG(ebx);CP(0x80c556)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xb4u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,0);
esi=(ecx+4);
M32(ecx+ebx,0)=eax;
esi=esi+ebx;
eax=(ebp-0xb4u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80c5de;}
L80c57e:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c596;}
L80c584:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x80c58d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L80c596:;
ecx=M32(ebp-0xb4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c5de;}
L80c5a0:;
ecx=M32(ecx,4);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x80c5b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xb4u,0);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c5de;}
L80c5c5:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c5d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0xb4u,0)=0x0u;
L80c5de:;
SG(ebx);CP(0x80c5e3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c60a;}
L80c5f3:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c5ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
M32(ebp-0xb4u,0)=eax;
L80c60a:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c621;}
L80c612:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c61e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80c621:;
eax=M32(ebp-0x6cu,0);
L80c624:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c638;}
L80c62c:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80c635)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L80c638:;
M8(ebp-0x4u,0)=0x0u;
eax=0x38e38e39u;
ecx=M32(edi,4);
ebx=ebx+0x48u;
ecx=ecx-M32(edi,0);
esi=M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp,12)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80c494;}
L80c664:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x20u,0);
M32(ecx,4)=eax;
eax=ecx;
M32(ecx,0)=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L80c682:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c6a9;}
L80c689:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c694;}
L80c690:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80c694:;
eax=M32(esi,0);
ebx=0x3u;
esi=M32(esi,4);
M32(ebp-0x10u,0)=esi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
goto L80c6bb;
L80c6a9:;
edi=0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=edi;
esi=M32(ebp-0x10u,0);
ebx=(edi+5);
L80c6bb:;
eax=(ebp-0x14u);
M32(edx,0)=0x0u;
ecx=M32(eax,4);
M32(edx,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c6d6;}
L80c6d2:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L80c6d6:;
eax=M32(eax,0);
M32(edx,0)=eax;
eax=eax|0xffffffffu;
M32(edx,4)=ecx;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c70f;}
L80c6e5:;
ebx=ebx&0xfffffffbu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c70f;}
L80c6ec:;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80c70c;}
L80c6f3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x80c6f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80c70c;}
L80c705:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x80c70c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L80c70c:;
eax=eax|0xffffffffu;
L80c70f:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c737;}
L80c714:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80c737;}
L80c718:;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L80c737;}
L80c71f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x80c725)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L80c737;}
L80c730:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x80c737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L80c737:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_80c750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80c750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80c769;}
L80c762:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c769:;
esi=M32(eax,0);
edi=0;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80c78a;}
L80c772:;
edx=ecx;
ecx=esi;
SG(ebx);CP(0x80c77b)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,0);
esi=esi+0x48u;
edi=edi+eax;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L80c772;}
L80c78a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_80c7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L80c7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1e4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x44u,0)=eax;
M32(ebp-0xcu,0)=esi;
eax=M32(eax,0);
edi=(esi+20);
M32(ebp-0x40u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80c8bb;}
L80c7c6:;
edx=M32(edi,0);
edx=edx^edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80c7d9;}
L80c7d2:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x80c7d9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80c7d9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c7f2;}
L80c7e0:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80c7f2:;
edi=M32(esi,12);
eax=(esi+20);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,4));
esi=M32(eax,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
esi=esi^eax;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80c816;}
L80c80d:;
CP(0x80c812)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L80c836;
L80c816:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x80c827)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80c836:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e252;}
L80c83e:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x40u,0);
eax=(u8)ebx;
ebx=M32(ebp-0xcu,0);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
M32(edi,0)=edx;
M32(edi,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L80c8af:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80c8bb:;
ecx=M32(edi,0);
ebx=M32(eax,8);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80c8d3;}
L80c8ca:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x80c8d3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80c8d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80c8ec;}
L80c8da:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80c8ec:;
eax=M32(esi,12);
ecx=esi;
edi=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x5u,0)=(u8)eax;
eax=(esi+20);
edi=edi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80c915;}
L80c90c:;
CP(0x80c911)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L80c935;
L80c915:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x80c926)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80c935:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e252;}
L80c93d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(esi+24);
eax=M32(ecx,0);
eax=eax^ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x6u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(esi,0)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,3)=0xffu;
M32(esi,16)=eax;
eax=(esi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,8)=0x0u;
M32(esi,20)=eax;
eax=0x29b20c0u;
eax=eax-edi;
M32(esi,12)=0x0u;
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80ca9e;}
L80c9aa:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80c9cd;}
L80c9b7:;

L80c9c0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80c9c0;}
L80c9cd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e21d;}
L80c9e3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e233;}
L80c9fd:;
ebx=eax;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x54u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80ca2b;}
L80ca16:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80ca2b;}
L80ca21:;
ecx=M32(ebp-0xcu,0);
CP(0x80ca29)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80ca3b;
L80ca2b:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80ca38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80ca3b:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80ca49;}
L80ca41:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80ca49:;
ecx=M32(ebp-0x54u,0);
edx=edx-edi;
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x3cu,0);
M32(edi,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80ca8c;}
L80ca65:;
edx=0;
ecx=ebx;

L80ca70:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80ca70;}
L80ca8c:;
ecx=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
M32(esi,12)=ebx;
L80ca9e:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x44u,0);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x64u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80c8af;}
L80cac9:;

L80cad0:;
edx=(esi+8);
CP(0x80cad8)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0xcu,0);
ecx=(esi+32);
edx=ebx;
SG(ebx);CP(0x80cae5)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80e213;}
L80caee:;
eax=M32(ebx,12);
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x54u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x28u,0)=edx;
eax=0;
L80cb02:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=ebx;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80e2da;}
L80cb11:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cfc4;}
L80cb1d:;
eax=M32(edx,12);
ecx=M32(ebx,0);
M32(ebp-0x14u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80cebc;}
L80cb2e:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80cb98;}
L80cb33:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L80cc83;}
L80cb3c:;
eax=M32(edx,0);
ebx=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
M32(ebp-0x3cu,0)=eax;
edx=(eax+12);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x4u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,0);
ecx=ecx+ebx;
ebx=M32(ebp-0x3cu,0);
L80cb67:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x4u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cb7b;}
L80cb76:;
{u32 a=M32(ecx,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80cb90;}
L80cb7b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80cb89;}
L80cb82:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80cb67;
L80cb89:;
M32(ebp-0x4u,0)=0x29b20e0u;
L80cb90:;
ebx=M32(ebp-0x4u,0);
goto L80cec4;
L80cb98:;
ebx=S_tt(MD(edx,0));
x1=v_d(ebx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80cc83;}
L80cbb2:;
eax=(ebx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80cbd3;}
L80cbba:;
eax=(ecx+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ebx;
M32(ebp-0x4u,0)=eax;
ebx=eax;
goto L80cec4;
L80cbd3:;
eax=M32(ecx,24);
M32(ebp-0x34u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80cb89;}
L80cbe5:;
M64(ebp-0x84u,0)=v_lo64(x1);
ecx=M32(ebp-0x80u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x84u,0);
ebx=eax*0x5bd1e995u;
eax=ebx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x3cu,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x18u;
ecx=ecx+M32(ebp-0x14u,0);
ecx=ecx+eax;
L80cc4f:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x4u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cc71;}
L80cc5e:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L80cb90;}
L80cc71:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80cb89;}
L80cc7c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80cc4f;
L80cc83:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80ce1b;}
L80cc90:;
switch(eax){case 0:goto L80cdba;case 1:goto L80cd10;case 2:goto L80cc97;case 3:goto L80cdd9;case 4:goto L80cd9e;case 5:goto L80cec4;case 6:goto L80ce9b;case 7:goto L80ce8e;case 8:goto L80ce7e;case 9:goto L80ce9b;case 10:goto L80d846;case 11:goto L80d7a9;case 12:goto L80d736;case 13:goto L80d868;case 14:goto L80d81b;case 15:goto L80e012;case 16:goto L80df79;case 17:goto L80df08;case 18:goto L80e025;case 19:goto L80dfe4;default:BADJMP(0x80cc90,eax);}
L80cc97:;
x0=v_q(M64(edx,0));
M64(ebp-0x8cu,0)=v_lo64(x0);
ecx=M32(ebp-0x88u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x8cu,0);
ebx=eax*0x5bd1e995u;
eax=ebx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
ebx=M32(ebp-0x4u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x18u;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
M32(ebp-0x4u,0)=ebx;
goto L80ce61;
L80cd10:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x70u,0)=v_lo64(x0);
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x6cu,0);
ebx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ebx;}
ebx=ecx;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x70u,0)=ebx;
eax=edx;
M32(ebp-0x6cu,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=ecx*0x127409fu;
edx=M32(ebp-0x14u,0);
M32(ebp-0x68u,0)=eax;
edx=edx+0x18u;
eax=eax*0x4f9ffb7u;
ecx=ecx^eax;
eax=ebx*0x466f45du;
M32(ebp-0x4u,0)=ecx;
ebx=ecx;
ecx=M32(ebp-0x14u,0);
ebx=ebx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
M32(ebp-0x4u,0)=ebx;
goto L80ce61;
L80cd9e:;
edx=M32(edx,0);
ebx=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(edx,0);
goto L80ce4d;
L80cdba:;
eax=(ecx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
M32(ebp-0x4u,0)=ebx;
goto L80ce64;
L80cdd9:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
edx=eax*0xc2b2ae35u;
eax=0x1u;
ebx=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x4u,0)=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
ecx=ecx+M32(ebx,0);
goto L80ce5c;
L80ce1b:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
edx=eax*0xc2b2ae35u;
eax=0x1u;
ebx=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L80ce4d:;
ecx=M32(ebp-0x4u,0);
eax=eax^edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,0);
ecx=ecx+ebx;
L80ce5c:;
M32(ebp-0x4u,0)=ecx;
ebx=ecx;
L80ce61:;
edx=M32(ebp-0x28u,0);
L80ce64:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cea8;}
L80ce72:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80ce9b;}
L80ce77:;
switch(eax){case 0:goto L80cec4;case 1:goto L80ce9b;case 2:goto L80ce8e;case 3:goto L80ce7e;case 4:goto L80ce9b;case 5:goto L80d846;case 6:goto L80d7a9;case 7:goto L80d736;case 8:goto L80d868;case 9:goto L80d81b;case 10:goto L80e012;case 11:goto L80df79;case 12:goto L80df08;case 13:goto L80e025;case 14:goto L80dfe4;default:BADJMP(0x80ce77,eax);}
L80ce7e:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L80cec4;}
L80ce8c:;
goto L80cea8;
L80ce8e:;
CP(0x80ce93)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x28u,0);
ecx=(u8)eax;
goto L80cea4;
L80ce9b:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L80cea4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80cec4;}
L80cea8:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80cebc;}
L80ceb2:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
goto L80ce64;
L80cebc:;
ebx=0x29b20e0u;
M32(ebp-0x4u,0)=ebx;
L80cec4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L80cf7c;}
L80ced1:;
edx=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x38u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L80cf7c;}
L80cee2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,19));
M8(ebp-0x5u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L80cf7c;}
L80cef1:;
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x38u,0);
ebx=M32(ebp-0x38u,0);
ebx=ebx+0x28u;
eax=M32(edx,0);
ebx=ebx+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
esi=M32(ebp-0x48u,0);
edx=edx^eax;
M32(ebp-0x3cu,0)=edx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0xcu;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,0);
ecx=ecx+ebx;
ebx=M32(ebp-0x3cu,0);

L80cf40:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cf51;}
L80cf4c:;
{u32 a=M32(ecx,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80cf64;}
L80cf51:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80cf5f;}
L80cf58:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80cf40;
L80cf5f:;
ecx=0x29b20e0u;
L80cf64:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80d094;}
L80cf6e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d06e;}
L80cf76:;
ecx=M32(ebp-0x14u,0);
L80cf79:;
ebx=M32(ebp-0x4u,0);
L80cf7c:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80e2c7;}
L80cf86:;
M8(ecx,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80e19b;}
L80cf96:;
edx=M32(ebp-0x28u,0);
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e2af;}
L80cfa4:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d0a9;}
L80cfad:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80e23a;}
L80cfbf:;
goto L80d0c0;
L80cfc4:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80cfe8;}
L80cfcb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80cfe1;}
L80cfd0:;
eax=M32(ebp-0x40u,0);
eax=M32(eax,0);
eax=eax^M32(ebp-0x40u,0);
ecx=M32(eax+ecx*4,1496);
goto L80cff1;
L80cfe1:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L80cfed;
L80cfe8:;
eax=M32(ebx,0);
eax=eax+0x10u;
L80cfed:;
ecx=M32(eax,0);
ecx=ecx+eax;
L80cff1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d05f;}
L80cff5:;
edx=M32(ebp-0x40u,0);
ebx=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=edx;
ecx=eax;
edx=edx+0xcu;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
ecx=ecx+M32(ebx,0);
ebx=M32(ebp-0x3cu,0);
L80d032:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d043;}
L80d03e:;
{u32 a=M32(ecx,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80d051;}
L80d043:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d059;}
L80d04a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80d032;
L80d051:;
edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x20u,0);
goto L80d064;
L80d059:;
edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x20u,0);
L80d05f:;
ecx=0x29b20e0u;
L80d064:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80e2cf;}
L80d06e:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80e1dd;}
L80d078:;
x0=MV(ecx,0);
eax=M32(ebp-0x10u,0);
ebx=(ebp-0x100u);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(ebp-0x100u,0)=x0;
goto L80cb02;
L80d094:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x38u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(ecx+eax,19)=(u8)edx;
goto L80cf79;
L80d0a9:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d0c0;}
L80d0ae:;
ecx=edx;
CP(0x80d0b5)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L80e25f;}
L80d0bd:;
edx=M32(ebp-0x28u,0);
L80d0c0:;
ecx=M32(edx,12);
ebx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d723;}
L80d0cf:;
eax=M32(ebx,8);
x0=v_q(M64(edx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80d723;}
L80d0ed:;
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=0x0u;
edx=(ebp-0x170u);
M64(ebp-0x110u,0)=v_lo64(x0);
ecx=ebx;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
MV(ebp-0x120u,0)=x0;
CP(0x80d139)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=eax;
edx=(ebp-0x170u);
M32(ebp-0x4cu,0)=eax;
ecx=ebx;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x80d150)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d171;}
L80d15f:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x170u);
g_x1=x1;CP(0x80d16e)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x4cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80d171:;
edx=(ebp-0x4cu);
ecx=(ebp-0x170u);
CP(0x80d17f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4cu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
CP(0x80d195)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x4cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L80d1c1;}
L80d1a4:;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(ebp-0x4cu,0)=edx;
CP(0x80d1b6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
L80d1c1:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e297;}
L80d1cd:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e297;}
L80d1db:;
edx=M32(ebx,8);
edi=M32(ebx,24);
M32(ebp-0x30u,0)=edx;
edx=M8(ebx,6);
M32(ebp-0x5cu,0)=edx;
edx=(ebx+24);
edi=edi+edx;
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x64u,0);
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80d387;}
L80d1ff:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e277;}
L80d210:;
eax=M32(ebp-0x30u,0);
edx=(ebx+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d249;}
L80d23d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L80d250;
L80d249:;
M32(ebp-0x10u,0)=0xffffffffu;
L80d250:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d267;}
L80d25b:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80d26a;
L80d267:;
eax=eax|0xffffffffu;
L80d26a:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80d2b9;}
L80d273:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80d2a6;}
L80d27b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80d286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d32e;}
L80d299:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80d2a1:;
goto L80d32e;
L80d2a6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80d2af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L80d2c9;
L80d2b9:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80d2c4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L80d2c9:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d2d8;}
L80d2d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80d2d8:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d300;}
L80d2df:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d300;}
L80d2e3:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80d2fa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
L80d300:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80d317;}
L80d307:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80d312)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80d32b;
L80d317:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80d328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80d32b:;
ecx=M32(ebp-0x38u,0);
L80d32e:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x1cu,0);
edx=(eax+ebx);
eax=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80d37e;}
L80d35e:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(ebx,8);

L80d370:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80d370;}
L80d37e:;
eax=M32(ebp-0x4u,0);
edx=(ebx+24);
M32(ebx,8)=ecx;
L80d387:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d39b;}
L80d38b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L80d489;
L80d39b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80d3bd;}
L80d3a6:;

L80d3b0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d3b0;}
L80d3bd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e27f;}
L80d3d3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M32(ebp-0x4u,0)=eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e277;}
L80d3ed:;
ecx=eax;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d420;}
L80d409:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80d420;}
L80d414:;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80d41e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80d430;
L80d420:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80d42d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80d430:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d442;}
L80d43a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80d442:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x5u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80d486;}
L80d464:;
edx=0;
esi=eax;
L80d468:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L80d468;}
L80d483:;
esi=M32(ebp-0x48u,0);
L80d486:;
ecx=M32(ebp-0x10u,0);
L80d489:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebx,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x4u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebx,5)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M32(ebx,12)=ecx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80d66b;}
L80d4a7:;
esi=M32(ebp-0x30u,0);
edx=(ebx+20);
M32(ebx,8)=eax;
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=ecx;

L80d4c0:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80d510;}
L80d4ce:;
ecx=M32(ebp-0xcu,0);
eax=(edi+1);
x0=v_d(eax);
edx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xd0u);
M32(ebp-0xc4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xd0u,0)=v_lo64(x0);
SG(edi);CP(0x80d4fc)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(ebx+20);
esp=esp+0x4u;
x0=MV(ebx+ecx,20);
ecx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L80d510:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80d4c0;}
L80d51b:;
{u32 a=M32(ebp-0x1cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x64u,0);
M8(ebp-0x5u,0)=(u8)eax;
if((fa>fb)){goto L80e277;}
L80d533:;
eax=M32(edx,0);
ecx=M32(ebp-0x18u,0);
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x40u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d566;}
L80d55a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L80d56d;
L80d566:;
M32(ebp-0x10u,0)=0xffffffffu;
L80d56d:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80d584;}
L80d578:;
eax=M32(ebp-0x4u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80d587;
L80d584:;
eax=eax|0xffffffffu;
L80d587:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80d5d4;}
L80d590:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80d5c1;}
L80d598:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80d5a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d648;}
L80d5b4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80d5bc:;
goto L80d648;
L80d5c1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80d5ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L80d5e4;
L80d5d4:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80d5df)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L80d5e4:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80d5f3;}
L80d5eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80d5f3:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d61a;}
L80d5fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80d61a;}
L80d5fe:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80d614)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
L80d61a:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80d631;}
L80d621:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80d62c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80d645;
L80d631:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80d642)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80d645:;
ecx=M32(ebp-0x18u,0);
L80d648:;
edx=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x4u,0);
ecx=ecx-M32(ebp-0x4u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+20);
edx=M32(ebp-0x10u,0);
edx=edx-eax;
M32(eax,0)=edx;
L80d66b:;
ecx=M32(ebp-0x5cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80d6ef;}
L80d682:;
edi=M32(ebp-0x34u,0);
eax=ecx;
esi=M32(ebp-0xcu,0);
edi=edi+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
L80d692:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80d6db;}
L80d698:;
eax=M32(edi,0);
edx=ebx;
ecx=M32(edi,4);
M32(ebp-0xb0u,0)=eax;
eax=M32(edi,8);
M32(ebp-0xa8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xacu,0)=ecx;
M32(ebp-0xa4u,0)=eax;
ecx=esi;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80d6ce)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L80d6db:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L80d692;}
L80d6e6:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x64u,0);
edx=M32(ebp-0x5cu,0);
L80d6ef:;
ecx=M32(ebp-0x34u,0);
L80d6f2:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80d70f;}
L80d6fa:;
eax=M8(ebx,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xcu,0);
CP(0x80d70c)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L80d70f:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
edx=ebx;
SG(edi);CP(0x80d71c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L80e195;
L80d723:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80d868;}
L80d72f:;
switch(eax){case 0:goto L80d846;case 1:goto L80d7a9;case 2:goto L80d736;case 3:goto L80d868;case 4:goto L80d81b;case 5:goto L80e012;case 6:goto L80df79;case 7:goto L80df08;case 8:goto L80e025;case 9:goto L80dfe4;default:BADJMP(0x80d72f,eax);}
L80d736:;
x0=v_q(M64(edx,0));
M64(ebp-0x94u,0)=v_lo64(x0);
ecx=M32(ebp-0x90u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x94u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=(ebx+24);
M32(ebp-0x4u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
L80d78a:;
ecx=M32(ebp-0x14u,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ecx,0);
ebx=ebx+ecx;
goto L80d8a6;
L80d7a9:;
x0=v_q(M64(edx,0));
eax=0;
ebx=M32(edx,8);
M64(ebp-0x7cu,0)=v_lo64(x0);
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x78u,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x7cu,0)=edx;
eax=ebx;
M32(ebp-0x78u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ebx;
ebx=M32(ebp-0x14u,0);
ebx=ebx+0x18u;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x4u,0)=ebx;
ebx=eax*0x4f9ffb7u;
eax=edx*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ebx=ebx^eax;
goto L80d78a;
L80d81b:;
edx=M32(edx,0);
eax=(ebx+24);
M32(ebp-0x4u,0)=eax;
edx=edx+0xcu;
eax=M32(ebp-0x14u,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
ecx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ecx;
ebx=ebx+M32(ecx,0);
goto L80d8a6;
L80d846:;
eax=(ebx+24);
ebx=0x1u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(eax+24);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ecx;
ebx=ebx+M32(ecx,0);
goto L80d8a9;
L80d868:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
edx=(ebx+24);
ecx=ecx*0x85ebca6bu;
M32(ebp-0x4u,0)=edx;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
L80d8a6:;
eax=M32(ebp-0x14u,0);
L80d8a9:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d8bb;}
L80d8af:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80e153;}
L80d8bb:;
ecx=eax;
CP(0x80d8c2)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80ded6;}
L80d8cd:;
ebx=M32(ebp-0x14u,0);
edx=(ebp-0x1e0u);
x0=(V){0,0,0,0};
M32(ebp-0x178u,0)=eax;
ecx=ebx;
M64(ebp-0x180u,0)=v_lo64(x0);
MV(ebp-0x1e0u,0)=x0;
MV(ebp-0x1d0u,0)=x0;
MV(ebp-0x1c0u,0)=x0;
MV(ebp-0x1b0u,0)=x0;
MV(ebp-0x1a0u,0)=x0;
MV(ebp-0x190u,0)=x0;
CP(0x80d918)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=eax;
edx=(ebp-0x1e0u);
M32(ebp-0x50u,0)=eax;
ecx=ebx;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x80d92f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80d950;}
L80d93e:;
x1=v_q(M64(eax,0));
ecx=(ebp-0x1e0u);
g_x1=x1;CP(0x80d94d)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x50u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80d950:;
edx=(ebp-0x50u);
ecx=(ebp-0x1e0u);
CP(0x80d95e)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x50u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
CP(0x80d974)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x50u,0);
esp=esp+0x4u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80d9a4;}
L80d984:;
edx=M32(ebp-0x5cu,0);
ecx=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
M32(ebp-0x50u,0)=edx;
CP(0x80d999)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x50u,0)=edx;
L80d9a4:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e297;}
L80d9b0:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e297;}
L80d9be:;
ecx=M32(ebx,8);
esi=M32(ebx,24);
M32(ebp-0x20u,0)=ecx;
ecx=M8(ebx,6);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebx+24);
esi=esi+ecx;
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x48u,0);
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80db67;}
L80d9e2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e277;}
L80d9f3:;
eax=M32(ebp-0x20u,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+20);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80da2e;}
L80da22:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L80da35;
L80da2e:;
M32(ebp-0x10u,0)=0xffffffffu;
L80da35:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80da4c;}
L80da40:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80da4f;
L80da4c:;
eax=eax|0xffffffffu;
L80da4f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80da9e;}
L80da58:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80da8b;}
L80da60:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80da6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80db13;}
L80da7e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80da86:;
goto L80db13;
L80da8b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80da94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L80daae;
L80da9e:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80daa9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L80daae:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80dabd;}
L80dab5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80dabd:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80dae5;}
L80dac4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80dae5;}
L80dac8:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80dadf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
L80dae5:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80dafc;}
L80daec:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80daf7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80db10;
L80dafc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80db0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80db10:;
ecx=M32(ebp-0x1cu,0);
L80db13:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x38u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+ebx);
eax=M32(ebx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80db5e;}
L80db43:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebx,8);
L80db50:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80db50;}
L80db5e:;
eax=M32(ebp-0x4u,0);
ecx=(ebx+24);
M32(ebx,8)=edx;
L80db67:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80db7b;}
L80db6b:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L80dc69;
L80db7b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80db9d;}
L80db86:;

L80db90:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80db90;}
L80db9d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e27f;}
L80dbb3:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M32(ebp-0x4u,0)=eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e277;}
L80dbcd:;
ecx=eax;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x5cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80dc00;}
L80dbe9:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80dc00;}
L80dbf4:;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80dbfe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80dc10;
L80dc00:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80dc0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80dc10:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80dc22;}
L80dc1a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80dc22:;
edx=M32(ebp-0x5cu,0);
eax=M8(ebp-0x5u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+24);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80dc66;}
L80dc44:;
edx=0;
esi=eax;
L80dc48:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L80dc48;}
L80dc63:;
esi=M32(ebp-0x48u,0);
L80dc66:;
ecx=M32(ebp-0x44u,0);
L80dc69:;
edx=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M8(ebx,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(ebx,12)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80de4a;}
L80dc89:;
M32(ebx,8)=eax;
ecx=(ebx+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
esi=eax;

L80dca0:;
eax=M32(ecx,0);
M32(ebp-0x5cu,0)=eax;
eax=eax+esi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80dcf3;}
L80dcae:;
ecx=M32(ebp-0xcu,0);
eax=(edi+1);
x0=v_d(eax);
edx=ebx;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xe0u);
M32(ebp-0xd4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xe0u,0)=v_lo64(x0);
SG(edi);CP(0x80dcdc)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
edx=M32(ebp-0x5cu,0);
ecx=(esi+ebx);
esp=esp+0x4u;
x0=MV(ecx+edx,20);
edx=M32(ebp-0x20u,0);
ecx=(ebx+20);
MV(eax,0)=x0;
L80dcf3:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80dca0;}
L80dcfb:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x64u,0);
M8(ebp-0x5u,0)=(u8)eax;
if((fa>fb)){goto L80e277;}
L80dd13:;
eax=M32(ecx,0);
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x40u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80dd45;}
L80dd39:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L80dd4c;
L80dd45:;
M32(ebp-0x10u,0)=0xffffffffu;
L80dd4c:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80dd63;}
L80dd57:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80dd66;
L80dd63:;
eax=eax|0xffffffffu;
L80dd66:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80ddb3;}
L80dd6f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80dda0;}
L80dd77:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80dd82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x30u,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80de27;}
L80dd93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80dd9b:;
goto L80de27;
L80dda0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80dda9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L80ddc3;
L80ddb3:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80ddbe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L80ddc3:;
eax=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80ddd2;}
L80ddca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e252;}
L80ddd2:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ddf9;}
L80ddd9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ddf9;}
L80dddd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80ddf3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L80ddf9:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80de10;}
L80de00:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80de0b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80de24;
L80de10:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80de21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L80de24:;
ecx=M32(ebp-0x30u,0);
L80de27:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+20);
edx=M32(ebp-0x10u,0);
edx=edx-eax;
M32(eax,0)=edx;
L80de4a:;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x2cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80dece;}
L80de61:;
edi=M32(ebp-0x3cu,0);
eax=ecx;
esi=M32(ebp-0xcu,0);
edi=edi+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
L80de71:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80deba;}
L80de77:;
eax=M32(edi,0);
edx=ebx;
ecx=M32(edi,4);
M32(ebp-0xc0u,0)=eax;
eax=M32(edi,8);
M32(ebp-0xb8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbcu,0)=ecx;
M32(ebp-0xb4u,0)=eax;
ecx=esi;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80dead)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L80deba:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L80de71;}
L80dec5:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x64u,0);
edx=M32(ebp-0x2cu,0);
L80dece:;
ecx=M32(ebp-0x3cu,0);
goto L80d6f2;
L80ded6:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edx=M32(ebx,20);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xf0u,0)=ecx;
M32(ebp-0xecu,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80e04b;}
L80df01:;
switch(eax){case 0:goto L80e012;case 1:goto L80df79;case 2:goto L80df08;case 3:goto L80e025;case 4:goto L80dfe4;default:BADJMP(0x80df01,eax);}
L80df08:;
x0=v_q(M64(ebp-0xf0u,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
ecx=M32(ebp-0x98u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x9cu,0);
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
L80df5a:;
ecx=M32(ebp-0x14u,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80e086;
L80df79:;
M32(ebp-0x5cu,0)=0x0u;
eax=edx;
M32(ebp-0x5cu,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80df98;}
L80df91:;
M32(ebp-0x1cu,0)=0x0u;
L80df98:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa!=fb)){ecx=edx;}
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x10u,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x127409fu;
eax=M32(ebp-0x1cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x1cu,0);
eax=eax*0x466f45du;
edx=edx^eax;
eax=M32(ebp-0x10u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x10u,0);
eax=eax*0x4f9ffb7u;
goto L80e06a;
L80dfe4:;
eax=M32(ebp-0x14u,0);
edx=(ecx+12);
M32(ebp-0x10u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x10u,0);
edx=edx&eax;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80e086;
L80e012:;
eax=M32(ebp-0x14u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x1cu,0);
goto L80e07c;
L80e025:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
goto L80df5a;
L80e04b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L80e06a:;
ecx=M32(ebp-0x14u,0);
edx=edx^eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L80e07c:;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L80e086:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80e10e;}
L80e08e:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80e0b9;}
L80e09f:;

L80e0a0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80e0a0;}
L80e0b9:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(ebx,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e105;}
L80e0eb:;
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
L80e105:;
M32(ebx,12)=0x0u;
goto L80e153;
L80e10e:;
ecx=M32(ebx,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e13a;}
L80e11b:;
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
L80e13a:;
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
L80e153:;
edx=M32(ebp-0x28u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80e198;}
L80e179:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e198;}
L80e182:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e198;}
L80e18a:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80e195)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L80e195:;
esp=esp+0x4u;
L80e198:;
ecx=M32(ebp-0x14u,0);
L80e19b:;
eax=(ecx+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
ecx=M32(ebp-0x54u,0);
x0=MV(ecx,0);
MV(ebx,0)=x0;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80e1f3;}
L80e1bc:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e1f3;}
L80e1c5:;
ecx=M32(ecx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e1f3;}
L80e1cd:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80e1d8)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L80e1f3;
L80e1dd:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x80e1f0)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L80e1f3:;
ecx=M32(ebp-0xcu,0);
{u32 t=(ecx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esi,0);
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80cad0;}
L80e207:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80e213:;
esp-=4;M32(esp,0)=0x3774628u;
SG(ebx);SG(edi);CP(0x80e21d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80e21d);
L80e21d:;
M32(ebp-0x54u,0)=0x3e73abcu;
eax=M32(ebp-0x54u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x80e233)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e233);
L80e233:;
ecx=edx;
SG(ebx);SG(edi);CP(0x80e23a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x80e23a);
L80e23a:;
M32(ebp-0x2cu,0)=0x440cf76u;
eax=M32(ebp-0x2cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e252)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e252);
L80e252:;
ecx=M32(ebp-0xcu,0);
edx=0x4u;
CP(0x80e25f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80e25f);
L80e25f:;
M32(ebp-0x2cu,0)=0x4415236u;
eax=M32(ebp-0x2cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e277)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e277);
L80e277:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x80e27f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x80e27f);
L80e27f:;
M32(ebp-0x2cu,0)=0x3e73abcu;
eax=M32(ebp-0x2cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e297)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e297);
L80e297:;
M32(ebp-0x2cu,0)=0x3f0297eu;
eax=M32(ebp-0x2cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e2af)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e2af);
L80e2af:;
M32(ebp-0x2cu,0)=0x4404d0au;
eax=M32(ebp-0x2cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e2c7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e2c7);
L80e2c7:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x80e2cf)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x80e2cf);
L80e2cf:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x80e2da)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x80e2da);
L80e2da:;
M32(ebp-0x2cu,0)=0x3bbd82cu;
eax=M32(ebp-0x2cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x80e2f2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x80e2f2);
}
u32 f_80e350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80e350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f160du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e42e;}
L80e381:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi+ebx;
SG(ebx);CP(0x80e38c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80e3ad)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e40d;}
L80e3b5:;
ecx=(ebp-0x68u);
SG(ebx);CP(0x80e3bd)g_esp=esp;eax=f_1a5f380(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e3d7;}
L80e3d3:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80e3d7:;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e457;}
L80e3ef:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80e3f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80e40d:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e427;}
L80e41b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80e424)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L80e427:;
M32(ebp-0x4u,0)=0xffffffffu;
L80e42e:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e469;}
L80e435:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e44d;}
L80e449:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80e44d:;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
L80e457:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80e469:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80e478)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80e489)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80e489);
}
u32 f_80e490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L80e490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e5a2;}
L80e4a5:;
edx=M32(esi,20);
edi=(esi+20);
edx=edx^edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80e4be;}
L80e4b5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x80e4be)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80e4be:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e4d7;}
L80e4c5:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80e4d7:;
eax=M32(esi,12);
ecx=esi;
ebx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ebx=ebx^edi;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80e4fd;}
L80e4f4:;
CP(0x80e4f9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L80e51d;
L80e4fd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x80e50e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80e51d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e5b0;}
L80e525:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+24);
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80e5a2:;
edx=esi;
CP(0x80e5a9)g_esp=esp;eax=f_802d70(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L80e5b0:;
edx=0x4u;
ecx=esi;
CP(0x80e5bc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x80e5bc);
}
u32 f_80e5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L80e5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f160du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L80e69e;}
L80e5f1:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi+ebx;
SG(ebx);CP(0x80e5fc)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x80e61d)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e67d;}
L80e625:;
ecx=(ebp-0x68u);
SG(ebx);CP(0x80e62d)g_esp=esp;eax=f_1a5f1c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e647;}
L80e643:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80e647:;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e6c7;}
L80e65f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80e668)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L80e67d:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e697;}
L80e68b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x80e694)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L80e697:;
M32(ebp-0x4u,0)=0xffffffffu;
L80e69e:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e6d9;}
L80e6a5:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80e6bd;}
L80e6b9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80e6bd:;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
L80e6c7:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L80e6d9:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3774764u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80e6e8)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x80e6f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x80e6f9);
}
u32 f_80e700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L80e700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1dcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=esi;
eax=M32(eax,0);
edi=(esi+20);
M32(ebp-0x44u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e81b;}
L80e726:;
edx=M32(edi,0);
edx=edx^edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80e739;}
L80e732:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x80e739)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80e739:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e752;}
L80e740:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80e752:;
edi=M32(esi,12);
eax=(esi+20);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,4));
esi=M32(eax,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
esi=esi^eax;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80e776;}
L80e76d:;
CP(0x80e772)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L80e796;
L80e776:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x80e787)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80e796:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8100c6;}
L80e79e:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x44u,0);
eax=(u8)ebx;
ebx=M32(ebp-0xcu,0);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
M32(edi,0)=edx;
M32(edi,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L80e80f:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L80e81b:;
ecx=M32(edi,0);
ebx=M32(eax,4);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80e833;}
L80e82a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x80e833)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80e833:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L80e84c;}
L80e83a:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L80e84c:;
eax=M32(esi,12);
ecx=(esi+20);
edi=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=edi^ecx;
M32(ebp-0x24u,0)=eax;
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80e875;}
L80e86c:;
CP(0x80e871)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L80e895;
L80e875:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(edi+312);
CP(0x80e886)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L80e895:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8100c6;}
L80e89d:;
{u32 t=(edi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(edi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(esi+24);
eax=M32(ecx,0);
eax=eax^ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x6u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
M8(esi,0)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,3)=0xffu;
M32(esi,16)=eax;
eax=(esi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,8)=0x0u;
M32(esi,20)=eax;
eax=0x29b20c0u;
eax=eax-edi;
M32(esi,12)=0x0u;
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80e9fe;}
L80e90a:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80e92d;}
L80e917:;

L80e920:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80e920;}
L80e92d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L810091;}
L80e943:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x60u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8100a7;}
L80e95d:;
ebx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x5cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80e98b;}
L80e976:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80e98b;}
L80e981:;
ecx=M32(ebp-0xcu,0);
CP(0x80e989)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80e99b;
L80e98b:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80e998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80e99b:;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80e9a9;}
L80e9a1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80e9a9:;
ecx=M32(ebp-0x5cu,0);
edx=edx-edi;
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x60u,0);
M32(edi,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80e9ec;}
L80e9c5:;
edx=0;
ecx=ebx;

L80e9d0:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80e9d0;}
L80e9ec:;
ecx=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
M32(esi,12)=ebx;
L80e9fe:;
eax=M32(ebp-0x24u,0);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x1cu,0);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(edi,0);
edi=M32(edi,0);
M32(ebp-0x50u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x5cu,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80e80f;}
L80ea28:;

L80ea30:;
edx=(esi+16);
ecx=ebx;
CP(0x80ea3a)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+40);
edx=ebx;
SG(ebx);CP(0x80ea44)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L810087;}
L80ea4d:;
eax=M32(ebx,12);
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x60u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0x28u,0)=edx;
eax=0;
L80ea61:;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L81014e;}
L80ea70:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ee98;}
L80ea7c:;
esi=M32(edx,12);
eax=esi;
ebx=M32(ebx,0);
M32(ebp-0x10u,0)=ebx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80ed9c;}
L80ea8f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80eaf8;}
L80ea94:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L80ebd4;}
L80ea9d:;
eax=M32(edx,0);
esi=(ebx+24);
ecx=M32(ebp-0x10u,0);
ebx=0x1u;
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=M32(ebp-0x2cu,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L80eac6:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
M32(ebp-0x8u,0)=ebx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80eada;}
L80ead5:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80eaf0;}
L80eada:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80eae8;}
L80eae1:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L80eac6;
L80eae8:;
eax=0x29b20e0u;
M32(ebp-0x8u,0)=eax;
L80eaf0:;
ebx=M32(ebp-0x8u,0);
goto L80eda1;
L80eaf8:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80ebd4;}
L80eb12:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80eb2f;}
L80eb1a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+4);
ecx=ecx+M32(ebx,20);
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;
ebx=eax;
goto L80eda1;
L80eb2f:;
eax=M32(ebx,24);
M32(ebp-0x2cu,0)=eax;
eax=eax+0x18u;
eax=eax+ebx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80eae8;}
L80eb41:;
M64(ebp-0x80u,0)=v_lo64(x1);
ebx=0x1u;
ecx=M32(ebp-0x7cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x80u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x10u,0);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(ebp-0x2cu,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ebp-0x10u,0);
ecx=ecx+ebx;
L80eba0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x8u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ebc2;}
L80ebaf:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L80eaf0;}
L80ebc2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80eae8;}
L80ebcd:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80eba0;
L80ebd4:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80ed09;}
L80ebe0:;
switch(eax){case 0:goto L80eced;case 1:goto L80ec5e;case 2:goto L80ebe7;case 3:goto L80ed09;case 4:goto L80ecde;case 5:goto L80eda1;case 6:goto L80ed7e;case 7:goto L80ed71;case 8:goto L80ed61;case 9:goto L80ed7e;case 10:goto L80f6ec;case 11:goto L80f65e;case 12:goto L80f5f4;case 13:goto L80f708;case 14:goto L80f6ca;case 15:goto L80fea5;case 16:goto L80fdf3;case 17:goto L80fd9c;case 18:goto L80febf;case 19:goto L80fe7f;default:BADJMP(0x80ebe0,eax);}
L80ebe7:;
x0=v_q(M64(edx,0));
ebx=ebx+0x18u;
M64(ebp-0x88u,0)=v_lo64(x0);
ecx=M32(ebp-0x84u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x88u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x10u,0);
edx=eax*0x5bd1e995u;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
ecx=ecx+M32(ebx,0);
M32(ebp-0x8u,0)=ecx;
ebx=ecx;
goto L80ed44;
L80ec5e:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0x6cu,0)=v_lo64(x0);
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x68u,0);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x6cu,0)=esi;
eax=edx;
M32(ebp-0x68u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(ebx+24);
M32(ebp-0x64u,0)=eax;
eax=eax*0x4f9ffb7u;
ebx=ecx*0x127409fu;
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
ebx=ebx^eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L80ed44;
L80ecde:;
edx=M32(edx,0);
eax=M32(ebp-0x10u,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L80ed2e;
L80eced:;
ecx=M32(ebp-0x10u,0);
eax=(ebx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L80ed47;
L80ed09:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L80ed2e:;
esi=(ebx+24);
eax=eax^edx;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L80ed44:;
edx=M32(ebp-0x28u,0);
L80ed47:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ed8b;}
L80ed55:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80ed7e;}
L80ed5a:;
switch(eax){case 0:goto L80eda1;case 1:goto L80ed7e;case 2:goto L80ed71;case 3:goto L80ed61;case 4:goto L80ed7e;case 5:goto L80f6ec;case 6:goto L80f65e;case 7:goto L80f5f4;case 8:goto L80f708;case 9:goto L80f6ca;case 10:goto L80fea5;case 11:goto L80fdf3;case 12:goto L80fd9c;case 13:goto L80febf;case 14:goto L80fe7f;default:BADJMP(0x80ed5a,eax);}
L80ed61:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L80eda1;}
L80ed6f:;
goto L80ed8b;
L80ed71:;
CP(0x80ed76)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x28u,0);
ecx=(u8)eax;
goto L80ed87;
L80ed7e:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L80ed87:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80eda1;}
L80ed8b:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ed9c;}
L80ed95:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L80ed47;
L80ed9c:;
ebx=0x29b20e0u;
L80eda1:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L80ee50;}
L80edae:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x30u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L80ee50;}
L80edbf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L80ee50;}
L80edce:;
ecx=M32(ebp-0x44u,0);
esi=esi+0x28u;
edi=M32(ebp-0x30u,0);
esi=esi+edx;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(ebp-0x2cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi,22));
edi=M32(ebp-0x50u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x2cu,0);
L80ee17:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ee28;}
L80ee23:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ee3b;}
L80ee28:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ee36;}
L80ee2f:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80ee17;
L80ee36:;
ecx=0x29b20e0u;
L80ee3b:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ef62;}
L80ee45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80ef3c;}
L80ee4d:;
esi=M32(ebp-0x10u,0);
L80ee50:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L81013b;}
L80ee5a:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L810005;}
L80ee6a:;
ebx=M32(ebp-0x28u,0);
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L810123;}
L80ee78:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ef77;}
L80ee81:;
x0=v_q(M64(ebx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8100ae;}
L80ee93:;
goto L80ef8b;
L80ee98:;
esi=M32(ebp-0x44u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80eebb;}
L80eea2:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L80eeb4;}
L80eea7:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L80eec4;
L80eeb4:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L80eec0;
L80eebb:;
eax=M32(ebx,0);
eax=eax+0x10u;
L80eec0:;
ecx=M32(eax,0);
ecx=ecx+eax;
L80eec4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ef2d;}
L80eec8:;
eax=M32(esi,0);
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(ebx+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L80ef00:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ef11;}
L80ef0c:;
{u32 a=M32(ecx,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ef1f;}
L80ef11:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ef27;}
L80ef18:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L80ef00;
L80ef1f:;
edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x18u,0);
goto L80ef32;
L80ef27:;
edx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x18u,0);
L80ef2d:;
ecx=0x29b20e0u;
L80ef32:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L810143;}
L80ef3c:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L810046;}
L80ef46:;
x0=MV(ecx,0);
eax=M32(ebp-0x34u,0);
ebx=(ebp-0xf8u);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
MV(ebp-0xf8u,0)=x0;
goto L80ea61;
L80ef62:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x30u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L80ee50;
L80ef77:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ef8b;}
L80ef7c:;
ecx=ebx;
CP(0x80ef83)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8100d3;}
L80ef8b:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80f5e1;}
L80ef97:;
eax=M32(esi,8);
x0=v_q(M64(ebx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L80f5e1;}
L80efb5:;
x0=(V){0,0,0,0};
M32(ebp-0x100u,0)=0x0u;
edx=(ebp-0x168u);
M64(ebp-0x108u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
MV(ebp-0x138u,0)=x0;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
CP(0x80f001)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x168u);
M32(ebp-0x54u,0)=eax;
ecx=esi;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x80f018)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80f036;}
L80f024:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x168u);
g_x1=x1;CP(0x80f033)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x54u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80f036:;
edx=(ebp-0x54u);
ecx=(ebp-0x168u);
CP(0x80f044)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x54u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x80f058)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x54u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x34u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L80f082;}
L80f067:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x54u,0)=edx;
CP(0x80f077)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x54u,0)=ecx;
L80f082:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L81010b;}
L80f08e:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L81010b;}
L80f09c:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x20u,0)=edx;
edx=M8(esi,6);
M32(ebp-0x4cu,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x50u,0);
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80f247;}
L80f0c0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8100eb;}
L80f0d1:;
eax=M32(ebp-0x20u,0);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f10a;}
L80f0fe:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L80f111;
L80f10a:;
M32(ebp-0x18u,0)=0xffffffffu;
L80f111:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f128;}
L80f11c:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80f12b;
L80f128:;
eax=eax|0xffffffffu;
L80f12b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80f173;}
L80f134:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80f165;}
L80f13c:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f147)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f1ea;}
L80f158:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f160:;
goto L80f1ea;
L80f165:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f16e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L80f17e;
L80f173:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80f17e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80f17e:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f190;}
L80f188:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f190:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f1ba;}
L80f197:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f1ba;}
L80f19b:;
eax=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x80f1b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L80f1ba:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80f1d3;}
L80f1c1:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80f1ce)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80f1e7;
L80f1d3:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80f1e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80f1e7:;
ecx=M32(ebp-0x30u,0);
L80f1ea:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x34u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80f23e;}
L80f21a:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L80f230:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80f230;}
L80f23e:;
eax=M32(ebp-0x8u,0);
edx=(esi+24);
M32(esi,8)=ecx;
L80f247:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f25b;}
L80f24b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L80f34a;
L80f25b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80f27d;}
L80f266:;

L80f270:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f270;}
L80f27d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_8100f3(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);SG(ebx);SG(ebp);return eax;}
L80f293:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8100eb;}
L80f2ad:;
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f2e0;}
L80f2c9:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80f2e0;}
L80f2d4:;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80f2de)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80f2f0;
L80f2e0:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f2ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80f2f0:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f302;}
L80f2fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f302:;
edx=M32(ebp-0x2cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x48u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80f347;}
L80f324:;
edx=0;
edi=eax;
L80f328:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L80f328;}
L80f344:;
edi=M32(ebp-0x50u,0);
L80f347:;
ecx=M32(ebp-0x18u,0);
L80f34a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x34u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80f52b;}
L80f368:;
edi=M32(ebp-0x20u,0);
edx=(esi+20);
M32(esi,8)=eax;
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x1cu,0)=ecx;

L80f380:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80f3d0;}
L80f38e:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xc8u);
M32(ebp-0xbcu,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xc8u,0)=v_lo64(x0);
SG(edi);CP(0x80f3bc)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp-0x1cu,0);
MV(eax,0)=x0;
L80f3d0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80f380;}
L80f3db:;
{u32 a=M32(ebp-0x34u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x50u,0);
ebx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L8100eb;}
L80f3f3:;
eax=M32(edx,0);
ecx=M32(ebp-0x8u,0);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x48u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f426;}
L80f41a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L80f42d;
L80f426:;
M32(ebp-0x14u,0)=0xffffffffu;
L80f42d:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f444;}
L80f438:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80f447;
L80f444:;
eax=eax|0xffffffffu;
L80f447:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80f494;}
L80f450:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80f481;}
L80f458:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f463)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f508;}
L80f474:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f47c:;
goto L80f508;
L80f481:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f48a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L80f4a4;
L80f494:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80f49f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L80f4a4:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f4b3;}
L80f4ab:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f4b3:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f4da;}
L80f4ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f4da;}
L80f4be:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x34u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80f4d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L80f4da:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80f4f1;}
L80f4e1:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80f4ec)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80f505;
L80f4f1:;
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80f502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80f505:;
ecx=M32(ebp-0x8u,0);
L80f508:;
edx=M32(ebp-0x48u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x14u,0);
edx=edx-eax;
M32(eax,0)=edx;
L80f52b:;
ecx=M32(ebp-0x4cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80f5af;}
L80f542:;
ebx=M32(ebp-0x24u,0);
eax=ecx;
edi=M32(ebp-0xcu,0);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L80f552:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80f59b;}
L80f558:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0xa4u,0)=ecx;
M32(ebp-0x9cu,0)=eax;
ecx=edi;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80f58e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L80f59b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L80f552;}
L80f5a6:;
edi=M32(ebp-0x50u,0);
ebx=M32(ebp-0x28u,0);
edx=M32(ebp-0x4cu,0);
L80f5af:;
ecx=M32(ebp-0x24u,0);
L80f5b2:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80f5cf;}
L80f5ba:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0xcu,0);
CP(0x80f5cc)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L80f5cf:;
ecx=M32(ebp-0xcu,0);
edx=esi;
esp-=4;M32(esp,0)=ebx;
SG(edi);CP(0x80f5da)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L810002;
L80f5e1:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80f708;}
L80f5ed:;
switch(eax){case 0:goto L80f6ec;case 1:goto L80f65e;case 2:goto L80f5f4;case 3:goto L80f708;case 4:goto L80f6ca;case 5:goto L80fea5;case 6:goto L80fdf3;case 7:goto L80fd9c;case 8:goto L80febf;case 9:goto L80fe7f;default:BADJMP(0x80f5ed,eax);}
L80f5f4:;
x0=v_q(M64(ebx,0));
M64(ebp-0x90u,0)=v_lo64(x0);
ecx=M32(ebp-0x8cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x90u,0);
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
ebx=eax*0x5bd1e995u;
L80f642:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L80f740;
L80f65e:;
x0=v_q(M64(ebx,0));
eax=0;
esi=M32(ebx,8);
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x78u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x74u,0);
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
M32(ebp-0x78u,0)=edx;
eax=esi;
M32(ebp-0x74u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x10u,0);
ebx=eax*0x4f9ffb7u;
M32(ebp-0x70u,0)=eax;
eax=edx*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ebx=ebx^eax;
goto L80f642;
L80f6ca:;
edx=M32(ebx,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L80f740;
L80f6ec:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(ebp-0x28u,0);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L80f740;
L80f708:;
ecx=M32(ebx,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,0);
ecx=ecx*0x85ebca6bu;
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L80f740:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80f752;}
L80f746:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ffc3;}
L80f752:;
ecx=esi;
CP(0x80f759)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80fd67;}
L80f764:;
x0=(V){0,0,0,0};
M32(ebp-0x170u,0)=eax;
edx=(ebp-0x1d8u);
M64(ebp-0x178u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1d8u,0)=x0;
MV(ebp-0x1c8u,0)=x0;
MV(ebp-0x1b8u,0)=x0;
MV(ebp-0x1a8u,0)=x0;
MV(ebp-0x198u,0)=x0;
MV(ebp-0x188u,0)=x0;
CP(0x80f7ac)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x1d8u);
eax=(ebp-0x58u);
M32(ebp-0x58u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x80f7c2)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x28u,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80f7e5;}
L80f7d3:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x1d8u);
g_x1=x1;CP(0x80f7e2)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x58u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L80f7e5:;
edx=(ebp-0x58u);
ecx=(ebp-0x1d8u);
CP(0x80f7f3)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x58u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x80f807)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x58u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x30u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L80f836;}
L80f819:;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=eax;
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x58u,0)=edx;
CP(0x80f82b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x58u,0)=edx;
L80f836:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L81010b;}
L80f842:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L81010b;}
L80f850:;
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x10u,0)=ecx;
ecx=M8(esi,6);
M32(ebp-0x3cu,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x50u,0);
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L80f9f7;}
L80f874:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8100eb;}
L80f885:;
eax=M32(ebp-0x10u,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f8c0;}
L80f8b4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L80f8c7;
L80f8c0:;
M32(ebp-0x14u,0)=0xffffffffu;
L80f8c7:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80f8de;}
L80f8d2:;
eax=M32(ebp-0x20u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80f8e1;
L80f8de:;
eax=eax|0xffffffffu;
L80f8e1:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80f929;}
L80f8ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80f91b;}
L80f8f2:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f8fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f9a0;}
L80f90e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f916:;
goto L80f9a0;
L80f91b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80f924)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L80f934;
L80f929:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80f934)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L80f934:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80f946;}
L80f93e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80f946:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f970;}
L80f94d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80f970;}
L80f951:;
eax=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0x80f96a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L80f970:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80f989;}
L80f977:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80f984)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80f99d;
L80f989:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80f99a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80f99d:;
ecx=M32(ebp-0x34u,0);
L80f9a0:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax-M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x20u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80f9ee;}
L80f9d0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L80f9e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L80f9e0;}
L80f9ee:;
eax=M32(ebp-0x8u,0);
ecx=(esi+24);
M32(esi,8)=edx;
L80f9f7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80fa0b;}
L80f9fb:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L80fafa;
L80fa0b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L80fa2d;}
L80fa16:;

L80fa20:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80fa20;}
L80fa2d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_8100f3(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);SG(ebx);SG(ebp);return eax;}
L80fa43:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8100eb;}
L80fa5d:;
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80fa90;}
L80fa79:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80fa90;}
L80fa84:;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x80fa8e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L80faa0;
L80fa90:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80fa9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80faa0:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80fab2;}
L80faaa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80fab2:;
edx=M32(ebp-0x4cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L80faf7;}
L80fad4:;
edx=0;
edi=eax;
L80fad8:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L80fad8;}
L80faf4:;
edi=M32(ebp-0x50u,0);
L80faf7:;
ecx=M32(ebp-0x48u,0);
L80fafa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L80fcdb;}
L80fb18:;
edi=M32(ebp-0x10u,0);
edx=(esi+20);
M32(esi,8)=eax;
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=ecx;

L80fb30:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x4cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80fb80;}
L80fb3e:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xd8u);
M32(ebp-0xccu,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xd8u,0)=v_lo64(x0);
SG(edi);CP(0x80fb6c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x4cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L80fb80:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L80fb30;}
L80fb8b:;
{u32 a=M32(ebp-0x30u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0x50u,0);
ebx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L8100eb;}
L80fba3:;
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80fbd6;}
L80fbca:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L80fbdd;
L80fbd6:;
M32(ebp-0x14u,0)=0xffffffffu;
L80fbdd:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L80fbf4;}
L80fbe8:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L80fbf7;
L80fbf4:;
eax=eax|0xffffffffu;
L80fbf7:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L80fc44;}
L80fc00:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L80fc31;}
L80fc08:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80fc13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80fcb8;}
L80fc24:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80fc2c:;
goto L80fcb8;
L80fc31:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x80fc3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L80fc54;
L80fc44:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
CP(0x80fc4f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L80fc54:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L80fc63;}
L80fc5b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8100c6;}
L80fc63:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80fc8a;}
L80fc6a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80fc8a;}
L80fc6e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x80fc84)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L80fc8a:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80fca1;}
L80fc91:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
CP(0x80fc9c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L80fcb5;
L80fca1:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x80fcb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L80fcb5:;
ecx=M32(ebp-0x20u,0);
L80fcb8:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x14u,0);
edx=edx-eax;
M32(eax,0)=edx;
L80fcdb:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L80fd5f;}
L80fcf2:;
ebx=M32(ebp-0x2cu,0);
eax=ecx;
edi=M32(ebp-0xcu,0);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L80fd02:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80fd4b;}
L80fd08:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0xb4u,0)=ecx;
M32(ebp-0xacu,0)=eax;
ecx=edi;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x80fd3e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L80fd4b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L80fd02;}
L80fd56:;
edi=M32(ebp-0x50u,0);
ebx=M32(ebp-0x28u,0);
edx=M32(ebp-0x3cu,0);
L80fd5f:;
ecx=M32(ebp-0x2cu,0);
goto L80f5b2;
L80fd67:;
eax=M32(ebx,24);
edx=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x3cu,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0xe8u,0)=edx;
M32(ebp-0xe4u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L80febf;}
L80fd95:;
switch(eax){case 0:goto L80fea5;case 1:goto L80fdf3;case 2:goto L80fd9c;case 3:goto L80febf;case 4:goto L80fe7f;default:BADJMP(0x80fd95,eax);}
L80fd9c:;
x0=v_q(M64(ebp-0xe8u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
ecx=M32(ebp-0x94u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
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
goto L80fee0;
L80fdf3:;
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80fe07;}
L80fdfd:;
edx=0;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x3cu,0)=edx;
goto L80fe18;
L80fe07:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x3cu,0)=0x0u;
L80fe18:;
ecx=0;
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa!=fb)){ecx=M32(ebp-0x2cu,0);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x3cu,0);}
M32(ebp-0x14u,0)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(ebp-0x14u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x14u,0);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80fef7;
L80fe7f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80fef7;
L80fea5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L80fef7;
L80febf:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
L80fee0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L80fef7:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ff7e;}
L80feff:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L80ff29;}
L80ff10:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ff10;}
L80ff29:;
eax=M32(ebp-0x18u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(ebx,0);
edx=M32(ebp-0x18u,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ff75;}
L80ff5b:;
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
L80ff75:;
M32(ebx,12)=0x0u;
goto L80ffc3;
L80ff7e:;
ecx=M32(ebx,28);
edx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80ffaa;}
L80ff8b:;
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
L80ffaa:;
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
L80ffc3:;
edx=M32(ebp-0x28u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L810005;}
L80ffe9:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L810005;}
L80ffef:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L810005;}
L80fff7:;
ecx=M32(ebp-0xcu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x810002)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L810002:;
esp=esp+0x4u;
L810005:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x60u,0);
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L810061;}
L810026:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L810061;}
L81002c:;
eax=M32(eax,0);
ebx=M32(ebp-0xcu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L810064;}
L810037:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x810041)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L810064;
L810046:;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
edx=ecx;
ebx=M32(ebp-0xcu,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x81005c)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L810064;
L810061:;
ebx=M32(ebp-0xcu,0);
L810064:;
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0x5cu);
CP(0x810070)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L80ea30;}
L81007b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L810087:;
esp-=4;M32(esp,0)=0x3774628u;
SG(ebx);SG(edi);CP(0x810091)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x810091);
L810091:;
M32(ebp-0x5cu,0)=0x3e73abcu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x8100a7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8100a7);
L8100a7:;
ecx=edx;
SG(ebx);SG(edi);CP(0x8100ae)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8100ae);
L8100ae:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8100c6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8100c6);
L8100c6:;
ecx=M32(ebp-0xcu,0);
edx=0x4u;
CP(0x8100d3)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8100d3);
L8100d3:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8100eb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8100eb);
L8100eb:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x8100f3)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8100f3);
L81010b:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x810123)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x810123);
L810123:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x81013b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x81013b);
L81013b:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x810143)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x810143);
L810143:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x81014e)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x81014e);
L81014e:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x810166)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x810166);
}

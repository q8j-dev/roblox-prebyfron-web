#include "web.h"
u32 f_6df3b0(u32,u32);
u32 f_6e2e20(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_710b80(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_745c70(u32,u32);
u32 f_75a7d0(u32,u32);
u32 f_760d70(u32,u32);
u32 f_7775f0(u32,u32);
u32 f_78cea0(u32,u32);
u32 f_7bfeb0(u32,u32);
u32 f_7c3950(u32,u32);
u32 f_7c3de0(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7c4310(u32,u32);
u32 f_7c5760(u32,u32);
u32 f_7c8380(u32,u32);
u32 f_7c8ac0(u32,u32);
u32 f_7c9940(u32,u32);
u32 f_7cbed0(u32,u32);
u32 f_7cf03e(u32,u32);
u32 f_7d0a60(u32,u32);
u32 f_7d1250(u32,u32);
u32 f_7de870(u32,u32);
u32 f_7dec40(u32,u32);
u32 f_7e0f70(u32,u32);
u32 f_7e6ce0(u32,u32);
u32 f_7e6e90(u32,u32);
u32 f_7eac20(u32,u32);
u32 f_7eb3f0(u32,u32);
u32 f_7eba80(u32,u32);
u32 f_7ec930(u32,u32);
u32 f_7ee500(u32,u32);
u32 f_7ef750(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f1590(u32,u32);
u32 f_7f1620(u32,u32);
u32 f_7f16a0(u32,u32);
u32 f_7f1780(u32,u32);
u32 f_7f1950(u32,u32);
u32 f_7f1d20(u32,u32);
u32 f_7f5670(u32,u32);
u32 f_7f7580(u32,u32);
u32 f_7f9230(u32,u32);
u32 f_7f9270(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_7fada0(u32,u32);
u32 f_802380(u32,u32);
u32 f_802890(u32,u32);
u32 f_802a40(u32,u32);
u32 f_852950(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_853270(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_883610(u32,u32);
u32 f_88baf0(u32,u32);
u32 f_88bbc0(u32,u32);
u32 f_88bd40(u32,u32);
u32 f_88bdb0(u32,u32);
u32 f_88c180(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1108fb0(u32,u32);
u32 f_1108fe0(u32,u32);
u32 f_1896500(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968710(u32,u32);
u32 f_1968d80(u32,u32);
u32 f_19692b0(u32,u32);
u32 f_1969390(u32,u32);
u32 f_19693d0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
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
u32 f_19e53b0(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1a60030(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_7c81b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7c81b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,16);
ecx=ecx+0x14u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp,8);
eax=M32(eax,1344);
ecx=(ecx+316);
M32(ebp,16)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x7c81f7)g_esp=esp;eax=f_88c180(ecx,0);esp+=8;edx=RG(edx);
ebx=eax;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8240;}
L7c8200:;
edi=M32(ebx,16);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c8240;}
L7c8208:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7c8240;}
L7c820c:;
esi=M32(ecx,20);
eax=(ecx+20);
esi=esi^eax;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,1552);
SG(ebx);CP(0x7c8220)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,1568));
esp=esp+0x4u;
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
M32(esi,1568)=edi;
L7c8240:;
eax=M32(ebp,20);
M32(ebx,16)=eax;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c826e;}
L7c824d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c826e;}
L7c8259:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c825f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c826e;}
L7c8267:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c826e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c826e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7c8280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7c8280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c82b1;}
L7c828b:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c82b0;}
L7c8298:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c829e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c82b0;}
L7c82a6:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L7c82b0:;
edi=M32(esp,0);esp+=4;
L7c82b1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7c82c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7c82c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+136);
M32(ebp-0x4u,0)=0x0u;
ebx=(edi+440);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c8339;}
L7c82f7:;
eax=M32(esi,108);
esp=esp-0x8u;
edx=esp;
eax=eax+0x6cu;
eax=eax+esi;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c831c;}
L7c8318:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L7c831c:;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
ecx=M32(ebp,12);
M32(edx,4)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7c832f)g_esp=esp;eax=f_7c8380(ecx,edx);esp+=16;edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c82f7;}
L7c8339:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8361;}
L7c8340:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8361;}
L7c834c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8352)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c8361;}
L7c835a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8361)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c8361:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_7c8380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7c8380:;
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
esp-=4;M32(esp,0)=0x26ee882u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x7c83c9)g_esp=esp;eax=f_7e6ce0(ecx,edx);esp+=8;
ecx=M32(ebx,12);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=esi;
ecx=(ecx+316);
CP(0x7c83de)g_esp=esp;eax=f_88c180(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x28u,0)=eax;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c83f6;}
L7c83e8:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8417;}
L7c83ed:;
eax=M32(ebx,12);
M8(eax,313)=(u8)ecx;
L7c83f6:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8402;}
L7c83fd:;
CP(0x7c8402)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7c8402:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L7c8417:;
eax=M32(eax,16);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8447;}
L7c8422:;
esp=esp-0x8u;
eax=(ebx+12);
ecx=esp;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0x7c843d)g_esp=esp;eax=f_7f5670(ecx,0);esp+=8;
CP(0x7c8442)g_esp=esp;eax=f_88bbc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L7c83f6;
L7c8447:;
ecx=M32(ebx,12);
CP(0x7c844f)g_esp=esp;eax=f_88bdb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c8468;}
L7c845f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x7c8468)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7c8468:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c847e;}
L7c846e:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7c847b)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7c847e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f7cu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7c84a1;}
L7c8498:;
CP(0x7c849d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7c84c1;
L7c84a1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x74u;
edx=(eax+312);
CP(0x7c84b2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7c84c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c89ad;}
L7c84c9:;
ecx=M32(ebp-0x1cu,0);
edx=(esi+20);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x9u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edi,0)=(u8)eax;
ecx=M32(edx,0);
M8(ebp-0x11u,0)=(u8)eax;
ecx=ecx^edx;
eax=(edi+20);
M32(edi,60)=0x0u;
eax=eax^ecx;
M32(edi,20)=eax;
eax=(edi+40);
M32(edi,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(edi,3)=eax;
M32(edi,64)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=eax;
M32(edi,24)=eax;
M32(edi,36)=eax;
M32(edi,68)=eax;
M32(edi,52)=eax;
M32(edi,72)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edi,4)=(u8)eax;
ecx=M32(edx,0);
ecx=ecx^edx;
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7c855c;}
L7c8553:;
ecx=esi;
CP(0x7c855a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7c8570;
L7c855c:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7c856d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7c8570:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c89ad;}
L7c857a:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edx+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(edi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(edi,36)=ecx;
M32(edi,24)=ecx;
M8(ebp-0x11u,0)=(u8)eax;
eax=(esi+20);
M32(edi,44)=0x8u;
ecx=M32(eax,0);
ecx=ecx^eax;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7c85c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c89ad;}
L7c85d7:;
edx=M32(ebp-0x1cu,0);
ecx=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=eax;
eax=(edi+40);
M32(edi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(edi,40)=eax;
eax=(edx+12);

L7c8610:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8610;}
L7c861e:;
M32(edi,12)=edx;
ecx=(edi+40);
eax=M32(ecx,0);
eax=eax^ecx;
eax=eax-0x5u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,24);
M32(eax,4)=edx;
eax=M32(edi,12);
M32(eax,12)=0x0u;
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
ecx=(esi+20);
eax=M32(esi,64);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
M8(edi,6)=(u8)eax;
eax=M32(esi,12);
M32(eax,0)=edi;
M32(eax,12)=0x9u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
eax=M32(eax,1628);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8696;}
L7c868f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x7c8693)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L7c8696:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x44u);
SG(ebx);CP(0x7c869f)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x60u);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x3772c28u;
CP(0x7c86b4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x60u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x7c86c3)g_esp=esp;eax=f_1108fe0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=edi;
edx=M32(eax,8);
esp-=4;M32(esp,0)=0x0u;
edx=edx+0x10u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0x7c86db)g_esp=esp;eax=f_75a7d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x34u);
esi=eax;
SG(ebx);SG(edi);CP(0x7c86ec)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x3cu);
SG(ebx);SG(edi);CP(0x7c86f4)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7c89b9;}
L7c86fc:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x24u,0);
if(((i8)fr==0)){goto L7c8715;}
L7c8705:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7c8712)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7c8715:;
edx=0xffffd8f0u;
ecx=edi;
CP(0x7c8721)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7c873e;}
L7c872e:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(ecx+4);
esi=esi+M32(ecx,20);
edx=edx+esi;
goto L7c87e3;
L7c873e:;
eax=M32(ecx,24);
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c87de;}
L7c8751:;
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x20u,0)=v_lo64(x1);
edx=M32(ebp-0x1cu,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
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
esi=(ecx+24);
esi=esi+M32(ecx,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7c87b5:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c87d0;}
L7c87c1:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7c87e3;}
L7c87d0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c87de;}
L7c87d7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7c87b5;
L7c87de:;
edx=0x29b20e0u;
L7c87e3:;
eax=M32(edi,12);
ecx=(ebp-0x30u);
x0=MV(edx,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
MV(eax,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
CP(0x7c880a)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x7c8818)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x8u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c882b;}
L7c8826:;
CP(0x7c882b)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7c882b:;
eax=M32(g_fs,44);
esi=M32(eax,0);
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8841;}
L7c883c:;
CP(0x7c8841)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c8841:;
ecx=M32(ebp-0x18u,0);
eax=(esi+232);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
CP(0x7c8857)g_esp=esp;eax=f_7e6e90(ecx,edx);esp+=24;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8970;}
L7c8860:;
ecx=(ebp-0xb0u);
CP(0x7c886b)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
ecx=(ebp-0x88u);
CP(0x7c8876)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+12);
M32(ebp-0x18u,0)=0x7c81b0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x7c889a)g_esp=esp;eax=f_7f9270(ecx,0);esp+=20;
eax=(ebp-0x3cu);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb0u);
CP(0x7c88ad)g_esp=esp;eax=f_7f1590(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c88bd;}
L7c88b8:;
CP(0x7c88bd)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7c88bd:;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+12);
M32(ebp-0x18u,0)=0x7c8280u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0x7c88d9)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0x7c88ec)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c88fc;}
L7c88f7:;
CP(0x7c88fc)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7c88fc:;
esi=M32(edi,72);
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0x7c8906)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c89e3;}
L7c8911:;
M32(ebp-0x28u,0)=eax;
ecx=(ebp-0xb0u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x7c8926)g_esp=esp;eax=f_7c5760(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,64);
M32(esi,64)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8939;}
L7c8930:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+64);
SG(ebx);CP(0x7c8939)g_esp=esp;eax=f_7ee500(0,edx);esp+=8;x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L7c8939:;
ecx=(ebp-0x88u);
CP(0x7c8944)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xb0u);
CP(0x7c894f)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x60u);
SG(ebx);SG(edi);CP(0x7c8957)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xau;
L7c895b:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c83f6;}
L7c8966:;
SG(ebx);CP(0x7c896b)g_esp=esp;eax=f_802890(ecx,0);esp+=4;edx=RG(edx);
goto L7c83f6;
L7c8970:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7c89f9;}
L7c8978:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8992;}
L7c8985:;
edx=M32(esi,16);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c8992;}
L7c898d:;
SG(ebx);CP(0x7c8992)g_esp=esp;eax=f_1969390(ecx,edx);esp+=4;edx=RG(edx);
L7c8992:;
M32(esi,16)=edi;
ecx=(ebp-0x60u);
eax=M32(ebx,12);
M8(eax,313)=0x0u;
SG(ebx);SG(edi);CP(0x7c89a7)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
goto L7c895b;
L7c89ad:;
edx=0x4u;
ecx=esi;
CP(0x7c89b9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7c89b9);
L7c89b9:;
edx=edx|0xffffffffu;
ecx=edi;
CP(0x7c89c3)g_esp=esp;eax=f_7775f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x7c89cc)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x4u;
CP(0x7c89d8)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772be4u;
SG(ebx);SG(edi);CP(0x7c89e3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7c89e3);
L7c89e3:;
ecx=(ebp-0x34u);
CP(0x7c89eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x7c89f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L7c89f9:;
esi=M32(edi,12);
esi=esi-0x10u;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c8a47;}
L7c8a05:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c8a1b;}
L7c8a0b:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7c8a18)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7c8a1b:;
edx=esi;
ecx=edi;
CP(0x7c8a24)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8a4c;}
L7c8a28:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c8a41;}
L7c8a38:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7c8a41)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7c8a41:;
esi=M32(edi,12);
esi=esi-0x10u;
L7c8a47:;
eax=M32(esi,0);
eax=eax+0x14u;
L7c8a4c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772bf8u;
SG(ebx);SG(edi);CP(0x7c8a57)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7c8a57);
}
u32 f_7c8a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7c8a90:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8abd;}
L7c8a98:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8abc;}
L7c8aa5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8aab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c8abc;}
L7c8ab3:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);return eax;
L7c8abc:;
edi=M32(esp,0);esp+=4;
L7c8abd:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7c8ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7c8ac0:;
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
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=0;
eax=M32(ebp,8);
ebx=ebx|0xffffffffu;
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8b7a;}
L7c8b00:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7c8c0c;}
L7c8b08:;
edx=(edx+edi*8);
ecx=(ebp-0x18u);
CP(0x7c8b13)g_esp=esp;eax=f_7f16a0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8b3f;}
L7c8b1a:;
ecx=M32(esi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L7c8b28;}
L7c8b26:;
ecx=M32(ecx,0);
L7c8b28:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x3772d4cu;
CP(0x7c8b34)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7c8bc9;}
L7c8b3f:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8b65;}
L7c8b46:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8b65;}
L7c8b4f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8b55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8b65;}
L7c8b5e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8b65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c8b65:;
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7c8b08;}
L7c8b77:;
esi=M32(ebp-0x10u,0);
L7c8b7a:;
x0=(V){0,0,0,0};
M64(esi,0)=v_lo64(x0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8bb3;}
L7c8b95:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8bb3;}
L7c8b9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8ba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L7c8bb3;}
L7c8bac:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c8bb3:;
edi=M32(ebp-0x10u,0);
L7c8bb6:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7c8bc9:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
M32(edi,0)=esi;
esi=M32(ebp,12);
M32(edi,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8bb6;}
L7c8bdb:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8bb6;}
L7c8be4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8bea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L7c8bb6;}
L7c8bf2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8bf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7c8c0c:;
CP(0x7c8c11)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x7c8c11);
}
u32 f_7c8c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7c8c20:;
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
esp-=4;M32(esp,0)=0x26ee8c3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=0;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=edi;
eax=M32(ebx,8);
esi=esi|0xffffffffu;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8e2a;}
L7c8c7a:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=edi;
M32(ecx,4)=edi;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8c8f;}
L7c8c8b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L7c8c8f:;
eax=M32(ebx,12);
M32(ecx,0)=eax;
eax=M32(ebx,16);
M32(ecx,4)=eax;
ecx=(ebp-0x34u);
CP(0x7c8ca2)g_esp=esp;eax=f_7c8ac0(ecx,0);esp+=4;
esp=esp+0x8u;
edx=M32(eax,0);
edi=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8ceb;}
L7c8cca:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8ceb;}
L7c8cd3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x7c8cd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8ce8;}
L7c8ce3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7c8ce8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c8ce8:;
edx=M32(ebp-0x18u,0);
L7c8ceb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8cf6;}
L7c8cef:;
M8(edx,314)=0x1u;
L7c8cf6:;
eax=M32(ebx,32);
L7c8cf9:;
esi=M32(ebx,36);
esp=esp-0x28u;
ecx=M32(ebx,12);
M32(ebp-0x88u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x90u,0)=esi;
esi=M32(ebx,40);
M32(ebp-0x8cu,0)=esi;
esi=M32(ebx,20);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x30u,0)=esp;
M32(ebp-0x1cu,0)=esp;
M32(ebp-0x98u,0)=0x7c8f90u;
M32(ebp-0x60u,0)=esi;
x0=MV(eax,0);
MV(ebp-0xa8u,0)=x0;
MV(ebp-0x78u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x48u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8d67;}
L7c8d5d:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebx,12);
M32(ebp-0x14u,0)=ecx;
L7c8d67:;
eax=M32(ebx,16);
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8d87;}
L7c8d77:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
eax=M32(ebx,16);
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=ecx;
L7c8d87:;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(eax,36)=0x0u;
esp-=4;M32(esp,0)=0x58u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x7c8da2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8f02;}
L7c8daf:;
eax=M32(ebx,36);
x0=MV(ebp-0xa8u,0);
M32(ecx,0)=0x3773ddcu;
M32(ecx,8)=0x7c8f90u;
M32(ecx,16)=eax;
eax=M32(ebx,40);
M32(ecx,20)=eax;
eax=M32(ebx,32);
M32(ecx,24)=eax;
eax=M32(ebx,28);
M32(ecx,32)=eax;
eax=M32(ebp-0x18u,0);
MV(ecx,40)=x0;
M32(ecx,64)=esi;
x0=v_q(M64(ebp-0x48u,0));
M64(ecx,56)=v_lo64(x0);
M32(ecx,72)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,80)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,84)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,76)=edi;
M32(eax,36)=ecx;
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8e7f;}
L7c8e0f:;
eax=M32(esi,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8e49;}
L7c8e19:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8e4e;}
L7c8e20:;
CP(0x7c8e25)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
goto L7c8e4e;
L7c8e2a:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c8cf6;}
L7c8e38:;
eax=M32(ebx,32);
M32(ebp-0x18u,0)=edx;
M32(eax,0)=0x4u;
goto L7c8cf9;
L7c8e49:;
eax=esi;
M32(ebp-0x14u,0)=esi;
L7c8e4e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8e7f;}
L7c8e52:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x7c8e5a)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7c8e7f;}
L7c8e75:;
ecx=M32(ebp-0x14u,0);
SG(esi);CP(0x7c8e7d)g_esp=esp;eax=f_7fada0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
goto L7c8e81;
L7c8e7f:;
eax=0;
L7c8e81:;
esp=esp-0x8u;
edx=eax;
ecx=esp;
CP(0x7c8e8d)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
edx=0x3u;
M8(ebp-0x4u,0)=0x1u;
CP(0x7c8e9e)g_esp=esp;eax=f_883610(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x30u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8ec7;}
L7c8ea5:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8ec7;}
L7c8eb1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7c8eb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8ec7;}
L7c8ec0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7c8ec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c8ec7:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8eef;}
L7c8ece:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8eef;}
L7c8eda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8ee0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c8eef;}
L7c8ee8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8eef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c8eef:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7c8f02:;
ecx=(ebp-0x48u);
CP(0x7c8f0a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x7c8f18)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7c8f18);
}
u32 f_7c8f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7c8f30:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8f5e;}
L7c8f3f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8f5e;}
L7c8f48:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8f4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8f5e;}
L7c8f57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c8f5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c8f5e:;
esi=M32(ebx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c8f86;}
L7c8f65:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c8f86;}
L7c8f6e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c8f74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7c8f86;}
L7c8f7c:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
L7c8f86:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
static u32 b_7c8f90(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
switch(entry){case 0:break;case 0x7c94a7:ebp=RG(ebp);goto L7c94a7;}
L7c8f90:;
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
esp-=4;M32(esp,0)=0x26ee943u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x4u,0)=0x0u;
edx=0;
M32(ebp-0x48u,0)=0x0u;
edi=0;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edx;
eax=M32(ebx,36);
edx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
ecx=(eax+4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9016;}
L7c8ff2:;
edx=M32(ecx,0);
M32(ebp-0x48u,0)=edx;
edx=M32(ecx,8);
M32(ecx,0)=edi;
edi=M32(ecx,4);
M32(ebp-0x44u,0)=edi;
M32(ecx,4)=0x0u;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x40u,0)=edx;
M32(ecx,8)=0x0u;
L7c9016:;
{u32 a=M32(eax,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L7c916f;}
L7c9022:;
esi=M32(eax,20);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c905c;}
L7c9037:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c9059;}
L7c9043:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c9049)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c9059;}
L7c9052:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c9059)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c9059:;
edi=M32(ebp-0x44u,0);
L7c905c:;
esp-=4;M32(esp,0)=0x3772130u;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x60u);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37721e8u;
esp-=4;M32(esp,0)=0x3772d58u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7c907a)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x18u;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9116;}
L7c9091:;
edi=M32(esi,16);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c909e;}
L7c909b:;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
L7c909e:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c90c4;}
L7c90a6:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c90c4;}
L7c90ad:;
eax=M32(eax,72);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x7c90c4)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L7c90c4:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9105;}
L7c90cc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7c9105;}
L7c90d6:;
M8(ebp-0x4u,0)=0x5u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7c90e5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c90f4;}
L7c90ec:;
ecx=M32(edi,4);
CP(0x7c90f4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c90f4:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x7c90fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L7c9105:;
edi=M32(ebp-0x44u,0);
esi=esi+0x18u;
ecx=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9091;}
L7c9116:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c912b;}
L7c911e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7c912b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7c912b:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c977f;}
L7c9136:;
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9152;}
L7c913c:;

L7c9140:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x7c9148)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9140;}
L7c914f:;
ecx=M32(ebp-0x48u,0);
L7c9152:;
edx=M32(ebp-0x20u,0);
eax=0x2aaaaaabu;
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
goto L7c977a;
L7c916f:;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7c92c5;}
L7c917a:;
M32(eax,0)=0x3u;
esi=M32(eax,20);
M32(eax,16)=edx;
M32(eax,20)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c91b2;}
L7c918d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c91af;}
L7c9199:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7c919f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c91af;}
L7c91a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7c91af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c91af:;
edi=M32(ebp-0x44u,0);
L7c91b2:;
esp-=4;M32(esp,0)=0x37721b0u;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x60u);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37720b4u;
esp-=4;M32(esp,0)=0x3772d58u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7c91d0)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x18u;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c926c;}
L7c91e7:;
edi=M32(esi,16);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c91f4;}
L7c91f1:;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
L7c91f4:;
M8(ebp-0x4u,0)=0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c921a;}
L7c91fc:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c921a;}
L7c9203:;
eax=M32(eax,72);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x7c921a)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L7c921a:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c925b;}
L7c9222:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7c925b;}
L7c922c:;
M8(ebp-0x4u,0)=0x9u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7c923b)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c924a;}
L7c9242:;
ecx=M32(edi,4);
CP(0x7c924a)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c924a:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x7c9254)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
L7c925b:;
edi=M32(ebp-0x44u,0);
esi=esi+0x18u;
ecx=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c91e7;}
L7c926c:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c9281;}
L7c9274:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7c9281)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7c9281:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c977f;}
L7c928c:;
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9152;}
L7c9296:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x7c929e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9296;}
L7c92a5:;
ecx=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
edx=M32(ebp-0x20u,0);
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
goto L7c977a;
L7c92c5:;
ecx=M32(ebx,20);
M32(eax,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c92dc;}
L7c92d2:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebx,20);
edx=M32(ebx,16);
L7c92dc:;
edi=M32(eax,20);
esi=esi|0xffffffffu;
M32(eax,16)=edx;
M32(eax,20)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c930b;}
L7c92ec:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c930b;}
L7c92f5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7c92fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c930b;}
L7c9304:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7c930b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c930b:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7c9314)g_esp=esp;eax=f_7f1780(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,36);
esp=esp+0x4u;
ecx=ecx+0x18u;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x7c9326)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c934c;}
L7c932d:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c934c;}
L7c9336:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7c933c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c934c;}
L7c9345:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7c934c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7c934c:;
edi=M32(ebp-0x24u,0);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
edi=M32(edi,0);
esp-=4;M32(esp,0)=0x3772d30u;
eax=M32(edi,0);
esi=M32(eax,88);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7c936a)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0xbu;
{u32 t=esi;CP(0x7c9376)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c938b;}
L7c937e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7c938b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7c938b:;
M8(ebp-0x4u,0)=0xcu;
esi=0;
L7c9391:;
eax=M32(ebx,8);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7c9509;}
L7c93a6:;
eax=M32(ebp-0x24u,0);
ecx=M32(ecx+esi*8,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x7c93b3)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
goto L7c9391;
L7c94a7:;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c94e5;}
L7c94b1:;
esi=edi;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c94c8;}
L7c94b8:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x7c94c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x18u;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c94b8;}
L7c94c8:;
ecx=M32(ebp-0x40u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x7c94e5)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7c94e5:;
ecx=(ebx+8);
CP(0x7c94ed)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebx+16);
CP(0x7c94f5)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7c9509:;
edi=M32(ebx,36);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x2u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9532;}
L7c952e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L7c9532:;
eax=M32(edi,16);
esi=M32(ebx,32);
M32(ecx,0)=eax;
eax=M32(edi,20);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
M32(ecx,4)=eax;
ecx=M32(ebx,24);
CP(0x7c954c)g_esp=esp;eax=f_7c9940(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(edi,16);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=esi;
ecx=(ecx+316);
CP(0x7c9561)g_esp=esp;eax=f_88c180(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
ecx=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7c9902;}
L7c9570:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7c97e1;}
L7c9579:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7c973d;}
L7c9582:;
eax=M32(eax,16);
esi=M32(ebp-0x48u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c973d;}
L7c9596:;
edi=M32(esi,16);
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c95a3;}
L7c95a0:;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
L7c95a3:;
M8(ebp-0x4u,0)=0x18u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c96ee;}
L7c95af:;
edx=M32(edi,4);
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c96ee;}
L7c95bd:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c95d8;}
L7c95c3:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
{u32 t=(edx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edx,56)=eax;
M32(ecx,28)=edx;
L7c95d8:;
ecx=M32(ebp-0x28u,0);
edx=0xffffd8f0u;
CP(0x7c95e5)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x2cu,0);
ecx=M32(eax,0);
eax=(edx-0x1u);
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7c960b;}
L7c95f5:;
eax=(ecx+20);
ecx=edx;
edx=M32(eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0xfffffff0u;
ecx=ecx+eax;
edx=edx+ecx;
goto L7c96b8;
L7c960b:;
eax=M32(ecx,24);
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c96b3;}
L7c961e:;
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x3cu,0)=v_lo64(x1);
edx=M32(ebp-0x38u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x30u,0);
eax=eax*0x5bd1e995u;
edi=(ecx+24);
edi=edi+M32(ecx,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
L7c9682:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c969d;}
L7c968e:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7c96ab;}
L7c969d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c96b0;}
L7c96a4:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7c9682;
L7c96ab:;
edi=M32(ebp-0x24u,0);
goto L7c96b8;
L7c96b0:;
edi=M32(ebp-0x24u,0);
L7c96b3:;
edx=0x29b20e0u;
L7c96b8:;
ecx=M32(ebp-0x28u,0);
x0=MV(edx,0);
eax=M32(ecx,12);
MV(eax,0)=x0;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c96d4;}
L7c96cf:;
eax=M32(eax,72);
goto L7c96d6;
L7c96d4:;
eax=0;
L7c96d6:;
eax=M32(eax,12);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x7c96eb)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
L7c96ee:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9732;}
L7c96f6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7c972f;}
L7c9700:;
M8(ebp-0x4u,0)=0x19u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7c970f)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c971e;}
L7c9716:;
ecx=M32(edi,4);
CP(0x7c971e)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c971e:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0x7c9728)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L7c972f:;
eax=M32(ebp-0x44u,0);
L7c9732:;
esi=esi+0x18u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9596;}
L7c973d:;
esi=M32(ebp-0x44u,0);
L7c9740:;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c977f;}
L7c9747:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c975f;}
L7c974b:;

L7c9750:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x7c9758)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9750;}
L7c975f:;
esi=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
ecx=M32(ebp-0x20u,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
L7c977a:;
SG(ebx);SG(edi);CP(0x7c977f)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7c977f:;
edi=M32(ebx,12);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c97a8;}
L7c9789:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c97a8;}
L7c9792:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7c9798)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c97a8;}
L7c97a1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7c97a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c97a8:;
edi=M32(ebx,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c97cd;}
L7c97af:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7c97cd;}
L7c97b8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7c97be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L7c97cd;}
L7c97c6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7c97cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7c97cd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7c97e1:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x7c97e8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37720fcu,0);
edx=eax;
M32(ebp-0x50u,0)=0x33u;
edi=0x3fu;
M32(ebp-0x28u,0)=edx;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x60u,0)=edx;
MV(edx,0)=x0;
x0=MV(0x377210cu,0);
MV(edx,16)=x0;
x0=MV(0x377211cu,0);
MV(edx,32)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x377212cu,0));
M16(edx,48)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377212eu,0));
M8(edx,50)=(u8)eax;
M8(edx,51)=0x0u;
esi=M32(ebp-0x48u,0);
ecx=M32(ebp-0x44u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c98ca;}
L7c9846:;
edi=M32(esi,16);
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9853;}
L7c9850:;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
L7c9853:;
M8(ebp-0x4u,0)=0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c98bd;}
L7c985b:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9885;}
L7c9862:;
eax=M32(eax,72);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,12);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x7c987c)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x28u,0)=eax;
L7c9885:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7c98bd;}
L7c988f:;
M8(ebp-0x4u,0)=0x15u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x7c989e)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c98ad;}
L7c98a5:;
ecx=M32(edi,4);
CP(0x7c98ad)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c98ad:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x7c98b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x44u,0);
esp=esp+0x4u;
L7c98bd:;
esi=esi+0x18u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9846;}
L7c98c4:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
L7c98ca:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c973d;}
L7c98d7:;
eax=(edi+1);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c98f0;}
L7c98e3:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7c992f;}
L7c98f0:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x7c98fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7c973d;
L7c9902:;
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x44u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9740;}
L7c9910:;
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x7c991b)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x30u,0);
SG(ebx);CP(0x7c9923)g_esp=esp;eax=f_88baf0(ecx,0);esp+=28;edx=RG(edx);
edi=edi+0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9910;}
L7c992a:;
goto L7c9740;
L7c992f:;
SG(ebx);SG(edi);CP(0x7c9934)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7c9934);
}
static const u32 e_7c8f90[]={0x7c94a7,0};
u32 f_7c8f90(u32 ecx,u32 edx){return eh_run(b_7c8f90,e_7c8f90,0,ecx,edx);}
u32 f_7c93b6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7c93b6:;
ebx=M32(ebp-0x14u,0);
eax=M32(ebx,36);
ecx=M32(ebp-0x34u,0);
M32(eax,0)=0x3u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x7c93cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772168u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=0x3772d44u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7c93e0)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
M8(ebp-0x4u,0)=0xeu;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c9499;}
L7c9402:;
eax=0xffffffffu;
L7c9407:;
esi=M32(edi,16);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9414;}
L7c9411:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
L7c9414:;
M8(ebp-0x4u,0)=0xfu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c943d;}
L7c941c:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c943d;}
L7c9423:;
eax=M32(ecx,72);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x7c943a)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
L7c943d:;
M8(ebp-0x4u,0)=0xeu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c947b;}
L7c9445:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7c947b;}
L7c944c:;
M8(ebp-0x4u,0)=0x10u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x7c945b)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c946a;}
L7c9462:;
ecx=M32(esi,4);
CP(0x7c946a)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7c946a:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x7c9474)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L7c947b:;
edx=M32(ebp-0x24u,0);
edi=edi+0x18u;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=0xffffffffu;
if(!((i8)fr==0)){goto L7c9407;}
L7c9499:;
ecx=(ebp-0x60u);
SG(ebx);SG(edi);CP(0x7c94a1)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x7c94a7u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7c9940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L7c9940:;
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
esp-=4;M32(esp,0)=0x26eea54u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x688u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x9cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xa4u,0)=esi;
edi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x7c9996)g_esp=esp;eax=f_7e6ce0(ecx,edx);esp+=8;
eax=(ebx+16);
M32(ebp-0x12cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x12cu);
M32(ebp-0x128u,0)=0x0u;
CP(0x7c99b9)g_esp=esp;eax=f_7f5670(ecx,0);esp+=8;
eax=(ebp-0x12cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x330u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1116);
CP(0x7c99d6)g_esp=esp;eax=f_7f1950(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x12cu);
M8(ebp-0x4u,0)=0x0u;
CP(0x7c99e5)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(edi,20);
esi=(edi+20);
ecx=ecx^esi;
M32(ebp-0x34u,0)=esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7c9a01;}
L7c99f8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7c9a01)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7c9a01:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c9a17;}
L7c9a07:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7c9a14)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7c9a17:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
edi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f7cu,0);
edi=edi^esi;
ecx=M32(ebx,12);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7c9a38;}
L7c9a2f:;
CP(0x7c9a34)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7c9a58;
L7c9a38:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x74u;
edx=(edi+312);
CP(0x7c9a49)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7c9a58:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7c9a60:;
{u32 t=(edi+40),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x34u,0);
eax=M32(edi,0);
eax=eax^edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(ebx,12);
M8(esi,2)=0x9u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
edx=M32(edi,0);
M8(ebp-0x11u,0)=(u8)eax;
edx=edx^edi;
eax=(esi+20);
eax=eax^edx;
M32(esi,20)=eax;
eax=(esi+40);
M32(esi,16)=0x0u;
M32(eax,0)=eax;
eax=0;
M32(esi,64)=0x0u;
M32(esi,60)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=eax;
M32(esi,3)=eax;
M32(esi,24)=eax;
M32(esi,36)=eax;
M32(esi,68)=eax;
M32(esi,52)=eax;
M32(esi,72)=eax;
eax=M32(ebx,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,4)=(u8)eax;
edi=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14ff0u,0);
edi=edi^M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7c9af5;}
L7c9aeb:;
ecx=M32(ebx,12);
CP(0x7c9af3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7c9b09;
L7c9af5:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7c9b06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7c9b09:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7c9b13:;
{u32 t=(edi+40),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=0x2d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=(edi+eax*4+320),b=0xc0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+168);
M32(esi,36)=ecx;
M32(esi,24)=ecx;
M32(esi,44)=0x8u;
M32(esi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
edi=M32(eax,0);
edi=edi^eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7c9b5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7c9b69:;
ecx=M8(ebp-0x11u,0);
{u32 t=(edi+40),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+ecx*4+320),b=0x2d0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(esi+40);
eax=edi;
M32(esi,16)=edx;
eax=eax^0x2du;
ecx=0x2du;
M32(edi,0)=eax;
eax=(edx+12);
L7c9b94:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9b94;}
L7c9ba2:;
M32(esi,12)=edx;
eax=M32(edi,0);
eax=eax^edi;
edi=M32(ebp-0x34u,0);
eax=eax-0x5u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,24);
M32(eax,4)=edx;
eax=M32(esi,12);
M32(eax,12)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,24);
ecx=M32(esi,12);
M32(eax,0)=ecx;
ecx=M32(esi,24);
eax=M32(ecx,0);
M32(esi,28)=eax;
eax=M32(esi,12);
eax=eax+0x140u;
M32(ecx,8)=eax;
ecx=M32(ebx,12);
eax=M32(ecx,64);
M32(esi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,6));
M8(esi,6)=(u8)eax;
eax=M32(ecx,12);
M32(eax,0)=esi;
M32(eax,12)=0x9u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M32(eax,1628);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9c16;}
L7c9c0f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x7c9c13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L7c9c16:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
SG(ebx);CP(0x7c9c1f)g_esp=esp;eax=f_802380(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0x2u;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,16);
M32(ebp-0x140u,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+316);
CP(0x7c9c45)g_esp=esp;eax=f_88c180(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x60u,0);
esi=eax;
M32(ebp-0xa0u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9c59;}
L7c9c54:;
edx=M32(ecx,4);
goto L7c9c5b;
L7c9c59:;
edx=0;
L7c9c5b:;
ecx=(ebp-0xf0u);
CP(0x7c9c66)g_esp=esp;eax=f_853270(ecx,edx);esp+=4;
eax=(ebp-0xf0u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
M32(esi,4)=0x1u;
SG(ebx);CP(0x7c9c80)g_esp=esp;eax=f_7eb3f0(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9c93;}
L7c9c8e:;
SG(ebx);CP(0x7c9c93)g_esp=esp;eax=f_78cea0(ecx,0);esp+=4;edx=RG(edx);
L7c9c93:;
eax=(ebx+16);
M32(ebp-0x134u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x134u);
M32(ebp-0x130u,0)=0x0u;
CP(0x7c9cb6)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9cc6;}
L7c9cc1:;
ecx=M32(eax,4);
goto L7c9cc8;
L7c9cc6:;
ecx=0;
L7c9cc8:;
edx=M32(ebx,8);
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x7c9cd7)g_esp=esp;eax=f_7c3950(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
ecx=M32(ebp-0x130u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9ced;}
L7c9ce8:;
CP(0x7c9ced)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7c9ced:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9cf9;}
L7c9cf4:;
edx=M32(eax,4);
goto L7c9cfb;
L7c9cf9:;
edx=0;
L7c9cfb:;
ecx=(ebp-0x698u);
CP(0x7c9d06)g_esp=esp;eax=f_7c3de0(ecx,edx);esp+=4;
esp=esp-0x18u;
ecx=esp;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
ecx=(ebp-0x348u);
CP(0x7c9d26)g_esp=esp;eax=f_1a60030(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
{u8 a=M8(0x3cf6f58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
if((fa==fb)){goto L7c9d73;}
L7c9d36:;
edi=M32(eax,44);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9d4c;}
L7c9d40:;
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9d4e;}
L7c9d47:;
ecx=M32(esi,72);
goto L7c9d50;
L7c9d4c:;
esi=0;
L7c9d4e:;
ecx=0;
L7c9d50:;
esp-=4;M32(esp,0)=edi;
ecx=ecx+0x44u;
SG(esi);CP(0x7c9d59)g_esp=esp;eax=f_7f1d20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xa4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x7c9d68)g_esp=esp;eax=f_7d1250(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(ebp-0x34u,0);
eax=(u8)eax;
M8(esi,4)=(u8)eax;
goto L7c9da7;
L7c9d73:;
ecx=M32(eax,44);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9d82;}
L7c9d7d:;
eax=M32(eax,4);
goto L7c9d84;
L7c9d82:;
eax=0;
L7c9d84:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xa4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7c9d93)g_esp=esp;eax=f_7d1250(ecx,edx);esp+=16;edx=RG(edx);
ecx=(u8)eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9da2;}
L7c9d9d:;
eax=M32(eax,4);
goto L7c9da4;
L7c9da2:;
eax=0;
L7c9da4:;
M8(eax,4)=(u8)ecx;
L7c9da7:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9db3;}
L7c9dae:;
ecx=M32(eax,4);
goto L7c9db5;
L7c9db3:;
ecx=0;
L7c9db5:;
esp-=4;M32(esp,0)=0x1u;
edx=0xffffd8eeu;
CP(0x7c9dc1)g_esp=esp;eax=f_1968d80(ecx,edx);esp+=4;
ecx=M32(ebx,16);
eax=(ebp-0x668u);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7c9dd3)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x295cf38u;
ecx=(ebp-0x680u);
M8(ebp-0x4u,0)=0x7u;
CP(0x7c9de9)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x230u);
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
CP(0x7c9e00)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x9cu,0)=0x80u;
ecx=(ebp-0x680u);
SG(ebx);SG(edi);CP(0x7c9e15)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x668u);
M8(ebp-0x4u,0)=0xbu;
SG(ebx);SG(edi);CP(0x7c9e24)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,16);
M8(ebp-0x59u,0)=0x0u;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x28u,0)=0x1u;
{u32 a=M32(ecx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc3a1;}
L7c9e42:;
eax=(ecx+268);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e4u);
CP(0x7c9e54)g_esp=esp;eax=f_1108fb0(ecx,0);esp+=8;
M32(ebp-0x9cu,0)=0x180u;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9e71;}
L7c9e69:;
ecx=M32(eax,4);
M32(ebp-0x30u,0)=ecx;
goto L7c9e78;
L7c9e71:;
M32(ebp-0x30u,0)=0x0u;
L7c9e78:;
eax=M32(ebp-0x1dcu,0);
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9e8a;}
L7c9e84:;
eax=M32(ebp-0x1e4u,0);
L7c9e8a:;
x0=MV(eax,0);
esi=M32(ebx,12);
MV(ebp-0x150u,0)=x0;
eax=M32(esi,12);
M32(eax,0)=0x2963210u;
M32(eax,12)=0x4u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7c9ec1;}
L7c9eb1:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7c9ebe)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7c9ec1:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x7c9ecd)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x20u,0)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x48u,0)=esi;
edx=M32(eax,12);
edx=edx+0xfffffff0u;
M32(ebp-0x1cu,0)=edx;

L7c9ef0:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca2db;}
L7c9efc:;
edi=M32(esi,0);
esi=M32(edx,12);
eax=esi;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ca22b;}
L7c9f0f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7c9f9a;}
L7c9f18:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca070;}
L7c9f21:;
ecx=M32(edx,0);
eax=(edi+24);
edi=M32(eax,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
L7c9f4a:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7c9f5e;}
L7c9f59:;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9f74;}
L7c9f5e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9f6c;}
L7c9f65:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7c9f4a;
L7c9f6c:;
esi=0x29b20e0u;
L7c9f71:;
M32(ebp-0x2cu,0)=esi;
L7c9f74:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca233;}
L7c9f80:;
eax=M32(ebp-0x38u,0);
ecx=esi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
goto L7ca233;
L7c9f9a:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ca070;}
L7c9fb4:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7c9fce;}
L7c9fbc:;
esi=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0xfffffff0u;
ecx=ecx+eax;
esi=esi+ecx;
goto L7c9f71;
L7c9fce:;
esi=M32(edi,24);
eax=(esi+24);
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7c9f6c;}
L7c9fdd:;
M64(ebp-0x104u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x100u,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x104u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L7ca03c:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca05e;}
L7ca04b:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7c9f74;}
L7ca05e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7c9f6c;}
L7ca069:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7ca03c;
L7ca070:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ca18f;}
L7ca07c:;
switch(eax){case 0:goto L7ca171;case 1:goto L7ca0d6;case 2:goto L7ca083;case 3:goto L7ca18f;case 4:goto L7ca14c;case 5:goto L7c9f74;case 6:goto L7ca209;case 7:goto L7ca1fc;case 8:goto L7ca1e8;case 9:goto L7ca209;case 10:goto L7ca907;case 11:goto L7ca877;case 12:goto L7ca824;case 13:goto L7ca921;case 14:goto L7ca8df;case 15:goto L7ca9b9;case 16:goto L7ca996;case 17:goto L7ca98a;case 18:goto L7ca97a;case 19:goto L7ca996;case 20:goto L7caf7a;case 21:goto L7caedf;case 22:goto L7cae8c;case 23:goto L7caf96;case 24:goto L7caf55;case 25:goto L7cb033;case 26:goto L7cb00d;case 27:goto L7cb001;case 28:goto L7caff1;case 29:goto L7cb00d;case 30:goto L7cb97d;case 31:goto L7cb8e9;case 32:goto L7cb896;case 33:goto L7cb99b;case 34:goto L7cb951;case 35:goto L7cc160;case 36:goto L7cc0cd;case 37:goto L7cc05c;case 38:goto L7cc17b;case 39:goto L7cc13c;case 40:goto L7cc6ad;case 41:goto L7cc612;case 42:goto L7cc5bf;case 43:goto L7cc6cb;case 44:goto L7cc688;case 45:goto L7cc4b5;case 46:goto L7cc745;case 47:goto L7cc738;case 48:goto L7cc724;case 49:goto L7cc745;case 50:goto L7cce4a;case 51:goto L7ccdba;case 52:goto L7ccd67;case 53:goto L7cce64;case 54:goto L7cce22;case 55:goto L7ccef9;case 56:goto L7cced6;case 57:goto L7cceca;case 58:goto L7cceba;case 59:goto L7cced6;case 60:goto L7cd4da;case 61:goto L7cd43f;case 62:goto L7cd3ec;case 63:goto L7cd4f6;case 64:goto L7cd4b5;case 65:goto L7cd593;case 66:goto L7cd56d;case 67:goto L7cd561;case 68:goto L7cd551;case 69:goto L7cd56d;case 70:goto L7cdef7;case 71:goto L7cde63;case 72:goto L7cde10;case 73:goto L7cdf15;case 74:goto L7cdecb;case 75:goto L7ce6f1;case 76:goto L7ce65e;case 77:goto L7ce5ed;case 78:goto L7ce70c;case 79:goto L7ce6cd;case 80:goto L7cee98;case 81:goto L7cee0f;case 82:goto L7cedc0;case 83:goto L7ceeb4;case 84:goto L7cee75;case 85:goto L7cef60;case 86:goto L7cef3c;case 87:goto L7cef21;case 88:goto L7cef11;case 89:goto L7cef3c;case 90:goto L7cf8d9;case 91:goto L7cf863;case 92:goto L7cf814;case 93:goto L7cf8f8;case 94:goto L7cf8b2;case 95:goto L7d00bb;case 96:goto L7d000d;case 97:goto L7cff9e;case 98:goto L7d009a;case 99:goto L7d0076;default:BADJMP(0x7ca07c,eax);}
L7ca083:;
x0=v_q(M64(edx,0));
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
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ca1b0;
L7ca0d6:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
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
esi=ecx*0x127409fu;
M32(ebp-0xccu,0)=eax;
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=edx*0x466f45du;
goto L7ca1ae;
L7ca14c:;
edx=M32(edx,0);
eax=(edi+24);
edi=M32(eax,0);
edx=edx+0xcu;
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
goto L7ca1c8;
L7ca171:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edx+eax);
goto L7ca1c8;
L7ca18f:;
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
L7ca1ae:;
esi=esi^eax;
L7ca1b0:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
L7ca1c8:;
edx=M32(ebp-0x1cu,0);
L7ca1cb:;
eax=M32(esi,28);
ecx=(esi+16);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca21a;}
L7ca1dc:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ca209;}
L7ca1e1:;
switch(eax){case 0:goto L7c9f74;case 1:goto L7ca209;case 2:goto L7ca1fc;case 3:goto L7ca1e8;case 4:goto L7ca209;case 5:goto L7ca907;case 6:goto L7ca877;case 7:goto L7ca824;case 8:goto L7ca921;case 9:goto L7ca8df;case 10:goto L7ca9b9;case 11:goto L7ca996;case 12:goto L7ca98a;case 13:goto L7ca97a;case 14:goto L7ca996;case 15:goto L7caf7a;case 16:goto L7caedf;case 17:goto L7cae8c;case 18:goto L7caf96;case 19:goto L7caf55;case 20:goto L7cb033;case 21:goto L7cb00d;case 22:goto L7cb001;case 23:goto L7caff1;case 24:goto L7cb00d;case 25:goto L7cb97d;case 26:goto L7cb8e9;case 27:goto L7cb896;case 28:goto L7cb99b;case 29:goto L7cb951;case 30:goto L7cc160;case 31:goto L7cc0cd;case 32:goto L7cc05c;case 33:goto L7cc17b;case 34:goto L7cc13c;case 35:goto L7cc6ad;case 36:goto L7cc612;case 37:goto L7cc5bf;case 38:goto L7cc6cb;case 39:goto L7cc688;case 40:goto L7cc4b5;case 41:goto L7cc745;case 42:goto L7cc738;case 43:goto L7cc724;case 44:goto L7cc745;case 45:goto L7cce4a;case 46:goto L7ccdba;case 47:goto L7ccd67;case 48:goto L7cce64;case 49:goto L7cce22;case 50:goto L7ccef9;case 51:goto L7cced6;case 52:goto L7cceca;case 53:goto L7cceba;case 54:goto L7cced6;case 55:goto L7cd4da;case 56:goto L7cd43f;case 57:goto L7cd3ec;case 58:goto L7cd4f6;case 59:goto L7cd4b5;case 60:goto L7cd593;case 61:goto L7cd56d;case 62:goto L7cd561;case 63:goto L7cd551;case 64:goto L7cd56d;case 65:goto L7cdef7;case 66:goto L7cde63;case 67:goto L7cde10;case 68:goto L7cdf15;case 69:goto L7cdecb;case 70:goto L7ce6f1;case 71:goto L7ce65e;case 72:goto L7ce5ed;case 73:goto L7ce70c;case 74:goto L7ce6cd;case 75:goto L7cee98;case 76:goto L7cee0f;case 77:goto L7cedc0;case 78:goto L7ceeb4;case 79:goto L7cee75;case 80:goto L7cef60;case 81:goto L7cef3c;case 82:goto L7cef21;case 83:goto L7cef11;case 84:goto L7cef3c;case 85:goto L7cf8d9;case 86:goto L7cf863;case 87:goto L7cf814;case 88:goto L7cf8f8;case 89:goto L7cf8b2;case 90:goto L7d00bb;case 91:goto L7d000d;case 92:goto L7cff9e;case 93:goto L7d009a;case 94:goto L7d0076;default:BADJMP(0x7ca1e1,eax);}
L7ca1e8:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7c9f74;}
L7ca1fa:;
goto L7ca21a;
L7ca1fc:;
CP(0x7ca201)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
ecx=(u8)eax;
goto L7ca212;
L7ca209:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7ca212:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7c9f74;}
L7ca21a:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca22b;}
L7ca224:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7ca1cb;
L7ca22b:;
esi=0x29b20e0u;
M32(ebp-0x2cu,0)=esi;
L7ca233:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca3b5;}
L7ca23d:;
ecx=M32(ebp-0x38u,0);
edi=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x4cu,0)=edi;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7ca3b5;}
L7ca251:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7ca3b5;}
L7ca260:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x28u,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
edx=edx^eax;
eax=(ecx+40);
eax=eax+edi;
M32(ebp-0x24u,0)=edx;
edx=edx+0xcu;
edi=M32(eax,0);
edi=edi+eax;
eax=M32(ebp-0x4cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x24u,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7ca2a0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca2b1;}
L7ca2ac:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca2c4;}
L7ca2b1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca2bf;}
L7ca2b8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ca2a0;
L7ca2bf:;
ecx=0x29b20e0u;
L7ca2c4:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca3a2;}
L7ca2ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca3b2;}
L7ca2d6:;
goto L7ca37c;
L7ca2db:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ca2fb;}
L7ca2e2:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ca2f4;}
L7ca2e7:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L7ca304;
L7ca2f4:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L7ca300;
L7ca2fb:;
eax=M32(esi,0);
eax=eax+0x10u;
L7ca300:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7ca304:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca36d;}
L7ca308:;
eax=M32(edi,0);
esi=M32(ebp-0x28u,0);
eax=eax^edi;
edi=M32(ecx,24);
eax=eax+0x578u;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi+eax;
eax=M32(edx,12);
M32(ebp-0x24u,0)=edx;
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x24u,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;

L7ca340:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca351;}
L7ca34c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca35f;}
L7ca351:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca367;}
L7ca358:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ca340;
L7ca35f:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x48u,0);
goto L7ca372;
L7ca367:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x48u,0);
L7ca36d:;
ecx=0x29b20e0u;
L7ca372:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0804;}
L7ca37c:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca3c3;}
L7ca382:;
eax=M32(ebp-0x20u,0);
esi=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d0704;}
L7ca397:;
edx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x34u,0);
goto L7c9ef0;
L7ca3a2:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x4cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L7ca3b2:;
esi=M32(ebp-0x2cu,0);
L7ca3b5:;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
MV(esi,0)=x0;
esi=M32(ebx,12);
goto L7ca3da;
L7ca3c3:;
esi=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7ca3d7)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7ca3da:;
edi=M32(ebp-0x34u,0);
ecx=M32(edi,0);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ca3f2;}
L7ca3e9:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x7ca3f2)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ca3f2:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ca408;}
L7ca3f8:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ca405)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ca408:;
eax=M32(esi,12);
esi=0x10u;
M32(ebp-0x40u,0)=eax;
edx=esi;
eax=(ebp-0x141u);
eax=eax-esi;
M32(ebp-0x1cu,0)=eax;
L7ca420:;
ecx=M8(eax+edx,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca420;}
L7ca43c:;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x24u,0)=esi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca4b7;}
L7ca452:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca4ad;}
L7ca45f:;
edx=(edi+20);
ecx=(ebp-0x150u);
esi=(eax-0x4u);

L7ca470:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca4ad;}
L7ca476:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ca470;}
L7ca481:;
ecx=M32(ebp-0x34u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7ca692;}
L7ca4a2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7ca692;
L7ca4ad:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ca452;}
L7ca4b4:;
esi=M32(ebp-0x24u,0);
L7ca4b7:;
edi=M32(ebx,12);
ecx=M32(ebp-0x34u,0);
edx=(u32)(i32)(i8)M8(0x3d14f55u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ca4e0;}
L7ca4d7:;
CP(0x7ca4dc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ca500;
L7ca4e0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x4du;
edx=(eax+312);
CP(0x7ca4f1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7ca500:;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7ca50b:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebx,12);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^esi;
M32(edi,12)=eax;
eax=0x10u;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=MV(ebp-0x150u,0);
MV(edi,20)=x0;
M8(edi,36)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x34u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7ca692;}
L7ca58c:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7ca692;}
L7ca597:;
eax=eax+eax;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7ca5a7:;
esi=(eax*4);
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ca5dc;}
L7ca5c2:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ca5dc;}
L7ca5cd:;
ecx=M32(ebx,12);
CP(0x7ca5d5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x48u,0)=edi;
goto L7ca5f1;
L7ca5dc:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ca5e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
edi=eax;
L7ca5f1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ca5fd;}
L7ca5f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7ca5fd:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x24u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ca62b;}
L7ca61a:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x48u,0);
L7ca62b:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ca673;}
L7ca636:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca666;}
L7ca640:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x48u,0);
ecx=ecx^eax;
eax=M32(ebp-0x38u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ca640;}
L7ca663:;
ecx=M32(ebp-0x20u,0);
L7ca666:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ca636;}
L7ca673:;
edx=M32(esi,8);
ecx=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7ca684)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x38u,0);
esp=esp+0x8u;
M32(esi,0)=eax;
M32(esi,8)=edi;
edi=M32(ebp-0x4cu,0);
L7ca692:;
eax=M32(ebp-0x40u,0);
esi=M32(ebx,12);
M32(eax,0)=edi;
M32(eax,12)=0x5u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ca6bb;}
L7ca6ab:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ca6b8)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ca6bb:;
eax=M32(esi,12);
esi=M32(eax-0x4u,0);
ecx=M32(eax-0x20u,0);
edi=(eax-0x10u);
eax=esi;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x38u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ca9b4;}
L7ca6d8:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ca737;}
L7ca6dd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca811;}
L7ca6e6:;
edx=M32(edi,0);
eax=(ecx+24);
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,12);
M32(ebp-0x24u,0)=edx;
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;

L7ca710:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca725;}
L7ca71c:;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca9b9;}
L7ca725:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca9b4;}
L7ca730:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7ca710;
L7ca737:;
edx=S_tt(MD(edi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ca811;}
L7ca751:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ca769;}
L7ca759:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(ecx+4);
edx=edx+M32(ecx,20);
esi=esi+edx;
goto L7ca9b9;
L7ca769:;
esi=M32(ecx,24);
eax=(ecx+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ca9b4;}
L7ca77c:;
M64(ebp-0xacu,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0xa8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xacu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x38u,0);
eax=eax*0x5bd1e995u;
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;

L7ca7e0:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca7ff;}
L7ca7ec:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ca9b9;}
L7ca7ff:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca9b4;}
L7ca80a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7ca7e0;
L7ca811:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ca921;}
L7ca81d:;
switch(eax){case 0:goto L7ca907;case 1:goto L7ca877;case 2:goto L7ca824;case 3:goto L7ca921;case 4:goto L7ca8df;case 5:goto L7ca9b9;case 6:goto L7ca996;case 7:goto L7ca98a;case 8:goto L7ca97a;case 9:goto L7ca996;case 10:goto L7caf7a;case 11:goto L7caedf;case 12:goto L7cae8c;case 13:goto L7caf96;case 14:goto L7caf55;case 15:goto L7cb033;case 16:goto L7cb00d;case 17:goto L7cb001;case 18:goto L7caff1;case 19:goto L7cb00d;case 20:goto L7cb97d;case 21:goto L7cb8e9;case 22:goto L7cb896;case 23:goto L7cb99b;case 24:goto L7cb951;case 25:goto L7cc160;case 26:goto L7cc0cd;case 27:goto L7cc05c;case 28:goto L7cc17b;case 29:goto L7cc13c;case 30:goto L7cc6ad;case 31:goto L7cc612;case 32:goto L7cc5bf;case 33:goto L7cc6cb;case 34:goto L7cc688;case 35:goto L7cc4b5;case 36:goto L7cc745;case 37:goto L7cc738;case 38:goto L7cc724;case 39:goto L7cc745;case 40:goto L7cce4a;case 41:goto L7ccdba;case 42:goto L7ccd67;case 43:goto L7cce64;case 44:goto L7cce22;case 45:goto L7ccef9;case 46:goto L7cced6;case 47:goto L7cceca;case 48:goto L7cceba;case 49:goto L7cced6;case 50:goto L7cd4da;case 51:goto L7cd43f;case 52:goto L7cd3ec;case 53:goto L7cd4f6;case 54:goto L7cd4b5;case 55:goto L7cd593;case 56:goto L7cd56d;case 57:goto L7cd561;case 58:goto L7cd551;case 59:goto L7cd56d;case 60:goto L7cdef7;case 61:goto L7cde63;case 62:goto L7cde10;case 63:goto L7cdf15;case 64:goto L7cdecb;case 65:goto L7ce6f1;case 66:goto L7ce65e;case 67:goto L7ce5ed;case 68:goto L7ce70c;case 69:goto L7ce6cd;case 70:goto L7cee98;case 71:goto L7cee0f;case 72:goto L7cedc0;case 73:goto L7ceeb4;case 74:goto L7cee75;case 75:goto L7cef60;case 76:goto L7cef3c;case 77:goto L7cef21;case 78:goto L7cef11;case 79:goto L7cef3c;case 80:goto L7cf8d9;case 81:goto L7cf863;case 82:goto L7cf814;case 83:goto L7cf8f8;case 84:goto L7cf8b2;case 85:goto L7d00bb;case 86:goto L7d000d;case 87:goto L7cff9e;case 88:goto L7d009a;case 89:goto L7d0076;default:BADJMP(0x7ca81d,eax);}
L7ca824:;
x0=v_q(M64(edi,0));
M64(ebp-0xacu,0)=v_lo64(x0);
edx=M32(ebp-0xa8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xacu,0);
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
goto L7ca942;
L7ca877:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
esi=M32(ebp-0xb0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xacu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0xa8u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7ca940;
L7ca8df:;
edx=M32(ebp-0x20u,0);
eax=(ecx+24);
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=M32(edx,0);
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(edx,0);
eax=eax^edx;
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
edi=M32(ebp-0x20u,0);
goto L7ca960;
L7ca907:;
esi=M32(ecx,24);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
esi=esi+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7ca960;
L7ca921:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ca940:;
esi=esi^eax;
L7ca942:;
ecx=M32(ebp-0x38u,0);
edx=M32(ecx,24);
eax=(ecx+24);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;

L7ca960:;
eax=M32(esi,28);
ecx=(esi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ca9a3;}
L7ca96e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ca996;}
L7ca973:;
switch(eax){case 0:goto L7ca9b9;case 1:goto L7ca996;case 2:goto L7ca98a;case 3:goto L7ca97a;case 4:goto L7ca996;case 5:goto L7caf7a;case 6:goto L7caedf;case 7:goto L7cae8c;case 8:goto L7caf96;case 9:goto L7caf55;case 10:goto L7cb033;case 11:goto L7cb00d;case 12:goto L7cb001;case 13:goto L7caff1;case 14:goto L7cb00d;case 15:goto L7cb97d;case 16:goto L7cb8e9;case 17:goto L7cb896;case 18:goto L7cb99b;case 19:goto L7cb951;case 20:goto L7cc160;case 21:goto L7cc0cd;case 22:goto L7cc05c;case 23:goto L7cc17b;case 24:goto L7cc13c;case 25:goto L7cc6ad;case 26:goto L7cc612;case 27:goto L7cc5bf;case 28:goto L7cc6cb;case 29:goto L7cc688;case 30:goto L7cc4b5;case 31:goto L7cc745;case 32:goto L7cc738;case 33:goto L7cc724;case 34:goto L7cc745;case 35:goto L7cce4a;case 36:goto L7ccdba;case 37:goto L7ccd67;case 38:goto L7cce64;case 39:goto L7cce22;case 40:goto L7ccef9;case 41:goto L7cced6;case 42:goto L7cceca;case 43:goto L7cceba;case 44:goto L7cced6;case 45:goto L7cd4da;case 46:goto L7cd43f;case 47:goto L7cd3ec;case 48:goto L7cd4f6;case 49:goto L7cd4b5;case 50:goto L7cd593;case 51:goto L7cd56d;case 52:goto L7cd561;case 53:goto L7cd551;case 54:goto L7cd56d;case 55:goto L7cdef7;case 56:goto L7cde63;case 57:goto L7cde10;case 58:goto L7cdf15;case 59:goto L7cdecb;case 60:goto L7ce6f1;case 61:goto L7ce65e;case 62:goto L7ce5ed;case 63:goto L7ce70c;case 64:goto L7ce6cd;case 65:goto L7cee98;case 66:goto L7cee0f;case 67:goto L7cedc0;case 68:goto L7ceeb4;case 69:goto L7cee75;case 70:goto L7cef60;case 71:goto L7cef3c;case 72:goto L7cef21;case 73:goto L7cef11;case 74:goto L7cef3c;case 75:goto L7cf8d9;case 76:goto L7cf863;case 77:goto L7cf814;case 78:goto L7cf8f8;case 79:goto L7cf8b2;case 80:goto L7d00bb;case 81:goto L7d000d;case 82:goto L7cff9e;case 83:goto L7d009a;case 84:goto L7d0076;default:BADJMP(0x7ca973,eax);}
L7ca97a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ca9b9;}
L7ca988:;
goto L7ca9a3;
L7ca98a:;
edx=edi;
CP(0x7ca991)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7ca99f;
L7ca996:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7ca99f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ca9b9;}
L7ca9a3:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ca9b4;}
L7ca9ad:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7ca960;
L7ca9b4:;
esi=0x29b20e0u;
L7ca9b9:;
edi=M32(ebx,12);
x0=MV(esi,0);
eax=M32(edi,12);
MV(eax-0x10u,0)=x0;
eax=M32(edi,12);
ecx=(eax-0x10u);
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d07f4;}
L7ca9d8:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc32b;}
L7ca9e2:;
ecx=(ebp-0x230u);
CP(0x7ca9ed)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
edx=M32(ebp-0x1dcu,0);
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(edx+16);
CP(0x7caa01)g_esp=esp;eax=f_75a7d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,12);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7caa16;}
L7caa0b:;
ecx=ecx+0xffffffe0u;
M32(edi,12)=ecx;
goto L7cc380;
L7caa16:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7caa34;}
L7caa2b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7caa34)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7caa34:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7caa4a;}
L7caa3a:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7caa47)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7caa4a:;
eax=M32(edi,12);
esi=0x10u;
edi=M32(ebp-0x1cu,0);
edx=esi;
M32(ebp-0x40u,0)=eax;

L7caa60:;
ecx=M8(edi+edx,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7caa60;}
L7caa79:;
edx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=esi;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7caafa;}
L7caa92:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7caaed;}
L7caa9f:;
edx=(edi+20);
ecx=(ebp-0x150u);
esi=(eax-0x4u);

L7caab0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7caaed;}
L7caab6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7caab0;}
L7caac1:;
ecx=M32(ebp-0x34u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cacd2;}
L7caae2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7cacd2;
L7caaed:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7caa92;}
L7caaf4:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
L7caafa:;
ecx=M32(ebx,12);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f55u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cab1e;}
L7cab15:;
CP(0x7cab1a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cab3e;
L7cab1e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x4du;
edx=(eax+312);
CP(0x7cab2f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7cab3e:;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7cab49:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x10u;
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebx,12);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^esi;
M32(edi,12)=eax;
eax=(edi+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
x0=MV(ebp-0x150u,0);
MV(edi,20)=x0;
M8(edi,36)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x34u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cacd2;}
L7cabca:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cacd2;}
L7cabd5:;
eax=eax+eax;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cabe5:;
esi=(eax*4);
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cac1a;}
L7cac00:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cac1a;}
L7cac0b:;
ecx=M32(ebx,12);
CP(0x7cac13)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x48u,0)=edi;
goto L7cac2f;
L7cac1a:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cac27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
edi=eax;
L7cac2f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cac3b;}
L7cac33:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cac3b:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x24u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cac69;}
L7cac58:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x48u,0);
L7cac69:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cacb3;}
L7cac74:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7caca6;}
L7cac7e:;

L7cac80:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x48u,0);
ecx=ecx^eax;
eax=M32(ebp-0x38u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cac80;}
L7caca3:;
ecx=M32(ebp-0x20u,0);
L7caca6:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cac74;}
L7cacb3:;
edx=M32(esi,8);
ecx=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7cacc4)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x38u,0);
esp=esp+0x8u;
M32(esi,0)=eax;
M32(esi,8)=edi;
edi=M32(ebp-0x4cu,0);
L7cacd2:;
eax=M32(ebp-0x40u,0);
esi=M32(ebx,12);
edx=esi;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,0)=edi;
M32(eax,12)=0x5u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7cacf1)g_esp=esp;eax=f_1968710(ecx,edx);esp+=4;
eax=M32(esi,12);
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x0u;
edi=(eax-0x30u);
ecx=(eax-0x10u);
M32(ebp-0x30u,0)=edi;
esi=(eax-0x20u);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
L7cad10:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb109;}
L7cad1c:;
edx=M32(esi,12);
eax=edx;
edi=M32(edi,0);
M32(ebp-0x44u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cb02b;}
L7cad2f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cad9a;}
L7cad34:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cae79;}
L7cad3d:;
ecx=M32(esi,0);
eax=(edi+24);
edi=M32(eax,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(edx,0);
M32(ebp-0x40u,0)=ecx;
eax=eax^edx;
ecx=M32(ebp-0x44u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x1u);
esi=M32(ebp-0x40u,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7cad68:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cad7c;}
L7cad77:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cad92;}
L7cad7c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cad8a;}
L7cad83:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cad68;
L7cad8a:;
ecx=0x29b20e0u;
M32(ebp-0x18u,0)=ecx;
L7cad92:;
edi=M32(ebp-0x18u,0);
goto L7cb033;
L7cad9a:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cae79;}
L7cadb4:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cadd5;}
L7cadbc:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
edi=ecx;
goto L7cb033;
L7cadd5:;
esi=M32(edi,24);
eax=(esi+24);
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cad8a;}
L7cade4:;
M64(ebp-0x10cu,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x108u,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x10cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7cae45:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cae67;}
L7cae54:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cad92;}
L7cae67:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cad8a;}
L7cae72:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cae45;
L7cae79:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7caf96;}
L7cae85:;
switch(eax){case 0:goto L7caf7a;case 1:goto L7caedf;case 2:goto L7cae8c;case 3:goto L7caf96;case 4:goto L7caf55;case 5:goto L7cb033;case 6:goto L7cb00d;case 7:goto L7cb001;case 8:goto L7caff1;case 9:goto L7cb00d;case 10:goto L7cb97d;case 11:goto L7cb8e9;case 12:goto L7cb896;case 13:goto L7cb99b;case 14:goto L7cb951;case 15:goto L7cc160;case 16:goto L7cc0cd;case 17:goto L7cc05c;case 18:goto L7cc17b;case 19:goto L7cc13c;case 20:goto L7cc6ad;case 21:goto L7cc612;case 22:goto L7cc5bf;case 23:goto L7cc6cb;case 24:goto L7cc688;case 25:goto L7cc4b5;case 26:goto L7cc745;case 27:goto L7cc738;case 28:goto L7cc724;case 29:goto L7cc745;case 30:goto L7cce4a;case 31:goto L7ccdba;case 32:goto L7ccd67;case 33:goto L7cce64;case 34:goto L7cce22;case 35:goto L7ccef9;case 36:goto L7cced6;case 37:goto L7cceca;case 38:goto L7cceba;case 39:goto L7cced6;case 40:goto L7cd4da;case 41:goto L7cd43f;case 42:goto L7cd3ec;case 43:goto L7cd4f6;case 44:goto L7cd4b5;case 45:goto L7cd593;case 46:goto L7cd56d;case 47:goto L7cd561;case 48:goto L7cd551;case 49:goto L7cd56d;case 50:goto L7cdef7;case 51:goto L7cde63;case 52:goto L7cde10;case 53:goto L7cdf15;case 54:goto L7cdecb;case 55:goto L7ce6f1;case 56:goto L7ce65e;case 57:goto L7ce5ed;case 58:goto L7ce70c;case 59:goto L7ce6cd;case 60:goto L7cee98;case 61:goto L7cee0f;case 62:goto L7cedc0;case 63:goto L7ceeb4;case 64:goto L7cee75;case 65:goto L7cef60;case 66:goto L7cef3c;case 67:goto L7cef21;case 68:goto L7cef11;case 69:goto L7cef3c;case 70:goto L7cf8d9;case 71:goto L7cf863;case 72:goto L7cf814;case 73:goto L7cf8f8;case 74:goto L7cf8b2;case 75:goto L7d00bb;case 76:goto L7d000d;case 77:goto L7cff9e;case 78:goto L7d009a;case 79:goto L7d0076;default:BADJMP(0x7cae85,eax);}
L7cae8c:;
x0=v_q(M64(esi,0));
M64(ebp-0xb8u,0)=v_lo64(x0);
edx=M32(ebp-0xb4u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xb8u,0);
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
goto L7cafb7;
L7caedf:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
M64(ebp-0xc8u,0)=v_lo64(x0);
ecx=M32(ebp-0xc8u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xc4u,0);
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
M32(ebp-0xc8u,0)=edx;
eax=esi;
M32(ebp-0xc4u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
M32(ebp-0xc0u,0)=eax;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
goto L7cafb5;
L7caf55:;
edx=M32(esi,0);
eax=(edi+24);
ecx=M32(ebp-0x44u,0);
edx=edx+0xcu;
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cafd1;
L7caf7a:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7cafd4;
L7caf96:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cafb5:;
esi=esi^eax;
L7cafb7:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7cafd1:;
esi=M32(ebp-0x2cu,0);
L7cafd4:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb01a;}
L7cafe5:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cb00d;}
L7cafea:;
switch(eax){case 0:goto L7cb033;case 1:goto L7cb00d;case 2:goto L7cb001;case 3:goto L7caff1;case 4:goto L7cb00d;case 5:goto L7cb97d;case 6:goto L7cb8e9;case 7:goto L7cb896;case 8:goto L7cb99b;case 9:goto L7cb951;case 10:goto L7cc160;case 11:goto L7cc0cd;case 12:goto L7cc05c;case 13:goto L7cc17b;case 14:goto L7cc13c;case 15:goto L7cc6ad;case 16:goto L7cc612;case 17:goto L7cc5bf;case 18:goto L7cc6cb;case 19:goto L7cc688;case 20:goto L7cc4b5;case 21:goto L7cc745;case 22:goto L7cc738;case 23:goto L7cc724;case 24:goto L7cc745;case 25:goto L7cce4a;case 26:goto L7ccdba;case 27:goto L7ccd67;case 28:goto L7cce64;case 29:goto L7cce22;case 30:goto L7ccef9;case 31:goto L7cced6;case 32:goto L7cceca;case 33:goto L7cceba;case 34:goto L7cced6;case 35:goto L7cd4da;case 36:goto L7cd43f;case 37:goto L7cd3ec;case 38:goto L7cd4f6;case 39:goto L7cd4b5;case 40:goto L7cd593;case 41:goto L7cd56d;case 42:goto L7cd561;case 43:goto L7cd551;case 44:goto L7cd56d;case 45:goto L7cdef7;case 46:goto L7cde63;case 47:goto L7cde10;case 48:goto L7cdf15;case 49:goto L7cdecb;case 50:goto L7ce6f1;case 51:goto L7ce65e;case 52:goto L7ce5ed;case 53:goto L7ce70c;case 54:goto L7ce6cd;case 55:goto L7cee98;case 56:goto L7cee0f;case 57:goto L7cedc0;case 58:goto L7ceeb4;case 59:goto L7cee75;case 60:goto L7cef60;case 61:goto L7cef3c;case 62:goto L7cef21;case 63:goto L7cef11;case 64:goto L7cef3c;case 65:goto L7cf8d9;case 66:goto L7cf863;case 67:goto L7cf814;case 68:goto L7cf8f8;case 69:goto L7cf8b2;case 70:goto L7d00bb;case 71:goto L7d000d;case 72:goto L7cff9e;case 73:goto L7d009a;case 74:goto L7d0076;default:BADJMP(0x7cafea,eax);}
L7caff1:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cb033;}
L7cafff:;
goto L7cb01a;
L7cb001:;
edx=esi;
CP(0x7cb008)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7cb016;
L7cb00d:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cb016:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb033;}
L7cb01a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb02b;}
L7cb024:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7cafd4;
L7cb02b:;
edi=0x29b20e0u;
M32(ebp-0x18u,0)=edi;
L7cb033:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
if((fa!=fb)){goto L7cb0dc;}
L7cb040:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x38u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cb0dc;}
L7cb051:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cb0dc;}
L7cb060:;
ecx=M32(ebp-0x34u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=(esi+40);
esi=M32(ebp-0x28u,0);
eax=eax+edx;
M32(ebp-0x40u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x44u,0);
edi=M32(eax,0);
edx=edx^M32(edx,0);
edi=edi+eax;
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
esi=M32(ebp-0x40u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cb0a0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb0b1;}
L7cb0ac:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb0c4;}
L7cb0b1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb0bf;}
L7cb0b8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cb0a0;
L7cb0bf:;
edx=0x29b20e0u;
L7cb0c4:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb1e2;}
L7cb0ce:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb1ad;}
L7cb0d6:;
esi=M32(ebp-0x44u,0);
L7cb0d9:;
edi=M32(ebp-0x18u,0);
L7cb0dc:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0827;}
L7cb0e6:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc2bd;}
L7cb0f6:;
edi=M32(ebp-0x2cu,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d071c;}
L7cb104:;
goto L7cb1f7;
L7cb109:;
edx=M32(ebp-0x34u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cb12c;}
L7cb113:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cb125;}
L7cb118:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L7cb135;
L7cb125:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L7cb131;
L7cb12c:;
eax=M32(edi,0);
eax=eax+0x10u;
L7cb131:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cb135:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb19e;}
L7cb13d:;
eax=M32(edx,0);
esi=M32(ebp-0x28u,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edi=M32(ecx,24);
edx=edx^eax;
M32(ebp-0x40u,0)=edx;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx^M32(edx,0);
edx=edx&esi;
esi=M32(ebp-0x40u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
L7cb171:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb182;}
L7cb17d:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb190;}
L7cb182:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb198;}
L7cb189:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cb171;
L7cb190:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
goto L7cb1a3;
L7cb198:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
L7cb19e:;
edx=0x29b20e0u;
L7cb1a3:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d07e9;}
L7cb1ad:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc305;}
L7cb1b7:;
eax=M32(ebp-0x20u,0);
edi=(ebp-0x308u);
x0=MV(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x20u,0)=eax;
MV(ebp-0x308u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d07d1;}
L7cb1da:;
esi=M32(ebp-0x2cu,0);
goto L7cad10;
L7cb1e2:;
esi=M32(ebp-0x44u,0);
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L7cb0d9;
L7cb1f7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb210;}
L7cb1fc:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7d0734;}
L7cb20e:;
goto L7cb224;
L7cb210:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb224;}
L7cb215:;
ecx=edi;
CP(0x7cb21c)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7d074c;}
L7cb224:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb883;}
L7cb230:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cb883;}
L7cb24e:;
x0=(V){0,0,0,0};
M32(ebp-0x3c0u,0)=0x0u;
edx=(ebp-0x428u);
M64(ebp-0x3c8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x428u,0)=x0;
MV(ebp-0x418u,0)=x0;
MV(ebp-0x408u,0)=x0;
MV(ebp-0x3f8u,0)=x0;
MV(ebp-0x3e8u,0)=x0;
MV(ebp-0x3d8u,0)=x0;
CP(0x7cb29a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
edx=(ebp-0x428u);
M32(ebp-0x7cu,0)=eax;
ecx=esi;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x7cb2b1)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
ecx=ecx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L7cb2d7;}
L7cb2c2:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x428u);
g_x1=x1;CP(0x7cb2d1)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x7cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x18u,0);
L7cb2d7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ebp-0x7cu);
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x428u);
CP(0x7cb2e9)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x7cu,0);
ecx=esi;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7cb2f7)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x7cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cb321;}
L7cb306:;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
edx=edx+eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x7cu,0)=edx;
CP(0x7cb316)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
L7cb321:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d0789;}
L7cb32d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d0789;}
L7cb33b:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x4cu,0)=edx;
edx=M8(esi,6);
M32(ebp-0x58u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x50u,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cb4e7;}
L7cb35f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cb370:;
eax=M32(ebp-0x4cu,0);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb3a9;}
L7cb39d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cb3b0;
L7cb3a9:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cb3b0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb3c7;}
L7cb3bb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cb3ca;
L7cb3c7:;
eax=eax|0xffffffffu;
L7cb3ca:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cb419;}
L7cb3d3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cb406;}
L7cb3db:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb3e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x48u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb48c;}
L7cb3f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cb401:;
goto L7cb48c;
L7cb406:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb40f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cb429;
L7cb419:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cb424)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cb429:;
ecx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb438;}
L7cb430:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cb438:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cb45c;}
L7cb43e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb45c;}
L7cb442:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cb459)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cb45c:;
edx=M32(ebp-0x64u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cb473;}
L7cb463:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
CP(0x7cb46e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cb489;
L7cb473:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb486)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cb489:;
ecx=M32(ebp-0x48u,0);
L7cb48c:;
edx=M32(ebp-0x54u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cb4de;}
L7cb4bc:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7cb4d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb4d0;}
L7cb4de:;
eax=M32(ebp-0x18u,0);
edx=(esi+24);
M32(esi,8)=ecx;
L7cb4e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb4fb;}
L7cb4eb:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L7cb5f2;
L7cb4fb:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cb51d;}
L7cb506:;

L7cb510:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb510;}
L7cb51d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d0771;}
L7cb533:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x18u,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cb54b:;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x54u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb57e;}
L7cb567:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cb57e;}
L7cb572:;
ecx=M32(ebx,12);
edx=eax;
CP(0x7cb57c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cb58e;
L7cb57e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb58b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cb58e:;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x64u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb5a0;}
L7cb598:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cb5a0:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x64u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cb5ef;}
L7cb5c2:;
edx=0;
edi=(esi+24);
ecx=eax;

L7cb5d0:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cb5d0;}
L7cb5ec:;
edi=M32(ebp-0x2cu,0);
L7cb5ef:;
ecx=M32(ebp-0x20u,0);
L7cb5f2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cb7d2;}
L7cb610:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x54u,0)=ecx;
edi=eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L7cb626:;
eax=M32(edx,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb674;}
L7cb631:;
eax=(ecx+1);
M32(ebp-0x234u,0)=0x3u;
ecx=M32(ebx,12);
x0=v_d(eax);
eax=(ebp-0x240u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x240u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edx;
edx=M32(ebp-0x44u,0);
SG(edi);CP(0x7cb664)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
ecx=M32(ebp-0x54u,0);
esp=esp+0x4u;
edx=M32(ebp-0x40u,0);
MV(eax,0)=x0;
L7cb674:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cb626;}
L7cb680:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d088f;}
L7cb698:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x64u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb6cb;}
L7cb6bf:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cb6d2;
L7cb6cb:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cb6d2:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cb6e9;}
L7cb6dd:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cb6ec;
L7cb6e9:;
eax=eax|0xffffffffu;
L7cb6ec:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cb739;}
L7cb6f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cb726;}
L7cb6fd:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb708)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb7af;}
L7cb719:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb7af;}
L7cb721:;
goto L7d0764;
L7cb726:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb72f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cb749;
L7cb739:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cb744)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cb749:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cb758;}
L7cb750:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cb758:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb77f;}
L7cb75f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cb77f;}
L7cb763:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cb779)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L7cb77f:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cb798;}
L7cb786:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
edx=eax;
CP(0x7cb793)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cb7ac;
L7cb798:;
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cb7a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cb7ac:;
ecx=M32(ebp-0x1cu,0);
L7cb7af:;
edx=M32(ebp-0x64u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x20u,0);
edx=edx-eax;
M32(eax,0)=edx;
L7cb7d2:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cb851;}
L7cb7e9:;
edi=M32(ebp-0x50u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cb7f6:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb840;}
L7cb7fc:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x190u,0)=eax;
M32(ebp-0x18cu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,12);
M32(ebp-0x188u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x184u,0)=eax;
eax=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cb833)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x54u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cb840:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cb7f6;}
L7cb84b:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x58u,0);
L7cb851:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cb871;}
L7cb85c:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebx,12);
CP(0x7cb86e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cb871:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7cb87c)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cc2ba;
L7cb883:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cb99b;}
L7cb88f:;
switch(eax){case 0:goto L7cb97d;case 1:goto L7cb8e9;case 2:goto L7cb896;case 3:goto L7cb99b;case 4:goto L7cb951;case 5:goto L7cc160;case 6:goto L7cc0cd;case 7:goto L7cc05c;case 8:goto L7cc17b;case 9:goto L7cc13c;case 10:goto L7cc6ad;case 11:goto L7cc612;case 12:goto L7cc5bf;case 13:goto L7cc6cb;case 14:goto L7cc688;case 15:goto L7cc4b5;case 16:goto L7cc745;case 17:goto L7cc738;case 18:goto L7cc724;case 19:goto L7cc745;case 20:goto L7cce4a;case 21:goto L7ccdba;case 22:goto L7ccd67;case 23:goto L7cce64;case 24:goto L7cce22;case 25:goto L7ccef9;case 26:goto L7cced6;case 27:goto L7cceca;case 28:goto L7cceba;case 29:goto L7cced6;case 30:goto L7cd4da;case 31:goto L7cd43f;case 32:goto L7cd3ec;case 33:goto L7cd4f6;case 34:goto L7cd4b5;case 35:goto L7cd593;case 36:goto L7cd56d;case 37:goto L7cd561;case 38:goto L7cd551;case 39:goto L7cd56d;case 40:goto L7cdef7;case 41:goto L7cde63;case 42:goto L7cde10;case 43:goto L7cdf15;case 44:goto L7cdecb;case 45:goto L7ce6f1;case 46:goto L7ce65e;case 47:goto L7ce5ed;case 48:goto L7ce70c;case 49:goto L7ce6cd;case 50:goto L7cee98;case 51:goto L7cee0f;case 52:goto L7cedc0;case 53:goto L7ceeb4;case 54:goto L7cee75;case 55:goto L7cef60;case 56:goto L7cef3c;case 57:goto L7cef21;case 58:goto L7cef11;case 59:goto L7cef3c;case 60:goto L7cf8d9;case 61:goto L7cf863;case 62:goto L7cf814;case 63:goto L7cf8f8;case 64:goto L7cf8b2;case 65:goto L7d00bb;case 66:goto L7d000d;case 67:goto L7cff9e;case 68:goto L7d009a;case 69:goto L7d0076;default:BADJMP(0x7cb88f,eax);}
L7cb896:;
x0=v_q(M64(edi,0));
M64(ebp-0xdcu,0)=v_lo64(x0);
edx=M32(ebp-0xd8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xdcu,0);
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
goto L7cb9bc;
L7cb8e9:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0xe0u,0)=v_lo64(x0);
esi=M32(ebp-0xe0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xdcu,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0xd8u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cb9ba;
L7cb951:;
edi=M32(esi,24);
eax=(esi+24);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2cu,0);
edx=M32(eax,0);
eax=M32(ebp-0x44u,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cb9da;
L7cb97d:;
edx=M32(esi,24);
eax=(esi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(edx+eax);
goto L7cb9dd;
L7cb99b:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cb9ba:;
esi=esi^eax;
L7cb9bc:;
ecx=M32(ebp-0x44u,0);
edi=M32(ecx,24);
eax=(ecx+24);
edi=edi+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
L7cb9da:;
esi=M32(ebp-0x44u,0);
L7cb9dd:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L7cb9f2;}
L7cb9e6:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc27b;}
L7cb9f2:;
ecx=esi;
CP(0x7cb9f9)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cc02d;}
L7cba04:;
x0=(V){0,0,0,0};
M32(ebp-0x430u,0)=eax;
edx=(ebp-0x498u);
M64(ebp-0x438u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x498u,0)=x0;
MV(ebp-0x488u,0)=x0;
MV(ebp-0x478u,0)=x0;
MV(ebp-0x468u,0)=x0;
MV(ebp-0x458u,0)=x0;
MV(ebp-0x448u,0)=x0;
CP(0x7cba4c)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x498u);
eax=(ebp-0x80u);
M32(ebp-0x80u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cba62)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cba85;}
L7cba73:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x498u);
g_x1=x1;CP(0x7cba82)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x80u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cba85:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x80u);
ecx=(ebp-0x498u);
CP(0x7cba96)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x80u,0);
ecx=esi;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7cbaa4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x80u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cbacf;}
L7cbab3:;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x80u,0)=edx;
CP(0x7cbac4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x80u,0)=edx;
L7cbacf:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7cbadb:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7cbae9:;
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x4cu,0)=ecx;
ecx=M8(esi,6);
M32(ebp-0x3cu,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cbc97;}
L7cbb0d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cbb1e:;
eax=M32(ebp-0x4cu,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbb59;}
L7cbb4d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cbb60;
L7cbb59:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cbb60:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbb77;}
L7cbb6b:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cbb7a;
L7cbb77:;
eax=eax|0xffffffffu;
L7cbb7a:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cbbc9;}
L7cbb83:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cbbb6;}
L7cbb8b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbb96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbc3c;}
L7cbba9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbc3c;}
L7cbbb1:;
goto L7d0764;
L7cbbb6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbbbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cbbd9;
L7cbbc9:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cbbd4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cbbd9:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbbe8;}
L7cbbe0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cbbe8:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cbc0c;}
L7cbbee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbc0c;}
L7cbbf2:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cbc09)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cbc0c:;
edx=M32(ebp-0x50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbc23;}
L7cbc13:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
CP(0x7cbc1e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cbc39;
L7cbc23:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbc36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cbc39:;
ecx=M32(ebp-0x38u,0);
L7cbc3c:;
edx=M32(ebp-0x54u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x48u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cbc8e;}
L7cbc6c:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L7cbc80:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cbc80;}
L7cbc8e:;
eax=M32(ebp-0x1cu,0);
ecx=(esi+24);
M32(esi,8)=edx;
L7cbc97:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbcab;}
L7cbc9b:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L7cbd98;
L7cbcab:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cbccd;}
L7cbcb6:;

L7cbcc0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbcc0;}
L7cbccd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x64u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07a1;}
L7cbce3:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cbcfb:;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x50u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x58u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbd2e;}
L7cbd17:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbd2e;}
L7cbd22:;
ecx=M32(ebx,12);
edx=eax;
CP(0x7cbd2c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cbd3e;
L7cbd2e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbd3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cbd3e:;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbd50;}
L7cbd48:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cbd50:;
edx=M32(ebp-0x58u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x54u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cbd95;}
L7cbd72:;
edx=0;
edi=eax;
L7cbd76:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cbd76;}
L7cbd92:;
edi=M32(ebp-0x2cu,0);
L7cbd95:;
ecx=M32(ebp-0x64u,0);
L7cbd98:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cbf7c;}
L7cbdb6:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x50u,0)=ecx;
edi=eax;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x1cu,0)=eax;

L7cbdd0:;
eax=M32(edx,0);
eax=eax+edx;
{u32 a=M32(eax+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cbe1e;}
L7cbddb:;
eax=(ecx+1);
M32(ebp-0x244u,0)=0x3u;
ecx=M32(ebx,12);
esi=(edx+edi);
x0=v_d(eax);
eax=(ebp-0x250u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x250u,0)=v_lo64(x0);
esi=esi+M32(edx,0);
edx=M32(ebp-0x44u,0);
SG(edi);CP(0x7cbe0f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0x50u,0);
esp=esp+0x4u;
edx=M32(ebp-0x58u,0);
MV(eax,0)=x0;
L7cbe1e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cbdd0;}
L7cbe2a:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d088f;}
L7cbe42:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbe75;}
L7cbe69:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cbe7c;
L7cbe75:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cbe7c:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cbe93;}
L7cbe87:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cbe96;
L7cbe93:;
eax=eax|0xffffffffu;
L7cbe96:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cbee3;}
L7cbe9f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_7cbed0(ecx,edx);esp+=24;edx=RG(edx);SG(edx);return eax;}
L7cbea7:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbeb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbf59;}
L7cbec3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbf59;}
L7cbecb:;
goto L7d0764;
L7cbee3:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cbeee)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbf02;}
L7cbefa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cbf02:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbf29;}
L7cbf09:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbf29;}
L7cbf0d:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cbf23)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L7cbf29:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbf42;}
L7cbf30:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
edx=eax;
CP(0x7cbf3d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cbf56;
L7cbf42:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbf53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cbf56:;
ecx=M32(ebp-0x1cu,0);
L7cbf59:;
edx=M32(ebp-0x54u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x20u,0);
edx=edx-eax;
M32(eax,0)=edx;
L7cbf7c:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbffb;}
L7cbf93:;
edi=M32(ebp-0x40u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cbfa0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cbfea;}
L7cbfa6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x180u,0)=eax;
M32(ebp-0x17cu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,12);
M32(ebp-0x178u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x174u,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cbfdd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x50u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cbfea:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cbfa0;}
L7cbff5:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
L7cbffb:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc01b;}
L7cc006:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebx,12);
CP(0x7cc018)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cc01b:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7cc026)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cc2ba;
L7cc02d:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x1f8u,0)=ecx;
M32(ebp-0x1f4u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cc17b;}
L7cc055:;
switch(eax){case 0:goto L7cc160;case 1:goto L7cc0cd;case 2:goto L7cc05c;case 3:goto L7cc17b;case 4:goto L7cc13c;case 5:goto L7cc6ad;case 6:goto L7cc612;case 7:goto L7cc5bf;case 8:goto L7cc6cb;case 9:goto L7cc688;case 10:goto L7cc4b5;case 11:goto L7cc745;case 12:goto L7cc738;case 13:goto L7cc724;case 14:goto L7cc745;case 15:goto L7cce4a;case 16:goto L7ccdba;case 17:goto L7ccd67;case 18:goto L7cce64;case 19:goto L7cce22;case 20:goto L7ccef9;case 21:goto L7cced6;case 22:goto L7cceca;case 23:goto L7cceba;case 24:goto L7cced6;case 25:goto L7cd4da;case 26:goto L7cd43f;case 27:goto L7cd3ec;case 28:goto L7cd4f6;case 29:goto L7cd4b5;case 30:goto L7cd593;case 31:goto L7cd56d;case 32:goto L7cd561;case 33:goto L7cd551;case 34:goto L7cd56d;case 35:goto L7cdef7;case 36:goto L7cde63;case 37:goto L7cde10;case 38:goto L7cdf15;case 39:goto L7cdecb;case 40:goto L7ce6f1;case 41:goto L7ce65e;case 42:goto L7ce5ed;case 43:goto L7ce70c;case 44:goto L7ce6cd;case 45:goto L7cee98;case 46:goto L7cee0f;case 47:goto L7cedc0;case 48:goto L7ceeb4;case 49:goto L7cee75;case 50:goto L7cef60;case 51:goto L7cef3c;case 52:goto L7cef21;case 53:goto L7cef11;case 54:goto L7cef3c;case 55:goto L7cf8d9;case 56:goto L7cf863;case 57:goto L7cf814;case 58:goto L7cf8f8;case 59:goto L7cf8b2;case 60:goto L7d00bb;case 61:goto L7d000d;case 62:goto L7cff9e;case 63:goto L7d009a;case 64:goto L7d0076;default:BADJMP(0x7cc055,eax);}
L7cc05c:;
x0=v_q(M64(ebp-0x1f8u,0));
M64(ebp-0xfcu,0)=v_lo64(x0);
edx=M32(ebp-0xf8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xfcu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x44u,0);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x1cu,0);
esi=M32(eax,0);
esi=esi+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7cc1b6;
L7cc0cd:;
M32(ebp-0x94u,0)=0x0u;
eax=edx;
M32(ebp-0x94u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc0f4;}
L7cc0eb:;
M32(ebp-0x50u,0)=0x0u;
goto L7cc0f7;
L7cc0f4:;
M32(ebp-0x40u,0)=edx;
L7cc0f7:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(ebp-0x40u,0);}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=M32(ebp-0x50u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cc19a;
L7cc13c:;
eax=M32(ebp-0x1cu,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edx=edx^M32(edx,0);
edi=M32(eax,0);
edi=edi+eax;
eax=M32(ebp-0x44u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
edi=M32(ebp-0x18u,0);
goto L7cc1b6;
L7cc160:;
edx=M32(esi,24);
eax=(esi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
goto L7cc1b9;
L7cc17b:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cc19a:;
ecx=M32(ebp-0x44u,0);
esi=esi^eax;
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=M32(eax,0);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
L7cc1b6:;
esi=M32(ebp-0x44u,0);
L7cc1b9:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc236;}
L7cc1bd:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc1e1;}
L7cc1cc:;

L7cc1d0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc1d0;}
L7cc1e1:;
eax=M32(ebp-0x30u,0);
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
edx=M32(ebp-0x30u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc22d;}
L7cc213:;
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
L7cc22d:;
M32(edi,12)=0x0u;
goto L7cc27b;
L7cc236:;
ecx=M32(edi,28);
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc262;}
L7cc243:;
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
L7cc262:;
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
L7cc27b:;
edx=M32(ebp-0x2cu,0);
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
if(((i32)fa<(i32)fb)){goto L7cc2bd;}
L7cc2a1:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc2bd;}
L7cc2a7:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc2bd;}
L7cc2af:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7cc2ba)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7cc2ba:;
esp=esp+0x4u;
L7cc2bd:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x24u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cc322;}
L7cc2de:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc322;}
L7cc2e4:;
eax=M32(eax,0);
edi=M32(ebx,12);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc325;}
L7cc2ef:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x7cc2f9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7cc37e;
L7cc305:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x2cu,0);
edi=M32(ebx,12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7cc319)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7cc37e;
L7cc322:;
edi=M32(ebx,12);
L7cc325:;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7cc37e;
L7cc32b:;
{u32 a=M32(eax-0x4u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d07f4;}
L7cc335:;
esi=M32(ebp-0x30u,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=esi;
CP(0x7cc343)g_esp=esp;eax=f_1968710(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=edx|0xffffffffu;
ecx=esi;
CP(0x7cc350)g_esp=esp;eax=f_19693d0(ecx,0);esp+=4;
edx=M32(esi,12);
eax=(edx-0x10u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cc374;}
L7cc35a:;
ecx=(eax-0x10u);

L7cc360:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
edx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cc360;}
L7cc374:;
eax=(edx-0x10u);
M32(esi,12)=eax;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7cc37e:;
eax=0;
L7cc380:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x1dcu);
M8(ebp-0x59u,0)=(((i32)fr==0)?1:0);
SG(ebx);SG(edi);CP(0x7cc391)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x1e4u);
SG(ebx);SG(edi);CP(0x7cc39c)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
goto L7ce916;
L7cc3a1:;
{u32 a=M32(ecx,208),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce916;}
L7cc3ae:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc3bd;}
L7cc3b5:;
edx=M32(eax,4);
M32(ebp-0x48u,0)=edx;
goto L7cc3c4;
L7cc3bd:;
M32(ebp-0x48u,0)=0x0u;
L7cc3c4:;
eax=M32(ecx,148);
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc3d6;}
L7cc3d0:;
eax=M32(ecx,140);
L7cc3d6:;
x0=MV(eax,0);
esi=M32(ebx,12);
MV(ebp-0x160u,0)=x0;
eax=M32(esi,12);
M32(eax,0)=0x2963210u;
M32(eax,12)=0x4u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc40d;}
L7cc3fd:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cc40a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7cc40d:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x7cc419)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x24u,0)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x30u,0)=esi;
edx=M32(eax,12);
edx=edx+0xfffffff0u;
M32(ebp-0x1cu,0)=edx;
L7cc431:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc81b;}
L7cc43d:;
edi=M32(esi,0);
esi=M32(edx,12);
eax=esi;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cc767;}
L7cc450:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cc4db;}
L7cc459:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc5ac;}
L7cc462:;
ecx=M32(edx,0);
eax=(edi+24);
edi=M32(eax,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
L7cc48b:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc49f;}
L7cc49a:;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc4b5;}
L7cc49f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc4ad;}
L7cc4a6:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7cc48b;
L7cc4ad:;
esi=0x29b20e0u;
L7cc4b2:;
M32(ebp-0x2cu,0)=esi;
L7cc4b5:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc76f;}
L7cc4c1:;
eax=M32(ebp-0x38u,0);
ecx=esi;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
goto L7cc76f;
L7cc4db:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cc5ac;}
L7cc4f5:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cc50a;}
L7cc4fd:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(edi+4);
ecx=ecx+M32(edi,20);
esi=esi+ecx;
goto L7cc4b2;
L7cc50a:;
esi=M32(edi,24);
eax=(edi+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc4ad;}
L7cc519:;
M64(ebp-0xfcu,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0xf8u,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xfcu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L7cc578:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc59a;}
L7cc587:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cc4b5;}
L7cc59a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc4ad;}
L7cc5a5:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7cc578;
L7cc5ac:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cc6cb;}
L7cc5b8:;
switch(eax){case 0:goto L7cc6ad;case 1:goto L7cc612;case 2:goto L7cc5bf;case 3:goto L7cc6cb;case 4:goto L7cc688;case 5:goto L7cc4b5;case 6:goto L7cc745;case 7:goto L7cc738;case 8:goto L7cc724;case 9:goto L7cc745;case 10:goto L7cce4a;case 11:goto L7ccdba;case 12:goto L7ccd67;case 13:goto L7cce64;case 14:goto L7cce22;case 15:goto L7ccef9;case 16:goto L7cced6;case 17:goto L7cceca;case 18:goto L7cceba;case 19:goto L7cced6;case 20:goto L7cd4da;case 21:goto L7cd43f;case 22:goto L7cd3ec;case 23:goto L7cd4f6;case 24:goto L7cd4b5;case 25:goto L7cd593;case 26:goto L7cd56d;case 27:goto L7cd561;case 28:goto L7cd551;case 29:goto L7cd56d;case 30:goto L7cdef7;case 31:goto L7cde63;case 32:goto L7cde10;case 33:goto L7cdf15;case 34:goto L7cdecb;case 35:goto L7ce6f1;case 36:goto L7ce65e;case 37:goto L7ce5ed;case 38:goto L7ce70c;case 39:goto L7ce6cd;case 40:goto L7cee98;case 41:goto L7cee0f;case 42:goto L7cedc0;case 43:goto L7ceeb4;case 44:goto L7cee75;case 45:goto L7cef60;case 46:goto L7cef3c;case 47:goto L7cef21;case 48:goto L7cef11;case 49:goto L7cef3c;case 50:goto L7cf8d9;case 51:goto L7cf863;case 52:goto L7cf814;case 53:goto L7cf8f8;case 54:goto L7cf8b2;case 55:goto L7d00bb;case 56:goto L7d000d;case 57:goto L7cff9e;case 58:goto L7d009a;case 59:goto L7d0076;default:BADJMP(0x7cc5b8,eax);}
L7cc5bf:;
x0=v_q(M64(edx,0));
M64(ebp-0xdcu,0)=v_lo64(x0);
edx=M32(ebp-0xd8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xdcu,0);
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
goto L7cc6ec;
L7cc612:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
M64(ebp-0xc8u,0)=v_lo64(x0);
ecx=M32(ebp-0xc8u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xc4u,0);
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
M32(ebp-0xc8u,0)=edx;
eax=esi;
M32(ebp-0xc4u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
M32(ebp-0xc0u,0)=eax;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
goto L7cc6ea;
L7cc688:;
edx=M32(edx,0);
eax=(edi+24);
edi=M32(eax,0);
edx=edx+0xcu;
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
goto L7cc704;
L7cc6ad:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(edx+eax);
goto L7cc704;
L7cc6cb:;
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
L7cc6ea:;
esi=esi^eax;
L7cc6ec:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
L7cc704:;
edx=M32(ebp-0x1cu,0);
L7cc707:;
eax=M32(esi,28);
ecx=(esi+16);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc756;}
L7cc718:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cc745;}
L7cc71d:;
switch(eax){case 0:goto L7cc4b5;case 1:goto L7cc745;case 2:goto L7cc738;case 3:goto L7cc724;case 4:goto L7cc745;case 5:goto L7cce4a;case 6:goto L7ccdba;case 7:goto L7ccd67;case 8:goto L7cce64;case 9:goto L7cce22;case 10:goto L7ccef9;case 11:goto L7cced6;case 12:goto L7cceca;case 13:goto L7cceba;case 14:goto L7cced6;case 15:goto L7cd4da;case 16:goto L7cd43f;case 17:goto L7cd3ec;case 18:goto L7cd4f6;case 19:goto L7cd4b5;case 20:goto L7cd593;case 21:goto L7cd56d;case 22:goto L7cd561;case 23:goto L7cd551;case 24:goto L7cd56d;case 25:goto L7cdef7;case 26:goto L7cde63;case 27:goto L7cde10;case 28:goto L7cdf15;case 29:goto L7cdecb;case 30:goto L7ce6f1;case 31:goto L7ce65e;case 32:goto L7ce5ed;case 33:goto L7ce70c;case 34:goto L7ce6cd;case 35:goto L7cee98;case 36:goto L7cee0f;case 37:goto L7cedc0;case 38:goto L7ceeb4;case 39:goto L7cee75;case 40:goto L7cef60;case 41:goto L7cef3c;case 42:goto L7cef21;case 43:goto L7cef11;case 44:goto L7cef3c;case 45:goto L7cf8d9;case 46:goto L7cf863;case 47:goto L7cf814;case 48:goto L7cf8f8;case 49:goto L7cf8b2;case 50:goto L7d00bb;case 51:goto L7d000d;case 52:goto L7cff9e;case 53:goto L7d009a;case 54:goto L7d0076;default:BADJMP(0x7cc71d,eax);}
L7cc724:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cc4b5;}
L7cc736:;
goto L7cc756;
L7cc738:;
CP(0x7cc73d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
ecx=(u8)eax;
goto L7cc74e;
L7cc745:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cc74e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cc4b5;}
L7cc756:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc767;}
L7cc760:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7cc707;
L7cc767:;
esi=0x29b20e0u;
M32(ebp-0x2cu,0)=esi;
L7cc76f:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc8f5;}
L7cc779:;
ecx=M32(ebp-0x38u,0);
edi=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x40u,0)=edi;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cc8f5;}
L7cc78d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cc8f5;}
L7cc79c:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x28u,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
edx=edx^eax;
eax=(ecx+40);
eax=eax+edi;
M32(ebp-0x3cu,0)=edx;
edx=edx+0xcu;
edi=M32(eax,0);
edi=edi+eax;
eax=M32(ebp-0x40u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x3cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;

L7cc7e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc7f1;}
L7cc7ec:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc804;}
L7cc7f1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc7ff;}
L7cc7f8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cc7e0;
L7cc7ff:;
ecx=0x29b20e0u;
L7cc804:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc8e2;}
L7cc80e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc8f2;}
L7cc816:;
goto L7cc8bc;
L7cc81b:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cc83b;}
L7cc822:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cc834;}
L7cc827:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax+ecx*4,1496);
goto L7cc844;
L7cc834:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L7cc840;
L7cc83b:;
eax=M32(esi,0);
eax=eax+0x10u;
L7cc840:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cc844:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc8ad;}
L7cc848:;
eax=M32(edi,0);
esi=M32(ebp-0x28u,0);
eax=eax^edi;
edi=M32(ecx,24);
eax=eax+0x578u;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi+eax;
eax=M32(edx,12);
M32(ebp-0x3cu,0)=edx;
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x3cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;

L7cc880:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc891;}
L7cc88c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc89f;}
L7cc891:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc8a7;}
L7cc898:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cc880;
L7cc89f:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
goto L7cc8b2;
L7cc8a7:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
L7cc8ad:;
ecx=0x29b20e0u;
L7cc8b2:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0804;}
L7cc8bc:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc903;}
L7cc8c2:;
eax=M32(ebp-0x24u,0);
esi=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d080f;}
L7cc8d7:;
edx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x34u,0);
goto L7cc431;
L7cc8e2:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x40u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L7cc8f2:;
esi=M32(ebp-0x2cu,0);
L7cc8f5:;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
MV(esi,0)=x0;
esi=M32(ebx,12);
goto L7cc91a;
L7cc903:;
esi=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7cc917)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7cc91a:;
edi=M32(ebp-0x34u,0);
ecx=M32(edi,0);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cc932;}
L7cc929:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x7cc932)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7cc932:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc948;}
L7cc938:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cc945)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7cc948:;
eax=M32(esi,12);
esi=0x10u;
M32(ebp-0x58u,0)=eax;
edx=esi;
eax=(ebp-0x151u);
eax=eax-esi;
M32(ebp-0x50u,0)=eax;
L7cc960:;
ecx=M8(edx+eax,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x50u,0);
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc960;}
L7cc97c:;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x3cu,0)=esi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cc9f7;}
L7cc992:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc9ed;}
L7cc99f:;
edx=(edi+20);
ecx=(ebp-0x160u);
esi=(eax-0x4u);

L7cc9b0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cc9ed;}
L7cc9b6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cc9b0;}
L7cc9c1:;
ecx=M32(ebp-0x34u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7ccbd2;}
L7cc9e2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7ccbd2;
L7cc9ed:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cc992;}
L7cc9f4:;
esi=M32(ebp-0x3cu,0);
L7cc9f7:;
edi=M32(ebx,12);
ecx=M32(ebp-0x34u,0);
edx=(u32)(i32)(i8)M8(0x3d14f55u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=edi;
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cca20;}
L7cca17:;
CP(0x7cca1c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cca40;
L7cca20:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x4du;
edx=(eax+312);
CP(0x7cca31)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7cca40:;
M32(ebp-0x40u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7cca4b:;
ecx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebx,12);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^esi;
M32(edi,12)=eax;
eax=0x10u;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=MV(ebp-0x160u,0);
MV(edi,20)=x0;
M8(edi,36)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x34u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7ccbd2;}
L7ccacc:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7ccbd2;}
L7ccad7:;
eax=eax+eax;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7ccae7:;
esi=(eax*4);
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ccb1c;}
L7ccb02:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ccb1c;}
L7ccb0d:;
ecx=M32(ebx,12);
CP(0x7ccb15)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L7ccb31;
L7ccb1c:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ccb29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L7ccb31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ccb3d;}
L7ccb35:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7ccb3d:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x30u,0);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x3cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ccb6b;}
L7ccb5a:;
ecx=(edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L7ccb6b:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ccbb3;}
L7ccb76:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ccba6;}
L7ccb80:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ccb80;}
L7ccba3:;
ecx=M32(ebp-0x24u,0);
L7ccba6:;
esi=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ccb76;}
L7ccbb3:;
edx=M32(esi,8);
ecx=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7ccbc4)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0x8u;
M32(esi,0)=eax;
M32(esi,8)=edi;
edi=M32(ebp-0x40u,0);
L7ccbd2:;
eax=M32(ebp-0x58u,0);
esi=M32(ebx,12);
M32(eax,0)=edi;
M32(eax,12)=0x5u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ccbfb;}
L7ccbeb:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ccbf8)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ccbfb:;
eax=M32(esi,12);
esi=M32(eax-0x4u,0);
ecx=M32(eax-0x20u,0);
edi=(eax-0x10u);
eax=esi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x38u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ccef4;}
L7ccc18:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7ccc77;}
L7ccc1d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ccd54;}
L7ccc26:;
edx=M32(edi,0);
eax=(ecx+24);
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,12);
M32(ebp-0x3cu,0)=edx;
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;

L7ccc50:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ccc65;}
L7ccc5c:;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ccef9;}
L7ccc65:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ccef4;}
L7ccc70:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7ccc50;
L7ccc77:;
edx=S_tt(MD(edi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ccd54;}
L7ccc91:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cccae;}
L7ccc99:;
esi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi+0xfffffff0u;
edx=edx+eax;
esi=esi+edx;
goto L7ccef9;
L7cccae:;
esi=M32(ecx,24);
eax=(ecx+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ccef4;}
L7cccc1:;
M64(ebp-0xb8u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0xb4u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xb8u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x38u,0);
eax=eax*0x5bd1e995u;
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L7ccd23:;
ecx=M32(esi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ccd42;}
L7ccd2f:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ccef9;}
L7ccd42:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ccef4;}
L7ccd4d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
goto L7ccd23;
L7ccd54:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cce64;}
L7ccd60:;
switch(eax){case 0:goto L7cce4a;case 1:goto L7ccdba;case 2:goto L7ccd67;case 3:goto L7cce64;case 4:goto L7cce22;case 5:goto L7ccef9;case 6:goto L7cced6;case 7:goto L7cceca;case 8:goto L7cceba;case 9:goto L7cced6;case 10:goto L7cd4da;case 11:goto L7cd43f;case 12:goto L7cd3ec;case 13:goto L7cd4f6;case 14:goto L7cd4b5;case 15:goto L7cd593;case 16:goto L7cd56d;case 17:goto L7cd561;case 18:goto L7cd551;case 19:goto L7cd56d;case 20:goto L7cdef7;case 21:goto L7cde63;case 22:goto L7cde10;case 23:goto L7cdf15;case 24:goto L7cdecb;case 25:goto L7ce6f1;case 26:goto L7ce65e;case 27:goto L7ce5ed;case 28:goto L7ce70c;case 29:goto L7ce6cd;case 30:goto L7cee98;case 31:goto L7cee0f;case 32:goto L7cedc0;case 33:goto L7ceeb4;case 34:goto L7cee75;case 35:goto L7cef60;case 36:goto L7cef3c;case 37:goto L7cef21;case 38:goto L7cef11;case 39:goto L7cef3c;case 40:goto L7cf8d9;case 41:goto L7cf863;case 42:goto L7cf814;case 43:goto L7cf8f8;case 44:goto L7cf8b2;case 45:goto L7d00bb;case 46:goto L7d000d;case 47:goto L7cff9e;case 48:goto L7d009a;case 49:goto L7d0076;default:BADJMP(0x7ccd60,eax);}
L7ccd67:;
x0=v_q(M64(edi,0));
M64(ebp-0xb8u,0)=v_lo64(x0);
edx=M32(ebp-0xb4u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xb8u,0);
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
goto L7cce85;
L7ccdba:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0xbcu,0)=v_lo64(x0);
esi=M32(ebp-0xbcu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xb8u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0xb4u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cce83;
L7cce22:;
edx=M32(ebp-0x24u,0);
eax=(ecx+24);
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=M32(edx,0);
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(edx,0);
eax=eax^edx;
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
edi=M32(ebp-0x24u,0);
goto L7ccea0;
L7cce4a:;
esi=M32(ecx,24);
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
esi=esi+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7ccea0;
L7cce64:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cce83:;
esi=esi^eax;
L7cce85:;
ecx=M32(ebp-0x38u,0);
edx=M32(ecx,24);
eax=(ecx+24);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
L7ccea0:;
eax=M32(esi,28);
ecx=(esi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ccee3;}
L7cceae:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cced6;}
L7cceb3:;
switch(eax){case 0:goto L7ccef9;case 1:goto L7cced6;case 2:goto L7cceca;case 3:goto L7cceba;case 4:goto L7cced6;case 5:goto L7cd4da;case 6:goto L7cd43f;case 7:goto L7cd3ec;case 8:goto L7cd4f6;case 9:goto L7cd4b5;case 10:goto L7cd593;case 11:goto L7cd56d;case 12:goto L7cd561;case 13:goto L7cd551;case 14:goto L7cd56d;case 15:goto L7cdef7;case 16:goto L7cde63;case 17:goto L7cde10;case 18:goto L7cdf15;case 19:goto L7cdecb;case 20:goto L7ce6f1;case 21:goto L7ce65e;case 22:goto L7ce5ed;case 23:goto L7ce70c;case 24:goto L7ce6cd;case 25:goto L7cee98;case 26:goto L7cee0f;case 27:goto L7cedc0;case 28:goto L7ceeb4;case 29:goto L7cee75;case 30:goto L7cef60;case 31:goto L7cef3c;case 32:goto L7cef21;case 33:goto L7cef11;case 34:goto L7cef3c;case 35:goto L7cf8d9;case 36:goto L7cf863;case 37:goto L7cf814;case 38:goto L7cf8f8;case 39:goto L7cf8b2;case 40:goto L7d00bb;case 41:goto L7d000d;case 42:goto L7cff9e;case 43:goto L7d009a;case 44:goto L7d0076;default:BADJMP(0x7cceb3,eax);}
L7cceba:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7ccef9;}
L7ccec8:;
goto L7ccee3;
L7cceca:;
edx=edi;
CP(0x7cced1)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7ccedf;
L7cced6:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7ccedf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ccef9;}
L7ccee3:;
eax=M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ccef4;}
L7cceed:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
goto L7ccea0;
L7ccef4:;
esi=0x29b20e0u;
L7ccef9:;
edi=M32(ebx,12);
x0=MV(esi,0);
eax=M32(edi,12);
MV(eax-0x10u,0)=x0;
eax=M32(edi,12);
ecx=(eax-0x10u);
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d07f4;}
L7ccf18:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce8bb;}
L7ccf22:;
ecx=(ebp-0x230u);
CP(0x7ccf2d)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,148);
edx=edx+0x10u;
CP(0x7ccf44)g_esp=esp;eax=f_75a7d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,12);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ccf59;}
L7ccf4e:;
ecx=ecx+0xffffffe0u;
M32(edi,12)=ecx;
goto L7ce910;
L7ccf59:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ccf77;}
L7ccf6e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7ccf77)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ccf77:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ccf8d;}
L7ccf7d:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7ccf8a)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7ccf8d:;
eax=M32(edi,12);
esi=0x10u;
edi=M32(ebp-0x50u,0);
edx=esi;
M32(ebp-0x58u,0)=eax;

L7ccfa0:;
ecx=M8(edi+edx,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ccfa0;}
L7ccfb9:;
edx=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=esi;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
edi=M32(ecx+eax*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd03a;}
L7ccfd2:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd02d;}
L7ccfdf:;
edx=(edi+20);
ecx=(ebp-0x160u);
esi=(eax-0x4u);

L7ccff0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd02d;}
L7ccff6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ccff0;}
L7cd001:;
ecx=M32(ebp-0x34u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cd22a;}
L7cd022:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7cd22a;
L7cd02d:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ccfd2;}
L7cd034:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
L7cd03a:;
ecx=M32(ebx,12);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f55u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cd05e;}
L7cd055:;
CP(0x7cd05a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cd07e;
L7cd05e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x4du;
edx=(eax+312);
CP(0x7cd06f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7cd07e:;
M32(ebp-0x50u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0764;}
L7cd089:;
ecx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x25u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x10u;
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebx,12);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^esi;
M32(edi,12)=eax;
eax=(edi+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
x0=MV(ebp-0x160u,0);
MV(edi,20)=x0;
M8(edi,36)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x34u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
M32(ebp-0x20u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cd22a;}
L7cd10d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cd22a;}
L7cd118:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cd125:;
esi=(eax*4);
eax=M32(ebp-0x34u,0);
edi=M32(eax,0);
edi=edi^eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cd157;}
L7cd13d:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cd157;}
L7cd148:;
ecx=M32(ebx,12);
CP(0x7cd150)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x38u,0)=ecx;
goto L7cd16c;
L7cd157:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cd164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
ecx=eax;
L7cd16c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cd178;}
L7cd170:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cd178:;
eax=M32(ebp-0x34u,0);
{u32 t=(edi+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
edx=M32(eax,0);
edx=edx^eax;
M32(ebp-0x40u,0)=edx;
eax=(ecx+ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cd1a5;}
L7cd195:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=0;
ecx=esi;
esi=M32(ebp-0x38u,0);
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
goto L7cd1a8;
L7cd1a5:;
esi=M32(ebp-0x38u,0);
L7cd1a8:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cd205;}
L7cd1b3:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd1f8;}
L7cd1bd:;
ecx=M32(ebp-0x20u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x3cu,0)=edx;

L7cd1d0:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x38u,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cd1d0;}
L7cd1f2:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x40u,0);
L7cd1f8:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cd1b3;}
L7cd202:;
esi=M32(ebp-0x38u,0);
L7cd205:;
edx=M32(edx,8);
ecx=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7cd216)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0x8u;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x50u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7cd22a:;
eax=M32(ebp-0x58u,0);
esi=M32(ebx,12);
edx=esi;
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,0)=edi;
M32(eax,12)=0x5u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7cd249)g_esp=esp;eax=f_1968710(ecx,edx);esp+=4;
eax=M32(esi,12);
esp=esp+0x4u;
M32(ebp-0x24u,0)=0x0u;
edi=(eax-0x30u);
ecx=(eax-0x10u);
M32(ebp-0x30u,0)=edi;
esi=(eax-0x20u);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x2cu,0)=esi;

L7cd270:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd64b;}
L7cd27c:;
edx=M32(esi,12);
eax=edx;
edi=M32(edi,0);
M32(ebp-0x44u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cd58b;}
L7cd28f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cd2fa;}
L7cd294:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd3d9;}
L7cd29d:;
ecx=M32(esi,0);
eax=(edi+24);
edi=M32(eax,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(edx,0);
M32(ebp-0x3cu,0)=ecx;
eax=eax^edx;
ecx=M32(ebp-0x44u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x1u);
esi=M32(ebp-0x3cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7cd2c8:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd2dc;}
L7cd2d7:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cd2f2;}
L7cd2dc:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd2ea;}
L7cd2e3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cd2c8;
L7cd2ea:;
ecx=0x29b20e0u;
M32(ebp-0x18u,0)=ecx;
L7cd2f2:;
edi=M32(ebp-0x18u,0);
goto L7cd593;
L7cd2fa:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cd3d9;}
L7cd314:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cd335;}
L7cd31c:;
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
edi=ecx;
goto L7cd593;
L7cd335:;
esi=M32(edi,24);
eax=(edi+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cd2ea;}
L7cd344:;
M64(ebp-0x10cu,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x108u,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x10cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7cd3a5:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd3c7;}
L7cd3b4:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cd2f2;}
L7cd3c7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd2ea;}
L7cd3d2:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7cd3a5;
L7cd3d9:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cd4f6;}
L7cd3e5:;
switch(eax){case 0:goto L7cd4da;case 1:goto L7cd43f;case 2:goto L7cd3ec;case 3:goto L7cd4f6;case 4:goto L7cd4b5;case 5:goto L7cd593;case 6:goto L7cd56d;case 7:goto L7cd561;case 8:goto L7cd551;case 9:goto L7cd56d;case 10:goto L7cdef7;case 11:goto L7cde63;case 12:goto L7cde10;case 13:goto L7cdf15;case 14:goto L7cdecb;case 15:goto L7ce6f1;case 16:goto L7ce65e;case 17:goto L7ce5ed;case 18:goto L7ce70c;case 19:goto L7ce6cd;case 20:goto L7cee98;case 21:goto L7cee0f;case 22:goto L7cedc0;case 23:goto L7ceeb4;case 24:goto L7cee75;case 25:goto L7cef60;case 26:goto L7cef3c;case 27:goto L7cef21;case 28:goto L7cef11;case 29:goto L7cef3c;case 30:goto L7cf8d9;case 31:goto L7cf863;case 32:goto L7cf814;case 33:goto L7cf8f8;case 34:goto L7cf8b2;case 35:goto L7d00bb;case 36:goto L7d000d;case 37:goto L7cff9e;case 38:goto L7d009a;case 39:goto L7d0076;default:BADJMP(0x7cd3e5,eax);}
L7cd3ec:;
x0=v_q(M64(esi,0));
M64(ebp-0xacu,0)=v_lo64(x0);
edx=M32(ebp-0xa8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xacu,0);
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
goto L7cd517;
L7cd43f:;
x0=v_q(M64(esi,0));
eax=0;
esi=M32(esi,8);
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
esi=ecx*0x127409fu;
M32(ebp-0xccu,0)=eax;
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=edx*0x466f45du;
goto L7cd515;
L7cd4b5:;
edx=M32(esi,0);
eax=(edi+24);
ecx=M32(ebp-0x44u,0);
edx=edx+0xcu;
edi=M32(eax,0);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cd531;
L7cd4da:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&M32(esi,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7cd534;
L7cd4f6:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cd515:;
esi=esi^eax;
L7cd517:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7cd531:;
esi=M32(ebp-0x2cu,0);
L7cd534:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd57a;}
L7cd545:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cd56d;}
L7cd54a:;
switch(eax){case 0:goto L7cd593;case 1:goto L7cd56d;case 2:goto L7cd561;case 3:goto L7cd551;case 4:goto L7cd56d;case 5:goto L7cdef7;case 6:goto L7cde63;case 7:goto L7cde10;case 8:goto L7cdf15;case 9:goto L7cdecb;case 10:goto L7ce6f1;case 11:goto L7ce65e;case 12:goto L7ce5ed;case 13:goto L7ce70c;case 14:goto L7ce6cd;case 15:goto L7cee98;case 16:goto L7cee0f;case 17:goto L7cedc0;case 18:goto L7ceeb4;case 19:goto L7cee75;case 20:goto L7cef60;case 21:goto L7cef3c;case 22:goto L7cef21;case 23:goto L7cef11;case 24:goto L7cef3c;case 25:goto L7cf8d9;case 26:goto L7cf863;case 27:goto L7cf814;case 28:goto L7cf8f8;case 29:goto L7cf8b2;case 30:goto L7d00bb;case 31:goto L7d000d;case 32:goto L7cff9e;case 33:goto L7d009a;case 34:goto L7d0076;default:BADJMP(0x7cd54a,eax);}
L7cd551:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cd593;}
L7cd55f:;
goto L7cd57a;
L7cd561:;
edx=esi;
CP(0x7cd568)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7cd576;
L7cd56d:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cd576:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cd593;}
L7cd57a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd58b;}
L7cd584:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7cd534;
L7cd58b:;
edi=0x29b20e0u;
M32(ebp-0x18u,0)=edi;
L7cd593:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
if((fa!=fb)){goto L7cd63c;}
L7cd5a0:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x40u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cd63c;}
L7cd5b1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cd63c;}
L7cd5c0:;
ecx=M32(ebp-0x34u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=(esi+40);
esi=M32(ebp-0x28u,0);
eax=eax+edx;
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x44u,0);
edi=M32(eax,0);
edx=edx^M32(edx,0);
edi=edi+eax;
eax=M32(ebp-0x40u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cd600:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd611;}
L7cd60c:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cd624;}
L7cd611:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd61f;}
L7cd618:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cd600;
L7cd61f:;
edx=0x29b20e0u;
L7cd624:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cd721;}
L7cd62e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cd6ec;}
L7cd636:;
esi=M32(ebp-0x44u,0);
L7cd639:;
edi=M32(ebp-0x18u,0);
L7cd63c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0827;}
L7cd646:;
goto L7cd736;
L7cd64b:;
edx=M32(ebp-0x34u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cd66e;}
L7cd655:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cd667;}
L7cd65a:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L7cd677;
L7cd667:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L7cd673;
L7cd66e:;
eax=M32(edi,0);
eax=eax+0x10u;
L7cd673:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cd677:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd6dd;}
L7cd67b:;
eax=M32(edx,0);
esi=M32(ebp-0x28u,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edi=M32(ecx,24);
edx=edx^eax;
M32(ebp-0x3cu,0)=edx;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx^M32(edx,0);
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cd6b0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd6c1;}
L7cd6bc:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cd6cf;}
L7cd6c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd6d7;}
L7cd6c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cd6b0;
L7cd6cf:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
goto L7cd6e2;
L7cd6d7:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
L7cd6dd:;
edx=0x29b20e0u;
L7cd6e2:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d07e9;}
L7cd6ec:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce895;}
L7cd6f6:;
eax=M32(ebp-0x24u,0);
edi=(ebp-0x318u);
x0=MV(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x318u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d07d1;}
L7cd719:;
esi=M32(ebp-0x2cu,0);
goto L7cd270;
L7cd721:;
esi=M32(ebp-0x44u,0);
eax=M32(ebp-0x40u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L7cd639;
L7cd736:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce84d;}
L7cd746:;
edi=M32(ebp-0x2cu,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d082f;}
L7cd754:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd76d;}
L7cd759:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7d0847;}
L7cd76b:;
goto L7cd781;
L7cd76d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cd781;}
L7cd772:;
ecx=edi;
CP(0x7cd779)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7d085f;}
L7cd781:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cddfd;}
L7cd78d:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cddfd;}
L7cd7ab:;
x0=(V){0,0,0,0};
M32(ebp-0x4a0u,0)=0x0u;
edx=(ebp-0x508u);
M64(ebp-0x4a8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x508u,0)=x0;
MV(ebp-0x4f8u,0)=x0;
MV(ebp-0x4e8u,0)=x0;
MV(ebp-0x4d8u,0)=x0;
MV(ebp-0x4c8u,0)=x0;
MV(ebp-0x4b8u,0)=x0;
CP(0x7cd7f7)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
edx=(ebp-0x508u);
M32(ebp-0x8cu,0)=eax;
ecx=esi;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x7cd814)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
ecx=ecx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L7cd83d;}
L7cd825:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x508u);
g_x1=x1;CP(0x7cd834)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x8cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x18u,0);
L7cd83d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ebp-0x8cu);
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x508u);
CP(0x7cd852)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x8cu,0);
ecx=esi;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7cd863)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x8cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cd896;}
L7cd875:;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
edx=edx+eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8cu,0)=edx;
CP(0x7cd888)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x8cu,0)=ecx;
L7cd896:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7cd8a2:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7cd8b0:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x4cu,0)=edx;
edx=M8(esi,6);
M32(ebp-0x58u,0)=edx;
edx=(esi+24);
edi=edi+edx;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cda57;}
L7cd8d4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cd8e5:;
eax=M32(ebp-0x4cu,0);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cd91e;}
L7cd912:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cd925;
L7cd91e:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cd925:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cd93c;}
L7cd930:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cd93f;
L7cd93c:;
eax=eax|0xffffffffu;
L7cd93f:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cd98e;}
L7cd948:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cd97b;}
L7cd950:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cd95b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cda01;}
L7cd96e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cda01;}
L7cd976:;
goto L7d0764;
L7cd97b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cd984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cd99e;
L7cd98e:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cd999)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cd99e:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cd9ad;}
L7cd9a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cd9ad:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cd9d1;}
L7cd9b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cd9d1;}
L7cd9b7:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cd9ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cd9d1:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cd9e8;}
L7cd9d8:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
CP(0x7cd9e3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cd9fe;
L7cd9e8:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cd9fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cd9fe:;
ecx=M32(ebp-0x38u,0);
L7cda01:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x48u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cda4e;}
L7cda31:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7cda40:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cda40;}
L7cda4e:;
eax=M32(ebp-0x18u,0);
edx=(esi+24);
M32(esi,8)=ecx;
L7cda57:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cda6b;}
L7cda5b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L7cdb62;
L7cda6b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cda8d;}
L7cda76:;

L7cda80:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cda80;}
L7cda8d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d0877;}
L7cdaa3:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x18u,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7cdabb:;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cdaee;}
L7cdad7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cdaee;}
L7cdae2:;
ecx=M32(ebx,12);
edx=eax;
CP(0x7cdaec)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cdafe;
L7cdaee:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cdafb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cdafe:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cdb10;}
L7cdb08:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cdb10:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x40u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cdb5f;}
L7cdb32:;
edx=0;
edi=(esi+24);
ecx=eax;

L7cdb40:;
eax=M32(edi,0);
edx=(edx+32);
eax=eax+edi;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cdb40;}
L7cdb5c:;
edi=M32(ebp-0x2cu,0);
L7cdb5f:;
ecx=M32(ebp-0x50u,0);
L7cdb62:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cdd49;}
L7cdb80:;
M32(esi,8)=eax;
edx=eax;
esi=esi+0x14u;
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=esi;
edi=eax;
M32(ebp-0x1cu,0)=eax;
L7cdb96:;
eax=M32(esi,0);
ecx=(esi+edi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cdbe7;}
L7cdba2:;
ecx=M32(ebx,12);
eax=(edx+1);
edx=M32(ebp-0x44u,0);
esi=esi+edi;
x0=v_d(eax);
eax=M32(ebp-0x24u,0);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x254u,0)=0x3u;
M64(ebp-0x260u,0)=v_lo64(x0);
esi=esi+M32(eax,0);
eax=(ebp-0x260u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cdbd8)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
edx=M32(ebp-0x40u,0);
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cdbe7:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cdb96;}
L7cdbf3:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d088f;}
L7cdc0b:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx+eax;
eax=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cdc42;}
L7cdc36:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cdc49;
L7cdc42:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cdc49:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cdc60;}
L7cdc54:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cdc63;
L7cdc60:;
eax=eax|0xffffffffu;
L7cdc63:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cdcb0;}
L7cdc6c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cdc9d;}
L7cdc74:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cdc7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cdd26;}
L7cdc90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cdd26;}
L7cdc98:;
goto L7d0764;
L7cdc9d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cdca6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cdcc0;
L7cdcb0:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7cdcbb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cdcc0:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cdccf;}
L7cdcc7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cdccf:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cdcf6;}
L7cdcd6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cdcf6;}
L7cdcda:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cdcf0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L7cdcf6:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cdd0f;}
L7cdcfd:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
edx=eax;
CP(0x7cdd0a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cdd23;
L7cdd0f:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cdd20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cdd23:;
ecx=M32(ebp-0x1cu,0);
L7cdd26:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x20u,0);
edx=edx-eax;
M32(eax,0)=edx;
L7cdd49:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cddcb;}
L7cdd60:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7cdd70:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cddba;}
L7cdd76:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1a0u,0)=eax;
M32(ebp-0x19cu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,12);
M32(ebp-0x198u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x194u,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cddad)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cddba:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cdd70;}
L7cddc5:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
L7cddcb:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cddeb;}
L7cddd6:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebx,12);
CP(0x7cdde8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cddeb:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7cddf6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ce84a;
L7cddfd:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cdf15;}
L7cde09:;
switch(eax){case 0:goto L7cdef7;case 1:goto L7cde63;case 2:goto L7cde10;case 3:goto L7cdf15;case 4:goto L7cdecb;case 5:goto L7ce6f1;case 6:goto L7ce65e;case 7:goto L7ce5ed;case 8:goto L7ce70c;case 9:goto L7ce6cd;case 10:goto L7cee98;case 11:goto L7cee0f;case 12:goto L7cedc0;case 13:goto L7ceeb4;case 14:goto L7cee75;case 15:goto L7cef60;case 16:goto L7cef3c;case 17:goto L7cef21;case 18:goto L7cef11;case 19:goto L7cef3c;case 20:goto L7cf8d9;case 21:goto L7cf863;case 22:goto L7cf814;case 23:goto L7cf8f8;case 24:goto L7cf8b2;case 25:goto L7d00bb;case 26:goto L7d000d;case 27:goto L7cff9e;case 28:goto L7d009a;case 29:goto L7d0076;default:BADJMP(0x7cde09,eax);}
L7cde10:;
x0=v_q(M64(edi,0));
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
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7cdf36;
L7cde63:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0xecu,0)=v_lo64(x0);
edi=M32(ebp-0xecu,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xe8u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0xe4u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cdf34;
L7cdecb:;
edi=M32(esi,24);
eax=(esi+24);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2cu,0);
edx=M32(eax,0);
eax=M32(ebp-0x44u,0);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cdf54;
L7cdef7:;
edx=M32(esi,24);
eax=(esi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(edx+eax);
goto L7cdf57;
L7cdf15:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cdf34:;
esi=esi^eax;
L7cdf36:;
ecx=M32(ebp-0x44u,0);
edi=M32(ecx,24);
eax=(ecx+24);
edi=edi+eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
L7cdf54:;
esi=M32(ebp-0x44u,0);
L7cdf57:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L7cdf6c;}
L7cdf60:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce80b;}
L7cdf6c:;
ecx=esi;
CP(0x7cdf73)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce5be;}
L7cdf7e:;
x0=(V){0,0,0,0};
M32(ebp-0x510u,0)=eax;
edx=(ebp-0x578u);
M64(ebp-0x518u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x578u,0)=x0;
MV(ebp-0x568u,0)=x0;
MV(ebp-0x558u,0)=x0;
MV(ebp-0x548u,0)=x0;
MV(ebp-0x538u,0)=x0;
MV(ebp-0x528u,0)=x0;
CP(0x7cdfc6)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x578u);
eax=(ebp-0x84u);
M32(ebp-0x84u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cdfe2)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce008;}
L7cdff3:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x578u);
g_x1=x1;CP(0x7ce002)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x84u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7ce008:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x84u);
ecx=(ebp-0x578u);
CP(0x7ce01c)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x84u,0);
ecx=esi;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7ce02d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x84u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7ce061;}
L7ce03f:;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(ecx+eax);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x84u,0)=edx;
CP(0x7ce053)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x84u,0)=edx;
L7ce061:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7ce06d:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d07b9;}
L7ce07b:;
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x4cu,0)=ecx;
ecx=M8(esi,6);
M32(ebp-0x58u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ce227;}
L7ce09f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7ce0b0:;
eax=M32(ebp-0x4cu,0);
ecx=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce0eb;}
L7ce0df:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7ce0f2;
L7ce0eb:;
M32(ebp-0x20u,0)=0xffffffffu;
L7ce0f2:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce109;}
L7ce0fd:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7ce10c;
L7ce109:;
eax=eax|0xffffffffu;
L7ce10c:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ce15b;}
L7ce115:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7ce148;}
L7ce11d:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce128)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce1ce;}
L7ce13b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce1ce;}
L7ce143:;
goto L7d0764;
L7ce148:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7ce16b;
L7ce15b:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7ce166)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7ce16b:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce17a;}
L7ce172:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7ce17a:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7ce19e;}
L7ce180:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce19e;}
L7ce184:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7ce19b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7ce19e:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ce1b5;}
L7ce1a5:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
CP(0x7ce1b0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ce1cb;
L7ce1b5:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce1c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ce1cb:;
ecx=M32(ebp-0x38u,0);
L7ce1ce:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x48u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ce21e;}
L7ce1fe:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);

L7ce210:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce210;}
L7ce21e:;
eax=M32(ebp-0x1cu,0);
ecx=(esi+24);
M32(esi,8)=edx;
L7ce227:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce23b;}
L7ce22b:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L7ce327;
L7ce23b:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ce25d;}
L7ce246:;

L7ce250:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce250;}
L7ce25d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7d0877;}
L7ce273:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d088f;}
L7ce28b:;
ecx=eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce2be;}
L7ce2a7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ce2be;}
L7ce2b2:;
ecx=M32(ebx,12);
edx=eax;
CP(0x7ce2bc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ce2ce;
L7ce2be:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce2cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ce2ce:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce2e0;}
L7ce2d8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7ce2e0:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ce324;}
L7ce302:;
edx=0;
edi=eax;
L7ce306:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce306;}
L7ce321:;
edi=M32(ebp-0x2cu,0);
L7ce324:;
ecx=M32(ebp-0x50u,0);
L7ce327:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ce50d;}
L7ce345:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x24u,0)=ecx;
edi=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x1cu,0)=eax;

L7ce360:;
eax=M32(edx,0);
eax=eax+edi;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce3af;}
L7ce36b:;
eax=(ecx+1);
M32(ebp-0x264u,0)=0x3u;
ecx=M32(ebx,12);
x0=v_d(eax);
eax=(ebp-0x270u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x270u,0)=v_lo64(x0);
esi=M32(edx,0);
esi=esi+edi;
esi=esi+edx;
edx=M32(ebp-0x44u,0);
SG(edi);CP(0x7ce3a0)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
edx=M32(ebp-0x3cu,0);
MV(eax,0)=x0;
L7ce3af:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ce360;}
L7ce3bb:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d088f;}
L7ce3d3:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce406;}
L7ce3fa:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7ce40d;
L7ce406:;
M32(ebp-0x20u,0)=0xffffffffu;
L7ce40d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce424;}
L7ce418:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7ce427;
L7ce424:;
eax=eax|0xffffffffu;
L7ce427:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ce474;}
L7ce430:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7ce461;}
L7ce438:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce443)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce4ea;}
L7ce454:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce4ea;}
L7ce45c:;
goto L7d0764;
L7ce461:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce46a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7ce484;
L7ce474:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
CP(0x7ce47f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7ce484:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce493;}
L7ce48b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7ce493:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce4ba;}
L7ce49a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce4ba;}
L7ce49e:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7ce4b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L7ce4ba:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ce4d3;}
L7ce4c1:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
edx=eax;
CP(0x7ce4ce)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ce4e7;
L7ce4d3:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ce4e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7ce4e7:;
ecx=M32(ebp-0x1cu,0);
L7ce4ea:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x20u,0);
edx=edx-eax;
M32(eax,0)=edx;
L7ce50d:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ce58c;}
L7ce524:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7ce531:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce57b;}
L7ce537:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1b0u,0)=eax;
M32(ebp-0x1acu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,12);
M32(ebp-0x1a8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1a4u,0)=eax;
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ce56e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ce57b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ce531;}
L7ce586:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
L7ce58c:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce5ac;}
L7ce597:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebx,12);
CP(0x7ce5a9)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7ce5ac:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7ce5b7)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7ce84a;
L7ce5be:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x208u,0)=ecx;
M32(ebp-0x204u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ce70c;}
L7ce5e6:;
switch(eax){case 0:goto L7ce6f1;case 1:goto L7ce65e;case 2:goto L7ce5ed;case 3:goto L7ce70c;case 4:goto L7ce6cd;case 5:goto L7cee98;case 6:goto L7cee0f;case 7:goto L7cedc0;case 8:goto L7ceeb4;case 9:goto L7cee75;case 10:goto L7cef60;case 11:goto L7cef3c;case 12:goto L7cef21;case 13:goto L7cef11;case 14:goto L7cef3c;case 15:goto L7cf8d9;case 16:goto L7cf863;case 17:goto L7cf814;case 18:goto L7cf8f8;case 19:goto L7cf8b2;case 20:goto L7d00bb;case 21:goto L7d000d;case 22:goto L7cff9e;case 23:goto L7d009a;case 24:goto L7d0076;default:BADJMP(0x7ce5e6,eax);}
L7ce5ed:;
x0=v_q(M64(ebp-0x208u,0));
M64(ebp-0x104u,0)=v_lo64(x0);
edx=M32(ebp-0x100u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x104u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x44u,0);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x1cu,0);
esi=M32(eax,0);
esi=esi+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7ce747;
L7ce65e:;
M32(ebp-0x94u,0)=0x0u;
eax=edx;
M32(ebp-0x94u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce685;}
L7ce67c:;
M32(ebp-0x40u,0)=0x0u;
goto L7ce688;
L7ce685:;
M32(ebp-0x24u,0)=edx;
L7ce688:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(ebp-0x24u,0);}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=M32(ebp-0x40u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7ce72b;
L7ce6cd:;
eax=M32(ebp-0x1cu,0);
edx=(ecx+12);
esi=M32(ebp-0x28u,0);
edx=edx^M32(edx,0);
edi=M32(eax,0);
edi=edi+eax;
eax=M32(ebp-0x44u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
edi=M32(ebp-0x18u,0);
goto L7ce747;
L7ce6f1:;
edx=M32(esi,24);
eax=(esi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(edi,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
goto L7ce74a;
L7ce70c:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ce72b:;
ecx=M32(ebp-0x44u,0);
esi=esi^eax;
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=M32(eax,0);
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
L7ce747:;
esi=M32(ebp-0x44u,0);
L7ce74a:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce7c6;}
L7ce74e:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ce771;}
L7ce75d:;

L7ce760:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce760;}
L7ce771:;
eax=M32(ebp-0x30u,0);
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
edx=M32(ebp-0x30u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce7bd;}
L7ce7a3:;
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
L7ce7bd:;
M32(edi,12)=0x0u;
goto L7ce80b;
L7ce7c6:;
ecx=M32(edi,28);
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce7f2;}
L7ce7d3:;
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
L7ce7f2:;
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
L7ce80b:;
edx=M32(ebp-0x2cu,0);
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
if(((i32)fa<(i32)fb)){goto L7ce84d;}
L7ce831:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ce84d;}
L7ce837:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ce84d;}
L7ce83f:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ce84a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7ce84a:;
esp=esp+0x4u;
L7ce84d:;
eax=(esi+24);
ecx=edi;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x64u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ce8b2;}
L7ce86e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ce8b2;}
L7ce874:;
eax=M32(eax,0);
edi=M32(ebx,12);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7ce8b5;}
L7ce87f:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x7ce889)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7ce90e;
L7ce895:;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x2cu,0);
edi=M32(ebx,12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7ce8a9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7ce90e;
L7ce8b2:;
edi=M32(ebx,12);
L7ce8b5:;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7ce90e;
L7ce8bb:;
{u32 a=M32(eax-0x4u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d07f4;}
L7ce8c5:;
esi=M32(ebp-0x48u,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=esi;
CP(0x7ce8d3)g_esp=esp;eax=f_1968710(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=edx|0xffffffffu;
ecx=esi;
CP(0x7ce8e0)g_esp=esp;eax=f_19693d0(ecx,0);esp+=4;
edx=M32(esi,12);
eax=(edx-0x10u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ce904;}
L7ce8ea:;
ecx=(eax-0x10u);

L7ce8f0:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
edx=M32(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ce8f0;}
L7ce904:;
eax=(edx-0x10u);
M32(esi,12)=eax;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7ce90e:;
eax=0;
L7ce910:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0x59u,0)=(((i32)fr==0)?1:0);
L7ce916:;
eax=(ebx+16);
M32(ebp-0x114u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x114u);
M32(ebp-0x110u,0)=0x0u;
CP(0x7ce939)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce949;}
L7ce944:;
eax=M32(eax,4);
goto L7ce94b;
L7ce949:;
eax=0;
L7ce94b:;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x7ce958)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
esp=esp+0x8u;
ecx=M32(ebp-0x110u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce96e;}
L7ce969:;
CP(0x7ce96e)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7ce96e:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce97a;}
L7ce975:;
esi=M32(eax,4);
goto L7ce97c;
L7ce97a:;
esi=0;
L7ce97c:;
edx=0xffffd8eeu;
M32(ebp-0x34u,0)=esi;
ecx=esi;
CP(0x7ce98b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x38u,0)=eax;
edx=edi;

L7ce9a0:;
ecx=M8(edx+0x3770383u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce9a0;}
L7ce9bc:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
M32(ebp-0x44u,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(ecx+eax*4,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cea0c;}
L7ce9d9:;

L7ce9e0:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cea02;}
L7ce9ed:;
eax=0x69726373u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cea02;}
L7ce9f7:;
eax=0x7470u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cea30;}
L7cea02:;
esi=M32(esi,8);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce9e0;}
L7cea0c:;
ecx=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cea5c;}
L7cea27:;
CP(0x7cea2c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7cea7c;
L7cea30:;
ecx=M32(ebp-0x44u,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cec25;}
L7cea51:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7cec25;
L7cea5c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x7cea6d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7cea7c:;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d089f;}
L7cea87:;
ecx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x44u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x6u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3770384u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3770388u,0));
M16(esi,24)=(u16)eax;
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x44u,0);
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
if((fa<=fb)){goto L7cec25;}
L7ceb10:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cec25;}
L7ceb1b:;
eax=eax+eax;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7ceb2b:;
ecx=(eax*4);
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ceb65;}
L7ceb49:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ceb65;}
L7ceb54:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7ceb5e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L7ceb7a;
L7ceb65:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ceb72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L7ceb7a:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ceb89;}
L7ceb81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7ceb89:;
ecx=M32(ebp-0x3cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x44u,0);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7cebb1;}
L7ceba5:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L7cebb1:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cec06;}
L7cebbc:;

L7cebc0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cebf9;}
L7cebca:;

L7cebd0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cebd0;}
L7cebf3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x40u,0);
L7cebf9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cebc0;}
L7cec03:;
esi=M32(ebp-0x1cu,0);
L7cec06:;
edx=M32(edx,8);
ecx=M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7cec17)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x40u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L7cec25:;
eax=M32(ebp-0x34u,0);
edx=0x5u;
edi=M32(ebp-0x38u,0);
M32(ebp-0x78u,0)=esi;
x2=v_q(M64(ebp-0x78u,0));
M32(ebp-0x6cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x64u,0)=eax;

L7cec50:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf01b;}
L7cec5c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x18u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cef58;}
L7cec6c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cecd2;}
L7cec71:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cedad;}
L7cec7a:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x1cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7ceca0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cecb4;}
L7cecaf:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecca;}
L7cecb4:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7cecbb:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ceca0;
L7cecc2:;
ecx=0x29b20e0u;
M32(ebp-0x2cu,0)=ecx;
L7cecca:;
edi=M32(ebp-0x2cu,0);
goto L7cef60;
L7cecd2:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cedad;}
L7cecec:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ced09;}
L7cecf4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4u;
ecx=ecx+M32(edi,20);
ecx=ecx+edi;
M32(ebp-0x2cu,0)=ecx;
edi=ecx;
goto L7cef60;
L7ced09:;
esi=M32(edi,24);
eax=(edi+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecc2;}
L7ced18:;
M64(ebp-0x170u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x16cu,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x170u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7ced79:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ced9b;}
L7ced88:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cecca;}
L7ced9b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7ceda6:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ced79;
L7cedad:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ceeb4;}
L7cedb9:;
switch(eax){case 0:goto L7cee98;case 1:goto L7cee0f;case 2:goto L7cedc0;case 3:goto L7ceeb4;case 4:goto L7cee75;case 5:goto L7cef60;case 6:goto L7cef3c;case 7:goto L7cef21;case 8:goto L7cef11;case 9:goto L7cef3c;case 10:goto L7cf8d9;case 11:goto L7cf863;case 12:goto L7cf814;case 13:goto L7cf8f8;case 14:goto L7cf8b2;case 15:goto L7d00bb;case 16:goto L7d000d;case 17:goto L7cff9e;case 18:goto L7d009a;case 19:goto L7d0076;default:BADJMP(0x7cedb9,eax);}
L7cedc0:;
M64(ebp-0x168u,0)=v_lo64(x2);
edx=M32(ebp-0x164u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x168u,0);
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
goto L7ceed5;
L7cee0f:;
ecx=M32(ebp-0x74u,0);
eax=0;
edx=M32(ebp-0x70u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x18u,0);
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,24);
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
goto L7ceee8;
L7cee75:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7ceeef;
L7cee98:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7ceef2;
L7ceeb4:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7ceed5:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
L7ceee8:;
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7ceeef:;
esi=M32(ebp-0x1cu,0);
L7ceef2:;
edx=M32(ebp-0x6cu,0);
L7ceef5:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cef47;}
L7cef05:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cef3c;}
L7cef0a:;
switch(eax){case 0:goto L7cef60;case 1:goto L7cef3c;case 2:goto L7cef21;case 3:goto L7cef11;case 4:goto L7cef3c;case 5:goto L7cf8d9;case 6:goto L7cf863;case 7:goto L7cf814;case 8:goto L7cf8f8;case 9:goto L7cf8b2;case 10:goto L7d00bb;case 11:goto L7d000d;case 12:goto L7cff9e;case 13:goto L7d009a;case 14:goto L7d0076;default:BADJMP(0x7cef0a,eax);}
L7cef11:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cef60;}
L7cef1f:;
goto L7cef47;
L7cef21:;
edx=(ebp-0x78u);
CP(0x7cef29)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x78u,0);
x2=v_q(M64(ebp-0x78u,0));
edx=M32(ebp-0x6cu,0);
eax=(u8)eax;
M32(ebp-0x1cu,0)=esi;
goto L7cef43;
L7cef3c:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cef43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cef60;}
L7cef47:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cef58;}
L7cef51:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7ceef5;
L7cef58:;
edi=0x29b20e0u;
M32(ebp-0x2cu,0)=edi;
L7cef60:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto L7cf00c;}
L7cef6d:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x40u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cf00c;}
L7cef7e:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cf00c;}
L7cef8d:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=(esi+40);
esi=M32(ebp-0x28u,0);
eax=eax+edx;
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x40u,0);
edi=M32(eax,0);
edx=edx^M32(edx,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cefd0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cefe1;}
L7cefdc:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ceff4;}
L7cefe1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cefef;}
L7cefe8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cefd0;
L7cefef:;
edx=0x29b20e0u;
L7ceff4:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf0ee;}
L7ceffe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf0b6;}
L7cf006:;
esi=M32(ebp-0x18u,0);
L7cf009:;
edi=M32(ebp-0x2cu,0);
L7cf00c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0897;}
L7cf016:;
goto L7cf103;
L7cf01b:;
edx=M32(ebp-0x44u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_7cf03e(ecx,edx);esp+=24;edx=RG(edx);SG(edx);return eax;}
L7cf025:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf037;}
L7cf02a:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L7cf047;
L7cf037:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L7cf043;
L7cf043:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cf047:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a7;}
L7cf04b:;
eax=M32(edx,0);
esi=M32(ebp-0x28u,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edi=M32(ecx,24);
edx=edx^eax;
M32(ebp-0x3cu,0)=edx;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx^M32(edx,0);
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cf080:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf091;}
L7cf08c:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf09f;}
L7cf091:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a4;}
L7cf098:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cf080;
L7cf09f:;
edi=M32(ebp-0x38u,0);
goto L7cf0ac;
L7cf0a4:;
edi=M32(ebp-0x38u,0);
L7cf0a7:;
edx=0x29b20e0u;
L7cf0ac:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d06f6;}
L7cf0b6:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d023e;}
L7cf0c0:;
eax=M32(ebp-0x24u,0);
edi=(ebp-0x328u);
x0=MV(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x328u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d0226;}
L7cf0e3:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x6cu,0);
goto L7cec50;
L7cf0ee:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x40u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(esi+eax,19)=(u8)edx;
goto L7cf009;
L7cf103:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01e7;}
L7cf113:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf132;}
L7cf11a:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf132:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf15e;}
L7cf137:;
x1=v_q(M64(ebp-0x78u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cf198;}
L7cf146:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf15e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf18a;}
L7cf163:;
ecx=(ebp-0x78u);
CP(0x7cf16b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cf187;}
L7cf16f:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf187:;
ecx=M32(ebp-0x6cu,0);
L7cf18a:;
x1=v_q(M64(ebp-0x78u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf7f5;}
L7cf198:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cf7f5;}
L7cf1b2:;
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
edx=(ebp-0x5e8u);
M64(ebp-0x588u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x5e8u,0)=x0;
MV(ebp-0x5d8u,0)=x0;
MV(ebp-0x5c8u,0)=x0;
MV(ebp-0x5b8u,0)=x0;
MV(ebp-0x5a8u,0)=x0;
MV(ebp-0x598u,0)=x0;
CP(0x7cf1fe)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x5e8u);
eax=(ebp-0x88u);
M32(ebp-0x88u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf21a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf23b;}
L7cf225:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x5e8u);
g_x1=x1;CP(0x7cf235)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x88u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf23b:;
edx=(ebp-0x88u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x5e8u);
CP(0x7cf24d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x88u,0);
edi=edi-eax;
eax=(ebp-0x78u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7cf260)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x88u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf295;}
L7cf272:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=edx;
CP(0x7cf287)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x88u,0)=ecx;
L7cf295:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2a1:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2ad:;
eax=M8(esi,6);
ecx=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=ecx+eax;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf454;}
L7cf2d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf2e4:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf31c;}
L7cf310:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf323;
L7cf31c:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf323:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf33a;}
L7cf32e:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cf33d;
L7cf33a:;
eax=eax|0xffffffffu;
L7cf33d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf38c;}
L7cf346:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cf379;}
L7cf34e:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf359)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ff;}
L7cf36c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf374:;
goto L7cf3ff;
L7cf379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf382)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cf39c;
L7cf38c:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf397)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cf39c:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ab;}
L7cf3a3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf3ab:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cf3cf;}
L7cf3b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf3cf;}
L7cf3b5:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cf3cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cf3cf:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf3e6;}
L7cf3d6:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cf3e1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf3fc;
L7cf3e6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf3f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf3fc:;
ecx=M32(ebp-0x38u,0);
L7cf3ff:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x4cu,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf44e;}
L7cf42f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7cf440:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf440;}
L7cf44e:;
M32(esi,8)=ecx;
eax=(esi+24);
L7cf454:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf468;}
L7cf458:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L7cf561;
L7cf468:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cf482;}
L7cf475:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf475;}
L7cf482:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf4ac;}
L7cf494:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf4ac:;
edi=M32(ebp-0x28u,0);
ecx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf4c4:;
eax=M32(ebp-0x44u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf4f7;}
L7cf4e0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf4f7;}
L7cf4eb:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf4f5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cf507;
L7cf4f7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf504)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf507:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf519;}
L7cf511:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf519:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x40u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cf55e;}
L7cf538:;
esi=M32(ebp-0x58u,0);
edx=0;
ecx=edi;

L7cf540:;
eax=(edx+esi);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf540;}
L7cf55b:;
esi=M32(ebp-0x18u,0);
L7cf55e:;
ecx=M32(ebp-0x50u,0);
L7cf561:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x4cu,0);
M32(esi,12)=edi;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf72c;}
L7cf57c:;
edi=eax;
M32(esi,8)=eax;
edx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+20);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x58u,0)=edi;
L7cf592:;
eax=M32(ecx,0);
eax=eax+edi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf5e0;}
L7cf59d:;
eax=(edx+1);
M32(ebp-0x274u,0)=0x3u;
edx=M32(ebp-0x18u,0);
esi=(edi+ecx);
x0=v_d(eax);
eax=(ebp-0x280u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x280u,0)=v_lo64(x0);
esi=esi+M32(ecx,0);
ecx=M32(ebp-0x34u,0);
SG(edi);CP(0x7cf5d1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cf5e0:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cf592;}
L7cf5ec:;
{u32 a=M32(ebp-0x4cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cf601:;
eax=M32(ecx,0);
edi=M32(ebp-0x58u,0);
eax=eax+ecx;
edx=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf634;}
L7cf628:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf63b;
L7cf634:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf63b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf64e;}
L7cf645:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L7cf651;
L7cf64e:;
eax=eax|0xffffffffu;
L7cf651:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf699;}
L7cf65a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L7cf686;}
L7cf662:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf66b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf709;}
L7cf679:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf709;}
L7cf681:;
goto L7d089f;
L7cf686:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf68f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cf6a9;
L7cf699:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf6a4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cf6a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf6b5;}
L7cf6ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf6b5:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6bc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6c0:;
eax=M32(ebp-0x4cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cf6d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x38u,0);
esp=esp+0xcu;
L7cf6dc:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf6f5;}
L7cf6e3:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf6f0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf709;
L7cf6f5:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf709:;
ecx=M32(ebp-0x40u,0);
eax=edi;
eax=eax-M32(ebp-0x38u,0);
edi=edi-M32(ebp-0x38u,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7cf72c:;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cf743:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cf750:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf79a;}
L7cf756:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1c0u,0)=eax;
M32(ebp-0x1bcu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1b8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1b4u,0)=eax;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cf78d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cf79a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cf750;}
L7cf7a5:;
edx=M32(ebp-0x3cu,0);
L7cf7a8:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf7c8;}
L7cf7b3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x34u,0);
CP(0x7cf7c5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cf7c8:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7cf7d6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7d01e4;
L7cf7dd:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf7f5:;
eax=M32(ebp-0x74u,0);
edx=(ecx-0x1u);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cf8f8;}
L7cf80d:;
switch(edx){case 0:goto L7cf8d9;case 1:goto L7cf863;case 2:goto L7cf814;case 3:goto L7cf8f8;case 4:goto L7cf8b2;case 5:goto L7d00bb;case 6:goto L7d000d;case 7:goto L7cff9e;case 8:goto L7d009a;case 9:goto L7d0076;default:BADJMP(0x7cf80d,edx);}
L7cf814:;
M64(ebp-0x98u,0)=v_lo64(x1);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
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
goto L7cf919;
L7cf863:;
edx=0;
edi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x70u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cf917;
L7cf8b2:;
edi=M32(esi,24);
eax=(esi+24);
esi=M32(ebp-0x28u,0);
edx=(ecx+12);
edi=edi+eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cf936;
L7cf8d9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=M32(ebp-0x28u,0);
edx=M32(eax,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+eax;
ecx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&ecx;
M32(ebp-0x48u,0)=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7cf93c;
L7cf8f8:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cf917:;
esi=esi^eax;
L7cf919:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
eax=(ecx+24);
edx=M32(eax,0);
edx=edx+eax;
M32(ebp-0x48u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7cf936:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x38u,0);
L7cf93c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf94e;}
L7cf942:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01a9;}
L7cf94e:;
ecx=esi;
CP(0x7cf955)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cff72;}
L7cf960:;
x0=(V){0,0,0,0};
M32(ebp-0x350u,0)=eax;
edx=(ebp-0x3b8u);
M64(ebp-0x358u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x3b8u,0)=x0;
MV(ebp-0x3a8u,0)=x0;
MV(ebp-0x398u,0)=x0;
MV(ebp-0x388u,0)=x0;
MV(ebp-0x378u,0)=x0;
MV(ebp-0x368u,0)=x0;
CP(0x7cf9a8)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x3b8u);
eax=(ebp-0x90u);
M32(ebp-0x90u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf9c4)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf9e5;}
L7cf9cf:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x3b8u);
g_x1=x1;CP(0x7cf9df)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x90u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf9e5:;
edx=(ebp-0x90u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x3b8u);
CP(0x7cf9f7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x90u,0);
edi=edi-eax;
eax=(ebp-0x78u);
M32(ebp-0x4cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cfa0d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x90u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cfa45;}
L7cfa1f:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x4cu,0)=edi;
eax=(ebp-0x78u);
M32(ebp-0x90u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7cfa37)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x90u,0)=ecx;
L7cfa45:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa51:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa5d:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(ebp-0x58u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfbf4;}
L7cfa7c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfa8d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfac3;}
L7cfab7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfaca;
L7cfac3:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfaca:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfae1;}
L7cfad5:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfae4;
L7cfae1:;
eax=eax|0xffffffffu;
L7cfae4:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfb33;}
L7cfaed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfb20;}
L7cfaf5:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfba6;}
L7cfb13:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfba6;}
L7cfb1b:;
goto L7d089f;
L7cfb20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cfb43;
L7cfb33:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfb3e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cfb43:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfb52;}
L7cfb4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfb52:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cfb76;}
L7cfb58:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfb76;}
L7cfb5c:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cfb73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cfb76:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfb8d;}
L7cfb7d:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cfb88)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfba3;
L7cfb8d:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfba3:;
ecx=M32(ebp-0x38u,0);
L7cfba6:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x48u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfbf1;}
L7cfbd6:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L7cfbe3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfbe3;}
L7cfbf1:;
M32(esi,8)=ecx;
L7cfbf4:;
edx=M32(ebp-0x4cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfc0b;}
L7cfbfb:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L7cfd09;
L7cfc0b:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cfc2d;}
L7cfc18:;

L7cfc20:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfc20;}
L7cfc2d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfc57;}
L7cfc3f:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cfc57:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfc6f:;
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfca2;}
L7cfc8b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfca2;}
L7cfc96:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfca0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cfcb2;
L7cfca2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfcaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfcb2:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfcc4;}
L7cfcbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfcc4:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x4cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cfd06;}
L7cfce3:;
ecx=0;
esi=edx;
L7cfce7:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfce7;}
L7cfd03:;
esi=M32(ebp-0x18u,0);
L7cfd06:;
ecx=M32(ebp-0x50u,0);
L7cfd09:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfeed;}
L7cfd24:;
M32(esi,8)=eax;
edx=eax;
esi=esi+0x14u;
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=esi;
edi=eax;
M32(ebp-0x4cu,0)=eax;

L7cfd40:;
eax=M32(esi,0);
ecx=(edi+esi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cfd90;}
L7cfd4c:;
ecx=M32(ebp-0x34u,0);
eax=(edx+1);
edx=M32(ebp-0x18u,0);
x0=v_d(eax);
eax=(ebp-0x290u);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x284u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x290u,0)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+M32(ebp-0x24u,0);
SG(edi);CP(0x7cfd80)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
edx=M32(ebp-0x40u,0);
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cfd90:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cfd40;}
L7cfd9e:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cfdb3:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfde9;}
L7cfddd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfdf0;
L7cfde9:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfdf0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfe07;}
L7cfdfb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfe0a;
L7cfe07:;
eax=eax|0xffffffffu;
L7cfe0a:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfe57;}
L7cfe13:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfe44;}
L7cfe1b:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfecd;}
L7cfe37:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfecd;}
L7cfe3f:;
goto L7d089f;
L7cfe44:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cfe67;
L7cfe57:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfe62)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cfe67:;
eax=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfe76;}
L7cfe6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfe76:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe81:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cfe97)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7cfe9d:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfeb6;}
L7cfea4:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfeb1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfeca;
L7cfeb6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfeca:;
ecx=M32(ebp-0x4cu,0);
L7cfecd:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
eax=eax-edi;
M32(edi,0)=eax;
L7cfeed:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cff08:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cff15:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cff5f;}
L7cff1b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1d0u,0)=eax;
M32(ebp-0x1ccu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1c8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1c4u,0)=eax;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cff52)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cff5f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cff15;}
L7cff6a:;
edx=M32(ebp-0x3cu,0);
goto L7cf7a8;
L7cff72:;
eax=M32(edi,28);
edx=M32(edi,16);
eax=eax&0xfu;
ecx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x218u,0)=edx;
M32(ebp-0x214u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d009a;}
L7cff97:;
switch(eax){case 0:goto L7d00bb;case 1:goto L7d000d;case 2:goto L7cff9e;case 3:goto L7d009a;case 4:goto L7d0076;default:BADJMP(0x7cff97,eax);}
L7cff9e:;
x0=v_q(M64(ebp-0x218u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(esi+24);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,0);
edx=edx+ecx;
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7d00d4;
L7d000d:;
M32(ebp-0x94u,0)=0x0u;
eax=ecx;
M32(ebp-0x94u,0)=0x0u;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0032;}
L7d002b:;
M32(ebp-0x20u,0)=0x0u;
L7d0032:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L7d00b9;
L7d0076:;
ecx=M32(ebp-0x48u,0);
edx=edx+0xcu;
eax=M32(ebp-0x18u,0);
esi=M32(ecx,0);
edx=edx^M32(edx,0);
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esi=eax;
goto L7d00d4;
L7d009a:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7d00b9:;
edx=edx^eax;
L7d00bb:;
eax=M32(esi,24);
ecx=(esi+24);
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7d00d4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d015c;}
L7d00dc:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0101;}
L7d00eb:;

L7d00f0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d00f0;}
L7d0101:;
eax=M32(ebp-0x30u,0);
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
edx=M32(ebp-0x30u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d014d;}
L7d0133:;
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
L7d014d:;
M32(edi,12)=0x0u;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d015c:;
ecx=M32(edi,28);
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0188;}
L7d0169:;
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
L7d0188:;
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
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d01a9:;
eax=M32(ebp-0x3cu,0);
L7d01ac:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
eax=M32(ebp-0x70u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x6cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x6cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d01e7;}
L7d01ca:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d0:;
eax=M32(ebp-0x78u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d9:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d01e4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d01e4:;
esp=esp+0x4u;
L7d01e7:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x64u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d0255;}
L7d0208:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d020e:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d0216:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d0221)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7d0255;
L7d0226:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7d023e:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7d0252)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7d0255:;
ecx=M32(ebp-0x34u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d02ae;}
L7d0262:;
eax=(ebx+16);
M32(ebp-0x11cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x11cu);
M32(ebp-0x118u,0)=0x0u;
CP(0x7d0285)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0xa4u,0);
eax=(ebp-0x11cu);
M8(ebp-0x4u,0)=0xeu;
ecx=edi;
{u32 t=(ebp-0x9cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7d02a4)g_esp=esp;eax=f_7bfeb0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02b4;}
L7d02a8:;
M8(ebp-0x11u,0)=0x1u;
goto L7d02b8;
L7d02ae:;
edi=M32(ebp-0xa4u,0);
L7d02b4:;
M8(ebp-0x11u,0)=0x0u;
L7d02b8:;
M32(ebp-0x4u,0)=0xbu;
{u8 a=M8(ebp-0x9cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02d7;}
L7d02c8:;
ecx=M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d02d7;}
L7d02d2:;
CP(0x7d02d7)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d02d7:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0317;}
L7d02dd:;
ecx=M32(ebx,16);
eax=(ebp-0x650u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d02ec)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0xfu;
CP(0x7d02f7)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772d68u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x7d0304)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x650u);
SG(ebx);SG(edi);CP(0x7d0312)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7d0455;
L7d0317:;
{u8 a=M8(0x3cf6db8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d040c;}
L7d0324:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0412;}
L7d032e:;
eax=(ebx+16);
M32(ebp-0x124u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x124u);
M32(ebp-0x120u,0)=0x0u;
CP(0x7d0351)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x124u);
M32(ebp-0x2e8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2e8u);
M32(ebp-0x2e4u,0)=0x0u;
CP(0x7d0377)g_esp=esp;eax=f_7f5670(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d038a)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d039a;}
L7d0395:;
eax=M32(eax,4);
goto L7d039c;
L7d039a:;
eax=0;
L7d039c:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03ac)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2c8u,0)=0x3774264u;
eax=(ebp-0x2e8u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1864);
CP(0x7d03cc)g_esp=esp;eax=f_7d0a60(ecx,0);esp+=8;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03d7)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ebp-0x2e0u);
SG(ebx);SG(edi);CP(0x7d03e2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x2e8u);
CP(0x7d03ed)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0400;}
L7d03fb:;
CP(0x7d0400)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d0400:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0474;}
L7d0407:;
ecx=M32(eax,4);
goto L7d0476;
L7d040c:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0400;}
L7d0412:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d0424)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0430;}
L7d042b:;
esi=M32(eax,4);
goto L7d0432;
L7d0430:;
esi=0;
L7d0432:;
esp=esp-0x8u;
eax=(ebx+16);
ecx=esp;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0x7d044d)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);SG(edi);CP(0x7d0455)g_esp=esp;eax=f_7de870(ecx,0);esp+=16;edx=RG(edx);
L7d0455:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d0460)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d046b)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x15u;
goto L7d06c9;
L7d0474:;
ecx=0;
L7d0476:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
M8(ecx,6)=(u8)eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x60u,0);
ecx=(ecx+260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0491;}
L7d048c:;
eax=M32(eax,4);
goto L7d0493;
L7d0491:;
eax=0;
L7d0493:;
M32(ebp-0x13cu,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d04a5)g_esp=esp;eax=f_7eba80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(g_fs,44);
eax=M32(esi,0);
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d04bc;}
L7d04b7:;
CP(0x7d04bc)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d04bc:;
ecx=M32(esi,0);
eax=M32(ebp-0x60u,0);
ecx=ecx+0xe8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04d0;}
L7d04cb:;
eax=M32(eax,4);
goto L7d04d2;
L7d04d0:;
eax=0;
L7d04d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7d04e1)g_esp=esp;eax=f_7e6e90(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04ed;}
L7d04e8:;
esi=M32(ecx,4);
goto L7d04ef;
L7d04ed:;
esi=0;
L7d04ef:;
edx=M32(esi,12);
edx=edx-M32(esi,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0658;}
L7d0501:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d0506:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d050b:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d051d)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0534;}
L7d0524:;
eax=M32(eax,4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d052f)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0534:;
eax=0;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d053e)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0543:;
ecx=(ebp-0x638u);
CP(0x7d054e)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
ecx=(ebp-0x610u);
CP(0x7d0559)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
M32(ebp-0x138u,0)=0x7c7b70u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
CP(0x7d0582)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2a0u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x638u);
CP(0x7d0598)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x294u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05ab;}
L7d05a6:;
CP(0x7d05ab)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05ab:;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M32(ebp-0xf4u,0)=0x7c7ef0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b0u);
CP(0x7d05d0)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2b0u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x610u);
CP(0x7d05e6)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x2a4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05f9;}
L7d05f4:;
CP(0x7d05f9)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05f9:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0600:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0607:;
eax=M32(eax,72);
goto L7d060e;
L7d060c:;
eax=0;
L7d060e:;
esp-=4;M32(esp,0)=0x50u;
esi=(eax+64);
SG(ebx);CP(0x7d0618)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d08b4;}
L7d0623:;
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x638u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x7d0638)g_esp=esp;eax=f_7c5760(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x7d0640)g_esp=esp;eax=f_7eac20(ecx,edx);esp+=8;
ecx=(ebp-0x610u);
CP(0x7d064b)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x638u);
CP(0x7d0656)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L7d06af;
L7d0658:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d068e;}
L7d065d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0666;}
L7d0661:;
ecx=M32(ecx,4);
goto L7d0668;
L7d0666:;
ecx=0;
L7d0668:;
edx=edx|0xffffffffu;
CP(0x7d0670)g_esp=esp;eax=f_19692b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xa0u,0);
M32(edx,4)=0x3u;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0689;}
L7d0683:;
ecx=M32(ebx,12);
M32(edx,12)=ecx;
L7d0689:;
M32(edx,16)=eax;
goto L7d06af;
L7d068e:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d06a0)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3772084u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x7d06ac)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7d06af:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d06ba)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d06c5)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
L7d06c9:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06d5;}
L7d06d0:;
SG(ebx);CP(0x7d06d5)g_esp=esp;eax=f_802890(ecx,0);esp+=4;edx=RG(edx);
L7d06d5:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06e1;}
L7d06dc:;
CP(0x7d06e1)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d06e1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L7d06f6:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x7d0704)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7d0704);
L7d0704:;
M32(ebp-0x24u,0)=0x3b01a90u;
eax=M32(ebp-0x24u,0);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d071c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d071c);
L7d071c:;
M32(ebp-0x24u,0)=0x4404d0au;
eax=M32(ebp-0x24u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0734)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0734);
L7d0734:;
M32(ebp-0x24u,0)=0x440cf76u;
eax=M32(ebp-0x24u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d074c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d074c);
L7d074c:;
M32(ebp-0x24u,0)=0x4415236u;
eax=M32(ebp-0x24u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0764)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0764);
L7d0764:;
ecx=M32(ebx,12);
edx=0x4u;
CP(0x7d0771)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7d0771);
L7d0771:;
M32(ebp-0x24u,0)=0x3e73abcu;
eax=M32(ebp-0x24u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0789)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0789);
L7d0789:;
M32(ebp-0x58u,0)=0x3f0297eu;
eax=M32(ebp-0x58u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d07a1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d07a1);
L7d07a1:;
M32(ebp-0x58u,0)=0x3e73abcu;
eax=M32(ebp-0x58u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d07b9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d07b9);
L7d07b9:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d07d1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d07d1);
L7d07d1:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d07e9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d07e9);
L7d07e9:;
ecx=M32(ebx,12);
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x7d07f4)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7d07f4);
L7d07f4:;
eax=eax+0xffffffe0u;
esp-=4;M32(esp,0)=0x3772de0u;
M32(edi,12)=eax;
SG(ebx);SG(edi);CP(0x7d0804)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7d0804);
L7d0804:;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x7d080f)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7d080f);
L7d080f:;
M32(ebp-0x3cu,0)=0x3b01a90u;
eax=M32(ebp-0x3cu,0);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0827)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0827);
L7d0827:;
ecx=M32(ebx,12);
SG(ebx);SG(edi);CP(0x7d082f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7d082f);
L7d082f:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0847)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0847);
L7d0847:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d085f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d085f);
L7d085f:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7d0877)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d0877);
L7d0877:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
L7d088a:;
SG(ebx);SG(edi);CP(0x7d088f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d088f);
L7d088f:;
ecx=M32(ebx,12);
SG(ebx);SG(edi);CP(0x7d0897)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7d0897);
L7d0897:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d089f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7d089f);
L7d089f:;
ecx=M32(ebp-0x34u,0);
edx=0x4u;
CP(0x7d08ac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7d08ac);
L7d08ac:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d08b4)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7d08b4);
L7d08b4:;
ecx=(ebp-0x2f4u);
CP(0x7d08bf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2f4u);
esp-=4;M32(esp,0)=eax;
CP(0x7d08d0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7d08d0);
}

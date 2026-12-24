#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6f8dd0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_7011a0(u32,u32);
u32 f_701a00(u32,u32);
u32 f_701cc0(u32,u32);
u32 f_702020(u32,u32);
u32 f_703a30(u32,u32);
u32 f_707190(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70f300(u32,u32);
u32 f_70f940(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7193a0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223b0(u32,u32);
u32 f_72c1b0(u32,u32);
u32 f_72d080(u32,u32);
u32 f_72d130(u32,u32);
u32 f_73e480(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7a0110(u32,u32);
u32 f_7f2fa0(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_7fa740(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_7fc000(u32,u32);
u32 f_88a400(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_10280f0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e674a0(u32,u32);
u32 f_2234e50(u32,u32);
u32 f_2234ef0(u32,u32);
u32 f_22352a0(u32,u32);
u32 f_2240d00(u32,u32);
u32 f_2240d80(u32,u32);
u32 f_22564d0(u32,u32);
u32 f_2257660(u32,u32);
u32 f_2258650(u32,u32);
u32 f_22591c0(u32,u32);
u32 f_2267b90(u32,u32);
u32 f_2270ab0(u32,u32);
u32 f_2272240(u32,u32);
u32 f_2272650(u32,u32);
u32 f_2274130(u32,u32);
u32 f_2279ea0(u32,u32);
u32 f_227a1e0(u32,u32);
u32 f_227b020(u32,u32);
u32 f_227b180(u32,u32);
u32 f_227b5b0(u32,u32);
u32 f_227b730(u32,u32);
u32 f_227b780(u32,u32);
u32 f_227b930(u32,u32);
u32 f_227c060(u32,u32);
u32 f_227c1b0(u32,u32);
u32 f_227c280(u32,u32);
u32 f_227c4b0(u32,u32);
u32 f_227d3e0(u32,u32);
u32 f_227e510(u32,u32);
u32 f_227e640(u32,u32);
u32 f_227f680(u32,u32);
u32 f_227fd40(u32,u32);
u32 f_227ff70(u32,u32);
u32 f_228ad30(u32,u32);
u32 f_228ae70(u32,u32);
u32 f_228b130(u32,u32);
u32 f_228b2b0(u32,u32);
u32 f_228b390(u32,u32);
u32 f_228b3f0(u32,u32);
u32 f_228b520(u32,u32);
u32 f_228d140(u32,u32);
u32 f_228d260(u32,u32);
u32 f_228d910(u32,u32);
u32 f_228d9c0(u32,u32);
u32 f_228e250(u32,u32);
u32 f_228e460(u32,u32);
u32 f_228e690(u32,u32);
u32 f_228eb40(u32,u32);
u32 f_228eb90(u32,u32);
u32 f_228ec50(u32,u32);
u32 f_228ecd0(u32,u32);
u32 f_228eff0(u32,u32);
u32 f_228f380(u32,u32);
u32 f_228f430(u32,u32);
u32 f_2290940(u32,u32);
u32 f_2290ae0(u32,u32);
u32 f_2290b80(u32,u32);
u32 f_2290cc0(u32,u32);
u32 f_2290cf0(u32,u32);
u32 f_22919f0(u32,u32);
u32 f_22989b0(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_26894c8(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2279ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;
L2279ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=0x300u;
eax=ecx;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
edi=M32(ebx,16);
edx=(eax+48);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a09c;}
L2279ecd:;
M32(ebp-0x10u,0)=0x8000u;
L2279ed4:;
{u8 a=M8(edx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,76);
if((fa!=fb)){goto L2279f0d;}
L2279ee0:;
ecx=M32(esi,28);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2279ef4;}
L2279ee7:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2279f3f;}
L2279ef2:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L2279ef4:;
if((fa<=fb)){goto L2279f01;}
L2279ef6:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2279f3f;}
L2279f01:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2279f3f;}
L2279f05:;
ebx=M32(ebp-0x8u,0);
goto L227a09c;
L2279f0d:;
ecx=M16(esi,28);
edx=(u16)edi;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2279f26;}
L2279f19:;
eax=ecx;
eax=eax-edx;
{u16 a=(u16)eax,b=M16(ebp-0x10u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2279f3c;}
L2279f23:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L2279f26:;
if((fa<=fb)){goto L2279f32;}
L2279f28:;
eax=edx;
eax=eax-ecx;
{u16 a=(u16)eax,b=M16(ebp-0x10u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2279f3c;}
L2279f32:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L2279f05;}
L2279f3a:;
goto L2279f3f;
L2279f3c:;
edx=M32(ebp-0x4u,0);
L2279f3f:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,2));
ecx=0x300u;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a00a;}
L2279f54:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,104));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2279f95;}
L2279f5b:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2279f73;}
L2279f5f:;
eax=M32(esi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2279f6b;}
L2279f66:;
M32(ebx,80)=eax;
goto L2279f89;
L2279f6b:;
ecx=M32(ebp-0x8u,0);
M32(ecx,4)=eax;
goto L2279f89;
L2279f73:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2279f91;}
L2279f77:;
eax=M32(esi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2279f83;}
L2279f7e:;
M32(ebx,80)=eax;
goto L2279f89;
L2279f83:;
ecx=M32(ebp-0x8u,0);
M32(ecx,12)=eax;
L2279f89:;
ecx=M32(esi,80);
eax=M32(esi,76);
M32(ecx,0)=eax;
L2279f91:;
M8(esi,104)=0x0u;
L2279f95:;
ecx=M32(edx,884);
edx=ecx;
edx=edx-M32(esi,32);
{u32 a=ecx,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=0x0u;
if((ca<cb)){edx=M32(ebp-0x18u,0);}
M32(ebp-0x18u,0)=0x0u;
M32(ecx,884)=edx;
edx=ecx;
eax=M32(edx,888);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,888)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a010;}
L2279fde:;
edx=M32(esi,16);
ecx=M32(ebp-0x4u,0);
CP(0x2279fe9)g_esp=esp;eax=f_2270ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
eax=eax+0x54u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227a002)g_esp=esp;eax=f_22591c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x14u;
goto L227a010;
L227a00a:;
{u8 a=M8(esi,102),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a01f;}
L227a010:;
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2279ed4;}
L227a01a:;
ebx=M32(ebp-0x8u,0);
goto L227a09c;
L227a01f:;
eax=M32(esi,28);
ebx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(ebx,16)=eax;
CP(0x227a034)g_esp=esp;eax=f_2272240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
esi=eax;
{u8 a=M8(ecx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a067;}
L227a045:;
edx=M32(ebx,16);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a05a;}
L227a04c:;
ecx=edx;
ecx=ecx-edi;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a08e;}
L227a058:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a05a:;
if((fa<=fb)){goto L227a091;}
L227a05c:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L227a08c;
L227a067:;
edx=M16(ebx,16);
ecx=(u16)edi;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a080;}
L227a073:;
eax=edx;
eax=eax-ecx;
{u16 a=(u16)eax,b=M16(ebp-0x10u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a08e;}
L227a07d:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a080:;
if((fa<=fb)){goto L227a091;}
L227a082:;
ecx=ecx-edx;
eax=0x8000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L227a08c:;
if(!cf){goto L227a091;}
L227a08e:;
M32(ebx,16)=edi;
L227a091:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a1ca;}
L227a099:;
edx=M32(ebp-0x4u,0);
L227a09c:;
ecx=M32(ebx,16);
esi=M32(ebx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a1ca;}
L227a0aa:;

L227a0b0:;
edi=M32(esi,76);
eax=0;
{u8 a=M8(edx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a0c3;}
L227a0be:;
{u32 a=ecx,b=M32(esi,28);u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L227a0c7;
L227a0c3:;
{u16 a=(u16)ecx,b=M16(esi,28);u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L227a0c7:;
eax=(eax&0xffffff00u)|(u8)((zf?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a1ca;}
L227a0d2:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,2));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(ebp-0x14u,0));
{u16 a=(u16)eax,b=M16(ebp-0x14u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a19e;}
L227a0e4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,104));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227a11f;}
L227a0eb:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a100;}
L227a0ef:;
eax=M32(esi,80);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a0fb;}
L227a0f6:;
M32(edi,80)=eax;
goto L227a113;
L227a0fb:;
M32(ebx,4)=eax;
goto L227a113;
L227a100:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a11b;}
L227a104:;
eax=M32(esi,80);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a110;}
L227a10b:;
M32(edi,80)=eax;
goto L227a113;
L227a110:;
M32(ebx,12)=eax;
L227a113:;
ecx=M32(esi,80);
eax=M32(esi,76);
M32(ecx,0)=eax;
L227a11b:;
M8(esi,104)=0x0u;
L227a11f:;
ecx=M32(edx,884);
edx=ecx;
edx=edx-M32(esi,32);
{u32 a=ecx,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=0x0u;
if((ca<cb)){edx=M32(ebp-0x18u,0);}
M32(ebp-0x18u,0)=0x0u;
M32(ecx,884)=edx;
edx=ecx;
eax=M32(edx,888);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,888)=eax;
eax=M32(esi,28);
M32(ebx,16)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a198;}
L227a16e:;
edx=M32(esi,16);
ecx=M32(ebp-0x4u,0);
CP(0x227a179)g_esp=esp;eax=f_2270ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
eax=eax+0x54u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227a192)g_esp=esp;eax=f_22591c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x14u;
L227a198:;
ecx=M32(ebx,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L227a1a4;
L227a19e:;
{u8 a=M8(esi,102),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a1b5;}
L227a1a4:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227a0b0;}
L227a1ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227a1b5:;
eax=M32(esi,28);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(ebx,16)=eax;
CP(0x227a1c7)g_esp=esp;eax=f_2272240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L227a1ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227a1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227a1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
ecx=edx;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u8 a=M8(ecx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a231;}
L227a202:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227a231;}
L227a206:;
ecx=M32(edi,44);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a21e;}
L227a20d:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a660;}
L227a21c:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a21e:;
if((fa<=fb)){goto L227a22e;}
L227a220:;
ecx=ecx-edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227a660;}
L227a22e:;
ecx=M32(ebp-0x4u,0);
L227a231:;
esi=M32(edi,84);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a467;}
L227a23c:;

L227a240:;
{u8 a=M8(ecx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,72);
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L227a27c;}
L227a24f:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a27c;}
L227a255:;
ecx=M32(esi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a26c;}
L227a25b:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a467;}
L227a26a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a26c:;
if((fa<=fb)){goto L227a27c;}
L227a26e:;
ecx=ecx-edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227a467;}
L227a27c:;
ecx=M32(ebp-0x8u,0);
eax=M32(esi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a28b;}
L227a286:;
M32(ecx,76)=eax;
goto L227a28e;
L227a28b:;
M32(edi,88)=eax;
L227a28e:;
ecx=M32(esi,76);
eax=M32(esi,72);
M32(ebp-0xcu,0)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x4u,0);
edx=M16(esi,88);
eax=M32(eax,852);
ecx=eax;
ecx=ecx-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((ca<cb)){ecx=M32(ebp-0xcu,0);}
M32(ebp-0xcu,0)=0x0u;
M32(edx,852)=ecx;
eax=M32(edx,856);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,856)=eax;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a2ed;}
L227a2e1:;
CP(0x227a2e6)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=0x0u;
L227a2ed:;
{u8 a=M8(esi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a306;}
L227a2f3:;
edx=(edx&0xffff0000u)|(u16)(M16(esi,94));
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x227a2ff)g_esp=esp;eax=f_2267b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(esi,96)=0x0u;
L227a306:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a43f;}
L227a30e:;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a3ef;}
L227a319:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a3e8;}
L227a32e:;
eax=M32(esi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a363;}
L227a338:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227a34f;}
L227a346:;
esp-=4;M32(esp,0)=ecx;
CP(0x227a34c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227a34f:;
eax=M32(esi,68);
M32(eax,112)=0x0u;
eax=M32(esi,68);
M32(eax,112)=0x0u;
L227a363:;
edx=M32(esi,68);
{u8 a=M8(edx,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a3b8;}
L227a36f:;
edx=M32(edx,144);
ecx=ecx|0xffffffffu;
M32(ebp-0xcu,0)=edx;
eax=(edx+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a3ab;}
L227a387:;
ecx=M32(edx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a396;}
L227a38e:;
CP(0x227a393)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xcu,0);
L227a396:;
esp-=4;M32(esp,0)=edx;
CP(0x227a39c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L227a3ab:;
eax=M32(esi,68);
M32(eax,144)=0x0u;
L227a3b8:;
eax=M32(esi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
CP(0x227a3d9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L227a3e8:;
M32(esi,68)=0x0u;
L227a3ef:;
eax=M16(ebx,1178);
{u32 a=eax,b=M32(0x433b450u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a43f;}
L227a3fe:;
eax=M32(0x433b098u,0);
{u32 a=eax,b=M32(0x433b44cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a43f;}
L227a40b:;
M32(esi,72)=0x0u;
ecx=(esi+72);
eax=M32(ebx,464);
M32(esi,76)=eax;
eax=M32(ebx,464);
M32(eax,0)=esi;
eax=0x1u;
{u32 t=(ebx+1178);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
M32(ebx,464)=ecx;
ecx=0x433b098u;
goto L227a450;
L227a43f:;
esp-=4;M32(esp,0)=esi;
CP(0x227a445)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=0x433b080u;
eax=eax|0xffffffffu;
L227a450:;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(ebp-0x8u,0);
esi=eax;
edx=M32(ebp,20);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227a240;}
L227a467:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a505;}
L227a471:;
ecx=M32(edi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a484;}
L227a478:;
CP(0x227a47d)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,52)=0x0u;
L227a484:;
{u8 a=M8(edi,103),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,4);
eax=M32(ebp,20);
M32(edi,44)=eax;
if((fa==fb)){goto L227a4b4;}
L227a493:;
ecx=M32(edi,68);
eax=M32(edi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a4a2;}
L227a49d:;
M32(ecx,72)=eax;
goto L227a4a8;
L227a4a2:;
M32(edx,164)=eax;
L227a4a8:;
ecx=M32(edi,72);
eax=M32(edi,68);
M32(ecx,0)=eax;
M8(edi,103)=0x0u;
L227a4b4:;
ecx=M32(edi,84);
esi=M32(ebp,8);
{u8 a=M8(ecx,41),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227a4ee;}
L227a4c0:;
edx=M32(ecx,72);
eax=M32(ecx,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a4cf;}
L227a4ca:;
M32(edx,76)=eax;
goto L227a4d2;
L227a4cf:;
M32(edi,88)=eax;
L227a4d2:;
edx=M32(ecx,76);
eax=M32(ecx,72);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(edx,0)=eax;
ecx=edi;
eax=M32(ebp-0x4u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x227a4eb)g_esp=esp;eax=f_2272650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L227a4ee:;
edx=M32(ebp-0x4u,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x227a4fb)g_esp=esp;eax=f_2272240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227a505:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,104));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a55e;}
L227a50c:;
eax=M32(edi,76);
ecx=M32(edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a51b;}
L227a516:;
M32(eax,80)=ecx;
goto L227a521;
L227a51b:;
eax=M32(ebp,8);
M32(eax,4)=ecx;
L227a521:;
ecx=M32(edi,80);
esi=0;
ebx=M32(ebp-0x4u,0);
eax=M32(edi,76);
M32(ecx,0)=eax;
ecx=M32(ebx,884);
edx=ecx;
edx=edx-M32(edi,32);
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
M32(ebx,884)=edx;
edx=0;
eax=M32(ebx,888);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(ebx,888)=eax;
goto L227a57f;
L227a55e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a57f;}
L227a562:;
eax=M32(edi,76);
ecx=M32(edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a571;}
L227a56c:;
M32(eax,80)=ecx;
goto L227a577;
L227a571:;
eax=M32(ebp,8);
M32(eax,12)=ecx;
L227a577:;
ecx=M32(edi,80);
eax=M32(edi,76);
M32(ecx,0)=eax;
L227a57f:;
{u8 a=M8(edi,103),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,104)=0x0u;
if((fa!=fb)){goto L227a660;}
L227a58d:;
eax=M32(edi,48);
ebx=ebx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a637;}
L227a59b:;
ecx=ebx;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227a637;}
L227a5af:;
eax=M32(edi,48);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a5e4;}
L227a5b9:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227a5d0;}
L227a5c7:;
esp-=4;M32(esp,0)=ecx;
CP(0x227a5cd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227a5d0:;
eax=M32(edi,48);
M32(eax,112)=0x0u;
eax=M32(edi,48);
M32(eax,112)=0x0u;
L227a5e4:;
ecx=M32(edi,48);
{u8 a=M8(ecx,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227a608;}
L227a5f0:;
ecx=M32(ecx,144);
CP(0x227a5fb)g_esp=esp;eax=f_2240d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,48);
M32(eax,144)=0x0u;
L227a608:;
eax=M32(edi,48);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,48);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
CP(0x227a629)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L227a637:;
eax=M32(edi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a64e;}
L227a63e:;

L227a640:;
ecx=eax;
CP(0x227a647)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227a640;}
L227a64b:;
M32(edi,52)=eax;
L227a64e:;
esp-=4;M32(esp,0)=edi;
CP(0x227a654)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b084u;
{u32 b=ebx,a=AADD32((eax),b);u32 r=a+b;(void)r;ebx=a;}
L227a660:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227a670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;
L227a670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x8u,0)=esi;
eax=M16(edi,2);
ebx=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6a7cu,0);
M32(ebp-0x34u,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ae1f;}
L227a6a4:;
esi=M16(esi,1164);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(0x28b6a74u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
edx=M32(ebx,720);
edi=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a6dc;}
L227a6ca:;
ecx=edi;
ecx=ecx-edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ae1f;}
L227a6da:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a6dc:;
if((fa<=fb)){goto L227a6ed;}
L227a6de:;
eax=edx;
eax=eax-edi;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ae1f;}
L227a6ed:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227ae1f;}
L227a6f5:;
edx=edi;
M32(ebx,720)=edi;
edx=edx-M32(ebx,724);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227a87e;}
L227a70e:;
edi=M32(ebp-0x8u,0);
ecx=0x1000u;
eax=M32(edi,0);
edi=M32(edi,860);
esi=M32(eax,140);
eax=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=esi;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L227a738;}
L227a72f:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=esi;}
ecx=ecx-edi;
goto L227a73a;
L227a738:;
ecx=0;
L227a73a:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L227a823;}
L227a742:;
{u32 t=M32(ebx,728);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398c184u;
M32(eax,0)=0x1u;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x227a76a)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(ebp-0xccu,0);
ebx=(ebp-0xccu);
edx=0;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M8(ebp-0xccu,0)=(u8)ecx;
ecx=(ebx+1);

L227a790:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227a790;}
L227a797:;
ebx=ebx-ecx;
{u32 a=ebx,b=0xfffbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L227a7a5;}
L227a7a1:;
ecx=0;
goto L227a7fc;
L227a7a5:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+4);
eax=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
esi=(u16)eax;
esp=esp-0x8u;
edx=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x227a7bf)g_esp=esp;eax=f_2234ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a7a1;}
L227a7c9:;
edi=M32(eax,8);
M32(eax,12)=esi;
esi=M32(0x28b6a78u,0);
esp-=4;M32(esp,0)=0xdu;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M16(edi,0)=(u16)eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
M16(edi,2)=(u16)eax;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x227a7f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L227a7fc:;
ebx=M32(ebp-0x8u,0);
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebx,4);
M32(eax,708)=0x30000025u;
ecx=M32(ebx,4);
CP(0x227a819)g_esp=esp;eax=f_2258650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227a823:;
eax=0x1u;
ecx=0x433b370u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(ebp-0x8u,0);
eax=M16(esi,1164);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,544);esp-=4;M32(esp,0)=t;}
CP(0x227a849)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18u,0);
esp=esp+0xcu;
M32(ebx,728)=edi;
eax=(edi+1);
M32(ebx,724)=eax;
eax=M16(esi,1164);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,780);esp-=4;M32(esp,0)=t;}
CP(0x227a873)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,736)=edi;
goto L227a8f7;
L227a87e:;
edx=0;
L227a880:;
eax=M32(ebx,496);
esi=edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227a8ee;}
L227a899:;
eax=M32(ebx,732);
esi=esi+eax;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227a8ee;}
L227a8ab:;
ecx=(u8)(eax>>8);
eax=edx;
eax=eax&0x7u;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
M8(esi,0)=(u8)ecx;
ecx=M32(ebx,724);
esi=M32(ebx,736);
edi=(ecx+edx);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a8da;}
L227a8cb:;
eax=esi;
eax=eax-ecx;
eax=eax+edx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227a8e8;}
L227a8d8:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227a8da:;
if((fa<=fb)){goto L227a8ee;}
L227a8dc:;
ecx=ecx-esi;
ecx=ecx+edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a8ee;}
L227a8e8:;
M32(ebx,736)=edi;
L227a8ee:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L227a880;}
L227a8f4:;
esi=M32(ebp-0x8u,0);
L227a8f7:;
{u8 a=M8(ebx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(0x28b6214u,0);
edi=M32(0x28b6220u,0);
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L227a978;}
L227a90e:;
eax=M32(esi,4);
eax=eax+0x298u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=0;
esi=0;
{u16 a=(u16)eax,b=M16(ebx,1100);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227a969;}
L227a926:;
edi=M32(ebp-0x8u,0);

L227a930:;
eax=(u16)esi;
ecx=(eax+eax*2);
eax=M32(ebx,488);
eax=(eax+ecx*8);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227a959;}
L227a946:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x227a956)g_esp=esp;eax=f_227a1e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L227a959:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u16 a=(u16)esi,b=M16(ebx,1100);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227a930;}
L227a963:;
edi=M32(0x28b6220u,0);
L227a969:;
esi=M32(ebp-0x8u,0);
eax=M32(esi,4);
eax=eax+0x298u;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L227a978:;
eax=M32(ebp-0x24u,0);
eax=eax-0x8u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto L227ae18;}
L227a98b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ae18;}
L227a993:;
eax=M32(ebp,16);
eax=eax+0x8u;
M32(ebp-0x28u,0)=eax;
eax=M32(esi,4);
eax=eax+0x298u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x24u,0);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(ebx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=0x0u;
if((fa==fb)){ecx=eax;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ae0c;}
L227a9ce:;
M32(ebp-0x20u,0)=0x8000u;

L227a9e0:;
{u8 a=M8(ebx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
ecx=M32(ebp,12);
if((fa==fb)){goto L227aa3a;}
L227a9ef:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
CP(0x227a9fa)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ae0c;}
L227aa07:;
ecx=M16(edi,0);
esp-=4;M32(esp,0)=ecx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esi=eax;
eax=M16(edi,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=0xffffu;
eax=(eax&0xffff0000u)|(u16)((u16)eax^(u16)ecx);
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
edi=(u16)eax;
eax=0x8u;
goto L227aa75;
L227aa3a:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
CP(0x227aa45)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ae09;}
L227aa52:;
ecx=M16(esi,0);
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=M16(esi,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esi=(u16)eax;
edi=0x1u;
eax=0x4u;
L227aa75:;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=edi;
{u16 a=(u16)edx,b=M16(ebx,1100);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227ae09;}
L227aa8b:;
{u16 a=M16(ebx,1096),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227aaa6;}
L227aa94:;
eax=M16(ebx,1098);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227aaa6;}
L227aa9f:;
M8(ebx,1151)=0x0u;
L227aaa6:;
eax=(u16)edx;
M32(ebp-0x38u,0)=eax;
ecx=(eax+eax*2);
eax=M32(ebx,488);
ecx=(eax+ecx*8);
M32(ebp-0xcu,0)=ecx;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L227ab51;}
L227aac4:;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ac07;}
L227aace:;

L227aad0:;
{u8 a=M8(ebx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ab00;}
L227aad9:;
ecx=M32(edi,28);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227aaed;}
L227aae0:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ab2a;}
L227aaeb:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227aaed:;
if((fa<=fb)){goto L227aafa;}
L227aaef:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ab2a;}
L227aafa:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227ab2a;}
L227aafe:;
goto L227ab45;
L227ab00:;
ecx=M16(edi,28);
edx=(u16)esi;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227ab19;}
L227ab0c:;
eax=ecx;
eax=eax-edx;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ab2a;}
L227ab16:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227ab19:;
if((fa<=fb)){goto L227ab25;}
L227ab1b:;
eax=edx;
eax=eax-ecx;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ab2a;}
L227ab25:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ab45;}
L227ab2a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x2cu,0);
edx=ebx;
ecx=M32(ebp-0x8u,0);
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x227ab42)g_esp=esp;eax=f_227a1e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L227ab45:;
edi=M32(edi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227aad0;}
L227ab4c:;
goto L227ac04;
L227ab51:;
{u8 a=M8(ebx,1166),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227abe9;}
L227ab5e:;
edi=M32(ecx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ac07;}
L227ab69:;

L227ab70:;
{u8 a=M8(ebx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227aba0;}
L227ab79:;
ecx=M32(edi,28);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227ab8d;}
L227ab80:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227abca;}
L227ab8b:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227ab8d:;
if((fa<=fb)){goto L227ab9a;}
L227ab8f:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227abca;}
L227ab9a:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227abca;}
L227ab9e:;
goto L227abe0;
L227aba0:;
ecx=M16(edi,28);
edx=(u16)esi;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227abb9;}
L227abac:;
eax=ecx;
eax=eax-edx;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227abca;}
L227abb6:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227abb9:;
if((fa<=fb)){goto L227abc5;}
L227abbb:;
eax=edx;
eax=eax-ecx;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227abca;}
L227abc5:;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227abe0;}
L227abca:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x227abdd)g_esp=esp;eax=f_227a1e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L227abe0:;
edi=M32(edi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227ab70;}
L227abe7:;
goto L227ac04;
L227abe9:;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ac07;}
L227abf0:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x227ac01)g_esp=esp;eax=f_227a1e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L227ac04:;
edx=M32(ebp-0x10u,0);
L227ac07:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,4);
edi=M32(eax,160);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ad8f;}
L227ac1b:;

L227ac20:;
{u16 a=M16(edi,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227acb1;}
L227ac29:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1166));
edx=0;
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ac42;}
L227ac38:;
eax=M32(edi,28);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
eax=(u16)eax;
goto L227ac49;
L227ac42:;
eax=M16(edi,28);
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L227ac49:;
edx=(edx&0xffffff00u)|(u8)((zf?1:0));
ecx=(u16)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227acc1;}
L227ac53:;
{u8 a=M8(ebp-0x11u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ac83;}
L227ac59:;
ecx=M32(edi,28);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227ac71;}
L227ac60:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ad8f;}
L227ac6f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227ac71:;
if((fa<=fb)){goto L227acae;}
L227ac73:;
ecx=ecx-esi;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ad8f;}
L227ac81:;
goto L227acae;
L227ac83:;
edx=(u16)esi;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227ac9c;}
L227ac8b:;
eax=edx;
eax=eax-ecx;
{u16 a=(u16)eax,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ad8f;}
L227ac99:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227ac9c:;
if((fa<=fb)){goto L227acae;}
L227ac9e:;
ecx=ecx-edx;
edx=0x8000u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ad94;}
L227acae:;
edx=M32(ebp-0x10u,0);
L227acb1:;
edi=M32(edi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227ac20;}
L227acbc:;
goto L227ad8f;
L227acc1:;
ecx=M32(ebp-0x38u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)esi;
ecx=ecx|eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x40u,0)=ecx;
M8(edi,98)=0x1u;
eax=M32(eax,800);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,104));
M8(edi,97)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ad3f;}
L227acea:;
ecx=M32(edi,76);
eax=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227acf9;}
L227acf4:;
M32(ecx,80)=eax;
goto L227acff;
L227acf9:;
edx=M32(ebp-0xcu,0);
M32(edx,4)=eax;
L227acff:;
ecx=M32(edi,80);
eax=M32(edi,76);
M32(ebp-0x38u,0)=0x0u;
M32(ecx,0)=eax;
ecx=M32(ebx,884);
edx=ecx;
edx=edx-M32(edi,32);
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ebp-0x38u,0);}
M32(ebx,884)=edx;
edx=0;
eax=M32(ebx,888);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax-0x1u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(ebx,888)=eax;
goto L227ad60;
L227ad3f:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ad60;}
L227ad43:;
ecx=M32(edi,76);
eax=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ad52;}
L227ad4d:;
M32(ecx,80)=eax;
goto L227ad58;
L227ad52:;
edx=M32(ebp-0xcu,0);
M32(edx,12)=eax;
L227ad58:;
ecx=M32(edi,80);
eax=M32(edi,76);
M32(ecx,0)=eax;
L227ad60:;
eax=M32(ebp-0x8u,0);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
M8(edi,104)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=0xfu;
M32(eax,800)=edi;
CP(0x227ad80)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=M32(ebp-0x2cu,0);
M32(ecx,800)=eax;
L227ad8f:;
edx=0x8000u;
L227ad94:;
{u8 a=M8(ebx,1166),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((fa!=fb)){goto L227adc1;}
L227ada0:;
ecx=M32(eax,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227adb4;}
L227ada7:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ade2;}
L227adb2:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227adb4:;
if((fa<=fb)){goto L227adea;}
L227adb6:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L227ade0;
L227adc1:;
edi=M16(eax,16);
ecx=(u16)esi;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227add9;}
L227adcd:;
eax=edi;
eax=eax-ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ade2;}
L227add6:;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L227add9:;
if((fa<=fb)){goto L227adea;}
L227addb:;
ecx=ecx-edi;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L227ade0:;
if(!cf){goto L227adea;}
L227ade2:;
edx=M32(ebp-0xcu,0);
M32(edx,16)=esi;
goto L227aded;
L227adea:;
edx=M32(ebp-0xcu,0);
L227aded:;
esi=M32(ebp-0x8u,0);
ecx=esi;
CP(0x227adf7)g_esp=esp;eax=f_2279ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227a9e0;}
L227ae07:;
goto L227ae0c;
L227ae09:;
esi=M32(ebp-0x8u,0);
L227ae0c:;
eax=M32(esi,4);
eax=eax+0x298u;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L227ae18:;
ecx=esi;
CP(0x227ae1f)g_esp=esp;eax=f_2274130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L227ae1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227ae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227ae30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x18u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x398c7a4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x227ae5c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ae91;}
L227ae63:;
x0=v_q(M64(ebp-0x18u,0));
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
eax=esi;
M32(esi,12)=0x2u;
M32(esi,0)=0x398c4f0u;
x0=S_unpcklpd(x0,x0);
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227ae91:;
ecx=(ebp-0x18u);
CP(0x227ae99)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x227aea7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x227aea7);
}
u32 f_227aeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227aeb0:;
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
esp-=4;M32(esp,0)=0x28358ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,8),b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+4);
eax=M32(esi,0);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L227af9d;}
L227aefa:;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x227af12)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227afa7;}
L227af1f:;
eax=M32(ebx,8);
edx=M32(ebp-0x14u,0);
x0=MV(eax,0);
MV(ecx,8)=x0;
x0=v_q(M64(eax,16));
M64(ecx,24)=v_lo64(x0);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,4);
M32(ecx,0)=edx;
M32(ecx,4)=eax;
M32(edx,4)=ecx;
M32(eax,0)=ecx;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L227af81;}
L227af55:;
eax=M32(esi,0);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,4);
M32(eax,0)=ecx;
eax=M32(edx,4);
M32(ecx,4)=eax;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x227af77)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L227af81:;
ecx=edi;
CP(0x227af88)g_esp=esp;eax=f_227b020(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L227af9d:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x227afa7)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x227afa7);
L227afa7:;
ecx=(ebp-0x28u);
CP(0x227afaf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x227afbd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x227afbd);
}
u32 f_227afc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L227afc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227afe9;}
L227afcf:;
eax=M32(ecx,4);
eax=M32(eax,0);
x0=MV(eax,8);
MV(esp,0)=x0;
x0=v_q(M64(eax,24));
M64(esp,16)=v_lo64(x0);
goto L227aff6;
L227afe9:;
x0=(V){0,0,0,0};
MV(esp,0)=x0;
M64(esp,16)=v_lo64(x0);
L227aff6:;
eax=M32(ebp,8);
ecx=(esp);
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_227b020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L227b020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xbcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
edx=(ecx+16);
M32(esp,20)=edx;
ecx=(esp+40);
eax=M32(esi,0);
eax=eax+0x8u;
M32(esp,24)=eax;
eax=M32(esi,4);
x0=MV(esp,16);
eax=eax+0x8u;
M32(esp,168)=edx;
M32(esp,176)=eax;
eax=(esp+112);
MV(esp,116)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x3990480u,0));
M64(esp,164)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+0x8u;
CP(0x227b082)g_esp=esp;eax=f_2290cc0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(esp+20);
CP(0x227b08c)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(esp,96);
x2=v_q(M64(esp,80));
ecx=M32(esp,16);
x2=S_unpcklpd(x2,x2);
x0=MV(eax,0);
eax=M32(esp,104);
x2=S_subpd(x2,x0);
x0=MV(eax,0);
eax=M32(esp,48);
x2=S_mulpd(x2,x0);
x1=MV(eax,0);
eax=M32(esp,56);
x0=MV(eax,0);
x1=S_mulpd(x1,x0);
x2=S_addpd(x2,x1);
MV(ecx,0)=x2;
eax=M32(esp,96);
ecx=(esp+72);
x1=v_q(M64(esp,80));
x1=S_subsd(x1,v_q(M64(eax,16)));
eax=M32(esp,104);
x1=S_mulsd(x1,v_q(M64(eax,16)));
eax=M32(esp,48);
x0=v_q(M64(eax,16));
eax=M32(esp,56);
x0=S_mulsd(x0,v_q(M64(eax,16)));
eax=M32(esp,16);
x1=S_addsd(x1,x0);
M64(eax,16)=v_lo64(x1);
CP(0x227b109)g_esp=esp;f_6e2e70(0,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227b110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227b110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,4);
SG(ebx);CP(0x227b133)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227b142)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227b162;}
L227b152:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x227b15f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b162:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L227b180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+16);
ebx=M32(eax,0);
ecx=M32(eax,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227b19e;}
L227b199:;
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227b1bf;}
L227b19e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b1b2;}
L227b1a2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b1b2;}
L227b1a6:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b1ac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227b20c;}
L227b1b2:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x227b1bf)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L227b1bf:;
ecx=M32(esi,8);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227b205;}
L227b1cc:;
x2=v_q(M64(0x3990480u,0));
ebx=ebx-eax;
x1=(V){0,0,0,0};

L227b1e0:;
x0=v_q(M64(ebx+eax,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L227b1f0;}
L227b1eb:;
x0=x2;
goto L227b1f9;
L227b1f0:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L227b1f9;}
L227b1f6:;
x0=x1;
L227b1f9:;
M64(eax,0)=v_lo64(x0);
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L227b1e0;}
L227b205:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L227b20c:;
CP(0x227b211)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227b211);
}
u32 f_227b220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227b220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
SG(ebx);CP(0x227b235)g_esp=esp;eax=f_228b3f0(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(edi,4);
x0=v_q(M64(0x3990480u,0));
eax=M32(edx,0);
eax=eax+0x8u;
M32(esp,16)=eax;
esi=M32(edi,16);
eax=M32(edx,4);
M32(esp,48)=esi;
edx=M32(edi,20);
edi=M32(esp,16);
M32(esp,52)=edx;
ecx=M32(edi,0);
M32(esp,56)=ecx;
ecx=M32(edi,4);
M32(esp,60)=ecx;
M64(esp,80)=v_lo64(x0);
M32(esp,96)=esi;
M32(esp,100)=edx;
ecx=M32(eax,8);
M32(esp,104)=ecx;
ecx=M32(eax,12);
M32(esp,108)=ecx;
esi=M32(eax,12);
ecx=M32(eax,16);
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227b297;}
L227b292:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227b2bc;}
L227b297:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b2af;}
L227b29b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b2af;}
L227b29f:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b2a5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227b357;}
L227b2af:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x227b2bc)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L227b2bc:;
eax=M32(edi,4);
ecx=(esp+16);
esi=M32(edi,0);
M32(esp,20)=eax;
M32(esp,36)=edi;
M32(esp,16)=esi;
edi=M32(edi,8);
edi=edi*eax;
M32(esp,24)=ecx;
ecx=(esp+40);
M32(esp,28)=ecx;
ecx=(esp+15);
M32(esp,32)=ecx;
ecx=0;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227b342;}
L227b2fb:;

L227b300:;
eax=M32(esp,96);
x2=v_q(M64(esp,80));
x2=S_unpcklpd(x2,x2);
x2=S_subpd(x2,MV(eax+ecx*8,0));
eax=M32(esp,104);
x2=S_mulpd(x2,MV(eax+ecx*8,0));
eax=M32(esp,56);
x1=MV(eax+ecx*8,0);
eax=M32(esp,48);
x1=S_mulpd(x1,MV(eax+ecx*8,0));
x2=S_addpd(x2,x1);
MV(esi+ecx*8,0)=x2;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L227b342;}
L227b33c:;
esi=M32(esp,16);
goto L227b300;
L227b342:;
esp-=4;M32(esp,0)=edi;
ecx=(esp+28);
CP(0x227b34c)g_esp=esp;eax=f_2290cf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L227b357:;
CP(0x227b35c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227b35c);
}
u32 f_227b360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227b360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835927u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L227b3ce;}
L227b389:;
eax=M32(ecx,4);
esi=M32(eax,0);
ecx=M32(esi,16);
ecx=ecx*M32(esi,12);
CP(0x227b39a)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x1cu,0)=edx;
edx=edx*ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b3c0;}
L227b3b3:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227b3bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227b3c0:;
M32(ebp-0x4u,0)=0x0u;
eax=0x1u;
goto L227b3ef;
L227b3ce:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=0x2u;
L227b3ef:;
ecx=(ebp-0x24u);
M32(ebp-0x10u,0)=eax;
esi=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x14u,0)=ecx;
edi=edi*ebx;
M32(ebp-0x18u,0)=eax;
ecx=edi;
CP(0x227b40f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp,8);
M32(eax,4)=esi;
esi=eax;
M32(eax,0)=ecx;
M32(esi,8)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b434;}
L227b425:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x227b431)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227b434:;
ebx=M32(ebp-0x18u,0);
ebx=ebx|0x4u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227b454;}
L227b43f:;
eax=M32(ebp-0x24u,0);
ebx=ebx&0xfffffffdu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b454;}
L227b449:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227b451)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b454:;
edi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L227b46d;}
L227b45b:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b46d;}
L227b462:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227b46a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b46d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227b480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b4ad;}
L227b4a2:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227b4aa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b4ad:;
edx=M32(esi,4);
SG(ebx);CP(0x227b4b5)g_esp=esp;eax=f_228eb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227b4c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227b4e4;}
L227b4d4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x227b4e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b4e4:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227b5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp,12);
ebx=M32(ebp,16);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b618;}
L227b5ff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b618;}
L227b603:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b609);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227b71b;}
L227b618:;
eax=ecx;
esi=ebx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b639;}
L227b623:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b639;}
L227b627:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b62d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227b71b;}
L227b637:;
eax=ecx;
L227b639:;
edx=esi;
edx=edx*eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b657;}
L227b642:;
ecx=edx;
CP(0x227b649)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
ebx=M32(ebp,16);
M32(edi,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=ecx;
L227b657:;
edx=M32(ebp,8);
M32(edi,4)=eax;
M32(edi,8)=esi;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227b66b;}
L227b667:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227b6cf;}
L227b66b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b686;}
L227b66f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b686;}
L227b673:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b679);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227b71b;}
L227b683:;
eax=M32(ebp-0x10u,0);
L227b686:;
edx=ebx;
esi=esi*eax;
edx=edx*ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227b6be;}
L227b695:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b6a9;}
L227b69b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227b6a3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x4u;
L227b6a9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b6b8;}
L227b6ad:;
ecx=edx;
CP(0x227b6b4)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
goto L227b6be;
L227b6b8:;
M32(edi,0)=0x0u;
L227b6be:;
eax=M32(ebp-0x14u,0);
esi=ebx;
edx=M32(ebp-0x18u,0);
M32(edi,4)=eax;
M32(edi,8)=ebx;
M32(ebp-0x10u,0)=eax;
L227b6cf:;
esi=esi*M32(ebp-0x10u,0);
eax=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227b6f6;}
L227b6d9:;
edx=edx-eax;

L227b6e0:;
x1=v_q(M64(edx+eax,0));
g_x1=x1;CP(0x227b6ea)g_esp=esp;f_227b730(0,0);esp+=4;x0=g_x0;
M64(eax,0)=v_lo64(x0);
eax=(eax+8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L227b6e0;}
L227b6f6:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b708;}
L227b6fd:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227b705)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227b708:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227b71b:;
CP(0x227b720)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227b720);
}
u32 f_227b730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};double da=0,db=0;
L227b730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x2=v_q(M64(0x3990b30u,0));
x0=x1;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L227b758;}
L227b747:;
x2=v_q(M64(0x398fa08u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L227b758;}
L227b755:;
x2=x0;
L227b758:;
x2=S_mulsd(x2,v_q(M64(0x39906b8u,0)));
x0=v_q(M64(0x3990480u,0));
x1=x0;
x1=S_divsd(x1,x2);
x1=S_addsd(x1,x0);
x0=S_divsd(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_227b780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;
L227b780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283599eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x28u,0)=v_lo64(x3);
esp-=4;M32(esp,0)=ecx;
M64(ebp-0x20u,0)=v_lo64(x2);
M64(ebp-0x18u,0)=v_lo64(x1);
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x227b7b7)g_esp=esp;eax=f_228b520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
M32(ebp-0x4u,0)=0x0u;
M64(edi,16)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
M64(edi,24)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M32(edi,0)=0x398c5a4u;
M64(edi,32)=v_lo64(x0);
M8(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
esi=(edi+68);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x227b822)g_esp=esp;eax=f_228b520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x398c47cu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
esi=(edi+96);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x227b84f)g_esp=esp;eax=f_228b520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(esi,0)=0x398c47cu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227b880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227b880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
SG(ebx);CP(0x227b88e)g_esp=esp;eax=f_228b3f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=esi;
CP(0x227b895)g_esp=esp;eax=f_227b930(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227b8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,4);
SG(ebx);CP(0x227b8af)g_esp=esp;eax=f_228eb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
ecx=(edi+68);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(eax,0)=eax;
eax=M32(edi,4);
M32(eax,4)=eax;
M32(edi,8)=0x0u;
eax=M32(ecx,0);
M32(edi,12)=esi;
{u32 t=M32(eax,8);CP(0x227b8d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,96);
ecx=(edi+96);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x227b8da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227b8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,60);
ecx=ecx*M32(edi,64);
CP(0x227b8f3)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
M32(esi,0)=eax;
ecx=M32(edi,60);
M32(esi,4)=ecx;
ecx=M32(edi,64);
M32(esi,8)=ecx;
ecx=M32(edi,60);
ecx=ecx*M32(edi,64);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b91f;}
L227b912:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227b91c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227b91f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227b930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227b930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835a03u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf8u;
eax=ecx;
M32(ebp-0x58u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=0;
eax=M32(eax,4);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(eax,4);
ecx=ecx+0x8u;
eax=eax+0x8u;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=M32(eax,4);
ecx=M32(eax,8);
M32(ebp-0x18u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b9c4;}
L227b998:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b9ac;}
L227b99c:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b9a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227bff8;}
L227b9ac:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b9c4;}
L227b9b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b9c4;}
L227b9b4:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227b9ba);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227bff8;}
L227b9c4:;
eax=ecx;
eax=eax*edi;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227b9df;}
L227b9d0:;
ecx=eax;
CP(0x227b9d7)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esi=eax;
M32(ebp-0x44u,0)=esi;
L227b9df:;
edx=M32(ebp-0x6cu,0);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=ecx;
eax=M32(edx,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(edx,4);
edx=M32(ebp-0x1cu,0);
M32(ebp-0xacu,0)=eax;
eax=M32(edx,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(edx,4);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x1cu,0);
edx=M32(edx,4);
M32(ebp-0x18u,0)=edx;
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ba24;}
L227ba20:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227ba7c;}
L227ba24:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ba43;}
L227ba28:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ba43;}
L227ba2c:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227ba32);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227bfe9;}
L227ba40:;
eax=M32(ebp-0x1cu,0);
L227ba43:;
edi=eax;
edi=edi*edx;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227ba70;}
L227ba4d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ba5c;}
L227ba51:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227ba59)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227ba5c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ba6b;}
L227ba60:;
ecx=edi;
CP(0x227ba67)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L227ba6d;
L227ba6b:;
esi=0;
L227ba6d:;
M32(ebp-0x44u,0)=esi;
L227ba70:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=ecx;
L227ba7c:;
eax=(ebp-0x38u);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x8cu,0)=eax;
eax=(ebp-0xb4u);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x51u);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x44u);
edi=edi*ecx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x38u,0)=esi;
eax=edi;
M32(ebp-0x28u,0)=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227baeb;}
L227babd:;
edi=eax;

L227bac0:;
eax=M32(ebp-0xb0u,0);
ecx=M32(ebp-0xa8u,0);
x1=MV(eax+edx*8,0);
x1=S_subpd(x1,MV(ecx+edx*8,0));
MV(esi+edx*8,0)=x1;
edx=edx+0x2u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L227bae5;}
L227bae0:;
esi=M32(ebp-0x38u,0);
goto L227bac0;
L227bae5:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
L227baeb:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=(ebp-0x8cu);
CP(0x227baf9)g_esp=esp;eax=f_2290940(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x58u,0);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
x0=v_q(M64(eax,32));
ecx=(eax+68);
M32(ebp-0x28u,0)=ecx;
ecx=esp;
M32(ebp-0x18u,0)=ecx;
MV(ebp-0xa0u,0)=x0;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bb6b;}
L227bb3f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bb53;}
L227bb43:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227bb49);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227bfee;}
L227bb53:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bb6b;}
L227bb57:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bb6b;}
L227bb5b:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227bb61);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227bfee;}
L227bb6b:;
eax=esi;
eax=eax*edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bb87;}
L227bb74:;
ecx=eax;
CP(0x227bb7b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
x0=MV(ebp-0xa0u,0);
M32(ecx,0)=eax;
L227bb87:;
eax=(ebp-0x70u);
M32(ecx,8)=esi;
M32(ebp-0x68u,0)=eax;
eax=(ebp-0xa0u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x18u,0);
esi=esi*edi;
M32(ebp-0x5cu,0)=eax;
M32(ecx,4)=edi;
ecx=M32(ecx,0);
M64(ebp-0xa0u,0)=v_lo64(x0);
eax=esi;
M32(ebp-0x70u,0)=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x6cu,0)=edi;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227bbec;}
L227bbcb:;

L227bbd0:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L227bbec;}
L227bbdf:;
x0=v_q(M64(ebp-0xa0u,0));
ecx=M32(ebp-0x70u,0);
goto L227bbd0;
L227bbec:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x68u);
CP(0x227bbf5)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x88u);
CP(0x227bc07)g_esp=esp;eax=f_227b5b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x3u;
esi=M32(ebp-0x28u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x227bc19)g_esp=esp;eax=f_227b180(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bc32;}
L227bc27:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bc2f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bc32:;
ecx=M32(ebp-0x40u,0);
ecx=ecx*M32(ebp-0x3cu,0);
CP(0x227bc3e)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x40u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bc66;}
L227bc59:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x227bc63)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227bc66:;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x30u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x227bc75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x227bc80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bc92;}
L227bc87:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bc8f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bc92:;
edi=M32(ebp-0x58u,0);
M8(ebp-0x4u,0)=0x5u;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227bd5f;}
L227bca3:;
x0=v_q(M64(0x3990480u,0));
esi=(edi+44);
ecx=M32(ebp-0x78u,0);
edi=M32(ebp-0x74u,0);
M64(ebp-0xa0u,0)=v_lo64(x0);
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227bcc6;}
L227bcc1:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227bcf0;}
L227bcc6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bce3;}
L227bcca:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bce3;}
L227bcce:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227bcd4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227bff3;}
L227bce3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x227bcf0)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L227bcf0:;
eax=M32(esi,4);
edx=(ebp-0x38u);
ecx=M32(esi,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x38u,0)=ecx;
esi=M32(esi,8);
esi=esi*eax;
M32(ebp-0x68u,0)=edx;
edx=(ebp-0xa0u);
M32(ebp-0x64u,0)=edx;
edx=(ebp-0x11u);
M32(ebp-0x60u,0)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227bd4c;}
L227bd29:;

L227bd30:;
x0=v_q(M64(ebp-0xa0u,0));
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L227bd4c;}
L227bd47:;
ecx=M32(ebp-0x38u,0);
goto L227bd30;
L227bd4c:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x68u);
CP(0x227bd55)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x58u,0);
esp=esp+0x4u;
M8(edi,40)=0x1u;
L227bd5f:;
x0=v_q(M64(edi,16));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(edi,24));
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x78u,0);
esi=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bdcc;}
L227bd96:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bdaf;}
L227bd9a:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227bda0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227bff8;}
L227bdaf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bdcc;}
L227bdb3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bdcc;}
L227bdb7:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227bdbd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227bff8;}
L227bdcc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
CP(0x227bdda)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
x0=v_q(M64(ebp-0x38u,0));
ecx=M32(ebp-0x78u,0);
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x74u,0);
M64(ebp-0x100u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
M64(ebp-0xe0u,0)=v_lo64(x0);
eax=M32(edi,44);
M32(ebp-0xd0u,0)=eax;
eax=M32(edi,48);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0xc4u,0)=eax;
M32(ebp-0xc0u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227be29;}
L227be22:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227be5a;}
L227be29:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227be46;}
L227be2d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227be46;}
L227be31:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227be37);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227bffd;}
L227be46:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
CP(0x227be54)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x4cu,0);
L227be5a:;
esi=M32(ebp-0x50u,0);
ecx=(ebp-0x38u);
eax=eax*edx;
M32(ebp-0x68u,0)=ecx;
ecx=(ebp-0x108u);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x60u,0)=ecx;
ecx=(ebp-0x50u);
M32(ebp-0x28u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x5cu,0)=ecx;
edx=eax;
M32(ebp-0x38u,0)=esi;
edx=edx&0xfffffffeu;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227beee;}
L227be92:;
x3=MV(0x399a950u,0);

L227bea0:;
eax=M32(ebp-0xc4u,0);
x0=v_q(M64(ebp-0xe0u,0));
x0=S_unpcklpd(x0,x0);
x2=MV(eax+ecx*8,0);
eax=M32(ebp-0xd0u,0);
x1=MV(eax+ecx*8,0);
x1=S_mulpd(x1,x0);
x0=x3;
x0=S_andps(x0,x2);
x1=S_mulpd(x1,x0);
x0=v_q(M64(ebp-0x100u,0));
x0=S_unpcklpd(x0,x0);
x1=S_addpd(x1,x0);
MV(esi+ecx*8,0)=x1;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L227beee;}
L227bee9:;
esi=M32(ebp-0x38u,0);
goto L227bea0;
L227beee:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
CP(0x227bef9)g_esp=esp;eax=f_2290b80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x7u;
ecx=esp;
eax=(ebp-0x50u);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x227bf0e)g_esp=esp;eax=f_228d910(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x88u);
CP(0x227bf19)g_esp=esp;eax=f_227b5b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(edi+96);
M8(ebp-0x4u,0)=0x8u;
CP(0x227bf29)g_esp=esp;eax=f_227b180(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bf42;}
L227bf37:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bf3f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bf42:;
eax=M32(edi,4);
esp=esp-0xcu;
ecx=esp;
eax=M32(eax,0);
eax=eax+0x8u;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x227bf58)g_esp=esp;eax=f_228d910(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+96);
CP(0x227bf67)g_esp=esp;eax=f_228b390(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(edi,56);
esi=eax;
edx=M32(esi,0);
M32(esi,0)=ecx;
eax=M32(edi,60);
M32(edi,56)=edx;
ecx=M32(esi,4);
M32(esi,4)=eax;
eax=M32(edi,64);
M32(edi,60)=ecx;
ecx=M32(esi,8);
M32(esi,8)=eax;
eax=M32(ebp-0x88u,0);
M32(edi,64)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bfa0;}
L227bf95:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bf9d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bfa0:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bfb2;}
L227bfa7:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bfaf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bfb2:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bfc4;}
L227bfb9:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bfc1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bfc4:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227bfd6;}
L227bfcb:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227bfd3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227bfd6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227bfe9:;
CP(0x227bfee)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227bfee);
L227bfee:;
CP(0x227bff3)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227bff3);
L227bff3:;
CP(0x227bff8)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227bff8);
L227bff8:;
CP(0x227bffd)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227bffd);
L227bffd:;
CP(0x227c002)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227c002);
}
u32 f_227c010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227c010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x227c030)g_esp=esp;eax=f_227c060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227c046;}
L227c036:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x227c043)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c046:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227c060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227c060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c08d;}
L227c082:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227c08a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c08d:;
edx=M32(esi,100);
SG(ebx);CP(0x227c095)g_esp=esp;eax=f_228eb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,100);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227c0a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,84);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c0b9;}
L227c0ae:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227c0b6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c0b9:;
edx=M32(esi,72);
SG(ebx);CP(0x227c0c1)g_esp=esp;eax=f_228eb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227c0d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,56);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c0e5;}
L227c0da:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227c0e2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c0e5:;
eax=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c0f7;}
L227c0ec:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227c0f4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c0f7:;
edx=M32(esi,4);
SG(ebx);CP(0x227c0ff)g_esp=esp;eax=f_228eb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227c10e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227c130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227c130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x227c154)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+4);
esi=(eax+80);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x227c163)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c19f;}
L227c16a:;
eax=M32(ecx,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x227c173)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227c188;}
L227c17b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227c188)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227c188:;
ecx=edi;
SG(ebx);SG(edi);CP(0x227c18f)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227c19f:;
CP(0x227c1a4)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227c1a4);
}
u32 f_227c1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227c1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x227c1d4)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+4);
esi=(eax+160);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x227c1e6)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c222;}
L227c1ed:;
eax=M32(ecx,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x227c1f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227c20b;}
L227c1fe:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227c20b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227c20b:;
ecx=edi;
SG(ebx);SG(edi);CP(0x227c212)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227c222:;
CP(0x227c227)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227c227);
}
u32 f_227c230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227c230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835ecdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0x227c257)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
CP(0x227c263)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227c280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227c280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x227c2a4)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+4);
esi=(eax+200);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x227c2b6)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c2f2;}
L227c2bd:;
eax=M32(ecx,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x227c2c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227c2db;}
L227c2ce:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227c2db)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227c2db:;
ecx=edi;
SG(ebx);SG(edi);CP(0x227c2e2)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227c2f2:;
CP(0x227c2f7)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227c2f7);
}
u32 f_227c300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227c300:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x227c309)g_esp=esp;eax=f_7f2fa0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_227c320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227c320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835f03u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M8(esi,40)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x3f800000u;
M32(esi,68)=0x3f800000u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
ecx=(esi+96);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x227c3b3)g_esp=esp;eax=f_10280f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+104);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x227c3bf)g_esp=esp;eax=f_1e674a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,140)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L227c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227c493;}
L227c471:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x227c479)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
SG(ebx);CP(0x227c481)g_esp=esp;eax=f_701cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227c490)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227c493:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227c4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227c4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835f1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(ebp-0x10u);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=0x9u;
M32(ebp-0x84u,0)=0x3f4ccccdu;
M32(ebp-0x80u,0)=0x3e4ccccdu;
M32(ebp-0x7cu,0)=0x10u;
M32(ebp-0x78u,0)=0x3f000000u;
M32(ebp-0x74u,0)=0x3f400000u;
M32(ebp-0x70u,0)=0x17u;
M32(ebp-0x6cu,0)=0x3f000000u;
M32(ebp-0x68u,0)=0x3f400000u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x60u,0)=0x3f000000u;
M32(ebp-0x5cu,0)=0x3f400000u;
M32(ebp-0x58u,0)=0x16u;
M32(ebp-0x54u,0)=0x3f000000u;
M32(ebp-0x50u,0)=0x3f400000u;
M32(ebp-0x4cu,0)=0xdu;
M32(ebp-0x48u,0)=0x3f000000u;
M32(ebp-0x44u,0)=0x3f400000u;
M32(ebp-0x40u,0)=0x14u;
M32(ebp-0x3cu,0)=0x3f000000u;
M32(ebp-0x38u,0)=0x3f400000u;
M32(ebp-0x34u,0)=0xeu;
M32(ebp-0x30u,0)=0x3f000000u;
M32(ebp-0x2cu,0)=0x3f400000u;
M32(ebp-0x28u,0)=0x15u;
M32(ebp-0x24u,0)=0x3f000000u;
M32(ebp-0x20u,0)=0x3f400000u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x227c5a5)g_esp=esp;eax=f_228d140(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x227c5be)g_esp=esp;eax=f_228e690(ecx,0);esp+=12;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_227c5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227c5d0:;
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
esp-=4;M32(esp,0)=0x2836018u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebx,12);
esi=M32(ebx,16);
edx=M32(ecx,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=0xfu;
ecx=M32(edx,88);
eax=eax-ecx;
x2=v_d(M32(0x398fe6cu,0));
{u32 t=(edx+176);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
x1=x2;
x0=v_d(eax);
eax=(ecx+1);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(edx+180),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx|0xffffffffu;
M32(edx,88)=eax;
x1=S_divss(x1,x0);
x2=S_subss(x2,x1);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227c6a7;}
L227c66b:;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c685;}
L227c681:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L227c685:;
M32(eax,0)=edi;
ecx=edx;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edi;
M32(eax,4)=esi;
CP(0x227c697)g_esp=esp;eax=f_227d3e0(ecx,0);esp+=20;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c75a;}
L227c69f:;
eax=eax|0xffffffffu;
goto L227c73c;
L227c6a7:;
eax=M32(edx,68);
eax=M32(eax,184);
eax=M32(eax,0);
eax=M32(eax,24);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227c6e4;}
L227c6c0:;
x0=x2;
ecx=(ebp-0x14u);
x0=S_mulss(x0,v_d(M32(eax,20)));
M32(eax,20)=x0[0];
CP(0x227c6d5)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227c6c0;}
L227c6de:;
edx=M32(ebp-0x1cu,0);
ecx=ecx|0xffffffffu;
L227c6e4:;
eax=M32(edx,68);
edi=M32(ebx,8);
x2=S_cvtss2sd(x2,x2);
eax=M32(eax,176);
eax=M32(eax,0);
x0=x2;
x0=S_unpcklpd(x0,x0);
x1=MV(eax,24);
x1=S_mulpd(x1,x0);
MV(eax,24)=x1;
x2=S_mulsd(x2,v_q(M64(eax,40)));
M64(eax,40)=v_lo64(x2);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(edx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c72b;}
L227c727:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L227c72b:;
eax=M32(edx,68);
M32(edi,0)=eax;
eax=M32(edx,72);
M32(edi,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c75a;}
L227c73a:;
eax=ecx;
L227c73c:;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227c75a;}
L227c743:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227c749)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227c75a;}
L227c753:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x227c75a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227c75a:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c783;}
L227c761:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227c783;}
L227c76b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227c771)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L227c783;}
L227c77c:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x227c783)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227c783:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_227c7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L227c7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2836170u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x818u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(ebp-0x2b8u);
M32(ebp-0x54u,0)=esi;
M32(ebp-0x294u,0)=eax;
eax=(ebp-0x288u);
M32(ebp-0x264u,0)=eax;
eax=(ebp-0x258u);
M32(ebp-0x234u,0)=eax;
eax=(ebp-0x228u);
M32(ebp-0x204u,0)=eax;
eax=(ebp-0x1f8u);
M32(ebp-0x1d4u,0)=eax;
eax=(ebp-0x1c8u);
M32(ebp-0x1a4u,0)=eax;
eax=(ebp-0x198u);
M32(ebp-0x174u,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2c0u,0)=0x0u;
M32(ebp-0x2b8u,0)=0x398c558u;
M32(ebp-0x2b4u,0)=esi;
M32(ebp-0x290u,0)=0x3u;
M32(ebp-0x288u,0)=0x398c670u;
M32(ebp-0x284u,0)=esi;
M32(ebp-0x260u,0)=0x4u;
M32(ebp-0x258u,0)=0x398c858u;
M32(ebp-0x254u,0)=esi;
M32(ebp-0x230u,0)=0x2u;
M32(ebp-0x228u,0)=0x398c588u;
M32(ebp-0x224u,0)=esi;
M32(ebp-0x200u,0)=0x5u;
M32(ebp-0x1f8u,0)=0x398c814u;
M32(ebp-0x1f4u,0)=esi;
M32(ebp-0x1d0u,0)=0x7u;
M32(ebp-0x1c8u,0)=0x398c5fcu;
M32(ebp-0x1c4u,0)=esi;
M32(ebp-0x1a0u,0)=0x6u;
M32(ebp-0x198u,0)=0x398c68cu;
M32(ebp-0x194u,0)=esi;
M32(ebp-0x170u,0)=0x1u;
M32(ebp-0x168u,0)=0x398c7b8u;
M32(ebp-0x164u,0)=esi;
M32(ebp-0x144u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x2c0u);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x20u,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x227c924)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d3b2;}
L227c92f:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x2u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
ecx=M32(esi,16);
edi=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227c9b1;}
L227c974:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x227c97b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d3c8;}
L227c988:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c995;}
L227c98c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227c995)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227c995:;
edx=(ebx+64);
M32(esi,12)=ebx;
eax=(ebp-0x10u);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(esi,20)=edx;
CP(0x227c9ac)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L227c9bf;
L227c9b1:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227c9bf;}
L227c9bb:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L227c9bf:;
eax=(ebp-0x140u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2c0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x227c9d8)g_esp=esp;eax=f_228e460(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x7c4a60u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x2c0u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x227c9f1)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3994f20u,0);
eax=(ebp-0x2c0u);
MV(ebp-0x348u,0)=x0;
ecx=(ebp-0x348u);
M32(ebp-0x2c8u,0)=0x10u;
x0=MV(0x3994f80u,0);
ebx=(esi+32);
MV(ebp-0x338u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3993d70u,0);
MV(ebp-0x328u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3993d90u,0);
ecx=(ebp-0x50u);
MV(ebp-0x318u,0)=x0;
M32(ebp-0x1cu,0)=ebx;
x0=MV(0x3994fb0u,0);
MV(ebp-0x308u,0)=x0;
M32(ebp-0x2c4u,0)=0x0u;
x0=MV(0x3994bb0u,0);
MV(ebp-0x2f8u,0)=x0;
x0=MV(0x3994bc0u,0);
MV(ebp-0x2e8u,0)=x0;
x0=MV(0x3994be0u,0);
MV(ebp-0x2d8u,0)=x0;
SG(ebx);CP(0x227ca91)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x50u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x81cu);
M32(ebp-0x820u,0)=0x0u;
SG(ebx);CP(0x227caae)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x348u);
x0=MV(0x3994f30u,0);
ecx=(ebp-0x3d0u);
MV(ebp-0x3d0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994f80u,0);
MV(ebp-0x3c0u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994b10u,0);
ecx=(ebp-0x140u);
MV(ebp-0x3b0u,0)=x0;
M32(ebp-0x350u,0)=0x10u;
x0=MV(0x3994b50u,0);
MV(ebp-0x3a0u,0)=x0;
M32(ebp-0x34cu,0)=0x0u;
x0=MV(0x3994b80u,0);
MV(ebp-0x390u,0)=x0;
x0=MV(0x3994ba0u,0);
MV(ebp-0x380u,0)=x0;
x0=MV(0x3994bc0u,0);
MV(ebp-0x370u,0)=x0;
x0=MV(0x3994be0u,0);
MV(ebp-0x360u,0)=x0;
SG(ebx);CP(0x227cb4f)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x140u);
M8(ebp-0x4u,0)=0x8u;
M32(ebp-0x7fcu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7f8u);
SG(ebx);CP(0x227cb6f)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
eax=(ebp-0x3d0u);
x0=MV(0x3994f30u,0);
ecx=(ebp-0x458u);
MV(ebp-0x458u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994f80u,0);
MV(ebp-0x448u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994f90u,0);
ecx=(ebp-0x120u);
MV(ebp-0x438u,0)=x0;
M32(ebp-0x3d8u,0)=0x10u;
x0=MV(0x3994b70u,0);
MV(ebp-0x428u,0)=x0;
M32(ebp-0x3d4u,0)=0x1u;
x0=MV(0x3994fd0u,0);
MV(ebp-0x418u,0)=x0;
x0=MV(0x3994cf0u,0);
MV(ebp-0x408u,0)=x0;
x0=MV(0x3994f10u,0);
MV(ebp-0x3f8u,0)=x0;
x0=MV(0x39950c0u,0);
MV(ebp-0x3e8u,0)=x0;
SG(ebx);CP(0x227cc10)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x120u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7d4u);
M32(ebp-0x7d8u,0)=0x6u;
SG(ebx);CP(0x227cc30)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
eax=(ebp-0x458u);
x0=MV(0x3994f30u,0);
ecx=(ebp-0x4e0u);
MV(ebp-0x4e0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994db0u,0);
MV(ebp-0x4d0u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994e60u,0);
ecx=(ebp-0x100u);
MV(ebp-0x4c0u,0)=x0;
M32(ebp-0x460u,0)=0x10u;
x0=MV(0x3994b60u,0);
MV(ebp-0x4b0u,0)=x0;
M32(ebp-0x45cu,0)=0x1u;
x0=MV(0x3994fd0u,0);
MV(ebp-0x4a0u,0)=x0;
x0=MV(0x3994ff0u,0);
MV(ebp-0x490u,0)=x0;
x0=MV(0x3995010u,0);
MV(ebp-0x480u,0)=x0;
x0=MV(0x3995030u,0);
MV(ebp-0x470u,0)=x0;
SG(ebx);CP(0x227ccd1)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x100u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7b0u);
M32(ebp-0x7b4u,0)=0x3u;
SG(ebx);CP(0x227ccf1)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
x0=MV(0x3994f30u,0);
MV(ebp-0x568u,0)=x0;
x0=MV(0x3994db0u,0);
MV(ebp-0x558u,0)=x0;
x0=MV(0x3994e60u,0);
MV(ebp-0x548u,0)=x0;
x0=MV(0x3994b60u,0);
MV(ebp-0x538u,0)=x0;
x0=MV(0x3994fd0u,0);
MV(ebp-0x528u,0)=x0;
x0=MV(0x3994ff0u,0);
MV(ebp-0x518u,0)=x0;
eax=(ebp-0x4e0u);
M32(ebp-0x4e8u,0)=0x10u;
x0=MV(0x3995010u,0);
ecx=(ebp-0x568u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x508u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3995030u,0);
ecx=(ebp-0xe0u);
MV(ebp-0x4f8u,0)=x0;
M32(ebp-0x4e4u,0)=0x1u;
SG(ebx);CP(0x227cd92)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0xe0u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78cu);
M32(ebp-0x790u,0)=0x4u;
SG(ebx);CP(0x227cdb2)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
eax=(ebp-0x568u);
x0=MV(0x3994c70u,0);
ecx=(ebp-0x5f0u);
MV(ebp-0x5f0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994f80u,0);
MV(ebp-0x5e0u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994f90u,0);
ecx=(ebp-0xc0u);
MV(ebp-0x5d0u,0)=x0;
M32(ebp-0x570u,0)=0x10u;
x0=MV(0x3994b70u,0);
MV(ebp-0x5c0u,0)=x0;
M32(ebp-0x56cu,0)=0x1u;
x0=MV(0x3994ce0u,0);
MV(ebp-0x5b0u,0)=x0;
x0=MV(0x3994fe0u,0);
MV(ebp-0x5a0u,0)=x0;
x0=MV(0x3995010u,0);
MV(ebp-0x590u,0)=x0;
x0=MV(0x3995030u,0);
MV(ebp-0x580u,0)=x0;
SG(ebx);CP(0x227ce53)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0xc0u);
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x768u);
M32(ebp-0x76cu,0)=0x2u;
SG(ebx);CP(0x227ce73)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x11u;
eax=(ebp-0x5f0u);
x0=MV(0x3994f30u,0);
ecx=(ebp-0x678u);
MV(ebp-0x678u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994f70u,0);
MV(ebp-0x668u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994f90u,0);
ecx=(ebp-0xa0u);
MV(ebp-0x658u,0)=x0;
M32(ebp-0x5f8u,0)=0x10u;
x0=MV(0x3994b70u,0);
MV(ebp-0x648u,0)=x0;
M32(ebp-0x5f4u,0)=0x1u;
x0=MV(0x39950b0u,0);
MV(ebp-0x638u,0)=x0;
x0=MV(0x3995000u,0);
MV(ebp-0x628u,0)=x0;
x0=MV(0x3995010u,0);
MV(ebp-0x618u,0)=x0;
x0=MV(0x3995030u,0);
MV(ebp-0x608u,0)=x0;
SG(ebx);CP(0x227cf14)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
eax=(ebp-0xa0u);
M32(ebp-0x748u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x744u);
SG(ebx);CP(0x227cf34)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x13u;
eax=(ebp-0x678u);
x0=MV(0x3994f30u,0);
ecx=(ebp-0x700u);
MV(ebp-0x700u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3994f70u,0);
MV(ebp-0x6f0u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3994f90u,0);
ecx=(ebp-0x80u);
MV(ebp-0x6e0u,0)=x0;
M32(ebp-0x680u,0)=0x10u;
x0=MV(0x3994b70u,0);
MV(ebp-0x6d0u,0)=x0;
M32(ebp-0x67cu,0)=0x1u;
x0=MV(0x39950b0u,0);
MV(ebp-0x6c0u,0)=x0;
x0=MV(0x3995000u,0);
MV(ebp-0x6b0u,0)=x0;
x0=MV(0x3995010u,0);
MV(ebp-0x6a0u,0)=x0;
x0=MV(0x3995030u,0);
MV(ebp-0x690u,0)=x0;
SG(ebx);CP(0x227cfd2)g_esp=esp;eax=f_228ad30(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x720u);
M32(ebp-0x724u,0)=0x7u;
SG(ebx);CP(0x227cfef)g_esp=esp;eax=f_228eff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1cu;
eax=(ebp-0x820u);
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x18u,0)=eax;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
SG(ebx);CP(0x227d017)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d3c8;}
L227d022:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebx,4)=eax;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M8(ebp-0x4u,0)=0x1eu;
M32(ebx,24)=0x7u;
M32(ebx,28)=0x8u;
M32(ebx,0)=0x3f800000u;
ecx=M32(ebx,16);
edi=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L227d0b9;}
L227d067:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x227d06e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227d08d;}
L227d078:;
ecx=(ebp-0x60u);
CP(0x227d080)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
goto L227d3d8;
L227d08d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d09d;}
L227d091:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227d09a)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
L227d09d:;
ecx=(ebp-0x14u);
M32(ebx,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebx,16)=edx;
M32(ebx,20)=edx;
CP(0x227d0b4)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L227d0c7;
L227d0b9:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d0c7;}
L227d0c3:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L227d0c7:;
eax=(ebp-0x700u);
M8(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x820u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x227d0e0)g_esp=esp;eax=f_228e250(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x996b80u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x24u;
eax=(ebp-0x820u);
M8(ebp-0x4u,0)=0x21u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x227d0f9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x74u);
SG(ebx);SG(edi);CP(0x227d101)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x7cu,0);
SG(ebx);CP(0x227d109)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x23u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d115)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x94u);
SG(ebx);SG(edi);CP(0x227d123)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x9cu,0);
SG(ebx);CP(0x227d12e)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x25u;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d13d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0xb4u);
SG(ebx);SG(edi);CP(0x227d14b)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xbcu,0);
SG(ebx);CP(0x227d156)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x27u;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d165)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0xd4u);
SG(ebx);SG(edi);CP(0x227d173)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xdcu,0);
SG(ebx);CP(0x227d17e)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x29u;
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d18d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0xf4u);
SG(ebx);SG(edi);CP(0x227d19b)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xfcu,0);
SG(ebx);CP(0x227d1a6)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2bu;
{u32 t=M32(ebp-0xfcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d1b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x114u);
SG(ebx);SG(edi);CP(0x227d1c3)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x11cu,0);
SG(ebx);CP(0x227d1ce)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2du;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d1dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x134u);
SG(ebx);SG(edi);CP(0x227d1eb)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x13cu,0);
SG(ebx);CP(0x227d1f6)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2fu;
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d205)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x227d210)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4cu,0);
SG(ebx);CP(0x227d218)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x31u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d224)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x30u;
ecx=(esi+68);
M32(esi,64)=0x0u;
CP(0x227d23a)g_esp=esp;eax=f_228d9c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+76);
M8(ebp-0x4u,0)=0x32u;
CP(0x227d246)g_esp=esp;eax=f_228d9c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x33u;
edi=(esi+120);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M8(esi,96)=0x1u;
M32(esi,104)=0xffffffffu;
M32(esi,108)=0xffffffffu;
M32(esi,112)=0xffffffffu;
M32(esi,116)=0xffffffffu;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x227d298)g_esp=esp;eax=f_228d140(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x34u;
M32(esi,152)=0x84d0u;
M32(esi,156)=0x0u;
CP(0x227d2b5)g_esp=esp;eax=f_26894c8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,160)=eax;
M32(esi,164)=edx;
CP(0x227d2c6)g_esp=esp;eax=f_26894c8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,168)=eax;
ecx=(ebp-0x50u);
M32(esi,172)=edx;
M32(esi,176)=0xffffffffu;
M32(esi,180)=0xffffffffu;
SG(ebx);CP(0x227d2ee)g_esp=esp;eax=f_227c4b0(ecx,edx);esp+=4;
ebx=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227d353;}
L227d2f4:;
ecx=edi;
SG(ebx);CP(0x227d2fb)g_esp=esp;eax=f_7fa740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
M32(edi,0)=ecx;
ecx=M32(edi,4);
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(ebx,4)=ecx;
ecx=M32(edi,8);
M32(edi,8)=eax;
eax=M32(ebx,12);
M32(ebx,8)=ecx;
ecx=M32(edi,12);
M32(edi,12)=eax;
eax=M32(ebx,16);
M32(ebx,12)=ecx;
ecx=M32(edi,16);
M32(edi,16)=eax;
eax=M32(ebx,20);
M32(ebx,16)=ecx;
ecx=M32(edi,20);
M32(edi,20)=eax;
eax=M32(ebx,24);
M32(ebx,20)=ecx;
ecx=M32(edi,24);
M32(edi,24)=eax;
eax=M32(ebx,28);
M32(ebx,24)=ecx;
ecx=M32(edi,28);
M32(edi,28)=eax;
M32(ebx,28)=ecx;
L227d353:;
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x227d35b)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4cu,0);
SG(ebx);CP(0x227d363)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x35u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227d36f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ecx;
eax=esp;
M8(ebp-0x4u,0)=0x34u;
x0=(V){0,0,0,0};
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x227d397)g_esp=esp;eax=f_227d3e0(ecx,0);esp+=20;edx=RG(edx);
ecx=(ebp-0x20u);
CP(0x227d39f)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227d3b2:;
ecx=(ebp-0x24u);
CP(0x227d3ba)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x227d3c8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L227d3c8:;
ecx=(ebp-0x30u);
CP(0x227d3d0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
L227d3d8:;
esp-=4;M32(esp,0)=eax;
CP(0x227d3de)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x227d3de);
}
u32 f_227d3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227d3e0:;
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
esp-=4;M32(esp,0)=0x28362a6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2a8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xccu,0)=esi;
edx=(esi+64);
M32(ebp-0x4u,0)=0x0u;
eax=M8(edx,0);
eax=eax^0x811c9dc5u;
M32(ebp-0x18u,0)=edx;
ecx=eax*0x1000193u;
eax=M8(edx,1);
ecx=ecx^eax;
eax=M8(edx,2);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(edx,3);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(esi+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
CP(0x227d473)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227d47d;}
L227d47a:;
edi=M32(esi,36);
L227d47d:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227d6eb;}
L227d486:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x220u);
SG(ebx);CP(0x227d492)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
CP(0x227d49b)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x303u;
M16(ebp-0x3au,0)=(u16)eax;
M8(ebp-0x38u,0)=0x5bu;
M8(ebp-0x37u,0)=0x45u;
M8(ebp-0x36u,0)=0x12u;
M8(ebp-0x35u,0)=0xb2u;
M8(ebp-0x34u,0)=0xe4u;
M8(ebp-0x33u,0)=0x6du;
M8(ebp-0x32u,0)=0x72u;
M8(ebp-0x31u,0)=0x2cu;
M8(ebp-0x30u,0)=0x6bu;
M8(ebp-0x2fu,0)=0x44u;
M8(ebp-0x2eu,0)=0x1u;
M8(ebp-0x2du,0)=0xb4u;
M8(ebp-0x2cu,0)=0xe4u;
M8(ebp-0x2bu,0)=0x23u;
M8(ebp-0x2au,0)=0x68u;
M8(ebp-0x29u,0)=0x63u;
M8(ebp-0x28u,0)=0x6cu;
M8(ebp-0x27u,0)=0x10u;
M8(ebp-0x26u,0)=0x6u;
M8(ebp-0x25u,0)=0xafu;
M8(ebp-0x24u,0)=0xf4u;
M8(ebp-0x23u,0)=0x6du;
M8(ebp-0x22u,0)=0x62u;
M8(ebp-0x21u,0)=0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x38u,0));
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
SG(ebx);CP(0x227d527)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x58u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e198;}
L227d537:;
x0=(V){0,0,0,0};
M32(ebp-0x74u,0)=edi;
eax=(edi+24);
MV(edi,0)=x0;
M32(ebp-0x6cu,0)=eax;
M64(edi,16)=v_lo64(x0);
M32(ebp-0x70u,0)=eax;
ecx=0;
M32(ebp-0x4u,0)=0x4u;
edx=(ebp-0x38u);
M32(ebp-0x18u,0)=ecx;
edx=edx-edi;
M32(ebp-0xc8u,0)=edx;
L227d565:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3au,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x58u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x18u,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x18u,0)=ecx;
edx=M32(ebp-0xc8u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d565;}
L227d5ab:;
ecx=edi;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0xfu;
M8(ebp-0xf4u,0)=0x0u;
edx=(ecx+1);
L227d5d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227d5d5;}
L227d5dc:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xf4u);
CP(0x227d5eb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x6cu,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x4u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d615;}
L227d602:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1b4;}
L227d613:;
edi=ecx;
L227d615:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x227d622)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x6u;
edx=(ebp-0xf4u);
{u32 a=M32(ebp-0xe0u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x220u);
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xf4u,0);}
CP(0x227d651)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
eax=M32(ebp-0xe0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d695;}
L227d663:;
ecx=M32(ebp-0xf4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d684;}
L227d673:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1b4;}
L227d684:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x227d68e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L227d695:;
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
CP(0x227d6a1)g_esp=esp;eax=f_7f2fa0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x220u);
SG(ebx);CP(0x227d6b3)g_esp=esp;eax=f_227c1b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
CP(0x227d6bb)g_esp=esp;eax=f_228d9c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227d6e3;}
L227d6c2:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227d6e3;}
L227d6ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227d6d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L227d6e3;}
L227d6dc:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x227d6e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227d6e3:;
eax=M32(ebx,8);
goto L227e183;
L227d6eb:;
edx=M32(ebx,12);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=(u8)(edx>>8);
ecx=ecx^eax;
eax=M8(ebx,14);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebx,15);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+12);
esp-=4;M32(esp,0)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x227d730)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227d73a;}
L227d737:;
ecx=M32(edi,16);
L227d73a:;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227deef;}
L227d743:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2b8u);
M32(eax,0)=0x1u;
SG(ebx);CP(0x227d758)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
CP(0x227d761)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x303u;
M16(ebp-0xc4u,0)=(u16)eax;
M8(ebp-0xc2u,0)=0x4bu;
M8(ebp-0xc1u,0)=0x44u;
M8(ebp-0xc0u,0)=0x1u;
M8(ebp-0xbfu,0)=0xb4u;
M8(ebp-0xbeu,0)=0xe4u;
M8(ebp-0xbdu,0)=0x23u;
M8(ebp-0xbcu,0)=0x72u;
M8(ebp-0xbbu,0)=0x7eu;
M8(ebp-0xbau,0)=0x79u;
M8(ebp-0xb9u,0)=0x5eu;
M8(ebp-0xb8u,0)=0x13u;
M8(ebp-0xb7u,0)=0xa9u;
M8(ebp-0xb6u,0)=0xf5u;
M8(ebp-0xb5u,0)=0x6au;
M8(ebp-0xb4u,0)=0x69u;
M8(ebp-0xb3u,0)=0x62u;
M8(ebp-0xb2u,0)=0x38u;
M8(ebp-0xb1u,0)=0x5eu;
M8(ebp-0xb0u,0)=0xfu;
M8(ebp-0xafu,0)=0xb4u;
M8(ebp-0xaeu,0)=0xa1u;
M8(ebp-0xadu,0)=0x65u;
M8(ebp-0xacu,0)=0x69u;
M8(ebp-0xabu,0)=0x79u;
M8(ebp-0xaau,0)=0x76u;
M8(ebp-0xa9u,0)=0x54u;
M8(ebp-0xa8u,0)=0x40u;
M8(ebp-0xa7u,0)=0xa3u;
M8(ebp-0xa6u,0)=0xf4u;
M8(ebp-0xa5u,0)=0x71u;
M8(ebp-0xa4u,0)=0x74u;
M8(ebp-0xa3u,0)=0x69u;
M8(ebp-0xa2u,0)=0x76u;
M8(ebp-0xa1u,0)=0x44u;
M8(ebp-0xa0u,0)=0x40u;
M8(ebp-0x9fu,0)=0xb3u;
M8(ebp-0x9eu,0)=0xf5u;
M8(ebp-0x9du,0)=0x62u;
M8(ebp-0x9cu,0)=0x72u;
M8(ebp-0x9bu,0)=0x69u;
M8(ebp-0x9au,0)=0x38u;
M8(ebp-0x99u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc2u,0));
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=0x2au;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
SG(ebx);CP(0x227d8c2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0xc8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e1b9;}
L227d8d5:;
esp-=4;M32(esp,0)=0x2au;
esp-=4;M32(esp,0)=0x0u;
esi=(edi+42);
M32(ebp-0xdcu,0)=edi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xd4u,0)=esi;
CP(0x227d8ee)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0xd8u,0)=esi;
ecx=0;
M32(ebp-0x4u,0)=0xbu;
edx=(ebp-0xc2u);
M32(ebp-0x58u,0)=ecx;
edx=edx-edi;
M32(ebp-0x5cu,0)=edx;

L227d910:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xc4u,0));
esi=(ecx+edi);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0xc8u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x58u,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x58u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x58u,0)=ecx;
edx=M32(ebp-0x5cu,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x2au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d910;}
L227d959:;
ecx=edi;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0xfu;
M8(ebp-0x118u,0)=0x0u;
edx=(ecx+1);
L227d983:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227d983;}
L227d98a:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x118u);
CP(0x227d999)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0xd4u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x10u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227d9c6;}
L227d9b3:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1b4;}
L227d9c4:;
edi=ecx;
L227d9c6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x227d9d3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0x4u,0)=0xdu;
edx=(ebp-0x118u);
{u32 a=M32(ebp-0x104u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2b8u);
{u32 t=M32(ebp-0x108u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x118u,0);}
CP(0x227da20)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
esp=esp+0x4u;
eax=M32(ebp-0x104u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227da64;}
L227da32:;
ecx=M32(ebp-0x118u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227da53;}
L227da42:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1d5;}
L227da53:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x227da5d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
L227da64:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0xfu;
M8(ebp-0x118u,0)=0x0u;
CP(0x227da87)g_esp=esp;eax=f_228b130(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x170u);
CP(0x227da93)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x20u,0)=0x28u;
M8(ebp-0x4u,0)=0xfu;
edx=(ebp-0x170u);
{u32 a=M32(ebp-0x15cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2b8u);
{u32 t=M32(ebp-0x160u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x170u,0);}
CP(0x227dac3)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x303u;
esp=esp+0x4u;
M16(ebp-0x68u,0)=(u16)edi;
M8(ebp-0x66u,0)=0x38u;
M8(ebp-0x65u,0)=0x55u;
M8(ebp-0x64u,0)=0x16u;
M8(ebp-0x63u,0)=0xa5u;
M8(ebp-0x62u,0)=0xefu;
M8(ebp-0x61u,0)=0x77u;
M8(ebp-0x60u,0)=0x26u;
M8(ebp-0x5fu,0)=0x31u;
M8(ebp-0x5eu,0)=0x38u;
M8(ebp-0x5du,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x66u,0));
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
SG(ebx);CP(0x227db1a)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x80u,0)=eax;
x0=(V){0,0,0,0};
esp=esp+0x4u;
M32(ebp-0x134u,0)=0x0u;
ecx=(eax+10);
M32(ebp-0x78u,0)=ecx;
M64(eax,0)=v_lo64(x0);
M16(eax,8)=0x0u;
M32(ebp-0x7cu,0)=ecx;
ecx=(ebp-0x134u);
SG(ebx);SG(edi);CP(0x227db4b)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x11u;
esi=0;
L227db54:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x68u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x66u,0));
eax=(u16)eax;
M32(ebp-0x5cu,0)=eax;
eax=eax+esi;
M8(ebp-0x19u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x5cu,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x80u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x19u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227db54;}
L227db8e:;
edx=M32(ebp-0x80u,0);
ecx=edx;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0xfu;
M8(ebp-0x130u,0)=0x0u;
esi=(ecx+1);

L227dbc0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227dbc0;}
L227dbc7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x130u);
CP(0x227dbd6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x80u,0);
M32(ebp-0x20u,0)=0xa8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227dc2c;}
L227dbe8:;
eax=M32(ebp-0x78u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227dc07;}
L227dbf6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1da;}
L227dc07:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x227dc14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
L227dc2c:;
M32(ebp-0x4u,0)=0xfu;
M32(ebp-0x20u,0)=0x68u;
M8(ebp-0x4u,0)=0x13u;
edx=(ebp-0x130u);
{u32 a=M32(ebp-0x11cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2b8u);
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x130u,0);}
CP(0x227dc63)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
eax=M32(ebp-0x11cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227dca7;}
L227dc75:;
ecx=M32(ebp-0x130u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227dc96;}
L227dc85:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227e1df;}
L227dc96:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x227dca0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xfu;
L227dca7:;
eax=(ebx+12);
M32(ebp-0x120u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x11cu,0)=0xfu;
M8(ebp-0x130u,0)=0x0u;
CP(0x227dccb)g_esp=esp;eax=f_228ae70(0,0);esp+=8;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L227dcd6;}
L227dcd4:;
eax=M32(eax,0);
L227dcd6:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=(ebp-0x2b8u);
CP(0x227dce4)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M16(ebp-0x98u,0)=(u16)edi;
ecx=(ebp-0x100u);
M8(ebp-0x96u,0)=0x7cu;
M8(ebp-0x95u,0)=0x55u;
M8(ebp-0x94u,0)=0x6u;
M8(ebp-0x93u,0)=0xa1u;
M8(ebp-0x92u,0)=0xf4u;
M8(ebp-0x91u,0)=0x6fu;
M8(ebp-0x90u,0)=0x72u;
M8(ebp-0x8fu,0)=0x65u;
M8(ebp-0x8eu,0)=0x76u;
M8(ebp-0x8du,0)=0x57u;
M8(ebp-0x8cu,0)=0x40u;
M8(ebp-0x8bu,0)=0xb4u;
M8(ebp-0x8au,0)=0xeeu;
M8(ebp-0x89u,0)=0x23u;
M8(ebp-0x88u,0)=0x68u;
M8(ebp-0x87u,0)=0x69u;
M8(ebp-0x86u,0)=0x6du;
M8(ebp-0x85u,0)=0x44u;
M8(ebp-0x84u,0)=0x12u;
M8(ebp-0x83u,0)=0xa1u;
M8(ebp-0x82u,0)=0xedu;
M8(ebp-0x81u,0)=0x3u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x96u,0));
eax=(ebp-0x1au);
M8(ebp-0x1au,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x16u;
CP(0x227dda0)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x96u);
M8(ebp-0x4u,0)=0x15u;
edi=0;
edx=edx-M32(ebp-0x100u,0);
M32(ebp-0x5cu,0)=edx;

L227ddc0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x98u,0));
esi=M32(ebp-0x100u,0);
ecx=(u16)eax;
esi=esi+edi;
M32(ebp-0x14u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
eax=(ecx+edi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=M32(ebp-0x5cu,0);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ddc0;}
L227de02:;
esi=M32(ebp-0x100u,0);
ecx=(ebp-0x14cu);
esp-=4;M32(esp,0)=esi;
CP(0x227de14)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227de4b;}
L227de18:;
eax=M32(ebp-0xf8u,0);
ecx=(ebp-0x100u);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x227de2d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
L227de4b:;
M32(ebp-0x20u,0)=0x368u;
M8(ebp-0x4u,0)=0x16u;
edx=(ebp-0x14cu);
{u32 a=M32(ebp-0x138u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2b8u);
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x14cu,0);}
CP(0x227de7b)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227dea0;}
L227de8d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x14cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227dea0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227dea0:;
eax=(ebp-0x2b8u);
M32(ebp-0x13cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x138u,0)=0xfu;
M8(ebp-0x14cu,0)=0x0u;
CP(0x227dec7)g_esp=esp;eax=f_7f2fa0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x170u);
SG(ebx);SG(edi);CP(0x227ded5)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x2b8u);
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x227dee4)g_esp=esp;eax=f_227c1b0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0xccu,0);
edi=M32(ebp-0x18u,0);
goto L227df17;
L227deef:;
eax=M32(ecx,12);
edi=(esi+64);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227df12;}
L227def9:;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,84)=0x0u;
M8(esi,96)=0x1u;
L227df12:;
eax=M32(ecx,12);
M32(edi,0)=eax;
L227df17:;
esp-=4;M32(esp,0)=edi;
CP(0x227df1d)g_esp=esp;eax=f_7fc000(0,0);esp+=8;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x184u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x227df2d)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227df37;}
L227df34:;
edi=M32(esi,4);
L227df37:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227e140;}
L227df40:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x220u);
SG(ebx);CP(0x227df4c)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x17u;
CP(0x227df55)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x18u;
eax=0x303u;
M16(ebp-0x52u,0)=(u16)eax;
M8(ebp-0x50u,0)=0x4bu;
M8(ebp-0x4fu,0)=0x44u;
M8(ebp-0x4eu,0)=0x1u;
M8(ebp-0x4du,0)=0xb4u;
M8(ebp-0x4cu,0)=0xe4u;
M8(ebp-0x4bu,0)=0x23u;
M8(ebp-0x4au,0)=0x72u;
M8(ebp-0x49u,0)=0x7eu;
M8(ebp-0x48u,0)=0x79u;
M8(ebp-0x47u,0)=0x5eu;
M8(ebp-0x46u,0)=0x13u;
M8(ebp-0x45u,0)=0xa9u;
M8(ebp-0x44u,0)=0xf5u;
M8(ebp-0x43u,0)=0x6au;
M8(ebp-0x42u,0)=0x69u;
M8(ebp-0x41u,0)=0x62u;
M8(ebp-0x40u,0)=0x38u;
M8(ebp-0x3fu,0)=0x56u;
M8(ebp-0x3eu,0)=0x15u;
M8(ebp-0x3du,0)=0xaeu;
M8(ebp-0x3cu,0)=0xe2u;
M8(ebp-0x3bu,0)=0x77u;
M8(ebp-0x3au,0)=0x6fu;
M8(ebp-0x39u,0)=0x63u;
M8(ebp-0x38u,0)=0x76u;
M8(ebp-0x37u,0)=0x10u;
M8(ebp-0x36u,0)=0xeu;
M8(ebp-0x35u,0)=0xafu;
M8(ebp-0x34u,0)=0xf5u;
M8(ebp-0x33u,0)=0x23u;
M8(ebp-0x32u,0)=0x60u;
M8(ebp-0x31u,0)=0x63u;
M8(ebp-0x30u,0)=0x6du;
M8(ebp-0x2fu,0)=0x5eu;
M8(ebp-0x2eu,0)=0x4u;
M8(ebp-0x2du,0)=0xe0u;
M8(ebp-0x2cu,0)=0xe7u;
M8(ebp-0x2bu,0)=0x6cu;
M8(ebp-0x2au,0)=0x74u;
M8(ebp-0x29u,0)=0x2cu;
M8(ebp-0x28u,0)=0x6bu;
M8(ebp-0x27u,0)=0x44u;
M8(ebp-0x26u,0)=0x1u;
M8(ebp-0x25u,0)=0xb4u;
M8(ebp-0x24u,0)=0xe4u;
M8(ebp-0x23u,0)=0x23u;
M8(ebp-0x22u,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x50u,0));
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1bu);
M8(ebp-0x1bu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2fu;
ecx=(ebp-0x74u);
CP(0x227e034)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x19u;
edx=(ebp-0x50u);
edi=0;
edx=edx-M32(ebp-0x74u,0);
M32(ebp-0xccu,0)=edx;
L227e046:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x52u,0));
esi=M32(ebp-0x74u,0);
ecx=(u16)eax;
esi=esi+edi;
M32(ebp-0x14u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
eax=(ecx+edi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=M32(ebp-0xccu,0);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0x2fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e046;}
L227e085:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf4u);
CP(0x227e093)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x74u);
SG(ebx);SG(edi);CP(0x227e09b)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
edx=(ebp-0xf4u);
{u32 a=M32(ebp-0xe0u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x220u);
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xf4u,0);}
CP(0x227e0c4)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x18u;
esp=esp+0x4u;
eax=M32(ebp-0xe0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e0e9;}
L227e0d6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227e0e9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227e0e9:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x227e0f1)g_esp=esp;eax=f_228b130(0,0);esp+=8;edx=RG(edx);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L227e0fc;}
L227e0fa:;
eax=M32(eax,0);
L227e0fc:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=(ebp-0x220u);
CP(0x227e10a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
CP(0x227e119)g_esp=esp;eax=f_7f2fa0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x220u);
SG(ebx);CP(0x227e12b)g_esp=esp;eax=f_227c1b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
CP(0x227e133)g_esp=esp;eax=f_228d9c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+16);
CP(0x227e13b)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
goto L227e183;
L227e140:;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd0u);
CP(0x227e14f)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(edi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e1e4;}
L227e15e:;
edx=M32(ecx,0);
eax=(ebp-0xd0u);
esi=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,8);CP(0x227e16e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0xd0u);
CP(0x227e179)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebx+16);
CP(0x227e181)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
L227e183:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L227e198:;
ecx=(ebp-0x158u);
CP(0x227e1a3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
CP(0x227e1b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L227e1b4:;
SG(ebx);SG(edi);CP(0x227e1b9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e1b9);
L227e1b9:;
ecx=(ebp-0x17cu);
CP(0x227e1c4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x17cu);
esp-=4;M32(esp,0)=eax;
CP(0x227e1d5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L227e1d5:;
SG(ebx);SG(edi);CP(0x227e1da)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e1da);
L227e1da:;
SG(ebx);SG(edi);CP(0x227e1df)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e1df);
L227e1df:;
SG(ebx);SG(edi);CP(0x227e1e4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e1e4);
L227e1e4:;
CP(0x227e1e9)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e1e9);
}
u32 f_227e1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L227e1f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+72);
SG(ebx);CP(0x227e1fd)g_esp=esp;eax=f_7a0110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,68);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e212;}
L227e205:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227e212)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227e212:;
M32(esi,64)=0x0u;
M32(esi,68)=0xfu;
M8(esi,48)=0x0u;
eax=M32(esi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e239;}
L227e22c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227e239)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227e239:;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e25e;}
L227e253:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227e25e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227e25e:;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227e280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227e280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0c50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e2b2;}
L227e2a7:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227e2af)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e2b2:;
eax=M32(edi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e2c7;}
L227e2bc:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227e2c4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e2c7:;
eax=M32(edi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e2d9;}
L227e2ce:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227e2d6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e2d9:;
eax=M32(edi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e2eb;}
L227e2e0:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227e2e8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e2eb:;
eax=M32(edi,104);
esi=(edi+104);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x227e2fc)g_esp=esp;eax=f_88a400(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227e30a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,96);
esi=(edi+96);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x227e31e)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227e32c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(edi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e35e;}
L227e33d:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e35e;}
L227e349:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227e34f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L227e35e;}
L227e357:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x227e35e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227e35e:;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227e386;}
L227e364:;
ecx=(edi+20);
SG(ebx);SG(edi);CP(0x227e36c)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
SG(ebx);CP(0x227e374)g_esp=esp;eax=f_701cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227e383)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e386:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227e3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227e3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebx,0)=edi;
M32(ebx,4)=esi;
CP(0x227e3be)g_esp=esp;eax=f_22919f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=edi;
M32(esp,20)=esi;
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e3ea;}
L227e3cd:;
eax=M32(ecx,0);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x227e3d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
M32(ebx,8)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(ebx,12)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L227e3ea:;
CP(0x227e3ef)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e3ef);
}
u32 f_227e3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227e3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x227e414)g_esp=esp;eax=f_22919f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,4);
edx=M32(esi,12);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(eax,116);
edi=(eax+80);
eax=M32(esi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e452;}
L227e435:;
eax=M32(ecx,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x227e442)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L227e452:;
CP(0x227e457)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227e457);
}
u32 f_227e460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L227e460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x227e486)g_esp=esp;eax=f_228f380(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227e494)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227e4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L227e4b0:;
M32(ecx,0)=0x0u;
eax=ecx;
M16(ecx,4)=0x0u;
M32(ecx,8)=0xffffffffu;
M32(ecx,12)=0xffffffffu;
M32(ecx,16)=0xffffffffu;
M32(ecx,20)=0xffffffffu;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
esp+=4;return eax;
}
u32 f_227e510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227e510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+72);
M32(ebx,0)=0x398c6a8u;
CP(0x227e53b)g_esp=esp;eax=f_227e640(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebx,64);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e564;}
L227e545:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e564;}
L227e54e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x227e554)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e564;}
L227e55d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x227e564)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227e564:;
edi=M32(ebx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e58a;}
L227e56b:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e58a;}
L227e574:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x227e57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e58a;}
L227e583:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x227e58a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L227e58a:;
ecx=(ebx+32);
SG(ebx);SG(edi);CP(0x227e592)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,24);
CP(0x227e59a)g_esp=esp;eax=f_701a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227e5a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,16);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e5d1;}
L227e5b3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e5d1;}
L227e5bc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x227e5c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L227e5d1;}
L227e5ca:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x227e5d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227e5d1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_227e5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227e5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x227e610)g_esp=esp;eax=f_227e510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227e626;}
L227e616:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x227e623)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227e626:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227e640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L227e640:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e66e;}
L227e64f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e66e;}
L227e658:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227e65e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e66e;}
L227e667:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x227e66e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227e66e:;
esi=M32(ebx,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e694;}
L227e675:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e694;}
L227e67e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227e684)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e694;}
L227e68d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x227e694)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L227e694:;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227e6bc;}
L227e69b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L227e6bc;}
L227e6a4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x227e6aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L227e6bc;}
L227e6b2:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);return eax;
L227e6bc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227e6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L227e6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x3=v_q(M64(0x3990480u,0));
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=x3;
M32(esp,4)=esi;
SG(ebx);g_x1=x1;g_x2=x2;g_x3=x3;CP(0x227e6e1)g_esp=esp;eax=f_227b780(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,128)=0xffffffffu;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_227e700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227e700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2836359u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x174u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
ecx=ecx+0x60u;
eax=(eax&0xffff0000u)|(u16)(M16(0x398c428u,0));
x0=v_q(M64(0x398c420u,0));
M16(ebp-0x24u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x398c42au,0));
M8(ebp-0x22u,0)=(u8)eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=ecx;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0xbu;
M64(ebp-0x2cu,0)=v_lo64(x0);
M8(ebp-0x21u,0)=0x0u;
CP(0x227e793)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x58u,0);
esi=M32(ebp-0x2cu,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227e7cd;}
L227e79f:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
edx=M32(eax,16);
if((ca<cb)){goto L227e7ad;}
L227e7ab:;
eax=M32(eax,0);
L227e7ad:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
if((ca>=cb)){ecx=esi;}
edx=0xbu;
esp-=4;M32(esp,0)=eax;
CP(0x227e7c3)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227e7d2;}
L227e7cd:;
edi=M32(ebp,12);
edi=M32(edi,0);
L227e7d2:;
eax=M32(ebp,12);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ea23;}
L227e7ef:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x180u);
SG(ebx);CP(0x227e7fb)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
CP(0x227e807)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
eax=0x401u;
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x4bu;
M8(ebp-0x49u,0)=0x6au;
M8(ebp-0x48u,0)=0x6bu;
M8(ebp-0x47u,0)=0x7fu;
M8(ebp-0x46u,0)=0x4du;
M8(ebp-0x45u,0)=0x31u;
M8(ebp-0x44u,0)=0xe3u;
M8(ebp-0x43u,0)=0x70u;
M8(ebp-0x42u,0)=0x61u;
M8(ebp-0x41u,0)=0x72u;
M8(ebp-0x40u,0)=0x4cu;
M8(ebp-0x3fu,0)=0x25u;
M8(ebp-0x3eu,0)=0xa0u;
M8(ebp-0x3du,0)=0x66u;
M8(ebp-0x3cu,0)=0x61u;
M8(ebp-0x3bu,0)=0x62u;
M8(ebp-0x3au,0)=0x67u;
M8(ebp-0x39u,0)=0x24u;
M8(ebp-0x38u,0)=0x6cu;
M8(ebp-0x37u,0)=0x75u;
M8(ebp-0x36u,0)=0x54u;
M8(ebp-0x35u,0)=0x24u;
M8(ebp-0x34u,0)=0xe1u;
M8(ebp-0x33u,0)=0x70u;
M8(ebp-0x32u,0)=0x67u;
M8(ebp-0x31u,0)=0x62u;
M8(ebp-0x30u,0)=0x1u;
M8(ebp-0x2fu,0)=0x40u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4au,0));
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x227e8aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227efa0;}
L227e8ba:;
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=edi;
ecx=(edi+28);
MV(edi,0)=x0;
M32(ebp-0x58u,0)=ecx;
M64(edi,16)=v_lo64(x0);
M32(edi,24)=0x0u;
M32(ebp-0x5cu,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=0x6u;
edx=(ebp-0x4au);
M32(ebp-0x10u,0)=ecx;
edx=edx-edi;
M32(ebp-0x50u,0)=edx;

L227e8f0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4cu,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x54u,0);
eax=(u16)eax;
M32(ebp,12)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp,12);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp,12);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx&0xfu;
{u32 t=(ebp+12);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp,12));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x10u,0)=ecx;
edx=M32(ebp-0x50u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e8f0;}
L227e933:;
ecx=edi;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
edx=(ecx+1);
L227e951:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227e951;}
L227e958:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0x227e964)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x58u,0);
eax=eax-edi;
M32(ebp-0x14u,0)=0x5u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e98e;}
L227e97b:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227e98c:;
edi=ecx;
L227e98e:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x227e99b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x4u;
M32(ebp-0x14u,0)=0x3u;
M8(ebp-0x4u,0)=0x8u;
edx=(ebp-0x2cu);
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x180u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x2cu,0);}
CP(0x227e9c6)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ea04;}
L227e9d5:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227e9f3;}
L227e9e2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227e9f3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x227e9fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L227ea04:;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
CP(0x227ea10)g_esp=esp;eax=f_7f2fa0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x180u);
SG(ebx);CP(0x227ea1e)g_esp=esp;eax=f_227c280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L227ef86;
L227ea23:;
eax=S_tt(MF(edi,40));
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ea3a;}
L227ea2f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227efbc;}
L227ea3a:;
edi=M32(ebp,8);
esi=(eax+eax);
eax=M32(edi,8);
eax=eax*M32(edi,4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227ea71;}
L227ea4b:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ea5c;}
L227ea51:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227ea59)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227ea5c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227ea6b;}
L227ea60:;
ecx=esi;
CP(0x227ea67)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
goto L227ea71;
L227ea6b:;
M32(edi,0)=0x0u;
L227ea71:;
eax=M32(ebp-0x54u,0);
M32(edi,4)=eax;
M32(edi,8)=0x2u;
edi=0;
M32(ebp-0x50u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227ef86;}
L227ea8b:;

L227ea90:;
esi=(ebp-0x17u);
ecx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L227ead0;}
L227ea99:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x10u,0)=ecx;

L227eaa0:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)eax);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227eaa0;}
L227eaca:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=0x2du;
goto L227eafd;
L227ead0:;
M32(ebp-0x10u,0)=ecx;
L227ead3:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)eax);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227ead3;}
L227eafd:;
eax=(ebp-0x17u);
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227eb29;}
L227eb1d:;
eax=eax-esi;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227eb29)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L227eb29:;
esi=M32(ebp-0x14u,0);
esi=esi|0x18u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0xau;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x4u;
M32(ebp-0x94u,0)=0x5f6b6d6cu;
M8(ebp-0x90u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe8u);
CP(0x227eb78)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi|0x20u;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3957a08u;
ecx=(ebp-0xe8u);
M8(ebp-0x4u,0)=0xdu;
CP(0x227eb94)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esi=esi|0x40u;
M32(ebp-0x14u,0)=esi;
x0=MV(eax,0);
MV(ebp-0xd0u,0)=x0;
x0=v_q(M64(eax,16));
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
M64(ebp-0xc0u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
CP(0x227ebd8)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x98u,0);
edi=M32(ebp-0xbcu,0);
esi=M32(ebp-0xd0u,0);
M32(ebp-0x64u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ec24;}
L227ebf3:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ec01;}
L227ebff:;
eax=M32(eax,0);
L227ec01:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xc0u,0);
if((ca>=cb)){ecx=esi;}
esp-=4;M32(esp,0)=eax;
CP(0x227ec1a)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L227ec2c;}
L227ec24:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x64u,0)=eax;
L227ec2c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ec5b;}
L227ec31:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ec4e;}
L227ec3d:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227ec4e:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x227ec58)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227ec5b:;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ec98;}
L227ec6a:;
ecx=M32(ebp-0xe8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ec8b;}
L227ec7a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227ec8b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x227ec95)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227ec98:;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x80u,0);
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0xfu;
M8(ebp-0xe8u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227eced;}
L227ecbf:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ece0;}
L227eccf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227ece0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x227ecea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227eced:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ed2b;}
L227ecf9:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ed17;}
L227ed06:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227ed17:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x227ed24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L227ed2b:;
edi=M32(ebp-0x50u,0);
esi=(ebp-0x17u);
ecx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L227ed70;}
L227ed37:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x10u,0)=ecx;

L227ed40:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)eax);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227ed40;}
L227ed6a:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=0x2du;
goto L227ed9d;
L227ed70:;
M32(ebp-0x10u,0)=ecx;
L227ed73:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)eax);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227ed73;}
L227ed9d:;
eax=(ebp-0x17u);
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0xfu;
M8(ebp-0x94u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227edd5;}
L227edc6:;
eax=eax-esi;
ecx=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227edd5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L227edd5:;
esi=M32(ebp-0x14u,0);
esi=esi|0x180u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x12u;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0xb8u,0)=0x0u;
esp-=4;M32(esp,0)=0x398c42cu;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
CP(0x227ee1f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x94u);
M8(ebp-0x4u,0)=0x13u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x7cu);
CP(0x227ee3c)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi|0x200u;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x398c41cu;
ecx=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x14u;
CP(0x227ee58)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0x227ee61)g_esp=esp;eax=f_7193a0(ecx,0);esp+=8;
ecx=M32(ebp,12);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esi=esi|0x400u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=esi;
CP(0x227ee7a)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x58u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227ee87)g_esp=esp;eax=f_70f300(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227ee90;}
L227ee8b:;
eax=M32(ebp,12);
esi=M32(eax,0);
L227ee90:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227eea5;}
L227ee98:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227eea5)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227eea5:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227eeba;}
L227eead:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x227eeba)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L227eeba:;
M8(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0xa4u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ef09;}
L227eedb:;
ecx=M32(ebp-0xb8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227eefc;}
L227eeeb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227eefc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x227ef06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227ef09:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ef46;}
L227ef15:;
ecx=M32(ebp-0x94u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227ef32;}
L227ef25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227ef9b;}
L227ef32:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x227ef3f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L227ef46:;
ecx=M32(ebp-0x64u,0);
edx=(edi*8);
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x50u,0)=edi;
x0=v_d(M32(ecx,40));
eax=M32(eax,0);
x0=S_cvtps2pd(x0,x0);
M64(eax+edx,0)=v_lo64(x0);
eax=M32(ebp,8);
x0=v_d(M32(esi,40));
x0=S_cvtps2pd(x0,x0);
ecx=M32(eax,0);
eax=M32(eax,4);
ecx=ecx+edx;
M64(ecx+eax*8,0)=v_lo64(x0);
{u32 a=edi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L227ea90;}
L227ef86:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L227ef9b:;
SG(ebx);SG(edi);CP(0x227efa0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227efa0);
L227efa0:;
ecx=(ebp-0xa0u);
CP(0x227efab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x227efbc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L227efbc:;
CP(0x227efc1)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227efc1);
}
u32 f_227efd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L227efd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28363c8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
ecx=M32(edi,4);
ecx=ecx*M32(edi,8);
CP(0x227f001)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,8);
ecx=M32(edi,4);
M32(ebp-0x78u,0)=edx;
edx=edx*ecx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x7cu,0)=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f026;}
L227f01a:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227f023)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227f026:;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x80u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x227f038)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x227f046)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f058;}
L227f04d:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227f055)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f058:;
eax=M32(ebp,16);
edi=0;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L227f51d;}
L227f06d:;

L227f070:;
eax=M32(ebp-0x8cu,0);
esi=(ebp-0x8fu);
ecx=edi;
x0=v_q(M64(eax+edi*8,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L227f0c4;}
L227f090:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x10u,0)=ecx;
L227f095:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227f095;}
L227f0be:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=0x2du;
goto L227f0f0;
L227f0c4:;
M32(ebp-0x10u,0)=ecx;
L227f0c7:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227f0c7;}
L227f0f0:;
eax=(ebp-0x8fu);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f11f;}
L227f113:;
eax=eax-esi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227f11f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L227f11f:;
M32(ebp-0x60u,0)=0xfu;
M32(ebp-0x64u,0)=0x4u;
M32(ebp-0x74u,0)=0x5f6b6d6cu;
M8(ebp-0x70u,0)=0x0u;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
CP(0x227f14f)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3957a08u;
ecx=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x5u;
CP(0x227f162)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
ecx=M32(ebp,12);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x6u;
ecx=(ecx+96);
CP(0x227f1ac)g_esp=esp;eax=f_228b2b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x14u,0));
M8(ebp-0x4u,0)=0x5u;
M32(eax,0)=x0[0];
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f1ec;}
L227f1c1:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f1df;}
L227f1ce:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f1df:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x227f1e9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f1ec:;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f235;}
L227f20a:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f228;}
L227f217:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f228:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x227f232)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f235:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x60u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f27e;}
L227f253:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f271;}
L227f260:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f271:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x227f27b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f27e:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f2b9;}
L227f28a:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f2a8;}
L227f297:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f2a8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x227f2b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L227f2b9:;
eax=M32(ebp-0x88u,0);
esi=(ebp-0x8fu);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax+edi*8);
eax=M32(ebp-0x8cu,0);
x0=v_q(M64(ecx+eax,0));
ecx=edi;
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L227f31f;}
L227f2e5:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x10u,0)=ecx;

L227f2f0:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227f2f0;}
L227f319:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=0x2du;
goto L227f34b;
L227f31f:;
M32(ebp-0x10u,0)=ecx;
L227f322:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi,0)=(u8)eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L227f322;}
L227f34b:;
eax=(ebp-0x8fu);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f37a;}
L227f36e:;
eax=eax-esi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x227f37a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L227f37a:;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x4u;
M32(ebp-0x5cu,0)=0x5f6b6d6cu;
M8(ebp-0x58u,0)=0x0u;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
CP(0x227f3aa)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x398c41cu;
ecx=(ebp-0x74u);
M8(ebp-0x4u,0)=0xeu;
CP(0x227f3bd)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
ecx=M32(ebp,12);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xfu;
ecx=(ecx+96);
CP(0x227f407)g_esp=esp;eax=f_228b2b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x14u,0));
M8(ebp-0x4u,0)=0xeu;
M32(eax,0)=x0[0];
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f447;}
L227f41c:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f43a;}
L227f429:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f43a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x227f444)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f447:;
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x60u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f490;}
L227f465:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f483;}
L227f472:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f483:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x227f48d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f490:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x48u,0);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f4d9;}
L227f4ae:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f4cc;}
L227f4bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f4cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x227f4d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f4d9:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f510;}
L227f4e5:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L227f4ff;}
L227f4f2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L227f553;}
L227f4ff:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x227f509)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L227f510:;
eax=M32(ebp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L227f070;}
L227f51d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
SG(ebx);CP(0x227f52a)g_esp=esp;eax=f_227f680(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f53f;}
L227f534:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227f53c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227f53f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L227f553:;
SG(ebx);SG(edi);CP(0x227f558)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x227f558);
}
u32 f_227f560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L227f560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=(edi+4);
ecx=(esi+4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f57e;}
L227f574:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227f57e)g_esp=esp;eax=f_228f430(ecx,edx);esp+=12;edx=RG(edx);
L227f57e:;
eax=M32(edi,12);
M32(esi,12)=eax;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(edi,24));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(edi,32));
M64(esi,32)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,40));
M8(esi,40)=(u8)eax;
ecx=M32(edi,44);
eax=M32(esi,44);
M32(edi,44)=eax;
eax=M32(esi,48);
M32(esi,44)=ecx;
ecx=M32(edi,48);
M32(edi,48)=eax;
eax=M32(esi,52);
M32(esi,48)=ecx;
ecx=M32(edi,52);
M32(edi,52)=eax;
eax=M32(esi,56);
M32(esi,52)=ecx;
ecx=M32(edi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(esi,56)=ecx;
ecx=M32(edi,60);
M32(edi,60)=eax;
eax=M32(esi,64);
M32(esi,60)=ecx;
ecx=M32(edi,64);
M32(edi,64)=eax;
eax=(edi+72);
M32(esi,64)=ecx;
ecx=(esi+72);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f604;}
L227f5fa:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227f604)g_esp=esp;eax=f_228f430(ecx,edx);esp+=12;edx=RG(edx);
L227f604:;
eax=M32(edi,80);
M32(esi,80)=eax;
ecx=M32(edi,84);
eax=M32(esi,84);
M32(edi,84)=eax;
eax=M32(esi,88);
M32(esi,84)=ecx;
ecx=M32(edi,88);
M32(edi,88)=eax;
eax=M32(esi,92);
M32(esi,88)=ecx;
ecx=M32(edi,92);
M32(edi,92)=eax;
eax=(edi+100);
M32(esi,92)=ecx;
ecx=(esi+100);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f642;}
L227f638:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x227f642)g_esp=esp;eax=f_228f430(ecx,edx);esp+=12;edx=RG(edx);
L227f642:;
eax=M32(edi,108);
M32(esi,108)=eax;
ecx=M32(edi,112);
eax=M32(esi,112);
M32(edi,112)=eax;
eax=M32(esi,116);
M32(esi,112)=ecx;
ecx=M32(edi,116);
M32(edi,116)=eax;
eax=M32(esi,120);
M32(esi,116)=ecx;
ecx=M32(edi,120);
M32(edi,120)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,120)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_227f680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227f680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283644au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=edi;
M8(edi,40)=0x0u;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f6d4;}
L227f6ba:;
eax=M32(esi,0);
ecx=(edi+8);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x227f6d0)g_esp=esp;eax=f_72c1b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(edi,40)=0x1u;
L227f6d4:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=M32(esi,48);
M32(edi,48)=eax;
eax=M32(esi,52);
M32(edi,52)=eax;
eax=M32(esi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(edi,60)=eax;
eax=M32(esi,64);
M32(edi,64)=eax;
eax=M32(esi,68);
M32(edi,68)=eax;
eax=M32(esi,72);
M32(edi,72)=eax;
eax=M32(esi,76);
M32(edi,76)=eax;
eax=M32(esi,80);
M32(edi,80)=eax;
eax=M32(esi,84);
M32(edi,84)=eax;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f736;}
L227f732:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L227f736:;
eax=M32(esi,88);
M32(edi,88)=eax;
eax=M32(esi,92);
M32(edi,92)=eax;
M8(ebp-0x4u,0)=0x2u;
ebx=(edi+96);
esp-=4;M32(esp,0)=0x2cu;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x227f763)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f947;}
L227f76e:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebx,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esi+96);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x227f790)g_esp=esp;eax=f_228ecd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ebx=(edi+104);
esp-=4;M32(esp,0)=0x30u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x227f7b1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f95d;}
L227f7bc:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebx,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esi+104);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x227f7de)g_esp=esp;eax=f_228ec50(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
ecx=M32(esi,116);
ecx=ecx*M32(esi,120);
CP(0x227f7ee)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,112)=eax;
ecx=M32(esi,116);
M32(edi,116)=ecx;
ecx=M32(esi,120);
M32(edi,120)=ecx;
ecx=M32(esi,116);
ecx=ecx*M32(esi,120);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f818;}
L227f80b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227f815)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227f818:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(esi,132);
ecx=ecx*M32(esi,128);
CP(0x227f82e)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,124)=eax;
ecx=M32(esi,128);
M32(edi,128)=ecx;
ecx=M32(esi,132);
M32(edi,132)=ecx;
ecx=M32(esi,132);
ecx=ecx*M32(esi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f86a;}
L227f85d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,124);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227f867)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227f86a:;
M8(ebp-0x4u,0)=0xau;
ecx=M32(esi,140);
ecx=ecx*M32(esi,144);
CP(0x227f880)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,136)=eax;
ecx=M32(esi,140);
M32(edi,140)=ecx;
ecx=M32(esi,144);
M32(edi,144)=ecx;
ecx=M32(esi,140);
ecx=ecx*M32(esi,144);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f8c2;}
L227f8b2:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227f8bf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227f8c2:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
CP(0x227f8d8)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,148)=eax;
ecx=M32(esi,152);
M32(edi,152)=ecx;
ecx=M32(esi,156);
M32(edi,156)=ecx;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227f91a;}
L227f90a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x227f917)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L227f91a:;
eax=M32(esi,160);
ecx=M32(esi,164);
M32(edi,160)=eax;
eax=edi;
M32(edi,164)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L227f947:;
ecx=(ebp-0x24u);
CP(0x227f94f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x227f95d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L227f95d:;
ecx=(ebp-0x30u);
CP(0x227f965)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x227f973)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x227f973);
}
u32 f_227f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L227f980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283646du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M8(esi,40)=0x0u;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ecx,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227f9cd;}
L227f9b3:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
SG(ebx);CP(0x227f9c9)g_esp=esp;eax=f_72c1b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(esi,40)=0x1u;
L227f9cd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_227f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227f9f0:;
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
M32(esi,0)=0x398c650u;
if(((i8)fr==0)){goto L227fa27;}
L227fa17:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x227fa24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227fa27:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227fa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227fa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28364a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=(ebp-0x20u);
ecx=ecx+0x8u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=edi;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=edi;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227faa1;}
L227fa82:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227fcb5;}
L227fa8e:;
edx=(esi+esi);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227faa4;}
L227fa95:;
ecx=edx;
CP(0x227fa9c)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x20u,0)=edi;
L227faa1:;
edx=(esi+esi);
L227faa4:;
ecx=M32(ebx,0);
eax=0x2u;
ebx=M32(ebx,4);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp,12)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227fb05;}
L227fabb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227facb;}
L227fabf:;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227fcb5;}
L227facb:;
esi=(ebx+ebx);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227faf5;}
L227fad2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fae1;}
L227fad6:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227fade)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227fae1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227faf0;}
L227fae5:;
ecx=esi;
CP(0x227faec)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L227faf2;
L227faf0:;
edi=0;
L227faf2:;
M32(ebp-0x20u,0)=edi;
L227faf5:;
ecx=M32(ebp,12);
esi=ebx;
eax=0x2u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=eax;
L227fb05:;
edx=(esi*8);
ebx=0;
M32(ebp-0x10u,0)=edx;
L227fb11:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227fb3d;}
L227fb17:;
eax=edi;

L227fb20:;
x0=v_q(M64(ecx,0));
eax=(eax+8);
M64(eax-0x8u,0)=v_lo64(x0);
ecx=(ecx+16);
esi=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L227fb20;}
L227fb37:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp,12);
L227fb3d:;
edi=edi+M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x8u;
M32(ebp,12)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L227fb11;}
L227fb4b:;
ebx=M32(ebp-0x14u,0);
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0x227fb60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,12);CP(0x227fb6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fb7d;}
L227fb72:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227fb7a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227fb7d:;
M32(ebp-0x4u,0)=0x2u;
edi=M32(ebp,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fbbb;}
L227fba2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fbbb;}
L227fba6:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227fbac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L227fcba;}
L227fbbb:;
esi=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fbd5;}
L227fbc1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fbd5;}
L227fbc5:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227fbcb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227fcba;}
L227fbd5:;
eax=esi;
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fbed;}
L227fbde:;
ecx=eax;
CP(0x227fbe5)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x28u,0);
M32(edi,0)=eax;
L227fbed:;
edx=M32(ebp-0x2cu,0);
M32(edi,4)=esi;
M32(ebp,12)=edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227fbff;}
L227fbfa:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227fc57;}
L227fbff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fc17;}
L227fc03:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fc17;}
L227fc07:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x227fc0d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227fcba;}
L227fc17:;
edx=ebx;
eax=(esi+esi);
edx=edx*ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L227fc4f;}
L227fc26:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fc3a;}
L227fc2c:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227fc34)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L227fc3a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fc49;}
L227fc3e:;
ecx=edx;
CP(0x227fc45)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
goto L227fc4f;
L227fc49:;
M32(edi,0)=0x0u;
L227fc4f:;
edx=M32(ebp,12);
esi=ebx;
M32(edi,4)=ebx;
L227fc57:;
eax=M32(edi,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L227fc8e;}
L227fc5f:;
edx=(edx+ebx*8);
ebx=M32(ebp,12);

L227fc70:;
x0=v_q(M64(ebx+ecx*8,0));
edx=(edx+8);
M64(eax,0)=v_lo64(x0);
eax=(eax+16);
x0=v_q(M64(edx-0x8u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax-0x8u,0)=v_lo64(x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L227fc70;}
L227fc8e:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fca0;}
L227fc95:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x227fc9d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227fca0:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L227fcb5:;
CP(0x227fcba)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227fcba);
L227fcba:;
CP(0x227fcbf)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x227fcbf);
}
u32 f_227fcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L227fcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x227fce3)g_esp=esp;eax=f_227c060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x398c650u;
if(((i8)fr==0)){goto L227fcff;}
L227fcef:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x227fcfc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L227fcff:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_227fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L227fd40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2836509u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
ecx=M32(eax,0);
eax=M32(0x4339ea0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227fda1;}
L227fd89:;
ecx=M32(ebp-0xcu,0);
eax=0x4339e94u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L227fda1:;
esp-=4;M32(esp,0)=0x4339ea0u;
CP(0x227fdab)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4339ea0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227fd89;}
L227fdb7:;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0xc8u);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0xa0u);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0xc8u,0)=0x398c53cu;
M32(ebp-0xa0u,0)=0x398c520u;
M32(ebp-0x78u,0)=0x398c888u;
M32(ebp-0x50u,0)=0x398c750u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0xa0u;
M32(0x4339e94u,0)=0x0u;
M32(0x4339e98u,0)=0x0u;
M32(0x4339e9cu,0)=0x0u;
SG(ebx);CP(0x227fe2d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
M32(ebp-0x20u,0)=0x4339e94u;
esp=esp+0x4u;
M32(0x4339e94u,0)=esi;
M32(0x4339e98u,0)=esi;
ecx=(esi+160);
M32(0x4339e9cu,0)=ecx;
edi=(ebp-0xc8u);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=0x4339e94u;
goto L227fe70;
L227fe70:;
M32(ebp-0x24u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L227fe91;}
L227fe85:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x227fe8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
goto L227fe91;
L227fe91:;
esi=esi+0x28u;
eax=(ebp-0x28u);
edi=edi+0x28u;
M32(ebp-0x18u,0)=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227fe70;}
L227fea1:;
M32(0x4339e98u,0)=esi;
esp-=4;M32(esp,0)=0x6df3b0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x28u;
eax=(ebp-0xc8u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x227fec0)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b3dd0u;
CP(0x227feca)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4339ea0u;
CP(0x227fed7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L227fd89;
}
u32 f_227fee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227fee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x227fee8)g_esp=esp;eax=f_227fd40(0,edx);esp+=4;edx=RG(edx);
eax=M32(eax,0);
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_26885d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L227fef5:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x227fefd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_227ff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227ff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x227ff08)g_esp=esp;eax=f_227fd40(0,edx);esp+=4;edx=RG(edx);
eax=M32(eax,0);
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_26885d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L227ff15:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x227ff1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_227ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x227ff28)g_esp=esp;eax=f_227fd40(0,edx);esp+=4;edx=RG(edx);
eax=M32(eax,0);
ecx=M32(eax,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_26885d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L227ff35:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x227ff3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_227ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L227ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
CP(0x227ff48)g_esp=esp;eax=f_227fd40(0,edx);esp+=4;edx=RG(edx);
eax=M32(eax,0);
ecx=M32(eax,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_26885d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L227ff58:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x227ff60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_227ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L227ff70:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4339e90u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L227ff8b;}
L227ff85:;
eax=0x4339df0u;
esp+=4;SG(edx);return eax;
L227ff8b:;
esp-=4;M32(esp,0)=0x4339e90u;
CP(0x227ff95)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4339e90u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L227ff85;}
L227ffa1:;
esp-=4;M32(esp,0)=0x28b3f00u;
M32(0x4339e14u,0)=0x0u;
M32(0x4339e3cu,0)=0x0u;
M32(0x4339e64u,0)=0x0u;
M32(0x4339e8cu,0)=0x0u;
CP(0x227ffd3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4339e90u;
CP(0x227ffdd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L227ff85;
}
u32 f_227fff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L227fff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
CP(0x227fffb)g_esp=esp;eax=f_227ff70(0,edx);esp+=4;edx=RG(edx);
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2280036;}
L2280001:;
CP(0x2280006)g_esp=esp;eax=f_227ff70(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=ecx;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2280040;}
L228001f:;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x2280032)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2280036:;
eax=eax|0xffffffffu;
edx=edx|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2280040:;
CP(0x2280045)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2280045);
}

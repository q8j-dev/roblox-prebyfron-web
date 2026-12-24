#include "web.h"
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_196d430(u32,u32);
u32 f_196e760(u32,u32);
u32 f_1975530(u32,u32);
u32 f_1975840(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_1999500(u32,u32);
u32 f_1999570(u32,u32);
u32 f_19995b0(u32,u32);
u32 f_1999820(u32,u32);
u32 f_19998f0(u32,u32);
u32 f_199a110(u32,u32);
u32 f_199b360(u32,u32);
u32 f_199d220(u32,u32);
u32 f_199e3d0(u32,u32);
u32 f_19a0e97(u32,u32);
u32 f_19a2195(u32,u32);
u32 f_19aebd0(u32,u32);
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
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b170c(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26b76fd(u32,u32);
u32 f_26b9e64(u32,u32);
u32 f_26bcfce(u32,u32);
u32 f_26bd1f0(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26dffa0(u32,u32);
u32 f_26dffb0(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26dffd0(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_26e2170(u32,u32);
u32 f_26e26c0(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1999500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1999500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L199954f;}
L1999512:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L199954f;}
L1999516:;
ecx=0;
L1999518:;
edx=M32(esi,0);
ecx=(ecx+ecx*4);
ecx=(ecx-0x18u);
eax=(u32)(i32)(i8)M8(edx,0);
ecx=(eax+ecx*2);
eax=(edx+1);
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199953b;}
L1999533:;
{u32 a=ecx,b=0xccccccbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1999518;}
L199953b:;
{u32 a=ecx,b=0x40000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999558;}
L1999543:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1999558;}
L1999547:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199954f:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999558:;
M32(ebp-0x4u,0)=0x4c167d6u;
eax=M32(ebp-0x4u,0);
eax=eax-0x13201cau;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x199956f)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199956f);
}
u32 f_1999570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1999570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x1999580)g_esp=esp;eax=f_1999500(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
edx=(esi-0x1u);
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999593;}
L199958d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999593:;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x4c4b950u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
eax=eax-0x1355328u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x19995ad)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19995ad);
}
u32 f_19995b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19995b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(u32)(i32)(i8)M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
M32(esi,0)=0x0u;
eax=(ecx-0x20u);
{u32 a=eax,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199973c;}
L19995d5:;
eax=M8(eax+0x19997c4u,0);
switch(eax){case 0:goto L1999732;case 1:goto L1999723;case 2:goto L1999712;case 3:goto L1999701;case 4:goto L19995f0;case 5:goto L199960d;case 6:goto L199968c;case 7:goto L1999647;case 8:goto L199962a;case 9:goto L19996f7;case 10:goto L19995e3;case 11:goto L19996bc;case 12:goto L1999667;case 13:goto L1999657;case 14:goto L1999600;case 15:goto L1999677;case 16:goto L199963a;case 17:goto L199961d;case 18:goto L19996a4;case 19:goto L19996e7;case 20:goto L19996dd;case 21:goto L199973c;default:BADJMP(0x19995dc,eax);}
L19995e3:;
M32(esi,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19995f0:;
M32(esi,0)=0x1u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999600:;
M32(esi,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199960d:;
M32(esi,0)=0x2u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199961d:;
M32(esi,0)=0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199962a:;
M32(esi,0)=0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199963a:;
M32(esi,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999647:;
M32(esi,0)=0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999657:;
M32(esi,0)=0x4u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999667:;
M32(esi,0)=0x8u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999677:;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
CP(0x1999680)g_esp=esp;eax=f_1999570(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199968c:;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
CP(0x1999695)g_esp=esp;eax=f_1999570(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19996a4:;
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
CP(0x19996ad)g_esp=esp;eax=f_1999570(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
esp=esp+0x4u;
eax=0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19996bc:;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=edi;
CP(0x19996c5)g_esp=esp;eax=f_1999500(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999754;}
L19996d3:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19996dd:;
eax=0x5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19996e7:;
M32(esi,0)=0x1u;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19996f7:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999701:;
M32(edi,4)=0x0u;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999712:;
M32(edi,4)=0x1u;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1999723:;
esp-=4;M32(esp,0)=0x8u;
ecx=edi;
CP(0x199972c)g_esp=esp;eax=f_1999570(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(edi,8)=eax;
L1999732:;
edi=M32(esp,0);esp+=4;
eax=0x8u;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199973c:;
M32(ebp,8)=0x4dcf802u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=eax-0x14d9212u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1999754)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1999754);
L1999754:;
M32(ebp,8)=0x4d6d7ceu;
eax=M32(ebp,8);
eax=eax-0x1477202u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x199976b)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199976b);
}
u32 f_1999820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1999820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
edi=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x199983a)g_esp=esp;eax=f_19995b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
ebx=eax;
esp=esp+0x4u;
M32(ebp,12)=ecx;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199986f;}
L1999849:;
eax=M32(ebp,8);
ecx=M32(eax,0);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19998b1;}
L1999853:;
ecx=(ebp+12);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1999860)g_esp=esp;eax=f_19995b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19998b1;}
L1999868:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19998b1;}
L199986f:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19998a1;}
L1999874:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19998a1;}
L1999879:;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=M32(edi,8);}
M32(ebp,12)=ecx;
edx=(ecx-0x1u);
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19998cd;}
L199988a:;
eax=edx;
eax=eax&M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=M32(ebp,16);
ecx=ecx&edx;
M32(eax,0)=ecx;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19998a1:;
eax=M32(ebp,16);
ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19998b1:;
M32(ebp,12)=0x4e2539cu;
edx=0x1u;
eax=M32(ebp,12);
ecx=M32(edi,0);
eax=eax-0x152ee20u;
esp-=4;M32(esp,0)=eax;
CP(0x19998cd)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19998cd);
L19998cd:;
M32(ebp,12)=0x4e49fc6u;
edx=0x1u;
eax=M32(ebp,12);
ecx=M32(edi,0);
eax=eax-0x1553a26u;
esp-=4;M32(esp,0)=eax;
CP(0x19998e9)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19998e9);
}
u32 f_19998f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19998f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(ebp-0x14u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=edx;
edx=0x1u;
ebx=ecx;
eax=(ebp+edi-0x15u);
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,8);
M8(esi,0)=(u8)eax;
esi=M32(ebp-0x4u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1999955;}
L199991e:;
ecx=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999937;}
L1999925:;
{u32 n=8,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M8(ebp+edx-0x14u,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1999925;}
L1999935:;
goto L1999955;
L1999937:;
edx=(ebp+edi-0x16u);
esi=(edi-0x1u);

L1999940:;
{u32 n=8,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=(edx-0x1u);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,1)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1999940;}
L1999952:;
esi=M32(ebp-0x4u,0);
L1999955:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199998b;}
L199995b:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199998b;}
L1999960:;
ecx=(edi-0x8u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999978;}
L1999967:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
CP(0x1999973)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L199998b;
L1999978:;
eax=(ebp+edi-0x1du);

L1999980:;
M8(eax,0)=0xffu;
eax=(eax-0x1u);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1999980;}
L199998b:;
ecx=M32(ebx,4);
eax=ecx;
edx=M32(ebx,0);
eax=eax-edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19999a8;}
L1999998:;
edx=edx-ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+edi;
CP(0x19999a5)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19999a8:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x19999b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(ebx),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19999c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19999c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x284u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,12);
{u32 a=M32(ebx,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ebx,28);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999a39;}
L19999e7:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1999a02;}
L19999ed:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1999a02:;
ecx=ebx;
CP(0x1999a09)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999f18;}
L1999a11:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999a2a;}
L1999a21:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1999a2a)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1999a2a:;
ecx=M32(ebx,12);
edx=0x29b20e0u;
{u32 a=M32(ebx,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ebx,28);}
L1999a39:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1999f18;}
L1999a44:;
edx=0;
M32(esp,56)=eax;
M32(ecx,12)=edx;
edi=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esp+104);
M32(esp,88)=ecx;
ecx=(esp+616);
M32(esp,92)=ecx;
M32(esp,96)=ebx;
M32(esp,100)=edx;
M32(esp,36)=edi;
M32(esp,12)=edx;
M32(esp,60)=ebx;
M32(esp,64)=edi;
M32(esp,68)=edi;
{u8 a=M8(eax,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999ee8;}
L1999a8d:;

L1999a90:;
eax=(esp+44);
M32(esp,20)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
ecx=(esp+72);
CP(0x1999aac)g_esp=esp;eax=f_1999820(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,56);
ecx=eax;
esi=M32(esp,52);
esp=esp+0xcu;
M32(esp,32)=ecx;
eax=(esi+edi);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,88);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1999b02;}
L1999acc:;

L1999ad0:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999aee;}
L1999ad7:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+92);
CP(0x1999ae7)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,92);
esp=esp+0x4u;
L1999aee:;
M8(eax,0)=0x0u;
eax=M32(esp,88);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,88)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1999ad0;}
L1999afe:;
ecx=M32(esp,32);
L1999b02:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(esp,44)=edi;
edi=M32(esp,36);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,36)=edi;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999ed7;}
L1999b19:;
switch(ecx){case 0:goto L1999b20;case 1:goto L1999bbf;case 2:goto L1999c2c;case 3:goto L1999cd3;case 4:goto L1999d76;case 5:goto L1999e0b;case 6:goto L1999eab;case 7:case 8:goto L1999ecf;default:BADJMP(0x1999b19,ecx);}
L1999b20:;
edx=edi;
ecx=ebx;
CP(0x1999b29)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
g_x0=x0;CP(0x1999b2e)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1999b93;}
L1999b35:;
ebx=0;
eax=(esi*8-0x1u);
{u32 n=eax&31,a=ebx;ebx=a|(1u<<n);}
edi=0;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ebx;}
ebx=ebx^edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
M32(esp,32)=ebx;
ebx=edi;
edi=M32(esp,36);
if((ca>=cb)){ebx=eax;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,28)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if(((i32)fa>(i32)fb)){goto L1999f26;}
L1999b73:;
if(((i32)fa<(i32)fb)){goto L1999b7d;}
L1999b75:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999f26;}
L1999b7d:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999f26;}
L1999b87:;
if(((i32)fa<(i32)fb)){goto L1999b93;}
L1999b89:;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999f26;}
L1999b93:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1999ba4;}
L1999b97:;
if(((i32)fr<0)){goto L1999b9d;}
L1999b99:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1999ba4;}
L1999b9d:;
eax=0x1u;
goto L1999ba6;
L1999ba4:;
eax=0;
L1999ba6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,76);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+104);
CP(0x1999bb7)g_esp=esp;eax=f_19998f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L1999ed7;
L1999bbf:;
edx=edi;
ecx=ebx;
CP(0x1999bc8)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
g_x0=x0;CP(0x1999bcd)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
M32(esp,28)=edx;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1999c12;}
L1999bda:;
edx=0;
eax=(esi*8);
ecx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999f41;}
L1999c00:;
eax=M32(esp,32);
if((ca<cb)){goto L1999c0e;}
L1999c06:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999f41;}
L1999c0e:;
edx=M32(esp,28);
L1999c12:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,76);
ecx=(esp+100);
esp-=4;M32(esp,0)=eax;
CP(0x1999c24)g_esp=esp;eax=f_19998f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L1999ed7;
L1999c2c:;
edx=edi;
ecx=ebx;
CP(0x1999c35)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1999c49;}
L1999c3a:;
x0=S_cvtsd2ss(x0,x0);
M32(esp,616)=x0[0];
goto L1999c52;
L1999c49:;
M64(esp,616)=v_lo64(x0);
L1999c52:;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esp+616);
edx=(esp+72);
if((fa!=fb)){goto L1999c79;}
L1999c64:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999c94;}
L1999c68:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
M8(edx,0)=(u8)eax;
edx=(edx+1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1999c68;}
L1999c77:;
goto L1999c90;
L1999c79:;
edx=(esp+esi+71);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999c94;}
L1999c81:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
M8(edx,0)=(u8)eax;
edx=(edx-0x1u);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1999c81;}
L1999c90:;
esi=M32(esp,40);
L1999c94:;
edx=M32(esp,92);
eax=edx;
ecx=M32(esp,88);
eax=eax-ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999cbb;}
L1999ca4:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(esi+ecx);
ecx=(esp+92);
CP(0x1999cb4)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
L1999cbb:;
esp-=4;M32(esp,0)=esi;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1999cc7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esp+88),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1999ed7;
L1999cd3:;
eax=(esp+48);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1999ce1)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,52);
esp=esp+0x4u;
M32(esp,20)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999f5c;}
L1999cf4:;
eax=M32(esp,92);
ecx=M32(esp,88);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999d1c;}
L1999d02:;
edx=edi;
edx=edx-M32(esp,92);
edx=edx+ecx;
ecx=(esp+88);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x1999d15)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
L1999d1c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1999d27)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,100);
esp=esp+0xcu;
eax=eax+edi;
M32(esp,88)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999d66;}
L1999d38:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999d56;}
L1999d3f:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+92);
CP(0x1999d4f)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,92);
esp=esp+0x4u;
L1999d56:;
M8(eax,0)=0x0u;
eax=M32(esp,88);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,88)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999d38;}
L1999d66:;
eax=(edi+1);
edi=M32(esp,36);
M32(esp,48)=eax;
goto L1999ed7;
L1999d76:;
eax=(esp+52);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1999d84)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esp,20)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1999da8;}
L1999d90:;
ecx=(esi*8);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(esp,52),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999f79;}
L1999da8:;
edx=M32(esp,64);
ecx=(esp+88);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,60);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1999dbf)g_esp=esp;eax=f_19998f0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,108);
esp=esp+0x10u;
ecx=M32(esp,88);
eax=eax-ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999dea;}
L1999dd0:;
edx=esi;
edx=edx-M32(esp,92);
edx=edx+ecx;
ecx=(esp+88);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x1999de3)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
L1999dea:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1999df5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,24);
esp=esp+0xcu;
{u32 t=(esp+88),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+esi;
M32(esp,12)=edx;
goto L1999edb;
L1999e0b:;
eax=(esp+16);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1999e19)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(esp,24)=eax;
esp=esp+0x4u;
edx=(ecx+1);
L1999e25:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1999e25;}
L1999e2c:;
esi=M32(esp,16);
ecx=ecx-edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1999efd;}
L1999e3a:;
eax=M32(esp,92);
ecx=M32(esp,88);
eax=eax-ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1999e62;}
L1999e48:;
edx=esi;
edx=edx-M32(esp,92);
edx=edx+ecx;
ecx=(esp+88);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x1999e5b)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
L1999e62:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1999e6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,100);
esp=esp+0xcu;
eax=eax+esi;
M32(esp,88)=eax;
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999e97;}
L1999e80:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+92);
CP(0x1999e90)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,92);
esp=esp+0x4u;
L1999e97:;
edx=M32(esp,12);
M8(eax,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+88);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+esi;
M32(esp,12)=edx;
goto L1999edb;
L1999eab:;
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1999ec8;}
L1999eb1:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+92);
CP(0x1999ec1)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,92);
esp=esp+0x4u;
L1999ec8:;
M8(eax,0)=0x0u;
{u32 t=(esp+88);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1999ecf:;
edi=M32(esp,20);
M32(esp,36)=edi;
L1999ed7:;
edx=M32(esp,12);
L1999edb:;
eax=M32(esp,56);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1999a90;}
L1999ee8:;
ecx=(esp+88);
CP(0x1999ef1)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1999efd:;
M32(esp,16)=0x505887cu;
edx=edi;
eax=M32(esp,16);
ecx=ebx;
eax=eax-0x176267cu;
esp-=4;M32(esp,0)=eax;
CP(0x1999f18)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1999f18);
L1999f18:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=ebx;
CP(0x1999f26)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1999f26);
L1999f26:;
M32(esp,16)=0x4f80502u;
edx=edi;
eax=M32(esp,16);
ecx=ebx;
eax=eax-0x1689faeu;
esp-=4;M32(esp,0)=eax;
CP(0x1999f41)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1999f41);
L1999f41:;
M32(esp,16)=0x4fa511cu;
edx=edi;
eax=M32(esp,16);
ecx=ebx;
eax=eax-0x16aebb4u;
esp-=4;M32(esp,0)=eax;
CP(0x1999f5c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1999f5c);
L1999f5c:;
edx=M32(esp,36);
ecx=ebx;
M32(esp,16)=0x5006df4u;
eax=M32(esp,16);
eax=eax-0x1710bc4u;
esp-=4;M32(esp,0)=eax;
CP(0x1999f79)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1999f79);
L1999f79:;
M32(esp,16)=0x502fb70u;
edx=edi;
eax=M32(esp,16);
ecx=ebx;
eax=eax-0x1739920u;
esp-=4;M32(esp,0)=eax;
CP(0x1999f94)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x1999f94);
}
u32 f_1999fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1999fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a036;}
L1999fdf:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1999fff;}
L1999fe8:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1999fff:;
ecx=esi;
CP(0x199a006)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a0e2;}
L199a00f:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a028;}
L199a01f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x199a028)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199a028:;
eax=M32(esi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L199a036:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L199a0e2;}
L199a041:;
edi=0;
M32(ebp-0x4u,0)=eax;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0xcu,0)=0x1u;
if((fa==fb)){goto L199a0a1;}
L199a05c:;

L199a060:;
eax=(ebp-0x8u);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x199a076)g_esp=esp;eax=f_1999820(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a0c6;}
L199a07e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a0c6;}
L199a083:;
ecx=M32(ebp-0x8u,0);
eax=0x40000000u;
ecx=ecx+M32(ebp,8);
eax=eax-ecx;
M32(ebp,8)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199a0f0;}
L199a097:;
eax=M32(ebp-0x4u,0);
edi=edi+ecx;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a060;}
L199a0a1:;
eax=M32(esi,12);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199a0c6:;
M32(ebp,8)=0x50cadfcu;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x17d4be4u;
esp-=4;M32(esp,0)=eax;
CP(0x199a0e2)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199a0e2);
L199a0e2:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x199a0f0)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199a0f0);
L199a0f0:;
M32(ebp,8)=0x50d3048u;
edx=0x1u;
eax=M32(ebp,8);
ecx=esi;
eax=eax-0x17dce90u;
esp-=4;M32(esp,0)=eax;
CP(0x199a10c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199a10c);
}
u32 f_199a110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199a110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=0x8u;
M64(ebp-0x24u,0)=v_lo64(x0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x20u,0);
if(((i32)fa<=(i32)fb)){esi=ebx;}
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=esi;
eax=(esi-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199a178;}
L199a144:;
esi=eax;
ebx=ebx-esi;
{u32 a=ebx;u32 r=a-1;ebx=r;}

L199a150:;
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=esi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M8(eax+edx,0);
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
edi=edi|eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if(!((i32)(fa-fb)<0)){goto L199a150;}
L199a172:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,12);
L199a178:;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199a1b9;}
L199a180:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a1fd;}
L199a186:;
eax=(ebx*8-0x1u);
edx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
esi=0;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=ecx;
if((ca>=cb)){esi=edx;}
edx=edx^esi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=edx;}
edi=edi^edx;
eax=esi;
ebx=ebx^eax;
{u32 b=edx,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199a1b9:;
if(((i32)fa<=(i32)fb)){goto L199a1fd;}
L199a1bb:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a1d2;}
L199a1c1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L199a1d2;}
L199a1c5:;
if(((i32)fr<0)){goto L199a1cb;}
L199a1c7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L199a1d2;}
L199a1cb:;
edx=0xffu;
goto L199a1d4;
L199a1d2:;
edx=0;
L199a1d4:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199a1fd;}
L199a1d8:;
ecx=ebx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}

L199a1e0:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
ebx=M32(ebp-0xcu,0);
if((fa==fb)){eax=ecx;}
eax=M8(eax+ebx,0);
ebx=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a20b;}
L199a1f7:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199a1e0;}
L199a1fd:;
ebx=M32(ebp-0x8u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edx=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199a20b:;
M32(ebp,12)=0x517247au;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=eax-0x187c2aau;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x199a224)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199a224);
}
u32 f_199a230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L199a230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29b20e0u;
edx=M32(ebx,28);
edi=M32(ebx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edx;}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a2b1;}
L199a258:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199a277;}
L199a260:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L199a277:;
edx=esi;
ecx=ebx;
CP(0x199a280)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b283;}
L199a288:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a2a1;}
L199a298:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x199a2a1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199a2a1:;
edx=M32(ebx,28);
esi=0x29b20e0u;
edi=M32(ebx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edx;}
L199a2b1:;
ebx=M32(esi,0);
{u32 b=0x14u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L199b280;}
L199a2bc:;
eax=(edx+16);
M32(esp,76)=ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x29b20e0u;
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a332;}
L199a2d3:;
edi=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199a2f5;}
L199a2de:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L199a2f5:;
edx=esi;
ecx=edi;
CP(0x199a2fe)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b294;}
L199a306:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a31f;}
L199a316:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x199a31f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199a31f:;
edx=M32(edi,28);
esi=0x29b20e0u;
edi=M32(edi,12);
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
L199a332:;
ecx=M32(esi,0);
esi=M32(ecx,16);
eax=(ecx+16);
esi=esi+eax;
eax=(ecx+20);
M32(esp,72)=esi;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b291;}
L199a34f:;
edx=edx+0x20u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199a391;}
L199a356:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a391;}
L199a35e:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199a391;}
L199a364:;
edi=M32(ebp,8);
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
edx=0x3u;
ecx=edi;
SG(ebx);CP(0x199a378)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(esp,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199b2a2;}
L199a388:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L199a399;}
L199a38c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+esi;
goto L199a399;
L199a391:;
edi=M32(ebp,8);
ecx=0x1u;
L199a399:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=0;
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
edx=0;
eax=ecx;
M32(esp,28)=ecx;
M32(esp,60)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b262;}
L199a3bc:;
M32(esp,80)=edi;
M32(esp,84)=0x1u;
M32(esp,88)=0x1u;
{u8 a=M8(ebx,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199b23d;}
L199a3d8:;
M32(esp,28)=eax;

L199a3e0:;
ecx=(esp+96);
edi=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+72);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+84);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+92);
CP(0x199a3fc)g_esp=esp;eax=f_1999820(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esp,80);
esi=eax;
eax=M32(esp,108);
esp=esp+0xcu;
ecx=M32(esp,72);
ecx=ecx-M32(esp,28);
M32(esp,56)=ebx;
edx=(ebx+eax);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
edx=0x2u;
if((fa>fb)){goto L199b321;}
L199a428:;
{u32 t=(esp+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x199a431)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b302;}
L199a439:;
edx=M32(esp,60);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,60)=edx;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b225;}
L199a44b:;
switch(esi){case 0:goto L199a452;case 1:goto L199a493;case 2:goto L199a4be;case 3:goto L199a551;case 4:goto L199a979;case 5:goto L199add1;case 6:case 7:case 8:goto L199b21f;default:BADJMP(0x199a44b,esi);}
L199a452:;
eax=M32(esp,28);
edx=M32(esp,44);
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=(edx+eax);
CP(0x199a46e)g_esp=esp;eax=f_199a110(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,12);
esp=esp+0xcu;
ecx=eax;
CP(0x199a47b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
L199a47b:;
edx=M32(esp,60);
M64(esi,0)=v_lo64(x0);
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199b228;
L199a493:;
eax=M32(esp,28);
edx=M32(esp,44);
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=(edx+eax);
CP(0x199a4af)g_esp=esp;eax=f_199a110(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,12);
esp=esp+0xcu;
ecx=eax;
CP(0x199a4bc)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
goto L199a47b;
L199a4be:;
ecx=M32(esp,44);
edx=(esp+136);
ecx=ecx+M32(esp,28);
{u32 a=M32(esp,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a4f0;}
L199a4d4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a513;}
L199a4d8:;
eax=edx;
ecx=ecx-eax;

L199a4e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
edx=(edx+1);
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199a4e0;}
L199a4ee:;
goto L199a50f;
L199a4f0:;
edx=(esp+ebx+135);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a513;}
L199a4fb:;

L199a500:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
M8(edx,0)=(u8)eax;
edx=(edx-0x1u);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199a500;}
L199a50f:;
ebx=M32(esp,68);
L199a513:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a526;}
L199a518:;
x0=v_d(M32(esp,136));
x0=S_cvtps2pd(x0,x0);
goto L199a52f;
L199a526:;
x0=v_q(M64(esp,136));
L199a52f:;
edi=M32(ebp,8);
ebx=M32(esp,68);
edx=M32(esp,60);
eax=M32(edi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199b228;
L199a551:;
edi=M32(ebp,8);
ecx=M32(edi,20);
edx=(edi+20);
esi=M32(esp,44);
ecx=ecx^edx;
esi=esi+M32(esp,28);
M32(esp,16)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a57d;}
L199a570:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x199a579)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,16);
L199a57d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199a596;}
L199a584:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L199a596:;
eax=M32(edi,12);
edx=ebx;
M32(esp,48)=eax;
ebx=0;
eax=esi;
edi=edx;
esi=0;
M32(esp,20)=eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a61b;}
L199a5b0:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esp,20);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,32)=edx;
edx=edi;

L199a5d0:;
x0=v_q(M64(eax,0));
edx=edx-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(esp,100)=v_lo64(x0);
ecx=edi;
esi=esi+M32(esp,100);
ebx=ebx+M32(esp,104);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(esp,108)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(esp,20);
eax=eax+0xcu;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa!=fb)){goto L199a5d0;}
L199a61b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a63e;}
L199a61f:;

L199a620:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,20);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199a620;}
L199a63e:;
edx=M32(esp,16);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a6d6;}
L199a659:;
esi=M32(esp,56);

L199a660:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a6cb;}
L199a66c:;
ecx=M32(esp,28);
edx=(ebx+20);
esi=M32(esp,56);
ecx=ecx+M32(esp,44);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a691;}
L199a680:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a69a;}
L199a686:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199a680;}
L199a691:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a71f;}
L199a69a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a6c7;}
L199a6a0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a71f;}
L199a6a5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a6c7;}
L199a6ad:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a71f;}
L199a6b2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199a6c7;}
L199a6ba:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a71f;}
L199a6bf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199a71f;}
L199a6c7:;
esi=M32(esp,56);
L199a6cb:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199a660;}
L199a6d2:;
edx=M32(esp,16);
L199a6d6:;
esi=M32(esp,56);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199a6e6:;
ebx=M32(ebp,8);
ecx=(esi+21);
edx=M32(edx,0);
edx=edx^M32(esp,16);
M32(esp,40)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esp,27)=(u8)eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199a74c;}
L199a707:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199a74c;}
L199a712:;
edx=eax;
ecx=ebx;
CP(0x199a71b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L199a76f;
L199a71f:;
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
if(!((i8)fr==0)){goto L199a958;}
L199a741:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L199a958;
L199a74c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x199a760)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199a76f:;
M32(esp,20)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199a782;}
L199a77a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199a782:;
edx=M32(esp,40);
eax=M8(esp,27);
esp-=4;M32(esp,0)=esi;
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
eax=eax+M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x199a7e0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(esp,16);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199a958;}
L199a812:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199a958;}
L199a81d:;
eax=eax+eax;
M32(esp,32)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199a82e:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(esp,16);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199a85a;}
L199a845:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199a85a;}
L199a850:;
ecx=M32(ebp,8);
CP(0x199a858)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199a86a;
L199a85a:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199a867)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199a86a:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199a878;}
L199a870:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199a878:;
eax=M32(esp,16);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,32);
esi=M32(eax,0);
esi=esi^eax;
M32(esp,40)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199a8a0;}
L199a895:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L199a8a0:;
eax=M32(esi,0);
ecx=0;
M32(esp,36)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199a8f3;}
L199a8ac:;

L199a8b0:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199a8e4;}
L199a8ba:;
edi=(edx-0x1u);

L199a8c0:;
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
if(!((i32)fr==0)){goto L199a8c0;}
L199a8dc:;
ecx=M32(esp,36);
edx=M32(esp,32);
L199a8e4:;
esi=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199a8b0;}
L199a8f3:;
ecx=(eax*4);
eax=M32(esp,16);
M32(esp,40)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199a92c;}
L199a910:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199a92c;}
L199a91b:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x199a927)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199a93e;
L199a92c:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x199a93b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199a93e:;
eax=M32(esp,40);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,32);
M32(esi,8)=ebx;
ebx=M32(esp,20);
M32(esi,0)=eax;
L199a958:;
eax=M32(esp,48);
edi=M32(ebp,8);
edx=M32(esp,60);
M32(eax,0)=ebx;
ebx=M32(esp,56);
M32(eax,12)=0x5u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199b228;
L199a979:;
eax=M32(esp,28);
edx=M32(esp,44);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=(edx+eax);
CP(0x199a995)g_esp=esp;eax=f_199a110(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,84);
edi=eax;
eax=M32(esp,40);
ecx=ecx-ebx;
ecx=ecx-eax;
M32(esp,28)=edi;
esp=esp+0xcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2b0;}
L199a9b2:;
ecx=M32(esi,20);
edx=(esi+20);
ebx=ebx+M32(esp,44);
ecx=ecx^edx;
ebx=ebx+eax;
M32(esp,20)=edx;
M32(esp,40)=ebx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199a9dc;}
L199a9d0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x199a9d9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L199a9dc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199a9f5;}
L199a9e3:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L199a9f5:;
eax=M32(esi,12);
edx=edi;
ecx=M32(esp,16);
esi=0;
M32(esp,64)=eax;
eax=ebx;
ebx=0;
M32(esp,48)=edx;
M32(esp,36)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199aa7b;}
L199aa15:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esp,36);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,32)=edx;
edx=edi;

L199aa30:;
x0=v_q(M64(eax,0));
edx=edx-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(esp,112)=v_lo64(x0);
ecx=edi;
esi=esi+M32(esp,112);
ebx=ebx+M32(esp,116);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(esp,120)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(esp,36);
eax=eax+0xcu;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L199aa30;}
L199aa7b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199aa9e;}
L199aa7f:;

L199aa80:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,36);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199aa80;}
L199aa9e:;
edx=M32(esp,20);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ab2e;}
L199aab5:;
esi=M32(esp,16);

L199aac0:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ab23;}
L199aacc:;
ecx=M32(esp,40);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199aae9;}
L199aad8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199aaf2;}
L199aade:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199aad8;}
L199aae9:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ab73;}
L199aaf2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ab1f;}
L199aaf8:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ab73;}
L199aafd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ab1f;}
L199ab05:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ab73;}
L199ab0a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ab1f;}
L199ab12:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ab73;}
L199ab17:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ab73;}
L199ab1f:;
esi=M32(esp,16);
L199ab23:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199aac0;}
L199ab2a:;
edx=M32(esp,20);
L199ab2e:;
ecx=M32(esp,16);
{u32 a=ecx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199ab3e:;
ebx=M32(ebp,8);
esi=(ecx+21);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(esp,48)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esp,27)=(u8)eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199aba0;}
L199ab5d:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199aba0;}
L199ab68:;
ecx=ebx;
CP(0x199ab6f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L199abc3;
L199ab73:;
ecx=M32(esp,20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199ada8;}
L199ab95:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L199ada8;
L199aba0:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x199abb4)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199abc3:;
M32(esp,36)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199abd3;}
L199abcb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199abd3:;
ecx=M32(esp,48);
eax=M8(esp,27);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
esi=M32(esp,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x199ac30)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(esp,20);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199ada8;}
L199ac62:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199ada8;}
L199ac6d:;
eax=eax+eax;
M32(esp,32)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199ac7e:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(esp,20);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199acaa;}
L199ac95:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199acaa;}
L199aca0:;
ecx=M32(ebp,8);
CP(0x199aca8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199acba;
L199acaa:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199acb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199acba:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199acc8;}
L199acc0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199acc8:;
eax=M32(esp,20);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,32);
esi=M32(eax,0);
esi=esi^eax;
M32(esp,48)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199acf0;}
L199ace5:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L199acf0:;
eax=M32(esi,0);
ecx=0;
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199ad43;}
L199acfc:;

L199ad00:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ad34;}
L199ad0a:;
edi=(edx-0x1u);

L199ad10:;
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
if(!((i32)fr==0)){goto L199ad10;}
L199ad2c:;
ecx=M32(esp,40);
edx=M32(esp,32);
L199ad34:;
esi=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199ad00;}
L199ad43:;
ecx=(eax*4);
eax=M32(esp,20);
M32(esp,48)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199ad7c;}
L199ad60:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199ad7c;}
L199ad6b:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x199ad77)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199ad8e;
L199ad7c:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x199ad8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199ad8e:;
eax=M32(esp,48);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,32);
M32(esi,8)=ebx;
ebx=M32(esp,36);
M32(esi,0)=eax;
L199ada8:;
eax=M32(esp,64);
edi=M32(ebp,8);
ecx=M32(esp,16);
edx=M32(esp,60);
M32(eax,0)=ebx;
ebx=M32(esp,56);
M32(eax,12)=0x5u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199b228;
L199add1:;
ebx=M32(esp,44);
esi=M32(esp,28);
ebx=ebx+esi;
edx=ebx;
ecx=(edx+1);
L199ade0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199ade0;}
L199ade7:;
edx=edx-ecx;
M32(esp,20)=edx;
eax=(edx+esi);
M32(esp,52)=eax;
{u32 a=eax,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199b2e3;}
L199adfe:;
esi=M32(ebp,8);
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
M32(esp,16)=edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199ae22;}
L199ae15:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x199ae1e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
L199ae22:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199ae3b;}
L199ae29:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L199ae3b:;
eax=M32(esi,12);
ecx=ebx;
M32(esp,48)=eax;
esi=0;
eax=edx;
M32(esp,32)=ecx;
ebx=0;
M32(esp,36)=eax;
edi=edx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199aecb;}
L199ae59:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,32);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}

L199ae70:;
eax=M32(ecx,8);
edi=edi+eax;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,124)=v_lo64(x0);
esi=esi+M32(esp,124);
ebx=ebx+M32(esp,128);
esi=esi^edi;
esi=esi-ecx;
M32(esp,132)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
ecx=M32(esp,32);
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,32)=ecx;
eax=M32(esp,36);
eax=eax-0xcu;
M32(esp,36)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199ae70;}
L199aec7:;
edx=M32(esp,20);
L199aecb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199aef6;}
L199aecf:;

L199aed0:;
ecx=M8(eax+ecx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,36);
edi=edi^ecx;
ecx=M32(esp,32);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L199aed0;}
L199aef6:;
ecx=M32(esp,16);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199af7e;}
L199af0d:;

L199af10:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199af77;}
L199af1c:;
ecx=M32(esp,28);
edx=(ebx+20);
esi=M32(esp,20);
ecx=ecx+M32(esp,44);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199af41;}
L199af30:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199af46;}
L199af36:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199af30;}
L199af41:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199afc3;}
L199af46:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199af73;}
L199af4c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199afc3;}
L199af51:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199af73;}
L199af59:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199afc3;}
L199af5e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199af73;}
L199af66:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199afc3;}
L199af6b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199afc3;}
L199af73:;
edx=M32(esp,20);
L199af77:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199af10;}
L199af7e:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199af8a:;
ebx=M32(ebp,8);
esi=(edx+21);
ecx=M32(ebx,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esp,27)=(u8)eax;
eax=(ebx+20);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,64)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199aff0;}
L199afad:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199aff0;}
L199afb8:;
ecx=ebx;
CP(0x199afbf)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L199b013;
L199afc3:;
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
if(!((i8)fr==0)){goto L199b1f8;}
L199afe5:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L199b1f8;
L199aff0:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x199b004)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199b013:;
M32(esp,36)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b023;}
L199b01b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199b023:;
ecx=M32(esp,64);
eax=M8(esp,27);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
esi=M32(esp,20);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,48);
eax=eax+M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x199b085)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(esp,16);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199b1f8;}
L199b0b7:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199b1f8;}
L199b0c2:;
eax=eax+eax;
M32(esp,32)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199b2db;}
L199b0d3:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(esp,16);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199b0ff;}
L199b0ea:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b0ff;}
L199b0f5:;
ecx=M32(ebp,8);
CP(0x199b0fd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199b10f;
L199b0ff:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199b10c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199b10f:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b11d;}
L199b115:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b2ce;}
L199b11d:;
eax=M32(esp,16);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esp,32);
esi=M32(eax,0);
esi=esi^eax;
M32(esp,64)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199b145;}
L199b13a:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L199b145:;
eax=M32(esi,0);
ecx=0;
M32(esp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199b193;}
L199b151:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b184;}
L199b15b:;
edi=(edx-0x1u);

L199b160:;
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
if(!((i32)fr==0)){goto L199b160;}
L199b17c:;
ecx=M32(esp,40);
edx=M32(esp,32);
L199b184:;
esi=M32(esp,64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199b151;}
L199b193:;
ecx=(eax*4);
eax=M32(esp,16);
M32(esp,64)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199b1cc;}
L199b1b0:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b1cc;}
L199b1bb:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x199b1c7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199b1de;
L199b1cc:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x199b1db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199b1de:;
eax=M32(esp,64);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,32);
M32(esi,8)=ebx;
ebx=M32(esp,36);
M32(esi,0)=eax;
L199b1f8:;
eax=M32(esp,48);
edi=M32(ebp,8);
edx=M32(esp,60);
M32(eax,0)=ebx;
ebx=M32(esp,52);
M32(eax,12)=0x5u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esp,28)=ebx;
ebx=M32(esp,56);
goto L199b228;
L199b21f:;
edx=edi;
M32(esp,60)=edx;
L199b225:;
edi=M32(ebp,8);
L199b228:;
eax=M32(esp,76);
{u32 t=(esp+28),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,28);
if((fa!=fb)){goto L199a3e0;}
L199b23d:;
ecx=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
eax=(edx+1);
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
L199b262:;
M32(esp,52)=0x51b35dau;
edx=0x3u;
eax=M32(esp,52);
ecx=edi;
eax=eax-0x18bd80au;
esp-=4;M32(esp,0)=eax;
CP(0x199b280)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199b280);
L199b280:;
ebx=M32(ebp,8);
L199b283:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=ebx;
CP(0x199b291)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199b291);
L199b291:;
edi=M32(ebp,8);
L199b294:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x199b2a2)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199b2a2);
L199b2a2:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x199b2b0)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199b2b0);
L199b2b0:;
M32(esp,52)=0x5273860u;
edx=0x2u;
eax=M32(esp,52);
ecx=esi;
eax=eax-0x197d6d4u;
esp-=4;M32(esp,0)=eax;
CP(0x199b2ce)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199b2ce);
L199b2ce:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x199b2db)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199b2db);
L199b2db:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x199b2e3)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x199b2e3);
L199b2e3:;
ecx=M32(ebp,8);
edx=0x2u;
M32(esp,52)=0x529442cu;
eax=M32(esp,52);
eax=eax-0x199e184u;
esp-=4;M32(esp,0)=eax;
CP(0x199b302)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199b302);
L199b302:;
M32(esp,52)=0x3b29370u;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x38f61a4u;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x199b321)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199b321);
L199b321:;
M32(esp,52)=0x51cc19au;
eax=M32(esp,52);
eax=eax-0x18d600eu;
esp-=4;M32(esp,0)=eax;
CP(0x199b338)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199b338);
}
u32 f_199b360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L199b360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x194u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=(ebx+20);
M32(ebp-0xcu,0)=ebx;
edx=edx^esi;
M32(ebp-0x28u,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199b38b;}
L199b384:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x199b38b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199b38b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b3a4;}
L199b392:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L199b3a4:;
eax=M32(ebx,12);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x34u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b3cd;}
L199b3c4:;
CP(0x199b3c9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L199b3ed;
L199b3cd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x199b3de)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199b3ed:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d06e;}
L199b3f5:;
ecx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x6u;
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edi,0)=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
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
M16(edi,6)=0x0u;
M8(edi,5)=0x0u;
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=ecx^esi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b475;}
L199b46c:;
ecx=ebx;
CP(0x199b473)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199b486;
L199b475:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199b483)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199b486:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d06e;}
L199b490:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+24);
ecx=ecx-eax;
M32(eax,0)=ecx;
M32(ecx+eax,28)=0x0u;
M32(ecx+eax,12)=0x0u;
eax=M32(ebp-0x34u,0);
M16(edi,5)=0x0u;
M32(edi,12)=0x1u;
M32(eax,0)=edi;
M32(eax,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199b4ec;}
L199b4e3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x199b4ec)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199b4ec:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b505;}
L199b4f3:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L199b505:;
eax=M32(esi,0);
edi=M32(ebx,12);
eax=eax^esi;
M32(ebp-0x34u,0)=edi;
eax=M32(eax,8);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b529;}
L199b518:;
eax=M32(edx,16);
ecx=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L199b549;}
L199b522:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b518;}
L199b529:;
edi=M32(esi,0);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
edi=edi^esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b578;}
L199b540:;
CP(0x199b545)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L199b598;
L199b549:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x1u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199b764;}
L199b56b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L199b764;
L199b578:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(edi+312);
CP(0x199b589)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199b598:;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d06e;}
L199b5a3:;
{u32 t=(edi+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edi+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
M8(edx,20)=0x0u;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=edx;
eax=M32(ecx,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199b761;}
L199b604:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199b761;}
L199b60f:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d07a;}
L199b61c:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x8u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199b652;}
L199b637:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b652;}
L199b642:;
edx=eax;
ecx=ebx;
CP(0x199b64b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x10u,0)=edi;
goto L199b667;
L199b652:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199b65f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
edi=eax;
L199b667:;
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b676;}
L199b66e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d06e;}
L199b676:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+ebx);
edx=M32(esi,0);
ebx=M32(ebp-0xcu,0);
edx=edx^esi;
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199b6a2;}
L199b696:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L199b6a2:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199b6f8;}
L199b6ad:;

L199b6b0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b6e8;}
L199b6ba:;
ecx=M32(ebp-0x24u,0);
eax=(ecx*2-0x1u);
ebx=eax;
L199b6c6:;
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
if(!((i32)fr==0)){goto L199b6c6;}
L199b6e2:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x20u,0);
L199b6e8:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199b6b0;}
L199b6f2:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x28u,0);
L199b6f8:;
ecx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(esi,0);
M32(ebp-0x14u,0)=eax;
ecx=ecx^esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca>=cb)){goto L199b730;}
L199b716:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b730;}
L199b721:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x199b72b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199b741;
L199b730:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199b73e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199b741:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x20u,0);
ecx=(edx+edx);
edx=M32(ebp-0x40u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L199b761:;
edi=M32(ebp-0x34u,0);
L199b764:;
M32(edi,0)=edx;
M32(edi,12)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b78a;}
L199b778:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L199b78a:;
eax=M32(ebx,12);
edx=0;
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
edi=M32(ebx,12);
edi=edi+0x10u;
M32(ebx,12)=edi;
{u32 a=M32(edi-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199b7a7;}
L199b7a4:;
edx=M32(edi-0x10u,0);
L199b7a7:;
ecx=M32(edi-0x14u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199b7cb;}
L199b7b1:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199b7c3;}
L199b7b6:;
eax=M32(esi,0);
eax=eax^esi;
M32(eax+ecx*4,1496)=edx;
goto L199b801;
L199b7c3:;
ecx=M32(edi-0x20u,0);
ecx=ecx+0x8u;
goto L199b7db;
L199b7cb:;
ecx=M32(edi-0x20u,0);
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199d081;}
L199b7d8:;
ecx=ecx+0x10u;
L199b7db:;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b801;}
L199b7e5:;
eax=M32(edi-0x20u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b801;}
L199b7ee:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b801;}
L199b7f4:;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=ebx;
CP(0x199b7fe)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L199b801:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 t=(ebx+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199b81e;}
L199b80c:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L199b81e:;
eax=M32(ebx,12);
edi=0x7u;
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
edx=(eax-0x20u);
M32(ebp-0x14u,0)=edx;
edx=edi;

L199b840:;
ecx=M8(edx+0x37718e7u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199b840;}
L199b85c:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199b8a8;}
L199b872:;
edx=0x6564u;
L199b877:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199b89e;}
L199b884:;
eax=0x6e695f5fu;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199b89e;}
L199b88e:;
{u16 a=(u16)edx,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199b89e;}
L199b894:;
eax=0x78u;
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199b8cf;}
L199b89e:;
esi=M32(esi,8);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199b877;}
L199b8a8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=M32(ebx,20);
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
ecx=ecx^eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199b901;}
L199b8c4:;
ecx=ebx;
CP(0x199b8cb)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L199b923;
L199b8cf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
edx=(ebx+20);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
ecx=M8(eax,20);
eax=M8(ebp-0x1u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199bb22;}
L199b8f4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(esi,1)=(u8)eax;
goto L199bb22;
L199b901:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=0x44u;
CP(0x199b914)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199b923:;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d06e;}
L199b92e:;
ecx=M32(ebp-0x1cu,0);
edx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=0x7u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x37718e8u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37718ecu,0));
M16(esi,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37718eeu,0));
M8(esi,26)=(u8)eax;
eax=(ebx+20);
M8(esi,27)=0x0u;
edx=M32(edx,0);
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
if((fa<=fb)){goto L199bb1f;}
L199b9bd:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199bb1f;}
L199b9c8:;
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d07a;}
L199b9d8:;
edx=M32(ebx,20);
ecx=(eax*4);
eax=(ebx+20);
M32(ebp-0x8u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199ba12;}
L199b9f7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199ba12;}
L199ba02:;
edx=eax;
ecx=ebx;
CP(0x199ba0b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x10u,0)=edi;
goto L199ba27;
L199ba12:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199ba1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
edi=eax;
L199ba27:;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ba36;}
L199ba2e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d06e;}
L199ba36:;
eax=M32(ebp-0x1cu,0);
edx=(ebx+20);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L199ba5f;}
L199ba52:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0x24u,0);
L199ba5f:;
esi=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199bab6;}
L199ba6b:;

L199ba70:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199baa2;}
L199ba7a:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
ebx=eax;
L199ba83:;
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
if(!((i32)fr==0)){goto L199ba83;}
L199ba9f:;
ecx=M32(ebp-0x8u,0);
L199baa2:;
eax=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199ba70;}
L199baad:;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp-0xcu,0);
edx=M32(ebp-0x28u,0);
L199bab6:;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x8u,0)=eax;
edx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199baf4;}
L199bad8:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199baf4;}
L199bae3:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x199baef)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199bb05;
L199baf4:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199bb02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199bb05:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L199bb1f:;
edx=(ebx+20);
L199bb22:;
eax=M32(ebx,12);
edi=M32(ebp-0x14u,0);
eax=eax-0x10u;
M32(ebp-0x58u,0)=esi;
x2=v_q(M64(ebp-0x58u,0));
M32(ebp-0x4cu,0)=0x5u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x8u,0)=0x0u;
L199bb44:;
ecx=M32(edi,12);
ebx=0x1u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bedc;}
L199bb55:;
edx=M32(ebp-0x4cu,0);
eax=edx;
edi=M32(edi,0);
M32(ebp-0x2cu,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199be25;}
L199bb68:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199bbbc;}
L199bb6d:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L199bc92;}
L199bb76:;
edx=M32(ebp-0x18u,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L199bb92:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bbaa;}
L199bb9e:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199be2a;}
L199bbaa:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199be25;}
L199bbb5:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L199bb92;
L199bbbc:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199bc92;}
L199bbd6:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199bbf3;}
L199bbde:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L199be2a;
L199bbf3:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199be25;}
L199bc06:;
M64(ebp-0x70u,0)=v_lo64(x1);
edi=ebx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x2cu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x70u,0);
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
L199bc61:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bc80;}
L199bc6d:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199be2a;}
L199bc80:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199be25;}
L199bc8b:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L199bc61;
L199bc92:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199bd8c;}
L199bc9e:;
switch(eax){case 0:goto L199bd78;case 1:goto L199bd00;case 2:goto L199bca5;case 3:goto L199bd8c;case 4:goto L199bd6e;case 5:goto L199be2a;case 6:goto L199be09;case 7:goto L199bdee;case 8:goto L199bdde;case 9:goto L199be09;case 10:goto L199c753;case 11:goto L199c6d3;case 12:goto L199c68d;case 13:goto L199c76c;case 14:goto L199c73f;case 15:goto L199cea1;case 16:goto L199ce15;case 17:goto L199cdc7;case 18:goto L199ceb1;case 19:goto L199ce7d;default:BADJMP(0x199bc9e,eax);}
L199bca5:;
M64(ebp-0x78u,0)=v_lo64(x2);
edi=edi+0x18u;
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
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
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L199bdbf;
L199bd00:;
edi=M32(ebp-0x54u,0);
eax=0;
{u32 a=M32(ebp-0x18u,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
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
goto L199bdbf;
L199bd6e:;
edx=M32(ebp-0x18u,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L199bdab;
L199bd78:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&esi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L199bdc5;
L199bd8c:;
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
L199bdab:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L199bdbf:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x4cu,0);
L199bdc5:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199be14;}
L199bdd2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199be09;}
L199bdd7:;
switch(eax){case 0:goto L199be2a;case 1:goto L199be09;case 2:goto L199bdee;case 3:goto L199bdde;case 4:goto L199be09;case 5:goto L199c753;case 6:goto L199c6d3;case 7:goto L199c68d;case 8:goto L199c76c;case 9:goto L199c73f;case 10:goto L199cea1;case 11:goto L199ce15;case 12:goto L199cdc7;case 13:goto L199ceb1;case 14:goto L199ce7d;default:BADJMP(0x199bdd7,eax);}
L199bdde:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199be2a;}
L199bdec:;
goto L199be14;
L199bdee:;
edx=(ebp-0x58u);
CP(0x199bdf6)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x58u,0);
x2=v_q(M64(ebp-0x58u,0));
edx=M32(ebp-0x4cu,0);
eax=(u8)eax;
M32(ebp-0x18u,0)=esi;
goto L199be10;
L199be09:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L199be10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199be2a;}
L199be14:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199be25;}
L199be1e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L199bdc5;
L199be25:;
ebx=0x29b20e0u;
L199be2a:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L199becd;}
L199be37:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x10u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L199becd;}
L199be48:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199becd;}
L199be53:;
ecx=M32(ebp-0x28u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L199be94:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bea5;}
L199bea0:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199beb8;}
L199bea5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199beb3;}
L199beac:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L199be94;
L199beb3:;
edi=0x29b20e0u;
L199beb8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199bf9b;}
L199bec2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199bf63;}
L199beca:;
esi=M32(ebp-0x2cu,0);
L199becd:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199d088;}
L199bed7:;
goto L199bfb0;
L199bedc:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199befc;}
L199bee3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199bef5;}
L199bee8:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L199bf05;
L199bef5:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L199bf01;
L199befc:;
eax=M32(edi,0);
eax=eax+0x10u;
L199bf01:;
ecx=M32(eax,0);
ecx=ecx+eax;
L199bf05:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199bf54;}
L199bf09:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L199bf35:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bf46;}
L199bf41:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199bf59;}
L199bf46:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199bf54;}
L199bf4d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L199bf35;
L199bf54:;
edi=0x29b20e0u;
L199bf59:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d18c;}
L199bf63:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d048;}
L199bf6d:;
eax=M32(ebp-0x8u,0);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(ebp-0xb0u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x8u,0)=eax;
MV(ebp-0xb0u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199d173;}
L199bf90:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
goto L199bb44;
L199bf9b:;
esi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L199becd;
L199bfb0:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199d001;}
L199bfc0:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d090;}
L199bfcb:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bfe5;}
L199bfd0:;
x1=v_q(M64(ebp-0x58u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199d0a9;}
L199bfe3:;
goto L199c00b;
L199bfe5:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199bffd;}
L199bfea:;
ecx=(ebp-0x58u);
CP(0x199bff2)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199d0c2;}
L199bffa:;
ecx=M32(ebp-0x4cu,0);
L199bffd:;
x1=v_q(M64(ebp-0x58u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199c670;}
L199c00b:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199c670;}
L199c025:;
x0=(V){0,0,0,0};
M32(ebp-0xb8u,0)=0x0u;
edx=(ebp-0x120u);
M64(ebp-0xc0u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x120u,0)=x0;
MV(ebp-0x110u,0)=x0;
MV(ebp-0x100u,0)=x0;
MV(ebp-0xf0u,0)=x0;
MV(ebp-0xe0u,0)=x0;
MV(ebp-0xd0u,0)=x0;
CP(0x199c071)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x120u);
eax=(ebp-0x2cu);
M32(ebp-0x2cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x199c087)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199c0a5;}
L199c092:;
x1=v_q(M64(ebp-0x58u,0));
ecx=(ebp-0x120u);
g_x1=x1;CP(0x199c0a2)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L199c0a5:;
edx=(ebp-0x2cu);
ecx=(ebp-0x120u);
CP(0x199c0b3)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
ebx=ebx-eax;
eax=(ebp-0x58u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x199c0c4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x2cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L199c0f0;}
L199c0d3:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=edx;
CP(0x199c0e5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
L199c0f0:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d113;}
L199c0fc:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d113;}
L199c108:;
eax=M8(esi,6);
edi=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x38u,0)=eax;
eax=(esi+24);
edi=edi+eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199c2b6;}
L199c128:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d109;}
L199c139:;
eax=M32(esi,20);
edi=ecx;
ecx=(esi+20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x3cu,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c172;}
L199c166:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L199c179;
L199c172:;
M32(ebp-0x14u,0)=0xffffffffu;
L199c179:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c18c;}
L199c183:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L199c18f;
L199c18c:;
eax=eax|0xffffffffu;
L199c18f:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199c1df;}
L199c198:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L199c1c9;}
L199c1a0:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c1a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c254;}
L199c1b9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0xcu,0);
if(((i32)fr==0)){goto L199c257;}
L199c1c4:;
goto L199d0f1;
L199c1c9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c1d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L199c1f1;
L199c1df:;
edi=M32(ebp-0xcu,0);
ecx=edi;
edx=M32(ebp-0x14u,0);
CP(0x199c1ec)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L199c1f1:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c200;}
L199c1f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d0f1;}
L199c200:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c228;}
L199c207:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c228;}
L199c20b:;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x199c222)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
esp=esp+0xcu;
L199c228:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c23e;}
L199c22f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x199c239)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199c257;
L199c23e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199c24f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L199c257;
L199c254:;
edi=M32(ebp-0xcu,0);
L199c257:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x10u,0);
eax=ecx;
eax=eax-M32(ebp-0x3cu,0);
ecx=ecx-M32(ebp-0x3cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199c2ae;}
L199c28a:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L199c2a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199c2a0;}
L199c2ae:;
M32(esi,8)=ecx;
eax=(esi+24);
goto L199c2b9;
L199c2b6:;
edi=M32(ebp-0xcu,0);
L199c2b9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c2cd;}
L199c2bd:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L199c3b7;
L199c2cd:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199c2ee;}
L199c2d9:;

L199c2e0:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c2e0;}
L199c2ee:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d0db;}
L199c304:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d10c;}
L199c31e:;
edx=M32(edi,20);
eax=(edi+20);
ecx=ebx;
edx=edx^eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x34u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c351;}
L199c33b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c351;}
L199c346:;
edx=eax;
ecx=edi;
CP(0x199c34f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199c361;
L199c351:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c35e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199c361:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c373;}
L199c36b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d0f1;}
L199c373:;
edx=M32(ebp-0x34u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199c3b4;}
L199c392:;
edx=0;
edi=ebx;
L199c396:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L199c396;}
L199c3b1:;
edi=M32(ebp-0xcu,0);
L199c3b4:;
ecx=M32(ebp-0x14u,0);
L199c3b7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199c57a;}
L199c3d2:;
M32(esi,8)=eax;
edx=(esi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
ecx=eax;
M32(ebp-0x8u,0)=eax;
L199c3e5:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199c434;}
L199c3f3:;
eax=(ebx+1);
M32(ebp-0x94u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa0u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa0u,0)=v_lo64(x0);
SG(edi);CP(0x199c420)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp-0x8u,0);
MV(eax,0)=x0;
L199c434:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199c3e5;}
L199c440:;
{u32 a=M32(ebp-0x18u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L199d10c;}
L199c452:;
eax=M32(edx,0);
ebx=M32(ebp-0x30u,0);
eax=eax+edx;
ecx=M32(edi,20);
edx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
eax=(edi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c486;}
L199c47a:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L199c48d;
L199c486:;
M32(ebp-0x10u,0)=0xffffffffu;
L199c48d:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c4a0;}
L199c497:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L199c4a3;
L199c4a0:;
eax=eax|0xffffffffu;
L199c4a3:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199c4eb;}
L199c4ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L199c4d8;}
L199c4b4:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c4bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c557;}
L199c4cb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c557;}
L199c4d3:;
goto L199d0fd;
L199c4d8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c4e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=ecx;
goto L199c4fa;
L199c4eb:;
edx=M32(ebp-0x10u,0);
ecx=edi;
CP(0x199c4f5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x10u,0)=eax;
L199c4fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c506;}
L199c4fe:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d0fd;}
L199c506:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c52d;}
L199c50d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c52d;}
L199c511:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x199c527)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
L199c52d:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c543;}
L199c534:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x199c53e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199c557;
L199c543:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199c554)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L199c557:;
ecx=M32(ebp-0x3cu,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L199c57a:;
ecx=M32(ebp-0x38u,0);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x38u,0)=ebx;
ecx=(ebx-0x1u);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c5f7;}
L199c591:;
ebx=M32(ebp-0x24u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L199c5a0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199c5e9;}
L199c5a6:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x90u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x88u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x8cu,0)=ecx;
M32(ebp-0x84u,0)=eax;
ecx=edi;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x199c5dc)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L199c5e9:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L199c5a0;}
L199c5f4:;
ebx=M32(ebp-0x38u,0);
L199c5f7:;
{u32 a=M32(ebp-0x24u,0),b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199c659;}
L199c600:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=M32(edi,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(edi+20);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x38u,0)=ecx;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c637;}
L199c61d:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c637;}
L199c628:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x199c632)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199c648;
L199c637:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c645)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199c648:;
ecx=M32(ebp-0x38u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
L199c659:;
eax=(ebp-0x58u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x199c666)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L199d004;
L199c670:;
eax=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x58u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199c76c;}
L199c686:;
switch(ecx){case 0:goto L199c753;case 1:goto L199c6d3;case 2:goto L199c68d;case 3:goto L199c76c;case 4:goto L199c73f;case 5:goto L199cea1;case 6:goto L199ce15;case 7:goto L199cdc7;case 8:goto L199ceb1;case 9:goto L199ce7d;default:BADJMP(0x199c686,ecx);}
L199c68d:;
M64(ebp-0x60u,0)=v_lo64(x1);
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
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L199c78d;
L199c6d3:;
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
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L199c7a4;
L199c73f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
goto L199c798;
L199c753:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=(esi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L199c7a4;
L199c76c:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L199c78d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L199c798:;
ebx=ebx&eax;
edi=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
L199c7a4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199c7b6;}
L199c7aa:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199cfbc;}
L199c7b6:;
ecx=esi;
CP(0x199c7bd)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199cda1;}
L199c7ca:;
x0=(V){0,0,0,0};
M32(ebp-0x128u,0)=eax;
edx=(ebp-0x190u);
M64(ebp-0x130u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x190u,0)=x0;
MV(ebp-0x180u,0)=x0;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
CP(0x199c812)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x190u);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x199c828)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199c846;}
L199c833:;
x1=v_q(M64(ebp-0x58u,0));
ecx=(ebp-0x190u);
g_x1=x1;CP(0x199c843)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L199c846:;
edx=(ebp-0x18u);
ecx=(ebp-0x190u);
CP(0x199c854)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x18u,0);
ebx=ebx-eax;
eax=(ebp-0x58u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=ebx;
CP(0x199c868)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x18u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L199c897;}
L199c877:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x14u,0)=ebx;
eax=(ebp-0x58u);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x199c88c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x18u,0)=ecx;
L199c897:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d15a;}
L199c8a3:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d15a;}
L199c8af:;
edx=M8(esi,6);
eax=M32(esi,8);
M32(ebp-0x44u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199ca53;}
L199c8cb:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d109;}
L199c8dc:;
ebx=M32(ebp-0x28u,0);
edi=ecx;
edx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(esi,20);
ecx=(esi+20);
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebx,0);
M32(ebp-0x24u,0)=eax;
ecx=ecx^ebx;
eax=(edi-0x1u);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c917;}
L199c90b:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L199c91e;
L199c917:;
M32(ebp-0x10u,0)=0xffffffffu;
L199c91e:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199c931;}
L199c928:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L199c934;
L199c931:;
eax=eax|0xffffffffu;
L199c934:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199c984;}
L199c93d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L199c96e;}
L199c945:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c94e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c9f9;}
L199c95e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0xcu,0);
if(((i32)fr==0)){goto L199c9fc;}
L199c969:;
goto L199d142;
L199c96e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199c977)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L199c996;
L199c984:;
edi=M32(ebp-0xcu,0);
ecx=edi;
edx=M32(ebp-0x10u,0);
CP(0x199c991)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L199c996:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199c9a5;}
L199c99d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d142;}
L199c9a5:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c9cd;}
L199c9ac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199c9cd;}
L199c9b0:;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x3cu,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x199c9c7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x40u,0);
esp=esp+0xcu;
L199c9cd:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199c9e3;}
L199c9d4:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x199c9de)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199c9fc;
L199c9e3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199c9f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L199c9fc;
L199c9f9:;
edi=M32(ebp-0xcu,0);
L199c9fc:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x8u,0);
eax=ecx;
eax=eax-M32(ebp-0x40u,0);
ecx=ecx-M32(ebp-0x40u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x3cu,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199ca4e;}
L199ca2f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L199ca40:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199ca40;}
L199ca4e:;
M32(esi,8)=ecx;
goto L199ca59;
L199ca53:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x28u,0);
L199ca59:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ca73;}
L199ca60:;
ecx=(esi+24);
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L199cb38;
L199ca73:;
ecx=(edx-0x1u);
CP(0x199ca7b)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199d12c;}
L199ca8a:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x14u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d10c;}
L199caa4:;
edx=M32(ebx,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ebx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x38u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199cad3;}
L199cabd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199cad3;}
L199cac8:;
edx=eax;
ecx=edi;
CP(0x199cad1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199cae3;
L199cad3:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199cae0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199cae3:;
ecx=M32(ebp-0x30u,0);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199caf4;}
L199caec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d142;}
L199caf4:;
edx=M32(ebp-0x38u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
edx=M32(ebp-0x14u,0);
ebx=ebx-ecx;
M32(ecx,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199cb35;}
L199cb13:;
ebx=0;
edi=edx;
L199cb17:;
eax=(ebx+ecx);
eax=eax+M32(ecx,0);
ebx=(ebx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L199cb17;}
L199cb32:;
edi=M32(ebp-0xcu,0);
L199cb35:;
ecx=M32(ebp-0x8u,0);
L199cb38:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199cc7e;}
L199cb53:;
M32(esi,8)=eax;
edx=(esi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
ecx=eax;
M32(ebp-0x30u,0)=eax;
L199cb66:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199cbac;}
L199cb74:;
eax=(ebx+1);
M32(ebp-0x74u,0)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x80u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x80u,0)=v_lo64(x0);
SG(edi);CP(0x199cb98)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp-0x30u,0);
MV(eax,0)=x0;
L199cbac:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x30u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199cb66;}
L199cbb8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=M32(ebp-0x3cu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199d10c;}
L199cbcc:;
eax=M32(edx,0);
ecx=M32(ebp-0x28u,0);
eax=eax+edx;
edx=M32(edi,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(edi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199cc00;}
L199cbf4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L199cc07;
L199cc00:;
M32(ebp-0x8u,0)=0xffffffffu;
L199cc07:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199cc1e;}
L199cc12:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L199cc21;
L199cc1e:;
eax=eax|0xffffffffu;
L199cc21:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199cd25;}
L199cc2e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L199cd12;}
L199cc3a:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199cc46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199cc5b;}
L199cc53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d14e;}
L199cc5b:;
ebx=M32(ebp-0x24u,0);
L199cc5e:;
eax=ecx;
ecx=ecx-M32(ebp-0xcu,0);
eax=eax-M32(ebp-0xcu,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(ebp-0x8u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L199cc7e:;
ecx=M32(ebp-0x44u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199ccea;}
L199cc95:;
ebx=M32(ebp-0x34u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L199cca2:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ccdc;}
L199cca8:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
ecx=edi;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x199cccf)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x30u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L199ccdc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L199cca2;}
L199cce7:;
edx=M32(ebp-0x44u,0);
L199ccea:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199c659;}
L199ccf9:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x199cd0a)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto L199c659;
L199cd12:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199cd1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
goto L199cd34;
L199cd25:;
edx=M32(ebp-0x8u,0);
ecx=edi;
CP(0x199cd2f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=eax;
L199cd34:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199cd43;}
L199cd3b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199d14e;}
L199cd43:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199cd6a;}
L199cd4a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199cd6a;}
L199cd4e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x199cd62)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
goto L199cd6d;
L199cd6a:;
ebx=M32(ebp-0x14u,0);
L199cd6d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199cd87;}
L199cd74:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x199cd7c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
goto L199cc5b;
L199cd87:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x199cd96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
goto L199cc5e;
L199cda1:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x64u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199ceb1;}
L199cdc0:;
switch(eax){case 0:goto L199cea1;case 1:goto L199ce15;case 2:goto L199cdc7;case 3:goto L199ceb1;case 4:goto L199ce7d;default:BADJMP(0x199cdc0,eax);}
L199cdc7:;
x0=v_q(M64(ebp-0x68u,0));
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
edx=M32(ebp-0x30u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
goto L199ced2;
L199ce15:;
M32(ebp-0x5cu,0)=0x0u;
eax=edi;
M32(ebp-0x5cu,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ce34;}
L199ce2d:;
M32(ebp-0x34u,0)=0x0u;
L199ce34:;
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
eax=M32(ebp-0x34u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x34u,0);
eax=eax*0x466f45du;
goto L199ced0;
L199ce7d:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x30u,0);
ecx=(esi+24);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ecx,0);
edi=edi+ecx;
goto L199cee9;
L199cea1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
goto L199cedf;
L199ceb1:;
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
L199ced0:;
edi=edi^eax;
L199ced2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L199cedf:;
ecx=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
edi=edi+M32(ecx,0);
L199cee9:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199cf72;}
L199cef1:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199cf1b;}
L199cf02:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199cf02;}
L199cf1b:;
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
if(((i32)fr==0)){goto L199cf63;}
L199cf49:;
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
L199cf63:;
M32(ebx,12)=0x0u;
ecx=M32(ebp-0x54u,0);
eax=M32(ebp-0x58u,0);
goto L199cfc2;
L199cf72:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199cf9b;}
L199cf7c:;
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
L199cf9b:;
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
goto L199cfc2;
L199cfbc:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x38u,0);
L199cfc2:;
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(ebp-0x50u,0);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(ebp-0x4cu,0);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x4cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199d001;}
L199cfe0:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199d001;}
L199cfe6:;
eax=M32(ebp-0x58u,0);
edi=M32(ebp-0xcu,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199d004;}
L199cff2:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x199cffc)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L199d004;
L199d001:;
edi=M32(ebp-0xcu,0);
L199d004:;
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199d063;}
L199d022:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199d063;}
L199d028:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199d063;}
L199d030:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x199d03a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199d048:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edi;
edi=M32(ebp-0xcu,0);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x199d060)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L199d063:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199d06e:;
edx=0x4u;
ecx=ebx;
CP(0x199d07a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199d07a);
L199d07a:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x199d081)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x199d081);
L199d081:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x199d088)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x199d088);
L199d088:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x199d090)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x199d090);
L199d090:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=0x4404d0au;
eax=M32(ebp-0x1cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d0a9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d0a9);
L199d0a9:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=0x440cf76u;
eax=M32(ebp-0x1cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d0c2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d0c2);
L199d0c2:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=0x4415236u;
eax=M32(ebp-0x1cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d0db)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d0db);
L199d0db:;
M32(ebp-0x1cu,0)=0x3e73abcu;
eax=M32(ebp-0x1cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d0f1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d0f1);
L199d0f1:;
edx=0x4u;
ecx=edi;
CP(0x199d0fd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199d0fd);
L199d0fd:;
edx=0x4u;
ecx=edi;
CP(0x199d109)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199d109);
L199d109:;
edi=M32(ebp-0xcu,0);
L199d10c:;
ecx=edi;
SG(ebx);SG(edi);CP(0x199d113)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x199d113);
L199d113:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x38u,0)=0x3f0297eu;
eax=M32(ebp-0x38u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d12c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d12c);
L199d12c:;
M32(ebp-0x38u,0)=0x3e73abcu;
eax=M32(ebp-0x38u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d142)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d142);
L199d142:;
edx=0x4u;
ecx=edi;
CP(0x199d14e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199d14e);
L199d14e:;
edx=0x4u;
ecx=edi;
CP(0x199d15a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199d15a);
L199d15a:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x44u,0)=0x3f0297eu;
eax=M32(ebp-0x44u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d173)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d173);
L199d173:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x44u,0)=0x3bbd82cu;
eax=M32(ebp-0x44u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x199d18c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199d18c);
L199d18c:;
edx=M32(ebp-0x14u,0);
eax=(ebp-0x58u);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x199d19b)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x199d19b);
}
u32 f_199d1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L199d1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x377532cu;
esp-=4;M32(esp,0)=0x29b1bf8u;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x199d206)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x4u;
CP(0x199d211)g_esp=esp;eax=f_199b360(ecx,0);esp+=4;edx=RG(edx);
eax=0x1u;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_199d220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L199d220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x5851f42du;
esp-=4;M32(esp,0)=0x4c957f2du;
edi=M32(esi,4);
ebx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x199d241)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x69u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=eax;
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edi;
{u32 n=27,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^ecx;
{u32 n=27;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=edi;
M32(esi,4)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=ebx;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
edi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=M32(esp,0);esp+=4;
eax=eax|ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_199d280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d2b0;}
L199d2a1:;
edx=(esp+8);
SG(ebx);CP(0x199d2aa)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d2d7;}
L199d2b0:;
eax=M32(esi,12);
x0=v_q(M64(ecx,0));
x0=S_andps(x0,MV(0x399a950u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d2d7:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199d2e5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d2e5);
}
u32 f_199d2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d321;}
L199d312:;
edx=(esp+8);
SG(ebx);CP(0x199d31b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d347;}
L199d321:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x199d32d)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d347:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d355)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d355);
}
u32 f_199d360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d391;}
L199d382:;
edx=(esp+16);
SG(ebx);CP(0x199d38b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d3bf;}
L199d391:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x199d3a7)g_esp=esp;eax=f_26dffa0(ecx,0);esp=RG(esp);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
M32(esi,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d3bf:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d3cd)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d3cd);
}
u32 f_199d3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d401;}
L199d3f2:;
edx=(esp+8);
SG(ebx);CP(0x199d3fb)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d427;}
L199d401:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x199d40d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d427:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d435)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d435);
}
u32 f_199d440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d471;}
L199d462:;
edx=(esp+16);
SG(ebx);CP(0x199d46b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d49f;}
L199d471:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x199d487)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
M32(esi,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d49f:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d4ad)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d4ad);
}
u32 f_199d4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6=g_x6;V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d4e1;}
L199d4d2:;
edx=(esp+8);
SG(ebx);CP(0x199d4db)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d507;}
L199d4e1:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x199d4ed)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d507:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d515)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d515);
}
u32 f_199d520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d551;}
L199d542:;
edx=(esp+16);
SG(ebx);CP(0x199d54b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d57f;}
L199d551:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x199d567)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
M32(esi,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d57f:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d58d)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d58d);
}
u32 f_199d590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d5c1;}
L199d5b2:;
edx=(esp+8);
SG(ebx);CP(0x199d5bb)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d5e7;}
L199d5c1:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x199d5cd)g_esp=esp;eax=f_26e2170(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d5e7:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d5f5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d5f5);
}
u32 f_199d600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d631;}
L199d622:;
edx=(esp+8);
SG(ebx);CP(0x199d62b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d657;}
L199d631:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x199d63d)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d657:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d665)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d665);
}
u32 f_199d670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d6a1;}
L199d692:;
edx=(esp+8);
SG(ebx);CP(0x199d69b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d6c7;}
L199d6a1:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;CP(0x199d6ad)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d6c7:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d6d5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d6d5);
}
u32 f_199d6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
ecx=esi;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d713;}
L199d704:;
edx=(esp+24);
SG(ebx);CP(0x199d70d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d772;}
L199d713:;
eax=M32(edi,28);
x0=v_q(M64(ecx,0));
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esp,16)=v_lo64(x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d740;}
L199d72f:;
edx=(esp+40);
ecx=esi;
SG(ebx);CP(0x199d73a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d780;}
L199d740:;
x0=v_q(M64(esi,0));
fp_push(MD(esp,16));
esi=M32(edi,12);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x199d75a)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
M32(esi,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d772:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d780)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d780);
L199d780:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x199d78e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d78e);
}
u32 f_199d790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d7c1;}
L199d7b2:;
edx=(esp+48);
SG(ebx);CP(0x199d7bb)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d7f8;}
L199d7c1:;
x0=v_q(M64(ecx,0));
esp=esp-0x8u;
esi=M32(edi,12);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
MD(esp,0)=ST(0);fp_pop();
CP(0x199d7dd)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
M32(esi,12)=0x3u;
MD(esi,0)=ST(0);fp_pop();
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d7f8:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d806)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d806);
}
u32 f_199d810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d841;}
L199d832:;
edx=(esp+48);
SG(ebx);CP(0x199d83b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d878;}
L199d841:;
x0=v_q(M64(ecx,0));
esp=esp-0x8u;
esi=M32(edi,12);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
MD(esp,0)=ST(0);fp_pop();
CP(0x199d85d)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(esi,12)=0x3u;
MD(esi,0)=ST(0);fp_pop();
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d878:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d886)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d886);
}
u32 f_199d890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
ecx=esi;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d8c3;}
L199d8b4:;
edx=(esp+24);
SG(ebx);CP(0x199d8bd)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d922;}
L199d8c3:;
eax=M32(edi,28);
x0=v_q(M64(ecx,0));
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esp,16)=v_lo64(x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d8f0;}
L199d8df:;
edx=(esp+40);
ecx=esi;
SG(ebx);CP(0x199d8ea)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d930;}
L199d8f0:;
x0=v_q(M64(esi,0));
fp_push(MD(esp,16));
esi=M32(edi,12);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x199d90a)g_esp=esp;eax=f_26dffd0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
M32(esi,12)=0x3u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d922:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199d930)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d930);
L199d930:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x199d93e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d93e);
}
u32 f_199d940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199d940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199d970;}
L199d961:;
edx=(esp+48);
SG(ebx);CP(0x199d96a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199d9c7;}
L199d970:;
x0=v_q(M64(ecx,0));
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x199d986)g_esp=esp;eax=f_26bd1f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
esp=esp+0xcu;
x0=v_q(M64(esp,40));
MD(esp,48)=ST(0);fp_pop();
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,48));
M32(eax,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199d9c7:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199d9d5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199d9d5);
}
u32 f_199d9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L199d9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199da11;}
L199da02:;
edx=(esp+8);
SG(ebx);CP(0x199da0b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199da46;}
L199da11:;
x0=v_q(M64(ecx,0));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
esi=M32(edi,12);
if((da>db)){goto L199da27;}
L199da21:;
x0=S_sqrtsd(x0,x0);
goto L199da2c;
L199da27:;
g_x0=x0;CP(0x199da2c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L199da2c:;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199da46:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199da54)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199da54);
}
u32 f_199da60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199da60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0x29b20e0u;
ecx=ebx;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199da94;}
L199da85:;
edx=(esp+24);
SG(ebx);CP(0x199da8e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199daee;}
L199da94:;
eax=M32(edi,28);
x0=v_q(M64(ecx,0));
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esp,16)=v_lo64(x0);
if((ca<cb)){ebx=eax;}
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dac7;}
L199dab0:;
edx=(esp+40);
ecx=ebx;
SG(ebx);CP(0x199dabb)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dafc;}
L199dac1:;
x0=v_q(M64(esp,16));
L199dac7:;
x1=v_q(M64(ebx,0));
esi=M32(edi,12);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x199dad3)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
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
L199daee:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199dafc)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dafc);
L199dafc:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=edi;
CP(0x199db0a)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199db0a);
}
u32 f_199db10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L199db10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199db45;}
L199db32:;
edx=(esp+32);
SG(ebx);CP(0x199db3b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dc23;}
L199db45:;
edi=M32(esi,28);
x1=v_q(M64(ecx,0));
edi=edi+0x10u;
M64(esp,32)=v_lo64(x1);
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199dbfb;}
L199db5e:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dbfb;}
L199db6a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199dbfb;}
L199db74:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199db95;}
L199db7a:;
edx=(esp+48);
ecx=edi;
SG(ebx);CP(0x199db85)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dc31;}
L199db8f:;
x1=v_q(M64(esp,32));
L199db95:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(0x39905c0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199dbc3;}
L199dba7:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x1);
CP(0x199dbb4)g_esp=esp;eax=f_26bcfce(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(esp,40)=ST(0);fp_pop();
x1=v_q(M64(esp,40));
esp=esp+0x8u;
goto L199dc06;
L199dbc3:;
{double a=v_g(x0),b=MD(0x3990710u,0);da=a;db=b;}
x0=x1;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199dbdb;}
L199dbd4:;
g_x0=x0;CP(0x199dbd9)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199dc03;
L199dbdb:;
g_x0=x0;g_x2=x2;CP(0x199dbe0)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(edi,0));
g_x0=x0;g_x2=x2;CP(0x199dbef)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(esp,32));
x1=S_divsd(x1,x0);
goto L199dc06;
L199dbfb:;
x0=x1;
g_x0=x0;g_x2=x2;CP(0x199dc03)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199dc03:;
x1=x0;
L199dc06:;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x1);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199dc23:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199dc31)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dc31);
L199dc31:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x199dc3f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dc3f);
}
u32 f_199dc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199dc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dc71;}
L199dc62:;
edx=(esp+8);
SG(ebx);CP(0x199dc6b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dc97;}
L199dc71:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;CP(0x199dc7d)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199dc97:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199dca5)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dca5);
}
u32 f_199dcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199dcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dce1;}
L199dcd2:;
edx=(esp+8);
SG(ebx);CP(0x199dcdb)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dd07;}
L199dce1:;
x0=v_q(M64(ecx,0));
esi=M32(edi,12);
g_x0=x0;CP(0x199dced)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199dd07:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199dd15)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dd15);
}
u32 f_199dd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199dd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dd50;}
L199dd41:;
edx=(esp+8);
SG(ebx);CP(0x199dd4a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dd78;}
L199dd50:;
x0=v_q(M64(ecx,0));
x0=S_divsd(x0,v_q(M64(0x398ff58u,0)));
eax=M32(esi,12);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199dd78:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199dd86)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199dd86);
}
u32 f_199dd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199dd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ddc0;}
L199ddb1:;
edx=(esp+8);
SG(ebx);CP(0x199ddba)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199dde8;}
L199ddc0:;
x0=v_q(M64(ecx,0));
eax=M32(esi,12);
x0=S_mulsd(x0,v_q(M64(0x398ff58u,0)));
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199dde8:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199ddf6)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199ddf6);
}
u32 f_199de00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199de00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199de30;}
L199de21:;
edx=(esp+48);
SG(ebx);CP(0x199de2a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199de8b;}
L199de30:;
x0=v_q(M64(ecx,0));
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
SG(ebx);CP(0x199de46)g_esp=esp;eax=f_26b170c(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,12);
esp=esp+0xcu;
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
x0=v_d(M32(esp,36));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199de8b:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199de99)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199de99);
}
u32 f_199dea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199dea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esp+44);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=esi;
SG(ebx);CP(0x199debf)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199df2a;}
L199decb:;
eax=M32(esi,28);
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199deee;}
L199dedf:;
edx=(esp+48);
SG(ebx);CP(0x199dee8)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199df38;}
L199deee:;
x0=v_q(M64(ecx,0));
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x199df00)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199df2a:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x199df38)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199df38);
L199df38:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199df46)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199df46);
}
u32 f_199df50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199df50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
ecx=M32(edi,28);
ebx=M32(edi,12);
ebx=ebx-ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=ebx;
if((ca<cb)){esi=ecx;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199df94;}
L199df7f:;
edx=(esp+16);
ecx=esi;
SG(ebx);CP(0x199df8a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199e03b;}
L199df94:;
x0=v_q(M64(esi,0));
esi=0x2u;
M64(esp,16)=v_lo64(x0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199e012;}
L199dfa7:;
ebx=(esi+30);

L199dfb0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199dfc9;}
L199dfb4:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L199dfe3;
L199dfc9:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199dfd8;}
L199dfd1:;
ecx=M32(edi,12);
ecx=ecx+ebx;
goto L199dfe3;
L199dfd8:;
edx=esi;
ecx=edi;
CP(0x199dfe1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L199dfe3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199dff8;}
L199dfe9:;
edx=(esp+32);
SG(ebx);CP(0x199dff2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199e030;}
L199dff8:;
x0=v_q(M64(ecx,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_minsd(x0,v_q(M64(esp,16)));
ebx=ebx+0x10u;
M64(esp,16)=v_lo64(x0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199dfb0;}
L199e012:;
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
L199e030:;
esp-=4;M32(esp,0)=0x3u;
edx=esi;
ecx=edi;
CP(0x199e03b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e03b);
L199e03b:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199e049)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e049);
}
u32 f_199e050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199e050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
ecx=M32(edi,28);
ebx=M32(edi,12);
ebx=ebx-ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=ebx;
if((ca<cb)){esi=ecx;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e094;}
L199e07f:;
edx=(esp+16);
ecx=esi;
SG(ebx);CP(0x199e08a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199e13b;}
L199e094:;
x0=v_q(M64(esi,0));
esi=0x2u;
M64(esp,16)=v_lo64(x0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199e112;}
L199e0a7:;
ebx=(esi+30);

L199e0b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199e0c9;}
L199e0b4:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L199e0e3;
L199e0c9:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199e0d8;}
L199e0d1:;
ecx=M32(edi,12);
ecx=ecx+ebx;
goto L199e0e3;
L199e0d8:;
edx=esi;
ecx=edi;
CP(0x199e0e1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L199e0e3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e0f8;}
L199e0e9:;
edx=(esp+32);
SG(ebx);CP(0x199e0f2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199e130;}
L199e0f8:;
x0=v_q(M64(ecx,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_maxsd(x0,v_q(M64(esp,16)));
ebx=ebx+0x10u;
M64(esp,16)=v_lo64(x0);
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199e0b0;}
L199e112:;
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
L199e130:;
esp-=4;M32(esp,0)=0x3u;
edx=esi;
ecx=edi;
CP(0x199e13b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e13b);
L199e13b:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199e149)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e149);
}
u32 f_199e150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L199e150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebx+20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
edi=edi^eax;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199e275;}
L199e178:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199e206;}
L199e181:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L199e2d0;}
L199e18a:;
eax=(esp+48);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x199e19b)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=esi;
if((fa==fb)){goto L199e332;}
L199e1af:;
eax=(esp+52);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x199e1c0)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e2e8;}
L199e1ce:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199e314;}
L199e1d6:;
eax=eax-esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e2f6;}
L199e1e1:;
ecx=(edi+1576);
esi=(eax+1);
CP(0x199e1ef)g_esp=esp;eax=f_199d220(ecx,0);esp+=4;
ecx=eax;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+M32(esp,56);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
goto L199e2b2;
L199e206:;
eax=(esp+56);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x199e217)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e332;}
L199e227:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199e340;}
L199e230:;
ecx=(edi+1576);
CP(0x199e23b)g_esp=esp;eax=f_199d220(ecx,0);esp+=4;
edi=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
esi=(eax+1);
eax=ecx;
ecx=M32(ebx,12);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ecx,12)=0x3u;
eax=0x1u;
esi=esi+edx;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
M64(ecx,0)=v_lo64(x0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199e275:;
esi=(edi+1576);
ecx=esi;
CP(0x199e282)g_esp=esp;eax=f_199d220(ecx,0);esp+=4;
ecx=esi;
edi=eax;
CP(0x199e28b)g_esp=esp;eax=f_199d220(ecx,0);esp+=4;
ecx=0;
edx=eax;
esp-=4;M32(esp,0)=0xffffffc0u;
ecx=ecx|edi;
CP(0x199e298)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x199e2a5)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
MD(esp,68)=ST(0);fp_pop();
x0=v_q(M64(esp,68));
esp=esp+0xcu;
L199e2b2:;
eax=M32(ebx,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199e2d0:;
M32(esp,48)=0x3d30872u;
eax=M32(esp,48);
eax=eax-0x43a206u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x199e2e8)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199e2e8);
L199e2e8:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x199e2f6)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e2f6);
L199e2f6:;
M32(esp,56)=0x3d13f74u;
edx=0x2u;
eax=M32(esp,56);
ecx=ebx;
eax=eax-0x41d8acu;
esp-=4;M32(esp,0)=eax;
CP(0x199e314)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199e314);
L199e314:;
M32(esp,56)=0x3d07b5eu;
edx=0x2u;
eax=M32(esp,56);
ecx=ebx;
eax=eax-0x4114aau;
esp-=4;M32(esp,0)=eax;
CP(0x199e332)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199e332);
L199e332:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=ebx;
CP(0x199e340)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e340);
L199e340:;
M32(esp,56)=0x3cdacacu;
edx=0x1u;
eax=M32(esp,56);
ecx=ebx;
eax=eax-0x3e45f8u;
esp-=4;M32(esp,0)=eax;
CP(0x199e35e)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199e35e);
}
u32 f_199e360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L199e360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x199e37c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(esp,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e3c1;}
L199e388:;
eax=(esi+20);
esi=M32(eax,0);
esi=esi^eax;
eax=ecx;
esp-=4;M32(esp,0)=0x5851f42du;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=0x4c957f2du;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x199e3a3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x695129deu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,1576)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x399d2694u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=0;
M32(esi,1580)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199e3c1:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199e3cf)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e3cf);
}
u32 f_199e3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199e3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
x3=(V){0,0,0,0};
M32(esp,0)=x2[0];
x3=S_cvtss2sd(x3,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(esp,24)=x1[0];
M64(esp,40)=v_lo64(x3);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
M32(esp,36)=x0[0];
CP(0x199e408)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(esp,24));
x0=S_cvtps2pd(x0,x0);
MF(esp,32)=(float)ST(0);fp_pop();
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0x199e427)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
MF(esp,28)=(float)ST(0);fp_pop();
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0x199e446)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(esp,36));
esp=esp+0x8u;
x6=S_subss(x6,v_d(M32(esp,24)));
x3=v_d(M32(0x3990974u,0));
x2=v_d(M32(0x3990a90u,0));
x1=v_d(M32(0x3990a34u,0));
x4=v_d(M32(esp,16));
x4=S_subss(x4,v_d(M32(esp,20)));
x7=x6;
x5=v_d(M32(esp,8));
x7=S_mulss(x7,x3);
x0=x6;
eax=S_tt(MF(esp,24));
x7=S_subss(x7,x2);
x0=S_mulss(x0,x6);
esi=(u8)eax;
eax=S_tt(MF(esp,20));
x7=S_mulss(x7,x6);
ecx=(u8)eax;
x0=S_mulss(x0,x6);
x7=S_addss(x7,x1);
MF(esp,12)=(float)ST(0);fp_pop();
x5=S_subss(x5,v_d(M32(esp,12)));
eax=S_tt(MF(esp,12));
x7=S_mulss(x7,x0);
x0=x4;
edx=(u8)eax;
x0=S_mulss(x0,x4);
eax=M8(esi+0x29b1d90u,0);
M32(esp,16)=x7[0];
eax=eax+ecx;
x7=x4;
M32(esp,8)=x5[0];
x7=S_mulss(x7,x3);
x0=S_mulss(x0,x4);
edi=M8(eax+0x29b1d90u,0);
x7=S_subss(x7,x2);
edi=edi+edx;
M32(esp,28)=edi;
edi=M8(eax+0x29b1d91u,0);
edi=edi+edx;
x7=S_mulss(x7,x4);
x7=S_addss(x7,x1);
x7=S_mulss(x7,x0);
x0=x5;
x0=S_mulss(x0,x5);
M32(esp,24)=x7[0];
x7=x5;
x7=S_mulss(x7,x3);
x0=S_mulss(x0,x5);
x7=S_subss(x7,x2);
x7=S_mulss(x7,x5);
x7=S_addss(x7,x1);
x7=S_mulss(x7,x0);
M32(esp,32)=x7[0];
eax=M8(esi+0x29b1d91u,0);
x2=x4;
esi=M8(eax+ecx+0x29b1d91u,0);
eax=eax+ecx;
x3=v_d(M32(0x398fe6cu,0));
esi=esi+edx;
x2=S_subss(x2,x3);
x7=x6;
x7=S_subss(x7,x3);
ecx=M8(eax+0x29b1d90u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+0x29b1d91u,0));
ecx=ecx+edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
M32(esp,20)=x2[0];
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e591;}
L199e585:;
x1=x7;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e59c;}
L199e58c:;
x0=x2;
goto L199e5a8;
L199e591:;
x1=x2;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e5a5;}
L199e598:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e5a5;}
L199e59c:;
x0=x5;
x0=S_subss(x0,x3);
goto L199e5a8;
L199e5a5:;
x0=x7;
L199e5a8:;
x3=v_d(M32(0x399a9d0u,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e5b7;}
L199e5b4:;
x1=S_xorps(x1,x3);
L199e5b7:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e5be;}
L199e5bb:;
x0=S_xorps(x0,x3);
L199e5be:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+0x29b1d91u,0));
x0=S_addss(x0,x1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e5da;}
L199e5ce:;
x5=x6;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e5e5;}
L199e5d5:;
x1=x2;
goto L199e5f8;
L199e5da:;
x5=x2;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e5f5;}
L199e5e1:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e5f5;}
L199e5e5:;
x1=v_d(M32(esp,8));
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
goto L199e5f8;
L199e5f5:;
x1=x6;
L199e5f8:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e5ff;}
L199e5fc:;
x5=S_xorps(x5,x3);
L199e5ff:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e606;}
L199e603:;
x1=S_xorps(x1,x3);
L199e606:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29b1d91u,0));
x1=S_addss(x1,x5);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,16)));
x0=S_addss(x0,x1);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e630;}
L199e624:;
x5=x7;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e63b;}
L199e62b:;
x1=x4;
goto L199e64e;
L199e630:;
x5=x4;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e64b;}
L199e637:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e64b;}
L199e63b:;
x1=v_d(M32(esp,8));
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
goto L199e64e;
L199e64b:;
x1=x7;
L199e64e:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e655;}
L199e652:;
x5=S_xorps(x5,x3);
L199e655:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e65c;}
L199e659:;
x1=S_xorps(x1,x3);
L199e65c:;
edx=M32(esp,28);
x1=S_addss(x1,x5);
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x29b1d91u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e68d;}
L199e670:;
M32(esp,12)=x6[0];
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e69b;}
L199e67a:;
x3=v_d(M32(0x399a9d0u,0));
x5=x4;
M32(esp,12)=x6[0];
goto L199e6ae;
L199e68d:;
M32(esp,12)=x4[0];
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e6ab;}
L199e697:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e6ab;}
L199e69b:;
x5=v_d(M32(esp,8));
x5=S_subss(x5,v_d(M32(0x398fe6cu,0)));
goto L199e6ae;
L199e6ab:;
x5=x6;
L199e6ae:;
x2=v_d(M32(esp,12));
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e6bb;}
L199e6b8:;
x2=S_xorps(x2,x3);
L199e6bb:;
M32(esp,12)=x2[0];
x2=v_d(M32(esp,20));
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e6ce;}
L199e6cb:;
x5=S_xorps(x5,x3);
L199e6ce:;
x5=S_addss(x5,v_d(M32(esp,12)));
eax=(eax&0xffffff00u)|(u8)(M8(esi+0x29b1d90u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
x1=S_subss(x1,x5);
x1=S_mulss(x1,v_d(M32(esp,16)));
x1=S_addss(x1,x5);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
x0=S_addss(x0,x1);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e708;}
L199e6fc:;
x5=x7;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e713;}
L199e703:;
x1=x2;
goto L199e71e;
L199e708:;
x5=x2;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e71b;}
L199e70f:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e71b;}
L199e713:;
x1=v_d(M32(esp,8));
goto L199e71e;
L199e71b:;
x1=x7;
L199e71e:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e725;}
L199e722:;
x5=S_xorps(x5,x3);
L199e725:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e72c;}
L199e729:;
x1=S_xorps(x1,x3);
L199e72c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+0x29b1d90u,0));
x1=S_addss(x1,x5);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e745;}
L199e73c:;
x5=x6;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e750;}
L199e743:;
goto L199e75b;
L199e745:;
x5=x2;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e758;}
L199e74c:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e758;}
L199e750:;
x2=v_d(M32(esp,8));
goto L199e75b;
L199e758:;
x2=x6;
L199e75b:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e762;}
L199e75f:;
x5=S_xorps(x5,x3);
L199e762:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e769;}
L199e766:;
x2=S_xorps(x2,x3);
L199e769:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29b1d90u,0));
x2=S_addss(x2,x5);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(esp,16)));
x1=S_addss(x1,x2);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e793;}
L199e787:;
x5=x7;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e79e;}
L199e78e:;
x2=x4;
goto L199e7ac;
L199e793:;
x5=x4;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e7a9;}
L199e79a:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e7a9;}
L199e79e:;
x7=v_d(M32(esp,8));
x2=x7;
goto L199e7b2;
L199e7a9:;
x2=x7;
L199e7ac:;
x7=v_d(M32(esp,8));
L199e7b2:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e7b9;}
L199e7b6:;
x5=S_xorps(x5,x3);
L199e7b9:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e7c0;}
L199e7bd:;
x2=S_xorps(x2,x3);
L199e7c0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x29b1d90u,0));
x2=S_addss(x2,x5);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e7d9;}
L199e7d0:;
x5=x6;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e7e4;}
L199e7d7:;
goto L199e7ec;
L199e7d9:;
x5=x4;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e7e9;}
L199e7e0:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e7e9;}
L199e7e4:;
x4=x7;
goto L199e7ec;
L199e7e9:;
x4=x6;
L199e7ec:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e7f3;}
L199e7f0:;
x5=S_xorps(x5,x3);
L199e7f3:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199e7fa;}
L199e7f7:;
x4=S_xorps(x4,x3);
L199e7fa:;
x4=S_addss(x4,x5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x2=S_subss(x2,x4);
x2=S_mulss(x2,v_d(M32(esp,8)));
x2=S_addss(x2,x4);
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(esp,16)));
x1=S_addss(x1,x2);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
x0=S_addss(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_199e830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199e830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e865;}
L199e852:;
edx=(esp+16);
SG(ebx);CP(0x199e85b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199e90c;}
L199e865:;
eax=M32(edi,28);
x0=v_q(M64(ecx,0));
eax=eax+0x10u;
M64(esp,16)=v_lo64(x0);
x0=(V){0,0,0,0};
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e8a1;}
L199e87d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e8a1;}
L199e884:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199e8a1;}
L199e88a:;
edx=0x2u;
ecx=edi;
CP(0x199e896)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
goto L199e8a7;
L199e8a1:;
M64(esp,8)=v_lo64(x0);
L199e8a7:;
eax=M32(edi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199e8cb;}
L199e8b2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e8cb;}
L199e8b9:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199e8cb;}
L199e8bf:;
edx=0x3u;
ecx=edi;
CP(0x199e8cb)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
L199e8cb:;
x1=v_q(M64(esp,8));
x2=(V){0,0,0,0};
esi=M32(edi,12);
x2=S_cvtsd2ss(x2,x0);
x0=v_q(M64(esp,16));
x1=S_cvtpd2ps(x1,x1);
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;CP(0x199e8ee)g_esp=esp;eax=f_199e3d0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x0=S_cvtss2sd(x0,x0);
M32(esi,12)=0x3u;
eax=0x1u;
M64(esi,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199e90c:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=edi;
CP(0x199e91a)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199e91a);
}
u32 f_199e920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L199e920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x29b20e0u;
ecx=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e957;}
L199e944:;
edx=(esp+24);
SG(ebx);CP(0x199e94d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ea0a;}
L199e957:;
eax=M32(esi,28);
x0=v_q(M64(ecx,0));
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M64(esp,16)=v_lo64(x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e988;}
L199e975:;
edx=(esp+40);
SG(ebx);CP(0x199e97e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ea18;}
L199e988:;
eax=M32(esi,28);
x1=v_q(M64(ecx,0));
eax=eax+0x20u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esp,8)=v_lo64(x1);
if((ca<cb)){edi=eax;}
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199e9bb;}
L199e9a4:;
edx=(esp+56);
ecx=edi;
SG(ebx);CP(0x199e9af)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ea26;}
L199e9b5:;
x1=v_q(M64(esp,8));
L199e9bb:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L199e9ec;}
L199e9c5:;
x1=S_maxsd(x1,v_q(M64(esp,16)));
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
x0=S_minsd(x0,x1);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199e9ec:;
M32(esp,8)=0x3ee162au;
edx=0x3u;
eax=M32(esp,8);
ecx=esi;
eax=eax-0x5eafa2u;
esp-=4;M32(esp,0)=eax;
CP(0x199ea0a)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x199ea0a);
L199ea0a:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199ea18)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199ea18);
L199ea18:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x199ea26)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199ea26);
L199ea26:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=esi;
CP(0x199ea34)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199ea34);
}
u32 f_199ea40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L199ea40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ea70;}
L199ea61:;
edx=(esp+8);
SG(ebx);CP(0x199ea6a)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199eab1;}
L199ea70:;
x1=v_q(M64(ecx,0));
x0=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L199ea87;}
L199ea7d:;
x0=v_q(M64(0x3990480u,0));
goto L199ea95;
L199ea87:;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L199ea95;}
L199ea8d:;
x0=v_q(M64(0x3990fe8u,0));
L199ea95:;
eax=M32(esi,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199eab1:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199eabf)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199eabf);
}
u32 f_199eac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L199eac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199eaf0;}
L199eae1:;
edx=(esp+48);
SG(ebx);CP(0x199eaea)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199eb2a;}
L199eaf0:;
x0=v_q(M64(ecx,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x199eb01)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
esp=esp+0x8u;
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199eb2a:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x199eb38)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199eb38);
}
u32 f_199eb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L199eb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x308u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x199eb55)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
esi=esi^M32(ebp,8);
edi=edx;
edi=edi^0x0u;
SG(ebx);CP(0x199eb67)g_esp=esp;eax=f_26b9e64(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
ecx=ecx+0x14u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=0x5851f42du;
esp-=4;M32(esp,0)=0x4c957f2du;
eax=eax^esi;
M32(esp,88)=ecx;
esi=M32(ecx,0);
edx=edx^edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esi=esi^ecx;
CP(0x199eb8b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x695129deu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,1576)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x399d2694u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,1580)=edx;
edx=0x38f6758u;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=0x29b1c88u;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x199ebb6)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
x0=v_q(M64(0x3990650u,0));
edi=0x2u;
edx=edi;
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(esi,12);
eax=eax+0x10u;
M32(esi,12)=eax;
eax=eax+0xffffffe0u;
M32(esp,68)=eax;

L199ebf0:;
ecx=M8(edx+0x38f6787u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199ebf0;}
L199ec0c:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
edx=M32(eax+ecx*4,0);
M32(esp,44)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ec4a;}
L199ec27:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ec3f;}
L199ec34:;
eax=0x6970u;
{u16 a=(u16)eax,b=M16(edx,20);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ec72;}
L199ec3f:;
edx=M32(edx,8);
M32(esp,44)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ec27;}
L199ec4a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(esi+20);
edx=(u32)(i32)(i8)M8(0x3d14f47u,0);
M8(esp,23)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=esi;
M32(esp,40)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199eca7;}
L199ec69:;
CP(0x199ec6e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L199ecc7;
L199ec72:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
ecx=(esi+20);
M8(esp,23)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
eax=M8(esp,23);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199ee74;}
L199ec99:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,23));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L199ee74;
L199eca7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x3fu;
edx=(eax+312);
CP(0x199ecb8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199ecc7:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a2188;}
L199ecd3:;
ecx=M32(esp,40);
eax=M8(esp,23);
edx=M32(esp,80);
{u32 t=(ecx+40),b=0x17u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x17u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x2u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=0x6970u;
M16(esi,20)=(u16)eax;
M8(esi,22)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,80);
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
if((fa<=fb)){goto L199ee6d;}
L199ed57:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199ee6d;}
L199ed62:;
eax=eax+eax;
M32(esp,36)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_19a2195(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L199ed73:;
esi=(eax*4);
eax=M32(esp,80);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,40)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199edab;}
L199ed90:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199edab;}
L199ed9b:;
ecx=M32(ebp,8);
CP(0x199eda3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L199edc1;
L199edab:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199edb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L199edc1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199edcd;}
L199edc5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2188;}
L199edcd:;
eax=M32(esp,40);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,80);
edx=M32(eax,0);
edx=edx^eax;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edx;
if(((i32)fa<=(i32)fb)){goto L199edfa;}
L199eded:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=0;
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L199edfa:;
eax=M32(edx,0);
ecx=0;
M32(esp,52)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199ee48;}
L199ee06:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ee3d;}
L199ee10:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,36);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ee10;}
L199ee35:;
ecx=M32(esp,52);
edx=M32(esp,64);
L199ee3d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,52)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199ee06;}
L199ee48:;
esi=M32(ebp,8);
ecx=esi;
edx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x199ee5b)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,72);
esp=esp+0x8u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,8)=edi;
goto L199ee70;
L199ee6d:;
esi=M32(ebp,8);
L199ee70:;
edx=M32(esp,44);
L199ee74:;
eax=M32(esi,12);
edi=0x5u;
esi=M32(esp,68);
eax=eax-0x10u;
M32(esp,112)=edx;
x2=v_q(M64(esp,112));
M32(esp,124)=edi;
M32(esp,56)=eax;
M32(esp,36)=0x0u;

L199eea0:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f2fd;}
L199eeac:;
esi=M32(esi,0);
eax=edi;
M32(esp,60)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199f22b;}
L199eebd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199ef25;}
L199eec2:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L199f017;}
L199eecb:;
ecx=M32(esp,60);
edx=edx+0xcu;
edi=0x1u;
esi=esi+0x18u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
esi=M32(esp,44);
L199eef1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,32)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199ef06;}
L199ef01:;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ef1c;}
L199ef06:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ef14;}
L199ef0d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L199eef1;
L199ef14:;
M32(esp,32)=0x29b20e0u;
L199ef1c:;
edi=M32(esp,32);
goto L199f230;
L199ef25:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199f017;}
L199ef3f:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199ef61;}
L199ef47:;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,32)=eax;
edi=eax;
goto L199f230;
L199ef61:;
eax=M32(esi,24);
M32(esp,40)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199ef14;}
L199ef74:;
M64(esp,200)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,204);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,200);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,60);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,40);
ecx=ecx+edi;
L199efe2:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,32)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f005;}
L199eff2:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199ef1c;}
L199f005:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ef14;}
L199f010:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L199efe2;
L199f017:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199f182;}
L199f023:;
switch(eax){case 0:goto L199f128;case 1:goto L199f0a3;case 2:goto L199f02a;case 3:goto L199f144;case 4:goto L199f117;case 5:goto L199f230;case 6:goto L199f20f;case 7:goto L199f1ef;case 8:goto L199f1df;case 9:goto L199f20f;case 10:goto L199fc3d;case 11:goto L199fbc3;case 12:goto L199fb5a;case 13:goto L199fc5d;case 14:goto L199fc19;case 15:goto L19a04b2;case 16:goto L19a0407;case 17:goto L19a03ac;case 18:goto L19a04cc;case 19:goto L19a0496;case 20:goto L19a0c1b;case 21:goto L19a0b91;case 22:goto L19a0b18;case 23:goto L19a0c34;case 24:goto L19a0c0a;case 25:goto L19a0cea;case 26:goto L19a0cc9;case 27:goto L19a0ca9;case 28:goto L19a0c99;case 29:goto L19a0cc9;case 30:goto L19a170e;case 31:goto L19a167a;case 32:goto L19a1611;case 33:goto L19a172e;case 34:goto L19a16ea;case 35:goto L19a1f93;case 36:goto L19a1eea;case 37:goto L19a1e78;case 38:goto L19a1fad;case 39:goto L19a1f6b;default:BADJMP(0x199f023,eax);}
L199f02a:;
M64(esp,208)=v_lo64(x2);
ecx=M32(esp,212);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,208);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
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
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,32)=ecx;
edi=ecx;
goto L199f1be;
L199f0a3:;
ecx=M32(esp,120);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
edx=M32(esp,116);
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x18u;
eax=eax^edx;
edx=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L199f1be;
L199f117:;
eax=M32(esp,60);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L199f1a8;
L199f128:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L199f1c2;
L199f144:;
eax=edx;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x18u;
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L199f1be;
L199f182:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L199f1a8:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi+0x18u;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L199f1be:;
edx=M32(esp,44);
L199f1c2:;
esi=M32(esp,124);
L199f1c6:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f21a;}
L199f1d3:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199f20f;}
L199f1d8:;
switch(eax){case 0:goto L199f230;case 1:goto L199f20f;case 2:goto L199f1ef;case 3:goto L199f1df;case 4:goto L199f20f;case 5:goto L199fc3d;case 6:goto L199fbc3;case 7:goto L199fb5a;case 8:goto L199fc5d;case 9:goto L199fc19;case 10:goto L19a04b2;case 11:goto L19a0407;case 12:goto L19a03ac;case 13:goto L19a04cc;case 14:goto L19a0496;case 15:goto L19a0c1b;case 16:goto L19a0b91;case 17:goto L19a0b18;case 18:goto L19a0c34;case 19:goto L19a0c0a;case 20:goto L19a0cea;case 21:goto L19a0cc9;case 22:goto L19a0ca9;case 23:goto L19a0c99;case 24:goto L19a0cc9;case 25:goto L19a170e;case 26:goto L19a167a;case 27:goto L19a1611;case 28:goto L19a172e;case 29:goto L19a16ea;case 30:goto L19a1f93;case 31:goto L19a1eea;case 32:goto L19a1e78;case 33:goto L19a1fad;case 34:goto L19a1f6b;default:BADJMP(0x199f1d8,eax);}
L199f1df:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199f230;}
L199f1ed:;
goto L199f21a;
L199f1ef:;
edx=(esp+112);
CP(0x199f1f8)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,112);
x2=v_q(M64(esp,112));
esi=M32(esp,124);
eax=(u8)eax;
M32(esp,44)=edx;
goto L199f216;
L199f20f:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L199f216:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f230;}
L199f21a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f22b;}
L199f224:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L199f1c6;
L199f22b:;
edi=0x29b20e0u;
L199f230:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa!=fb)){goto L199f2ee;}
L199f23e:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,52)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L199f2ee;}
L199f250:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,23)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199f2ee;}
L199f260:;
ecx=M32(esp,80);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,40)=esi;
esi=M32(esp,52);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,72)=ecx;
edx=(ecx+12);
ecx=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,40);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,72);
L199f2b4:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f2c5;}
L199f2c0:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199f2d8;}
L199f2c5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f2d3;}
L199f2cc:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L199f2b4;
L199f2d3:;
ecx=0x29b20e0u;
L199f2d8:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199f3d7;}
L199f2e2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f398;}
L199f2ea:;
esi=M32(esp,60);
L199f2ee:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a219d;}
L199f2f8:;
goto L199f3ef;
L199f2fd:;
edx=M32(esp,80);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199f321;}
L199f308:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199f31a;}
L199f30d:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L199f32a;
L199f31a:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L199f326;
L199f321:;
eax=M32(esi,0);
eax=eax+0x10u;
L199f326:;
ecx=M32(eax,0);
ecx=ecx+eax;
L199f32a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f389;}
L199f32e:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
L199f360:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f371;}
L199f36c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199f37f;}
L199f371:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f385;}
L199f378:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L199f360;
L199f37f:;
esi=M32(esp,68);
goto L199f38e;
L199f385:;
esi=M32(esp,68);
L199f389:;
ecx=0x29b20e0u;
L199f38e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a2408;}
L199f398:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a066a;}
L199f3a2:;
eax=M32(esp,36);
esi=(esp+304);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,68)=esi;
M32(esp,36)=eax;
MV(esp,304)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a22a4;}
L199f3ca:;
edx=M32(esp,44);
edi=M32(esp,124);
goto L199eea0;
L199f3d7:;
esi=M32(esp,60);
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,23));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L199f2ee;
L199f3ef:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a062b;}
L199f3ff:;
ecx=M32(esp,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a21a5;}
L199f40b:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f426;}
L199f410:;
x1=v_q(M64(esp,112));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a21bf;}
L199f424:;
goto L199f44f;
L199f426:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f440;}
L199f42b:;
ecx=(esp+112);
CP(0x199f434)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a21d9;}
L199f43c:;
ecx=M32(esp,124);
L199f440:;
x1=v_q(M64(esp,112));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199fb37;}
L199f44f:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L199fb37;}
L199f469:;
x0=(V){0,0,0,0};
M32(esp,440)=0x0u;
edx=(esp+336);
MV(esp,336)=x0;
ecx=esi;
MV(esp,352)=x0;
MV(esp,368)=x0;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
M64(esp,432)=v_lo64(x0);
CP(0x199f4be)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+336);
eax=(esp+132);
M32(esp,132)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x199f4dd)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,124),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199f502;}
L199f4e9:;
x1=v_q(M64(esp,112));
ecx=(esp+336);
g_x1=x1;CP(0x199f4fb)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+132),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L199f502:;
edx=(esp+132);
ecx=(esp+336);
CP(0x199f515)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,132);
edi=edi-eax;
eax=(esp+112);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,52)=edi;
CP(0x199f52f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,136);
edx=eax;
esp=esp+0x4u;
M32(esp,44)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L199f56e;}
L199f543:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,48)=edi;
eax=(esp+112);
M32(esp,132)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x199f55e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,44)=ecx;
M32(esp,132)=ecx;
L199f56e:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2235;}
L199f57a:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a2235;}
L199f586:;
edx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(esp,72)=edx;
edx=(esi+24);
edi=edi+edx;
M32(esp,68)=eax;
M32(esp,76)=edi;
edi=M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199f754;}
L199f5ad:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a222d;}
L199f5bf:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,88)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,64)=eax;
eax=M32(esp,80);
M32(esp,28)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f5fb;}
L199f5ee:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L199f603;
L199f5fb:;
M32(esp,24)=0xffffffffu;
L199f603:;
eax=M32(esp,88);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f61c;}
L199f60f:;
eax=M32(esp,88);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L199f61f;
L199f61c:;
eax=eax|0xffffffffu;
L199f61f:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L199f670;}
L199f62a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L199f65f;}
L199f632:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199f63f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,44);
esp=esp+0x10u;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f6fa;}
L199f652:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f6fa;}
L199f65a:;
goto L19a220d;
L199f65f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199f668)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
esp=esp+0x10u;
goto L199f67e;
L199f670:;
edi=M32(ebp,8);
ecx=edi;
edx=M32(esp,24);
CP(0x199f67e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199f67e:;
ecx=M32(esp,28);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f692;}
L199f68a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a220d;}
L199f692:;
edx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f6c2;}
L199f69a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199f6c2;}
L199f69e:;
eax=M32(esp,44);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(esp,40);
esp-=4;M32(esp,0)=eax;
CP(0x199f6bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,100);
esp=esp+0xcu;
L199f6c2:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199f6dc;}
L199f6ca:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x199f6d7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199f6f2;
L199f6dc:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199f6ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L199f6f2:;
ecx=M32(esp,28);
edi=M32(esp,48);
L199f6fa:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,88);
ecx=ecx-M32(esp,88);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,32);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,44);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199f74e;}
L199f730:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L199f740:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199f740;}
L199f74e:;
M32(esi,8)=ecx;
edx=(esi+24);
L199f754:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f768;}
L199f758:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L199f858;
L199f768:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199f782;}
L199f774:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f774;}
L199f782:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,52)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a21f3;}
L199f799:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,23)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a222d;}
L199f7b4:;
eax=M32(esp,80);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,24)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f7ea;}
L199f7d3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199f7ea;}
L199f7de:;
ecx=M32(ebp,8);
edx=eax;
CP(0x199f7e8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199f7fa;
L199f7ea:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199f7f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L199f7fa:;
ecx=M32(esp,24);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f80e;}
L199f806:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a220d;}
L199f80e:;
edx=M32(esp,40);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,36);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199f854;}
L199f830:;
edx=0;
esi=edi;
L199f834:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L199f834;}
L199f850:;
esi=M32(esp,60);
L199f854:;
ecx=M32(esp,52);
L199f858:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,44);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199fa70;}
L199f875:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,24)=ecx;
M32(esp,48)=eax;
M32(esp,36)=edx;

L199f890:;
eax=M32(esi,20);
edi=(esi+20);
M32(esp,40)=eax;
eax=eax+edi;
edi=M32(ebp,8);
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199f8ef;}
L199f8a6:;
eax=(ecx+1);
M32(esp,268)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+256);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,260)=v_lo64(x0);
SG(edi);CP(0x199f8d6)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,44);
esp=esp+0x4u;
edx=M32(esp,36);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
ecx=M32(esp,24);
MV(eax,0)=x0;
L199f8ef:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,24)=ecx;
M32(esp,36)=edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199f890;}
L199f901:;
{u32 a=M32(esp,44),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L19a2226;}
L199f915:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,68);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
eax=(edi+20);
M32(esp,64)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,52)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f953;}
L199f946:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L199f95b;
L199f953:;
M32(esp,24)=0xffffffffu;
L199f95b:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199f974;}
L199f967:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L199f977;
L199f974:;
eax=eax|0xffffffffu;
L199f977:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if(((i32)fa>=(i32)fb)){goto L199f9c9;}
L199f982:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L199f9b5;}
L199f98a:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199f997)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199fa44;}
L199f9a6:;
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199fa44;}
L199f9b0:;
goto L19a221a;
L199f9b5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199f9be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L199f9da;
L199f9c9:;
edx=M32(esp,24);
ecx=edi;
CP(0x199f9d4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L199f9da:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199f9ea;}
L199f9e2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a221a;}
L199f9ea:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199fa16;}
L199f9f2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199fa16;}
L199f9f6:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,44);
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x199fa0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L199fa16:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199fa2e;}
L199fa1e:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x199fa29)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199fa44;
L199fa2e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199fa41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L199fa44:;
ecx=M32(esp,52);
edi=M32(esp,48);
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
L199fa70:;
ecx=M32(esp,72);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=edx;
ecx=(edx-0x1u);
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199fb00;}
L199fa8e:;
edi=M32(esp,76);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L199faa0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199faf0;}
L199faa6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,224)=eax;
eax=M32(edi,8);
M32(esp,232)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,228)=ecx;
ecx=M32(ebp,8);
M32(esp,236)=eax;
eax=(esp+224);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x199fae2)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,28);
esp=esp+0x4u;
MV(eax,0)=x0;
L199faf0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L199faa0;}
L199fafc:;
edx=M32(esp,40);
L199fb00:;
ecx=M32(esp,76);
L199fb04:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199fb21;}
L199fb0c:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x199fb1e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L199fb21:;
ecx=M32(ebp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x199fb30)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L19a0628;
L199fb37:;
eax=M32(esp,116);
edx=(ecx-0x1u);
ecx=M32(esp,112);
M32(esp,40)=eax;
M32(esp,28)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199fc97;}
L199fb53:;
switch(edx){case 0:goto L199fc3d;case 1:goto L199fbc3;case 2:goto L199fb5a;case 3:goto L199fc5d;case 4:goto L199fc19;case 5:goto L19a04b2;case 6:goto L19a0407;case 7:goto L19a03ac;case 8:goto L19a04cc;case 9:goto L19a0496;case 10:goto L19a0c1b;case 11:goto L19a0b91;case 12:goto L19a0b18;case 13:goto L19a0c34;case 14:goto L19a0c0a;case 15:goto L19a0cea;case 16:goto L19a0cc9;case 17:goto L19a0ca9;case 18:goto L19a0c99;case 19:goto L19a0cc9;case 20:goto L19a170e;case 21:goto L19a167a;case 22:goto L19a1611;case 23:goto L19a172e;case 24:goto L19a16ea;case 25:goto L19a1f93;case 26:goto L19a1eea;case 27:goto L19a1e78;case 28:goto L19a1fad;case 29:goto L19a1f6b;default:BADJMP(0x199fb53,edx);}
L199fb5a:;
M64(esp,216)=v_lo64(x1);
ecx=M32(esp,220);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,216);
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
edi=eax*0x5bd1e995u;
L199fba7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L199fccf;
L199fbc3:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,120);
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
edi=edi^eax;
goto L199fba7;
L199fc19:;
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
goto L199fccf;
L199fc3d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,28);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L199fcd3;
L199fc5d:;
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
goto L199fccf;
L199fc97:;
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
L199fccf:;
eax=M32(esp,28);
L199fcd3:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199fce5;}
L199fcd9:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a05e8;}
L199fce5:;
ecx=esi;
CP(0x199fcec)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a0379;}
L199fcf8:;
x0=(V){0,0,0,0};
M32(esp,552)=eax;
edx=(esp+448);
MV(esp,448)=x0;
ecx=esi;
MV(esp,464)=x0;
MV(esp,480)=x0;
MV(esp,496)=x0;
MV(esp,512)=x0;
MV(esp,528)=x0;
M64(esp,544)=v_lo64(x0);
CP(0x199fd49)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+448);
eax=(esp+88);
M32(esp,88)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x199fd62)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,124),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199fd84;}
L199fd6e:;
x1=v_q(M64(esp,112));
ecx=(esp+448);
g_x1=x1;CP(0x199fd80)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L199fd84:;
edx=(esp+88);
ecx=(esp+448);
CP(0x199fd94)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,88);
edi=edi-eax;
eax=(esp+112);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,56)=edi;
CP(0x199fdab)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,92);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L199fde1;}
L199fdbc:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,52)=edi;
eax=(esp+112);
M32(esp,88)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x199fdd4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,88)=ecx;
L199fde1:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a228a;}
L199fded:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a228a;}
L199fdf9:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,72)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,68)=eax;
M32(esp,84)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199ffb4;}
L199fe1b:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2282;}
L199fe2d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,44)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,64)=eax;
eax=M32(esp,80);
M32(esp,28)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199fe69;}
L199fe5c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L199fe71;
L199fe69:;
M32(esp,24)=0xffffffffu;
L199fe71:;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199fe8a;}
L199fe7d:;
eax=M32(esp,44);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L199fe8d;
L199fe8a:;
eax=eax|0xffffffffu;
L199fe8d:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=eax;
if(((i32)fa>=(i32)fb)){goto L199fedb;}
L199fe98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L199fecd;}
L199fea0:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199fead)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,44);
esp=esp+0x10u;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ff60;}
L199fec0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ff60;}
L199fec8:;
goto L19a2269;
L199fecd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199fed6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L199fee7;
L199fedb:;
edx=M32(esp,24);
ecx=M32(ebp,8);
CP(0x199fee7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199fee7:;
ecx=M32(esp,28);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199fefb;}
L199fef3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2269;}
L199fefb:;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ff2b;}
L199ff03:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199ff2b;}
L199ff07:;
eax=M32(esp,32);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
CP(0x199ff24)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,56);
esp=esp+0xcu;
L199ff2b:;
eax=M32(esp,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199ff46;}
L199ff33:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=eax;
CP(0x199ff41)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199ff5c;
L199ff46:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199ff59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L199ff5c:;
ecx=M32(esp,28);
L199ff60:;
edx=M32(esp,36);
eax=ecx;
eax=eax-M32(esp,44);
ecx=ecx-M32(esp,44);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,48);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199ffb1;}
L199ff96:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L199ffa3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L199ffa3;}
L199ffb1:;
M32(esi,8)=ecx;
L199ffb4:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199ffcc;}
L199ffbc:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L19a00c4;
L199ffcc:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199ffed;}
L199ffd9:;

L199ffe0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199ffe0;}
L199ffed:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,36)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a224f;}
L19a0004:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,52)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a2282;}
L19a0020:;
ecx=eax;
eax=M32(esp,80);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,76)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a0056;}
L19a003f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a0056;}
L19a004a:;
ecx=M32(ebp,8);
edx=eax;
CP(0x19a0054)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19a0066;
L19a0056:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a0063)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19a0066:;
ecx=M32(esp,76);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a007a;}
L19a0072:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2269;}
L19a007a:;
edx=M32(esp,40);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,24);
edx=M32(esp,52);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a00c0;}
L19a009d:;
ecx=0;
esi=edx;
L19a00a1:;
eax=(ecx+edi);
eax=eax+M32(edi,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a00a1;}
L19a00bc:;
esi=M32(esp,60);
L19a00c0:;
ecx=M32(esp,36);
L19a00c4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a02e0;}
L19a00e1:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
M32(esp,76)=ecx;
M32(esp,48)=eax;
M32(esp,24)=edx;

L19a0100:;
eax=M32(esi,20);
edi=(esi+20);
M32(esp,40)=eax;
eax=eax+edi;
edi=M32(ebp,8);
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a015f;}
L19a0116:;
eax=(ecx+1);
M32(esp,284)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+272);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,276)=v_lo64(x0);
SG(edi);CP(0x19a0146)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,44);
esp=esp+0x4u;
edx=M32(esp,24);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
ecx=M32(esp,76);
MV(eax,0)=x0;
L19a015f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,76)=ecx;
M32(esp,24)=edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a0100;}
L19a0171:;
{u32 a=M32(esp,32),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L19a2226;}
L19a0185:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,68);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
eax=(edi+20);
M32(esp,52)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,36)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a01c3;}
L19a01b6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19a01cb;
L19a01c3:;
M32(esp,24)=0xffffffffu;
L19a01cb:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a01e4;}
L19a01d7:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19a01e7;
L19a01e4:;
eax=eax|0xffffffffu;
L19a01e7:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=eax;
if(((i32)fa>=(i32)fb)){goto L19a0239;}
L19a01f2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19a0225;}
L19a01fa:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a0207)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a02b4;}
L19a0216:;
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a02b4;}
L19a0220:;
goto L19a2276;
L19a0225:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a022e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L19a024a;
L19a0239:;
edx=M32(esp,24);
ecx=edi;
CP(0x19a0244)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L19a024a:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a025a;}
L19a0252:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a2276;}
L19a025a:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0286;}
L19a0262:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0286;}
L19a0266:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,68);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19a027f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L19a0286:;
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a029e;}
L19a028e:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19a0299)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19a02b4;
L19a029e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,44);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19a02b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19a02b4:;
ecx=M32(esp,36);
edi=M32(esp,48);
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
L19a02e0:;
ecx=M32(esp,72);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,40)=edx;
ecx=(edx-0x1u);
M32(esp,76)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a0370;}
L19a02fe:;
edi=M32(esp,84);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L19a0310:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0360;}
L19a0316:;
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
SG(edi);CP(0x19a0352)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,80);
esp=esp+0x4u;
MV(eax,0)=x0;
L19a0360:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,76)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19a0310;}
L19a036c:;
edx=M32(esp,40);
L19a0370:;
ecx=M32(esp,84);
goto L199fb04;
L19a0379:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,24)=ecx;
M32(esp,84)=edx;
M32(esp,168)=ecx;
M32(esp,172)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a04cc;}
L19a03a5:;
switch(eax){case 0:goto L19a04b2;case 1:goto L19a0407;case 2:goto L19a03ac;case 3:goto L19a04cc;case 4:goto L19a0496;case 5:goto L19a0c1b;case 6:goto L19a0b91;case 7:goto L19a0b18;case 8:goto L19a0c34;case 9:goto L19a0c0a;case 10:goto L19a0cea;case 11:goto L19a0cc9;case 12:goto L19a0ca9;case 13:goto L19a0c99;case 14:goto L19a0cc9;case 15:goto L19a170e;case 16:goto L19a167a;case 17:goto L19a1611;case 18:goto L19a172e;case 19:goto L19a16ea;case 20:goto L19a1f93;case 21:goto L19a1eea;case 22:goto L19a1e78;case 23:goto L19a1fad;case 24:goto L19a1f6b;default:BADJMP(0x19a03a5,eax);}
L19a03ac:;
x0=v_q(M64(esp,168));
M64(esp,184)=v_lo64(x0);
ecx=M32(esp,188);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,184);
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
goto L19a04ed;
L19a0407:;
M32(esp,148)=0x0u;
eax=edx;
M32(esp,148)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0431;}
L19a0427:;
M32(esp,24)=0x0u;
goto L19a0435;
L19a0431:;
M32(esp,84)=edx;
L19a0435:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(esp,84);}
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
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19a0504;
L19a0496:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,40)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,40);
goto L19a04f8;
L19a04b2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L19a0504;
L19a04cc:;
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
L19a04ed:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19a04f8:;
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L19a0504:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0598;}
L19a050c:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0539;}
L19a051d:;

L19a0520:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0520;}
L19a0539:;
eax=M32(esp,52);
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
edx=M32(esp,52);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0587;}
L19a056d:;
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
L19a0587:;
M32(edi,12)=0x0u;
ecx=M32(esp,116);
eax=M32(esp,112);
goto L19a05ec;
L19a0598:;
ecx=M32(edi,28);
edx=M32(esp,52);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a05c5;}
L19a05a6:;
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
L19a05c5:;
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
ecx=M32(esp,116);
eax=M32(esp,112);
goto L19a05ec;
L19a05e8:;
ecx=M32(esp,40);
L19a05ec:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,120);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,124);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,124),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a062b;}
L19a060d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a062b;}
L19a0613:;
eax=M32(esp,112);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a062b;}
L19a061d:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19a0628)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19a0628:;
esp=esp+0x4u;
L19a062b:;
edx=M32(esp,56);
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
if(((i32)fa<(i32)fb)){goto L19a0686;}
L19a064d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a0686;}
L19a0653:;
ecx=M32(edx,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19a0686;}
L19a065b:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=eax;
CP(0x19a0665)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L19a0686;
L19a066a:;
edx=M32(esp,56);
eax=(esp+112);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,76);
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a0683)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19a0686:;
ecx=M32(ebp,8);
edi=0x4u;
x0=v_q(M64(0x3990e78u,0));
edx=edi;
eax=M32(ecx,12);
eax=eax-0x10u;
M32(ecx,12)=eax;
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(ecx,12);
eax=eax+0x10u;
M32(ecx,12)=eax;
eax=eax+0xffffffe0u;
M32(esp,64)=eax;

L19a06c0:;
ecx=M8(edx+0x38f678bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a06c0;}
L19a06dc:;
edx=M32(esp,80);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
esi=M32(eax+ecx*4,0);
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0718;}
L19a06f7:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a070d;}
L19a0704:;
{u32 a=M32(esi,20),b=0x65677568u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0747;}
L19a070d:;
esi=M32(esi,8);
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a06f7;}
L19a0718:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
M8(esp,23)=(u8)ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M32(esp,40)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a0820;}
L19a0739:;
ecx=eax;
CP(0x19a0740)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19a0842;
L19a0747:;
ecx=M32(esp,80);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a076b;}
L19a0765:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
L19a076b:;
eax=M32(ebp,8);
edx=0x5u;
edi=M32(esp,64);
M32(esp,96)=esi;
x2=v_q(M64(esp,96));
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,108)=edx;
M32(esp,40)=eax;
M32(esp,56)=0x0u;

L19a07a0:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0db9;}
L19a07ac:;
ecx=M32(edi,0);
eax=edx;
M32(esp,60)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a0ce5;}
L19a07bd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a0a13;}
L19a07c6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0b05;}
L19a07cf:;
edx=M32(esp,44);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19a07f1:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,32)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a080e;}
L19a0801:;
eax=M32(esp,44);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0a0a;}
L19a080e:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0a02;}
L19a0819:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19a07f1;
L19a0820:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
edx=(ecx+312);
ecx=eax;
esp-=4;M32(esp,0)=0x41u;
CP(0x19a0833)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19a0842:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a23fb;}
L19a084e:;
ecx=M32(esp,40);
eax=M8(esp,23);
edx=M32(esp,80);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x4u;
eax=eax-ecx;
M32(ecx,0)=eax;
M32(esi,20)=0x65677568u;
M8(esi,24)=0x0u;
edx=M32(edx,0);
edx=edx^M32(esp,80);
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
if((fa<=fb)){goto L19a076b;}
L19a08d0:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19a076b;}
L19a08db:;
eax=eax+eax;
M32(esp,36)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a22be;}
L19a08ec:;
ecx=(eax*4);
eax=M32(esp,80);
M32(esp,56)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a092a;}
L19a090d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19a092a;}
L19a0918:;
ecx=M32(ebp,8);
edx=eax;
CP(0x19a0922)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L19a0940;
L19a092a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19a0937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L19a0940:;
eax=M32(esp,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a0950;}
L19a0948:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a23fb;}
L19a0950:;
ecx=M32(esp,40);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,80);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=edx;
if(((i32)fa<=(i32)fb)){goto L19a097d;}
L19a0970:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L19a097d:;
eax=M32(edx,0);
ecx=0;
M32(esp,56)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19a09dc;}
L19a0989:;

L19a0990:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a09cd;}
L19a099a:;

L19a09a0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,36);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a09a0;}
L19a09c5:;
ecx=M32(esp,56);
edx=M32(esp,84);
L19a09cd:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,56)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19a0990;}
L19a09d8:;
esi=M32(esp,44);
L19a09dc:;
edx=M32(edx,8);
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19a09ed)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,92);
esp=esp+0x8u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,8)=edi;
goto L19a076b;
L19a0a02:;
M32(esp,32)=0x29b20e0u;
L19a0a0a:;
edi=M32(esp,32);
goto L19a0cea;
L19a0a13:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19a0b01;}
L19a0a2d:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19a0a4b;}
L19a0a35:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+4);
edx=edx+M32(ecx,20);
eax=eax+edx;
M32(esp,32)=eax;
edi=eax;
goto L19a0cea;
L19a0a4b:;
eax=M32(ecx,24);
M32(esp,72)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0a02;}
L19a0a5e:;
M64(esp,192)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,196);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,192);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,72);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,60);
ecx=ecx+edi;
L19a0acc:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,32)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0aef;}
L19a0adc:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a0a0a;}
L19a0aef:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0a02;}
L19a0afa:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19a0acc;
L19a0b01:;
edx=M32(esp,108);
L19a0b05:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a0c34;}
L19a0b11:;
switch(eax){case 0:goto L19a0c1b;case 1:goto L19a0b91;case 2:goto L19a0b18;case 3:goto L19a0c34;case 4:goto L19a0c0a;case 5:goto L19a0cea;case 6:goto L19a0cc9;case 7:goto L19a0ca9;case 8:goto L19a0c99;case 9:goto L19a0cc9;case 10:goto L19a170e;case 11:goto L19a167a;case 12:goto L19a1611;case 13:goto L19a172e;case 14:goto L19a16ea;case 15:goto L19a1f93;case 16:goto L19a1eea;case 17:goto L19a1e78;case 18:goto L19a1fad;case 19:goto L19a1f6b;default:BADJMP(0x19a0b11,eax);}
L19a0b18:;
M64(esp,144)=v_lo64(x2);
ecx=M32(esp,148);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,144);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,60);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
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
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,32)=ecx;
edi=ecx;
goto L19a0c70;
L19a0b91:;
edi=M32(esp,100);
eax=0;
{u32 a=M32(esp,44),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,104);
if((fa==fb)){esi=eax;}
edx=M32(esp,60);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,32)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19a0c70;
L19a0c0a:;
edx=M32(esp,44);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L19a0c5d;
L19a0c1b:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19a0c80;
L19a0c34:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19a0c5d:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19a0c70:;
esi=M32(esp,44);
edx=M32(esp,108);

L19a0c80:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0cd4;}
L19a0c8d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19a0cc9;}
L19a0c92:;
switch(eax){case 0:goto L19a0cea;case 1:goto L19a0cc9;case 2:goto L19a0ca9;case 3:goto L19a0c99;case 4:goto L19a0cc9;case 5:goto L19a170e;case 6:goto L19a167a;case 7:goto L19a1611;case 8:goto L19a172e;case 9:goto L19a16ea;case 10:goto L19a1f93;case 11:goto L19a1eea;case 12:goto L19a1e78;case 13:goto L19a1fad;case 14:goto L19a1f6b;default:BADJMP(0x19a0c92,eax);}
L19a0c99:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19a0cea;}
L19a0ca7:;
goto L19a0cd4;
L19a0ca9:;
edx=(esp+96);
CP(0x19a0cb2)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,96);
x2=v_q(M64(esp,96));
edx=M32(esp,108);
eax=(u8)eax;
M32(esp,44)=esi;
goto L19a0cd0;
L19a0cc9:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19a0cd0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a0cea;}
L19a0cd4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0ce5;}
L19a0cde:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19a0c80;
L19a0ce5:;
edi=0x29b20e0u;
L19a0cea:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
if((fa!=fb)){goto L19a0daa;}
L19a0cf8:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,84)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19a0daa;}
L19a0d0a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,23)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19a0daa;}
L19a0d1a:;
ecx=M32(esp,80);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,72)=esi;
esi=M32(esp,84);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,76)=ecx;
edx=(ecx+12);
ecx=M32(esp,60);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,72);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,76);

L19a0d70:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0d81;}
L19a0d7c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0d94;}
L19a0d81:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0d8f;}
L19a0d88:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19a0d70;
L19a0d8f:;
ecx=0x29b20e0u;
L19a0d94:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_19a0e97(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L19a0d9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19a0e58;}
L19a0da6:;
esi=M32(esp,60);
L19a0daa:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a22c6;}
L19a0db4:;
goto L19a0eaf;
L19a0db9:;
edx=M32(esp,80);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a0ddd;}
L19a0dc4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19a0dd6;}
L19a0dc9:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19a0de6;
L19a0dd6:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19a0de2;
L19a0ddd:;
eax=M32(edi,0);
eax=eax+0x10u;
L19a0de2:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19a0de6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0e49;}
L19a0dea:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L19a0e20:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19a0e31;}
L19a0e2c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a0e3f;}
L19a0e31:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19a0e45;}
L19a0e38:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L19a0e20;
L19a0e3f:;
edi=M32(esp,64);
goto L19a0e4e;
L19a0e45:;
edi=M32(esp,64);
L19a0e49:;
ecx=0x29b20e0u;
L19a0e4e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a23ec;}
L19a0e58:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19a215a;}
L19a0e62:;
eax=M32(esp,56);
edi=(esp+320);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=edi;
M32(esp,56)=eax;
MV(esp,320)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19a23d2;}
L19a0e8a:;
esi=M32(esp,44);
edx=M32(esp,108);
goto L19a07a0;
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
{u32 t=eax;CP(0x19a10ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a119c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a12a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1449)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a14f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a197e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a19a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1a2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1b36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1cdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
{u32 t=eax;CP(0x19a1d85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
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
L19a215a:;
edx=M32(esp,40);
eax=M32(esp,64);
esp-=4;M32(esp,0)=edx;
edx=(esp+100);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19a2173)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
L19a2179:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19a2188:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a2195)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2195);
L19a219d:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a21a5)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19a21a5);
L19a21a5:;
M32(esp,40)=0x4404d0au;
eax=M32(esp,40);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a21bf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a21bf);
L19a21bf:;
M32(esp,40)=0x440cf76u;
eax=M32(esp,40);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a21d9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a21d9);
L19a21d9:;
M32(esp,40)=0x4415236u;
eax=M32(esp,40);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a21f3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a21f3);
L19a21f3:;
M32(esp,40)=0x3e73abcu;
eax=M32(esp,40);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a220d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a220d);
L19a220d:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a221a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a221a);
L19a221a:;
edx=0x4u;
ecx=edi;
CP(0x19a2226)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2226);
L19a2226:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19a222d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a222d);
L19a222d:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a2235)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a2235);
L19a2235:;
M32(esp,40)=0x3f0297eu;
eax=M32(esp,40);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a224f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a224f);
L19a224f:;
M32(esp,40)=0x3e73abcu;
eax=M32(esp,40);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a2269)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a2269);
L19a2269:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a2276)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2276);
L19a2276:;
edx=0x4u;
ecx=edi;
CP(0x19a2282)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2282);
L19a2282:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a228a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a228a);
L19a228a:;
M32(esp,40)=0x3f0297eu;
eax=M32(esp,40);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a22a4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a22a4);
L19a22a4:;
M32(esp,40)=0x3bbd82cu;
eax=M32(esp,40);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a22be)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a22be);
L19a22be:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19a22c6)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19a22c6);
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
L19a23d2:;
M32(esp,92)=0x3bbd82cu;
eax=M32(esp,92);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19a23ec)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19a23ec);
L19a23ec:;
ecx=M32(ebp,8);
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x19a23fb)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19a23fb);
L19a23fb:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19a2408)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19a2408);
L19a2408:;
ecx=M32(ebp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x19a2417)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19a2417);
}

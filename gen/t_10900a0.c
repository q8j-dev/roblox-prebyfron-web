#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_704c20(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_719860(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_852360(u32,u32);
u32 f_9087e0(u32,u32);
u32 f_908880(u32,u32);
u32 f_926560(u32,u32);
u32 f_99f300(u32,u32);
u32 f_9de900(u32,u32);
u32 f_ad6c50(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de6d30(u32,u32);
u32 f_1056d50(u32,u32);
u32 f_1063c80(u32,u32);
u32 f_1063df0(u32,u32);
u32 f_1066400(u32,u32);
u32 f_106a030(u32,u32);
u32 f_1076c80(u32,u32);
u32 f_1076d40(u32,u32);
u32 f_107b640(u32,u32);
u32 f_107c9c0(u32,u32);
u32 f_107cbd0(u32,u32);
u32 f_107ef00(u32,u32);
u32 f_1081a20(u32,u32);
u32 f_1087d60(u32,u32);
u32 f_1087ed0(u32,u32);
u32 f_108e910(u32,u32);
u32 f_108e9b0(u32,u32);
u32 f_10900a0(u32,u32);
u32 f_1092240(u32,u32);
u32 f_1093716(u32,u32);
u32 f_1093850(u32,u32);
u32 f_1093bd0(u32,u32);
u32 f_1094700(u32,u32);
u32 f_1094ab0(u32,u32);
u32 f_1094ca0(u32,u32);
u32 f_1094d40(u32,u32);
u32 f_1095150(u32,u32);
u32 f_1095ad0(u32,u32);
u32 f_1096d50(u32,u32);
u32 f_1096f60(u32,u32);
u32 f_1097010(u32,u32);
u32 f_1097070(u32,u32);
u32 f_10970d0(u32,u32);
u32 f_1098610(u32,u32);
u32 f_1098720(u32,u32);
u32 f_1098870(u32,u32);
u32 f_10989d0(u32,u32);
u32 f_1098a70(u32,u32);
u32 f_1098be0(u32,u32);
u32 f_1098c40(u32,u32);
u32 f_109c240(u32,u32);
u32 f_109c2e0(u32,u32);
u32 f_109cbb0(u32,u32);
u32 f_109cfe0(u32,u32);
u32 f_109d670(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc9940(u32,u32);
u32 f_1cc99c0(u32,u32);
u32 f_1cc9bc0(u32,u32);
u32 f_1cc9cd0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_10900a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L10900a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2f0u;
eax=edx;
x1=x3;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=S_mulsd(x1,x1);
esp-=4;M32(esp,0)=edi;
x6=v_q(M64(eax,16));
x7=v_q(M64(eax,8));
x0=x6;
x0=S_mulsd(x0,v_q(M64(edx,32)));
x5=x7;
M32(esp,140)=eax;
x5=S_mulsd(x5,v_q(M64(edx,40)));
x4=x7;
x2=v_q(M64(edx,24));
x4=S_mulsd(x4,x2);
x5=S_addsd(x5,x0);
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(edx,0)));
x5=S_addsd(x5,x0);
x0=x6;
x0=S_mulsd(x0,x2);
M64(esp,600)=v_lo64(x5);
x5=v_q(M64(eax,0));
x5=S_mulsd(x5,v_q(M64(edx,40)));
x5=S_addsd(x5,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(edx,8)));
x5=S_addsd(x5,x0);
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(edx,32)));
M64(esp,496)=v_lo64(x5);
x4=S_addsd(x4,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(edx,16)));
x4=S_addsd(x4,x0);
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(v_lo64(x6));
M64(esp,592)=v_lo64(x4);
x4=v_q(M64(0x399a990u,0));
M64(esi,16)=v_lo64(x0);
x3=v_q(M64(esi,0));
x5=v_q(M64(esi,8));
x2=x3;
x7=v_q(M64(esi,16));
x0=x5;
x0=S_mulsd(x0,x5);
x6=x5;
x2=S_mulsd(x2,x3);
x6=S_xorps(x6,x4);
MV(esp,464)=x3;
x3=S_xorps(x3,x4);
M64(esp,112)=v_lo64(x7);
x2=S_addsd(x2,x0);
M64(esp,16)=v_lo64(x3);
x0=x7;
x0=S_mulsd(x0,x7);
x7=S_xorps(x7,x4);
MV(esp,576)=x6;
M64(esp,80)=v_lo64(x7);
x2=S_addsd(x2,x0);
x0=x6;
x0=S_mulsd(x0,x6);
x2=S_mulsd(x2,x1);
x1=x3;
x1=S_mulsd(x1,x3);
M64(esp,120)=v_lo64(x0);
M64(esp,608)=v_lo64(x2);
x2=x7;
x2=S_mulsd(x2,x7);
x5=x1;
M64(esp,488)=v_lo64(x1);
x5=S_addsd(x5,x0);
x0=x3;
x0=S_xorps(x0,x4);
M64(esp,296)=v_lo64(x2);
x5=S_addsd(x5,x2);
x2=x7;
x2=S_xorps(x2,x4);
x1=x6;
M64(esp,8)=v_lo64(x0);
x1=S_xorps(x1,x4);
x4=v_q(M64(0x398fc40u,0));
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
x4=v_q(M64(0x399a990u,0));
if((!(da>db))){goto L10902f7;}
L1090234:;
x5=v_q(M64(0x3990480u,0));
x0=x5;
x1=S_unpcklpd(x1,x3);
x0=S_unpcklpd(x0,x2);
x2=v_q(M64(esp,8));
MV(esp,504)=x0;
x0=x6;
M64(esp,72)=v_lo64(x5);
x0=S_unpcklpd(x0,x7);
MV(esp,520)=x0;
x0=x5;
M64(esp,272)=v_lo64(x5);
x0=S_unpcklpd(x0,x2);
MV(esp,536)=x0;
x0=v_q(M64(0x39902e0u,0));
x7=S_mulsd(x7,x0);
x3=S_mulsd(x3,x0);
x6=S_mulsd(x6,x0);
x0=x5;
x2=x7;
MV(esp,552)=x1;
x1=x3;
M64(esp,16)=v_lo64(x3);
x2=S_xorps(x2,x4);
x1=S_xorps(x1,x4);
x0=S_unpcklpd(x0,x2);
x3=x6;
MV(esp,320)=x0;
x0=x5;
x6=S_unpcklpd(x6,x7);
x0=S_unpcklpd(x0,x1);
x3=S_xorps(x3,x4);
x1=v_q(M64(esp,16));
x3=S_unpcklpd(x3,x1);
MV(esp,336)=x6;
MV(esp,352)=x0;
MV(esp,368)=x3;
goto L10908ea;
L10902f7:;
x4=x7;
x0=S_mulsd(x0,x3);
x4=S_mulsd(x4,x6);
x2=S_mulsd(x2,x7);
x0=S_subsd(x0,v_q(M64(esp,296)));
M64(esp,56)=v_lo64(x4);
x4=x7;
x4=S_mulsd(x4,x3);
x2=S_subsd(x2,v_q(M64(esp,120)));
x1=S_mulsd(x1,x6);
M64(esp,32)=v_lo64(x4);
x4=x6;
x4=S_mulsd(x4,x3);
x1=S_subsd(x1,v_q(M64(esp,488)));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(0x3990090u,0));
M64(esp,40)=v_lo64(x4);
x4=v_q(M64(esp,56));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
MV(esp,168)=x2;
MV(esp,272)=x1;
x0=x5;
if((!(da>db))){goto L10905eb;}
L1090373:;
x0=S_mulsd(x0,v_q(M64(0x3990158u,0)));
x5=S_mulsd(x5,v_q(M64(0x398ffe0u,0)));
x2=v_q(M64(0x3990480u,0));
x1=v_q(M64(0x39902e0u,0));
x2=S_subsd(x2,x0);
x1=S_subsd(x1,x5);
x6=x2;
x6=S_mulsd(x6,x7);
x7=x2;
x7=S_mulsd(x7,v_q(M64(esp,576)));
x0=x1;
x2=S_mulsd(x2,x3);
x3=x1;
x3=S_mulsd(x3,v_q(M64(esp,32)));
x0=S_mulsd(x0,x4);
x4=x1;
M64(esp,64)=v_lo64(x1);
x5=x2;
x4=S_mulsd(x4,v_q(M64(esp,40)));
x1=x3;
x1=S_subsd(x1,x7);
M64(esp,24)=v_lo64(x0);
x5=S_addsd(x5,x0);
x0=v_q(M64(esp,64));
x7=S_addsd(x7,x3);
MV(esp,144)=x1;
x1=x0;
M64(esp,120)=v_lo64(x5);
x1=S_mulsd(x1,v_q(M64(esp,272)));
x0=S_mulsd(x0,v_q(M64(esp,8)));
x5=v_q(M64(esp,24));
x1=S_addsd(x1,v_q(M64(0x3990480u,0)));
x5=S_subsd(x5,x2);
M64(esp,208)=v_lo64(x7);
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x2=v_q(M64(esp,64));
x2=S_mulsd(x2,v_q(M64(esp,168)));
M64(esp,72)=v_lo64(x1);
x1=x6;
x1=S_addsd(x1,x4);
x7=v_q(M64(esp,40));
M64(esp,24)=v_lo64(x5);
x4=S_subsd(x4,x6);
x6=v_q(M64(0x3990158u,0));
x2=S_addsd(x2,v_q(M64(0x3990480u,0)));
x7=S_mulsd(x7,x6);
x1=S_unpcklpd(x1,x0);
x0=x5;
x5=v_q(M64(esp,120));
MV(esp,216)=x1;
x1=MV(esp,144);
M64(esp,232)=v_lo64(x0);
x0=MV(esp,208);
x1=S_unpcklpd(x1,x5);
x5=v_q(M64(esp,64));
MV(esp,520)=x0;
x0=MV(esp,224);
MV(esp,552)=x1;
x1=v_q(M64(esp,32));
x3=x5;
x3=S_mulsd(x3,v_q(M64(esp,576)));
MV(esp,536)=x0;
x0=v_q(M64(esp,56));
x0=S_mulsd(x0,x6);
x1=S_mulsd(x1,x6);
x2=S_unpcklpd(x2,x4);
M64(esp,56)=v_lo64(x0);
MV(esp,504)=x2;
x4=x1;
M64(esp,32)=v_lo64(x1);
x1=x0;
M64(esp,40)=v_lo64(x7);
x0=MV(esp,272);
x2=x5;
x4=S_subsd(x4,x3);
x5=S_mulsd(x5,v_q(M64(esp,16)));
x2=S_mulsd(x2,v_q(M64(esp,80)));
x0=S_mulsd(x0,x6);
x1=S_addsd(x1,x5);
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
MV(esp,272)=x0;
x0=x7;
x7=v_q(M64(esp,8));
x7=S_mulsd(x7,x6);
x0=S_addsd(x0,x2);
x6=v_q(M64(esp,56));
x6=S_subsd(x6,x5);
x5=MV(esp,168);
x7=S_addsd(x7,v_q(M64(0x3990480u,0)));
x5=S_mulsd(x5,v_q(M64(0x3990158u,0)));
M64(esp,56)=v_lo64(x6);
x6=v_q(M64(esp,40));
x6=S_subsd(x6,x2);
x0=S_unpcklpd(x0,x7);
x2=v_q(M64(esp,32));
x5=S_addsd(x5,v_q(M64(0x3990480u,0)));
x2=S_addsd(x2,x3);
MV(esp,216)=x0;
x0=v_q(M64(esp,56));
M64(esp,232)=v_lo64(x0);
M64(esp,208)=v_lo64(x2);
x0=MV(esp,208);
x5=S_unpcklpd(x5,x6);
MV(esp,336)=x0;
x0=MV(esp,224);
MV(esp,320)=x5;
MV(esp,352)=x0;
goto L10908de;
L10905eb:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10905fa;}
L10905f4:;
x0=S_sqrtsd(x0,x0);
goto L10905ff;
L10905fa:;
g_x0=x0;CP(0x10905ff)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10905ff:;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
M64(esp,120)=v_lo64(x0);
M64(esp,64)=v_lo64(x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x109061c)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_q(M64(esp,64));
x1=S_mulsd(x1,x0);
x0=S_mulsd(x0,x0);
M64(esp,96)=v_lo64(x1);
M64(esp,64)=v_lo64(x0);
x0=v_q(M64(esp,120));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1090644)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990480u,0));
x1=v_q(M64(esp,16));
x5=x2;
x5=S_subsd(x5,x0);
x3=v_q(M64(esp,32));
x0=v_q(M64(esp,96));
x2=S_subsd(x2,x0);
x4=v_q(M64(esp,40));
x6=x0;
x7=x0;
x0=S_mulsd(x0,x1);
x5=S_mulsd(x5,v_q(M64(esp,64)));
x2=S_mulsd(x2,v_q(M64(esp,64)));
x7=S_mulsd(x7,v_q(M64(esp,576)));
x6=S_mulsd(x6,v_q(M64(esp,80)));
M64(esp,296)=v_lo64(x2);
x2=v_q(M64(esp,56));
x2=S_mulsd(x2,x5);
M64(esp,96)=v_lo64(x0);
M64(esp,24)=v_lo64(x5);
x3=S_mulsd(x3,x5);
x4=S_mulsd(x4,x5);
x5=x2;
x2=S_subsd(x2,v_q(M64(esp,96)));
x5=S_addsd(x5,x0);
x1=x3;
x0=v_q(M64(esp,272));
x1=S_subsd(x1,x7);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x7=S_addsd(x7,x3);
M64(esp,120)=v_lo64(x2);
x2=v_q(M64(esp,168));
x2=S_mulsd(x2,v_q(M64(esp,24)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
MV(esp,144)=x1;
x1=x6;
M64(esp,208)=v_lo64(x7);
x2=S_addsd(x2,v_q(M64(0x3990480u,0)));
M64(esp,72)=v_lo64(x0);
x1=S_addsd(x1,x4);
x0=v_q(M64(esp,8));
x4=S_subsd(x4,x6);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x6=v_q(M64(esp,24));
x3=x6;
x3=S_mulsd(x3,v_q(M64(esp,576)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x2=S_unpcklpd(x2,x4);
x4=v_q(M64(esp,32));
MV(esp,504)=x2;
x1=S_unpcklpd(x1,x0);
x2=x6;
x6=S_mulsd(x6,v_q(M64(esp,16)));
x0=v_q(M64(esp,120));
x2=S_mulsd(x2,v_q(M64(esp,80)));
MV(esp,216)=x1;
x1=MV(esp,144);
M64(esp,232)=v_lo64(x0);
x0=MV(esp,208);
x1=S_unpcklpd(x1,x5);
x5=v_q(M64(esp,296));
MV(esp,520)=x0;
x0=MV(esp,224);
MV(esp,552)=x1;
MV(esp,536)=x0;
x0=v_q(M64(esp,56));
x0=S_mulsd(x0,x5);
M64(esp,56)=v_lo64(x0);
x1=v_q(M64(esp,40));
x7=v_q(M64(0x3990480u,0));
x4=S_mulsd(x4,x5);
edx=M32(ebp,8);
x1=S_mulsd(x1,x5);
eax=M32(esp,140);
M64(esp,32)=v_lo64(x4);
x4=S_subsd(x4,x3);
x3=S_addsd(x3,v_q(M64(esp,32)));
M64(esp,40)=v_lo64(x1);
x1=x6;
x1=S_addsd(x1,x0);
x0=MV(esp,272);
MV(esp,576)=x4;
x4=v_q(M64(esp,8));
x4=S_mulsd(x4,x5);
x0=S_mulsd(x0,x5);
M64(esp,208)=v_lo64(x3);
x4=S_addsd(x4,x7);
x0=S_addsd(x0,x7);
M64(esp,8)=v_lo64(x4);
x4=v_q(M64(esp,56));
x4=S_subsd(x4,x6);
x6=MV(esp,168);
MV(esp,272)=x0;
x0=x2;
x6=S_mulsd(x6,x5);
x0=S_addsd(x0,v_q(M64(esp,40)));
x5=v_q(M64(esp,40));
x5=S_subsd(x5,x2);
M64(esp,232)=v_lo64(x4);
x2=v_q(M64(esp,8));
x6=S_addsd(x6,x7);
x4=MV(esp,576);
x0=S_unpcklpd(x0,x2);
MV(esp,216)=x0;
x0=MV(esp,208);
x6=S_unpcklpd(x6,x5);
MV(esp,336)=x0;
x0=MV(esp,224);
MV(esp,320)=x6;
MV(esp,352)=x0;
x0=MV(esp,272);
MV(esp,272)=x0;
L10908de:;
x4=S_unpcklpd(x4,x1);
MV(esp,368)=x4;
L10908ea:;
x2=v_q(M64(esp,592));
x3=v_q(M64(esp,496));
x4=x2;
x4=S_mulsd(x4,v_q(M64(esp,520)));
x0=x3;
x0=S_mulsd(x0,v_q(M64(esp,512)));
x1=v_q(M64(esp,600));
x5=v_q(M64(edx,40));
x6=v_q(M64(edx,8));
x4=S_addsd(x4,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,504)));
x4=S_addsd(x4,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,528)));
M64(esp,128)=v_lo64(x4);
x4=x2;
x4=S_mulsd(x4,v_q(M64(esp,544)));
x4=S_addsd(x4,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(esp,536)));
x3=S_mulsd(x3,v_q(M64(esp,560)));
x4=S_addsd(x4,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,552)));
M64(esp,288)=v_lo64(x4);
x4=v_q(M64(edx,24));
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,72)));
x2=MV(eax,0);
x3=S_addsd(x3,x0);
x4=S_mulsd(x4,x2);
x0=v_q(M64(edx,32));
x1=x2;
x1=S_unpckhpd(x1,x2);
x0=S_mulsd(x0,x1);
M64(esp,64)=v_lo64(x3);
x3=v_q(M64(eax,16));
x5=S_mulsd(x5,x3);
x7=x0;
x6=S_mulsd(x6,x3);
x7=S_subsd(x7,x4);
x4=S_subsd(x4,x5);
x5=S_subsd(x5,x0);
x0=v_q(M64(edx,32));
x0=S_mulsd(x0,x3);
M64(esp,48)=v_lo64(x7);
M64(esp,96)=v_lo64(x4);
x4=v_q(M64(edx,24));
M64(esp,264)=v_lo64(x5);
x5=v_q(M64(edx,16));
x5=S_mulsd(x5,x2);
x4=S_mulsd(x4,x3);
x5=S_subsd(x5,x0);
x0=v_q(M64(edx,16));
x0=S_mulsd(x0,x1);
x5=S_addsd(x5,v_q(M64(esp,128)));
x4=S_subsd(x4,x0);
x0=v_q(M64(edx,24));
x0=S_mulsd(x0,x1);
M64(esp,88)=v_lo64(x5);
x4=S_subsd(x4,v_q(M64(esp,288)));
x6=S_subsd(x6,x0);
x0=v_q(M64(edx,8));
x0=S_mulsd(x0,x2);
x6=S_addsd(x6,v_q(M64(esp,64)));
M64(esp,80)=v_lo64(x6);
x6=v_q(M64(edx,40));
x6=S_mulsd(x6,x1);
x6=S_subsd(x6,x0);
x0=v_q(M64(edx,40));
x0=S_mulsd(x0,x2);
x6=S_subsd(x6,v_q(M64(esp,128)));
M64(esp,72)=v_lo64(x6);
x6=v_q(M64(edx,0));
x6=S_mulsd(x6,x1);
x6=S_subsd(x6,x0);
x6=S_addsd(x6,v_q(M64(esp,288)));
M64(esp,104)=v_lo64(x6);
x6=v_q(M64(edx,32));
x0=v_q(M64(edx,0));
x1=x6;
x1=S_mulsd(x1,x2);
x2=x6;
x0=S_mulsd(x0,x3);
x2=S_addsd(x2,x6);
x3=v_q(M64(esp,368));
x6=v_q(M64(esp,352));
x1=S_subsd(x1,x0);
M64(esp,24)=v_lo64(x2);
x0=v_q(M64(esp,344));
x0=S_mulsd(x0,x5);
x1=S_subsd(x1,v_q(M64(esp,64)));
M64(esp,304)=v_lo64(x1);
x1=v_q(M64(edx,24));
x1=S_addsd(x1,x1);
M64(esp,8)=v_lo64(x1);
x1=v_q(M64(edx,40));
x1=S_addsd(x1,x1);
M64(esp,16)=v_lo64(x1);
x1=v_q(M64(edx,0));
x1=S_addsd(x1,x1);
M64(esp,488)=v_lo64(x1);
x1=v_q(M64(edx,8));
x1=S_addsd(x1,x1);
M64(esp,296)=v_lo64(x1);
x1=v_q(M64(edx,16));
x1=S_addsd(x1,x1);
M64(esp,120)=v_lo64(x1);
x1=v_q(M64(esp,320));
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,x7);
x7=v_q(M64(esp,328));
x1=S_addsd(x1,x0);
x0=x2;
x2=v_q(M64(esp,376));
x0=S_subsd(x0,x1);
x1=x7;
x1=S_mulsd(x1,x4);
M64(esp,32)=v_lo64(x0);
x0=x6;
x0=S_mulsd(x0,x5);
x5=v_q(M64(esp,336));
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,48)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,8));
x0=S_subsd(x0,x1);
x1=x5;
x1=S_mulsd(x1,x4);
x4=v_q(M64(esp,360));
M64(esp,40)=v_lo64(x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(esp,88)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,272));
x0=S_mulsd(x0,v_q(M64(esp,48)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,120));
x0=S_subsd(x0,x1);
x1=x3;
x1=S_mulsd(x1,v_q(M64(esp,72)));
M64(esp,88)=v_lo64(x0);
x0=v_q(M64(esp,320));
x0=S_mulsd(x0,v_q(M64(esp,80)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,344));
x0=S_mulsd(x0,v_q(M64(esp,96)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,16));
x0=S_subsd(x0,x1);
x1=x2;
x1=S_mulsd(x1,v_q(M64(esp,72)));
M64(esp,56)=v_lo64(x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(esp,80)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(esp,96)));
x3=S_mulsd(x3,v_q(M64(esp,104)));
x6=S_mulsd(x6,v_q(M64(esp,304)));
x1=S_addsd(x1,x0);
x2=S_mulsd(x2,v_q(M64(esp,104)));
x0=v_q(M64(esp,296));
x0=S_subsd(x0,x1);
x1=v_q(M64(esp,272));
x1=S_mulsd(x1,v_q(M64(esp,72)));
x6=S_addsd(x6,x2);
M64(esp,48)=v_lo64(x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,80)));
x1=S_addsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(esp,96)));
x4=S_mulsd(x4,v_q(M64(esp,304)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,8));
x0=S_subsd(x0,x1);
x1=v_q(M64(esp,320));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(esp,344));
x0=S_mulsd(x0,v_q(M64(esp,304)));
x0=S_addsd(x0,x3);
x3=v_q(M64(esp,264));
x1=S_mulsd(x1,x3);
x7=S_mulsd(x7,x3);
x5=S_mulsd(x5,x3);
x0=S_addsd(x0,x1);
x3=v_q(M64(esp,8));
x1=v_q(M64(esp,488));
x6=S_addsd(x6,x7);
x7=v_q(M64(esp,16));
x1=S_subsd(x1,x0);
x0=MV(esp,272);
x7=S_subsd(x7,x6);
x0=S_mulsd(x0,v_q(M64(esp,104)));
M64(esp,72)=v_lo64(x1);
x1=x3;
x3=S_mulsd(x3,v_q(M64(esp,72)));
x4=S_addsd(x4,x0);
x1=S_mulsd(x1,x7);
x0=v_q(M64(esp,56));
M64(esp,80)=v_lo64(x3);
x3=v_q(M64(esp,48));
x4=S_addsd(x4,x5);
M64(esp,16)=v_lo64(x7);
x5=v_q(M64(esp,24));
x6=x3;
x3=S_mulsd(x3,v_q(M64(esp,72)));
M64(esp,96)=v_lo64(x1);
x5=S_subsd(x5,x4);
x4=v_q(M64(esp,88));
x4=S_mulsd(x4,x7);
x7=v_q(M64(esp,40));
M64(esp,168)=v_lo64(x3);
x0=S_mulsd(x0,x5);
x6=S_mulsd(x6,x5);
M64(esp,104)=v_lo64(x4);
x4=x7;
x4=S_mulsd(x4,x0);
M64(esp,144)=v_lo64(x0);
M64(esp,304)=v_lo64(x6);
x6=v_q(M64(esp,32));
x0=x6;
M64(esp,24)=v_lo64(x5);
x0=S_mulsd(x0,x1);
x1=x7;
x1=S_mulsd(x1,v_q(M64(esp,80)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,56));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(esp,304)));
x1=S_addsd(x1,x0);
x4=S_subsd(x4,x1);
x1=v_q(M64(esp,88));
x0=x1;
x0=S_mulsd(x0,x3);
x2=v_q(M64(0x398f6f8u,0));
x4=S_addsd(x4,x0);
x0=x4;
M64(esp,264)=v_lo64(x4);
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L109222b;}
L1090e2b:;
x7=S_mulsd(x7,v_q(M64(esp,24)));
x3=v_q(M64(esp,496));
x3=S_subsd(x3,v_q(M64(esp,288)));
x0=v_q(M64(esp,96));
x0=S_subsd(x0,v_q(M64(esp,304)));
x7=S_subsd(x7,v_q(M64(esp,104)));
x5=v_q(M64(esp,592));
x5=S_subsd(x5,v_q(M64(esp,64)));
x1=S_mulsd(x1,v_q(M64(esp,48)));
x2=v_q(M64(esp,600));
x2=S_subsd(x2,v_q(M64(esp,128)));
x0=S_mulsd(x0,x5);
x6=S_mulsd(x6,v_q(M64(esp,8)));
x7=S_mulsd(x7,x3);
x4=v_q(M64(0x3990480u,0));
x4=S_divsd(x4,v_q(M64(esp,264)));
x7=S_addsd(x7,x0);
x0=v_q(M64(esp,40));
x0=S_mulsd(x0,v_q(M64(esp,8)));
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x2);
x7=S_addsd(x7,x1);
x1=v_q(M64(esp,88));
x0=x1;
x1=S_mulsd(x1,v_q(M64(esp,72)));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x7=S_mulsd(x7,x4);
x6=S_subsd(x6,x0);
x0=v_q(M64(esp,144));
x0=S_subsd(x0,v_q(M64(esp,80)));
x6=S_mulsd(x6,x2);
x0=S_mulsd(x0,x5);
x6=S_addsd(x6,x0);
x0=v_q(M64(esp,32));
x0=S_mulsd(x0,v_q(M64(esp,24)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,32));
x0=S_mulsd(x0,v_q(M64(esp,48)));
x1=S_mulsd(x1,x3);
x6=S_addsd(x6,x1);
x1=v_q(M64(esp,40));
x1=S_mulsd(x1,v_q(M64(esp,56)));
x6=S_mulsd(x6,x4);
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,32));
x0=S_mulsd(x0,v_q(M64(esp,16)));
x1=S_mulsd(x1,x2);
x2=v_q(M64(esp,40));
x2=S_mulsd(x2,v_q(M64(esp,72)));
x0=S_subsd(x0,x2);
x2=v_q(M64(esp,168));
x0=S_mulsd(x0,x3);
x3=v_q(M64(esp,112));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,56));
x0=S_mulsd(x0,v_q(M64(esp,16)));
x2=S_subsd(x2,x0);
x0=MV(esp,464);
x0=S_subsd(x0,x7);
x7=S_mulsd(x7,x7);
x2=S_mulsd(x2,x5);
x1=S_addsd(x1,x2);
x2=v_q(M64(esi,8));
x2=S_subsd(x2,x6);
x6=S_mulsd(x6,x6);
x1=S_mulsd(x1,x4);
x6=S_addsd(x6,x7);
x0=S_unpcklpd(x0,x2);
MV(esi,0)=x0;
x0=v_q(M64(esp,608));
x3=S_subsd(x3,x1);
x1=S_mulsd(x1,x1);
M64(esi,16)=v_lo64(x3);
x6=S_addsd(x6,x1);
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
if((da>=db)){goto L109222b;}
L1090fc9:;
x0=v_q(M64(edx,32));
edi=0;
x1=v_q(M64(edx,24));
x0=S_addsd(x0,x0);
x1=S_addsd(x1,x1);
M64(esp,576)=v_lo64(x0);
x0=v_q(M64(edx,40));
x0=S_addsd(x0,x0);
M64(esp,272)=v_lo64(x1);
M64(esp,56)=v_lo64(x0);

L1091000:;
x6=v_q(M64(0x399a990u,0));
x7=v_q(M64(esi,0));
x4=v_q(M64(esi,8));
x7=S_xorps(x7,x6);
x5=v_q(M64(esi,16));
x4=S_xorps(x4,x6);
x0=x4;
M64(esp,128)=v_lo64(x7);
x0=S_mulsd(x0,x4);
x1=x7;
x1=S_mulsd(x1,x7);
x5=S_xorps(x5,x6);
x2=x5;
M64(esp,88)=v_lo64(x5);
x2=S_mulsd(x2,x5);
x3=x7;
M64(esp,112)=v_lo64(x0);
x3=S_xorps(x3,x6);
M64(esp,144)=v_lo64(x1);
x1=S_addsd(x1,x0);
x0=x5;
x0=S_xorps(x0,x6);
M64(esp,168)=v_lo64(x2);
M64(esp,104)=v_lo64(x0);
x0=v_q(M64(0x398fc40u,0));
x1=S_addsd(x1,x2);
x2=x4;
MV(esp,304)=x4;
x2=S_xorps(x2,x6);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(esp,264)=v_lo64(x1);
if((!(da>db))){goto L1091162;}
L109109e:;
x1=v_q(M64(0x3990480u,0));
x6=v_q(M64(esp,104));
x0=x1;
x0=S_unpcklpd(x0,x6);
x6=v_q(M64(0x399a990u,0));
MV(esp,616)=x0;
x0=x4;
x2=S_unpcklpd(x2,x7);
x0=S_unpcklpd(x0,x5);
MV(esp,632)=x0;
x0=x1;
M64(esp,48)=v_lo64(x1);
x0=S_unpcklpd(x0,x3);
MV(esp,648)=x0;
x0=v_q(M64(0x39902e0u,0));
x4=S_mulsd(x4,x0);
x5=S_mulsd(x5,x0);
x7=S_mulsd(x7,x0);
MV(esp,664)=x2;
x3=x4;
x1=x5;
x2=x7;
x4=S_unpcklpd(x4,x5);
x1=S_xorps(x1,x6);
x2=S_xorps(x2,x6);
x3=S_xorps(x3,x6);
x6=v_q(M64(0x3990480u,0));
x0=x6;
x3=S_unpcklpd(x3,x7);
x0=S_unpcklpd(x0,x1);
MV(esp,320)=x0;
x0=x6;
M64(esp,16)=v_lo64(x6);
x0=S_unpcklpd(x0,x2);
MV(esp,336)=x4;
MV(esp,352)=x0;
MV(esp,368)=x3;
goto L1091849;
L1091162:;
x0=x5;
x2=S_mulsd(x2,x4);
x0=S_mulsd(x0,x4);
x3=S_mulsd(x3,x7);
x2=S_subsd(x2,v_q(M64(esp,144)));
M64(esp,24)=v_lo64(x0);
x0=x5;
x0=S_mulsd(x0,x7);
x3=S_subsd(x3,v_q(M64(esp,168)));
MV(esp,144)=x2;
M64(esp,16)=v_lo64(x0);
x0=x4;
x0=S_mulsd(x0,x7);
M64(esp,40)=v_lo64(x3);
M64(esp,8)=v_lo64(x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,104)));
x0=S_subsd(x0,v_q(M64(esp,112)));
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(0x3990090u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L10914bd;}
L10911d8:;
x3=v_q(M64(0x3990480u,0));
eax=(esp+392);
x6=v_q(M64(0x39902e0u,0));
ecx=(esp+192);
x0=x1;
x1=S_mulsd(x1,v_q(M64(0x398ffe0u,0)));
esp-=4;M32(esp,0)=eax;
x0=S_mulsd(x0,v_q(M64(0x3990158u,0)));
eax=(esp+692);
esp-=4;M32(esp,0)=eax;
x6=S_subsd(x6,x1);
x3=S_subsd(x3,x0);
M64(esp,120)=v_lo64(x6);
x1=x3;
x2=x3;
x1=S_mulsd(x1,x5);
x5=v_q(M64(esp,32));
x2=S_mulsd(x2,x4);
x4=v_q(M64(0x399a990u,0));
x0=x1;
x0=S_xorps(x0,x4);
x3=S_mulsd(x3,x7);
M64(esp,208)=v_lo64(x0);
M64(esp,216)=v_lo64(x2);
x2=S_xorps(x2,x4);
M64(esp,224)=v_lo64(x1);
x1=v_q(M64(esp,48));
x0=x3;
x0=S_xorps(x0,x4);
M64(esp,248)=v_lo64(x2);
x4=v_q(M64(esp,24));
x2=v_q(M64(esp,16));
M64(esp,240)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(esp,256)=v_lo64(x3);
x3=v_q(M64(esp,152));
M64(esp,200)=v_lo64(x0);
M64(esp,232)=v_lo64(x0);
M64(esp,264)=v_lo64(x0);
x0=v_q(M64(esp,40));
x5=S_mulsd(x5,x6);
x4=S_mulsd(x4,x6);
x2=S_mulsd(x2,x6);
x0=S_mulsd(x0,x6);
x1=S_mulsd(x1,x6);
x3=S_mulsd(x3,x6);
M64(esp,400)=v_lo64(x0);
M64(esp,408)=v_lo64(x2);
M64(esp,416)=v_lo64(x4);
M64(esp,424)=v_lo64(x2);
M64(esp,432)=v_lo64(x1);
M64(esp,440)=v_lo64(x5);
M64(esp,448)=v_lo64(x4);
M64(esp,456)=v_lo64(x5);
M64(esp,464)=v_lo64(x3);
CP(0x1091337)g_esp=esp;eax=f_108e9b0(ecx,0);esp+=12;
x3=v_q(M64(esp,112));
x4=v_q(M64(0x399a990u,0));
x2=x3;
x2=S_mulsd(x2,v_q(M64(esp,304)));
x0=MV(eax,0);
x1=v_q(M64(eax,64));
MV(esp,616)=x0;
x0=MV(eax,16);
M64(esp,48)=v_lo64(x1);
x1=x3;
x1=S_mulsd(x1,v_q(M64(esp,88)));
x3=S_mulsd(x3,v_q(M64(esp,128)));
MV(esp,632)=x0;
x0=MV(eax,32);
M64(esp,408)=v_lo64(x2);
MV(esp,648)=x0;
x0=MV(eax,48);
M64(esp,416)=v_lo64(x1);
MV(esp,664)=x0;
x0=x1;
x0=S_xorps(x0,x4);
M64(esp,400)=v_lo64(x0);
x0=x3;
x0=S_xorps(x0,x4);
M64(esp,432)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
eax=(esp+192);
x6=v_q(M64(0x3990158u,0));
ecx=(esp+392);
x5=v_q(M64(esp,8));
x2=S_xorps(x2,x4);
x4=v_q(M64(esp,16));
x1=v_q(M64(esp,40));
M64(esp,392)=v_lo64(x0);
M64(esp,424)=v_lo64(x0);
M64(esp,456)=v_lo64(x0);
x0=MV(esp,144);
esp-=4;M32(esp,0)=eax;
M64(esp,444)=v_lo64(x2);
eax=(esp+692);
x2=v_q(M64(esp,36));
M64(esp,452)=v_lo64(x3);
x3=v_q(M64(esp,28));
x3=S_mulsd(x3,x6);
esp-=4;M32(esp,0)=eax;
x4=S_mulsd(x4,x6);
x5=S_mulsd(x5,x6);
x2=S_mulsd(x2,x6);
x1=S_mulsd(x1,x6);
x0=S_mulsd(x0,x6);
M64(esp,200)=v_lo64(x2);
M64(esp,208)=v_lo64(x5);
M64(esp,216)=v_lo64(x4);
M64(esp,224)=v_lo64(x5);
M64(esp,232)=v_lo64(x1);
M64(esp,240)=v_lo64(x3);
M64(esp,248)=v_lo64(x4);
M64(esp,256)=v_lo64(x3);
M64(esp,264)=v_lo64(x0);
CP(0x10914b8)g_esp=esp;eax=f_108e9b0(ecx,0);esp+=12;
goto L1091808;
L10914bd:;
x0=v_q(M64(esp,264));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10914d5;}
L10914cf:;
x0=S_sqrtsd(x0,x0);
goto L10914da;
L10914d5:;
g_x0=x0;CP(0x10914da)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10914da:;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
M64(esp,112)=v_lo64(x0);
M64(esp,48)=v_lo64(x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x10914f7)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_q(M64(esp,48));
x1=S_mulsd(x1,x0);
x0=S_mulsd(x0,x0);
M64(esp,168)=v_lo64(x1);
M64(esp,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1091522)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_q(M64(0x3990480u,0));
eax=(esp+192);
x3=v_q(M64(esp,168));
ecx=(esp+392);
x4=v_q(M64(0x399a990u,0));
x6=x5;
x6=S_subsd(x6,x0);
M64(esp,392)=v_lo64(x5);
x0=x5;
M64(esp,424)=v_lo64(x5);
x0=S_subsd(x0,x3);
M64(esp,456)=v_lo64(x5);
x5=v_q(M64(esp,24));
x1=x3;
x1=S_mulsd(x1,v_q(M64(esp,88)));
x2=x3;
esp-=4;M32(esp,0)=eax;
x3=S_mulsd(x3,v_q(M64(esp,132)));
eax=(esp+692);
esp-=4;M32(esp,0)=eax;
x0=S_mulsd(x0,v_q(M64(esp,56)));
x2=S_mulsd(x2,v_q(M64(esp,312)));
x6=S_mulsd(x6,v_q(M64(esp,56)));
M64(esp,176)=v_lo64(x0);
x0=x1;
x0=S_xorps(x0,x4);
M64(esp,416)=v_lo64(x2);
M64(esp,408)=v_lo64(x0);
x2=S_xorps(x2,x4);
x0=x3;
M64(esp,424)=v_lo64(x1);
x0=S_xorps(x0,x4);
M64(esp,448)=v_lo64(x2);
x4=v_q(M64(esp,24));
x2=x6;
x2=S_mulsd(x2,v_q(M64(esp,16)));
x1=x6;
x1=S_mulsd(x1,v_q(M64(esp,48)));
M64(esp,440)=v_lo64(x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(esp,40)));
M64(esp,456)=v_lo64(x3);
x3=v_q(M64(esp,152));
x5=S_mulsd(x5,x6);
x4=S_mulsd(x4,x6);
x3=S_mulsd(x3,x6);
M64(esp,120)=v_lo64(x6);
M64(esp,200)=v_lo64(x0);
M64(esp,208)=v_lo64(x2);
M64(esp,216)=v_lo64(x4);
M64(esp,224)=v_lo64(x2);
M64(esp,232)=v_lo64(x1);
M64(esp,240)=v_lo64(x5);
M64(esp,248)=v_lo64(x4);
M64(esp,256)=v_lo64(x5);
M64(esp,264)=v_lo64(x3);
CP(0x109168b)g_esp=esp;eax=f_108e9b0(ecx,0);esp+=12;
x3=v_q(M64(esp,112));
x0=MV(eax,0);
x1=v_q(M64(eax,64));
MV(esp,616)=x0;
x0=MV(eax,16);
M64(esp,48)=v_lo64(x1);
MV(esp,632)=x0;
x0=MV(eax,32);
MV(esp,648)=x0;
x0=MV(eax,48);
MV(esp,664)=x0;
x4=v_q(M64(0x399a990u,0));
eax=(esp+192);
x5=v_q(M64(esp,168));
ecx=(esp+392);
x1=x3;
x2=x3;
x1=S_mulsd(x1,v_q(M64(esp,88)));
esp-=4;M32(esp,0)=eax;
x3=S_mulsd(x3,v_q(M64(esp,132)));
eax=(esp+692);
esp-=4;M32(esp,0)=eax;
x2=S_mulsd(x2,v_q(M64(esp,312)));
x0=x1;
M64(esp,424)=v_lo64(x1);
x0=S_xorps(x0,x4);
M64(esp,456)=v_lo64(x3);
M64(esp,408)=v_lo64(x0);
x1=x5;
x1=S_mulsd(x1,v_q(M64(esp,48)));
x0=x3;
x0=S_xorps(x0,x4);
M64(esp,416)=v_lo64(x2);
x2=S_xorps(x2,x4);
M64(esp,440)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
x4=x5;
x4=S_mulsd(x4,v_q(M64(esp,32)));
x3=x5;
x3=S_mulsd(x3,v_q(M64(esp,24)));
M64(esp,448)=v_lo64(x2);
x2=x5;
x2=S_mulsd(x2,v_q(M64(esp,16)));
M64(esp,400)=v_lo64(x0);
M64(esp,432)=v_lo64(x0);
M64(esp,464)=v_lo64(x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,40)));
x5=S_mulsd(x5,v_q(M64(esp,152)));
M64(esp,208)=v_lo64(x2);
M64(esp,200)=v_lo64(x0);
M64(esp,216)=v_lo64(x3);
M64(esp,224)=v_lo64(x2);
M64(esp,232)=v_lo64(x1);
M64(esp,240)=v_lo64(x4);
M64(esp,248)=v_lo64(x3);
M64(esp,256)=v_lo64(x4);
M64(esp,264)=v_lo64(x5);
CP(0x1091805)g_esp=esp;eax=f_108e9b0(ecx,0);esp+=12;
edx=M32(ebp,8);
L1091808:;
x0=MV(eax,0);
MV(esp,320)=x0;
x0=MV(eax,16);
MV(esp,336)=x0;
x0=MV(eax,32);
MV(esp,352)=x0;
x0=MV(eax,48);
MV(esp,368)=x0;
x0=v_q(M64(eax,64));
eax=M32(esp,140);
M64(esp,16)=v_lo64(x0);
L1091849:;
x4=v_q(M64(esp,624));
x1=v_q(M64(esp,632));
x0=x4;
x0=S_mulsd(x0,v_q(M64(eax,8)));
x1=S_mulsd(x1,v_q(M64(eax,16)));
x3=v_q(M64(esp,616));
x5=v_q(M64(esp,640));
x2=x5;
x6=v_q(M64(esp,48));
x1=S_addsd(x1,x0);
x2=S_mulsd(x2,v_q(M64(eax,0)));
x0=x3;
x4=S_mulsd(x4,v_q(M64(esp,496)));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,656));
x0=S_mulsd(x0,v_q(M64(eax,16)));
M64(esp,104)=v_lo64(x1);
x1=v_q(M64(esp,648));
x2=S_addsd(x2,x0);
x0=x1;
x1=S_mulsd(x1,v_q(M64(esp,496)));
x0=S_mulsd(x0,v_q(M64(eax,8)));
x2=S_addsd(x2,x0);
x0=v_q(M64(esp,672));
x0=S_mulsd(x0,v_q(M64(eax,8)));
M64(esp,88)=v_lo64(x2);
x2=v_q(M64(esp,664));
x7=x2;
x7=S_mulsd(x7,v_q(M64(eax,0)));
x7=S_addsd(x7,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(eax,16)));
x7=S_addsd(x7,x0);
x0=v_q(M64(esp,632));
M64(esp,8)=v_lo64(x7);
x7=v_q(M64(esp,592));
x0=S_mulsd(x0,x7);
x6=S_mulsd(x6,x7);
x0=S_addsd(x0,x4);
M64(esp,24)=v_lo64(x0);
x0=v_q(M64(esp,600));
x4=v_q(M64(esp,24));
x3=S_mulsd(x3,x0);
x5=S_mulsd(x5,x0);
x2=S_mulsd(x2,x0);
x4=S_addsd(x4,x3);
x0=v_q(M64(edx,16));
M64(esp,24)=v_lo64(x4);
x4=v_q(M64(esp,656));
x4=S_mulsd(x4,x7);
x7=v_q(M64(esp,104));
x4=S_addsd(x4,x5);
x5=v_q(M64(edx,32));
x4=S_addsd(x4,x1);
x1=v_q(M64(esp,672));
x1=S_mulsd(x1,v_q(M64(esp,496)));
M64(esp,128)=v_lo64(x4);
x4=x5;
x1=S_addsd(x1,x2);
x2=v_q(M64(edx,24));
x3=x2;
x3=S_mulsd(x3,x7);
x1=S_addsd(x1,x6);
x6=v_q(M64(esp,88));
x0=S_mulsd(x0,x6);
x4=S_mulsd(x4,x6);
M64(esp,304)=v_lo64(x1);
x1=x2;
x1=S_mulsd(x1,v_q(M64(esp,8)));
x1=S_subsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,8)));
M64(esp,464)=v_lo64(x1);
x1=v_q(M64(edx,16));
x1=S_mulsd(x1,x7);
x1=S_subsd(x1,x0);
x0=x4;
x0=S_subsd(x0,x3);
M64(esp,472)=v_lo64(x1);
M64(esp,480)=v_lo64(x0);
x1=v_q(M64(edx,8));
eax=(esp+464);
x1=S_mulsd(x1,v_q(M64(esp,8)));
ecx=(esp+192);
esp-=4;M32(esp,0)=eax;
x0=x2;
eax=(esp+172);
x0=S_mulsd(x0,x6);
esp-=4;M32(esp,0)=eax;
x6=v_q(M64(edx,40));
eax=(esp+152);
x2=x6;
x2=S_mulsd(x2,v_q(M64(esp,16)));
esp-=4;M32(esp,0)=eax;
x1=S_subsd(x1,x0);
x0=v_q(M64(edx,8));
x0=S_mulsd(x0,x7);
x3=S_subsd(x3,x2);
x2=S_subsd(x2,x4);
M64(esp,180)=v_lo64(x1);
x1=x6;
x1=S_mulsd(x1,v_q(M64(esp,100)));
M64(esp,188)=v_lo64(x3);
M64(esp,156)=v_lo64(x2);
x1=S_subsd(x1,x0);
x0=v_q(M64(edx,0));
x0=S_mulsd(x0,v_q(M64(esp,20)));
M64(esp,196)=v_lo64(x1);
x1=x5;
x1=S_mulsd(x1,x7);
x1=S_subsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,x7);
M64(esp,164)=v_lo64(x1);
x1=v_q(M64(edx,0));
x1=S_mulsd(x1,v_q(M64(esp,100)));
x1=S_subsd(x1,x0);
M64(esp,172)=v_lo64(x1);
CP(0x1091ad1)g_esp=esp;eax=f_1076d40(ecx,0);esp+=16;
x0=v_q(M64(esp,192));
eax=(esp+464);
M64(esp,144)=v_lo64(x0);
ecx=(esp+392);
x0=v_q(M64(esp,200));
x0=S_subsd(x0,v_q(M64(esp,304)));
esp-=4;M32(esp,0)=eax;
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
M64(esp,160)=v_lo64(x0);
x0=v_q(M64(esp,216));
x0=S_addsd(x0,v_q(M64(esp,136)));
esp-=4;M32(esp,0)=eax;
M64(esp,172)=v_lo64(x0);
x0=v_q(M64(esp,228));
x0=S_addsd(x0,v_q(M64(esp,316)));
M64(esp,180)=v_lo64(x0);
x0=v_q(M64(esp,236));
M64(esp,188)=v_lo64(x0);
x0=v_q(M64(esp,244));
x0=S_subsd(x0,v_q(M64(esp,36)));
M64(esp,196)=v_lo64(x0);
x0=v_q(M64(esp,252));
x0=S_subsd(x0,v_q(M64(esp,140)));
M64(esp,476)=v_lo64(x0);
x0=v_q(M64(esp,260));
x0=S_addsd(x0,v_q(M64(esp,36)));
M64(esp,484)=v_lo64(x0);
x0=v_q(M64(esp,268));
M64(esp,492)=v_lo64(x0);
CP(0x1091bc7)g_esp=esp;eax=f_1076d40(ecx,0);esp+=16;
x0=v_q(M64(esp,344));
x1=v_q(M64(esp,320));
x4=v_q(M64(esp,440));
x3=v_q(M64(esp,448));
x2=v_q(M64(esp,456));
x0=S_mulsd(x0,x3);
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,368));
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x6=v_q(M64(esp,352));
x7=v_q(M64(esp,376));
eax=(esp+464);
x5=v_q(M64(esp,360));
x0=x6;
x0=S_mulsd(x0,x3);
esp-=4;M32(esp,0)=eax;
M64(esp,468)=v_lo64(x1);
x1=v_q(M64(esp,332));
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
x0=x7;
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,x3);
x3=v_q(M64(esp,420));
M64(esp,476)=v_lo64(x1);
x1=v_q(M64(esp,340));
x1=S_mulsd(x1,x4);
x4=v_q(M64(esp,436));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,20));
x0=S_mulsd(x0,x2);
x2=v_q(M64(esp,428));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,324));
x0=S_mulsd(x0,x3);
M64(esp,484)=v_lo64(x1);
x1=v_q(M64(esp,372));
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,348));
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,332));
x0=S_mulsd(x0,x3);
M64(esp,172)=v_lo64(x1);
x1=x7;
x1=S_mulsd(x1,x4);
x7=S_mulsd(x7,v_q(M64(esp,412)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
M64(esp,180)=v_lo64(x1);
x1=v_q(M64(esp,20));
x1=S_mulsd(x1,x4);
x4=v_q(M64(esp,340));
x0=x4;
x0=S_mulsd(x0,x3);
x3=v_q(M64(esp,372));
x3=S_mulsd(x3,v_q(M64(esp,412)));
x1=S_addsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,x2);
x2=v_q(M64(esp,324));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,348));
M64(esp,188)=v_lo64(x1);
x1=v_q(M64(esp,404));
x0=S_mulsd(x0,x1);
x6=S_mulsd(x6,x1);
x5=S_mulsd(x5,x1);
x3=S_addsd(x3,x0);
x0=v_q(M64(esp,396));
x2=S_mulsd(x2,x0);
x7=S_addsd(x7,x6);
x4=S_mulsd(x4,x0);
x3=S_addsd(x3,x2);
M64(esp,148)=v_lo64(x3);
x3=v_q(M64(esp,332));
x3=S_mulsd(x3,x0);
x7=S_addsd(x7,x3);
x3=v_q(M64(esp,20));
x3=S_mulsd(x3,v_q(M64(esp,412)));
M64(esp,156)=v_lo64(x7);
x3=S_addsd(x3,x5);
x3=S_addsd(x3,x4);
M64(esp,164)=v_lo64(x3);
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
ecx=(esp+700);
CP(0x1091e07)g_esp=esp;eax=f_1076d40(ecx,0);esp+=16;
x1=v_q(M64(esp,56));
eax=ecx;
x0=v_q(M64(esp,488));
ecx=(esp+192);
M64(esp,192)=v_lo64(x0);
x0=v_q(M64(esp,576));
M64(esp,200)=v_lo64(x1);
M64(esp,216)=v_lo64(x1);
x1=v_q(M64(esp,296));
esp-=4;M32(esp,0)=eax;
M64(esp,212)=v_lo64(x0);
eax=(esp+508);
M64(esp,228)=v_lo64(x1);
x1=v_q(M64(esp,276));
M64(esp,244)=v_lo64(x0);
x0=v_q(M64(esp,124));
esp-=4;M32(esp,0)=eax;
M64(esp,240)=v_lo64(x1);
M64(esp,256)=v_lo64(x1);
M64(esp,264)=v_lo64(x0);
CP(0x1091e9f)g_esp=esp;eax=f_108e910(ecx,0);esp+=12;x4=g_x4;
x2=v_q(M64(esp,568));
x3=v_q(M64(esp,512));
x7=x2;
x0=v_q(M64(esp,520));
x1=x3;
x0=S_mulsd(x0,v_q(M64(esp,528)));
x1=S_mulsd(x1,v_q(M64(esp,544)));
x5=v_q(M64(esp,560));
x7=S_mulsd(x7,x3);
M64(esp,16)=v_lo64(x3);
x3=v_q(M64(esp,544));
x3=S_mulsd(x3,v_q(M64(esp,504)));
M64(esp,288)=v_lo64(x7);
M64(esp,144)=v_lo64(x0);
M64(esp,168)=v_lo64(x1);
M64(esp,96)=v_lo64(x3);
x3=v_q(M64(esp,536));
x7=x3;
M64(esp,64)=v_lo64(x3);
x7=S_mulsd(x7,v_q(M64(esp,520)));
x3=S_mulsd(x3,v_q(M64(esp,504)));
M64(esp,80)=v_lo64(x2);
M64(esp,72)=v_lo64(x7);
x7=x5;
x7=S_mulsd(x7,x0);
x0=v_q(M64(esp,552));
x0=S_mulsd(x0,x1);
x1=x5;
x1=S_mulsd(x1,v_q(M64(esp,96)));
M64(esp,264)=v_lo64(x3);
x7=S_addsd(x7,x0);
M64(esp,48)=v_lo64(x5);
x0=v_q(M64(esp,528));
x0=S_mulsd(x0,v_q(M64(esp,288)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,552));
x0=S_mulsd(x0,v_q(M64(esp,72)));
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,x3);
x7=S_subsd(x7,x1);
x1=v_q(M64(0x398f6f8u,0));
x7=S_addsd(x7,x0);
x0=x7;
M64(esp,112)=v_lo64(x7);
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L109222b;}
L1091fd2:;
x1=v_q(M64(esi,0));
x7=v_q(M64(esi,8));
x2=x1;
x3=v_q(M64(esi,16));
x2=S_addsd(x2,x1);
MV(esp,464)=x1;
x7=S_addsd(x7,x7);
x5=S_mulsd(x5,v_q(M64(esp,520)));
x1=x3;
M64(esp,32)=v_lo64(x3);
x2=S_subsd(x2,v_q(M64(esp,104)));
x1=S_addsd(x1,x3);
x3=v_q(M64(esp,552));
x7=S_subsd(x7,v_q(M64(esp,88)));
x5=S_subsd(x5,v_q(M64(esp,288)));
x3=S_mulsd(x3,v_q(M64(esp,544)));
x1=S_subsd(x1,v_q(M64(esp,8)));
x6=x7;
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx,32)));
x6=S_mulsd(x6,v_q(M64(edx,24)));
x4=x1;
x4=S_mulsd(x4,v_q(M64(edx,24)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(edx,16)));
x1=S_mulsd(x1,v_q(M64(edx,32)));
x6=S_addsd(x6,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx,40)));
x2=S_mulsd(x2,v_q(M64(edx,0)));
x6=S_subsd(x6,v_q(M64(esp,304)));
x4=S_addsd(x4,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(edx,8)));
x7=S_mulsd(x7,v_q(M64(edx,40)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,168));
x0=S_subsd(x0,v_q(M64(esp,72)));
x7=S_addsd(x7,x1);
x1=v_q(M64(esp,64));
x1=S_mulsd(x1,v_q(M64(esp,80)));
x4=S_subsd(x4,v_q(M64(esp,128)));
x0=S_mulsd(x0,x6);
x7=S_addsd(x7,x2);
x2=v_q(M64(0x3990480u,0));
x2=S_divsd(x2,v_q(M64(esp,112)));
x7=S_subsd(x7,v_q(M64(esp,24)));
x5=S_mulsd(x5,x4);
x5=S_addsd(x5,x0);
x0=v_q(M64(esp,544));
x0=S_mulsd(x0,v_q(M64(esp,48)));
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x7);
x5=S_addsd(x5,x1);
x1=v_q(M64(esp,80));
x0=x1;
x1=S_mulsd(x1,v_q(M64(esp,504)));
x0=S_mulsd(x0,v_q(M64(esp,528)));
x5=S_mulsd(x5,x2);
x3=S_subsd(x3,x0);
x0=v_q(M64(esp,144));
x0=S_subsd(x0,v_q(M64(esp,96)));
x3=S_mulsd(x3,x7);
x0=S_mulsd(x0,x6);
x3=S_addsd(x3,x0);
x0=v_q(M64(esp,552));
x0=S_mulsd(x0,v_q(M64(esp,520)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,48));
x0=S_mulsd(x0,v_q(M64(esp,504)));
x1=S_mulsd(x1,x4);
x3=S_addsd(x3,x1);
x1=v_q(M64(esp,552));
x1=S_mulsd(x1,v_q(M64(esp,16)));
x3=S_mulsd(x3,x2);
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,48));
x0=S_mulsd(x0,v_q(M64(esp,528)));
x1=S_mulsd(x1,x4);
x4=v_q(M64(esp,64));
x4=S_mulsd(x4,v_q(M64(esp,552)));
x0=S_subsd(x0,x4);
x4=v_q(M64(esp,16));
x4=S_mulsd(x4,v_q(M64(esp,528)));
x0=S_mulsd(x0,x7);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,264));
x0=S_subsd(x0,x4);
x4=MV(esp,464);
x4=S_subsd(x4,x5);
x5=S_mulsd(x5,x5);
x0=S_mulsd(x0,x6);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi,8));
x0=S_subsd(x0,x3);
x3=S_mulsd(x3,x3);
x1=S_mulsd(x1,x2);
x2=v_q(M64(esp,32));
x5=S_addsd(x5,x3);
x4=S_unpcklpd(x4,x0);
x0=v_q(M64(esp,608));
x2=S_subsd(x2,x1);
x1=S_mulsd(x1,x1);
MV(esi,0)=x4;
x5=S_addsd(x5,x1);
M64(esi,16)=v_lo64(x2);
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
if((da>=db)){goto L109222b;}
L109221a:;
eax=M32(esp,140);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1091000;}
L109222b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;return eax;
}
u32 f_1092240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1092240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x200u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(ebp,8);
x1=v_q(M64(0x39902e0u,0));
x6=x3;
esp-=4;M32(esp,0)=edi;
edi=edx;
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
x5=v_d(M32(eax,28));
M64(esp,56)=v_lo64(x0);
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
x4=v_d(M32(eax,8));
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,8));
x0=S_cvtps2pd(x0,x0);
x3=v_d(M32(eax,4));
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,12));
x0=S_cvtps2pd(x0,x0);
x5=S_cvtps2pd(x5,x5);
M64(esp,80)=v_lo64(x0);
x0=v_d(M32(esi,16));
x0=S_cvtps2pd(x0,x0);
x4=S_cvtps2pd(x4,x4);
M64(esp,88)=v_lo64(x0);
x0=v_d(M32(esi,20));
x0=S_cvtps2pd(x0,x0);
x2=v_d(M32(eax,0));
M64(esp,72)=v_lo64(x0);
x0=v_d(M32(esi,28));
x0=S_cvtps2pd(x0,x0);
x7=v_d(M32(esi,24));
M64(esp,96)=v_lo64(x0);
x0=v_d(M32(esi,32));
x0=S_cvtps2pd(x0,x0);
x3=S_cvtps2pd(x3,x3);
M64(esp,104)=v_lo64(x0);
x0=v_d(M32(eax,20));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x5=S_addsd(x5,x0);
x0=v_d(M32(eax,24));
x0=S_cvtps2pd(x0,x0);
x5=S_mulsd(x5,x1);
x4=S_addsd(x4,x0);
x0=v_d(M32(eax,12));
x0=S_cvtps2pd(x0,x0);
x4=S_mulsd(x4,x1);
x3=S_addsd(x3,x0);
x0=v_d(M32(eax,16));
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x1);
x1=v_d(M32(eax,32));
x1=S_cvtps2pd(x1,x1);
M64(esp,160)=v_lo64(x3);
x3=v_d(M32(edi,4));
x2=S_unpcklpd(x2,x0);
M64(esp,136)=v_lo64(x1);
x1=v_d(M32(edi,8));
x7=S_cvtps2pd(x7,x7);
x3=S_cvtps2pd(x3,x3);
x5=S_unpcklpd(x5,x4);
x0=x7;
x1=S_cvtps2pd(x1,x1);
MV(esp,120)=x2;
x2=v_d(M32(edi,0));
x4=x3;
x4=S_mulsd(x4,v_q(M64(esp,80)));
x0=S_mulsd(x0,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
M64(esp,32)=v_lo64(x7);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,56)));
MV(esp,144)=x5;
x5=v_q(M64(esp,96));
x4=S_addsd(x4,x0);
x5=S_mulsd(x5,x1);
M64(esp,320)=v_lo64(x4);
x0=x2;
eax=M32(ebp,12);
x0=S_mulsd(x0,v_q(M64(esp,16)));
edx=(esp+328);
ecx=(esp+352);
x2=S_mulsd(x2,v_q(M64(esp,24)));
x5=S_addsd(x5,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(esp,88)));
x3=S_mulsd(x3,v_q(M64(esp,72)));
x5=S_addsd(x5,x0);
x0=v_q(M64(esp,104));
x0=S_mulsd(x0,x1);
x1=(V){0,0,0,0};
x3=S_addsd(x3,x2);
x1=S_cvtss2sd(x1,x6);
x3=S_addsd(x3,x0);
M64(esp,112)=v_lo64(x5);
x0=x4;
x0=S_mulsd(x0,x1);
M64(esp,312)=v_lo64(x3);
M64(esp,328)=v_lo64(x0);
x0=x5;
x0=S_mulsd(x0,x1);
M64(esp,336)=v_lo64(x0);
x0=x3;
x0=S_mulsd(x0,x1);
M64(esp,344)=v_lo64(x0);
x0=v_d(M32(eax,300));
eax=(esp+120);
x3=S_cvtps2pd(x3,x0);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0x1092452)g_esp=esp;eax=f_10900a0(ecx,edx);esp+=4;x4=g_x4;
x7=v_q(M64(esp,356));
esp=esp+0x4u;
x6=v_q(M64(esp,360));
x1=x7;
x5=v_q(M64(esp,368));
x0=x6;
x1=S_mulsd(x1,x7);
x3=x5;
x0=S_mulsd(x0,x6);
x3=S_mulsd(x3,x5);
x2=x1;
M64(esp,64)=v_lo64(x1);
x2=S_addsd(x2,x0);
M64(esp,48)=v_lo64(x0);
x0=v_q(M64(0x398fc40u,0));
MV(esp,328)=x7;
M64(esp,40)=v_lo64(x3);
x2=S_addsd(x2,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(esp,8)=v_lo64(x2);
if((!(da>db))){goto L10924f7;}
L10924be:;
x0=v_q(M64(0x399a990u,0));
x3=x5;
x2=x7;
x4=x6;
x3=S_xorps(x3,x0);
x2=S_xorps(x2,x0);
x4=S_xorps(x4,x0);
x0=v_q(M64(0x3990480u,0));
M64(esp,40)=v_lo64(x0);
M64(esp,48)=v_lo64(x0);
M64(esp,8)=v_lo64(x0);
goto L10928cc;
L10924f7:;
x0=v_q(M64(0x3990090u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x0=x2;
if((!(da>db))){goto L1092698;}
L109250c:;
x0=S_mulsd(x0,v_q(M64(0x3990158u,0)));
eax=(esp+240);
ecx=(esp+376);
x4=v_q(M64(0x3990480u,0));
x1=x4;
M64(esp,376)=v_lo64(x4);
M64(esp,408)=v_lo64(x4);
x1=S_subsd(x1,x0);
M64(esp,440)=v_lo64(x4);
x3=x1;
x2=x1;
x1=S_mulsd(x1,x5);
x2=S_mulsd(x2,x6);
x6=v_q(M64(0x399a990u,0));
x0=x1;
x3=S_mulsd(x3,x7);
x0=S_xorps(x0,x6);
M64(esp,400)=v_lo64(x1);
x1=v_q(M64(esp,8));
x1=S_mulsd(x1,v_q(M64(0x398ffe0u,0)));
M64(esp,384)=v_lo64(x0);
x0=x3;
x0=S_xorps(x0,x6);
M64(esp,392)=v_lo64(x2);
M64(esp,416)=v_lo64(x0);
x2=S_xorps(x2,x6);
x0=v_q(M64(0x39902e0u,0));
x0=S_subsd(x0,x1);
M64(esp,424)=v_lo64(x2);
x1=v_q(M64(esp,368));
x2=v_q(M64(esp,360));
x4=x1;
x5=x2;
M64(esp,432)=v_lo64(x3);
x3=x2;
x5=S_mulsd(x5,x1);
M64(esp,8)=v_lo64(x0);
x2=S_xorps(x2,x6);
x2=S_mulsd(x2,v_q(M64(esp,360)));
x5=S_mulsd(x5,x0);
x4=S_mulsd(x4,x7);
x2=S_subsd(x2,v_q(M64(esp,64)));
x3=S_mulsd(x3,x7);
x4=S_mulsd(x4,x0);
x2=S_mulsd(x2,v_q(M64(esp,8)));
x3=S_mulsd(x3,x0);
x0=x1;
x0=S_xorps(x0,x6);
M64(esp,256)=v_lo64(x4);
x0=S_mulsd(x0,x1);
x1=x7;
x1=S_xorps(x1,x6);
M64(esp,280)=v_lo64(x5);
x1=S_mulsd(x1,x7);
x0=S_subsd(x0,v_q(M64(esp,48)));
M64(esp,248)=v_lo64(x3);
M64(esp,264)=v_lo64(x3);
x1=S_subsd(x1,v_q(M64(esp,40)));
M64(esp,288)=v_lo64(x4);
x0=S_mulsd(x0,v_q(M64(esp,8)));
M64(esp,296)=v_lo64(x5);
x1=S_mulsd(x1,v_q(M64(esp,8)));
M64(esp,240)=v_lo64(x0);
M64(esp,304)=v_lo64(x2);
M64(esp,272)=v_lo64(x1);
goto L109285b;
L1092698:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10926a7;}
L10926a1:;
x0=S_sqrtsd(x0,x0);
goto L10926ac;
L10926a7:;
g_x0=x0;CP(0x10926ac)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10926ac:;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
M64(esp,64)=v_lo64(x0);
M64(esp,8)=v_lo64(x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x10926c9)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_q(M64(esp,368));
x2=x0;
x2=S_mulsd(x2,v_q(M64(esp,8)));
x5=MV(esp,328);
x1=v_q(M64(0x399a990u,0));
x7=v_q(M64(esp,360));
x4=x2;
x3=x2;
x4=S_mulsd(x4,x5);
x2=S_mulsd(x2,x6);
x3=S_mulsd(x3,x7);
x5=S_unpcklpd(x5,x7);
x0=x2;
M64(esp,472)=v_lo64(x2);
x0=S_xorps(x0,x1);
M64(esp,504)=v_lo64(x4);
M64(esp,456)=v_lo64(x0);
x0=x4;
x0=S_xorps(x0,x1);
M64(esp,464)=v_lo64(x3);
M64(esp,488)=v_lo64(x0);
x3=S_xorps(x3,x1);
x0=v_q(M64(0x3990480u,0));
M64(esp,448)=v_lo64(x0);
M64(esp,480)=v_lo64(x0);
M64(esp,512)=v_lo64(x0);
x0=v_q(M64(esp,64));
M64(esp,496)=v_lo64(x3);
MV(esp,352)=x5;
MV(esp,168)=x5;
M64(esp,184)=v_lo64(x6);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1092796)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
eax=(esp+240);
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,8));
x0=S_mulsd(x0,x0);
ecx=(esp+168);
esp-=4;M32(esp,0)=eax;
x1=S_mulsd(x1,x0);
M64(esp,68)=v_lo64(x1);
CP(0x10927ca)g_esp=esp;eax=f_1076c80(ecx,0);esp+=8;
x5=v_q(M64(esp,64));
ecx=(esp+448);
x4=x5;
x3=x5;
x2=x5;
x0=x5;
x4=S_mulsd(x4,v_q(M64(eax,24)));
x1=x5;
x3=S_mulsd(x3,v_q(M64(eax,32)));
x2=S_mulsd(x2,v_q(M64(eax,40)));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_mulsd(x1,v_q(M64(eax,8)));
x5=S_mulsd(x5,v_q(M64(eax,16)));
eax=(esp+376);
M64(esp,376)=v_lo64(x0);
M64(esp,384)=v_lo64(x2);
M64(esp,392)=v_lo64(x3);
M64(esp,400)=v_lo64(x2);
M64(esp,408)=v_lo64(x1);
M64(esp,416)=v_lo64(x4);
M64(esp,424)=v_lo64(x3);
M64(esp,432)=v_lo64(x4);
M64(esp,440)=v_lo64(x5);
L109285b:;
esp-=4;M32(esp,0)=eax;
eax=(esp+172);
esp-=4;M32(esp,0)=eax;
CP(0x1092869)g_esp=esp;eax=f_108e9b0(ecx,0);esp+=12;
x0=v_q(M64(esp,232));
x3=v_q(M64(esp,176));
x6=v_q(M64(esp,184));
x5=v_q(M64(esp,192));
x2=v_q(M64(esp,208));
x4=v_q(M64(esp,216));
x7=v_q(M64(esp,224));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(esp,200));
M64(esp,48)=v_lo64(x0);
x0=v_q(M64(esp,168));
M64(esp,40)=v_lo64(x0);
L10928cc:;
x1=v_q(M64(esp,32));
eax=(esp+328);
x1=S_mulsd(x1,x0);
x0=x5;
esp-=4;M32(esp,0)=eax;
x0=S_mulsd(x0,v_q(M64(esp,100)));
eax=(esp+244);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,108));
x0=S_mulsd(x0,x4);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,36));
x0=S_mulsd(x0,x3);
M64(esp,332)=v_lo64(x1);
x1=v_q(M64(esp,100));
x1=S_mulsd(x1,v_q(M64(esp,52)));
x1=S_addsd(x1,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(esp,108)));
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,100)));
M64(esp,340)=v_lo64(x1);
x1=x6;
x1=S_mulsd(x1,v_q(M64(esp,36)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,108));
x0=S_mulsd(x0,v_q(M64(esp,12)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,76));
x0=S_mulsd(x0,x4);
M64(esp,348)=v_lo64(x1);
x1=v_q(M64(esp,84));
x1=S_mulsd(x1,v_q(M64(esp,44)));
x1=S_addsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,92)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,84));
x0=S_mulsd(x0,x3);
M64(esp,244)=v_lo64(x1);
x1=x7;
x1=S_mulsd(x1,v_q(M64(esp,76)));
x7=S_mulsd(x7,v_q(M64(esp,28)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,92));
x0=S_mulsd(x0,v_q(M64(esp,52)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(esp,84)));
M64(esp,252)=v_lo64(x1);
x1=v_q(M64(esp,76));
x1=S_mulsd(x1,v_q(M64(esp,12)));
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,92)));
x2=S_mulsd(x2,v_q(M64(esp,20)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,28));
x0=S_mulsd(x0,x4);
x4=v_q(M64(esp,60));
x6=S_mulsd(x6,x4);
M64(esp,260)=v_lo64(x1);
x1=v_q(M64(esp,20));
x5=S_mulsd(x5,x1);
x1=S_mulsd(x1,v_q(M64(esp,52)));
x5=S_addsd(x5,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(esp,44)));
x1=S_addsd(x1,x7);
x5=S_addsd(x5,x0);
x0=x4;
x0=S_mulsd(x0,x3);
M64(esp,172)=v_lo64(x5);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,28));
x0=S_mulsd(x0,v_q(M64(esp,12)));
M64(esp,180)=v_lo64(x1);
x0=S_addsd(x0,x2);
x0=S_addsd(x0,x6);
M64(esp,188)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
ecx=(esp+460);
CP(0x1092a8b)g_esp=esp;eax=f_1076d40(ecx,0);esp+=16;
edx=ecx;
ecx=(esp+240);
CP(0x1092a99)g_esp=esp;eax=f_1094700(ecx,edx);esp+=4;
x1=v_q(M64(esp,152));
x7=v_q(M64(esp,312));
x0=x1;
x2=v_q(M64(esp,160));
x2=S_mulsd(x2,v_q(M64(esp,112)));
x6=v_q(M64(esp,320));
x0=S_mulsd(x0,x7);
x5=v_q(M64(esp,144));
x4=x5;
x1=S_mulsd(x1,x6);
x2=S_addsd(x2,x0);
x4=S_mulsd(x4,x7);
x0=v_q(M64(esp,120));
x0=S_mulsd(x0,x6);
x2=S_addsd(x2,x0);
x0=v_q(M64(esp,160));
x0=S_mulsd(x0,x6);
x6=v_q(M64(esp,120));
x6=S_mulsd(x6,v_q(M64(esp,128)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,128));
x0=S_mulsd(x0,v_q(M64(esp,112)));
M64(esp,64)=v_lo64(x6);
x4=S_addsd(x4,x0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(esp,112)));
x3=x4;
x1=S_addsd(x1,x0);
x3=S_mulsd(x3,v_q(M64(esp,16)));
x0=v_q(M64(esp,136));
x0=S_mulsd(x0,x7);
x1=S_addsd(x1,x0);
x0=x1;
x7=x1;
x0=S_mulsd(x0,v_q(M64(esp,24)));
x7=S_mulsd(x7,v_q(M64(esp,72)));
x1=S_mulsd(x1,v_q(M64(esp,104)));
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,56)));
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,80)));
x2=S_mulsd(x2,v_q(M64(esp,32)));
M64(esp,320)=v_lo64(x3);
x3=v_q(M64(esp,128));
x7=S_addsd(x7,x0);
x3=S_mulsd(x3,v_q(M64(esp,152)));
x0=x4;
x4=S_mulsd(x4,v_q(M64(esp,96)));
x0=S_mulsd(x0,v_q(M64(esp,88)));
x4=S_addsd(x4,x2);
x2=v_q(M64(esp,160));
x7=S_addsd(x7,x0);
x0=x5;
x5=v_q(M64(esp,120));
x5=S_mulsd(x5,v_q(M64(esp,144)));
x4=S_addsd(x4,x1);
x0=S_mulsd(x0,x2);
x2=S_mulsd(x2,v_q(M64(esp,136)));
x1=v_q(M64(esp,144));
M64(esp,312)=v_lo64(x4);
x4=x0;
x4=S_mulsd(x4,v_q(M64(esp,152)));
M64(esp,56)=v_lo64(x0);
x0=v_q(M64(esp,160));
x0=S_mulsd(x0,x2);
x1=S_mulsd(x1,x5);
x4=S_addsd(x4,x4);
x1=S_addsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(esp,152)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,136));
x4=S_subsd(x4,x1);
x0=S_mulsd(x0,x6);
x1=v_q(M64(esp,320));
x6=v_q(M64(esp,144));
x6=S_mulsd(x6,v_q(M64(esp,152)));
x4=S_addsd(x4,x0);
x0=v_q(M64(0x3990480u,0));
x6=S_subsd(x6,x2);
x2=v_q(M64(esp,288));
x0=S_divsd(x0,x4);
x4=v_q(M64(esp,280));
M64(esp,112)=v_lo64(x0);
x0=v_q(M64(esp,56));
x0=S_subsd(x0,x3);
x4=S_mulsd(x4,x7);
x3=v_q(M64(esp,296));
M64(esp,56)=v_lo64(x0);
x0=v_q(M64(esp,160));
x0=S_mulsd(x0,v_q(M64(esp,152)));
x0=S_subsd(x0,x5);
x5=v_q(M64(esp,312));
x3=S_mulsd(x3,x5);
x2=S_mulsd(x2,x5);
M64(esp,24)=v_lo64(x0);
x0=v_q(M64(esp,256));
x0=S_mulsd(x0,x1);
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,304));
x0=S_mulsd(x0,x5);
x5=v_q(M64(esp,264));
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,248));
x0=S_mulsd(x0,x1);
x4=S_mulsd(x4,v_q(M64(esp,112)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esp,272));
x0=S_mulsd(x0,x7);
x3=S_addsd(x3,x0);
x0=x5;
x0=S_mulsd(x0,x7);
x7=v_q(M64(esp,56));
x3=S_mulsd(x3,v_q(M64(esp,112)));
x2=S_addsd(x2,x0);
x0=v_q(M64(esp,240));
x0=S_mulsd(x0,x1);
x1=v_q(M64(esp,128));
x1=S_mulsd(x1,v_q(M64(esp,136)));
x2=S_addsd(x2,x0);
x0=v_q(M64(esp,144));
x0=S_mulsd(x0,x0);
x2=S_mulsd(x2,v_q(M64(esp,112)));
x1=S_subsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,x3);
x6=S_mulsd(x6,x2);
x1=S_mulsd(x1,x2);
M64(esp,32)=v_lo64(x1);
x1=x7;
x1=S_mulsd(x1,x4);
x7=S_mulsd(x7,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,32));
x0=S_addsd(x0,x1);
x1=v_q(M64(esp,120));
x1=S_mulsd(x1,v_q(M64(esp,136)));
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(esp,152));
x0=S_mulsd(x0,x0);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x3);
M64(esp,16)=v_lo64(x1);
x1=v_q(M64(esp,24));
x0=x1;
x1=S_mulsd(x1,x3);
x0=S_mulsd(x0,x4);
x1=S_addsd(x1,x7);
x0=S_addsd(x0,x6);
x6=v_q(M64(esp,16));
x6=S_addsd(x6,x0);
M64(esp,16)=v_lo64(x6);
x2=v_q(M64(esp,160));
x0=v_q(M64(esp,64));
x6=v_q(M64(esp,240));
x2=S_mulsd(x2,x2);
x3=v_q(M64(esp,272));
x7=v_q(M64(esp,296));
x0=S_subsd(x0,x2);
x2=S_cvtpd2ps(x2,x6);
x0=S_mulsd(x0,x4);
x4=v_q(M64(esp,288));
M32(esp,168)=x2[0];
x2=S_cvtpd2ps(x2,x5);
x1=S_addsd(x1,x0);
x5=S_mulsd(x5,v_q(M64(esp,32)));
x0=v_q(M64(esp,256));
x0=S_cvtpd2ps(x0,x0);
M64(esp,24)=v_lo64(x1);
x1=v_q(M64(esp,248));
M32(esp,176)=x0[0];
x0=v_q(M64(esp,280));
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x1);
M32(esp,188)=x0[0];
x0=v_q(M64(esp,304));
M32(esp,172)=x1[0];
x0=S_cvtpd2ps(x0,x0);
x1=S_cvtpd2ps(x1,x3);
x3=S_mulsd(x3,v_q(M64(esp,16)));
M32(esp,200)=x0[0];
M32(esp,180)=x2[0];
x0=MV(esp,168);
eax=M32(esp,200);
M32(esp,184)=x1[0];
MV(esi,0)=x0;
x1=S_cvtpd2ps(x1,x7);
x7=S_mulsd(x7,v_q(M64(esp,16)));
x2=S_cvtpd2ps(x2,x4);
x4=S_mulsd(x4,v_q(M64(esp,32)));
M32(esp,192)=x2[0];
M32(esp,196)=x1[0];
x0=MV(esp,184);
x6=S_mulsd(x6,v_q(M64(esp,32)));
x7=S_addsd(x7,x4);
MV(esi,16)=x0;
M32(esi,32)=eax;
x0=v_q(M64(esp,280));
x0=S_mulsd(x0,v_q(M64(esp,24)));
x0=S_addsd(x0,x5);
x0=S_addsd(x0,x3);
x3=v_q(M64(esp,256));
x3=S_mulsd(x3,v_q(M64(esp,24)));
x2=S_cvtpd2ps(x2,x0);
x0=v_q(M64(esp,304));
x0=S_mulsd(x0,v_q(M64(esp,24)));
x7=S_addsd(x7,x0);
x0=v_q(M64(esp,248));
x0=S_mulsd(x0,v_q(M64(esp,16)));
x1=S_cvtpd2ps(x1,x7);
x3=S_addsd(x3,x0);
x3=S_addsd(x3,x6);
x0=S_cvtpd2ps(x0,x3);
M32(edi,0)=x0[0];
M32(edi,4)=x2[0];
M32(edi,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1092fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L1092fa0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=(ebp-0x34u);
x2=v_d(M32(esi,0));
x1=v_d(M32(esi,4));
x2=S_addss(x2,v_d(M32(edi,0)));
x1=S_addss(x1,v_d(M32(edi,4)));
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(edi,8)));
x2=S_unpcklps(x2,x1);
M64(esi,72)=v_lo64(x2);
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
M32(esi,80)=eax;
eax=M32(ebx,12);
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,60)));
x1=S_addss(x1,v_d(M32(esi,64)));
x2=S_addss(x2,v_d(M32(esi,68)));
M32(esi,60)=x0[0];
M32(esi,64)=x1[0];
M32(esi,68)=x2[0];
x0=v_d(M32(eax,16));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,20));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x8u,0)=x0[0];
CP(0x1093047)g_esp=esp;eax=f_926560(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
edx=(esi+24);
ecx=(ebp-0x34u);
CP(0x1093056)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(ebp-0x70u,0);
eax=M32(ebp-0x50u,0);
ecx=esi;
x4=MV(ebp-0x34u,0);
esp=esp+0x4u;
x3=MV(ebp-0x28u,0);
x1=v_d(M32(ebp-0x18u,0));
x2=x4;
MV(esi,24)=x0;
x0=MV(ebp-0x60u,0);
x2=S_unpcklps(x2,x3);
MV(esi,40)=x0;
M32(esi,56)=eax;
x0=v_d(M32(ecx,16));
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ebp-0x14u,0));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,12));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,20));
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x0=x5;
x1=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(ebp-0x8u,0)=x1[0];
eax=M32(ebp-0x8u,0);
x5=S_unpcklps(x5,x0);
M64(ecx,12)=v_lo64(x5);
M32(ecx,20)=eax;
x2=v_d(M32(edi,16));
x2=S_addss(x2,v_d(M32(ecx,12)));
x1=v_d(M32(edi,20));
x0=v_d(M32(edi,24));
edi=ecx;
x1=S_addss(x1,v_d(M32(ecx,16)));
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(ebx,20));
edx=(edi+84);
x0=S_addss(x0,v_d(M32(edi,20)));
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x2=S_unpcklps(x2,x1);
ecx=(esi+24);
M64(edx,0)=v_lo64(x2);
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
M32(edx,8)=eax;
g_x3=x3;CP(0x109312e)g_esp=esp;eax=f_1092240(ecx,edx);esp+=4;
x1=v_d(M32(edi,76));
esp=esp+0x8u;
x2=v_d(M32(edi,80));
x3=v_d(M32(ebx,20));
x0=x3;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,v_d(M32(edi,72)));
x1=S_addss(x1,v_d(M32(edi,64)));
x2=S_mulss(x2,x3);
x0=S_addss(x0,v_d(M32(edi,60)));
x2=S_addss(x2,v_d(M32(edi,68)));
M32(edi,64)=x1[0];
M32(edi,60)=x0[0];
M32(edi,68)=x2[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1093180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1093180:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x3cu;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
x1=v_q(M64(0x3990480u,0));
x0=S_cvtss2sd(x0,x3);
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
x1=S_divsd(x1,x0);
x4=x1;
x1=S_mulsd(x1,v_q(M64(eax,8)));
x4=S_mulsd(x4,v_q(M64(eax,0)));
x0=x1;
x3=x4;
x3=S_unpcklpd(x3,x0);
MV(ebp-0x30u,0)=x3;
if((fa==fb)){SG(ebx);SG(ebp);g_x3=x3;g_esp=esp;f_1093716(ecx,edx);esp+=24;SG(edx);return eax;}
L10931d4:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=S_cvtpd2ps(x5,x4);
if((fa!=fb)){goto L10934bf;}
L10931e2:;
x0=v_d(M32(ecx,24));
eax=(ebp-0x8u);
x0=S_addss(x0,v_d(M32(ecx,20)));
x7=v_d(M32(0x399a940u,0));
esi=(ebp-0xcu);
x6=x5;
edx=M32(ebx,24);
x5=S_andps(x5,x7);
x1=S_cvtpd2ps(x1,x1);
x0=S_addss(x0,v_d(M32(ecx,28)));
x3=x1;
x2=v_d(M32(edx,172));
x1=S_andps(x1,x7);
x6=S_subss(x6,x0);
x0=S_andps(x0,x7);
x0=S_maxss(x0,x5);
x6=S_andps(x6,x7);
x0=S_addss(x0,v_d(M32(0x398f77cu,0)));
x6=S_mulss(x6,v_d(M32(ecx,16)));
x6=S_divss(x6,x0);
x0=v_d(M32(ecx,44));
x0=S_addss(x0,v_d(M32(ecx,40)));
M32(ebp-0xcu,0)=x6[0];
M32(ebp-0x4u,0)=x6[0];
x0=S_addss(x0,v_d(M32(ecx,48)));
x3=S_subss(x3,x0);
x0=S_andps(x0,x7);
x0=S_maxss(x0,x1);
x1=v_d(M32(edx,168));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x3=S_andps(x3,x7);
M32(ebp-0x8u,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398f77cu,0)));
x3=S_mulss(x3,v_d(M32(ecx,36)));
if((!(da>db))){eax=esi;}
x7=v_d(M32(ecx,60));
x3=S_divss(x3,x0);
x0=v_d(M32(eax,0));
M32(ebp-0x10u,0)=x3[0];
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L109329d;}
L1093297:;
x0=v_ss(x0,x0);
goto L10932a1;
L109329d:;
x0=v_ss(x0,x2);
L10932a1:;
x0=S_subss(x0,x2);
x5=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x2);
x2=x5;
x0=S_divss(x0,x1);
x2=S_subss(x2,x0);
x0=S_mulss(x0,v_d(M32(edx,180)));
x2=S_mulss(x2,v_d(M32(edx,176)));
x2=S_addss(x2,x0);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L10932df;}
L10932d5:;
x0=v_d(M32(edx,188));
goto L10932e7;
L10932df:;
x0=v_d(M32(edx,184));
L10932e7:;
x1=x5;
x6=v_d(M32(ecx,68));
x1=S_subss(x1,x0);
M32(ebp-0x8u,0)=x3[0];
x0=S_mulss(x0,x2);
eax=(ebp-0xcu);
esi=(ebp-0x8u);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
M32(ecx,60)=x1[0];
x2=v_d(M32(edx,196));
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(edx,192));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L109333e;}
L1093338:;
x0=v_ss(x0,x0);
goto L1093342;
L109333e:;
x0=v_ss(x0,x2);
L1093342:;
x1=S_subss(x1,x2);
x0=S_subss(x0,x2);
x0=S_divss(x0,x1);
x1=x5;
x1=S_subss(x1,x0);
x0=S_mulss(x0,v_d(M32(edx,204)));
x1=S_mulss(x1,v_d(M32(edx,200)));
x1=S_addss(x1,x0);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1093378;}
L109336e:;
x0=v_d(M32(edx,212));
goto L1093380;
L1093378:;
x0=v_d(M32(edx,208));
L1093380:;
eax=M32(ebx,12);
x3=x5;
x3=S_subss(x3,x0);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x4u,0));
M32(ecx,68)=x3[0];
x1=v_d(M32(edx,124));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x7=v_d(M32(eax,0));
x6=v_d(M32(edx,120));
x2=v_d(M32(edx,128));
if((!(da>db))){goto L10933ec;}
L10933bb:;
x0=x6;
x0=S_minss(x0,v_d(M32(ebp-0x4u,0)));
x6=S_subss(x6,v_d(M32(edx,124)));
x1=S_maxss(x1,x0);
x0=x5;
x1=S_subss(x1,v_d(M32(edx,124)));
x1=S_divss(x1,x6);
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(edx,132)));
x2=S_mulss(x2,x0);
x2=S_addss(x2,x1);
L10933ec:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x0=x5;
if((!(da>db))){goto L10933fe;}
L10933f4:;
x1=v_d(M32(edx,136));
goto L1093406;
L10933fe:;
x1=v_d(M32(edx,140));
L1093406:;
x0=S_subss(x0,x1);
x2=S_mulss(x2,x1);
x1=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x7);
x0=S_addss(x0,x2);
M32(ecx,56)=x0[0];
x7=v_d(M32(edx,124));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x0=v_d(M32(eax,4));
x6=v_d(M32(edx,120));
x2=v_d(M32(edx,128));
M32(ebp-0xcu,0)=x0[0];
if((!(da>db))){goto L1093477;}
L1093441:;
x0=x6;
x6=S_subss(x6,x7);
x0=S_minss(x0,x1);
x1=x7;
x1=S_maxss(x1,x0);
x0=x5;
x1=S_subss(x1,x7);
x1=S_divss(x1,x6);
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(edx,132)));
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
x2=S_addss(x2,x1);
L1093477:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x1=x5;
if((!(da>db))){goto L1093489;}
L109347f:;
x6=v_d(M32(edx,136));
goto L1093491;
L1093489:;
x6=v_d(M32(edx,140));
L1093491:;
x1=S_subss(x1,x6);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x4);
M64(ecx,0)=v_lo64(x0);
x0=S_cvtps2pd(x0,x3);
x0=S_mulsd(x0,v_q(M64(ebp-0x28u,0)));
M64(ecx,8)=v_lo64(x0);
goto L109364e;
L10934bf:;
x6=v_d(M32(0x399a940u,0));
x0=S_cvtpd2ps(x0,x1);
eax=M32(ebx,24);
edx=M32(ebx,12);
x1=v_d(M32(ecx,40));
x2=v_d(M32(ecx,20));
x4=x0;
x4=S_subss(x4,x1);
x7=v_d(M32(edx,0));
x1=S_andps(x1,x6);
x0=S_andps(x0,x6);
x1=S_maxss(x1,x0);
x4=S_andps(x4,x6);
x4=S_mulss(x4,v_d(M32(ecx,36)));
x1=S_addss(x1,v_d(M32(0x398f77cu,0)));
x4=S_divss(x4,x1);
x1=x5;
x5=S_andps(x5,x6);
x1=S_subss(x1,x2);
M32(ebp-0x14u,0)=x4[0];
x2=S_andps(x2,x6);
x4=v_d(M32(eax,152));
x2=S_maxss(x2,x5);
x5=v_d(M32(0x398fe6cu,0));
x1=S_andps(x1,x6);
x6=v_d(M32(eax,144));
x1=S_mulss(x1,v_d(M32(ecx,16)));
x2=S_addss(x2,v_d(M32(0x398f77cu,0)));
x1=S_divss(x1,x2);
x2=v_d(M32(eax,148));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L109358c;}
L1093553:;
x0=x6;
x0=S_minss(x0,x1);
x2=S_maxss(x2,x0);
x0=v_d(M32(eax,148));
x6=S_subss(x6,x0);
x2=S_subss(x2,x0);
x0=x5;
x2=S_divss(x2,x6);
x0=S_subss(x0,x2);
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,156)));
x4=S_mulss(x4,x0);
x4=S_addss(x4,x1);
L109358c:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
x0=x5;
if((!(da>db))){goto L109359e;}
L1093594:;
x1=v_d(M32(eax,160));
goto L10935a6;
L109359e:;
x1=v_d(M32(eax,164));
L10935a6:;
x0=S_subss(x0,x1);
x4=S_mulss(x4,x1);
x1=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x7);
x0=S_addss(x0,x4);
M32(ecx,56)=x0[0];
x6=v_d(M32(eax,148));
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
x0=v_d(M32(eax,160));
x7=v_d(M32(edx,4));
x4=v_d(M32(eax,144));
x2=v_d(M32(eax,152));
M32(ebp-0x10u,0)=x0[0];
if((!(da>db))){goto L1093625;}
L10935ef:;
x0=x4;
x4=S_subss(x4,x6);
x0=S_minss(x0,x1);
x1=x6;
x1=S_maxss(x1,x0);
x0=x5;
x1=S_subss(x1,x6);
x1=S_divss(x1,x4);
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(eax,156)));
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x2=S_addss(x2,x1);
L1093625:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x1=x5;
if((da>db)){goto L1093635;}
L109362d:;
x0=v_d(M32(eax,164));
L1093635:;
x1=S_subss(x1,x0);
M64(ecx,0)=v_lo64(x3);
x3=S_unpckhpd(x3,x3);
x2=S_mulss(x2,x0);
M64(ecx,8)=v_lo64(x3);
x1=S_mulss(x1,x7);
L109364e:;
x1=S_addss(x1,x2);
x3=(V){0,0,0,0};
M32(ecx,64)=x1[0];
x2=v_q(M64(ecx,0));
x2=S_cvtpd2ps(x2,x2);
x1=x2;
x1=S_subss(x1,v_d(M32(ecx,20)));
M32(ecx,20)=x2[0];
x2=S_andps(x2,MV(0x399a940u,0));
x0=x1;
x0=S_subss(x0,v_d(M32(ecx,24)));
M32(ecx,24)=x1[0];
M32(ecx,28)=x0[0];
x0=x5;
x0=S_subss(x0,v_d(M32(ecx,16)));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x0=S_addss(x0,v_d(M32(ecx,16)));
M32(ecx,16)=x0[0];
x0=v_d(M32(ecx,32));
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
M32(ecx,32)=x2[0];
x2=v_q(M64(ecx,8));
x5=S_subss(x5,v_d(M32(ecx,36)));
x2=S_cvtpd2ps(x2,x2);
x5=S_mulss(x5,v_d(M32(0x398f9f4u,0)));
x1=x2;
x1=S_subss(x1,v_d(M32(ecx,40)));
x5=S_addss(x5,v_d(M32(ecx,36)));
M32(ecx,40)=x2[0];
x2=S_andps(x2,MV(0x399a940u,0));
x0=x1;
x0=S_subss(x0,v_d(M32(ecx,44)));
M32(ecx,44)=x1[0];
M32(ecx,36)=x5[0];
M32(ecx,48)=x0[0];
x0=v_d(M32(ecx,52));
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
M32(ecx,52)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1093716(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;
L1093716:;
M64(ecx,0)=v_lo64(x3);
x3=S_unpckhpd(x3,x3);
M64(ecx,8)=v_lo64(x3);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;return eax;
}
u32 f_1093730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1093730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1093746)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
ecx=M32(ebx,0);
x0=v_d(M32(edi,0));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1093789)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,4));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x10937ca)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,8));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
ecx=ebx;
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x109380b)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,12));
ecx=M32(ebx,0);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
M8(esi+ecx,0)=(u8)eax;
ecx=M32(ebx,0);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
M8(ecx+esi,1)=(u8)edx;
edx=eax;
ecx=M32(ebx,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,2)=(u8)edx;
ecx=M32(ebx,0);
M8(ecx+esi,3)=(u8)eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1093850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1093850:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc0u;
x3=v_q(M64(0x398fc78u,0));
x0=x2;
x4=v_q(M64(0x398fe98u,0));
x0=S_mulsd(x0,x3);
x1=x4;
x6=v_q(M64(0x3990158u,0));
x5=v_q(M64(0x3990480u,0));
x7=MV(edx,0);
x1=S_subsd(x1,x0);
x0=x6;
MV(ebp-0x90u,0)=x7;
x1=S_mulsd(x1,x2);
x0=S_subsd(x0,x1);
x1=v_q(M64(0x398fd40u,0));
x0=S_mulsd(x0,x2);
x5=S_subsd(x5,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(0x398fbf0u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(0x398ffe0u,0));
x1=S_mulsd(x1,x2);
x0=S_subsd(x0,x1);
x1=v_q(M64(0x39902e0u,0));
x0=S_mulsd(x0,x2);
x1=S_subsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(0x398fb78u,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
x1=x7;
x3=S_subsd(x3,x0);
x1=S_unpckhpd(x1,x7);
x0=v_q(M64(edx,16));
MV(ebp-0x40u,0)=x1;
x3=S_mulsd(x3,x2);
x4=S_subsd(x4,x3);
x3=x1;
x3=S_mulsd(x3,x5);
x4=S_mulsd(x4,x2);
x2=x0;
x2=S_mulsd(x2,x5);
x6=S_subsd(x6,x4);
x4=x7;
x4=S_mulsd(x4,x5);
x5=x0;
x5=S_mulsd(x5,x1);
M64(ebp-0x10u,0)=v_lo64(x6);
x6=x0;
x6=S_mulsd(x6,x7);
x7=S_mulsd(x7,x1);
x1=v_q(M64(0x399a990u,0));
M64(ebp-0x8u,0)=v_lo64(x5);
x5=x0;
x5=S_xorps(x5,x1);
x5=S_mulsd(x5,x0);
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,x0);
MV(ebp-0x50u,0)=x1;
x5=S_subsd(x5,x0);
x0=v_q(M64(edx,0));
x0=S_xorps(x0,x1);
x0=S_mulsd(x0,v_q(M64(edx,0)));
M64(ebp-0x68u,0)=v_lo64(x5);
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(edx,16));
x1=MV(ebp-0x60u,0);
x0=S_mulsd(x0,x0);
x1=S_subsd(x1,x0);
x0=v_q(M64(ebp-0x40u,0));
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0x50u,0);
x0=S_xorps(x0,x1);
x0=S_mulsd(x0,v_q(M64(ebp-0x40u,0)));
x1=MV(edx,0);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,x1);
x1=v_q(M64(ebp-0x18u,0));
x1=S_subsd(x1,x0);
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x18u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x8u,0));
x1=S_mulsd(x1,x0);
M64(ebp-0x30u,0)=v_lo64(x1);
x1=x0;
x1=S_mulsd(x1,x6);
MV(ebp-0x50u,0)=x1;
x1=x0;
x0=S_mulsd(x0,x5);
x1=S_mulsd(x1,x7);
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x5=x1;
M64(ebp-0x28u,0)=v_lo64(x1);
x1=MV(ebp-0x50u,0);
MV(ebp-0xa0u,0)=x0;
x0=x5;
x5=S_addsd(x5,x2);
x0=S_subsd(x0,x2);
x2=v_q(M64(ebp-0x20u,0));
M64(ebp-0x28u,0)=v_lo64(x5);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=x1;
x0=S_addsd(x0,x3);
x5=v_q(M64(ebp-0x30u,0));
x1=S_subsd(x1,x3);
MV(ebp-0xb0u,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
x0=S_mulsd(x0,x2);
MV(ebp-0x50u,0)=x1;
x1=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
MV(ebp-0xc0u,0)=x0;
x0=x5;
x5=S_addsd(x5,x4);
x0=S_subsd(x0,x4);
M64(ebp-0x30u,0)=v_lo64(x5);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
M64(ebp-0x80u,0)=v_lo64(x0);
x0=MV(edx,0);
x0=S_mulsd(x0,x2);
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x40u,0);
x0=S_mulsd(x0,x2);
MV(ebp-0x40u,0)=x0;
x0=v_q(M64(edx,16));
x0=S_mulsd(x0,x2);
x2=v_q(M64(ebp-0x10u,0));
x3=x2;
x1=S_mulsd(x1,x2);
x3=S_mulsd(x3,v_q(M64(ebp-0x68u,0)));
x4=x2;
x5=x2;
x4=S_mulsd(x4,x7);
x7=MV(ebp-0x40u,0);
x3=S_addsd(x3,v_q(M64(0x3990480u,0)));
x5=S_mulsd(x5,x6);
x6=MV(ebp-0x60u,0);
M64(ebp-0x8u,0)=v_lo64(x1);
x1=x4;
x6=S_mulsd(x6,v_q(M64(ebp-0x10u,0)));
x1=S_subsd(x1,x0);
MV(ebp-0x70u,0)=x3;
x3=v_q(M64(ebp-0x10u,0));
x4=S_addsd(x4,x0);
x3=S_mulsd(x3,v_q(M64(ebp-0x18u,0)));
x2=x5;
x0=v_q(M64(ebp-0x8u,0));
x2=S_addsd(x2,x7);
x6=S_addsd(x6,v_q(M64(0x3990480u,0)));
x0=S_subsd(x0,v_q(M64(ebp-0x90u,0)));
x3=S_addsd(x3,v_q(M64(0x3990480u,0)));
x5=S_subsd(x5,x7);
x7=v_q(M64(ebp-0x8u,0));
x7=S_addsd(x7,v_q(M64(ebp-0x90u,0)));
x2=S_unpcklpd(x2,x4);
M64(ebp-0x10u,0)=v_lo64(x3);
x3=MV(ebp-0x70u,0);
x3=S_unpcklpd(x3,x1);
MV(ecx,0)=x3;
MV(ecx,16)=x2;
x1=MV(ebp-0xa0u,0);
eax=ecx;
x6=S_unpcklpd(x6,x0);
x0=v_q(M64(ebp-0x10u,0));
MV(ecx,32)=x6;
x5=S_unpcklpd(x5,x7);
MV(ecx,48)=x5;
M64(ecx,64)=v_lo64(x0);
x0=v_q(M64(ebp-0x78u,0));
x1=S_unpcklpd(x1,x0);
x0=MV(ebp-0xb0u,0);
MV(ecx,72)=x1;
x1=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x1);
x1=MV(ebp-0xc0u,0);
MV(ecx,88)=x0;
x0=v_q(M64(ebp-0x20u,0));
x1=S_unpcklpd(x1,x0);
x0=MV(ebp-0x50u,0);
MV(ecx,104)=x1;
x1=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x1);
MV(ecx,120)=x0;
x0=v_q(M64(ebp-0x80u,0));
M64(ecx,136)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1093bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1093bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
x0=x2;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
if((da>db)){goto L1093bf4;}
L1093bee:;
x0=S_sqrtsd(x0,x0);
goto L1093bf9;
L1093bf4:;
g_x0=x0;CP(0x1093bf9)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1093bf9:;
x1=x0;
x0=v_q(M64(0x3990480u,0));
x0=S_divsd(x0,x1);
M64(esp,32)=v_lo64(x1);
M64(esp,40)=v_lo64(x0);
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1093c1c)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esp,24)=v_lo64(x0);
x0=S_mulsd(x0,v_q(M64(esp,40)));
M64(esp,16)=v_lo64(x0);
x0=v_q(M64(esp,32));
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1093c41)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(esp,40));
x0=S_mulsd(x0,x1);
x7=MV(esi,0);
x2=x0;
x5=x7;
x2=S_addsd(x2,x0);
x5=S_unpckhpd(x5,x7);
x3=x5;
MV(esp,64)=x5;
x4=x7;
MV(esp,144)=x7;
x2=S_mulsd(x2,x0);
x0=v_q(M64(esp,32));
x0=S_subsd(x0,v_q(M64(esp,24)));
M64(esp,56)=v_lo64(x2);
x2=x1;
x2=S_mulsd(x2,x1);
x2=S_mulsd(x2,x1);
x1=v_q(M64(esi,16));
x6=x1;
x6=S_mulsd(x6,x7);
x2=S_mulsd(x2,x0);
x0=v_q(M64(esp,16));
x4=S_mulsd(x4,x0);
x3=S_mulsd(x3,x0);
M64(esp,48)=v_lo64(x2);
x2=x1;
x2=S_mulsd(x2,x0);
x0=x1;
x0=S_mulsd(x0,x5);
x7=S_mulsd(x7,x5);
x5=x1;
x1=v_q(M64(0x399a990u,0));
M64(esp,16)=v_lo64(x0);
x5=S_xorps(x5,x1);
x0=v_q(M64(esp,64));
x5=S_mulsd(x5,v_q(M64(esi,16)));
x0=S_mulsd(x0,x0);
MV(esp,80)=x1;
x5=S_subsd(x5,x0);
x0=v_q(M64(esi,0));
x0=S_xorps(x0,x1);
x0=S_mulsd(x0,v_q(M64(esi,0)));
M64(esp,112)=v_lo64(x5);
MV(esp,96)=x0;
x0=v_q(M64(esi,16));
x1=MV(esp,96);
x0=S_mulsd(x0,x0);
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,64));
MV(esp,96)=x1;
x1=MV(esp,80);
x0=S_xorps(x0,x1);
x0=S_mulsd(x0,v_q(M64(esp,64)));
x1=MV(esi,0);
M64(esp,24)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,x1);
x1=v_q(M64(esp,24));
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,56));
M64(esp,24)=v_lo64(x1);
x1=v_q(M64(esp,16));
x1=S_mulsd(x1,x0);
M64(esp,40)=v_lo64(x1);
x1=x0;
x1=S_mulsd(x1,x6);
MV(esp,80)=x1;
x1=x0;
x0=S_mulsd(x0,x5);
x1=S_mulsd(x1,x7);
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x5=x1;
M64(esp,32)=v_lo64(x1);
x1=MV(esp,80);
MV(esp,160)=x0;
x0=x5;
x5=S_addsd(x5,x2);
x0=S_subsd(x0,x2);
x2=v_q(M64(esp,56));
M64(esp,32)=v_lo64(x5);
M64(esp,128)=v_lo64(x0);
x0=x1;
x0=S_addsd(x0,x3);
x5=v_q(M64(esp,40));
x1=S_subsd(x1,x3);
MV(esp,176)=x0;
x0=v_q(M64(esp,96));
x0=S_mulsd(x0,x2);
MV(esp,80)=x1;
x1=v_q(M64(esp,16));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
MV(esp,192)=x0;
x0=x5;
x5=S_addsd(x5,x4);
x0=S_subsd(x0,x4);
M64(esp,40)=v_lo64(x5);
M64(esp,56)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,24)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
M64(esp,136)=v_lo64(x0);
x0=MV(esi,0);
x0=S_mulsd(x0,x2);
MV(esp,144)=x0;
x0=MV(esp,64);
x0=S_mulsd(x0,x2);
MV(esp,64)=x0;
x0=v_q(M64(esi,16));
x0=S_mulsd(x0,x2);
x2=v_q(M64(esp,48));
x3=x2;
x1=S_mulsd(x1,x2);
x3=S_mulsd(x3,v_q(M64(esp,112)));
x5=x2;
x5=S_mulsd(x5,x6);
x4=x2;
x6=MV(esp,96);
x3=S_addsd(x3,v_q(M64(0x3990480u,0)));
x6=S_mulsd(x6,v_q(M64(esp,48)));
x2=x5;
x4=S_mulsd(x4,x7);
x7=MV(esp,64);
x6=S_addsd(x6,v_q(M64(0x3990480u,0)));
MV(esp,112)=x3;
x3=v_q(M64(esp,48));
x2=S_addsd(x2,x7);
x3=S_mulsd(x3,v_q(M64(esp,24)));
x5=S_subsd(x5,x7);
M64(esp,16)=v_lo64(x1);
x1=x4;
x7=v_q(M64(esp,16));
x1=S_subsd(x1,x0);
x7=S_addsd(x7,v_q(M64(esp,144)));
x3=S_addsd(x3,v_q(M64(0x3990480u,0)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esp,16));
x0=S_subsd(x0,v_q(M64(esp,144)));
x5=S_unpcklpd(x5,x7);
M64(esp,48)=v_lo64(x3);
x3=MV(esp,112);
x2=S_unpcklpd(x2,x4);
x3=S_unpcklpd(x3,x1);
MV(edi,0)=x3;
x6=S_unpcklpd(x6,x0);
x0=v_q(M64(esp,48));
MV(edi,16)=x2;
MV(edi,32)=x6;
MV(edi,48)=x5;
x1=MV(esp,160);
eax=edi;
M64(edi,64)=v_lo64(x0);
x0=v_q(M64(esp,128));
x1=S_unpcklpd(x1,x0);
x0=MV(esp,176);
MV(edi,72)=x1;
x1=v_q(M64(esp,32));
x0=S_unpcklpd(x0,x1);
x1=MV(esp,192);
MV(edi,88)=x0;
x0=v_q(M64(esp,56));
x1=S_unpcklpd(x1,x0);
x0=MV(esp,80);
MV(edi,104)=x1;
x1=v_q(M64(esp,40));
x0=S_unpcklpd(x0,x1);
MV(edi,120)=x0;
x0=v_q(M64(esp,136));
M64(edi,136)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1093f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1093f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x3=v_q(M64(edx,8));
esp=esp-0x134u;
x2=v_q(M64(edx,0));
x0=x3;
x4=v_q(M64(edx,16));
x1=x2;
x0=S_mulsd(x0,x3);
esp-=4;M32(esp,0)=esi;
x1=S_mulsd(x1,x2);
esi=ecx;
x5=v_q(M64(0x39901e8u,0));
x1=S_addsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,x4);
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x1=S_cvtps2pd(x1,x0);
{double a=v_g(x5),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1093feb;}
L1093fdc:;
x2=x1;
g_x2=x2;CP(0x1093fe4)g_esp=esp;eax=f_1093850(ecx,edx);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1093feb:;
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1094434;}
L1093ffd:;
x0=v_q(M64(0x39902e0u,0));
edx=(ebp-0xe8u);
x2=S_mulsd(x2,x0);
ecx=(ebp-0x98u);
x1=S_mulsd(x1,x5);
x3=S_mulsd(x3,x0);
x4=S_mulsd(x4,x0);
M64(ebp-0xe8u,0)=v_lo64(x2);
x2=x1;
M64(ebp-0xe0u,0)=v_lo64(x3);
M64(ebp-0xd8u,0)=v_lo64(x4);
g_x2=x2;CP(0x1094041)g_esp=esp;eax=f_1093850(ecx,edx);esp+=4;
x3=v_q(M64(ebp-0x38u,0));
x1=v_q(M64(ebp-0x20u,0));
x0=x3;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x5=v_q(M64(ebp-0x50u,0));
x4=v_q(M64(ebp-0x30u,0));
x7=v_q(M64(ebp-0x48u,0));
x6=v_q(M64(ebp-0x40u,0));
x5=S_mulsd(x5,x1);
x2=v_q(M64(ebp-0x28u,0));
x2=S_mulsd(x2,v_q(M64(ebp-0x18u,0)));
x5=S_addsd(x5,x0);
x7=S_mulsd(x7,x1);
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,x1);
x6=S_mulsd(x6,x1);
x1=v_q(M64(ebp-0x10u,0));
x5=S_addsd(x5,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
MV(ebp-0xd0u,0)=x5;
x7=S_addsd(x7,x0);
x5=v_q(M64(ebp-0x50u,0));
x0=x1;
x5=S_mulsd(x5,x3);
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x7=S_addsd(x7,x0);
x0=x1;
x0=S_mulsd(x0,x1);
M64(ebp-0x8u,0)=v_lo64(x0);
x0=x6;
x1=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x20u,0)));
M64(ebp-0x8u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x48u,0));
x5=S_addsd(x5,x0);
x1=S_mulsd(x1,x3);
x0=x4;
x0=S_mulsd(x0,x3);
x3=v_q(M64(ebp-0x40u,0));
x3=S_mulsd(x3,v_q(M64(ebp-0x38u,0)));
x5=S_addsd(x5,x0);
x4=S_mulsd(x4,x4);
x0=x1;
x1=S_addsd(x1,x6);
x0=S_addsd(x0,x2);
x2=v_q(M64(ebp-0x28u,0));
x4=S_addsd(x4,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_mulsd(x0,x2);
x2=v_q(M64(ebp-0x50u,0));
x2=S_mulsd(x2,x2);
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x2=S_addsd(x2,x1);
x1=v_q(M64(ebp-0x48u,0));
MV(ebp-0xc0u,0)=x2;
x2=x1;
x2=S_mulsd(x2,v_q(M64(ebp-0x30u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x50u,0));
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,v_q(M64(ebp-0x28u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
M64(ebp-0x108u,0)=v_lo64(x3);
x5=S_unpcklpd(x5,x4);
x4=v_q(M64(ebp-0x68u,0));
x1=S_addsd(x1,x0);
x3=x4;
x0=v_q(M64(ebp-0x50u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x40u,0)));
x3=S_mulsd(x3,v_q(M64(ebp-0x50u,0)));
MV(ebp-0x118u,0)=x5;
x1=S_addsd(x1,x0);
x5=v_q(M64(ebp-0x38u,0));
x0=MV(ebp-0xc0u,0);
x0=S_unpcklpd(x0,x2);
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0xd0u,0);
x2=v_q(M64(ebp-0x58u,0));
x0=S_unpcklpd(x0,x7);
MV(ebp-0xd0u,0)=x0;
x7=v_q(M64(0x39902e0u,0));
M64(ebp-0x120u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x60u,0));
x0=x1;
x0=S_mulsd(x0,x5);
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x20u,0)));
x3=S_addsd(x3,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x3=S_addsd(x3,x4);
x3=S_mulsd(x3,x7);
MV(ebp-0xe0u,0)=x3;
x3=x4;
x4=S_mulsd(x4,v_q(M64(ebp-0x40u,0)));
x3=S_mulsd(x3,v_q(M64(ebp-0x48u,0)));
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x3=S_addsd(x3,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x3=S_addsd(x3,x1);
x1=S_mulsd(x1,v_q(M64(ebp-0x28u,0)));
x4=S_addsd(x4,x1);
x3=S_mulsd(x3,x7);
x1=v_q(M64(ebp-0x78u,0));
x4=S_addsd(x4,x0);
M64(ebp-0xa8u,0)=v_lo64(x3);
x3=v_q(M64(ebp-0x80u,0));
x6=x3;
x6=S_mulsd(x6,v_q(M64(ebp-0x48u,0)));
x4=S_addsd(x4,x2);
x2=v_q(M64(ebp-0x70u,0));
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x20u,0)));
x4=S_mulsd(x4,x7);
x7=x3;
x7=S_mulsd(x7,v_q(M64(ebp-0x50u,0)));
M64(ebp-0xb0u,0)=v_lo64(x4);
x4=v_q(M64(0x39902e0u,0));
x7=S_addsd(x7,x0);
x0=x1;
x0=S_mulsd(x0,x5);
x7=S_addsd(x7,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x7=S_addsd(x7,x3);
x3=S_mulsd(x3,v_q(M64(ebp-0x40u,0)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x30u,0)));
x7=S_mulsd(x7,x4);
x6=S_addsd(x6,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x6=S_addsd(x6,x1);
x6=S_mulsd(x6,x4);
x1=S_mulsd(x1,v_q(M64(ebp-0x28u,0)));
x3=S_addsd(x3,x0);
eax=esi;
x7=S_unpcklpd(x7,x6);
x3=S_addsd(x3,x1);
x3=S_addsd(x3,x2);
x2=v_q(M64(ebp-0x98u,0));
x3=S_mulsd(x3,x4);
x4=v_q(M64(ebp-0x90u,0));
x5=x4;
x1=x4;
x5=S_mulsd(x5,v_q(M64(ebp-0x38u,0)));
x1=S_mulsd(x1,v_q(M64(ebp-0x30u,0)));
M64(ebp-0xa0u,0)=v_lo64(x3);
x3=v_q(M64(ebp-0x88u,0));
x0=x3;
x0=S_mulsd(x0,v_q(M64(ebp-0x20u,0)));
MV(ebp-0x38u,0)=x7;
x5=S_addsd(x5,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x50u,0)));
x5=S_addsd(x5,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x5=S_addsd(x5,x2);
x1=S_addsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ebp-0x48u,0)));
x2=S_mulsd(x2,v_q(M64(ebp-0x40u,0)));
x5=S_mulsd(x5,v_q(M64(0x39902e0u,0)));
x1=S_addsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x1=S_addsd(x1,x4);
x4=S_mulsd(x4,v_q(M64(ebp-0x28u,0)));
x1=S_mulsd(x1,v_q(M64(0x39902e0u,0)));
x4=S_addsd(x4,x0);
x0=v_q(M64(ebp-0xa0u,0));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xa8u,0));
x4=S_addsd(x4,x2);
x5=S_unpcklpd(x5,x1);
x1=MV(ebp-0xe0u,0);
MV(esi,0)=x5;
x4=S_addsd(x4,x3);
x1=S_unpcklpd(x1,x0);
x4=S_mulsd(x4,v_q(M64(0x39902e0u,0)));
M64(ebp-0x40u,0)=v_lo64(x4);
x0=MV(ebp-0x40u,0);
MV(esi,16)=x0;
x0=MV(ebp-0x30u,0);
MV(esi,32)=x0;
x0=v_q(M64(ebp-0xb0u,0));
MV(esi,48)=x1;
M64(esi,64)=v_lo64(x0);
x0=MV(ebp-0xc0u,0);
MV(esi,72)=x0;
x0=MV(ebp-0x120u,0);
MV(esi,88)=x0;
x0=MV(ebp-0x110u,0);
MV(esi,104)=x0;
x0=MV(ebp-0xd0u,0);
MV(esi,120)=x0;
x0=v_q(M64(ebp-0x8u,0));
M64(esi,136)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1094434:;
x2=x1;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x109443c)g_esp=esp;eax=f_1093bd0(ecx,edx);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1094450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1094450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_q(M64(esi,40));
x1=S_subsd(x1,v_q(M64(esi,56)));
x3=v_q(M64(esi,16));
x3=S_subsd(x3,v_q(M64(esi,48)));
x2=v_q(M64(esi,8));
x2=S_subsd(x2,v_q(M64(esi,24)));
x1=S_xorps(x1,MV(0x399a990u,0));
x0=x1;
M64(esp,16)=v_lo64(x1);
x0=S_mulsd(x0,x1);
x1=x3;
x2=S_xorps(x2,MV(0x399a990u,0));
x1=S_mulsd(x1,x3);
M64(esp,24)=v_lo64(x3);
M64(esp,32)=v_lo64(x2);
x0=S_addsd(x0,x1);
x1=x2;
x1=S_mulsd(x1,x2);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10944c9;}
L10944c3:;
x0=S_sqrtsd(x0,x0);
goto L10944ce;
L10944c9:;
g_x0=x0;CP(0x10944ce)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10944ce:;
x0=S_cvtsd2ss(x0,x0);
x0=S_cvtss2sd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(esi,32)));
fp_push(MD(esp,8));
x0=S_addsd(x0,v_q(M64(esi,64)));
x0=S_cvtpd2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_subsd(x0,v_q(M64(0x3990480u,0)));
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
SG(eax);SG(ebx);SG(ebp);CP(0x109450c)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_q(M64(0x398fbb0u,0));
MD(esp,40)=ST(0);fp_pop();
x1=v_q(M64(esp,40));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1094560;}
L1094524:;
x0=v_q(M64(0x39902e0u,0));
eax=edi;
x2=v_q(M64(esp,16));
x2=S_mulsd(x2,x0);
M64(edi,0)=v_lo64(x2);
x2=v_q(M64(esp,24));
x2=S_mulsd(x2,x0);
M64(edi,8)=v_lo64(x2);
x2=v_q(M64(esp,32));
x2=S_mulsd(x2,x0);
M64(edi,16)=v_lo64(x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x5=x5;g_x6=x6;return eax;
L1094560:;
x0=v_q(M64(esp,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L109459e;}
L109456c:;
x1=S_divsd(x1,x0);
eax=edi;
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,16)));
M64(edi,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,24)));
x1=S_mulsd(x1,v_q(M64(esp,32)));
M64(edi,8)=v_lo64(x0);
M64(edi,16)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x5=x5;g_x6=x6;return eax;
L109459e:;
x2=v_q(M64(esi,0));
x3=v_q(M64(esi,32));
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
x0=v_q(M64(esi,64));
if((!(da>=db))){goto L109461f;}
L10945b2:;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1094699;}
L10945bc:;
x2=S_subsd(x2,x3);
x1=(V){0,0,0,0};
x2=S_subsd(x2,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10945df;}
L10945d9:;
x0=S_sqrtsd(x0,x0);
goto L10945e4;
L10945df:;
g_x0=x0;CP(0x10945e4)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10945e4:;
x2=v_q(M64(0x39902e0u,0));
eax=edi;
x0=S_mulsd(x0,x2);
x1=MV(0x399a1d0u,0);
x2=S_divsd(x2,x0);
x0=S_mulsd(x0,x1);
x2=S_unpcklpd(x2,x2);
M64(edi,0)=v_lo64(x0);
x0=MV(esi,8);
x0=S_mulpd(x0,x2);
x0=S_mulpd(x0,x1);
MV(edi,8)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x5=x5;g_x6=x6;return eax;
L109461f:;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L1094699;}
L1094625:;
x3=S_subsd(x3,x0);
x1=(V){0,0,0,0};
x0=v_q(M64(0x3990480u,0));
x3=S_subsd(x3,x2);
x0=S_addsd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1094648;}
L1094642:;
x0=S_sqrtsd(x0,x0);
goto L109464d;
L1094648:;
g_x0=x0;CP(0x109464d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L109464d:;
x2=v_q(M64(0x39902e0u,0));
eax=edi;
x0=S_mulsd(x0,x2);
x1=v_q(M64(0x3990650u,0));
x3=v_q(M64(esi,24));
x2=S_divsd(x2,x0);
x0=S_mulsd(x0,x1);
x3=S_mulsd(x3,x2);
M64(edi,8)=v_lo64(x0);
x0=v_q(M64(esi,40));
x0=S_mulsd(x0,x2);
x3=S_mulsd(x3,x1);
x0=S_mulsd(x0,x1);
M64(edi,0)=v_lo64(x3);
M64(edi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x5=x5;g_x6=x6;return eax;
L1094699:;
x0=S_subsd(x0,x2);
x1=(V){0,0,0,0};
x0=S_subsd(x0,x3);
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L10946b8;}
L10946b2:;
x0=S_sqrtsd(x0,x0);
goto L10946bd;
L10946b8:;
g_x0=x0;CP(0x10946bd)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10946bd:;
x2=v_q(M64(0x39902e0u,0));
eax=edi;
x0=S_mulsd(x0,x2);
x3=MV(esi,48);
x1=MV(0x399a1d0u,0);
x2=S_divsd(x2,x0);
x0=S_mulsd(x0,x1);
x2=S_unpcklpd(x2,x2);
x3=S_mulpd(x3,x2);
M64(edi,16)=v_lo64(x0);
x3=S_mulpd(x3,x1);
MV(edi,0)=x3;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x5=x5;g_x6=x6;return eax;
}
u32 f_1094700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1094700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
x7=v_q(M64(edx,32));
x6=v_q(M64(edx,8));
x0=x7;
x0=S_mulsd(x0,v_q(M64(edx,40)));
x6=S_mulsd(x6,v_q(M64(edx,16)));
x4=v_q(M64(edx,56));
x5=v_q(M64(edx,64));
x2=v_q(M64(0x3990fa0u,0));
x6=S_addsd(x6,x0);
x1=v_q(M64(edx,24));
x3=v_q(M64(edx,48));
x0=x4;
x0=S_mulsd(x0,x5);
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(edx,40)));
x6=S_mulsd(x6,x2);
M64(ebp-0x8u,0)=v_lo64(x6);
x6=v_q(M64(edx,0));
x6=S_mulsd(x6,v_q(M64(edx,16)));
x6=S_addsd(x6,x0);
x0=x3;
x0=S_mulsd(x0,x5);
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,x7);
x6=S_mulsd(x6,x2);
M64(ebp-0x18u,0)=v_lo64(x6);
x6=v_q(M64(edx,0));
x6=S_mulsd(x6,v_q(M64(edx,8)));
x6=S_addsd(x6,x0);
x0=x3;
x0=S_mulsd(x0,x4);
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,x1);
x1=v_q(M64(0x3990630u,0));
x6=S_mulsd(x6,x2);
M64(ebp-0x10u,0)=v_lo64(x6);
x6=v_q(M64(edx,0));
x6=S_mulsd(x6,x6);
x6=S_addsd(x6,x0);
x0=x3;
x0=S_mulsd(x0,x3);
x6=S_addsd(x6,x0);
x0=x7;
x0=S_mulsd(x0,x7);
x7=v_q(M64(edx,16));
x7=S_mulsd(x7,x7);
x6=S_subsd(x6,x1);
x6=S_mulsd(x6,x2);
M64(ebp-0x28u,0)=v_lo64(x6);
x6=v_q(M64(edx,8));
x6=S_mulsd(x6,x6);
x6=S_addsd(x6,x0);
x0=x4;
x0=S_mulsd(x0,x4);
x6=S_addsd(x6,x0);
x0=v_q(M64(edx,40));
x0=S_mulsd(x0,x0);
x6=S_subsd(x6,x1);
x7=S_addsd(x7,x0);
x0=x5;
x0=S_mulsd(x0,x5);
x6=S_mulsd(x6,x2);
x7=S_addsd(x7,x0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,x4);
M64(ebp-0x20u,0)=v_lo64(x6);
x6=v_q(M64(ebp-0x10u,0));
x7=S_subsd(x7,x1);
x6=S_mulsd(x6,x3);
x7=S_mulsd(x7,x2);
x2=v_q(M64(ebp-0x28u,0));
x2=S_mulsd(x2,x3);
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,x5);
x2=S_addsd(x2,x0);
x0=v_q(M64(ebp-0x20u,0));
MV(ebp-0x38u,0)=x2;
x0=S_mulsd(x0,x4);
eax=ecx;
x1=v_q(M64(edx,24));
x2=v_q(M64(ebp-0x8u,0));
x2=S_mulsd(x2,v_q(M64(edx,40)));
x6=S_addsd(x6,x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,x5);
x5=v_q(M64(ebp-0x8u,0));
x5=S_mulsd(x5,x4);
x6=S_addsd(x6,x0);
x4=v_q(M64(ebp-0x20u,0));
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,x3);
x3=v_q(M64(ebp-0x18u,0));
x3=S_mulsd(x3,v_q(M64(edx,40)));
x5=S_addsd(x5,x0);
x0=v_q(M64(edx,64));
x0=S_mulsd(x0,x7);
x5=S_addsd(x5,x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_mulsd(x0,x1);
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,v_q(M64(edx,32)));
x3=S_addsd(x3,x0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,x1);
x2=S_addsd(x2,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(edx,32)));
x4=S_mulsd(x4,v_q(M64(edx,8)));
x2=S_addsd(x2,x0);
x0=v_q(M64(edx,40));
x0=S_mulsd(x0,x7);
x3=S_unpcklpd(x3,x2);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,x1);
x1=v_q(M64(ebp-0x20u,0));
MV(ecx,24)=x3;
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,v_q(M64(edx,32)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_mulsd(x0,v_q(M64(edx,16)));
M64(ebp-0x20u,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x10u,0));
x1=S_mulsd(x1,v_q(M64(edx,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_mulsd(x0,v_q(M64(edx,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,v_q(M64(edx,16)));
x0=S_addsd(x0,x4);
x4=v_q(M64(ebp-0x10u,0));
x4=S_mulsd(x4,v_q(M64(edx,0)));
x0=S_addsd(x0,x4);
x4=v_q(M64(ebp-0x8u,0));
x4=S_mulsd(x4,v_q(M64(edx,8)));
x1=S_unpcklpd(x1,x0);
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x8u,0)=v_lo64(x4);
x4=v_q(M64(edx,16));
x4=S_mulsd(x4,x7);
x7=v_q(M64(ebp-0x8u,0));
M64(ecx,40)=v_lo64(x0);
x0=MV(ebp-0x38u,0);
x7=S_addsd(x7,x4);
x4=v_q(M64(ebp-0x18u,0));
x4=S_mulsd(x4,v_q(M64(edx,0)));
x0=S_unpcklpd(x0,x6);
MV(ecx,0)=x1;
x7=S_addsd(x7,x4);
MV(ecx,48)=x0;
M64(ecx,64)=v_lo64(x5);
M64(ecx,16)=v_lo64(x7);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_10949d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10949d0:;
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
M32(esi,0)=0x380fd7cu;
if(((i8)fr==0)){goto L1094a07;}
L10949f7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1094a04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1094a07:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1094a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1094a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1094a9c;}
L1094a2c:;
ecx=M32(ebp,8);
esi=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094a5b;}
L1094a3f:;
esi=(edx*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1094a4f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1094a5b:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094a90;}
L1094a60:;
esi=(edx-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L1094a67:;
eax=M32(ecx,0);
edx=edx-0x4u;
M32(edi,0)=eax;
eax=M32(ecx,0);
M32(edi,4)=eax;
eax=M32(ecx,0);
M32(edi,8)=eax;
eax=M32(ecx,0);
M32(edi,12)=eax;
edi=edi+0x10u;
eax=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1094a67;}
L1094a87:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1094a9c;}
L1094a8b:;

L1094a90:;
eax=M32(ecx,0);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1094a90;}
L1094a9c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1094ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1094ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esi=M32(esi,4);
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1094ae1)g_esp=esp;eax=f_107cbd0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebx+60);
M32(ebx,60)=0x0u;
M32(ebx,68)=0x0u;
M8(ebx,72)=0x1u;
M32(ebx,76)=0x10u;
M32(ebx,64)=0x0u;
SG(ebx);CP(0x1094b0a)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x1cu);
M32(ebx,80)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+80);
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M8(ebx,92)=0x0u;
M32(ebx,96)=0x10u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1094b40)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
ecx=0;
edx=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1094c76;}
L1094b58:;

L1094b60:;
eax=M32(esi,0);
ecx=M32(eax+edx*8,0);
eax=M32(eax+edx*8,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1094beb;}
L1094b74:;
esi=M32(ebx,64);
edx=M32(ebx,68);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094ba1;}
L1094b7e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ecx=0x2u;
if(!((i32)fr==0)){ecx=eax;}
eax=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1094b98;}
L1094b92:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094b92;}
L1094b98:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+60);
SG(ebx);CP(0x1094ba1)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1094ba1:;
ecx=M32(ebx,64);
eax=M32(ebx,60);
edx=M32(ebp-0x1cu,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(ebx+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,0);
ecx=M32(ebp-0x18u,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094bc8;}
L1094bbd:;
ecx=M32(ebp-0x18u,0);
M32(eax+ecx*4,0)=esi;
eax=M32(ebx,20);
goto L1094bd3;
L1094bc8:;
eax=M32(ebx,40);
M32(eax+esi*4,0)=ecx;
eax=M32(ebx,0);
ecx=M32(ebp-0x18u,0);
L1094bd3:;
M32(eax+ecx*4,0)=esi;
eax=M32(ebx,80);
esi=M32(ebp,12);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
goto L1094bee;
L1094beb:;
ecx=M32(ebp-0x10u,0);
L1094bee:;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1094c67;}
L1094bf3:;
esi=M32(ebx,64);
eax=M32(ebx,68);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094c25;}
L1094bfd:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+1);
ecx=(eax+eax);
eax=0x2u;
if((fa!=fb)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1094c19;}
L1094c13:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094c13;}
L1094c19:;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+60);
SG(ebx);CP(0x1094c22)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x1cu,0);
L1094c25:;
ecx=M32(ebx,64);
eax=M32(ebx,60);
M32(eax+ecx*4,0)=edx;
{u32 t=(ebx+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,0);
ecx=M32(ebp-0x14u,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094c49;}
L1094c3e:;
ecx=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=esi;
eax=M32(ebx,20);
goto L1094c54;
L1094c49:;
eax=M32(ebx,40);
M32(eax+esi*4,0)=ecx;
eax=M32(ebx,0);
ecx=M32(ebp-0x14u,0);
L1094c54:;
M32(eax+ecx*4,0)=esi;
eax=M32(ebx,80);
esi=M32(ebp,12);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
L1094c67:;
eax=M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094b60;}
L1094c76:;
eax=eax+eax;
eax=eax-ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,100)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1094ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1094ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
M32(esp,16)=edx;
esi=ecx;
CP(0x1094cb9)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,12);
edi=0;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1094d2b;}
L1094cc4:;
M32(esp,20)=edi;
M32(esp,28)=edi;

L1094cd0:;
eax=M32(eax,0);
ecx=M32(eax+edi*8,0);
eax=M32(eax+edi*8,4);
M32(esp,24)=eax;
eax=M32(esi,8);
M32(esp,16)=ecx;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094d0e;}
L1094ce9:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+1);
ecx=(eax+eax);
eax=0x2u;
if((fa!=fb)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1094d06;}
L1094cff:;

L1094d00:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094d00;}
L1094d06:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1094d0e)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1094d0e:;
eax=M32(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=MV(esp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,0);
MV(eax,0)=x0;
eax=M32(esp,12);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094cd0;}
L1094d2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1094d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1094d40:;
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
esp-=4;M32(esp,0)=0x275c635u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
M32(ebp-0x14u,0)=edx;
edx=M32(ebx,8);
M32(ebp-0x18u,0)=ecx;
ecx=(esi-0x5u);
eax=M32(edi,80);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax+edx*4,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1094db1;}
L1094d99:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1094db1:;
{u8 a=M8(0x41e8b0au,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1094dcf;}
L1094dba:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x380fdd8u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1094dc9)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,8);
esp=esp+0x14u;
L1094dcf:;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x50u);
eax=M32(edi,80);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1094e04)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebx,8);
eax=M32(edi,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x4cu,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1094e77;}
L1094e14:;
edx=M32(ebp-0x48u,0);

L1094e20:;
esi=(eax*4);
eax=M32(edi,60);
eax=M32(esi+eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094e5f;}
L1094e34:;
ecx=(edx+1);
eax=0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1094e43;}
L1094e40:;
eax=(edx+edx);
L1094e43:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1094e4d;}
L1094e47:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094e47;}
L1094e4d:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
SG(ebx);CP(0x1094e56)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x48u,0);
L1094e5f:;
edi=M32(ebp-0x50u,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebx,20);
M32(ebp-0x4cu,0)=ecx;
eax=M32(edi,40);
eax=M32(esi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094e20;}
L1094e77:;
edi=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=(edi+ecx*4);
ecx=edi;
eax=esi;
M32(ebp-0x2cu,0)=esi;
eax=eax-edi;
edx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1094e94)g_esp=esp;eax=f_1098c40(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x10u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x64u);
M32(ebp-0x24u,0)=0xcu;
SG(ebx);CP(0x1094ed1)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x64u,0);
eax=edi;
M32(ebp-0x24u,0)=edi;
M32(ecx,0)=0x6u;
M32(ecx,4)=0x6u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1094f65;}
L1094eea:;

L1094ef0:;
eax=M32(eax,0);
edi=edi|0xffffffffu;
M32(ebp-0x28u,0)=eax;
esi=0;
M32(ebp-0x20u,0)=0x0u;
L1094f01:;
ecx=M32(ecx+esi*4,0);
eax=esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
edi=ecx;
if((ca>=cb)){eax=M32(ebp-0x20u,0);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
ecx=M32(ebp-0x64u,0);
if((ca>=cb)){edi=edx;}
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094f01;}
L1094f21:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
edi=M32(ebx,8);
eax=M32(eax,0);
ecx=M8(eax+esi,0);
esi=esi+esi;
eax=M32(ebp-0x64u,0);
eax=M32(eax+edx*4,0);
eax=eax+ecx;
ecx=M32(ebp-0x64u,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 a=M32(eax+esi*8,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094f53;}
L1094f4d:;
M32(eax+esi*8,4)=edx;
goto L1094f57;
L1094f53:;
M32(eax+esi*8,12)=edx;
L1094f57:;
eax=M32(ebp-0x24u,0);
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1094ef0;}
L1094f65:;
{u8 a=M8(0x41e8b0au,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1094f92;}
L1094f6e:;
edi=M32(ebp-0x60u,0);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1094f92;}
L1094f77:;
{u32 t=M32(ecx+esi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x380fe04u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1094f87)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x64u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094f77;}
L1094f92:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
eax=M32(ecx,4);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1094fa4)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,4);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1094fb3)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi-0x1u);
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x2cu,0)=ecx;
esi=0x2u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095079;}
L1094fce:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=eax;

L1094fe0:;
edi=M32(ecx,8);
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095015;}
L1094fe8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=esi;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095006;}
L1094ff9:;

L1095000:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095000;}
L1095006:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x109500f)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
L1095015:;
eax=M32(ecx,0);
eax=eax+M32(ecx,4);
M8(eax,0)=0x6u;
eax=M32(ebp-0x20u,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(edx,8);
M32(ebp-0x38u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L109505b;}
L1095035:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=esi;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109504c;}
L1095046:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095046;}
L109504c:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0x1095055)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
L109505b:;
eax=M32(edx,4);
x0=MV(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
MV(eax,0)=x0;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1094fe0;}
L1095079:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10950a7;}
L1095084:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=esi;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109509b;}
L1095095:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095095;}
L109509b:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x10950a4)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
L10950a7:;
eax=M32(ecx,0);
eax=eax+M32(ecx,4);
edi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=0x0u;
M8(eax,0)=0x6u;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(edi,8);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10950f1;}
L10950d4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10950e9;}
L10950e3:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10950e3;}
L10950e9:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x10950f1)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10950f1:;
eax=M32(edi,4);
x0=MV(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
MV(eax,0)=x0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095115;}
L1095109:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x64u,0);
SG(ebx);CP(0x1095115)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095115:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095131;}
L1095122:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x1095131)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095131:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x1cu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1095150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1095150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c6c3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=(ebx+8);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M8(eax,12)=0x0u;
M32(eax,16)=0x10u;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M8(ebx,40)=0x0u;
M32(ebx,44)=0x10u;
esi=(ebx+48);
M32(esi,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,12)=0x0u;
M32(esi,16)=0x10u;
eax=(ebx+68);
M32(ebx,68)=0x0u;
M32(ebp-0x28u,0)=eax;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M8(ebx,80)=0x0u;
M32(ebx,84)=0x10u;
M32(ebx,88)=0x0u;
M32(ebx,92)=0x0u;
M32(ebx,96)=0x0u;
M8(ebx,100)=0x0u;
M32(ebx,104)=0x10u;
M8(ebp-0x4u,0)=0x4u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c4518u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1095a71;}
L109524a:;
{u32 t=M32(0x42c4524u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
{u32 t=M32(0x42c4520u,0);esp-=4;M32(esp,0)=t;}
CP(0x109525e)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x10u;
edx=M32(ebp,12);
ecx=(ebp-0x8cu);
CP(0x1095295)g_esp=esp;eax=f_1094ca0(ecx,edx);esp+=4;
edi=M32(ebp,16);
ecx=esi;
M32(esi,4)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10952a9)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebx,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,4);
esi=M32(edi,0);
ecx=M32(ebx,48);
if((fa==fb)){goto L10952e0;}
L10952b7:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10952c9;}
L10952bc:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x10952c4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L109530e;
L10952c9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109530e;}
L10952cd:;
esi=esi-ecx;

L10952d0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10952d0;}
L10952de:;
goto L109530e;
L10952e0:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10952f2;}
L10952e5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x10952ed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L109530e;
L10952f2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109530e;}
L10952f6:;
esi=esi-ecx;

L1095300:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1095300;}
L109530e:;
edx=M32(ebp,8);
eax=M32(edi,4);
M32(ebx,52)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(edx,4);
M32(ebx,0)=eax;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x10u;
ecx=0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x44u,0)=(u8)ecx;
M32(ebp-0x40u,0)=0x10u;
esi=M32(edx,4);
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=esi;
SG(ebx);CP(0x1095364)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10954cb;}
L109536c:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0xau;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109538f;}
L109537b:;
edx=0x10u;
SG(ebx);CP(0x1095385)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109538f;}
L1095389:;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x48u,0)=esi;
L109538f:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
L1095394:;
eax=M32(ebp,8);
esi=0;
edi=edi|0xffffffffu;
M32(ebp,16)=esi;
ebx=0;
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10953f6;}
L10953ab:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ecx,0);
ecx=M32(ebp,12);
M32(ebp-0x20u,0)=edx;
esi=M32(ecx,0);

L10953c0:;
ebx=M32(ebp,8);
ecx=(eax*4);
eax=M32(ebx,60);
ebx=0;
edi=M32(ecx+eax,0);
eax=M8(edx+edi,0);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,8);
eax=M32(ebp-0x18u,0);
{u32 a=M32(esi+edi*8,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,40);
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=M32(ebp-0x20u,0);
eax=M32(ecx+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10953c0;}
L10953f3:;
esi=M32(ebp,16);
L10953f6:;
eax=M32(ebp-0x60u,0);
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095425;}
L1095400:;
ecx=(edx+1);
eax=0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109540f;}
L109540c:;
eax=(edx+edx);
L109540f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095419;}
L1095413:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095413;}
L1095419:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
SG(ebx);CP(0x1095422)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp-0x60u,0);
L1095425:;
ecx=M32(ebp-0x64u,0);
edi=edi&0x7fffffffu;
edx=M32(ebp-0x4cu,0);
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi|ebx;
ebx=M32(ebp-0x48u,0);
M32(ecx+eax*4,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x60u,0)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10954ae;}
L1095444:;
eax=(ebx+1);
esi=0x2u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1095453;}
L1095450:;
esi=(ebx+ebx);
L1095453:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109545d;}
L1095457:;
esi=esi+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095457;}
L109545d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10954ae;}
L1095461:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10954ae;}
L1095470:;
edx=0x10u;
SG(ebx);CP(0x109547a)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10954ab;}
L1095480:;
ecx=M32(ebp-0x4cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1095490)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10954a5;}
L1095499:;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x10954a5)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10954a5:;
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x48u,0)=esi;
L10954ab:;
edx=M32(ebp-0x4cu,0);
L10954ae:;
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(eax+edx*4,0)=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095394;}
L10954c8:;
ebx=M32(ebp-0x14u,0);
L10954cb:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esi=(ebx+8);
ecx=esi;
SG(ebx);CP(0x10954d7)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x10u;
M8(ebp-0x4u,0)=0xeu;
ecx=(ebp-0x78u);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1095505)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=0;
M32(ebx,4)=0x0u;
M32(ebp,12)=edi;
{u32 a=M32(ebp-0x60u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095627;}
L109551a:;

L1095520:;
eax=M32(ebp-0x64u,0);
edx=M32(ebp,8);
ecx=M32(eax+edi*4,0);
eax=M32(edx,80);
{u32 a=ecx,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095591;}
L1095531:;
{u32 a=M32(eax+edi*4,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095591;}
L1095537:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(ebx+48);
ecx=(ebp-0x8cu);
CP(0x1095549)g_esp=esp;eax=f_1094d40(ecx,edx);esp+=4;
edi=M32(esi,8);
esp=esp+0x10u;
M32(ebp,16)=eax;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095581;}
L1095557:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+edi);
edx=0x2u;
esi=(edi+1);
if(!((i32)fr==0)){edx=ecx;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095576;}
L109556b:;

L1095570:;
edx=edx+edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095570;}
L1095576:;
esi=(ebx+8);
esp-=4;M32(esp,0)=edx;
ecx=esi;
SG(ebx);CP(0x1095581)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1095581:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp,16);
edi=M32(ebp,12);
M32(eax+ecx*4,0)=edx;
goto L10955d2;
L1095591:;
esi=M32(esi,8);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10955c3;}
L1095599:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10955b6;}
L10955ad:;

L10955b0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10955b0;}
L10955b6:;
esp-=4;M32(esp,0)=ecx;
esi=(ebx+8);
ecx=esi;
SG(ebx);CP(0x10955c1)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
goto L10955c6;
L10955c3:;
esi=(ebx+8);
L10955c6:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x1u;
L10955d2:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x74u,0);
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095605;}
L10955df:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L10955ed;}
L10955e6:;
eax=0x2u;
goto L10955ef;
L10955ed:;
eax=eax+eax;
L10955ef:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10955f9;}
L10955f3:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10955f3;}
L10955f9:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0x1095602)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp-0x74u,0);
L1095605:;
edx=M32(ebp-0x78u,0);
eax=M32(ebx,4);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi,0);
M32(ebp-0x74u,0)=ecx;
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebx+4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,12)=edi;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095520;}
L1095627:;
esi=M32(ebp-0x88u,0);
ecx=(ebx+28);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1095636)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp,12)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10956d0;}
L109564c:;
edx=(eax+8);
M32(ebp,8)=edx;
L1095652:;
ecx=M32(edx-0x8u,0);
eax=M32(ebx,0);
esi=M32(ebp-0x78u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1095666;}
L109565e:;
edi=M32(esi+ecx*4,0);
edi=edi+M32(edx-0x4u,0);
goto L109566d;
L1095666:;
edi=M32(ebx,4);
edi=edi-eax;
edi=edi+ecx;
L109566d:;
ecx=M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L109567b;}
L1095673:;
esi=M32(esi+ecx*4,0);
esi=esi+M32(edx,4);
goto L1095682;
L109567b:;
esi=M32(ebx,4);
esi=esi-eax;
esi=esi+ecx;
L1095682:;
eax=M32(ebx,36);
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10956b2;}
L109568a:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10956a6;}
L109569f:;

L10956a0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10956a0;}
L10956a6:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+28);
SG(ebx);CP(0x10956af)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
L10956b2:;
ecx=M32(ebx,32);
edx=edx+0x10u;
eax=M32(ebx,28);
M32(ebp,8)=edx;
M32(eax+ecx*8,0)=edi;
M32(eax+ecx*8,4)=esi;
eax=(edx-0x8u);
{u32 t=(ebx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095652;}
L10956d0:;
edi=M32(ebx,4);
M32(ebp,12)=edi;
{u32 a=edi,b=M32(ebx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109584e;}
L10956df:;
ecx=(edi*4);
M8(ebp-0x4u,0)=0xfu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109584e;}
L10956f2:;
edx=M32(ebx,84);
SG(ebx);CP(0x10956fa)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109584e;}
L1095705:;
{u8 a=M8(ebx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,68);
ecx=M32(ebx,72);
M32(ebp,16)=esi;
if((fa==fb)){goto L10957a3;}
L1095718:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10957a8;}
L1095721:;
edi=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095780;}
L1095728:;
edx=(eax+4);
ebx=esi;
ebx=ebx-eax;
edi=(esi+12);
eax=(ecx-0x4u);
M32(ebp-0x20u,0)=ebx;
esi=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
ebx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;

L1095750:;
eax=M32(edi-0xcu,0);
edx=(edx+16);
M32(edx-0x14u,0)=eax;
edi=(edi+16);
eax=M32(esi+edx-0x10u,0);
M32(edx-0x10u,0)=eax;
eax=M32(edi-0x14u,0);
M32(edx-0xcu,0)=eax;
eax=M32(edi-0x10u,0);
M32(edx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1095750;}
L1095774:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,16);
eax=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
L1095780:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095830;}
L1095788:;
esi=esi-eax;
edx=(eax+edi*4);
ecx=ecx-edi;

L1095790:;
eax=M32(edx+esi,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1095790;}
L109579e:;
goto L1095830;
L10957a3:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10957bf;}
L10957a8:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x10957ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1095836;
L10957bf:;
edi=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095817;}
L10957c6:;
edx=(eax+4);
ebx=esi;
ebx=ebx-eax;
edi=(esi+12);
eax=(ecx-0x4u);
M32(ebp-0x20u,0)=ebx;
esi=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
ebx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
L10957e7:;
eax=M32(edi-0xcu,0);
edx=(edx+16);
M32(edx-0x14u,0)=eax;
edi=(edi+16);
eax=M32(esi+edx-0x10u,0);
M32(edx-0x10u,0)=eax;
eax=M32(edi-0x14u,0);
M32(edx-0xcu,0)=eax;
eax=M32(edi-0x10u,0);
M32(edx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10957e7;}
L109580b:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,16);
eax=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
L1095817:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095830;}
L109581b:;
esi=esi-eax;
edx=(eax+edi*4);
ecx=ecx-edi;
L1095822:;
eax=M32(edx+esi,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1095822;}
L1095830:;
edi=M32(ebp,12);
esi=M32(ebp,8);
L1095836:;
{u32 a=M32(ebx,76),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095848;}
L109583c:;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebx,68);
SG(ebx);CP(0x1095848)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095848:;
M32(ebx,68)=esi;
M32(ebx,76)=edi;
L109584e:;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,96);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109589e;}
L1095856:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0x11u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109589e;}
L1095865:;
edx=M32(ebx,104);
SG(ebx);CP(0x109586d)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109589e;}
L1095873:;
ecx=M32(ebx,92);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1095883)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,96),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095898;}
L109588c:;
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebx,88);
SG(ebx);CP(0x1095898)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095898:;
M32(ebx,88)=edi;
M32(ebx,96)=esi;
L109589e:;
eax=0;
M32(ebp,8)=eax;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10959f6;}
L10958ab:;

L10958b0:;
edx=M32(ebx,8);
edi=0;
ecx=M32(edx+eax*4,0);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp,12)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1095933;}
L10958db:;
ebx=M32(ebp-0x28u,0);

L10958e0:;
esi=M32(ebx,8);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095913;}
L10958e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095906;}
L10958fc:;

L1095900:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095900;}
L1095906:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x109590e)g_esp=esp;eax=f_9087e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp,12));
L1095913:;
ecx=M32(ebx,4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,0);
M32(eax+ecx*4,0)=x0[0];
eax=M32(ebp-0x2cu,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(eax,0);
eax=M32(ebp,8);
{u32 a=edi,b=M32(edx+eax*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10958e0;}
L109592e:;
ebx=M32(ebp-0x14u,0);
goto L1095936;
L1095933:;
eax=M32(ebp,8);
L1095936:;
{u32 a=M32(edx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x50u,0);
M32(ebp,12)=0x0u;
esi=M32(ecx+eax*4,0);
if((fa<=fb)){goto L10959ea;}
L109594d:;

L1095950:;
edx=M32(ebx,96);
{u32 a=edx,b=M32(ebx,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10959c6;}
L1095958:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
edi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){edi=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095976;}
L109596c:;

L1095970:;
edi=edi+edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095970;}
L1095976:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10959c6;}
L109597a:;
ecx=(edi*4);
M8(ebp-0x4u,0)=0x13u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10959c6;}
L1095989:;
edx=M32(ebx,104);
SG(ebx);CP(0x1095991)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10959c6;}
L1095998:;
ecx=M32(ebx,92);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x10959a8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,96),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10959bd;}
L10959b1:;
M8(ebp-0x4u,0)=0x14u;
ecx=M32(ebx,88);
SG(ebx);CP(0x10959bd)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10959bd:;
eax=M32(ebp,16);
M32(ebx,88)=eax;
M32(ebx,96)=edi;
L10959c6:;
ecx=M32(ebx,92);
eax=M32(ebx,88);
edx=M32(ebp,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(ebx+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp,12);
eax=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(eax+edx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095950;}
L10959e8:;
eax=edx;
L10959ea:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10958b0;}
L10959f6:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095a08;}
L10959fc:;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebp-0x78u,0);
SG(ebx);CP(0x1095a08)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095a08:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095a1a;}
L1095a0e:;
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x1095a1a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095a1a:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095a2c;}
L1095a20:;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(ebp-0x64u,0);
SG(ebx);CP(0x1095a2c)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095a2c:;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095a44;}
L1095a35:;
M8(ebp-0x4u,0)=0x18u;
ecx=M32(ebp-0x8cu,0);
SG(ebx);CP(0x1095a44)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095a44:;
M8(ebp-0x4u,0)=0x19u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1095a59)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1095a71:;
esp-=4;M32(esp,0)=0x42c4518u;
CP(0x1095a7b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4518u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L109524a;}
L1095a8b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380fdacu;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x5u;
CP(0x1095aa0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4520u,0)=eax;
M32(0x42c4524u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x42c4518u;
CP(0x1095abc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L109524a;
}
u32 f_1095ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1095ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c6e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=M32(eax,0);
eax=M32(0x42c4528u,0);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1095d08;}
L1095b0e:;
{u32 t=M32(0x42c4534u,0);esp-=4;M32(esp,0)=t;}
esi=0;
ecx=(ebp-0x34u);
{u32 t=M32(0x42c4530u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
CP(0x1095b27)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
edx=0;
ecx=M32(edi,100);
M32(ebp,8)=ecx;
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095b71;}
L1095b40:;
ecx=M32(edi,80);
edx=(eax-0x2u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx+edx);
M32(ebp-0x1cu,0)=eax;

L1095b50:;
eax=M32(ecx,0);
ecx=(ecx+8);
eax=eax*eax;
esi=esi+eax;
eax=M32(ecx-0x4u,0);
eax=eax*eax;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1095b50;}
L1095b68:;
ecx=M32(ebp,8);
edx=M32(ebp-0x1cu,0);
eax=M32(edi,4);
L1095b71:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1095b80;}
L1095b75:;
eax=M32(edi,80);
eax=M32(eax+edx*4,0);
eax=eax*eax;
ecx=ecx+eax;
L1095b80:;
eax=M32(ebp-0x14u,0);
eax=eax+esi;
M32(ebx,0)=0x0u;
esi=M32(ebp-0x20u,0);
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(ebp-0x20u);
ecx=ecx-esi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x0u;
M32(ebx,16)=0x10u;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebx,20)=0x0u;
M32(ebx,28)=0x0u;
M8(ebx,32)=0x1u;
M32(ebx,36)=0x10u;
M32(ebx,24)=0x0u;
M32(ebp-0x20u,0)=0xffffffffu;
SG(ebx);CP(0x1095be3)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebx+40);
esp-=4;M32(esp,0)=esi;
CP(0x1095bed)g_esp=esp;eax=f_109c240(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
eax=eax+eax;
M32(ebx,84)=esi;
M32(ebx,88)=0x0u;
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095c58;}
L1095c04:;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1095c58;}
L1095c15:;
edx=M32(ebx,36);
SG(ebx);CP(0x1095c1d)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1095c58;}
L1095c23:;
ecx=M32(ebx,24);
edx=M32(ebx,20);
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1095c37)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095c4f;}
L1095c40:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,20);
SG(ebx);CP(0x1095c4f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1095c4f:;
eax=M32(ebp,8);
M32(ebx,20)=esi;
M32(ebx,28)=eax;
L1095c58:;
ecx=0;
M32(ebp,8)=ecx;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1095cda;}
L1095c62:;
eax=M32(edi,0);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1095cce;}
L1095c6c:;
ecx=M32(edi,40);

L1095c70:;
edx=(eax*4);
eax=M32(edi,60);
M32(ebp-0x20u,0)=edx;
ebx=M32(edx+eax,0);
eax=M32(edx+ecx,0);
edx=ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1095cc0;}
L1095c8a:;

L1095c90:;
esi=(eax*4);
eax=M32(edi,60);
ecx=M32(esi+eax,0);
esp-=4;M32(esp,0)=ecx;
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=esp;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ebx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1095cb3)g_esp=esp;eax=f_109c2e0(ecx,0);esp+=16;
ecx=M32(edi,40);
eax=M32(esi+ecx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095c90;}
L1095cbe:;
edx=ecx;
L1095cc0:;
eax=M32(ebp-0x20u,0);
eax=M32(eax+edx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095c70;}
L1095ccb:;
ecx=M32(ebp,8);
L1095cce:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095c62;}
L1095cd7:;
ebx=M32(ebp-0x18u,0);
L1095cda:;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1095cf2)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1095d08:;
esp-=4;M32(esp,0)=0x42c4528u;
CP(0x1095d12)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4528u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095b0e;}
L1095d22:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380fdc4u;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1095d3a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4530u,0)=eax;
M32(0x42c4534u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42c4528u;
CP(0x1095d59)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1095b0e;
}
u32 f_1095d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1095d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c782u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x304u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(0x42c4538u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1096b68;}
L1095dd0:;
{u32 t=M32(0x42c4544u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x184u);
{u32 t=M32(0x42c4540u,0);esp-=4;M32(esp,0)=t;}
CP(0x1095de7)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
x0=MV(0x39939c0u,0);
MV(ebp-0xf4u,0)=x0;
M32(ebp-0x104u,0)=0x0u;
x0=MV(0x39939c0u,0);
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M8(ebp-0xf8u,0)=0x0u;
M8(ebp-0xe4u,0)=0x0u;
MV(ebp-0xe0u,0)=x0;
M8(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x10u;
edi=M32(ebp,8);
ecx=(ebp-0x30cu);
ebx=(ebx&0xffffff00u)|(u8)(M8(0x41e8b09u,0));
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M8(0x41e8b09u,0)=0x0u;
CP(0x1095e66)g_esp=esp;eax=f_1094ab0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x174u);
CP(0x1095e80)g_esp=esp;eax=f_1095150(ecx,edx);esp+=16;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x170u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2a4u);
CP(0x1095e98)g_esp=esp;eax=f_1094ab0(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x158u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x2a4u);
ecx=(ebp-0x23cu);
CP(0x1095eb4)g_esp=esp;eax=f_1095ad0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1095ed1;}
L1095ebf:;
eax=(ebp-0x23cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x104u);
CP(0x1095ed1)g_esp=esp;eax=f_1096f60(ecx,edx);esp+=8;
L1095ed1:;
edx=(ebp-0x23cu);
ecx=(ebp-0x1dcu);
SG(ebx);CP(0x1095ee2)g_esp=esp;eax=f_109cbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
{u8 a=M8(ebp-0x18cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1095f12;}
L1095eef:;
esp-=4;M32(esp,0)=0xd8u;
SG(ebx);CP(0x1095ef9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096bc1;}
L1095f04:;
ecx=eax;
CP(0x1095f0b)g_esp=esp;eax=f_1087d60(ecx,0);esp+=4;ecx=RG(ecx);
esi=eax;
goto L1096947;
L1095f12:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1095f3f;}
L1095f16:;
{u32 t=M32(ebp-0x170u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x144u);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1dcu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1095f3f)g_esp=esp;eax=f_10970d0(ecx,edx);esp+=24;
L1095f3f:;
ecx=(ebp-0x1dcu);
CP(0x1095f4a)g_esp=esp;eax=f_109d670(ecx,0);esp+=4;
ecx=(ebp-0x1dcu);
CP(0x1095f55)g_esp=esp;eax=f_109cfe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42c4568u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1096bdd;}
L1095f66:;
{u32 t=M32(0x42c4574u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc4u);
{u32 t=M32(0x42c4570u,0);esp-=4;M32(esp,0)=t;}
CP(0x1095f7d)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x19cu,0);
edx=M32(ebp-0x1a0u,0);
eax=(eax+eax*4);
ebx=(edx+eax*4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1095fce;}
L1095f93:;
ecx=M32(ebp-0x1c8u,0);
edx=edx+0xcu;

L1095fa0:;
edi=M32(edx-0xcu,0);
esi=M32(edx-0x8u,0);
eax=M32(ecx+edi*4,0);
{u32 a=eax,b=M32(ecx+esi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1095fc4;}
L1095fae:;
M32(edx-0xcu,0)=esi;
M32(edx-0x8u,0)=edi;
ecx=M32(edx,0);
eax=M32(edx-0x4u,0);
M32(edx-0x4u,0)=ecx;
M32(edx,0)=eax;
ecx=M32(ebp-0x1c8u,0);
L1095fc4:;
edx=edx+0x14u;
eax=(edx-0xcu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095fa0;}
L1095fce:;
M8(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1095fef)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=0;
M32(ebp-0x28u,0)=0x10u;
edi=0;
M32(ebp-0x38u,0)=edx;
ebx=0;
M32(ebp-0x34u,0)=edi;
esp=esp+0x10u;
M32(ebp-0x30u,0)=ebx;
M8(ebp-0x2cu,0)=(u8)edx;
esi=M32(ebp-0x1d8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109603e;}
L1096015:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109603e;}
L1096024:;
edx=(edi+16);
SG(ebx);CP(0x109602c)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109603c;}
L1096030:;
edx=eax;
ebx=esi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x30u,0)=ebx;
goto L109603e;
L109603c:;
edx=0;
L109603e:;
eax=M32(ebp,8);
ecx=M32(ebp-0x1dcu,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1d8u,0);
eax=(eax+eax*4);
esi=(ecx+eax*4);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L109610e;}
L1096067:;
eax=M32(ebp-0x24u,0);

L1096070:;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1096100;}
L1096078:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10960f4;}
L109607c:;
eax=(ebx+1);
esi=0x2u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109608b;}
L1096088:;
esi=(ebx+ebx);
L109608b:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096096;}
L109608f:;

L1096090:;
esi=esi+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096090;}
L1096096:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10960f1;}
L109609a:;
eax=(esi*4);
M8(ebp-0x4u,0)=0xeu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10960f1;}
L10960a9:;
edx=0x10u;
ecx=eax;
SG(ebx);CP(0x10960b5)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10960eb;}
L10960bc:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x10960cd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10960e0;}
L10960d4:;
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x38u,0);
SG(ebx);CP(0x10960e0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10960e0:;
eax=M32(ebp-0x18u,0);
ebx=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=ebx;
L10960eb:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x14u,0);
L10960f1:;
esi=M32(ebp-0x1cu,0);
L10960f4:;
eax=M32(ecx,0);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
L1096100:;
ecx=ecx+0x14u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096070;}
L109610e:;
ecx=M32(ebp-0x1dcu,0);
eax=M32(ebp-0x1d8u,0);
M32(ebp-0x14u,0)=ecx;
eax=(eax+eax*4);
esi=(ecx+eax*4);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10961ce;}
L109612e:;
eax=M32(ebp-0x24u,0);
L1096131:;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L10961c0;}
L1096139:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10961b4;}
L109613d:;
eax=(ebx+1);
esi=0x2u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109614c;}
L1096149:;
esi=(ebx+ebx);
L109614c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096156;}
L1096150:;
esi=esi+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096150;}
L1096156:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10961b1;}
L109615a:;
eax=(esi*4);
M8(ebp-0x4u,0)=0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10961b1;}
L1096169:;
edx=0x10u;
ecx=eax;
SG(ebx);CP(0x1096175)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10961ab;}
L109617c:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x109618d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10961a0;}
L1096194:;
M8(ebp-0x4u,0)=0x11u;
ecx=M32(ebp-0x38u,0);
SG(ebx);CP(0x10961a0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10961a0:;
eax=M32(ebp-0x18u,0);
ebx=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=ebx;
L10961ab:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x14u,0);
L10961b1:;
esi=M32(ebp-0x1cu,0);
L10961b4:;
eax=M32(ecx,0);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
L10961c0:;
ecx=ecx+0x14u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096131;}
L10961ce:;
esi=0;
M8(ebp-0xb8u,0)=0x0u;
M32(ebp-0xc4u,0)=esi;
M32(ebp-0xc0u,0)=esi;
M32(ebp-0xbcu,0)=esi;
M32(ebp-0xb4u,0)=0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096209;}
L10961f7:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xc4u);
SG(ebx);CP(0x1096203)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=M32(ebp-0xc4u,0);
L1096209:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109621e;}
L109620f:;

L1096210:;
eax=M32(ebp-0x38u,0);
eax=M32(eax+ecx*4,0);
M32(esi+eax*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096210;}
L109621e:;
eax=M32(ebp-0x1d8u,0);
ecx=M32(ebp-0x1dcu,0);
eax=(eax+eax*4);
edx=(ecx+eax*4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1096242;}
L1096234:;
eax=M32(ecx,0);
eax=M32(esi+eax*4,0);
M32(ecx,0)=eax;
ecx=ecx+0x14u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096234;}
L1096242:;
edx=0;
{u32 a=M32(ebp-0x1d8u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109626f;}
L109624c:;
ebx=0;

L1096250:;
eax=M32(ebp-0x1dcu,0);
ebx=(ebx+20);
ecx=M32(ebx+eax-0x14u,0);
eax=M32(ebp-0x1c8u,0);
M32(eax+ecx*4,0)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x1d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096250;}
L109626f:;
ecx=M32(ebp-0x1b4u,0);
eax=M32(ebp-0x1b0u,0);
edx=(ecx+eax*8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1096290;}
L1096282:;
eax=M32(ecx,0);
eax=M32(esi+eax*4,0);
M32(ecx,0)=eax;
ecx=ecx+0x8u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096282;}
L1096290:;
eax=M32(ebp-0x19cu,0);
edx=M32(ebp-0x1a0u,0);
eax=(eax+eax*4);
ecx=(edx+eax*4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10962bd;}
L10962a6:;
eax=M32(edx,0);
eax=M32(esi+eax*4,0);
M32(edx,0)=eax;
eax=M32(edx,4);
eax=M32(esi+eax*4,0);
M32(edx,4)=eax;
edx=edx+0x14u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10962a6;}
L10962bd:;
{u32 a=M32(ebp-0xbcu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10962d1;}
L10962c6:;
ecx=esi;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x10962d1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10962d1:;
x0=MV(0x39939c0u,0);
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M8(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x10u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x10u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M8(ebp-0x6cu,0)=0x0u;
MV(ebp-0x68u,0)=x0;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x10u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x10u;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp,16);
M8(ebp-0x4u,0)=0x13u;
M32(eax,4)=0x0u;
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x109639d)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa0u);
SG(ebx);CP(0x10963ae)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
SG(ebx);CP(0x10963bf)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x78u);
SG(ebx);CP(0x10963cd)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x64u);
SG(ebx);CP(0x10963e3)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
ecx=(eax+edi*4);
M32(ebp-0xa8u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10966b2;}
L10963fa:;

L1096400:;
esi=M32(eax,0);
eax=M32(ebp-0x158u,0);
ecx=M32(ebp-0x74u,0);
edi=M32(eax+esi*8,0);
ebx=M32(eax+esi*8,4);
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096442;}
L1096419:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1096427;}
L1096420:;
eax=0x2u;
goto L1096429;
L1096427:;
eax=eax+eax;
L1096429:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096436;}
L109642d:;

L1096430:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096430;}
L1096436:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0x109643f)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x74u,0);
L1096442:;
eax=M32(ebp-0x78u,0);
M32(eax+ecx*8,0)=edi;
M32(eax+ecx*8,4)=ebx;
eax=M32(ebp-0x144u,0);
{u32 t=(ebp-0x74u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x88u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+esi,0));
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096498;}
L1096468:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1096476;}
L109646f:;
eax=0x2u;
goto L1096478;
L1096476:;
eax=eax+eax;
L1096478:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096486;}
L109647c:;

L1096480:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096480;}
L1096486:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
SG(ebx);CP(0x1096492)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x88u,0);
L1096498:;
eax=M32(ebp-0x8cu,0);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(ebp-0x88u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x98u,0);
edx=M32(ebp-0x9cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10964e8;}
L10964b7:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L10964c5;}
L10964be:;
eax=0x2u;
goto L10964c7;
L10964c5:;
eax=eax+eax;
L10964c7:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10964d6;}
L10964cb:;

L10964d0:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10964d0;}
L10964d6:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);CP(0x10964e2)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x9cu,0);
L10964e8:;
eax=M32(ebp-0xa0u,0);
ecx=M32(ebp-0xa4u,0);
M32(eax+edx*4,0)=ecx;
eax=M32(ebp-0x144u,0);
{u32 t=(ebp-0x9cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
eax=(u8)eax;
{u32 t=(ebp-0xa4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L109669d;}
L1096518:;
edx=M32(ebp,16);
eax=M32(edx,20);
edi=M32(eax+esi*4,0);
eax=M32(edx,0);
M32(ebp-0x14u,0)=edi;
ecx=M32(eax+esi*4,0);
eax=M32(edx,40);
edx=M32(ebp-0x20u,0);
ebx=(eax+ecx*8);
eax=M32(ebp-0x64u,0);
ecx=M32(edx,4);
M32(ebp-0x1cu,0)=ebx;
M32(eax+esi*4,0)=ecx;
eax=M32(edx,4);
ecx=(eax*8);
edx=(eax+edi);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0x20u,0);
M32(ebp-0xc8u,0)=ecx;
esi=M32(eax,8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109657f;}
L109655e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096576;}
L109656f:;

L1096570:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096570;}
L1096576:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
CP(0x109657f)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L109657f:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0xc8u,0);
ecx=M32(edx,0);
edx=M32(edx,4);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(ecx+eax*8);
eax=(ecx+edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096633;}
L109659e:;
eax=M32(ebp-0x20u,0);
edx=edx-esi;
edx=edx+ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10965e5;}
L10965ae:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109661e;}
L10965b3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096633;}
L10965bb:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=(esi-0x8u);
edi=edi+edx;
ebx=(ebx+edx*8);
edi=(esi+edi*8);
L10965c7:;
eax=M32(ebx,0);
edi=(edi-0x8u);
ecx=M32(ebx,4);
ebx=(ebx-0x8u);
M32(edi,8)=eax;
M32(edi,12)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10965c7;}
L10965dd:;
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
goto L1096633;
L10965e5:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L109661e;}
L10965ea:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096633;}
L10965ee:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=(esi-0x8u);
edi=edi+edx;
ebx=(ebx+edx*8);
edi=(esi+edi*8);

L1096600:;
eax=M32(ebx,0);
edi=(edi-0x8u);
ecx=M32(ebx,4);
ebx=(ebx-0x8u);
M32(edi,8)=eax;
M32(edi,12)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1096600;}
L1096616:;
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
goto L1096633;
L109661e:;
eax=(edx*8);
esp-=4;M32(esp,0)=eax;
eax=(esi+edi*8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1096630)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1096633:;
edx=M32(ebp-0x20u,0);
{u8 a=M8(edx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1096665;}
L109663c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L109666a;}
L1096641:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096697;}
L1096647:;

L1096650:;
eax=M32(ebx+edx*8,0);
ecx=M32(ebx+edx*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096650;}
L1096663:;
goto L1096697;
L1096665:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109667e;}
L109666a:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1096679)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1096697;
L109667e:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096697;}
L1096684:;
eax=M32(ebx+edx*8,0);
ecx=M32(ebx+edx*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096684;}
L1096697:;
edx=M32(ebp-0x20u,0);
{u32 t=(edx+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L109669d:;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096400;}
L10966b2:;
esi=M32(ebp-0x170u,0);
edi=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109671a;}
L10966bf:;
ecx=(esi*4);
M8(ebp-0x4u,0)=0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L10966d2;}
L10966ce:;
ebx=0;
goto L10966df;
L10966d2:;
edx=M32(ebp-0x40u,0);
SG(ebx);CP(0x10966da)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x48u,0);
ebx=eax;
L10966df:;
M8(ebp-0x4u,0)=0x13u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109671a;}
L10966e7:;
eax=M32(ebp-0x4cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x10966f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1096710;}
L1096700:;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x109670c)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x13u;
L1096710:;
edi=esi;
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x48u,0)=edi;
goto L109671d;
L109671a:;
ebx=M32(ebp-0x50u,0);
L109671d:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x170u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10967fd;}
L109672e:;
edx=M32(ebp-0x4cu,0);
L1096731:;
eax=M32(ebp-0x11cu,0);
esi=M32(ebp-0x64u,0);
eax=M32(eax+ecx*4,0);
ecx=(eax+eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=M32(esi+ecx*4,0);
esi=esi^eax;
esi=esi&0x7fffffffu;
esi=esi^eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10967d9;}
L1096757:;
eax=(edi+1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1096765;}
L109675e:;
edi=0x2u;
goto L1096767;
L1096765:;
edi=edi+edi;
L1096767:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096776;}
L109676b:;

L1096770:;
edi=edi+edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096770;}
L1096776:;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10967d9;}
L109677b:;
ecx=(edi*4);
M8(ebp-0x4u,0)=0x16u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109679a;}
L109678a:;
edx=M32(ebp-0x40u,0);
SG(ebx);CP(0x1096792)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4cu,0);
ecx=eax;
ebx=M32(ebp-0x50u,0);
L109679a:;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10967d9;}
L10967a5:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x10967b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10967cd;}
L10967bd:;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x10967c9)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x13u;
L10967cd:;
ebx=M32(ebp-0x18u,0);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x48u,0)=edi;
L10967d9:;
ecx=M32(ebp-0x14u,0);
M32(ebx+edx*4,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x4cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x170u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10967fd;}
L10967f2:;
ebx=M32(ebp-0x50u,0);
edi=M32(ebp-0x48u,0);
goto L1096731;
L10967fd:;
esp-=4;M32(esp,0)=0xd8u;
SG(ebx);CP(0x1096807)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1096bc1;}
L1096812:;
M32(ebp-0xa8u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x50u);
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x130u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1dcu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1096852)g_esp=esp;eax=f_1087ed0(ecx,edx);esp+=40;edx=RG(edx);
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=eax;
M32(ebp-0x4cu,0)=0x0u;
if((fa<=fb)){goto L109687b;}
L1096861:;
M8(ebp-0x4u,0)=0x19u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x109686d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
L109687b:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x60u,0)=0x0u;
if((fa<=fb)){goto L10968a2;}
L1096888:;
M8(ebp-0x4u,0)=0x1au;
ecx=M32(ebp-0x64u,0);
SG(ebx);CP(0x1096894)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
L10968a2:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x74u,0)=0x0u;
if((fa<=fb)){goto L10968c9;}
L10968af:;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(ebp-0x78u,0);
SG(ebx);CP(0x10968bb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
L10968c9:;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x88u,0)=0x0u;
if((fa<=fb)){goto L10968ff;}
L10968dc:;
M8(ebp-0x4u,0)=0x1cu;
ecx=M32(ebp-0x8cu,0);
SG(ebx);CP(0x10968eb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
L10968ff:;
{u32 a=M32(ebp-0x98u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x9cu,0)=0x0u;
if((fa<=fb)){goto L1096935;}
L1096912:;
M8(ebp-0x4u,0)=0x1du;
ecx=M32(ebp-0xa0u,0);
SG(ebx);CP(0x1096921)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
L1096935:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1096947;}
L109693b:;
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(ebp-0x38u,0);
SG(ebx);CP(0x1096947)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1096947:;
ecx=(ebp-0x1dcu);
SG(ebx);CP(0x1096952)g_esp=esp;eax=f_1096d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x214u);
SG(ebx);CP(0x109695d)g_esp=esp;eax=f_1056d50(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x23cu);
SG(ebx);CP(0x1096968)g_esp=esp;eax=f_1056d50(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2a4u);
SG(ebx);CP(0x1096973)g_esp=esp;eax=f_1066400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x114u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x118u,0)=0x0u;
if((fa<=fb)){goto L10969a9;}
L1096986:;
M8(ebp-0x4u,0)=0x1fu;
ecx=M32(ebp-0x11cu,0);
SG(ebx);CP(0x1096995)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
L10969a9:;
{u32 a=M32(ebp-0x128u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x12cu,0)=0x0u;
if((fa<=fb)){goto L10969df;}
L10969bc:;
M8(ebp-0x4u,0)=0x20u;
ecx=M32(ebp-0x130u,0);
SG(ebx);CP(0x10969cb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
L10969df:;
{u32 a=M32(ebp-0x13cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x140u,0)=0x0u;
if((fa<=fb)){goto L1096a15;}
L10969f2:;
M8(ebp-0x4u,0)=0x21u;
ecx=M32(ebp-0x144u,0);
SG(ebx);CP(0x1096a01)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
L1096a15:;
{u32 a=M32(ebp-0x150u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x154u,0)=0x0u;
if((fa<=fb)){goto L1096a4b;}
L1096a28:;
M8(ebp-0x4u,0)=0x22u;
ecx=M32(ebp-0x158u,0);
SG(ebx);CP(0x1096a37)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x150u,0)=0x0u;
M32(ebp-0x158u,0)=0x0u;
L1096a4b:;
{u32 a=M32(ebp-0x164u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x168u,0)=0x0u;
if((fa<=fb)){goto L1096a81;}
L1096a5e:;
M8(ebp-0x4u,0)=0x23u;
ecx=M32(ebp-0x16cu,0);
SG(ebx);CP(0x1096a6d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
L1096a81:;
ecx=(ebp-0x30cu);
SG(ebx);CP(0x1096a8c)g_esp=esp;eax=f_1066400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0xd4u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xd8u,0)=0x0u;
if((fa<=fb)){goto L1096ac2;}
L1096a9f:;
M8(ebp-0x4u,0)=0x24u;
ecx=M32(ebp-0xdcu,0);
SG(ebx);CP(0x1096aae)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
L1096ac2:;
{u32 a=M32(ebp-0xe8u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xecu,0)=0x0u;
if((fa<=fb)){goto L1096af8;}
L1096ad5:;
M8(ebp-0x4u,0)=0x25u;
ecx=M32(ebp-0xf0u,0);
SG(ebx);CP(0x1096ae4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
L1096af8:;
{u32 a=M32(ebp-0xfcu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x100u,0)=0x0u;
if((fa<=fb)){goto L1096b2e;}
L1096b0b:;
M8(ebp-0x4u,0)=0x26u;
ecx=M32(ebp-0x104u,0);
SG(ebx);CP(0x1096b1a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
L1096b2e:;
M32(ebp-0x4u,0)=0x27u;
{u32 t=M32(ebp-0x178u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x17cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x180u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x184u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1096b52)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1096b68:;
esp-=4;M32(esp,0)=0x42c4538u;
CP(0x1096b72)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4538u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095dd0;}
L1096b82:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380fd9cu;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1096b9a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4540u,0)=eax;
M32(0x42c4544u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42c4538u;
CP(0x1096bb9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1095dd0;
L1096bc1:;
ecx=(ebp-0xbcu);
CP(0x1096bcc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
CP(0x1096bdd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1096bdd:;
esp-=4;M32(esp,0)=0x42c4568u;
CP(0x1096be7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4568u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1095f66;}
L1096bf7:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380ffc4u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x9u;
CP(0x1096c0c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4570u,0)=eax;
M32(0x42c4574u,0)=edx;
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=0x42c4568u;
CP(0x1096c28)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1095f66;
}
u32 f_1096d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1096d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,64)=0x0u;
if((fa<=fb)){goto L1096d9c;}
L1096d78:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,60);
SG(ebx);CP(0x1096d87)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
L1096d9c:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,44)=0x0u;
if((fa<=fb)){goto L1096dcd;}
L1096da9:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,40);
SG(ebx);CP(0x1096db8)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,48)=0x0u;
M32(esi,40)=0x0u;
L1096dcd:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L1096dfe;}
L1096dda:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,20);
SG(ebx);CP(0x1096de9)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L1096dfe:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L1096e26;}
L1096e0b:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,0);
SG(ebx);CP(0x1096e19)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L1096e26:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1096f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1096f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,88);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1096f7c)g_esp=esp;eax=f_1063df0(ecx,edx);esp+=8;edx=RG(edx);
edx=0;
{u32 a=M32(esi,88),b=0xfffffffeu;u32 r=a&b;(void)r;fr=r;}
M32(esp,16)=edx;
if((0||((i32)fr==0))){goto L1096ffd;}
L1096f8b:;
ecx=0;
M32(esp,20)=ecx;
L1096f91:;
eax=M32(esi,20);
edi=M32(ecx+eax,20);
esi=M32(ecx+eax,8);
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1096fd2;}
L1096fa4:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+1);
ecx=(eax+eax);
eax=0x2u;
if((fa!=fb)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1096fc6;}
L1096fba:;

L1096fc0:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096fc0;}
L1096fc6:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1096fce)g_esp=esp;eax=f_1063df0(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(esp,16);
L1096fd2:;
eax=M32(ebx,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebx,0);
M32(esp,16)=edx;
M32(ecx+eax*8,0)=esi;
esi=M32(ebp,8);
M32(ecx+eax*8,4)=edi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esp,20);
eax=M32(esi,88);
ecx=ecx+0x18u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,20)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1096f91;}
L1096ffd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1097010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1097010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
ecx=M32(ecx,0);
{u32 t=(ecx+8);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L109704b;}
L1097033:;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x109703d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L109704b:;
esp-=4;M32(esp,0)=0x391be4cu;
ecx=(ebp-0x18u);
CP(0x1097058)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1097066)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1097066);
}
u32 f_1097070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1097070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
ecx=M32(ecx,0);
{u32 t=(ecx+8);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L10970ab;}
L1097093:;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x109709d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L10970ab:;
esp-=4;M32(esp,0)=0x391be4cu;
ecx=(ebp-0x18u);
CP(0x10970b8)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x10970c6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10970c6);
}
u32 f_10970d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L10970d0:;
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
esp-=4;M32(esp,0)=0x275c8f2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x64u,0)=esi;
CP(0x1097111)g_esp=esp;eax=f_1098610(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
SG(ebx);CP(0x109711a)g_esp=esp;eax=f_1cc9940(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x12cu,0)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1097135)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0x4u;
M32(ebp-0x80u,0)=0x65657274u;
M8(ebp-0x7cu,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x80u);
M32(ebp-0xa4u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1097167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1097172)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10971ad;}
L109717e:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L109719c;}
L109718b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L109719c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x10971a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
L10971ad:;
eax=M32(ebx,12);
edi=0;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L109724b;}
L10971cd:;

L10971d0:;
eax=M32(esi,40);
{u32 a=M32(eax+edi*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1097242;}
L10971d9:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x1cu);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xa0u,0)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x10971ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x380fd8cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x10971fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097207)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,40);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3792d1cu;
esi=M32(eax+edi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x109721a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097223)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x8u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1097231:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x109723b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x64u,0);
M8(ebp-0x4u,0)=0x5u;
L1097242:;
eax=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10971d0;}
L109724b:;
M8(ebp-0x4u,0)=0x9u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1097259:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1097263)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(0x380fd94u,0);
M32(ebp-0x60u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x380fd98u,0));
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0x5u;
M8(ebp-0x5cu,0)=(u8)eax;
M8(ebp-0x5bu,0)=0x0u;
M8(ebp-0x4u,0)=0xbu;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x60u);
M32(ebp-0xa4u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x109729e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x10972a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10972e4;}
L10972b5:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10972d3;}
L10972c2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985e9;}
L10972d3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x10972dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
L10972e4:;
eax=M32(ebx,12);
edi=0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10974d2;}
L1097304:;
eax=(ebp-0x1cu);
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x108u,0)=eax;
L1097313:;
eax=M32(ebx,16);
ecx=M32(ebp-0x18u,0);
eax=M32(eax,0);
esi=M8(eax+edi,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1097327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x295d0e8u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097338)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097341)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x380fe48u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x109734e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx,0);
edx=M32(eax,40);
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1097364)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(0x37c9adcu,0);
M32(ebp-0xdcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c9ae0u,0));
M32(ebp-0xc8u,0)=0xfu;
M32(ebp-0xccu,0)=0x5u;
M8(ebp-0xd8u,0)=(u8)eax;
M8(ebp-0xd7u,0)=0x0u;
M8(ebp-0x4u,0)=0x11u;
edx=(ebp-0xdcu);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x10973a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x10973b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0xc8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10973f4;}
L10973c2:;
ecx=M32(ebp-0xdcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10973e3;}
L10973d2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L10973e3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x10973ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x13u;
L10973f4:;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0xfu;
M8(ebp-0xdcu,0)=0x0u;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1097423;}
L1097414:;
M16(ebp-0x23u,0)=0x0u;
ecx=(ebp-0x23u);
M8(ebp-0x21u,0)=0x0u;
goto L1097430;
L1097423:;
M16(ebp-0x2fu,0)=0xffffu;
ecx=(ebp-0x2fu);
M8(ebp-0x2du,0)=0xffu;
L1097430:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
M16(ebp-0x28u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
ecx=M32(ebp-0x18u,0);
M8(ebp-0x1du,0)=(u8)eax;
esp-=4;M32(esp,0)=0x3775358u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x109744a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
edx=M32(eax,40);
eax=M8(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1097459)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x377539cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097466)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
edx=M32(eax,40);
eax=M8(ebp-0x27u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1097475)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3775394u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097482)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
edx=M32(eax,40);
eax=M8(ebp-0x1du,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1097491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x15u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L109749f:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x10974a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x16u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L10974b7:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x10974c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x4u,0)=0xdu;
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097313;}
L10974d2:;
M8(ebp-0x4u,0)=0x17u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L10974e0:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x10974ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M8(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x10u;
esi=M32(ebp-0x64u,0);
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097548;}
L1097523:;
ecx=(edi+edi*2);
M8(ebp-0x4u,0)=0x19u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097548;}
L109752e:;
edx=0x10u;
SG(ebx);CP(0x1097538)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097548;}
L109753c:;
M32(ebp-0x94u,0)=eax;
M32(ebp-0x8cu,0)=edi;
L1097548:;
eax=M32(0x380fe54u,0);
M32(ebp-0x80u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x380fe58u,0));
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0x5u;
M8(ebp-0x7cu,0)=(u8)eax;
M8(ebp-0x7bu,0)=0x0u;
M8(ebp-0x4u,0)=0x1cu;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x80u);
M32(ebp-0x68u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1097580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x109758b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x1eu;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10975c2;}
L1097597:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10975b5;}
L10975a4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985ee;}
L10975b5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1fu;
SG(ebx);CP(0x10975bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10975c2:;
eax=0;
M32(ebp-0xe8u,0)=0x10u;
M32(ebp-0xf8u,0)=eax;
M32(ebp-0xf0u,0)=eax;
M8(ebp-0xecu,0)=(u8)eax;
edx=M32(ebx,24);
M16(ebp-0x28u,0)=(u16)eax;
M8(ebp-0x1du,0)=(u8)eax;
M32(ebp-0xf4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109763c;}
L10975f4:;
esi=(edx+edx*2);
M8(ebp-0x4u,0)=0x21u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097620;}
L10975ff:;
edx=(eax+16);
ecx=esi;
SG(ebx);CP(0x1097609)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,24);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097620;}
L1097612:;
M32(ebp-0xf8u,0)=eax;
M32(ebp-0xf0u,0)=edx;
goto L1097622;
L1097620:;
edi=0;
L1097622:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
ecx=(esi-0x3u);
M16(edi,0)=(u16)eax;
esi=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(edi,2)=(u8)eax;
edi=edi+0x3u;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
esi=M32(ebp-0x64u,0);
L109763c:;
M32(ebp-0xf4u,0)=edx;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
M8(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x10u;
eax=(ebp-0x1du);
M8(ebp-0x4u,0)=0x23u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
ecx=(ebp-0xd8u);
M8(ebp-0x1du,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x109768e)g_esp=esp;eax=f_107ef00(ecx,0);esp+=12;edx=RG(edx);
edi=0;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097a89;}
L10976a3:;
eax=(ebp-0x1cu);
M32(ebp-0xa4u,0)=eax;
M32(ebp-0xa0u,0)=eax;
L10976b2:;
esi=M32(esi,0);
ecx=M32(ebp-0x64u,0);
M32(ebp-0x98u,0)=esi;
eax=M32(esi+edi*8,4);
edx=M32(esi+edi*8,0);
ecx=M32(ecx,20);
M32(ebp-0x2cu,0)=eax;
edi=eax;
M32(ebp-0x9cu,0)=eax;
eax=M32(ecx+edx*4,0);
{u32 a=eax,b=M32(ecx+edi*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x38u,0);
if(((i32)fa<=(i32)fb)){goto L10976ed;}
L10976dd:;
eax=M32(ebp-0x2cu,0);
ecx=edx;
M32(esi+edi*8,0)=eax;
edx=eax;
M32(esi+edi*8,4)=ecx;
goto L10976f3;
L10976ed:;
ecx=M32(ebp-0x9cu,0);
L10976f3:;
eax=M32(ebx,12);
eax=M32(eax,0);
esi=M32(eax+edx*8,0);
edx=M32(eax+edx*8,4);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(eax+ecx*8,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1097713;}
L1097707:;
{u32 a=esi,b=M32(eax+ecx*8,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=edx;
M32(ebp-0x2cu,0)=edx;
L1097713:;
eax=M32(ebp-0xf8u,0);
eax=(eax+esi*2);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1097819;}
L1097726:;
{u8 a=M8(esi+eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1097819;}
L1097731:;
{u8 a=M8(esi+eax,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1097819;}
L109773c:;
edi=M32(ebp-0x34u,0);
edx=(ebp-0x104u);
ecx=(ebp-0x154u);
M32(ebp-0x100u,0)=0x3f800000u;
M32(ebp-0xfcu,0)=0x3f800000u;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990accu,0)));
M32(ebp-0x104u,0)=x0[0];
CP(0x109777b)g_esp=esp;eax=f_de6d30(ecx,edx);esp+=4;
eax=(edi+7);
x0=v_d(M32(ebp-0x154u,0));
edx=(u32)((i32)eax>>31);
ecx=0x19u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x109778c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
M32(ebp-0x34u,0)=edx;
g_x0=x0;CP(0x109779e)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(ebp-0x150u,0));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M8(ebp-0x28u,0)=(u8)edx;
g_x0=x0;CP(0x10977c7)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(ebp-0x14cu,0));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M8(ebp-0x27u,0)=(u8)edx;
g_x0=x0;CP(0x10977f0)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0xf8u,0);
edx=0xffu;
ecx=S_tt(v_f(x0));
eax=(u8)ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+esi*2);
edi=M32(ebp-0x38u,0);
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
M16(esi+ecx,0)=(u16)eax;
M8(esi+ecx,2)=(u8)edx;
L1097819:;
eax=M32(ebp-0x98u,0);
ecx=M32(ebp-0x18u,0);
esi=M32(eax+edi*8,0);
edi=M32(eax+edi*8,4);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1097831)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x24u;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x295d0e8u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097842)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x109784d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x380fd8cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x109785a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097863)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3792d1cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097870)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097879)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_d(M32(0x398fc00u,0));
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3805ca4u;
g_x2=x2;CP(0x109788e)g_esp=esp;eax=f_1cc9bc0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(0x37c9adcu,0);
M32(ebp-0x60u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c9ae0u,0));
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0x5u;
M8(ebp-0x5cu,0)=(u8)eax;
M8(ebp-0x5bu,0)=0x0u;
M8(ebp-0x4u,0)=0x26u;
edx=(ebp-0x60u);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x10978c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x10978cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x28u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097906;}
L10978d7:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10978f5;}
L10978e4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L10978f5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x29u;
SG(ebx);CP(0x10978ff)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x28u;
L1097906:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0xf8u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
ecx=(edx+eax*2);
edi=(edi&0xffff0000u)|(u16)(M16(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,2));
M16(ebp-0x22u,0)=(u16)edi;
M16(ebp-0x30u,0)=(u16)edi;
edi=M32(ebp-0x8cu,0);
M8(ebp-0x1du,0)=(u8)eax;
eax=M32(ebp-0x90u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10979cf;}
L109794b:;
ecx=(edi+1);
esi=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L109795a;}
L1097957:;
esi=(edi+edi);
L109795a:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1097966;}
L109795e:;

L1097960:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097960;}
L1097966:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10979cf;}
L109796a:;
ecx=(esi+esi*2);
M8(ebp-0x4u,0)=0x2au;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1097979;}
L1097975:;
edx=0;
goto L109798b;
L1097979:;
edx=0x10u;
SG(ebx);CP(0x1097983)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
eax=M32(ebp-0x90u,0);
L109798b:;
M32(ebp-0x2cu,0)=edx;
M8(ebp-0x4u,0)=0x28u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10979cf;}
L1097996:;
ecx=(eax+eax*2);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x10979a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10979c0;}
L10979ad:;
M8(ebp-0x4u,0)=0x2bu;
ecx=M32(ebp-0x94u,0);
SG(ebx);CP(0x10979bc)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x28u;
L10979c0:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x94u,0)=eax;
M32(ebp-0x8cu,0)=esi;
L10979cf:;
edi=M32(ebp-0x90u,0);
eax=M32(ebp-0x94u,0);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x22u,0));
esi=M8(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x3775358u;
eax=(eax+edi*2);
M16(eax+edi,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(eax+edi,2)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x18u,0);
M32(ebp-0x90u,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097a05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097a0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esi=M8(ebp-0x2fu,0);
esp-=4;M32(esp,0)=0x377539cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097a28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esi=M8(ebp-0x1du,0);
esp-=4;M32(esp,0)=0x3775394u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097a39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097a42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x2cu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1097a50:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1097a5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x2du;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1097a68:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1097a72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x64u,0);
M8(ebp-0x4u,0)=0x23u;
edi=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10976b2;}
L1097a89:;
{u32 a=M32(ebp-0xd0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097aa1;}
L1097a92:;
M8(ebp-0x4u,0)=0x2eu;
ecx=M32(ebp-0xd8u,0);
SG(ebx);CP(0x1097aa1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1097aa1:;
{u32 a=M32(ebp-0xf0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097ab9;}
L1097aaa:;
M8(ebp-0x4u,0)=0x2fu;
ecx=M32(ebp-0xf8u,0);
SG(ebx);CP(0x1097ab9)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1097ab9:;
ecx=(ebp-0x68u);
M8(ebp-0x4u,0)=0x18u;
CP(0x1097ac5)g_esp=esp;eax=f_1097070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,4);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
SG(ebx);CP(0x1097aed)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10985ba;}
L1097af8:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebp-0xc0u,0)=eax;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M8(ebp-0x4u,0)=0x31u;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0xacu,0)=0x7u;
M32(ebp-0xa8u,0)=0x8u;
M32(ebp-0xc4u,0)=0x3f800000u;
SG(ebx);CP(0x1097b51)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x32u;
eax=M32(ebp-0xbcu,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(ebp-0xc4u,0)));
g_x0=x0;CP(0x1097b80)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1097b85)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=eax,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097b9e;}
L1097b92:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc4u);
CP(0x1097b9e)g_esp=esp;eax=f_1098870(ecx,0);esp+=8;edx=RG(edx);
L1097b9e:;
edi=0;
M8(ebp-0x4u,0)=0x33u;
M32(ebp-0x30u,0)=edi;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097bed;}
L1097bac:;

L1097bb0:;
ecx=M32(esi,0);
M32(ebp-0xfcu,0)=edi;
eax=M32(ecx+edi*8,0);
ecx=M32(ecx+edi*8,4);
M32(ebp-0x104u,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x128u);
M32(ebp-0x100u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc4u);
CP(0x1097be4)g_esp=esp;eax=f_1098a70(ecx,0);esp+=12;edx=RG(edx);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097bb0;}
L1097bea:;
M32(ebp-0x30u,0)=edi;
L1097bed:;
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x148u,0)=0x0u;
ecx=(ebp-0x148u);
esp-=4;M32(esp,0)=0x380fe34u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0xfu;
M8(ebp-0x148u,0)=0x0u;
CP(0x1097c24)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x34u;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x148u);
M32(ebp-0xa4u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1097c40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1097c4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x36u;
eax=M32(ebp-0x134u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097c8c;}
L1097c5a:;
ecx=M32(ebp-0x148u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097c7b;}
L1097c6a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985f3;}
L1097c7b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x37u;
SG(ebx);CP(0x1097c85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x36u;
L1097c8c:;
edi=M32(ebx,8);
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0xfu;
M8(ebp-0x148u,0)=0x0u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x98u,0)=0x0u;
if((fa<=fb)){goto L10984bd;}
L1097cbe:;
eax=(ebp-0x1cu);
ecx=0;
M32(ebp-0x168u,0)=eax;
M32(ebp-0x16cu,0)=eax;
M32(ebp-0x9cu,0)=ecx;
L1097cd5:;
eax=M32(edi,0);
x0=MV(eax+ecx,0);
eax=M32(eax+ecx,16);
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x2cu,0)=eax;
MV(ebp-0xf8u,0)=x0;
eax=M32(ecx,0);
MV(ebp-0xd8u,0)=x0;
{u32 t=M32(eax,4);CP(0x1097cfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x38u;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x380fe40u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1097d0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0xf8u,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x38u,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1097d1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0xf8u,0);
ecx=M32(edi,40);
esp-=4;M32(esp,0)=0xdu;
x0=S_psrldq(x0,4);
eax=x0[0];
M32(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=0x380fe18u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
edi=(ecx+eax*8);
ecx=(ebp-0x60u);
CP(0x1097d5c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x39u;
edx=(ebp-0x60u);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1097d6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1097d77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x3bu;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097db2;}
L1097d83:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097da1;}
L1097d90:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L1097da1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3cu;
SG(ebx);CP(0x1097dab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3bu;
L1097db2:;
esi=0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=M32(ebp-0xd0u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1097e3c;}
L1097dce:;
eax=M32(ebp-0x38u,0);
edx=eax*0xec4babu;
M32(ebp-0x15cu,0)=eax;
M32(ebp-0x68u,0)=edx;
L1097de0:;
ecx=M32(edi+esi*8,0);
eax=M32(edi+esi*8,4);
M32(ebp-0xe8u,0)=eax;
eax=ecx*0x1ef30ebu;
M32(ebp-0x158u,0)=ecx;
ecx=(ebp-0xc4u);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x15cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x174u);
esp-=4;M32(esp,0)=eax;
CP(0x1097e15)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0xc0u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(edx,0);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(eax,40);CP(0x1097e30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x68u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0xd0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097de0;}
L1097e3c:;
M8(ebp-0x4u,0)=0x3du;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1097e4a:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1097e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x38u;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x80u,0)=0x0u;
esp-=4;M32(esp,0)=0x380fe28u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
CP(0x1097e80)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3eu;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x80u);
M32(ebp-0xe8u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1097e99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1097ea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x40u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097edf;}
L1097eb0:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097ece;}
L1097ebd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L1097ece:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x41u;
SG(ebx);CP(0x1097ed8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x40u;
L1097edf:;
eax=M32(ebp-0xccu,0);
edi=M32(ebx,8);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
ecx=(eax+eax*4);
M8(ebp-0x80u,0)=0x0u;
eax=M32(edi,60);
ecx=(eax+ecx*4);
eax=M32(ebp-0x2cu,0);
M32(ebp-0x68u,0)=ecx;
eax=(eax+eax*4);
eax=(ecx+eax*4);
M32(ebp-0xa0u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1098464;}
L1097f1d:;

L1097f20:;
eax=M32(ecx,16);
x0=MV(ecx,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x64u,0);
edx=x0[0];
x0=S_psrldq(x0,4);
M32(ebp-0x34u,0)=x0[0];
ecx=M32(eax,20);
esi=edx;
M32(ebp-0x24u,0)=edx;
edi=x0[0];
M32(ebp-0x110u,0)=esi;
eax=M32(ecx+edx*4,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x10cu,0)=edi;
{u32 a=eax,b=M32(ecx+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if(((i32)fa<=(i32)fb)){goto L1097f70;}
L1097f5f:;
esi=M32(ebp-0x34u,0);
edi=edx;
M32(ebp-0x110u,0)=esi;
M32(ebp-0x10cu,0)=edi;
L1097f70:;
ecx=esi*0xec4babu;
eax=edi*0x1ef30ebu;
eax=eax+ecx;
ecx=(ebp-0xc4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
CP(0x1097f9b)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1097fae;}
L1097fa2:;
{u32 a=eax,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L109844c;}
L1097fae:;
eax=M32(ebp-0x38u,0);
ecx=(ebp-0xc4u);
M32(ebp-0x164u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x160u,0)=eax;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
CP(0x1097fd2)g_esp=esp;eax=f_1098720(ecx,0);esp+=8;
ecx=M32(ebp-0x94u,0);
eax=M32(eax,0);
ecx=(ecx+eax*2);
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x1du,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(ebp-0x45u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
ecx=(ebp-0xc4u);
M8(ebp-0x21u,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x128u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x124u,0)=eax;
eax=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
CP(0x1098014)g_esp=esp;eax=f_1098720(ecx,0);esp+=8;
ecx=M32(ebp-0x94u,0);
x4=v_d(M32(0x3990c84u,0));
eax=M32(eax,0);
ecx=(ecx+eax*2);
ecx=ecx+eax;
eax=M8(ecx,0);
x1=v_d(eax);
eax=M8(ebp-0x1du,0);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,1);
x1=S_divss(x1,x4);
x0=S_divss(x0,x4);
x2=v_d(eax);
eax=M8(ebp-0x45u,0);
x1=S_addss(x1,x0);
x2=S_cvtdq2ps(x2,x2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,2);
x2=S_divss(x2,x4);
x0=S_divss(x0,x4);
x3=v_d(eax);
eax=M8(ebp-0x21u,0);
x2=S_addss(x2,x0);
x3=S_cvtdq2ps(x3,x3);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x4);
x0=S_divss(x0,x4);
x3=S_addss(x3,x0);
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x1=S_mulss(x1,v_d(M32(0x3990c8cu,0)));
x3=S_mulss(x3,x0);
x0=x1;
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x24u,0)=x3[0];
g_x0=x0;CP(0x10980bc)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x130u,0)=edx;
M8(ebp-0x28u,0)=(u8)edx;
g_x0=x0;CP(0x10980e8)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
eax=(u8)ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x24u,0));
if(((i32)fa<=(i32)fb)){edx=eax;}
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
M32(ebp-0x108u,0)=edx;
M8(ebp-0x27u,0)=(u8)edx;
g_x0=x0;CP(0x1098114)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=S_tt(v_f(x0));
edx=0xffu;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=edi;
eax=(u8)ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0xc4u);
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x118u);
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x109814d)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1098257;}
L109815a:;
{u32 a=M32(ebp-0xbcu,0),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10985fd;}
L109816a:;
eax=(ebp-0xc0u);
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x120u,0)=eax;
ecx=(ebp-0x120u);
M8(ebp-0x4u,0)=0x42u;
SG(ebx);CP(0x109818f)g_esp=esp;eax=f_99f300(ecx,edx);esp+=4;
eax=M32(ebp-0x11cu,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=eax;
M32(eax,8)=esi;
M32(eax,12)=edi;
M32(eax,16)=ecx;
M8(ebp-0x4u,0)=0x43u;
eax=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0xa8u,0);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(ebp-0xc4u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1098231;}
L10981f7:;
ecx=(ebp-0xc4u);
CP(0x1098202)g_esp=esp;eax=f_1098be0(ecx,0);esp+=4;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x34u,0);
ecx=(ebp-0xc4u);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x109821e)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x118u,0)=ecx;
M32(ebp-0x114u,0)=eax;
goto L1098237;
L1098231:;
ecx=M32(ebp-0x118u,0);
L1098237:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x11cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc4u);
CP(0x1098253)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x40u;
L1098257:;
eax=M32(ebp-0x8cu,0);
edx=M32(ebp-0x90u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1098298;}
L1098267:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1098275;}
L109826e:;
eax=0x2u;
goto L1098277;
L1098275:;
eax=eax+eax;
L1098277:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1098286;}
L109827b:;

L1098280:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1098280;}
L1098286:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x94u);
CP(0x1098292)g_esp=esp;eax=f_10989d0(ecx,edx);esp+=8;
edx=M32(ebp-0x90u,0);
L1098298:;
eax=M32(ebp-0x94u,0);
ecx=(eax+edx*2);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
M16(ecx+edx,0)=(u16)eax;
eax=M32(ebp-0x24u,0);
M8(ecx+edx,2)=(u8)eax;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x90u,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x10982c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x45u;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x295d0e8u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x10982d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x10982e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x380fd8cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x10982f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x10982fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3792d1cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1098307)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1098310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_d(M32(0x398fc00u,0));
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3805ca4u;
g_x2=x2;CP(0x1098325)g_esp=esp;eax=f_1cc9bc0(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0x60u,0)=0x0u;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=0x37c9adcu;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
CP(0x109834d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x46u;
eax=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x60u);
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1098363)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x109836e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x48u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10983a9;}
L109837a:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1098398;}
L1098387:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985c9;}
L1098398:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x49u;
SG(ebx);CP(0x10983a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x48u;
L10983a9:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x130u,0);
esi=(u8)eax;
esp-=4;M32(esp,0)=0x3775358u;
eax=M32(ecx,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 t=M32(eax,36);CP(0x10983d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x10983da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x108u,0);
esi=(u8)eax;
esp-=4;M32(esp,0)=0x377539cu;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x10983f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x10983f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
esi=(u8)eax;
esp-=4;M32(esp,0)=0x3775394u;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x109840c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1098415)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x4au;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1098426:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1098430)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4bu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L109843e:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1098448)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x40u;
L109844c:;
ecx=M32(ebp-0x68u,0);
ecx=ecx+0x14u;
M32(ebp-0x68u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1097f20;}
L1098461:;
edi=M32(ebx,8);
L1098464:;
M8(ebp-0x4u,0)=0x4cu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L1098472:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x109847c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4du;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L10985ce;}
L109848a:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1098494)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x98u,0);
ecx=M32(ebp-0x9cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x14u;
M8(ebp-0x4u,0)=0x36u;
M32(ebp-0x98u,0)=esi;
M32(ebp-0x9cu,0)=ecx;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1097cd5;}
L10984bd:;
ecx=(ebp-0xa4u);
CP(0x10984c8)g_esp=esp;eax=f_1097070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xb8u);
SG(ebx);SG(edi);CP(0x10984d3)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xc0u,0);
SG(ebx);CP(0x10984de)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x4eu;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10984ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x8cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1098508;}
L10984f9:;
M8(ebp-0x4u,0)=0x4fu;
ecx=M32(ebp-0x94u,0);
SG(ebx);CP(0x1098508)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1098508:;
ecx=(ebp-0x12cu);
M8(ebp-0x4u,0)=0x0u;
CP(0x1098517)g_esp=esp;eax=f_1097010(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x1cu);
esi=M32(eax,12);
esi=esi-M32(eax,8);
CP(0x1098528)g_esp=esp;eax=f_1cc9cd0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x80u,0)=0x0u;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
CP(0x109854b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x50u;
eax=(ebp-0x80u);
{u32 a=M32(ebp-0x6cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x80u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1098567)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0xcu;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L109859d;}
L1098576:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1098590;}
L1098583:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10985f8;}
L1098590:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x51u;
SG(ebx);CP(0x109859a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L109859d:;
ecx=(ebp-0x1cu);
SG(ebx);CP(0x10985a5)g_esp=esp;eax=f_1cc99c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L10985ba:;
ecx=(ebp-0x44u);
CP(0x10985c2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
goto L10985e0;
L10985c9:;
SG(ebx);SG(edi);CP(0x10985ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10985ce);
L10985ce:;
esp-=4;M32(esp,0)=0x391be4cu;
ecx=(ebp-0x44u);
CP(0x10985db)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
L10985e0:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x10985e9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10985e9:;
SG(ebx);SG(edi);CP(0x10985ee)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10985ee);
L10985ee:;
SG(ebx);SG(edi);CP(0x10985f3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10985f3);
L10985f3:;
SG(ebx);SG(edi);CP(0x10985f8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10985f8);
L10985f8:;
SG(ebx);SG(edi);CP(0x10985fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10985fd);
L10985fd:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1098607)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1098607);
}

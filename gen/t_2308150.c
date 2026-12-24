#include "web.h"
u32 f_6f8dd0(u32,u32);
u32 f_703a30(u32,u32);
u32 f_704710(u32,u32);
u32 f_70f940(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7191f0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_7223b0(u32,u32);
u32 f_726450(u32,u32);
u32 f_72d110(u32,u32);
u32 f_73e480(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7ef750(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7fc000(u32,u32);
u32 f_891450(u32,u32);
u32 f_89d230(u32,u32);
u32 f_8bde70(u32,u32);
u32 f_9237b0(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a53e30(u32,u32);
u32 f_a57e80(u32,u32);
u32 f_a5aac0(u32,u32);
u32 f_a90160(u32,u32);
u32 f_af1a70(u32,u32);
u32 f_1215c90(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_227b180(u32,u32);
u32 f_228b390(u32,u32);
u32 f_228d260(u32,u32);
u32 f_228d910(u32,u32);
u32 f_228eb40(u32,u32);
u32 f_2290ae0(u32,u32);
u32 f_2291dc0(u32,u32);
u32 f_22980a0(u32,u32);
u32 f_22aa360(u32,u32);
u32 f_22aa6c0(u32,u32);
u32 f_22e3360(u32,u32);
u32 f_22e5180(u32,u32);
u32 f_22e51e0(u32,u32);
u32 f_22fa470(u32,u32);
u32 f_22fec00(u32,u32);
u32 f_2301590(u32,u32);
u32 f_2303950(u32,u32);
u32 f_2303a70(u32,u32);
u32 f_2303bf0(u32,u32);
u32 f_2303db0(u32,u32);
u32 f_2305750(u32,u32);
u32 f_2306330(u32,u32);
u32 f_2307350(u32,u32);
u32 f_2308dc0(u32,u32);
u32 f_23091f0(u32,u32);
u32 f_2309630(u32,u32);
u32 f_2309870(u32,u32);
u32 f_230a0a0(u32,u32);
u32 f_230af50(u32,u32);
u32 f_230b280(u32,u32);
u32 f_230b4d0(u32,u32);
u32 f_230ba60(u32,u32);
u32 f_230ba80(u32,u32);
u32 f_230bc80(u32,u32);
u32 f_230bf50(u32,u32);
u32 f_230c050(u32,u32);
u32 f_230c130(u32,u32);
u32 f_230c450(u32,u32);
u32 f_230c4c0(u32,u32);
u32 f_230ccf0(u32,u32);
u32 f_230cf50(u32,u32);
u32 f_230d140(u32,u32);
u32 f_230e1c0(u32,u32);
u32 f_230e300(u32,u32);
u32 f_230e450(u32,u32);
u32 f_230e520(u32,u32);
u32 f_230f310(u32,u32);
u32 f_230f890(u32,u32);
u32 f_230f900(u32,u32);
u32 f_230f9b0(u32,u32);
u32 f_230fb10(u32,u32);
u32 f_2311a80(u32,u32);
u32 f_2311d10(u32,u32);
u32 f_23125a0(u32,u32);
u32 f_2313d90(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26bce36(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_2308150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2308150:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x108u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x48u,0)=ecx;
esi=edx;
edi=M32(eax,4);
eax=M32(ebx,12);
M32(ebp-0x5cu,0)=esi;
eax=M32(eax,0);
ecx=eax;
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x3cu,0)=ecx;
if(((i32)fr==0)){goto L2308193;}
L230818e:;
ecx=ecx|0xffffffffu;
goto L23081a5;
L2308193:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x2cu,0);
L23081a5:;
edx=edx-ecx;
M32(ebp-0x14u,0)=ecx;
edx=edx&0xfffffffeu;
edx=edx+ecx;
M32(ebp-0xcu,0)=edx;
ecx=(edx-0x5u);
M32(ebp-0x60u,0)=ecx;
{u32 b=0x80000001u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L23081c5;}
L23081c0:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffeu;
{u32 a=edi;u32 r=a+1;edi=r;}
L23081c5:;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 b=0x1u,a=edi;u32 r=a&b;edi=r;fr=r;}
M32(ebp-0x4cu,0)=edi;
if(!((i32)fr==0)){goto L23081d8;}
L23081cf:;
M32(ebp-0x44u,0)=0x0u;
goto L23081e1;
L23081d8:;
edx=edi;
edx=edx^0x1u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
L23081e1:;
edx=M32(ebx,8);
edx=M32(edx,0);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23081f0;}
L23081eb:;
edi=edi|0xffffffffu;
goto L23081ff;
L23081f0:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=esi;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
L23081ff:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230820a;}
L2308205:;
eax=eax|0xffffffffu;
goto L230821f;
L230820a:;
edx=M32(ebp-0x48u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
M32(ebp-0x2cu,0)=edx;
eax=edx;
L230821f:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23082e2;}
L2308234:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23082e2;}
L230823c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23082e2;}
L2308244:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23082e2;}
L230824d:;
esi=M32(ebp-0x4cu,0);
M32(ebp-0x1cu,0)=0x0u;
L2308257:;
eax=edi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2308265;}
L2308260:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2308265:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230828a;}
L2308269:;
eax=M32(ebp-0x1cu,0);
edi=edi+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308257;}
L2308277:;
edi=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230828d;}
L230827e:;
eax=0x3u;
edi=0;
M32(ebp-0x44u,0)=eax;
goto L2308297;
L230828a:;
edi=M32(ebp-0x1cu,0);
L230828d:;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x48u,0);}
L2308297:;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23082b5;}
L230829f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23082b5;}
L23082a3:;
M32(ebp-0x68u,0)=0x3u;
ecx=edi;
M32(ebp-0x70u,0)=0x1u;
goto L230830c;
L23082b5:;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23082fb;}
L23082c0:;
M32(ebp-0x14u,0)=ecx;
ecx=edi;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x68u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23082fe;}
L23082d9:;
M32(ebp-0x70u,0)=0x1u;
goto L230830c;
L23082e2:;
M32(ebp-0xcu,0)=0x0u;
ecx=0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x44u,0)=0x3u;
goto L23082fe;
L23082fb:;
ecx=M32(ebp-0x1cu,0);
L23082fe:;
M32(ebp-0x70u,0)=0x3u;
M32(ebp-0x68u,0)=0x1u;
L230830c:;
eax=M32(ebp-0x48u,0);
x4=v_q(M64(ebx,24));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(ecx+eax*4);
M32(ebp-0x6cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308a5c;}
L230832d:;
esi=M32(ebx,20);
ecx=ecx+0x2u;
edx=M32(ebp-0x1cu,0);
eax=esi;
edi=M32(ebx,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=edx;
eax=eax*esi;
M32(ebp-0x40u,0)=ecx;
eax=(edi+eax*8);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=eax+edx;
eax=eax*esi;
eax=(edi+eax*8);
M32(ebp-0x2cu,0)=eax;
eax=ecx;
eax=eax*esi;
eax=(edi+eax*8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x68u,0);
eax=eax+edx;
edx=edi;
eax=eax*esi;
eax=(edx+eax*8);
M32(ebp-0x4cu,0)=eax;

L2308380:;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
x5=(V){0,0,0,0};
M64(ebp-0x78u,0)=v_lo64(x0);
x6=(V){0,0,0,0};
M64(ebp-0x90u,0)=v_lo64(x5);
x2=(V){0,0,0,0};
M64(ebp-0x98u,0)=v_lo64(x6);
edi=M32(eax,4);
x3=(V){0,0,0,0};
edx=M32(eax,0);
x4=(V){0,0,0,0};
eax=(ecx-0x2u);
M64(ebp-0x80u,0)=v_lo64(x0);
eax=eax*edi;
x7=(V){0,0,0,0};
MV(ebp-0xe0u,0)=x2;
MV(ebp-0xb0u,0)=x3;
MV(ebp-0xc0u,0)=x4;
esi=(edx+eax*8);
eax=M32(ebp-0x68u,0);
eax=eax+0xfffffffeu;
M32(ebp-0x58u,0)=esi;
eax=eax+ecx;
ecx=edi;
ecx=ecx*M32(ebp-0x40u,0);
eax=eax*edi;
ecx=(edx+ecx*8);
eax=(edx+eax*8);
M32(ebp-0x50u,0)=ecx;
edx=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=eax+0xfffffffeu;
edx=edx+eax;
eax=M32(ebx,8);
edx=edx*edi;
edi=M32(eax,0);
eax=M32(ebp-0x28u,0);
edx=(edi+edx*8);
edi=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23084d3;}
L230841c:;
edi=M32(ebx,12);
x4=x0;
x3=x0;
eax=M32(edi,4);
edi=M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=edi;
edi=esi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x28u,0);
edi=edi-eax;
ecx=ecx-eax;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);

L2308460:;
x1=v_q(M64(edi,0));
edi=edi+M32(ebp-0x18u,0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ecx+eax,0)));
x5=S_addsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(edx+eax,0)));
x1=S_mulsd(x1,v_q(M64(esi+eax,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addsd(x4,x0);
x3=S_addsd(x3,x1);
if((fa!=fb)){goto L2308460;}
L230849c:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x54u,0);
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0x14u,0);
M64(ebp-0x80u,0)=v_lo64(x3);
x3=MV(ebp-0xb0u,0);
M64(ebp-0x78u,0)=v_lo64(x4);
x4=MV(ebp-0xc0u,0);
M64(ebp-0x98u,0)=v_lo64(x6);
M64(ebp-0x90u,0)=v_lo64(x5);
L23084d3:;
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2308962;}
L23084dc:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
{u32 t=(ebp-0x18u);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((fa==fb)){goto L2308873;}
L23084ef:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L23087d6;}
L23084f9:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L23085a3;}
L2308503:;
edi=(eax+edi*8);
eax=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x18u,0)=edi;
edi=edi*M32(ebp-0x14u,0);
{u32 t=(ebp-0x18u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x8u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=(edi+eax*8);
edi=esi;
M32(ebp-0x8u,0)=eax;
esi=ecx;
eax=M32(ebp-0x28u,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0xcu,0);
edi=edi-M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);

L2308560:;
x1=MV(eax,0);
x0=MV(edi+esi,0);
eax=eax+M32(ebp-0x18u,0);
x0=S_mulpd(x0,x1);
x7=S_addpd(x7,x0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(edi+ecx,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edi+edx,0);
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2308560;}
L230859e:;
goto L230890e;
L23085a3:;
x5=MV(edx+edi*8-0x18u,0);
x0=MV(eax+edi*8-0x8u,0);
x1=MV(ecx+edi*8-0x10u,0);
M32(ebp-0x18u,0)=edi;
MV(ebp-0xd0u,0)=x5;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308738;}
L23085c5:;
eax=M32(ebx,12);
edi=M32(eax,4);
ecx=M32(eax,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edi;
edi=(eax-0x1u);
eax=eax+0x2u;
edi=(edx+edi*8);
edx=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x28u,0);
edi=edi+0x18u;
eax=(esi+eax*8);
M32(ebp-0x10u,0)=eax;
edi=(edi+edx*8);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x24u,0);
edi=edi*edx;
eax=(ecx+edi*8);
edi=(edx+2);
M32(ebp-0x34u,0)=eax;
edi=edi*M32(ebp-0x24u,0);
eax=(ecx+edi*8);
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
eax=ecx;
eax=eax-esi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x8u,0);

L2308630:;
edx=M32(ebp-0x34u,0);
x2=MV(eax-0x10u,0);
x0=S_movhlps(x0,x0);
x6=MV(edx,0);
edx=M32(ebp-0x4u,0);
x3=x6;
x3=S_mulpd(x3,x1);
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x5=MV(edx-0x10u,0);
x0=S_movlhps(x0,x5);
x0=S_mulpd(x0,x6);
x3=S_addpd(x3,MV(ebp-0xb0u,0));
x4=x0;
x5=S_movhlps(x5,x5);
x0=MV(edx,0);
edx=M32(ebp-0x24u,0);
x4=S_addpd(x4,MV(ebp-0xe0u,0));
x1=MV(edx,0);
x5=S_movlhps(x5,x0);
MV(ebp-0xf0u,0)=x0;
x0=MV(esi+eax,0);
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x30u,0);
MV(ebp-0x100u,0)=x0;
x0=MV(esi,16);
x2=S_mulpd(x2,x6);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x24u,0);
edx=edx+M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x54u,0);
x6=S_mulpd(x6,MV(ebp-0xd0u,0));
x5=S_mulpd(x5,x1);
x6=S_addpd(x6,MV(ebp-0xc0u,0));
MV(ebp-0xd0u,0)=x0;
x0=MV(eax,0);
eax=eax+0x20u;
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x5);
x7=S_addpd(x7,x2);
x2=x4;
x4=MV(esi,0);
x7=S_addpd(x7,x0);
esi=esi+0x20u;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x8u,0);
x0=MV(ecx+edi*8,0);
edi=edi+0x4u;
x0=S_mulpd(x0,x1);
x4=S_mulpd(x4,x1);
x1=MV(ebp-0x100u,0);
x3=S_addpd(x3,x0);
x0=MV(ebp-0xf0u,0);
x4=S_addpd(x4,x6);
MV(ebp-0xe0u,0)=x2;
MV(ebp-0xb0u,0)=x3;
MV(ebp-0xc0u,0)=x4;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308630;}
L230872d:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=edi;
goto L230873b;
L2308738:;
edi=M32(ebp-0x18u,0);
L230873b:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230891a;}
L2308744:;
edi=(eax+edi*8);
eax=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0x18u,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
eax=(edi+eax*8);
edi=esi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x28u,0);
edi=edi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0xcu,0);
edx=edx-eax;
edi=edi-M32(ebp-0x18u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
esi=M32(ebp-0x30u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=edx;
L2308793:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x7=S_addpd(x7,x0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2308793;}
L23087d1:;
goto L230890e;
L23087d6:;
edi=(eax+edi*8);
eax=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0x14u,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
eax=(edi+eax*8);
edi=esi;
M32(ebp-0x10u,0)=eax;
esi=ecx;
eax=M32(ebp-0x28u,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0xcu,0);
edi=edi-M32(ebp-0x14u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x20u,0);

L2308830:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x7=S_addpd(x7,x0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2308830;}
L230886e:;
goto L230890e;
L2308873:;
edi=(eax+edi*8);
eax=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0x14u,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
eax=(edi+eax*8);
edi=esi;
M32(ebp-0x10u,0)=eax;
esi=ecx;
eax=M32(ebp-0x28u,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0xcu,0);
edi=edi-M32(ebp-0x14u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x20u,0);

L23088d0:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x7=S_addpd(x7,x0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L23088d0;}
L230890e:;
esi=M32(ebp-0x58u,0);
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x28u,0);
L230891a:;
x6=x2;
x5=x7;
x6=S_unpckhpd(x6,x2);
x6=S_addsd(x6,x2);
x5=S_unpckhpd(x5,x7);
x2=x3;
x5=S_addsd(x5,x7);
x2=S_unpckhpd(x2,x3);
x2=S_addsd(x2,x3);
x3=x4;
x3=S_unpckhpd(x3,x4);
x6=S_addsd(x6,v_q(M64(ebp-0x98u,0)));
x5=S_addsd(x5,v_q(M64(ebp-0x90u,0)));
x3=S_addsd(x3,x4);
x2=S_addsd(x2,v_q(M64(ebp-0x78u,0)));
x3=S_addsd(x3,v_q(M64(ebp-0x80u,0)));
goto L230896c;
L2308962:;
x2=v_q(M64(ebp-0x78u,0));
x3=v_q(M64(ebp-0x80u,0));
L230896c:;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23089ed;}
L2308974:;
edi=(eax+edi*8);
eax=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,4);
eax=(edi*8);
edi=edi*M32(ebp-0xcu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x10u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
edi=(edi+eax*8);
eax=M32(ebp-0x28u,0);
esi=esi-eax;
ecx=ecx-eax;
edx=edx-eax;
eax=M32(ebp-0x5cu,0);
eax=eax-M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x20u,0);
L23089b1:;
x1=v_q(M64(edi,0));
edi=edi+M32(ebp-0x30u,0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax+esi,0)));
x5=S_addsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax+ecx,0)));
x1=S_mulsd(x1,v_q(M64(eax+edx,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addsd(x2,x0);
x3=S_addsd(x3,x1);
if((fa!=fb)){goto L23089b1;}
L23089ed:;
x4=v_q(M64(ebx,24));
ecx=M32(ebp-0x64u,0);
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x38u,0);
x5=S_mulsd(x5,x4);
x6=S_mulsd(x6,x4);
x2=S_mulsd(x2,x4);
x5=S_addsd(x5,v_q(M64(ecx,0)));
x3=S_mulsd(x3,x4);
M64(ecx,0)=v_lo64(x5);
ecx=ecx+eax;
x6=S_addsd(x6,v_q(M64(edi,0)));
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x40u,0);
ecx=ecx+0x4u;
M32(ebp-0x40u,0)=ecx;
M64(edi,0)=v_lo64(x6);
edi=edi+eax;
x2=S_addsd(x2,v_q(M64(esi,0)));
M32(ebp-0x4cu,0)=edi;
M64(esi,0)=v_lo64(x2);
esi=esi+eax;
x3=S_addsd(x3,v_q(M64(edx,0)));
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x6cu,0);
M64(edx,0)=v_lo64(x3);
edx=edx+eax;
eax=(ecx-0x2u);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308380;}
L2308a5c:;
eax=M32(ebp-0x1cu,0);
x5=(V){0,0,0,0};
L2308a62:;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308d99;}
L2308a6b:;
ecx=M32(ebx,16);
eax=esi;
eax=eax*M32(ebx,20);
eax=(ecx+eax*8);
M32(ebp-0x64u,0)=eax;

L2308a80:;
eax=M32(ebx,8);
edi=0;
x2=x5;
x3=(V){0,0,0,0};
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*esi;
esi=M32(ebp-0x14u,0);
eax=(eax+ecx*8);
M32(ebp-0x4cu,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308be7;}
L2308aa5:;
ecx=M32(ebx,12);
esi=(eax+16);
edi=M32(ecx,0);
edx=M32(ecx,4);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x10u,0)=edi;
ecx=(edx+edx*2);
M32(ebp-0x3cu,0)=edi;
eax=(edi+ecx*8);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x38u,0)=ecx;
eax=(edi+edx*8);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);
ecx=ecx+0xfffffffcu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=ecx;
edi=(ecx*4);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x8u,0);

L2308b00:;
x1=v_q(M64(esi-0x10u,0));
x1=S_mulsd(x1,v_q(M64(eax,0)));
ecx=M32(ebp-0x4u,0);
x0=v_q(M64(esi-0x8u,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x2=S_addsd(x2,x1);
ecx=M32(ebp-0x60u,0);
eax=eax+ecx;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_addsd(x2,x0);
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(edx,0)));
edx=edx+ecx;
x2=S_addsd(x2,x0);
x0=v_q(M64(esi,8));
x0=S_mulsd(x0,v_q(M64(edi,0)));
esi=esi+0x20u;
edi=edi+ecx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addsd(x2,x0);
if((fa!=fb)){goto L2308b00;}
L2308b4b:;
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308b8a;}
L2308b58:;
ecx=M32(ebx,12);
L2308b5b:;
edx=M32(ecx,4);
ecx=(edx*8);
M32(ebp-0x38u,0)=ecx;
ecx=edi;
ecx=ecx*edx;
edx=M32(ebp-0x3cu,0);
ecx=(edx+ecx*8);
edx=M32(ebp-0x38u,0);
L2308b76:;
x0=v_q(M64(eax+edi*8,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+edx;
x2=S_addsd(x2,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308b76;}
L2308b8a:;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2308c4b;}
L2308b95:;
edx=M32(ebx,12);
ecx=(esi*8);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edx,0);
M32(ebp-0x2cu,0)=ecx;
ecx=eax;
ecx=ecx-M32(ebp-0x38u,0);
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2308bf8;}
L2308bb1:;
ecx=M32(ebx,12);
edx=esi;
ecx=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=ecx*esi;
esi=M32(ebp-0x2cu,0);
ecx=(esi+ecx*8);
esi=M32(ebp-0x4u,0);

L2308bd0:;
x1=MV(eax+edx*8,0);
edx=edx+0x2u;
x1=S_mulpd(x1,MV(ecx,0));
ecx=ecx+esi;
x3=S_addpd(x3,x1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308bd0;}
L2308be5:;
goto L2308c3c;
L2308be7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2308b8a;}
L2308beb:;
ecx=M32(ebx,12);
edx=M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
goto L2308b5b;
L2308bf8:;
ecx=M32(edx,4);
edi=(esi*8);
edx=ecx;
edi=edi+eax;
ecx=ecx*esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x2cu,0);
edx=(edx+ecx*8);
ecx=M32(ebp-0xcu,0);
ecx=ecx-esi;
esi=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2308c21:;
x0=MV(edi,0);
edi=edi+0x10u;
x1=MV(edx,0);
edx=edx+esi;
x1=S_mulpd(x1,x0);
x3=S_addpd(x3,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2308c21;}
L2308c39:;
edi=M32(ebp-0xcu,0);
L2308c3c:;
x0=x3;
x0=S_unpckhpd(x0,x3);
x3=S_addsd(x3,x0);
x2=S_addsd(x2,x3);
L2308c4b:;
ecx=M32(ebp-0x5cu,0);
esi=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308d68;}
L2308c58:;
ecx=ecx-edi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,12);
if(((i32)fa<(i32)fb)){goto L2308daf;}
L2308c66:;
esi=M32(ecx,4);
edx=(edi+2);
ecx=M32(ecx,0);
edi=(eax+edx*8);
M32(ebp-0x40u,0)=ecx;
ecx=esi;
eax=M32(ebp-0x40u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
ecx=esi;
ecx=ecx*M32(ebp-0xcu,0);
ecx=(eax+ecx*8);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0x3u;
ecx=ecx*esi;
eax=(eax+ecx*8);
ecx=esi;
ecx=ecx*edx;
edx=M32(ebp-0x40u,0);
M32(ebp-0x8u,0)=eax;
eax=(edx+ecx*8);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=eax;
ecx=ecx*esi;
eax=(edx+ecx*8);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x5cu,0);
edx=edx-ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
esi=(ecx+edx*4);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x8u,0);

L2308ce0:;
x1=v_q(M64(edi-0x10u,0));
x1=S_mulsd(x1,v_q(M64(eax,0)));
eax=eax+ecx;
edx=M32(ebp-0x4u,0);
x0=v_q(M64(edi-0x8u,0));
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulsd(x0,v_q(M64(edx,0)));
x2=S_addsd(x2,x1);
edx=M32(ebp-0x2cu,0);
x2=S_addsd(x2,x0);
x0=v_q(M64(edi,0));
x0=S_mulsd(x0,v_q(M64(edx,0)));
edx=edx+ecx;
M32(ebp-0x2cu,0)=edx;
x2=S_addsd(x2,x0);
x0=v_q(M64(edi,8));
x0=S_mulsd(x0,v_q(M64(esi,0)));
edi=edi+0x20u;
esi=esi+ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addsd(x2,x0);
if((fa!=fb)){goto L2308ce0;}
L2308d2e:;
esi=M32(ebp-0x60u,0);
eax=M32(ebp-0x4cu,0);
{u32 a=esi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2308d68;}
L2308d39:;
ecx=M32(ebx,12);
L2308d3c:;
edx=M32(ecx,4);
ecx=esi;
ecx=ecx*edx;
edi=(edx*8);
edx=M32(ebp-0x40u,0);
ecx=(edx+ecx*8);
edx=M32(ebp-0x5cu,0);
L2308d54:;
x0=v_q(M64(eax+esi*8,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+edi;
x2=S_addsd(x2,x0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308d54;}
L2308d68:;
edx=M32(ebp-0x64u,0);
ecx=M32(ebx,20);
esi=M32(ebp-0x6cu,0);
x2=S_mulsd(x2,x4);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x6cu,0)=esi;
eax=(ecx*8);
x2=S_addsd(x2,v_q(M64(edx,0)));
M64(edx,0)=v_lo64(x2);
edx=edx+eax;
M32(ebp-0x64u,0)=edx;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308a80;}
L2308d96:;
eax=M32(ebp-0x1cu,0);
L2308d99:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2308db6;}
L2308d9d:;
esi=0;
M32(ebp-0x48u,0)=eax;
eax=0;
M32(ebp-0x6cu,0)=esi;
M32(ebp-0x1cu,0)=eax;
goto L2308a62;
L2308daf:;
edx=M32(ecx,0);
M32(ebp-0x40u,0)=edx;
goto L2308d3c;
L2308db6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2308dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2308dc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=edi;
L2308de8:;
eax=0x2u;
M32(ebp-0x8u,0)=eax;
L2308df0:;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,20);
eax=eax-edi;
M32(ebp-0x1cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x8u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2308dfc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x1cu,0);
eax=eax-edx;
eax=eax+edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if(((i32)fa>=(i32)fb)){goto L23090d0;}
L2308e14:;
edi=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308efa;}
L2308e1f:;
eax=M32(ebx,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
eax=eax&0xfffffffeu;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2308ef7;}
L2308e33:;
edx=M32(ebp-0x8u,0);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,8);
eax=(eax+ecx*8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
ecx=(ecx+eax*2);
M32(ebp-0x4u,0)=ecx;

L2308e60:;
eax=(edx*8);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;

L2308e80:;
eax=M32(esi,4);
eax=eax*M32(ebp-0xcu,0);
edx=M32(esi,0);
ecx=M32(ebp-0x14u,0);
eax=eax+edi;
x2=MV(edx+eax*8,0);
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(esi,4);
x1=x2;
eax=eax+edi;
x0=MV(edx+eax*8,0);
eax=(ebp-0x50u);
edx=0x2u;
x1=S_unpckhpd(x1,x0);
x2=S_unpcklpd(x2,x0);
MV(ebp-0x50u,0)=x2;
MV(ebp-0x40u,0)=x1;

L2308ec0:;
x0=MV(eax,0);
eax=(eax+16);
MV(ecx,0)=x0;
ecx=ecx+M32(ebp-0x28u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2308ec0;}
L2308ed1:;
{u32 t=(ebp-0x14u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2308e80;}
L2308edf:;
eax=M32(ebp-0x2cu,0);
edi=edi+0x2u;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308e60;}
L2308ef4:;
ecx=M32(ebp-0x4u,0);
L2308ef7:;
eax=M32(ebp-0x8u,0);
L2308efa:;
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23090bf;}
L2308f03:;
edx=eax;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L2308f12;}
L2308f0d:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L2308f12:;
M32(ebp-0x2cu,0)=edx;
edx=(eax-0x3u);
M32(ebp-0x18u,0)=edx;

L2308f20:;
edx=0;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2308fbe;}
L2308f2b:;
eax=M32(ebp-0x10u,0);
eax=eax+0x2u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xcu,0);
L2308f48:;
ecx=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(esi,0);
eax=eax*ecx;
eax=eax+edi;
x3=v_q(M64(edx+eax*8,0));
eax=ecx;
eax=eax*M32(ebp-0xcu,0);
eax=eax+edi;
x2=v_q(M64(edx+eax*8,0));
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax+edi;
x1=v_q(M64(edx+eax*8,0));
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
x0=v_q(M64(edx+eax*8,0));
eax=M32(ebx,8);
M64(eax+ecx*8,0)=v_lo64(x0);
M64(eax+ecx*8,8)=v_lo64(x3);
M64(eax+ecx*8,16)=v_lo64(x2);
M64(eax+ecx*8,24)=v_lo64(x1);
ecx=ecx+0x4u;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L2308f48;}
L2308fb5:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
L2308fbe:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23090b5;}
L2308fc8:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23090b5;}
L2308fd0:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309087;}
L2308fdb:;
eax=M32(ebp-0x10u,0);
eax=eax+0x2u;
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,8);
eax=(eax+ecx*8);
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
edx=(edx+eax*4);
ecx=(ecx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=ecx;

L2309010:;
eax=M32(esi,0);
ecx=(edx-0x2u);
ecx=ecx*M32(esi,4);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
ecx=(edx-0x1u);
eax=M32(ebp-0xcu,0);
M64(eax-0x10u,0)=v_lo64(x0);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0xcu,0);
M64(eax-0x8u,0)=v_lo64(x0);
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
ecx=(edx+1);
eax=M32(ebp-0xcu,0);
edx=edx+0x4u;
M64(eax,0)=v_lo64(x0);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0xcu,0);
M64(eax,8)=v_lo64(x0);
eax=eax+0x20u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L2309010;}
L230907d:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23090b2;}
L2309087:;
ecx=M32(ebp-0x10u,0);
eax=M32(esi,0);
ecx=ecx+edx;
ecx=ecx*M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,8);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309087;}
L23090b0:;
goto L23090b5;
L23090b2:;
ecx=M32(ebp-0x4u,0);
L23090b5:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308f20;}
L23090bf:;
edi=M32(ebp-0x10u,0);
edi=edi+eax;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308e14;}
L23090d0:;
eax=eax-0x2u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23090e5;}
L23090db:;
{u32 a=M32(ebp-0x30u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2308de8;}
L23090e5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2308df0;}
L23090ed:;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23091dd;}
L23090f6:;
eax=M32(ebx,16);

L2309100:;
edx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23091a4;}
L230910b:;
eax=M32(ebx,8);
eax=(eax+ecx*8);
eax=eax+0x10u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,16);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;

L2309130:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0x10u,0);
M64(eax-0x10u,0)=v_lo64(x0);
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
x0=v_q(M64(eax+ecx*8,8));
eax=M32(ebp-0x10u,0);
M64(eax-0x8u,0)=v_lo64(x0);
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
x0=v_q(M64(eax+ecx*8,16));
eax=M32(ebp-0x10u,0);
M64(eax,0)=v_lo64(x0);
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
edx=edx+0x4u;
x0=v_q(M64(eax+ecx*8,24));
eax=M32(ebp-0x10u,0);
M64(eax,8)=v_lo64(x0);
eax=eax+0x20u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,16);
eax=eax+0xfffffffdu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309130;}
L23091a1:;
eax=M32(ebx,16);
L23091a4:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23091d0;}
L23091a8:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_q(M64(eax+ecx*8,0));
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,8);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,16);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23091a8;}
L23091ce:;
goto L23091d3;
L23091d0:;
ecx=M32(ebp-0x4u,0);
L23091d3:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309100;}
L23091dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_23091f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L23091f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309281;}
L2309205:;
ecx=M32(edx,4);
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
ebx=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L2309260;}
L2309215:;
edx=esi;
eax=(edi+2);
edx=edx-edi;
eax=(ebx+eax*8);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);

L2309230:;
x0=v_q(M64(ecx,0));
eax=(eax+32);
M64(eax-0x30u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(eax-0x18u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309230;}
L230925c:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309281;}
L2309260:;
eax=(ebx+edi*8);
esi=esi-edi;

L2309270:;
x0=v_q(M64(ecx,0));
eax=(eax+8);
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309270;}
L2309281:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2309290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2309290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309367;}
L23092ab:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,24);
if(((i32)fa<(i32)fb)){goto L230936e;}
L23092c0:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*8);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*8);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x8u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L23092f0:;
x0=v_q(M64(edx-0x18u,0));
eax=(eax+32);
x0=S_mulsd(x0,v_q(M64(ecx,8)));
edx=(edx+32);
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(edi+eax-0x20u,0));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x28u,0));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
M64(eax-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,v_q(M64(edx-0x20u,0)));
M64(eax-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23092f0;}
L2309338:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,24);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309367;}
L2309342:;
edx=M32(ebp-0x8u,0);
L2309345:;
edi=edi-edx;
eax=(edx+ebx*8);
esi=esi-ebx;

L2309350:;
x0=v_q(M64(eax+edi,0));
eax=(eax+8);
x0=S_mulsd(x0,v_q(M64(ecx,8)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309350;}
L2309367:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L230936e:;
edx=M32(eax,0);
goto L2309345;
}
u32 f_2309380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2309380:;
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
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
esi=M32(eax,76);
eax=esi;
ecx=M32(ecx,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x14u,0)=esi;
edi=eax;
M32(ebp-0x18u,0)=ecx;
eax=esi;
edi=edi&0xfffffffeu;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x4u,0)=edi;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
edx=(eax*4);
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2309551;}
L23093da:;
edx=M32(ebp-0x8u,0);
x2=MV(ecx,0);
edx=M32(edx,4);
M32(ebp-0x10u,0)=edx;
x0=MV(edx,0);
x2=S_mulpd(x2,x0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2309472;}
L23093f6:;
{u32 a=M32(ebp-0xcu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(ecx,16);
x0=MV(edx,16);
x3=S_mulpd(x3,x0);
if(((i32)fa<=(i32)fb)){goto L2309456;}
L2309408:;
eax=(edx+48);
edi=ecx;
edi=edi-edx;
edx=M32(ebp-0xcu,0);
edx=edx+0xfffffffbu;
M32(ebp-0x1cu,0)=edi;
esi=edi;
edi=(ecx+32);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L2309421:;
x0=MV(edi,0);
edi=edi+0x20u;
x1=MV(eax-0x10u,0);
x1=S_mulpd(x1,x0);
x0=MV(eax,0);
x2=S_addpd(x2,x1);
x1=MV(esi+eax,0);
eax=eax+0x20u;
x1=S_mulpd(x1,x0);
x3=S_addpd(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309421;}
L230944a:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
L2309456:;
x2=S_addpd(x2,x3);
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2309472;}
L230945f:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=MV(eax+edx,0);
x0=MV(ecx+eax,0);
x1=S_mulpd(x1,x0);
x2=S_addpd(x2,x1);
L2309472:;
x0=x2;
x0=S_unpckhpd(x0,x2);
x2=S_addsd(x2,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309615;}
L2309485:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230951f;}
L2309492:;
eax=M32(ebp-0x10u,0);
edx=(ecx+24);
edx=(edx+edi*8);
eax=(eax+edi*8);
edi=ecx;
ecx=M32(ebp-0x8u,0);
eax=eax+0x8u;
edi=edi-M32(ecx,4);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=edi;
edi=esi;
esi=M32(ebp-0x20u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x18u,0);

L23094d0:;
x1=v_q(M64(eax-0x8u,0));
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
x0=v_q(M64(eax+esi,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(edx,0)));
eax=eax+0x20u;
edx=edx+0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23094d0;}
L2309511:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309615;}
L230951f:;
edx=M32(ebp-0x10u,0);
ecx=ecx-edx;
esi=esi-edi;
eax=(edx+edi*8);

L2309530:;
x0=v_q(M64(eax+ecx,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309530;}
L2309545:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L2309551:;
eax=M32(ebp-0x8u,0);
edx=0x1u;
x2=v_q(M64(ecx,0));
edi=M32(eax,4);
M32(ebp-0x14u,0)=edi;
x2=S_mulsd(x2,v_q(M64(edi,0)));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2309615;}
L230956f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23095ee;}
L2309578:;
eax=(edi+16);
edi=ecx;
edx=(ecx+32);
ecx=M32(ebp-0x8u,0);
edi=edi-M32(ecx,4);
M32(ebp-0x20u,0)=edi;
edi=(esi-0x5u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4+1);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x20u,0);

L23095a0:;
x1=v_q(M64(eax-0x8u,0));
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
x0=v_q(M64(ecx+eax,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(edx,0)));
eax=eax+0x20u;
edx=edx+0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23095a0;}
L23095e1:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309615;}
L23095eb:;
edi=M32(ebp-0x14u,0);
L23095ee:;
ecx=ecx-edi;
eax=(edi+edx*8);
esi=esi-edx;

L2309600:;
x0=v_q(M64(ecx+eax,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309600;}
L2309615:;
edi=M32(esp,0);esp+=4;
x0=x2;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_2309630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2309630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
x0=v_q(M64(eax,0));
eax=ecx;
M64(ecx,8)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_2309650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2309650:;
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
esp-=4;M32(esp,0)=0x283dc7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(eax,0));
edi=M32(ebx,8);
M64(ebp-0x30u,0)=v_lo64(x0);
edx=M32(esi,8);
eax=M32(esi,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
ecx=M32(edi,8);
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x44u,0)=edx;
edx=(ebp-0x44u);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
CP(0x23096d6)g_esp=esp;eax=f_2307350(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
eax=ecx;
eax=eax*M32(ebp-0x44u,0);
ecx=ecx*M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
edx=M32(ebp-0x20u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2309718)g_esp=esp;eax=f_2309870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230972d;}
L2309722:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230972a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230972d:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230973f;}
L2309734:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230973c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230973f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2309760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2309760:;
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
esp-=4;M32(esp,0)=0x283dc7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=esi;
x0=v_q(M64(eax,0));
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x14u);
edi=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=edx;
edx=(ebp-0x44u);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x23097e4)g_esp=esp;eax=f_2307350(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
eax=ecx;
eax=eax*M32(ebp-0x44u,0);
ecx=ecx*M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
edx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x2309828)g_esp=esp;eax=f_230a0a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230983d;}
L2309832:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230983a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230983d:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230984f;}
L2309844:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230984c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230984f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2309870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2309870:;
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
esp-=4;M32(esp,0)=0x283d55bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2d8u;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x74u,0)=ecx;
if(((i32)fa<(i32)fb)){esi=M32(ebx,8);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,40);
M32(ebp-0x60u,0)=esi;
esi=ecx;
M32(ebp-0x64u,0)=0x8u;
M32(ebp-0x58u,0)=edx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x38u);
eax=M32(edi,16);
if(((i32)fa<(i32)fb)){esi=M32(edi,8);}
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x68u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x38u,0)=esi;
M32(ebp-0x80u,0)=esi;
eax=(ebp-0x64u);
esi=M32(ebp-0x5cu,0);
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x5cu,0);
esi=esi*M32(ebp-0x80u,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a087;}
L230990e:;
edx=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230995b;}
L2309917:;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2309936;}
L2309925:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L2309955;
L2309936:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230993f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230a08c;}
L230994a:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L2309955:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=edx;
L230995b:;
eax=0;
M32(ebp-0xc4u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xc8u,0)=eax;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xc0u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a091;}
L2309994:;
esi=M32(edi,4);
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23099e2;}
L230999e:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23099bd;}
L23099ac:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
esi=(esp+15);
esi=esi&0xfffffff0u;
goto L23099dc;
L23099bd:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x23099c6)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230a096;}
L23099d1:;
esi=eax;
esi=esi&0xfffffff0u;
esi=esi+0x10u;
M32(esi-0x4u,0)=eax;
L23099dc:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=esi;
L23099e2:;
eax=0;
M32(ebp-0xb8u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
M32(ebp-0xbcu,0)=eax;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xb4u,0)=((fa>fb)?1:0);
eax=(ebp-0x90u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
x0=(V){0,0,0,0};
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=0x8u;
M64(ebp-0x90u,0)=v_lo64(x0);
CP(0x2309a2e)g_esp=esp;eax=f_2309630(ecx,0);esp+=16;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x2309a3d)g_esp=esp;eax=f_230ba60(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0x2309a4f)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x88u,0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,32)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,48)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,64)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,80)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,96)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,112)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,128)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,144)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,160)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,176)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,192)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,208)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,224)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,240)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,256)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,272)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,288)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,304)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,320)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,336)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,352)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,368)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,384)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,400)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,416)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,432)=x0;
x0=v_q(M64(ebp-0x30u,0));
edx=M32(ebp-0x60u,0);
x0=S_unpcklpd(x0,x0);
MV(eax,448)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,464)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,480)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,496)=x0;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x2e0u,0)=v_lo64(x0);
M64(ebp-0x298u,0)=v_lo64(x0);
M64(ebp-0x250u,0)=v_lo64(x0);
M64(ebp-0x208u,0)=v_lo64(x0);
M64(ebp-0x1c0u,0)=v_lo64(x0);
M64(ebp-0x178u,0)=v_lo64(x0);
M64(ebp-0x130u,0)=v_lo64(x0);
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a058;}
L2309c8f:;
eax=M32(ebx,24);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x5cu,0);

L2309ca0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
edi=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebx,20);
esp=esp-0x8u;
M32(ebp-0x3cu,0)=ecx;
edi=edi-ecx;
M32(ebp-0x34u,0)=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*8);
M32(ebp-0xa0u,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2309cd1)g_esp=esp;eax=f_2303bf0(0,0);esp+=28;
edx=M32(ebp-0x3cu,0);
esi=0;
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2309f88;}
L2309ce1:;
esi=M32(ebp-0x7cu,0);
eax=(ebp-0x2e0u);
ecx=edi;
M32(ebp-0xa8u,0)=eax;
ecx=ecx*M32(ebx,16);
esi=esi*M32(ebx,16);
eax=M32(ebp-0x7cu,0);
M32(ebp-0xa4u,0)=0x8u;
M32(ebp-0x44u,0)=ecx;
ecx=edx;
M32(ebp-0x98u,0)=esi;
esi=M32(ebx,28);
M32(ebp-0x38u,0)=ecx;
edi=(esi+edi*8);
esi=M32(ebp-0x18u,0);
M32(ebp-0x78u,0)=edi;
L2309d21:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ecx;
if(((i32)fa<(i32)fb)){edi=eax;}
eax=edx;
eax=eax-edi;
M32(ebp-0x48u,0)=edi;
eax=eax-esi;
M32(ebp-0x68u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2309e7f;}
L2309d3c:;
eax=M32(ebp-0x44u,0);
edx=(ebp-0x2e0u);
esi=0x1u;
M32(ebp-0x54u,0)=0x0u;
ecx=(edi-0x1u);
M32(ebp-0x70u,0)=esi;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x6cu,0)=ecx;
L2309d60:;
ecx=M32(ebp-0x18u,0);
eax=eax+esi;
ecx=ecx+M32(ebp-0x34u,0);
edi=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=M32(ebx,12);
M32(ebp-0x94u,0)=esi;
x0=v_q(M64(ecx+eax*8-0x8u,0));
M64(edx,0)=v_lo64(x0);
edx=esi;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309e53;}
L2309d8d:;
{u32 a=M32(ebp-0x6cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309e0a;}
L2309d93:;
eax=M32(ebp-0x54u,0);
ecx=(ebp-0x2d8u);
edx=M32(ebp-0x18u,0);
eax=eax+esi;
edx=edx+M32(ebp-0x34u,0);
ecx=(ecx+eax*8);
eax=M32(ebp-0x50u,0);
eax=eax+esi;
esi=M32(ebp-0x70u,0);
eax=eax+edx;
edx=M32(ebx,12);
edx=edx+0x10u;
eax=(edx+eax*8);
edx=edi;
edx=edx-esi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(esi+edx*4);
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x48u,0);

L2309dd0:;
x0=v_q(M64(eax-0x10u,0));
eax=(eax+32);
M64(ecx-0x8u,0)=v_lo64(x0);
ecx=(ecx+32);
x0=v_q(M64(eax-0x28u,0));
M64(ecx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x20u,0));
M64(ecx-0x18u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x18u,0));
M64(ecx-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309dd0;}
L2309e03:;
edx=M32(ebp-0x4cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2309e53;}
L2309e0a:;
eax=M32(ebp-0x54u,0);
ecx=(ebp-0x2e0u);
edi=M32(ebp-0x18u,0);
eax=eax+edx;
edi=edi+M32(ebp-0x34u,0);
edx=M32(ebx,12);
esi=M32(ebp-0x70u,0);
ecx=(ecx+eax*8);
eax=M32(ebp-0x50u,0);
eax=eax+edi;
edi=M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x4cu,0);
eax=(edx+eax*8);
edx=edi;
edx=edx-M32(ebp-0x4cu,0);

L2309e40:;
x0=v_q(M64(eax,0));
eax=(eax+8);
M64(ecx,0)=v_lo64(x0);
ecx=(ecx+8);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2309e40;}
L2309e53:;
eax=M32(ebp-0x50u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x64u,0);
eax=eax+M32(ebx,16);
edx=edx+0x48u;
{u32 t=(ebp-0x6cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp-0x54u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x70u,0)=esi;
{u32 a=M32(ebp-0x94u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309d60;}
L2309e7c:;
esi=M32(ebp-0x18u,0);
L2309e7f:;
esp=esp-0x8u;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2309e93)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
eax=M32(ebp-0x78u,0);
ecx=(ebp-0x11u);
esp=esp-0x8u;
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xacu,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0xb0u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2309ed5)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2309f57;}
L2309edc:;
eax=M32(ebp-0x18u,0);
esi=esi+edi;
eax=eax+M32(ebp-0x34u,0);
esp=esp-0x8u;
eax=eax*M32(ebx,16);
esi=esi+M32(ebp-0x34u,0);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
eax=(ecx+eax*8);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xccu,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2309f16)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
ecx=M32(ebx,28);
esp=esp-0x8u;
eax=(ecx+esi*8);
esi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x28u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2309f57)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
L2309f57:;
eax=M32(ebp-0x7cu,0);
esi=esi+eax;
ecx=M32(ebp-0x38u,0);
ecx=ecx-eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x38u,0)=ecx;
edx=(eax*8);
{u32 t=(ebp-0x78u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x98u,0);
{u32 t=(ebp-0x44u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x3cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309d21;}
L2309f85:;
edi=M32(ebp-0x34u,0);
L2309f88:;
esi=M32(ebp-0x60u,0);
eax=esi;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230a042;}
L2309f99:;
ecx=M32(ebx,16);
edi=edi*ecx;
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp-0x74u,0);
M32(ebp-0x34u,0)=edi;

L2309fb0:;
edi=M32(ebp-0x80u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax+M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*8);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2309fe1)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
ecx=M32(ebp-0x38u,0);
esp=esp-0x8u;
edx=M32(ebx,28);
eax=(edx+ecx*8);
M32(ebp-0x90u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x90u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230a02d)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
ecx=M32(ebp-0x74u,0);
eax=edi;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2309fb0;}
L230a040:;
goto L230a045;
L230a042:;
esi=M32(ebp-0x40u,0);
L230a045:;
edx=M32(ebp-0x60u,0);
eax=M32(ebp-0x5cu,0);
edx=edx-eax;
M32(ebp-0x60u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2309ca0;}
L230a058:;
ecx=(ebp-0xbcu);
CP(0x230a063)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xc8u);
CP(0x230a06e)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
esp=(ebp-0x2f0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L230a087:;
CP(0x230a08c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a08c);
L230a08c:;
CP(0x230a091)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a091);
L230a091:;
CP(0x230a096)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a096);
L230a096:;
CP(0x230a09b)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a09b);
}
u32 f_230a0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230a0a0:;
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
esp-=4;M32(esp,0)=0x283dd3bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2f8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=edx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x64u);
if(((i32)fa<(i32)fb)){ecx=M32(ebx,8);}
edi=M32(ebx,40);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x60u,0)=0x8u;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,16);
if(((i32)fa<(i32)fb)){ecx=M32(edi,8);}
M32(ebp-0x50u,0)=ecx;
{u32 a=M32(ebp-0x50u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x38u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x64u,0)=esi;
eax=(ebp-0x60u);
M32(ebp-0x5cu,0)=esi;
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x5cu,0);
esi=esi*M32(ebp-0x50u,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a95c;}
L230a13a:;
edx=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230a187;}
L230a143:;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a162;}
L230a151:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L230a181;
L230a162:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230a16b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230a961;}
L230a176:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L230a181:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=edx;
L230a187:;
eax=0;
M32(ebp-0xe0u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xe4u,0)=eax;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xdcu,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a966;}
L230a1c0:;
edx=M32(edi,4);
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230a20e;}
L230a1ca:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230a1e9;}
L230a1d8:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L230a208;
L230a1e9:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230a1f2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230a96b;}
L230a1fd:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L230a208:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=edx;
L230a20e:;
eax=0;
M32(ebp-0xd4u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xd8u,0)=eax;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xd0u,0)=((fa>fb)?1:0);
eax=(ebp-0xa0u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
x0=(V){0,0,0,0};
ecx=(ebp-0xf8u);
esp-=4;M32(esp,0)=0x8u;
M64(ebp-0xa0u,0)=v_lo64(x0);
CP(0x230a25a)g_esp=esp;eax=f_2309630(ecx,0);esp+=16;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x230a269)g_esp=esp;eax=f_230ba60(ecx,0);esp+=8;
eax=(ebp-0x300u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x98u);
CP(0x230a27b)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x98u,0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,32)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,48)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,64)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,80)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,96)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,112)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,128)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,144)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,160)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,176)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,192)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,208)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,224)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,240)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,256)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,272)=x0;
x0=v_q(M64(ebp-0x30u,0));
edx=0;
x0=S_unpcklpd(x0,x0);
MV(eax,288)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,304)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,320)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,336)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,352)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,368)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,384)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,400)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,416)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,432)=x0;
x0=v_q(M64(ebp-0x30u,0));
esi=M32(ebx,8);
x0=S_unpcklpd(x0,x0);
MV(eax,448)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,464)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,480)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,496)=x0;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x300u,0)=v_lo64(x0);
M64(ebp-0x2b8u,0)=v_lo64(x0);
M64(ebp-0x270u,0)=v_lo64(x0);
M64(ebp-0x228u,0)=v_lo64(x0);
M64(ebp-0x1e0u,0)=v_lo64(x0);
M64(ebp-0x198u,0)=v_lo64(x0);
M64(ebp-0x150u,0)=v_lo64(x0);
M64(ebp-0x108u,0)=v_lo64(x0);
M32(ebp-0x44u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a92d;}
L230a4c0:;
eax=M32(ebx,24);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x5cu,0);

L230a4d0:;
ecx=edx;
M32(ebp-0x54u,0)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=edx;
esi=esi+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
M32(ebp-0x34u,0)=esi;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230a502;}
L230a4e8:;
eax=(esi+edx);
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230a502;}
L230a4f0:;
esi=M32(ebp-0x4cu,0);
esi=esi+ecx;
eax=esi;
M32(ebp-0x34u,0)=esi;
eax=eax-M32(ebp-0x5cu,0);
edx=edx+eax;
M32(ebp-0x44u,0)=edx;
L230a502:;
eax=M32(ebx,20);
esp=esp-0x8u;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*8);
M32(ebp-0xbcu,0)=eax;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x230a524)g_esp=esp;eax=f_2303bf0(0,0);esp+=28;
ecx=M32(ebp-0x4cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230a855;}
L230a52f:;
M32(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a855;}
L230a53e:;
ecx=M32(ebx,16);
eax=(ebp-0x300u);
edx=M32(ebp-0x8cu,0);
esi=M32(ebp-0x54u,0);
edx=edx*ecx;
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=eax;
eax=eax*ecx;
M32(ebp-0x90u,0)=edx;
edx=M32(ebx,28);
M32(ebp-0xc0u,0)=0x8u;
M32(ebp-0xa8u,0)=eax;
edx=(edx+edi*8);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x8cu,0);
M32(ebp-0xacu,0)=edx;
M32(ebp-0x74u,0)=edx;
edx=(esi+2);
edx=edx*ecx;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x70u,0)=edx;
edx=(esi+3);
esi=M32(ebp-0x18u,0);
edx=edx*ecx;
M32(ebp-0x6cu,0)=edx;
goto L230a5b3;
L230a5b0:;
ecx=M32(ebx,16);
L230a5b3:;
{u32 a=edi,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edi=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x48u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a740;}
L230a5c9:;
edx=M32(ebp-0x78u,0);
eax=(ebp-0x2c0u);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x300u);
M32(ebp-0x84u,0)=eax;
M32(ebp-0x64u,0)=edx;
L230a5e7:;
eax=(esi+edi);
eax=eax+edx;
edx=M32(ebx,12);
x0=v_q(M64(edx+eax*8,0));
edx=0;
eax=M32(ebp-0x84u,0);
M32(ebp-0x80u,0)=edx;
M64(eax,0)=v_lo64(x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230a6d4;}
L230a60c:;
eax=M32(ebx,12);
esi=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx*M32(ebp-0x18u,0);
M32(ebp-0xa4u,0)=esi;
esi=M32(ebx,12);
edx=M32(ebp-0x88u,0);
ecx=ecx+edi;
edi=(eax+ecx*8);
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x6cu,0);
eax=eax+M32(ebp-0x48u,0);
eax=(esi+eax*8);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x70u,0);
eax=eax+M32(ebp-0x48u,0);
eax=(esi+eax*8);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebx,16);
eax=eax+ecx;
ecx=esi;
eax=(ecx+eax*8);
ecx=M32(ebp-0xb4u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x48u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x60u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0xb0u,0);

L230a680:;
x0=v_q(M64(edi,0));
edx=(edx+256);
esi=M32(ebp-0x7cu,0);
M64(edx-0x140u,0)=v_lo64(x0);
x0=v_q(M64(esi,0));
esi=M32(ebp-0xa4u,0);
edi=edi+esi;
{u32 t=(ebp-0x7cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(edx-0x100u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=ecx+esi;
M64(edx-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+esi;
{u32 t=(ebp-0x60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M64(edx-0x80u,0)=v_lo64(x0);
if((fa!=fb)){goto L230a680;}
L230a6cb:;
edi=M32(ebp-0x48u,0);
edx=M32(ebp-0x80u,0);
ecx=M32(ebx,16);
L230a6d4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230a71a;}
L230a6d8:;
eax=(edi+edx*8);
esi=(ecx*8);
ecx=(ebp-0x300u);
ecx=(ecx+eax*8);
eax=M32(ebp-0x18u,0);
eax=eax+edx;
edx=M32(ebx,12);
eax=eax*M32(ebx,16);
eax=eax+M32(ebp-0x18u,0);
eax=eax+edi;
eax=(edx+eax*8);
edx=edi;
edx=edx-M32(ebp-0x80u,0);
L230a704:;
x0=v_q(M64(eax,0));
ecx=(ecx+64);
eax=eax+esi;
M64(ecx-0x40u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230a704;}
L230a717:;
ecx=M32(ebx,16);
L230a71a:;
edx=M32(ebp-0x64u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x84u),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
{u32 t=(ebp-0x88u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=edi;
M32(ebp-0x64u,0)=edx;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230a5e7;}
L230a740:;
edi=M32(ebp-0x38u,0);
eax=(ebp-0xc4u);
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x230a757)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
eax=M32(ebp-0x74u,0);
ecx=(ebp-0x11u);
esp=esp-0x8u;
M32(ebp-0xccu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0xccu);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230a79b)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a815;}
L230a7a2:;
eax=M32(ebp-0xa8u,0);
esp=esp-0x8u;
ecx=M32(ebx,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edx;
eax=(ecx+eax*8);
M32(ebp-0xf0u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xecu,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x230a7d3)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
eax=M32(ebp-0xacu,0);
ecx=(ebp-0x11u);
esp=esp-0x8u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=M32(ebp-0x3cu,0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230a812)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x3cu,0);
L230a815:;
edi=M32(ebp-0x8cu,0);
edx=edx+edi;
eax=M32(ebp-0x68u,0);
esi=esi+edi;
ecx=M32(ebp-0x90u,0);
eax=eax-edi;
{u32 t=(ebp-0x6cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x70u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x78u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x3cu,0)=edx;
edx=(edi*8);
{u32 t=(ebp-0x74u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x3cu,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230a5b0;}
L230a852:;
ecx=M32(ebp-0x4cu,0);
L230a855:;
edx=M32(ebp-0x54u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
eax=0;
M32(ebp-0x90u,0)=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230a917;}
L230a870:;
ecx=M32(ebx,16);
M32(ebp-0x94u,0)=ecx;

L230a880:;
edi=M32(ebp-0x50u,0);
edi=edi+eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=edx;}
esp=esp-0x8u;
esi=esi-eax;
eax=eax*ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x54u,0);
eax=(ecx+eax*8);
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x230a8b6)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
ecx=M32(ebp-0x38u,0);
esp=esp-0x8u;
edx=M32(ebx,28);
eax=(edx+ecx*8);
M32(ebp-0xa0u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0xa0u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230a901)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x90u,0);
eax=edi;
ecx=M32(ebx,16);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230a880;}
L230a917:;
edx=M32(ebp-0x44u,0);
eax=M32(ebp-0x5cu,0);
edx=edx+eax;
esi=M32(ebx,8);
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230a4d0;}
L230a92d:;
ecx=(ebp-0xd8u);
CP(0x230a938)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xe4u);
CP(0x230a943)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
esp=(ebp-0x310u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L230a95c:;
CP(0x230a961)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a961);
L230a961:;
CP(0x230a966)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a966);
L230a966:;
CP(0x230a96b)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a96b);
L230a96b:;
CP(0x230a970)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230a970);
}
u32 f_230a980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230a980:;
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
esp-=4;M32(esp,0)=0x283dd5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
x0=MV(ecx,0);
eax=M32(ecx,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x14u,0)=eax;
x0=v_q(M64(ecx,16));
eax=M32(ebx,12);
ecx=M32(esi,0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x70u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x60u,0)=x0;
x0=MV(edx,32);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(eax,0));
eax=M32(ecx,4);
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230aa9b;}
L230a9fe:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230aa3a;}
L230aa04:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230aa1f;}
L230aa0e:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L230aa3a;
L230aa1f:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230aa28)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230aa9b;}
L230aa2f:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L230aa3a:;
eax=M32(esi,0);
edi=0;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,4);
if((fa==fb)){edi=ecx;}
edx=M32(ebp-0x38u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x230aa62)g_esp=esp;eax=f_230af50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi*8);
esp=esp+0x1cu;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230aa82;}
L230aa73:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230aa82;}
L230aa77:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230aa7f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230aa82:;
esp=(ebp-0x88u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L230aa9b:;
CP(0x230aaa0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230aaa0);
}
u32 f_230aab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L230aab0:;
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
esp-=4;M32(esp,0)=0x283dd8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=eax;
CP(0x230aaee)g_esp=esp;eax=f_2301590(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230ab67;}
L230aaf5:;
ecx=M32(ebx,12);
edx=(ebp-0x34u);
M32(ebp-0x74u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x80u,0)=edx;
edx=(ebp-0x60u);
M32(ebp-0x7cu,0)=edx;
edx=(ebp-0x41u);
eax=M32(ecx,4);
esi=M32(ecx,0);
ecx=M32(ecx,8);
ecx=ecx*eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x78u,0)=edx;
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x34u,0)=esi;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ab59;}
L230ab36:;

L230ab40:;
x0=S_unpcklpd(x0,x0);
MV(esi+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230ab59;}
L230ab4f:;
x0=v_q(M64(ebp-0x60u,0));
esi=M32(ebp-0x34u,0);
goto L230ab40;
L230ab59:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x80u);
CP(0x230ab62)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
goto L230af2d;
L230ab67:;
edi=0;
edx=0;
ecx=0;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=ecx;
esi=M32(eax,4);
M32(ebp-0x14u,0)=esi;
esi=M32(eax,8);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230abc9;}
L230ab8c:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230abe1;}
L230ab96:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ac25;}
L230aba0:;
eax=M32(ebp-0x18u,0);
x1=(V){0,0,0,0};
x2=v_q(M64(0x3990480u,0));
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
L230abb4:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ac1d;}
L230abba:;
ecx=edi;

L230abc0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230ac08;}
L230abc4:;
x0=x2;
goto L230ac0b;
L230abc9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230abe1;}
L230abcd:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230abd3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L230af45;}
L230abde:;
eax=M32(ebp-0x14u,0);
L230abe1:;
ecx=esi;
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230abf7;}
L230abea:;
CP(0x230abef)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
L230abf7:;
edx=eax;
M32(ebp-0x18u,0)=eax;
ecx=esi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
eax=esi;
goto L230ab96;
L230ac08:;
x0=x1;
L230ac0b:;
M64(ecx,0)=v_lo64(x0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x3cu,0);
ecx=ecx+0x8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230abc0;}
L230ac1a:;
ecx=M32(ebp-0x38u,0);
L230ac1d:;
edi=edi+M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230abb4;}
L230ac25:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x60u,0)=esi;
eax=(esi+12);
M8(ebp-0x58u,0)=0x1u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x230ac6b)g_esp=esp;eax=f_22fec00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230ac81;}
L230ac76:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230ac7e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230ac81:;
eax=M32(esi,0);
edx=M32(ebp-0x40u,0);
M32(ebp-0x68u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=esi;
x0=MV(ebp-0x68u,0);
esi=M32(ebp-0x3cu,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x64u,0)=edi;
edi=eax;
M32(ebp-0x58u,0)=0x0u;
ecx=M32(eax,0);
M32(ebp-0x54u,0)=0x0u;
eax=M32(edi,8);
M32(ebp-0x8cu,0)=edx;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=esi;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x5cu,0)=edi;
MV(ebp-0xa8u,0)=x0;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
eax=M32(edi,4);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230ad22;}
L230ad1e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230ad31;}
L230ad22:;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0x230ad31)g_esp=esp;eax=f_230ba80(ecx,0);esp+=8;
L230ad31:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0x230ad40)g_esp=esp;eax=f_230c050(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x20u,0);
edi=M32(edi,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230aed8;}
L230ad51:;
edi=edi-eax;
eax=M32(ebx,12);
M32(ebp-0x24u,0)=edi;
esi=M32(eax,4);
ecx=esi;
eax=M32(eax,0);
ecx=ecx-edi;
M32(ebp-0x70u,0)=esi;
edx=(eax+ecx*8);
ecx=M32(ebx,12);
M32(ebp-0x14u,0)=edx;
ecx=M32(ecx,8);
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L230adad;}
L230ad79:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230aecd;}
L230ad81:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L230ad84:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ad9e;}
L230ad88:;
ecx=edi;
edi=edx;
ecx=ecx&0x1fffffffu;
ecx=ecx+ecx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
L230ad9e:;
edx=edx+esi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L230ad84;}
L230ada8:;
goto L230aecd;
L230adad:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L230adbb;}
L230adb6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L230adbb:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
M32(ebp-0x6cu,0)=eax;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230aecd;}
L230addc:;
ecx=M32(ebp-0x14u,0);
eax=(esi*8);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=0x0u;
eax=(ecx+16);
M32(ebp-0x18u,0)=eax;
L230adf6:;
esi=edi;
eax=0;
esi=esi-edx;
M32(ebp-0x20u,0)=eax;
esi=esi&0xfffffffeu;
esi=esi+edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230ae39;}
L230ae09:;
eax=M32(ebp-0x18u,0);
ecx=(edx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x24u,0);
L230ae23:;
eax=(eax+32);
MV(eax-0x30u,0)=x0;
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230ae23;}
L230ae33:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
L230ae39:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230ae57;}
L230ae3d:;
eax=eax+M32(ebp-0x28u,0);
edi=(ecx+eax*8);
ecx=edx;
ecx=ecx-M32(ebp-0x20u,0);
ecx=ecx+ecx;
ecx=ecx&0x3ffffffeu;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L230ae57:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230ae7c;}
L230ae5b:;
eax=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0x14u,0);
eax=eax+edx;
ecx=(ecx+eax*8);
eax=esi;
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L230ae71:;
MV(ecx,0)=x0;
ecx=(ecx+16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L230ae71;}
L230ae7c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230ae9f;}
L230ae80:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+esi;
edi=(ecx+eax*8);
ecx=M32(ebp-0x24u,0);
ecx=ecx-esi;
ecx=ecx+ecx;
ecx=ecx&0x3ffffffeu;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L230ae9f:;
edx=edx+M32(ebp-0x6cu,0);
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L230aeaf;}
L230aeaa:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L230aeaf:;
eax=M32(ebp-0x70u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L230adf6;}
L230aecd:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
CP(0x230aed8)g_esp=esp;eax=f_230b280(ecx,0);esp+=8;edx=RG(edx);
L230aed8:;
edi=M32(ebp-0x2cu,0);
eax=M32(ebx,12);
esi=M32(edi,24);
ecx=M32(eax,8);
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230af10;}
L230aee9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230af00;}
L230aeed:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230af00;}
L230aef1:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230aef7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L230af45;}
L230aefd:;
eax=M32(ebx,12);
L230af00:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x230af0d)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebx,12);
L230af10:;
esp-=4;M32(esp,0)=eax;
edx=(edi+20);
ecx=eax;
CP(0x230af1b)g_esp=esp;eax=f_230c130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230af30;}
L230af25:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230af2d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230af2d:;
esp=esp+0x4u;
L230af30:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L230af45:;
CP(0x230af4a)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230af4a);
}
u32 f_230af50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230af50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x198u;
eax=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
if(((i32)fa<(i32)fb)){ecx=edx;}
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x130u,0)=edx;
M32(ebp-0x12cu,0)=eax;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b271;}
L230afa0:;
M32(ebp-0x1cu,0)=esi;
esi=ecx;
ecx=M32(ebx,20);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebx,12);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
ecx=edx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=ecx;
L230afc2:;
edx=0x8u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b1de;}
L230afd7:;
eax=(ebp-0x70u);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x64u,0)=eax;
esi=edi;
eax=(ebp-0xb0u);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x60u,0)=eax;
edi=edx;
edx=M32(ebx,16);
eax=(ebp-0x5u);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x11cu);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=edi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
L230b010:;
eax=M32(ebp-0x4u,0);
M32(ebp-0xacu,0)=eax;
eax=(ecx+esi*8);
M32(ebp-0xf4u,0)=eax;
eax=M32(ebp-0xa8u,0);
M32(ebp-0xe0u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0xb0u,0)=ecx;
ecx=(ebp-0x178u);
x0=v_q(M64(ebp-0xb0u,0));
M32(ebp-0xd0u,0)=eax;
M32(ebp-0xc0u,0)=eax;
M32(ebp-0xb4u,0)=eax;
eax=M32(ebx,32);
M64(ebp-0xe8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x130u,0));
M64(ebp-0xdcu,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=(ebp-0xf4u);
x0=S_mulsd(x0,v_q(M64(edx,0)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xf0u,0)=edi;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=esi;
M32(ebp-0xbcu,0)=esi;
M32(ebp-0x18cu,0)=edi;
M64(ebp-0x180u,0)=v_lo64(x0);
CP(0x230b0b9)g_esp=esp;eax=f_22fa470(ecx,0);esp+=8;
x0=v_q(M64(ebp-0x80u,0));
eax=M32(ebp-0x78u,0);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
M32(ebp-0x108u,0)=eax;
eax=M32(ebp-0x178u,0);
M64(ebp-0x110u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x180u,0));
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x138u,0);
M32(ebp-0x100u,0)=esi;
esi=edi;
M32(ebp-0x11cu,0)=ecx;
M32(ebp-0x118u,0)=edi;
M32(ebp-0xf8u,0)=edx;
M64(ebp-0xa8u,0)=v_lo64(x0);
M32(ebp-0x90u,0)=eax;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x68u,0)=edx;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230b131;}
L230b122:;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L230b131:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L230b13e;}
L230b13b:;
eax=eax+0x1u;
L230b13e:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x64u);
M32(ebp-0x3cu,0)=eax;
CP(0x230b151)g_esp=esp;eax=f_230bf50(ecx,edx);esp+=4;
edx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b18d;}
L230b15b:;

L230b160:;
eax=M32(ebp-0x98u,0);
x0=v_q(M64(ebp-0xa8u,0));
ecx=M32(ebp-0x70u,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x1=S_mulpd(x1,x0);
x1=S_addpd(x1,MV(ecx+esi*8,0));
MV(ecx+esi*8,0)=x1;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b160;}
L230b18d:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x64u);
CP(0x230b196)g_esp=esp;eax=f_230bf50(ecx,edx);esp+=4;
edx=M32(ebx,12);
esp=esp+0x4u;
esi=M32(ebx,20);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0xcu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edx*8);
edx=M32(ebp-0x28u,0);
ecx=ecx+eax;
eax=(esi*8);
M32(ebp-0x24u,0)=ecx;
esi=M32(ebp-0x10u,0);
edx=edx+eax;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L230b010;}
L230b1d2:;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x18u,0);
L230b1de:;
ecx=eax;
ecx=ecx-edx;
ecx=ecx-edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b23c;}
L230b1e8:;
eax=M32(ebx,16);
esi=(edx+edi);
edi=M32(ebx,8);
esp=esp-0x8u;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+esi;
eax=(edi+eax*8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,32);
x0=v_q(M64(eax,0));
eax=M32(ebx,24);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x1u;
eax=(eax+esi*8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x230b230)g_esp=esp;eax=f_2305750(ecx,edx);esp+=4;
edi=M32(ebp-0x14u,0);
esp=esp+0x18u;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x18u,0);
L230b23c:;
edx=M32(ebx,12);
edi=edi+0x8u;
ecx=M32(ebp-0x40u,0);
esi=esi-0x8u;
{u32 t=(ebx+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx*8);
M32(ebp-0x14u,0)=edi;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230afc2;}
L230b271:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_230b280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230b280:;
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
esp-=4;M32(esp,0)=0x283ddb5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x14u,0)=eax;
esi=M32(esi,8);
CP(0x230b2c8)g_esp=esp;eax=f_2301590(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
edx=M32(ebp-0x14u,0);
edi=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230b2fe;}
L230b2ee:;
ecx=edi;
CP(0x230b2f5)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x24u,0);
L230b2fe:;
M32(ebp-0x28u,0)=edi;
edi=0;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b4a6;}
L230b312:;
edx=edx-eax;
ecx=(eax-0x1u);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
eax=(edx+1);
M32(ebp-0x30u,0)=eax;
L230b323:;
esi=M32(ebx,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230b36f;}
L230b32a:;
eax=M32(esi,0);
edx=M32(esi,4);
M32(ebp-0x1cu,0)=edx;
edx=M32(esi,8);
ecx=(eax+ecx*8);
eax=(eax+edi*8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b36c;}
L230b33f:;
esi=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L230b350:;
x0=v_q(M64(ecx,0));
x1=v_q(M64(eax,0));
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
M64(ecx,0)=v_lo64(x1);
ecx=ecx+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b350;}
L230b369:;
esi=M32(ebx,8);
L230b36c:;
ecx=M32(ebp-0x18u,0);
L230b36f:;
eax=M32(esi,0);
edx=(ecx*8);
eax=eax+edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x4cu,0)=eax;
ecx=(edi*8);
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x38u,0)=0x0u;
eax=M32(esi,4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x58u,0)=edi;
eax=M32(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x54u,0)=0x0u;
edx=M32(eax,8);
eax=M32(eax,4);
M32(ebp-0x60u,0)=edx;
edx=edx-M32(ebp-0x14u,0);
x0=MV(ebp-0x68u,0);
M32(ebp-0x70u,0)=edx;
eax=eax*edx;
MV(ebp-0x90u,0)=x0;
M32(ebp-0x78u,0)=0x1u;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x80u,0)=v_lo64(x0);
M32(ebp-0xa0u,0)=0x1u;
eax=(ecx+eax*8);
M32(ebp-0x9cu,0)=eax;
ecx=(edi*8);
eax=M32(ebp-0x14u,0);
M32(ebp-0x94u,0)=eax;
x0=MV(ebp-0x9cu,0);
eax=M32(ebp-0x20u,0);
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x8cu,0);
eax=M32(eax,88);
eax=eax+ecx;
ecx=(ebp-0x4cu);
MV(ebp-0xc0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0x7cu,0);
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb0u,0)=x0;
CP(0x230b453)g_esp=esp;eax=f_230b4d0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230b49c;}
L230b45a:;
eax=M32(esi,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(esi,4);
ecx=ecx+eax;
M32(ebp-0x1cu,0)=edx;
edx=M32(esi,8);
eax=(eax+edi*8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b499;}
L230b471:;
esi=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L230b480:;
x0=v_q(M64(ecx,0));
x1=v_q(M64(eax,0));
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
M64(ecx,0)=v_lo64(x1);
ecx=ecx+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b480;}
L230b499:;
ecx=M32(ebp-0x18u,0);
L230b49c:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b323;}
L230b4a6:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230b4b8;}
L230b4ad:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230b4b5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230b4b8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_230b4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L230b4d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x178u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230b6d9;}
L230b502:;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(eax,0)));
eax=M32(esi,0);
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x20u,0)=ecx;
x1=S_unpcklpd(x1,x1);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x24u,0)=edi;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L230b57e;}
L230b527:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ba53;}
L230b531:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b55b;}
L230b537:;

L230b540:;
x0=x1;
eax=(eax+8);
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax-0x8u,0)=v_lo64(x0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b540;}
L230b558:;
eax=M32(ebp-0xcu,0);
L230b55b:;
esi=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(esi*8);
esi=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b531;}
L230b573:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L230b57e:;
esi=edi;
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L230b58d;}
L230b588:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L230b58d:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x28u,0)=esi;
if(((i32)fr==0)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ba53;}
L230b5a8:;
eax=(edi*8);
ecx=0;
edi=M32(ebp-0xcu,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x8u,0)=ecx;
eax=(edi+16);
M32(ebp-0x4u,0)=eax;
eax=0x1u;
L230b5c5:;
esi=eax;
eax=0;
esi=esi-edx;
M32(ebp-0x10u,0)=eax;
esi=esi&0xfffffffeu;
esi=esi+edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b616;}
L230b5d8:;
eax=M32(ebp-0x4u,0);
ecx=(edx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xcu,0);

L230b5f0:;
eax=(eax+32);
x0=MV(eax-0x30u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(eax-0x20u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b5f0;}
L230b610:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L230b616:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b639;}
L230b61a:;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebp-0x10u,0);
eax=(edi+eax*8);
L230b624:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b624;}
L230b639:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b667;}
L230b63d:;
eax=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx-edx;
eax=eax+edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
x2=x1;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x2=S_unpcklpd(x2,x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*8);
L230b654:;
x0=MV(eax,0);
eax=(eax+16);
x0=S_mulpd(x0,x2);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b654;}
L230b667:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b695;}
L230b66c:;
eax=M32(ebp-0x8u,0);
ecx=0x1u;
eax=eax+esi;
ecx=ecx-esi;
eax=(edi+eax*8);

L230b680:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b680;}
L230b695:;
edx=edx+M32(ebp-0x28u,0);
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L230b6a5;}
L230b6a0:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L230b6a5:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if(((i32)fa>(i32)fb)){edx=eax;}
eax=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L230b5c5;}
L230b6ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L230b6d9:;
x0=v_q(M64(eax,0));
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L230ba53;}
L230b6ee:;
eax=M32(esi,0);
x0=MV(esi,0);
eax=eax+0x8u;
edi=M32(esi,8);
ecx=M32(ebx,16);
M32(ebp-0xb0u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0xacu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0xa8u,0)=edi;
M32(ebp-0x88u,0)=0x1u;
M32(ebp-0x84u,0)=0x0u;
M64(ebp-0xc0u,0)=v_lo64(x1);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x38u,0)=edi;
x2=MV(eax,0);
x3=MV(eax,16);
x4=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x2du);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x5cu,0)=eax;
eax=edi;
MV(ebp-0xa4u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x94u,0)=v_lo64(x0);
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230b7a2;}
L230b795:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
L230b7a2:;
eax=eax-edi;
ecx=(ebp-0x68u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
CP(0x230b7ba)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b7ea;}
L230b7c4:;


L230b7d0:;
x0=v_q(M64(ebp-0xc0u,0));
eax=M32(ebp-0x40u,0);
x0=S_unpcklpd(x0,x0);
MV(eax+edi*8,0)=x0;
edi=edi+0x2u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b7d0;}
L230b7ea:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x68u);
CP(0x230b7f7)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
edx=(ebp-0x170u);
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x100u);
M64(ebp-0x40u,0)=v_lo64(x0);
esp=esp+0x4u;
x0=MV(ebp-0xb0u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x140u,0)=eax;
eax=(ebp-0x40u);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x160u,0)=x0;
eax=(ebp-0x50u);
x0=MV(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x100u,0)=x2;
MV(ebp-0xf0u,0)=x3;
MV(ebp-0xe0u,0)=x4;
MV(ebp-0x150u,0)=x0;
CP(0x230b871)g_esp=esp;eax=f_230c450(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esi,0);
esp=esp+0x8u;
edi=M32(ebp-0x48u,0);
edx=0;
eax=M32(esi,24);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x24u,0)=edi;
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe0u,0)=v_lo64(x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b94d;}
L230b8ad:;
esi=M32(ebp-0xcu,0);
edi=eax;
edx=M32(ebp-0x10u,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x54u,0)=edi;
eax=(esi+eax*8);
M32(ebp-0x28u,0)=eax;
eax=edx;
edx=(esi+edx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=edx;
eax=eax+esi;
edx=M32(ebp-0x24u,0);
edx=edx+0xfffffffcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x28u,0);

L230b8f0:;
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x10u,0)));
edi=M32(ebp-0x4u,0);
M64(ecx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
edi=M32(ebp-0x54u,0);
esi=esi+edi;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(ecx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+edi;
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
x0=S_addsd(x0,v_q(M64(edx,0)));
edx=edx+edi;
M64(ecx,8)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L230b8f0;}
L230b93e:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x10u,0);
L230b94d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230b986;}
L230b951:;
esi=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
eax=(esi+eax*8);
esi=M32(ebp-0x8u,0);

L230b970:;
x0=v_q(M64(ecx+edx*8,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=eax+M32(ebp-0x38u,0);
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b970;}
L230b986:;
eax=M32(ebx,12);
ecx=0;
x0=MV(esi,0);
edx=M32(esi,8);
edi=M32(ebp-0x50u,0);
x2=v_q(M64(eax,0));
eax=M32(esi,24);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,0);
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe0u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230b9db;}
L230b9b8:;
esi=M32(ebp-0x38u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L230b9c0:;
x0=v_q(M64(eax,0));
x1=x2;
x1=S_mulsd(x1,v_q(M64(edi+ecx*8,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_subsd(x0,x1);
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230b9c0;}
L230b9db:;
ecx=M32(ebx,8);
edx=(ebp-0x130u);
eax=M32(ebx,12);
esp=esp-0x8u;
x0=v_q(M64(eax,0));
eax=M32(ecx,8);
M64(ebp-0x118u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x124u,0)=eax;
eax=M32(ecx,48);
MV(ebp-0x110u,0)=x0;
M32(ebp-0xe0u,0)=eax;
x0=MV(ecx,16);
eax=M32(ebp-0x48u,0);
M32(ebp-0xd0u,0)=eax;
eax=(ebp-0xd8u);
MV(ebp-0x100u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
ecx=(ebp-0xb0u);
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(ebp-0xd8u,0)=v_lo64(x0);
CP(0x230ba50)g_esp=esp;eax=f_230bc80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L230ba53:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_230ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L230ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(eax,8));
eax=ecx;
M64(ecx,0)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_230ba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230ba80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,0);
edx=M32(eax,24);
M32(ebp-0x28u,0)=edi;
ecx=M32(edi,0);
eax=M32(edi,24);
M32(ebp-0x4u,0)=esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L230bb26;}
L230babe:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230bb19;}
L230bac8:;
esi=M32(edi,4);
ecx=(edx*8);
M32(ebp-0x2cu,0)=ecx;
L230bad5:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230bafd;}
L230badb:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L230bae1:;
x0=v_q(M64(ecx,0));
ecx=(ecx+8);
M64(eax,0)=v_lo64(x0);
eax=(eax+8);
esi=M32(edi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230bae1;}
L230baf7:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x2cu,0);
L230bafd:;
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x24u,0)=eax;
edx=(edi*8);
edi=M32(ebp-0x28u,0);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230bad5;}
L230bb19:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L230bb26:;
edx=M32(edi,4);
edi=M32(edi,8);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x24u,0)=edi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L230bb3e;}
L230bb39:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L230bb3e:;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=edx;
eax=eax&0x1u;
M32(ebp-0x30u,0)=eax;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230bc66;}
L230bb61:;
esi=M32(ebp-0x2cu,0);
eax=0;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x18u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x34u,0)=esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
L230bb88:;
edx=edx-edi;
edx=edx&0xfffffffeu;
edx=edx+edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230bbbc;}
L230bb93:;
eax=M32(ebp-0x1cu,0);
esi=edi;
ecx=M32(ebp-0x20u,0);

L230bba0:;
x0=v_q(M64(ecx,0));
ecx=(ecx+8);
M64(eax,0)=v_lo64(x0);
eax=(eax+8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230bba0;}
L230bbb3:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
L230bbbc:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230bbe8;}
L230bbc0:;
eax=eax+edi;
ecx=(ecx+eax*8);
eax=M32(ebp-0x10u,0);
eax=eax+edi;
esi=(esi+eax*8);
eax=edx;
eax=eax-edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L230bbd5:;
esi=(esi+16);
ecx=(ecx+16);
x0=MV(esi-0x10u,0);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L230bbd5;}
L230bbe8:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230bc23;}
L230bbed:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
eax=eax+edx;
esi=M32(ebp-0x4u,0);
ecx=(ecx+eax*8);
eax=M32(ebp-0x10u,0);
eax=eax+edx;
eax=(esi+eax*8);
esi=M32(ebp-0x14u,0);
esi=esi-edx;

L230bc10:;
x0=v_q(M64(eax,0));
eax=(eax+8);
M64(ecx,0)=v_lo64(x0);
ecx=(ecx+8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230bc10;}
L230bc23:;
edi=edi+M32(ebp-0x30u,0);
{u32 b=0x80000001u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L230bc33;}
L230bc2e:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffeu;
{u32 a=edi;u32 r=a+1;edi=r;}
L230bc33:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0xcu,0);
if(((i32)fa<(i32)fb)){edi=edx;}
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
eax=eax+M32(ebp-0x18u,0);
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L230bb88;}
L230bc66:;
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_230bc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230bc80:;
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
esp-=4;M32(esp,0)=0x283dbcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd0u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
ecx=M32(eax,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x4u,0)=esi;
eax=M32(edx,32);
x0=v_q(M64(edx,24));
M32(ebp-0x14u,0)=eax;
eax=M32(edx,56);
M64(ebp-0x50u,0)=v_lo64(x0);
eax=M32(eax,4);
M32(ebp-0x40u,0)=eax;
eax=M32(edx,40);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230bdec;}
L230bcf3:;
ecx=eax;
CP(0x230bcfa)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
esi=eax;
x1=v_q(M64(ebp-0x50u,0));
ecx=0;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230bdb4;}
L230bd18:;
ecx=M32(ebp-0x40u,0);
edx=(eax+16);
edi=M32(ebp-0x14u,0);
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x60u,0)=esi;
eax=(ecx+ecx*2);
eax=(edi+eax*8);
M32(ebp-0x5cu,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ebp-0x54u,0)=eax;
eax=(edi+ecx*8);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
ecx=(eax*4);
eax=M32(ebp-0x54u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);

L230bd60:;
esi=M32(ebp-0x20u,0);
edx=(edx+32);
x0=x1;
x0=S_mulsd(x0,v_q(M64(edi,0)));
M64(edx-0x30u,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x60u,0);
edi=edi+esi;
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(edx-0x28u,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+esi;
M64(edx-0x20u,0)=v_lo64(x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+esi;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M64(edx-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L230bd60;}
L230bda8:;
esi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x24u,0);
L230bdb4:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230bde9;}
L230bdb8:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x14u,0);
esi=(eax*8);
eax=eax*ecx;
eax=(edi+eax*8);
edi=M32(ebp-0x30u,0);

L230bdd0:;
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+esi;
M64(edi+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230bdd0;}
L230bde3:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
L230bde9:;
ecx=M32(ebp-0x28u,0);
L230bdec:;
eax=M32(edi,8);
edx=0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230bf23;}
L230bdff:;
eax=(ebp-0x50u);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x90u);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x19u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0xdcu);
M32(ebp-0x64u,0)=eax;

L230be20:;
x1=v_q(M64(ecx+edx*8,0));
ecx=M32(edi,48);
eax=M32(edi,0);
ecx=ecx*edx;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=edx;
M64(ebp-0x88u,0)=v_lo64(x1);
ecx=(eax+ecx*8);
eax=M32(ebp-0x18u,0);
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0x50u,0)=ecx;
edi=M32(eax,4);
esi=edi;
M32(ebp-0xd8u,0)=edi;
x0=MV(eax,0);
MV(ebp-0xd0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x94u,0)=eax;
M32(ebp-0x48u,0)=eax;
MV(ebp-0xb0u,0)=x0;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230bea6;}
L230be99:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
L230bea6:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L230beb3;}
L230beb0:;
eax=eax+0x1u;
L230beb3:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x70u);
M32(ebp-0x30u,0)=eax;
CP(0x230bec6)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x30u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230befd;}
L230bed0:;
eax=M32(ebp-0x78u,0);
x0=v_q(M64(ebp-0x88u,0));
ecx=M32(ebp-0x50u,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x2=MV(ecx+esi*8,0);
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(ecx+esi*8,0)=x2;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230bed0;}
L230befd:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x70u);
CP(0x230bf06)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
esi=M32(ebp-0x38u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230bf23;}
L230bf18:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x28u,0);
goto L230be20;
L230bf23:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230bf32;}
L230bf27:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230bf2f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230bf32:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_230bf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L230bf50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c049;}
L230bf64:;
esi=M32(ecx,4);
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
ecx=M32(eax,0);
eax=M32(esi,24);
if(((i32)fa<(i32)fb)){goto L230c030;}
L230bf7b:;
edi=(edx*8+16);
M32(ebp-0x8u,0)=0x8u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=edi;
edi=edi+eax;
M32(ebp-0x4u,0)=0xfffffff0u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ebx;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(edx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x10u,0);
L230bfb1:;
x0=v_q(M64(edi-0x10u,0));
x0=S_mulsd(x0,v_q(M64(esi,8)));
eax=M32(ebp-0x4u,0);
eax=eax+edi;
x0=S_addsd(x0,v_q(M64(eax+ecx,0)));
M64(eax+ecx,0)=v_lo64(x0);
x0=v_q(M64(edi-0x8u,0));
x0=S_mulsd(x0,v_q(M64(esi,8)));
x0=S_addsd(x0,v_q(M64(eax+ecx,8)));
M64(eax+ecx,8)=v_lo64(x0);
x0=v_q(M64(edi,0));
x0=S_mulsd(x0,v_q(M64(esi,8)));
eax=M32(ebp-0x8u,0);
eax=eax+edi;
x0=S_addsd(x0,v_q(M64(edx+ecx,0)));
M64(edx+ecx,0)=v_lo64(x0);
edx=edx+0x20u;
x0=v_q(M64(edi,8));
edi=edi+0x20u;
x0=S_mulsd(x0,v_q(M64(esi,8)));
x0=S_addsd(x0,v_q(M64(eax+ecx,0)));
M64(eax+ecx,0)=v_lo64(x0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230bfb1;}
L230c017:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c049;}
L230c021:;
eax=M32(esi,24);


L230c030:;
x0=v_q(M64(eax+edx*8,0));
x0=S_mulsd(x0,v_q(M64(esi,8)));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,0)));
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c030;}
L230c049:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_230c050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230c050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271097du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L230c10f;}
L230c07d:;
esi=M32(ebp,8);
edx=(ebp-0x24u);
ebx=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x2cu,0)=0x0u;
eax=M32(esi,4);
edi=M32(esi,8);
M32(ebp-0x24u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp,8)=edi;
CP(0x230c0b3)g_esp=esp;eax=f_2307350(ecx,edx);esp+=4;
eax=M32(ebp-0x1cu,0);
eax=eax*M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
edx=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x230c0e8)g_esp=esp;eax=f_230c4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230c0fd;}
L230c0f2:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230c0fa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230c0fd:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230c10f;}
L230c104:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230c10c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230c10f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_230c130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230c130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710ab5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
eax=M32(esi,0);
edx=M32(ecx,4);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x5cu,0)=edx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230c2d4;}
L230c16b:;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230c2d4;}
L230c174:;
edi=M32(ebx,4);
esi=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x60u,0)=esi;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230c195;}
L230c189:;
ecx=edi;
CP(0x230c190)g_esp=esp;eax=f_a5aac0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
M32(ebp-0x34u,0)=esi;
L230c195:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230c20a;}
L230c19b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230c1f9;}
L230c1a0:;
eax=(edi-0x1u);
edx=(ebp+8);
eax=eax+esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230c1b0;}
L230c1ac:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230c1f9;}
L230c1b0:;
edx=(ebp-0x60u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230c1bb;}
L230c1b7:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230c1f9;}
L230c1bb:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L230c1c9;}
L230c1c4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L230c1c9:;
edx=edi;
edx=edx-eax;

L230c1d0:;
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c1d0;}
L230c1d7:;
eax=(edx+15);
M32(ebp,8)=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x230c1ef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c20a;}
L230c1f9:;
edi=edi-ecx;
eax=(ecx+esi);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x230c207)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L230c20a:;
ecx=M32(ebx,4);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230c2b0;}
L230c217:;
eax=ecx;

L230c220:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c22f;}
L230c224:;
{u8 a=M8(esi+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230c22f;}
L230c22a:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c224;}
L230c22f:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c2b0;}
L230c233:;
ecx=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,8)=ecx;
M32(ebp-0x40u,0)=edi;
M8(esi+ecx,0)=0x1u;
eax=M32(ebx,0);
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230c2a0;}
L230c249:;
edi=ecx;

L230c250:;
edx=M32(ebp-0x30u,0);
eax=M32(edx,0);
ecx=(eax+edi*8);
edi=M32(edx,4);
edx=M32(edx,8);
eax=(eax+ebx*8);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230c28d;}
L230c26b:;
esi=M32(ebp-0x44u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L230c271:;
x0=v_q(M64(ecx,0));
x1=v_q(M64(eax,0));
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
M64(ecx,0)=v_lo64(x1);
ecx=ecx+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230c271;}
L230c28a:;
esi=M32(ebp-0x34u,0);
L230c28d:;
eax=M32(ebp-0x1cu,0);
M8(esi+ebx,0)=0x1u;
eax=M32(eax,0);
ebx=M32(eax+ebx*4,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230c250;}
L230c29d:;
edi=M32(ebp-0x40u,0);
L230c2a0:;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebx,4);
eax=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c220;}
L230c2b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230c433;}
L230c2b8:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230c2c0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L230c2d4:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230c433;}
L230c2e1:;
eax=M32(ecx,0);
edx=M32(esi,8);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x58u,0)=edx;
ebx=(eax+edi*8);
eax=M32(ecx,4);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,0);
ecx=M32(eax+edi*4,0);
eax=M32(esi,0);
eax=(eax+ecx*8);
ecx=0;
M32(ebp-0x40u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c3da;}
L230c319:;
esi=M32(ebp-0x3cu,0);
ecx=eax;
eax=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x54u,0)=ecx;
edi=esi;
ecx=M32(ebp-0x40u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+eax*8);
M32(ebp-0x2cu,0)=eax;
eax=(esi+esi*2);
eax=(ebx+eax*8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=(ecx+eax*8);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+esi;
esi=M32(ebp-0x44u,0);
eax=(esi+eax*8);
esi=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=eax;
eax=(edx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x48u,0);
L230c382:;
x0=v_q(M64(ebx,0));
ebx=ebx+edi;
ecx=M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=M32(ebp-0x28u,0);
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebp-0x24u,0);
x0=v_q(M64(esi,0));
esi=esi+edi;
{u32 t=(ebp-0x24u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=M32(ebp-0x2cu,0);
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebp-0x54u,0);
edx=edx+ecx;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L230c382;}
L230c3cb:;
edx=M32(ebp-0x58u,0);
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
L230c3da:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c423;}
L230c3de:;
ecx=M32(ebp-0x3cu,0);
ebx=(eax*8);
esi=M32(ebp-0x40u,0);
eax=(ecx*8);
ecx=ecx*M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+edi;
edx=edx-M32(ebp-0x14u,0);
eax=(esi+eax*8);
esi=M32(ebp-0x44u,0);
ecx=(esi+ecx*8);
esi=M32(ebp-0x30u,0);
L230c411:;
x0=v_q(M64(ecx,0));
ecx=ecx+M32(ebp-0x58u,0);
M64(eax,0)=v_lo64(x0);
eax=eax+ebx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230c411;}
L230c423:;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c2e1;}
L230c433:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_230c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L230c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,48);
MV(ebp-0x44u,0)=x0;
M32(ebp-0x14u,0)=eax;
x0=MV(ecx,16);
eax=M32(edx,48);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x10u);
MV(ebp-0x34u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
ecx=(ebp-0x78u);
MV(ebp-0x24u,0)=x0;
x0=MV(edx,0);
MV(ebp-0x78u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x68u,0)=x0;
x0=MV(edx,32);
edx=(ebp-0x44u);
MV(ebp-0x58u,0)=x0;
CP(0x230c4b4)g_esp=esp;eax=f_230ccf0(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_230c4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230c4c0:;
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
esp-=4;M32(esp,0)=0x2710a5bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,24);
M32(ebp-0x34u,0)=edx;
edx=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,16);
ecx=eax;
if(((i32)fa<(i32)fb)){edx=M32(edi,8);}
ecx=ecx*M32(ebp-0x34u,0);
esi=edx;
esi=esi*eax;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230ccce;}
L230c529:;
edx=M32(edi,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230c576;}
L230c532:;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230c551;}
L230c540:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L230c570;
L230c551:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230c55a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230ccd3;}
L230c565:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L230c570:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=edx;
L230c576:;
eax=0;
M32(ebp-0xf4u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xf8u,0)=eax;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xf0u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230ccd8;}
L230c5b5:;
edx=M32(edi,4);
M32(ebp-0x64u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230c603;}
L230c5bf:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230c5de;}
L230c5cd:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L230c5fd;
L230c5de:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230c5e7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230ccdd;}
L230c5f2:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L230c5fd:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=edx;
L230c603:;
eax=0;
M32(ebp-0xe8u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xecu,0)=eax;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xe4u,0)=((fa>fb)?1:0);
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa4u);
SG(ebx);CP(0x230c64a)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebx,20);
esp=esp+0x8u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if(((i32)fa<=(i32)fb)){goto L230c66c;}
L230c659:;
eax=M32(ebp-0x30u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if(((i32)fa<(i32)fb)){ecx=edi;}
edx=0;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x230c668);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L230c66e;
L230c66c:;
eax=0;
L230c66e:;
edx=(u32)((i32)eax>>31);
ecx=0x4u;
edx=edx&0x3u;
M32(ebp-0xacu,0)=ecx;
eax=eax+edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(ebp-0x44u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230cc79;}
L230c692:;
eax=M32(ebp-0x6cu,0);
L230c695:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
if(((i32)fa<(i32)fb)){edx=eax;}
ecx=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230cb98;}
L230c6ad:;
ecx=M32(ebp-0x44u,0);
eax=0;
edi=M32(ebp-0x34u,0);
ecx=ecx*esi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0xa4u,0)=ecx;
ecx=edx;
ecx=ecx*M32(ebp-0x44u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x60u,0)=ecx;
ecx=eax;

L230c6e0:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8cu,0)=0x0u;
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp-0x28u,0);
M32(ebp-0x84u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230cb65;}
L230c704:;
edi=M32(ebx,12);
eax=edx;
M32(ebp-0xbcu,0)=esi;
ecx=edi;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xb0u,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=(esi-0x1u);
M32(ebp-0x5cu,0)=ecx;
ecx=(esi*8-0x8u);
esi=M32(ebp-0x5cu,0);
esi=esi*edi;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x78u,0)=esi;
goto L230c743;
L230c740:;
edi=M32(ebx,12);
L230c743:;
{u32 a=M32(ebp-0x74u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=M32(ebp-0xacu,0);}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230ca48;}
L230c759:;
ecx=ecx+M32(ebp-0x84u,0);
edx=(eax-0x1u);
eax=(eax*8-0x10u);
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x3cu,0)=eax;
eax=eax|0xffffffffu;
eax=eax-edi;
M32(ebp-0x58u,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi*M32(ebp-0x70u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x3cu,0);
edi=edi+M32(ebx,8);
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x9cu,0)=edi;


L230c7b0:;
x5=v_q(M64(0x3990480u,0));
ecx=ecx-edx;
edx=M32(ebp-0xa0u,0);
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=S_divsd(x5,v_q(M64(edi,0)));
edx=M32(ebp-0x58u,0);
if(((i32)fa>=(i32)fb)){goto L230ca15;}
L230c7d0:;
eax=(esi+ecx);
esi=M32(ebx,8);
esi=(esi+eax*8);
eax=M32(ebx,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=esi;
ecx=M32(ebx,16);
edi=(ecx+eax*8);
eax=M32(ebp-0x80u,0);
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x7cu,0)=edi;
ecx=(ecx+eax*8);
eax=M32(ebp-0xa0u,0);
eax=eax-M32(ebp-0x24u,0);
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x54u,0)=eax;
L230c811:;
x4=x5;
x4=S_mulsd(x4,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x4);
x3=x4;
ecx=0;
x3=S_unpcklpd(x3,x3);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230c9e2;}
L230c82d:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230c8ff;}
L230c836:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x3cu,0);
eax=eax+M32(ebp-0x3cu,0);
esi=esi+edi;
edx=M32(ebp-0x58u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230c851;}
L230c848:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230c8fc;}
L230c851:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L230c85f;}
L230c85a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L230c85f:;
esi=edx;
esi=esi-eax;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x14u,0);
eax=(esi+48);
esi=esi-edi;
M32(ebp-0x50u,0)=eax;
eax=(edi+16);
M32(ebp-0x88u,0)=esi;
goto L230c886;
L230c880:;
esi=M32(ebp-0x88u,0);
L230c886:;
edi=M32(ebp-0x50u,0);
ecx=ecx+0x8u;
x1=MV(eax-0x10u,0);
{u32 t=(ebp-0x50u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(edi-0x30u,0);
x0=S_mulpd(x0,x3);
x1=S_subpd(x1,x0);
x0=MV(eax+esi,0);
esi=edi;
MV(eax-0x10u,0)=x1;
x1=MV(eax,0);
x0=S_mulpd(x0,x3);
x1=S_subpd(x1,x0);
x0=MV(esi-0x10u,0);
MV(eax,0)=x1;
x1=MV(eax,16);
x0=S_mulpd(x0,x3);
x1=S_subpd(x1,x0);
x0=MV(esi,0);
esi=ecx;
MV(eax,16)=x1;
x2=MV(eax,32);
x1=x3;
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c880;}
L230c8ec:;
edi=M32(ebp-0x7cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto L230c9df;}
L230c8fa:;
goto L230c8ff;
L230c8fc:;
esi=M32(ebp-0x14u,0);
L230c8ff:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c9aa;}
L230c90c:;
eax=(esi+24);
eax=(eax+ecx*8);
M32(ebp-0x4cu,0)=eax;
esi=(ecx+1);
eax=M32(ebp-0x14u,0);
esi=(edi+esi*8);
eax=eax-edi;
M32(ebp-0x88u,0)=eax;
eax=edx;
edx=M32(ebp-0x4cu,0);
eax=eax-ecx;
edi=M32(ebp-0x88u,0);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+eax*4);

L230c940:;
x0=v_q(M64(esi-0x8u,0));
x1=x4;
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
x0=S_subsd(x0,x1);
x1=x4;
M64(esi-0x8u,0)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edi+esi,0)));
x0=v_q(M64(esi,0));
x0=S_subsd(x0,x1);
x1=x4;
M64(esi,0)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edx-0x8u,0)));
x0=v_q(M64(esi,8));
x0=S_subsd(x0,x1);
x1=x4;
M64(esi,8)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edx,0)));
edx=edx+0x20u;
x0=v_q(M64(esi,16));
x0=S_subsd(x0,x1);
M64(esi,16)=v_lo64(x0);
esi=esi+0x20u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L230c940;}
L230c9a0:;
edx=M32(ebp-0x58u,0);
edi=M32(ebp-0x7cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230c9dc;}
L230c9aa:;
esi=M32(ebp-0x14u,0);
eax=(edi+ecx*8);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=edx;
esi=esi-ecx;
ecx=M32(ebp-0x4cu,0);

L230c9c0:;
x0=v_q(M64(eax,0));
x1=x4;
x1=S_mulsd(x1,v_q(M64(ecx+eax,0)));
x0=S_subsd(x0,x1);
M64(eax,0)=v_lo64(x0);
eax=eax+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230c9c0;}
L230c9dc:;
esi=M32(ebp-0x14u,0);
L230c9df:;
eax=M32(ebp-0x54u,0);
L230c9e2:;
ecx=M32(ebp-0x94u,0);
ecx=ecx+M32(ebp-0x98u,0);
edi=edi+M32(ebp-0x98u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x54u,0)=eax;
if((fa!=fb)){goto L230c811;}
L230ca09:;
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x9cu,0);
L230ca15:;
ecx=M32(ebp-0x80u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=edi+M32(ebp-0x90u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-M32(ebx,12);
eax=eax-0x8u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x9cu,0)=edi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L230c7b0;}
L230ca42:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x2cu,0);
L230ca48:;
ecx=M32(ebx,16);
edi=eax;
eax=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=0-a;edi=r;}
esi=edi;
edi=edi-M32(ebp-0x8cu,0);
esi=esi-M32(ebp-0x8cu,0);
edi=edi+M32(ebp-0x1cu,0);
esi=esi+edx;
esp-=4;M32(esp,0)=esi;
eax=eax+edi;
M32(ebp-0x90u,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
CP(0x230ca90)g_esp=esp;eax=f_230cf50(0,0);esp+=28;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230cb25;}
L230ca98:;
ecx=M32(ebx,12);
esp=esp-0x8u;
esi=M32(ebp-0x1cu,0);
esi=esi-M32(ebp-0x2cu,0);
eax=M32(ebx,8);
edi=edi*ecx;
M32(ebp-0xc4u,0)=ecx;
edi=edi+esi;
eax=(eax+edi*8);
edi=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xc8u,0)=eax;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x230cad4)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
eax=M32(ebp-0x28u,0);
esp=esp-0x8u;
ecx=M32(ebx,16);
eax=eax+esi;
x0=v_q(M64(0x3990fe8u,0));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
M32(ebp-0xd0u,0)=eax;
ecx=(ebp-0x1du);
eax=M32(ebx,20);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xd0u);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230cb25)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
L230cb25:;
eax=M32(ebp-0xb0u,0);
{u32 t=(ebp-0x78u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x8cu,0);
eax=M32(ebp-0x74u,0);
esi=esi+0x4u;
{u32 t=(ebp-0x70u),b=0x20u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-0x4u;
{u32 t=(ebp-0x5cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x2cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x8cu,0)=esi;
esi=M32(ebp-0x78u,0);
M32(ebp-0x74u,0)=eax;
if(((i32)fa<(i32)fb)){goto L230c740;}
L230cb5f:;
eax=M32(ebp-0x28u,0);
esi=M32(ebx,20);
L230cb65:;
edi=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x44u,0);
edx=M32(ebp-0xa8u,0);
edi=edi-M32(ebp-0x44u,0);
eax=eax+M32(ebp-0xa4u,0);
{u32 t=(ebp-0x60u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230c6e0;}
L230cb92:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x6cu,0);
L230cb98:;
edi=edi-eax;
ecx=0;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230cc70;}
L230cbaa:;
eax=M32(ebp-0x68u,0);
esi=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,16);
edx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;

L230cbc0:;
edi=M32(ebp-0x68u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230cc52;}
L230cbd0:;
edx=M32(ebx,12);
esp=esp-0x8u;
eax=M32(ebp-0x1cu,0);
eax=eax*edx;
M32(ebp-0xd4u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=M32(ebx,8);
eax=(ecx+eax*8);
M32(ebp-0xd8u,0)=eax;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x230cc03)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
x0=v_q(M64(0x3990fe8u,0));
ecx=(ebp-0x1du);
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
M32(ebp-0xe0u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0xdcu,0)=eax;
eax=(ebp-0xe0u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230cc49)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x30u,0);
L230cc52:;
ecx=ecx+M32(ebp-0x68u,0);
eax=eax+edx;
esi=esi-M32(ebp-0x68u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230cbc0;}
L230cc6b:;
eax=M32(ebp-0x6cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
L230cc70:;
esi=M32(ebx,20);
if(((i32)fr>0)){goto L230c695;}
L230cc79:;
{u8 a=M8(ebp-0xe4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230cc97;}
L230cc82:;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230cc97;}
L230cc8c:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230cc94)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230cc97:;
{u8 a=M8(ebp-0xf0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230ccb5;}
L230cca0:;
eax=M32(ebp-0xb8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230ccb5;}
L230ccaa:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230ccb2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230ccb5:;
esp=(ebp-0x100u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L230ccce:;
CP(0x230ccd3)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230ccd3);
L230ccd3:;
CP(0x230ccd8)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230ccd8);
L230ccd8:;
CP(0x230ccdd)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230ccdd);
L230ccdd:;
CP(0x230cce2)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230cce2);
}
u32 f_230ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230ccf0:;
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
esp-=4;M32(esp,0)=0x283ddddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,0);
esp-=4;M32(esp,0)=esi;
MV(ebp-0xc4u,0)=x0;
M32(ebp-0x44u,0)=eax;
x0=MV(ecx,16);
eax=M32(ebx,12);
MV(ebp-0x90u,0)=x1;
esp-=4;M32(esp,0)=edi;
MV(ebp-0xb4u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,8);
MV(ebp-0xa4u,0)=x0;
x0=MV(edx,16);
edi=x1[0];
MV(ebp-0x80u,0)=x0;
M32(ebp-0x1cu,0)=edi;
x0=MV(edx,32);
MV(ebp-0x70u,0)=x0;
x0=v_q(M64(eax,0));
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230cf3c;}
L230cd88:;
eax=(edi*8);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230cdaa;}
L230cd99:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
esi=(esp+15);
esi=esi&0xfffffff0u;
goto L230cdc9;
L230cdaa:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230cdb3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230cf3c;}
L230cdbe:;
esi=eax;
esi=esi&0xfffffff0u;
esi=esi+0x10u;
M32(esi-0x4u,0)=eax;
L230cdc9:;
eax=(edi*8);
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x58u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
M8(ebp-0x54u,0)=(u8)eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x78u,0);
ecx=M32(eax,4);
eax=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230ce98;}
L230cdff:;
edi=M32(ebp-0x90u,0);
edx=ecx;
ecx=(esi+16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edx;
eax=(esi+esi*2);
eax=(edi+eax*8);
M32(ebp-0x40u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=edi;
edi=M32(ebp-0x3cu,0);
eax=(eax+esi*8);
esi=M32(ebp-0x90u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x40u,0);

L230ce50:;
x0=v_q(M64(esi,0));
ecx=(ecx+32);
edx=M32(ebp-0x18u,0);
M64(ecx-0x30u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
edx=M32(ebp-0x2cu,0);
esi=esi+edx;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M64(ecx-0x28u,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
edi=edi+edx;
M64(ecx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+edx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M64(ecx-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L230ce50;}
L230ce8c:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
L230ce98:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230cec2;}
L230ce9c:;
edi=M32(ebp-0x90u,0);
edx=(ecx*8);
ecx=ecx*eax;
ecx=(edi+ecx*8);
edi=M32(ebp-0x1cu,0);
L230ceb2:;
x0=v_q(M64(ecx,0));
ecx=ecx+edx;
M64(esi+eax*8,0)=v_lo64(x0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230ceb2;}
L230cec2:;
eax=M32(ebp-0xc4u,0);
esp=esp-0x8u;
x0=v_q(M64(ebp-0x50u,0));
edx=M32(ebp-0xc0u,0);
ecx=M32(ebp-0xbcu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,8);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x38u,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
M32(ebp-0x34u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x230cf08)g_esp=esp;eax=f_2306330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=M32(ebp-0x48u,0),b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230cf23;}
L230cf14:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230cf23;}
L230cf18:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230cf20)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230cf23:;
esp=(ebp-0xd0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L230cf3c:;
CP(0x230cf41)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230cf41);
}
u32 f_230cf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230cf50:;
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
eax=M32(ebx,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=(edx+eax);
edx=0;
edi=edi&0xfffffffcu;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230d07b;}
L230cf88:;
ecx=M32(ebx,28);
M32(ebp-0xcu,0)=0x2u;
eax=(ecx*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,24);
eax=eax-esi;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;

L230cfb0:;
edi=M32(ebp-0xcu,0);
ecx=M32(ebx,12);
edx=edx+M32(ebp-0x1cu,0);
eax=(edi-0x2u);
ecx=M32(ecx,4);
eax=eax*ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(edi-0x1u);
edi=edi*ecx;
eax=eax*ecx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
edi=edi*ecx;
eax=M32(eax,0);
eax=eax+M32(ebp-0x18u,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230d064;}
L230cff9:;
ecx=M32(ebx,8);
edi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(ecx+edx*8);
edx=(edx+esi*4);
ecx=ecx+0x10u;
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x10u,0);

L230d020:;
x0=v_q(M64(eax+esi,0));
ecx=(ecx+32);
esi=M32(ebp-0x14u,0);
eax=(eax+8);
M64(ecx-0x30u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x8u,0));
M64(ecx-0x28u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x8u,0));
M64(ecx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax+esi-0x8u,0));
esi=M32(ebp-0x8u,0);
M64(ecx-0x18u,0)=v_lo64(x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230d020;}
L230d05b:;
edx=M32(ebp-0x18u,0);
esi=M32(ebx,16);
edi=M32(ebp-0x4u,0);
L230d064:;
eax=M32(ebp-0xcu,0);
edx=edx+M32(ebp-0x20u,0);
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
eax=eax+0xfffffffeu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230cfb0;}
L230d07b:;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230d12b;}
L230d084:;
eax=M32(ebx,12);
edx=edx+M32(ebx,28);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edi;
eax=(eax+ecx*8);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230d0fa;}
L230d09c:;
ecx=M32(ebx,16);
edi=(eax+16);
esi=M32(ebx,8);
ecx=ecx+0xfffffffcu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x10u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(esi+edx*8);
edx=edx+ecx;

L230d0c0:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+32);
x0=v_q(M64(edi-0x10u,0));
edi=(edi+32);
M64(esi-0x30u,0)=v_lo64(x0);
x0=v_q(M64(edi-0x28u,0));
M64(esi-0x28u,0)=v_lo64(x0);
x0=v_q(M64(edi-0x20u,0));
M64(esi-0x20u,0)=v_lo64(x0);
x0=v_q(M64(edi-0x18u,0));
M64(esi-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L230d0c0;}
L230d0f4:;
esi=M32(ebx,16);
edi=M32(ebp-0x4u,0);
L230d0fa:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230d114;}
L230d0fe:;
edi=M32(ebx,8);
L230d101:;
x0=v_q(M64(eax+ecx*8,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(edi+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230d101;}
L230d111:;
edi=M32(ebp-0x4u,0);
L230d114:;
eax=M32(ebx,24);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-esi;
M32(ebp-0x4u,0)=edi;
eax=eax-M32(ebx,28);
edx=edx+eax;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230d084;}
L230d12b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_230d140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230d140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283df0bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x270u;
M32(ebp-0x1cu,0)=0x0u;
edx=M32(ecx,68);
eax=M32(ecx,64);
M32(ebp-0xd0u,0)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230d189;}
L230d175:;
ecx=M32(ecx,60);
L230d178:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230d183;}
L230d17c:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230d178;}
L230d183:;
ecx=M32(ebp-0xd0u,0);
L230d189:;
M32(ebp-0xf4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230dd8b;}
L230d199:;
ecx=(ebp-0x27cu);
SG(ebx);CP(0x230d1a4)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=0x103u;
M16(ebp-0x52u,0)=(u16)eax;
M8(ebp-0x50u,0)=0x5du;
M8(ebp-0x4fu,0)=0x62u;
M8(ebp-0x4eu,0)=0x32u;
M8(ebp-0x4du,0)=0x8fu;
M8(ebp-0x4cu,0)=0xd2u;
M8(ebp-0x4bu,0)=0x3bu;
M8(ebp-0x4au,0)=0x22u;
M8(ebp-0x49u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x50u,0));
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
SG(ebx);CP(0x230d200)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230df98;}
L230d210:;
ecx=(edi+8);
M32(ebp-0xe4u,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0xdcu,0)=ecx;
M64(edi,0)=v_lo64(x0);
M32(ebp-0xe0u,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=0x2u;
edx=(ebp-0x50u);
M32(ebp-0x28u,0)=ecx;
edx=edx-edi;
M32(ebp-0x20u,0)=edx;
L230d240:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x52u,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x38u,0);
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x28u,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x10u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x10u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x28u,0)=ecx;
edx=M32(ebp-0x20u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d240;}
L230d283:;
ecx=edi;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x108u,0)=0xfu;
M8(ebp-0x11cu,0)=0x0u;
edx=(ecx+1);

L230d2b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230d2b0;}
L230d2b7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x11cu);
CP(0x230d2c6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0xdcu,0);
eax=eax-edi;
M32(ebp-0x1cu,0)=0x2u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d2f3;}
L230d2e0:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230de96;}
L230d2f1:;
edi=ecx;
L230d2f3:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x230d300)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
M8(ebp-0x4u,0)=0x4u;
edx=(ebp-0x11cu);
{u32 a=M32(ebp-0x108u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x27cu);
{u32 t=M32(ebp-0x10cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x11cu,0);}
CP(0x230d355)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
eax=M32(ebp-0x108u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d395;}
L230d367:;
ecx=M32(ebp-0x11cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d388;}
L230d377:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230de96;}
L230d388:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x230d392)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230d395:;
M32(ebp-0x10cu,0)=0x0u;
eax=0x103u;
M32(ebp-0x108u,0)=0xfu;
M8(ebp-0x11cu,0)=0x0u;
M16(ebp-0xcau,0)=(u16)eax;
M8(ebp-0xc8u,0)=0x75u;
M8(ebp-0xc7u,0)=0x5fu;
M8(ebp-0xc6u,0)=0x4u;
M8(ebp-0xc5u,0)=0xb5u;
M8(ebp-0xc4u,0)=0xecu;
M8(ebp-0xc3u,0)=0x64u;
M8(ebp-0xc2u,0)=0x71u;
M8(ebp-0xc1u,0)=0x58u;
M8(ebp-0xc0u,0)=0x7cu;
M8(ebp-0xbfu,0)=0x62u;
M8(ebp-0xbeu,0)=0x41u;
M8(ebp-0xbdu,0)=0x23u;
M8(ebp-0xbcu,0)=0xeau;
M8(ebp-0xbbu,0)=0x6au;
M8(ebp-0xbau,0)=0x68u;
M8(ebp-0xb9u,0)=0x6bu;
M8(ebp-0xb8u,0)=0x44u;
M8(ebp-0xb7u,0)=0x43u;
M8(ebp-0xb6u,0)=0x12u;
M8(ebp-0xb5u,0)=0xa3u;
M8(ebp-0xb4u,0)=0xdcu;
M8(ebp-0xb3u,0)=0x6eu;
M8(ebp-0xb2u,0)=0x61u;
M8(ebp-0xb1u,0)=0x67u;
M8(ebp-0xb0u,0)=0x64u;
M8(ebp-0xafu,0)=0x65u;
M8(ebp-0xaeu,0)=0x53u;
M8(ebp-0xadu,0)=0x29u;
M8(ebp-0xacu,0)=0xeeu;
M8(ebp-0xabu,0)=0x6du;
M8(ebp-0xaau,0)=0x59u;
M8(ebp-0xa9u,0)=0x64u;
M8(ebp-0xa8u,0)=0x79u;
M8(ebp-0xa7u,0)=0x5eu;
M8(ebp-0xa6u,0)=0x4u;
M8(ebp-0xa5u,0)=0xacu;
M8(ebp-0xa4u,0)=0xe5u;
M8(ebp-0xa3u,0)=0x73u;
M8(ebp-0xa2u,0)=0x2cu;
M8(ebp-0xa1u,0)=0x67u;
M8(ebp-0xa0u,0)=0x6bu;
M8(ebp-0x9fu,0)=0x10u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc8u,0));
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x2au;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
SG(ebx);CP(0x230d511)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230df7c;}
L230d521:;
esp-=4;M32(esp,0)=0x2au;
esp-=4;M32(esp,0)=0x0u;
esi=(edi+42);
M32(ebp-0xf0u,0)=edi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xe8u,0)=esi;
CP(0x230d53a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0xecu,0)=esi;
ecx=0;
M32(ebp-0x4u,0)=0x7u;
edx=(ebp-0xc8u);
M32(ebp-0x28u,0)=ecx;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L230d560:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xcau,0));
esi=(ecx+edi);
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
edi=M32(ebp-0x20u,0);
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x28u,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x10u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x10u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x28u,0)=ecx;
edx=M32(ebp-0x38u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x2au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d560;}
L230d5a6:;
ecx=edi;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0xfu;
M8(ebp-0x134u,0)=0x0u;
edx=(ecx+1);
L230d5d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230d5d0;}
L230d5d7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x134u);
CP(0x230d5e6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0xe8u,0);
eax=eax-edi;
M32(ebp-0x1cu,0)=0x9u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d613;}
L230d600:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230de96;}
L230d611:;
edi=ecx;
L230d613:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x230d620)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0x1cu,0)=0x5u;
M8(ebp-0x4u,0)=0x9u;
edx=(ebp-0x134u);
{u32 a=M32(ebp-0x120u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x27cu);
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x134u,0);}
CP(0x230d675)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
eax=M32(ebp-0x120u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d6b5;}
L230d687:;
ecx=M32(ebp-0x134u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d6a8;}
L230d697:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230de9b;}
L230d6a8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x230d6b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230d6b5:;
M32(ebp-0x124u,0)=0x0u;
eax=0x103u;
M32(ebp-0x120u,0)=0xfu;
M8(ebp-0x134u,0)=0x0u;
M16(ebp-0x18u,0)=(u16)eax;
M8(ebp-0x16u,0)=0x22u;
M8(ebp-0x15u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x16u,0));
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
SG(ebx);CP(0x230d704)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230df60;}
L230d70f:;
ecx=(eax+2);
M32(ebp-0x68u,0)=eax;
edx=0;
M32(ebp-0x60u,0)=ecx;
M16(eax,0)=(u16)edx;
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0x168u);
M32(ebp-0x168u,0)=edx;
SG(ebx);SG(edi);CP(0x230d731)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xcu;
esi=0;

L230d740:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x18u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x16u,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x68u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d740;}
L230d77a:;
edx=M32(ebp-0x68u,0);
ecx=edx;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x138u,0)=0xfu;
M8(ebp-0x14cu,0)=0x0u;
esi=(ecx+1);
L230d7a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230d7a7;}
L230d7ae:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14cu);
CP(0x230d7bd)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x1cu,0)=0x25u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230d813;}
L230d7cf:;
eax=M32(ebp-0x60u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d7ee;}
L230d7dd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230dea0;}
L230d7ee:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x230d7fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
L230d813:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x15u;
M8(ebp-0x4u,0)=0xeu;
edx=(ebp-0x14cu);
{u32 a=M32(ebp-0x138u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x27cu);
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x14cu,0);}
CP(0x230d84a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d88e;}
L230d85c:;
ecx=M32(ebp-0x14cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d87d;}
L230d86c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230dea5;}
L230d87d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x230d887)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L230d88e:;
eax=(ebp-0xd4u);
M32(ebp-0x13cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x27cu);
M32(ebp-0x138u,0)=0xfu;
M8(ebp-0x14cu,0)=0x0u;
M32(ebp-0xd4u,0)=0xcu;
CP(0x230d8c5)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=0x103u;
M16(ebp-0x5au,0)=(u16)eax;
M8(ebp-0x58u,0)=0x22u;
M8(ebp-0x57u,0)=0x10u;
M8(ebp-0x56u,0)=0x60u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x58u,0));
M32(ebp-0x38u,0)=edi;
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
SG(ebx);CP(0x230d902)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
M32(ebp-0x74u,0)=eax;
esp=esp+0x4u;
M32(ebp-0xd8u,0)=edx;
ecx=(eax+3);
M32(ebp-0x6cu,0)=ecx;
M16(eax,0)=(u16)edx;
M8(eax,2)=(u8)edx;
M32(ebp-0x70u,0)=ecx;
ecx=(ebp-0xd8u);
SG(ebx);SG(edi);CP(0x230d92a)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x11u;
esi=0;
L230d933:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x5au,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x58u,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x74u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d933;}
L230d96d:;
edx=M32(ebp-0x74u,0);
ecx=edx;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x154u,0)=0x0u;
M32(ebp-0x150u,0)=0xfu;
M8(ebp-0x164u,0)=0x0u;
esi=(ecx+1);

L230d9a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230d9a0;}
L230d9a7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x164u);
CP(0x230d9b6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x74u,0);
M32(ebp-0x1cu,0)=0x95u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230da0c;}
L230d9c8:;
eax=M32(ebp-0x6cu,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230d9e7;}
L230d9d6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230deaa;}
L230d9e7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x230d9f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
L230da0c:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x55u;
M8(ebp-0x4u,0)=0x13u;
edx=(ebp-0x164u);
{u32 a=M32(ebp-0x150u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x164u,0);}
CP(0x230da3f)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x150u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230da83;}
L230da51:;
ecx=M32(ebp-0x164u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230da72;}
L230da61:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230deaf;}
L230da72:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x230da7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L230da83:;
M32(ebp-0x154u,0)=0x0u;
eax=0x103u;
M32(ebp-0x150u,0)=0xfu;
M8(ebp-0x164u,0)=0x0u;
M16(ebp-0x9eu,0)=(u16)eax;
M8(ebp-0x9cu,0)=0x5eu;
M8(ebp-0x9bu,0)=0x5fu;
M8(ebp-0x9au,0)=0x15u;
M8(ebp-0x99u,0)=0xaeu;
M8(ebp-0x98u,0)=0xe4u;
M8(ebp-0x97u,0)=0x21u;
M8(ebp-0x96u,0)=0x74u;
M8(ebp-0x95u,0)=0x65u;
M8(ebp-0x94u,0)=0x64u;
M8(ebp-0x93u,0)=0x65u;
M8(ebp-0x92u,0)=0x45u;
M8(ebp-0x91u,0)=0x60u;
M8(ebp-0x90u,0)=0xe9u;
M8(ebp-0x8fu,0)=0x6au;
M8(ebp-0x8eu,0)=0x61u;
M8(ebp-0x8du,0)=0x64u;
M8(ebp-0x8cu,0)=0x7du;
M8(ebp-0x8bu,0)=0x42u;
M8(ebp-0x8au,0)=0x40u;
M8(ebp-0x89u,0)=0xb4u;
M8(ebp-0x88u,0)=0xe8u;
M8(ebp-0x87u,0)=0x60u;
M8(ebp-0x86u,0)=0x6cu;
M8(ebp-0x85u,0)=0x24u;
M8(ebp-0x84u,0)=0x66u;
M8(ebp-0x83u,0)=0x65u;
M8(ebp-0x82u,0)=0x4du;
M8(ebp-0x81u,0)=0x6u;
M8(ebp-0x80u,0)=0xe4u;
M8(ebp-0x7fu,0)=0x62u;
M8(ebp-0x7eu,0)=0x72u;
M8(ebp-0x7du,0)=0x79u;
M8(ebp-0x7cu,0)=0x6au;
M8(ebp-0x7bu,0)=0x55u;
M8(ebp-0x7au,0)=0x13u;
M8(ebp-0x79u,0)=0xf2u;
M8(ebp-0x78u,0)=0xe4u;
M8(ebp-0x77u,0)=0x3bu;
M8(ebp-0x76u,0)=0x22u;
M8(ebp-0x75u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9cu,0));
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x21u);
M8(ebp-0x21u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x28u;
ecx=(ebp-0x104u);
CP(0x230dbba)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x9cu);
M8(ebp-0x4u,0)=0x15u;
edi=0;
edx=edx-M32(ebp-0x104u,0);
M32(ebp-0x20u,0)=edx;

L230dbd0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x9eu,0));
esi=M32(ebp-0x104u,0);
ecx=(u16)eax;
esi=esi+edi;
M32(ebp-0x10u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
eax=(edi+ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x10u,0);
ecx=ecx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 t=(ebp-0x10u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x10u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=M32(ebp-0x20u,0);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230dbd0;}
L230dc12:;
esi=M32(ebp-0x104u,0);
ecx=(ebp-0x180u);
esp-=4;M32(esp,0)=esi;
CP(0x230dc24)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230dc5b;}
L230dc28:;
eax=M32(ebp-0xfcu,0);
ecx=(ebp-0x104u);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x230dc3d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
L230dc5b:;
M32(ebp-0x1cu,0)=0x355u;
esi=M32(ebp-0x38u,0);
edx=(ebp-0x180u);
M8(ebp-0x4u,0)=0x16u;
ecx=esi;
{u32 a=M32(ebp-0x16cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x170u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x180u,0);}
CP(0x230dc8a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230dcaf;}
L230dc9c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x180u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x230dcaf)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230dcaf:;
eax=M32(ebp-0xd0u,0);
ecx=esi;
eax=eax+0x3cu;
M32(ebp-0x170u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x16cu,0)=0xfu;
M8(ebp-0x180u,0)=0x0u;
CP(0x230dcdb)g_esp=esp;eax=f_22e3360(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xd4u,0)=eax;
eax=0x103u;
M16(ebp-0x48u,0)=(u16)eax;
M8(ebp-0x46u,0)=0x38u;
M8(ebp-0x45u,0)=0x46u;
M8(ebp-0x44u,0)=0x1u;
M8(ebp-0x43u,0)=0xacu;
M8(ebp-0x42u,0)=0xf5u;
M8(ebp-0x41u,0)=0x64u;
M8(ebp-0x40u,0)=0x22u;
M8(ebp-0x3fu,0)=0x73u;
M8(ebp-0x3eu,0)=0x69u;
M8(ebp-0x3du,0)=0x63u;
M8(ebp-0x3cu,0)=0x1au;
M8(ebp-0x3bu,0)=0x60u;
M8(ebp-0x3au,0)=0x81u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x46u,0));
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x12u);
M8(ebp-0x12u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xdu;
ecx=(ebp-0x34u);
CP(0x230dd34)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x17u;
edx=(ebp-0x46u);
edi=0;
edx=edx-M32(ebp-0x34u,0);
M32(ebp-0xd8u,0)=edx;
L230dd46:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x48u,0));
esi=M32(ebp-0x34u,0);
ecx=(u16)eax;
esi=esi+edi;
M32(ebp-0x18u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
eax=(edi+ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x18u,0);
ecx=ecx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 t=(ebp-0x18u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x18u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=M32(ebp-0xd8u,0);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230deb4;}
L230dd89:;
goto L230dd46;
L230dd8b:;
x0=v_q(M64(ecx,80));
esi=M32(ecx,60);
M64(ebp-0x5cu,0)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
M32(ebp-0x4u,0)=0x1au;
CP(0x230ddc0)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
x0=v_q(M64(ebp-0x5cu,0));
eax=M32(ebp-0x30u,0);
M64(ebp-0x1a8u,0)=v_lo64(x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230dddc;}
L230ddd4:;
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230ddee;}
L230dddc:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
CP(0x230dde8)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
L230ddee:;
ecx=M32(ebp-0x34u,0);
edx=(ebp-0xf8u);
M32(ebp-0x48u,0)=edx;
edx=(ebp-0x1a8u);
edi=edi*eax;
M32(ebp-0x44u,0)=edx;
edx=(ebp-0x12u);
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x34u);
M32(ebp-0xf4u,0)=eax;
M32(ebp-0x3cu,0)=edx;
eax=edi;
M32(ebp-0xf8u,0)=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230de4f;}
L230de2e:;

L230de30:;
x0=v_q(M64(ebp-0x1a8u,0));
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230de4f;}
L230de47:;
ecx=M32(ebp-0xf8u,0);
goto L230de30;
L230de4f:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x48u);
CP(0x230de58)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=M32(ebp-0xd0u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1bu;
ecx=(ecx+12);
CP(0x230de74)g_esp=esp;eax=f_227b180(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230de86;}
L230de7b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230de83)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230de86:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L230de96:;
SG(ebx);SG(edi);CP(0x230de9b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230de9b);
L230de9b:;
SG(ebx);SG(edi);CP(0x230dea0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230dea0);
L230dea0:;
SG(ebx);SG(edi);CP(0x230dea5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230dea5);
L230dea5:;
SG(ebx);SG(edi);CP(0x230deaa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230deaa);
L230deaa:;
SG(ebx);SG(edi);CP(0x230deaf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230deaf);
L230deaf:;
SG(ebx);SG(edi);CP(0x230deb4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230deb4);
L230deb4:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x198u);
CP(0x230dec2)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x230deca)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x18u;
edx=(ebp-0x198u);
{u32 a=M32(ebp-0x184u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x188u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0xd4u,0);
ecx=esi;
if((ca>=cb)){edx=M32(ebp-0x198u,0);}
CP(0x230def5)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x184u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230df1a;}
L230df07:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x198u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x230df1a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230df1a:;
ecx=(ebp-0xf4u);
CP(0x230df25)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x230df2d)g_esp=esp;eax=f_22e3360(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x27cu);
CP(0x230df3f)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a4u);
M8(ebp-0x4u,0)=0x19u;
CP(0x230df4f)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x1a4u);
esp-=4;M32(esp,0)=eax;
CP(0x230df60)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230df60:;
ecx=(ebp-0x1b4u);
CP(0x230df6b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1b4u);
esp-=4;M32(esp,0)=eax;
CP(0x230df7c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230df7c:;
ecx=(ebp-0x1c0u);
CP(0x230df87)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
CP(0x230df98)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230df98:;
ecx=(ebp-0x1ccu);
CP(0x230dfa3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
CP(0x230dfb4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x230dfb4);
}
u32 f_230dfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L230dfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
eax=M32(edi,4);
{u32 a=eax,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230dfdd;}
L230dfd5:;
M32(esi,60)=eax;
SG(ebx);CP(0x230dfdd)g_esp=esp;eax=f_230d140(ecx,0);esp+=4;edx=RG(edx);
L230dfdd:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230dff3;}
L230dfed:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230dffe;}
L230dff3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x230dffe)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L230dffe:;
eax=M32(esi,4);
ecx=(ebp-0x10u);
edi=M32(esi,0);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x28u,0)=ecx;
ecx=(ebp-0x1u);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=edi;
ecx=M32(esi,8);
ecx=ecx*eax;
M32(ebp-0x20u,0)=esi;
eax=ecx;
M32(ebp-0x8u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=0;
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230e057;}
L230e037:;

L230e040:;
eax=M32(ebp-0x1cu,0);
x0=MV(eax+ecx*8,0);
MV(edi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e057;}
L230e052:;
edi=M32(ebp-0x10u,0);
goto L230e040;
L230e057:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
CP(0x230e062)g_esp=esp;eax=f_230e450(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x230e06f)g_esp=esp;eax=f_230e1c0(ecx,0);esp+=8;
ecx=M32(esi,4);
x3=(V){0,0,0,0};
ecx=ecx*M32(esi,8);
eax=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230e0c5;}
L230e07f:;
x4=v_q(M64(0x3990480u,0));

L230e090:;
x2=v_q(M64(eax,0));
x0=x4;
x2=S_subsd(x2,v_q(M64(esi,88)));
x0=S_subsd(x0,v_q(M64(esi,88)));
x2=S_divsd(x2,x0);
{double a=v_g(x2),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L230e0b0;}
L230e0ab:;
x2=x4;
goto L230e0b9;
L230e0b0:;
{double a=v_g(x3),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L230e0b9;}
L230e0b6:;
x2=x3;
L230e0b9:;
M64(eax,0)=v_lo64(x2);
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e090;}
L230e0c5:;
eax=M32(esi,8);
edi=M32(esi,4);
eax=eax*edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230e0d7;}
L230e0d2:;
x0=x3;
goto L230e0ea;
L230e0d7:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
CP(0x230e0ea)g_esp=esp;eax=f_230e300(ecx,0);esp+=4;x0=g_x0;
L230e0ea:;
x1=v_d(edi);
edx=0;
x1=S_cvtdq2pd(x1,x1);
M64(esi,48)=v_lo64(x3);
x0=S_divsd(x0,x1);
M64(esi,40)=v_lo64(x0);
ecx=M32(esi,68);
eax=ecx;
edi=M32(esi,64);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230e143;}
L230e113:;
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230e1ae;}
L230e120:;
eax=M32(edi+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esi,0);
x3=v_q(M64(ecx+eax*8,0));
x3=S_addsd(x3,v_q(M64(esi,48)));
M64(esi,48)=v_lo64(x3);
ecx=M32(esi,68);
eax=ecx;
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e113;}
L230e143:;
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x3=S_divsd(x3,x0);
{double a=v_g(x3),b=MD(esi,96);da=a;db=b;}
M64(esi,48)=v_lo64(x3);
if((da>db)){goto L230e182;}
L230e16c:;
x0=v_q(M64(esi,40));
{double a=v_g(x0),b=MD(esi,104);da=a;db=b;}
if((da>db)){goto L230e182;}
L230e178:;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230e188;}
L230e17f:;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L230e185;
L230e182:;
eax=M32(esi,112);
L230e185:;
M32(esi,56)=eax;
L230e188:;
esp=esp-0xcu;
edi=(esi+12);
ecx=esp;
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x230e199)g_esp=esp;eax=f_228d910(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x230e1a4)g_esp=esp;eax=f_228b390(ecx,edx);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L230e1ae:;
CP(0x230e1b3)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x230e1b3);
}
u32 f_230e1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L230e1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,4),b=0xafu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230e2fa;}
L230e1d7:;
edx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(edx,1112));
M64(eax,0)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1136));
M64(eax,8)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1152));
M64(eax,16)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1160));
M64(eax,24)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1176));
M64(eax,32)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1192));
M64(eax,40)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1208));
M64(eax,48)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1232));
M64(eax,56)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1248));
M64(eax,64)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1264));
M64(eax,72)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1288));
M64(eax,80)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1304));
M64(eax,88)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1320));
M64(eax,96)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1336));
M64(eax,104)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1352));
M64(eax,112)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1368));
M64(eax,120)=v_lo64(x0);
ecx=M32(esi,0);
eax=M32(edi,0);
x0=v_q(M64(ecx,1384));
M64(eax,128)=v_lo64(x0);
L230e2fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_230e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L230e300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,8);
esi=esi*M32(eax,4);
eax=esi;
M32(esp,12)=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edi=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+edx;
edx=M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,8)=eax;
{u32 b=edi,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L230e3eb;}
L230e33b:;
x1=MV(edx,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230e386;}
L230e343:;
esi=M32(esp,8);
eax=0x4u;
x2=MV(edx,16);
ecx=(esi*4);
esi=M32(esp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230e372;}
L230e35f:;

L230e360:;
x1=S_addpd(x1,MV(edx+eax*8,0));
x2=S_addpd(x2,MV(edx+eax*8,16));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230e360;}
L230e372:;
x1=S_addpd(x1,x2);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230e386;}
L230e37a:;
eax=M32(esp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_addpd(x1,MV(eax+edx,0));
L230e386:;
x0=x1;
x0=S_unpckhpd(x0,x1);
x1=S_addsd(x1,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e3e2;}
L230e395:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230e3d1;}
L230e39e:;
ecx=esi;
eax=(edx+16);
ecx=ecx-edi;
eax=(eax+edi*8);
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(edi+ecx*4);
L230e3b2:;
x1=S_addsd(x1,v_q(M64(eax-0x10u,0)));
x1=S_addsd(x1,v_q(M64(eax-0x8u,0)));
x1=S_addsd(x1,v_q(M64(eax,0)));
x1=S_addsd(x1,v_q(M64(eax,8)));
eax=eax+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e3b2;}
L230e3cd:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e3e2;}
L230e3d1:;
eax=(edx+edi*8);
esi=esi-edi;
L230e3d6:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=eax+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e3d6;}
L230e3e2:;
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L230e3eb:;
x0=v_q(M64(edx,0));
edi=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230e440;}
L230e3f8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230e42f;}
L230e3fd:;
ecx=(esi-0x5u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4+1);

L230e410:;
x0=S_addsd(x0,v_q(M64(eax-0x10u,0)));
x0=S_addsd(x0,v_q(M64(eax-0x8u,0)));
x0=S_addsd(x0,v_q(M64(eax,0)));
x0=S_addsd(x0,v_q(M64(eax,8)));
eax=eax+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e410;}
L230e42b:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e440;}
L230e42f:;
eax=(edx+edi*8);
esi=esi-edi;
L230e434:;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e434;}
L230e440:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_230e450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L230e450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e512;}
L230e469:;
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,4);
edi=M32(eax,0);
eax=M32(ecx,0);
if(((i32)fa<(i32)fb)){goto L230e519;}
L230e47d:;
eax=M32(eax,0);
ecx=(ebx+3);
M32(esp,16)=eax;
ecx=(edi+ecx*8);
edx=edi;
edx=edx-M32(esp,16);
M32(esp,20)=edx;
eax=(eax+ebx*8);
edx=esi;
eax=eax+0x8u;
esi=M32(esp,20);
edx=edx-ebx;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=(ebx+edx*4);

L230e4b0:;
x0=v_q(M64(ecx-0x18u,0));
eax=(eax+32);
M64(eax-0x28u,0)=v_lo64(x0);
ecx=(ecx+32);
x0=v_q(M64(esi+eax-0x20u,0));
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x28u,0));
M64(eax-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x20u,0));
M64(eax-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e4b0;}
L230e4e4:;
esi=M32(ebp,8);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230e512;}
L230e4eb:;
ecx=M32(esp,16);
L230e4ef:;
edi=edi-ecx;
eax=(ecx+ebx*8);
esi=esi-ebx;

L230e500:;
x0=v_q(M64(eax+edi,0));
eax=(eax+8);
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230e500;}
L230e512:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L230e519:;
ecx=M32(eax,0);
goto L230e4ef;
}
u32 f_230e520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L230e520:;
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
esp-=4;M32(esp,0)=0x283e04du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x220u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xb4u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=0x0u;
edi=edx;
M32(ebp-0x18u,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=0x2aaaaaabu;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x20u,0)=0x1u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L230e5b4;}
L230e5a1:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1a9;}
L230e5ac:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x230e5b4)g_esp=esp;eax=f_230f900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L230e5b4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14cu);
CP(0x230e5c3)g_esp=esp;eax=f_230f890(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x1u;
edi=M32(edi,0);
M32(ebp-0x14u,0)=edi;
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230e78e;}
L230e5e0:;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
esi=M32(ebx,8);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,4);
eax=ecx;
edx=M32(edi,0);
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230e65b;}
L230e621:;
esi=0;
L230e623:;
ecx=M32(ebp-0x1cu,0);
esi=(esi+16);
eax=M32(ebp-0x14cu,0);
x0=v_q(M64(edx+ecx*8,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax+esi-0x10u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(eax+esi-0x8u,0)=v_lo64(x0);
edx=M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,4);
eax=ecx;
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e623;}
L230e658:;
esi=M32(ebp-0x18u,0);
L230e65b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230e67e;}
L230e65f:;
ecx=ecx-edx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x14cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x230e679)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L230e684;
L230e67e:;
if(((i32)fr<0)){goto L230e7ae;}
L230e684:;
edx=(ebp-0x98u);
ecx=(ebp-0x14cu);
CP(0x230e695)g_esp=esp;eax=f_230fb10(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0xb4u,0);
ecx=M32(ebx,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi,4);
M32(ebp-0x128u,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230e6be;}
L230e6af:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x230e6b8)g_esp=esp;eax=f_af1a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=(esi+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L230e6cd;
L230e6be:;
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x230e6cd)g_esp=esp;eax=f_230f9b0(ecx,0);esp+=12;edx=RG(edx);
L230e6cd:;
esi=M32(esi,4);
M32(ebp-0x18u,0)=0x0u;
ecx=M32(esi-0xcu,0);
eax=M32(esi-0x8u,0);
eax=eax-ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230e73b;}
L230e6e9:;
edi=M32(ebp-0x98u,0);

L230e6f0:;
x1=v_q(M64(edi,0));
x0=v_q(M64(edi,8));
x1=S_mulsd(x1,x1);
x0=S_mulsd(x0,x0);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L230e714;}
L230e70e:;
x0=S_sqrtsd(x0,x0);
goto L230e719;
L230e714:;
g_x0=x0;CP(0x230e719)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230e719:;
ecx=M32(ebp-0x18u,0);
edi=edi+0x10u;
eax=M32(ebp-0x1cu,0);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi-0x8u,0);
eax=eax-M32(esi-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e6f0;}
L230e738:;
edi=M32(ebp-0x14u,0);
L230e73b:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230e779;}
L230e749:;
eax=M32(ebp-0x90u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x230e75b)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
L230e779:;
edi=edi+0xcu;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230e5e0;}
L230e788:;
esi=M32(ebp-0xb4u,0);
L230e78e:;
ecx=(ebp-0x14cu);
SG(ebx);SG(edi);CP(0x230e799)g_esp=esp;eax=f_89d230(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L230e7ae:;
ecx=(ebp-0x230u);
SG(ebx);CP(0x230e7b9)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x103u;
M16(ebp-0x36u,0)=(u16)eax;
M8(ebp-0x34u,0)=0x5du;
M8(ebp-0x33u,0)=0x62u;
M8(ebp-0x32u,0)=0x32u;
M8(ebp-0x31u,0)=0x8fu;
M8(ebp-0x30u,0)=0xd2u;
M8(ebp-0x2fu,0)=0x3bu;
M8(ebp-0x2eu,0)=0x22u;
M8(ebp-0x2du,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
SG(ebx);CP(0x230e80e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f18d;}
L230e81e:;
ecx=(edi+8);
M32(ebp-0xa4u,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x9cu,0)=ecx;
M64(edi,0)=v_lo64(x0);
M32(ebp-0xa0u,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=0x6u;
edx=(ebp-0x34u);
M32(ebp-0x18u,0)=ecx;
edx=edx-edi;
M32(ebp-0x2cu,0)=edx;

L230e850:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x36u,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x24u,0);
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
edx=M32(ebp-0x2cu,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e850;}
L230e893:;
ecx=edi;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0xfu;
M8(ebp-0xccu,0)=0x0u;
edx=(ecx+1);

L230e8c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230e8c0;}
L230e8c7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xccu);
CP(0x230e8d6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x9cu,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x5u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e903;}
L230e8f0:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1ae;}
L230e901:;
edi=ecx;
L230e903:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x230e910)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x20u,0)=0x3u;
M8(ebp-0x4u,0)=0x8u;
edx=(ebp-0xccu);
{u32 a=M32(ebp-0xb8u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x230u);
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xccu,0);}
CP(0x230e968)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
eax=M32(ebp-0xb8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e9a8;}
L230e97a:;
ecx=M32(ebp-0xccu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230e99b;}
L230e98a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1ae;}
L230e99b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x230e9a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230e9a8:;
M32(ebp-0xbcu,0)=0x0u;
eax=0x103u;
M32(ebp-0xb8u,0)=0xfu;
M8(ebp-0xccu,0)=0x0u;
M16(ebp-0x7cu,0)=(u16)eax;
M8(ebp-0x7au,0)=0x75u;
M8(ebp-0x79u,0)=0x5fu;
M8(ebp-0x78u,0)=0x4u;
M8(ebp-0x77u,0)=0xb5u;
M8(ebp-0x76u,0)=0xecu;
M8(ebp-0x75u,0)=0x64u;
M8(ebp-0x74u,0)=0x71u;
M8(ebp-0x73u,0)=0x58u;
M8(ebp-0x72u,0)=0x69u;
M8(ebp-0x71u,0)=0x66u;
M8(ebp-0x70u,0)=0x50u;
M8(ebp-0x6fu,0)=0x32u;
M8(ebp-0x6eu,0)=0xeeu;
M8(ebp-0x6du,0)=0x60u;
M8(ebp-0x6cu,0)=0x5au;
M8(ebp-0x6bu,0)=0x7fu;
M8(ebp-0x6au,0)=0x6au;
M8(ebp-0x69u,0)=0x53u;
M8(ebp-0x68u,0)=0x3cu;
M8(ebp-0x67u,0)=0xb3u;
M8(ebp-0x66u,0)=0xe9u;
M8(ebp-0x65u,0)=0x66u;
M8(ebp-0x64u,0)=0x72u;
M8(ebp-0x63u,0)=0x76u;
M8(ebp-0x62u,0)=0x67u;
M8(ebp-0x61u,0)=0x73u;
M8(ebp-0x60u,0)=0xeu;
M8(ebp-0x5fu,0)=0x23u;
M8(ebp-0x5eu,0)=0xe2u;
M8(ebp-0x5du,0)=0x3u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x7au,0));
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=0x1eu;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
SG(ebx);CP(0x230ea70)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f22c;}
L230ea80:;
x0=(V){0,0,0,0};
M32(ebp-0xb0u,0)=edi;
MV(edi,0)=x0;
ecx=(edi+30);
M64(edi,16)=v_lo64(x0);
M32(edi,24)=0x0u;
M32(ebp-0xa8u,0)=ecx;
M16(edi,28)=0x0u;
M32(ebp-0xacu,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=0xcu;
edx=(ebp-0x7au);
M32(ebp-0x18u,0)=ecx;
edx=edx-edi;
M32(ebp-0x24u,0)=edx;
L230eac1:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x7cu,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x2cu,0);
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
edx=M32(ebp-0x24u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230eac1;}
L230eb04:;
ecx=edi;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0xfu;
M8(ebp-0xe4u,0)=0x0u;
edx=(ecx+1);

L230eb30:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230eb30;}
L230eb37:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xe4u);
CP(0x230eb46)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0xa8u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x13u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230eb73;}
L230eb60:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1ae;}
L230eb71:;
edi=ecx;
L230eb73:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x230eb80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0x20u,0)=0xbu;
M8(ebp-0x4u,0)=0xeu;
edx=(ebp-0xe4u);
{u32 a=M32(ebp-0xd0u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x230u);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xe4u,0);}
CP(0x230ebd8)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
eax=M32(ebp-0xd0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ec18;}
L230ebea:;
ecx=M32(ebp-0xe4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ec0b;}
L230ebfa:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1b3;}
L230ec0b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x230ec15)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230ec18:;
M32(ebp-0xd4u,0)=0x0u;
eax=0x103u;
M32(ebp-0xd0u,0)=0xfu;
M8(ebp-0xe4u,0)=0x0u;
M16(ebp-0x1cu,0)=(u16)eax;
M8(ebp-0x1au,0)=0x22u;
M8(ebp-0x19u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1au,0));
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
SG(ebx);CP(0x230ec70)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f210;}
L230ec80:;
ecx=(edi+2);
M32(ebp-0x8cu,0)=edi;
eax=0;
M32(ebp-0x84u,0)=ecx;
M16(edi,0)=(u16)eax;
M32(ebp-0x88u,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=0x11u;
edx=(ebp-0x1au);
M32(ebp-0x18u,0)=ecx;
edx=edx-edi;
M32(ebp-0x24u,0)=edx;

L230ecb0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1cu,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x2cu,0);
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
edx=M32(ebp-0x24u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ecb0;}
L230ecf3:;
ecx=edi;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0xfu;
M8(ebp-0xfcu,0)=0x0u;
edx=(ecx+1);

L230ed20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230ed20;}
L230ed27:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xfcu);
CP(0x230ed36)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
eax=M32(ebp-0x84u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x4bu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ed63;}
L230ed50:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1ae;}
L230ed61:;
edi=ecx;
L230ed63:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x230ed70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x20u,0)=0x2bu;
M8(ebp-0x4u,0)=0x13u;
edx=(ebp-0xfcu);
{u32 a=M32(ebp-0xe8u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x230u);
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xfcu,0);}
CP(0x230edc8)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
eax=M32(ebp-0xe8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ee0c;}
L230edda:;
ecx=M32(ebp-0xfcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230edfb;}
L230edea:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1b8;}
L230edfb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x230ee05)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L230ee0c:;
eax=(ebp-0x124u);
M32(ebp-0xecu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x230u);
M32(ebp-0xe8u,0)=0xfu;
M8(ebp-0xfcu,0)=0x0u;
M32(ebp-0x124u,0)=0x22u;
CP(0x230ee43)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=0x103u;
M16(ebp-0x3cu,0)=(u16)eax;
M8(ebp-0x3au,0)=0x22u;
M8(ebp-0x39u,0)=0x10u;
M8(ebp-0x38u,0)=0x60u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3au,0));
M32(ebp-0x24u,0)=edi;
M8(ebp-0x4u,0)=0x15u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x230ee80)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
M32(ebp-0x5cu,0)=eax;
esp=esp+0x4u;
M32(ebp-0x80u,0)=edx;
ecx=(eax+3);
M32(ebp-0x54u,0)=ecx;
M16(eax,0)=(u16)edx;
M8(eax,2)=(u8)edx;
M32(ebp-0x58u,0)=ecx;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0x230eea2)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x16u;
esi=0;

L230eeb0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3cu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x3au,0));
eax=(u16)eax;
M32(ebp-0x2cu,0)=eax;
eax=eax+esi;
M8(ebp-0x25u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x2cu,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x5cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x25u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230eeb0;}
L230eeea:;
edx=M32(ebp-0x5cu,0);
ecx=edx;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0xfu;
M8(ebp-0x114u,0)=0x0u;
esi=(ecx+1);
L230ef17:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230ef17;}
L230ef1e:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x114u);
CP(0x230ef2d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x20u,0)=0x12bu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230ef83;}
L230ef3f:;
eax=M32(ebp-0x54u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ef5e;}
L230ef4d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1bd;}
L230ef5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x230ef6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
L230ef83:;
M32(ebp-0x4u,0)=0x3u;
M32(ebp-0x20u,0)=0xabu;
M8(ebp-0x4u,0)=0x18u;
edx=(ebp-0x114u);
{u32 a=M32(ebp-0x100u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x114u,0);}
CP(0x230efb6)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
eax=M32(ebp-0x100u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230effa;}
L230efc8:;
ecx=M32(ebp-0x114u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230efe9;}
L230efd8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f1c2;}
L230efe9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x230eff3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L230effa:;
M32(ebp-0x104u,0)=0x0u;
eax=0x103u;
M32(ebp-0x100u,0)=0xfu;
M8(ebp-0x114u,0)=0x0u;
M16(ebp-0x50u,0)=(u16)eax;
M8(ebp-0x4eu,0)=0x4fu;
M8(ebp-0x4du,0)=0x42u;
M8(ebp-0x4cu,0)=0xfu;
M8(ebp-0x4bu,0)=0xaeu;
M8(ebp-0x4au,0)=0xe7u;
M8(ebp-0x49u,0)=0x21u;
M8(ebp-0x48u,0)=0x64u;
M8(ebp-0x47u,0)=0x62u;
M8(ebp-0x46u,0)=0x7cu;
M8(ebp-0x45u,0)=0x30u;
M8(ebp-0x44u,0)=0x4cu;
M8(ebp-0x43u,0)=0x25u;
M8(ebp-0x42u,0)=0xefu;
M8(ebp-0x41u,0)=0x64u;
M8(ebp-0x40u,0)=0x72u;
M8(ebp-0x3fu,0)=0x64u;
M8(ebp-0x3eu,0)=0x39u;
M8(ebp-0x3du,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4eu,0));
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x26u);
M8(ebp-0x26u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x12u;
ecx=(ebp-0x120u);
CP(0x230f07f)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
edx=(ebp-0x4eu);
edi=0;
edx=edx-M32(ebp-0x120u,0);
M32(ebp-0x80u,0)=edx;
L230f091:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x50u,0));
esi=M32(ebp-0x120u,0);
ecx=(u16)eax;
esi=esi+edi;
M32(ebp-0x1cu,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
eax=(edi+ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x1cu,0);
ecx=ecx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 t=(ebp-0x1cu);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x1cu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=M32(ebp-0x80u,0);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f091;}
L230f0d0:;
esi=M32(ebp-0x120u,0);
ecx=esi;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x12cu,0)=0xfu;
M8(ebp-0x140u,0)=0x0u;
edx=(ecx+1);
L230f100:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230f100;}
L230f107:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x140u);
CP(0x230f116)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f12f;}
L230f11a:;
eax=M32(ebp-0x118u,0);
ecx=(ebp-0x120u);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x230f12f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230f12f:;
M32(ebp-0x20u,0)=0x6abu;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x140u);
M8(ebp-0x4u,0)=0x1bu;
{u32 a=M32(ebp-0x12cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x130u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x140u,0);}
CP(0x230f15c)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
eax=M32(ebp-0x12cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f1dd;}
L230f16e:;
ecx=M32(ebp-0x140u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f1cc;}
L230f17e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230f1cc;}
L230f18b:;
goto L230f1c7;
L230f18d:;
ecx=(ebp-0x17cu);
CP(0x230f198)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x17cu);
esp-=4;M32(esp,0)=eax;
CP(0x230f1a9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230f1a9:;
CP(0x230f1ae)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x230f1ae);
L230f1ae:;
SG(ebx);SG(edi);CP(0x230f1b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1b3);
L230f1b3:;
SG(ebx);SG(edi);CP(0x230f1b8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1b8);
L230f1b8:;
SG(ebx);SG(edi);CP(0x230f1bd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1bd);
L230f1bd:;
SG(ebx);SG(edi);CP(0x230f1c2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1c2);
L230f1c2:;
SG(ebx);SG(edi);CP(0x230f1c7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1c7);
L230f1c7:;
SG(ebx);SG(edi);CP(0x230f1cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f1cc);
L230f1cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x230f1d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L230f1dd:;
eax=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x230u);
CP(0x230f1ef)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x158u);
M8(ebp-0x4u,0)=0x1du;
CP(0x230f1ff)g_esp=esp;eax=f_9237b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfbb4u;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
CP(0x230f210)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230f210:;
ecx=(ebp-0x164u);
CP(0x230f21b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
CP(0x230f22c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L230f22c:;
ecx=(ebp-0x170u);
CP(0x230f237)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
CP(0x230f248)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x230f248);
}
u32 f_230f250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230f250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ebx=ecx;
M32(esp,24)=ebx;
CP(0x230f26a)g_esp=esp;eax=f_230e520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,4);
esp=esp+0x4u;
esi=M32(ebx,0);
M32(esp,16)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230f2fe;}
L230f27e:;

L230f280:;
eax=M32(esi,4);
edi=0;
ebx=M32(esi,0);
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f2ea;}
L230f290:;
eax=M32(ebp,8);
x1=v_q(M64(0x3990480u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
M64(esp,24)=v_lo64(x1);

L230f2c0:;
x0=v_q(M64(ebx+edi*8,0));
x1=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x230f2d2)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(esp,24)));
M64(ebx+edi*8,0)=v_lo64(x0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f2c0;}
L230f2ea:;
esi=esi+0xcu;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230f280;}
L230f2f3:;
eax=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L230f2fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_230f310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230f310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e07eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
ecx=M32(eax,4);
edx=M32(eax,0);
eax=ecx;
eax=eax-edx;
M32(ebp-0x28u,0)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f4ea;}
L230f379:;
eax=M32(ebp,8);

L230f380:;
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-esi;
esi=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,4);
if((ca<cb)){esi=ecx;}
M32(ebp-0x24u,0)=esi;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230f3ab;}
L230f39c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x230f3a5)g_esp=esp;eax=f_af1a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=(edi+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L230f3bd;
L230f3ab:;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x230f3b7)g_esp=esp;eax=f_230f9b0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=esi;
L230f3bd:;
edx=M32(edi,4);
ecx=0;
edx=edx-0xcu;
M32(ebp-0x34u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f4b8;}
L230f3d0:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f47c;}
L230f3d9:;
edx=M32(edx,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
edx=(edx+esi*8);
eax=M32(eax,0);
edx=edx+0xfffffff8u;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=eax;
edi=eax;
eax=(eax+edx*4);
M32(ebp-0x2cu,0)=eax;
eax=(edx-0x1u);
eax=eax+esi;
eax=(edi+eax*4);
edi=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f412;}
L230f40a:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230f47f;}
L230f412:;
eax=esi;
edi=(edx*4+16);
edx=M32(ebp-0x1cu,0);
eax=eax&0xfffffff8u;
esi=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
eax=0x20u;
M32(ebp-0x30u,0)=edi;

L230f430:;
x1=v_q(M64(edi+edx-0x10u,0));
edi=(edi+32);
x0=S_cvtps2pd(x0,x1);
eax=(eax+64);
ecx=ecx+0x8u;
x1=v_q(M64(edi+edx-0x28u,0));
MV(eax+esi-0x60u,0)=x0;
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+edx-0x20u,0));
MV(eax+esi-0x50u,0)=x0;
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+edx-0x18u,0));
MV(eax+esi-0x40u,0)=x0;
x0=S_cvtps2pd(x0,x1);
MV(eax+esi-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f430;}
L230f476:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
L230f47c:;
edx=M32(ebp-0x10u,0);
L230f47f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230f4b8;}
L230f483:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x34u,0);
eax=M32(eax,0);
edi=M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=(ecx+edx);
edx=M32(ebp-0x30u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}

L230f4a0:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_cvtps2pd(x0,x0);
M64(edi+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f4a0;}
L230f4b5:;
edi=M32(ebp-0x14u,0);
L230f4b8:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,4);
edx=ecx;
eax=M32(eax,0);
edx=edx-eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L230f4ea;}
L230f4d3:;
esi=M32(ebp-0x10u,0);
esi=esi+M32(ebp,12);
eax=M32(ebp,8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=esi;
if((ca<cb)){goto L230f380;}
L230f4ea:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_230f500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230f500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e0b6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x1cu,0)=x2[0];
fp_push((double)MF(ebp-0x1cu,0));
ebx=ecx;
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=0x0u;
esi=M32(eax,4);
esi=esi-M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x10u,0)=eax;
M32(ebp-0x28u,0)=esi;
CP(0x230f557)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
g_x0=x0;CP(0x230f567)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
fp_push((double)MF(ebp-0x20u,0));
edi=eax;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x18u,0)=edi;
CP(0x230f578)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
g_x0=x0;CP(0x230f588)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=eax;
eax=0x1u;
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230f610;}
L230f596:;
x0=(V){0,0,0,0};
ecx=esi;
x0=S_cvtsi2sd(x0,(i32)esi);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp-0x8u;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edi);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x24u,0)=x1[0];
fp_push((double)MF(ebp-0x24u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x230f5fc)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x24u,0));
g_x0=x0;CP(0x230f60c)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
L230f610:;
edi=(eax-0x1u);
edi=edi*edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
edi=edi+M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
CP(0x230f623)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x4cu,0);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x230f642)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
edi=edi-M32(ebp-0x28u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
eax=(esi+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x230f65f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x4cu);
M32(ebp-0x30u,0)=0x1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x230f68b)g_esp=esp;eax=f_230f310(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x20u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230f75d;}
L230f698:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f739;}
L230f6a2:;
eax=M32(ebx,4);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230f707;}
L230f6ac:;

L230f6b0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f700;}
L230f6b6:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f6d8;}
L230f6c5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f880;}
L230f6d6:;
ecx=edx;
L230f6d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x230f6e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L230f700:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230f6b0;}
L230f707:;
esi=M32(ebx,0);
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x230f725)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L230f739:;
eax=M32(edi,0);
M32(ebx,0)=eax;
eax=M32(edi,4);
M32(ebx,4)=eax;
eax=M32(edi,8);
M32(ebx,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L230f75d:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f78f;}
L230f764:;
edx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x230f76d)g_esp=esp;eax=f_22aa6c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ecx=M32(ebp-0x38u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x40u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x230f78f)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L230f78f:;
eax=M32(ebp,8);
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230f834;}
L230f79c:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x18u,0)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L230f834;}
L230f7ba:;
edi=0;
L230f7bc:;
eax=M32(ebx,0);
esi=0;
edx=(eax+edi);
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f811;}
L230f7cf:;

L230f7d0:;
eax=M32(ebp,8);
M32(ebp-0x28u,0)=esi;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f885;}
L230f7e1:;
eax=M32(ecx,0);
eax=M32(eax,8);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);CP(0x230f7f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
edx=edx+edi;
MD(ebp-0x2cu,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x2cu,0));
ecx=M32(edx,0);
M64(ecx+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edx,4);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f7d0;}
L230f811:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
edi=edi+0xcu;
esi=M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f7bc;}
L230f834:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f86d;}
L230f83f:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230f85d;}
L230f850:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f880;}
L230f85d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x230f86a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230f86d:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L230f880:;
SG(ebx);SG(edi);CP(0x230f885)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f885);
L230f885:;
CP(0x230f88a)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x230f88a);
}
u32 f_230f890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230f890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f8e3;}
L230f8b4:;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f8ed;}
L230f8bc:;
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x230f8c7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=eax;
esp=esp+0x4u;
x0=(V){0,0,0,0};
ecx=(esi+eax);
M32(ebx,8)=ecx;
L230f8d5:;
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L230f8d5;}
L230f8e0:;
M32(ebx,4)=eax;
L230f8e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L230f8ed:;
CP(0x230f8f2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x230f8f2);
}
u32 f_230f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L230f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,4);
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230f99b;}
L230f92a:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x230f939)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,4);
esi=eax;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=esi;
SG(ebx);CP(0x230f949)g_esp=esp;eax=f_22e51e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230f97f;}
L230f952:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x230f95b)g_esp=esp;eax=f_22aa6c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
esi=M32(edi,0);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x230f97c)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
L230f97f:;
eax=(ebx+ebx*2);
M32(edi,0)=esi;
eax=(esi+eax*4);
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L230f99b:;
CP(0x230f9a0)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x230f9a0);
}
u32 f_230f9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L230f9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e0d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
esi=M32(ebx,0);
edx=edx-esi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230fafc;}
L230fa10:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L230fac4;}
L230fa3b:;
esi=0x15555555u;
M32(ebp-0x18u,0)=esi;
L230fa43:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x230fa4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edi;
ecx=(eax+eax*2);
ecx=(edi+ecx*4);
eax=(ecx+12);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x230fa77)g_esp=esp;eax=f_af1a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,0);
edx=M32(ebx,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230fa98;}
L230fa85:;
edx=eax;
SG(ebx);CP(0x230fa8c)g_esp=esp;eax=f_22e51e0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebx,4);
esp=esp+0x4u;
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
L230fa98:;
SG(ebx);CP(0x230fa9d)g_esp=esp;eax=f_22e51e0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x230faae)g_esp=esp;eax=f_22e5180(ecx,0);esp+=16;edx=RG(edx);x2=g_x2;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L230fac4:;
eax=(edx+ecx);
esi=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230fb01;}
L230fad9:;
goto L230fa43;
L230fafc:;
CP(0x230fb01)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x230fb01);
L230fb01:;
CP(0x230fb06)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x230fb06);
}
u32 f_230fade(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L230fade:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x230fae8)g_esp=esp;eax=f_22aa360(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x230faf3)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x230fafc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x230fb01)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x230fb01);
}
u32 f_230fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L230fb10:;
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
esp-=4;M32(esp,0)=0x283e225u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x200u;
eax=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x28u,0)=eax;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
CP(0x230fb5f)g_esp=esp;eax=f_2311a80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
eax=S_tt(v_f(x1));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L23105e4;}
L230fb7e:;
ecx=(ebp-0x210u);
SG(ebx);CP(0x230fb89)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=0x103u;
M16(ebp-0x3eu,0)=(u16)eax;
M8(ebp-0x3cu,0)=0x5du;
M8(ebp-0x3bu,0)=0x62u;
M8(ebp-0x3au,0)=0x32u;
M8(ebp-0x39u,0)=0x8fu;
M8(ebp-0x38u,0)=0xd2u;
M8(ebp-0x37u,0)=0x3bu;
M8(ebp-0x36u,0)=0x22u;
M8(ebp-0x35u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3cu,0));
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
SG(ebx);CP(0x230fbe5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2310718;}
L230fbf5:;
eax=(edi+8);
M32(ebp-0xa0u,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=eax;
M64(edi,0)=v_lo64(x0);
M32(ebp-0x9cu,0)=eax;
ecx=0;
M32(ebp-0x4u,0)=0x2u;
edx=(ebp-0x3cu);
M32(ebp-0x1cu,0)=ecx;
edx=edx-edi;
M32(ebp-0x24u,0)=edx;
L230fc25:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3eu,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x34u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebp-0x24u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230fc25;}
L230fc68:;
ecx=edi;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0xfu;
M8(ebp-0xd0u,0)=0x0u;
edx=(ecx+1);
L230fc92:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230fc92;}
L230fc99:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xd0u);
CP(0x230fca8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x98u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x2u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230fcd5;}
L230fcc2:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310734;}
L230fcd3:;
edi=ecx;
L230fcd5:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x230fce2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x20u,0)=0x1u;
M8(ebp-0x4u,0)=0x4u;
edx=(ebp-0xd0u);
{u32 a=M32(ebp-0xbcu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x210u);
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xd0u,0);}
CP(0x230fd3a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230fd7a;}
L230fd4c:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230fd6d;}
L230fd5c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310734;}
L230fd6d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x230fd77)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230fd7a:;
M32(ebp-0xc0u,0)=0x0u;
eax=0x103u;
M32(ebp-0xbcu,0)=0xfu;
M8(ebp-0xd0u,0)=0x0u;
M16(ebp-0x78u,0)=(u16)eax;
M8(ebp-0x76u,0)=0x75u;
M8(ebp-0x75u,0)=0x5fu;
M8(ebp-0x74u,0)=0x4u;
M8(ebp-0x73u,0)=0xb5u;
M8(ebp-0x72u,0)=0xecu;
M8(ebp-0x71u,0)=0x64u;
M8(ebp-0x70u,0)=0x71u;
M8(ebp-0x6fu,0)=0x58u;
M8(ebp-0x6eu,0)=0x69u;
M8(ebp-0x6du,0)=0x66u;
M8(ebp-0x6cu,0)=0x50u;
M8(ebp-0x6bu,0)=0x32u;
M8(ebp-0x6au,0)=0xeeu;
M8(ebp-0x69u,0)=0x60u;
M8(ebp-0x68u,0)=0x5au;
M8(ebp-0x67u,0)=0x7fu;
M8(ebp-0x66u,0)=0x6au;
M8(ebp-0x65u,0)=0x53u;
M8(ebp-0x64u,0)=0x3cu;
M8(ebp-0x63u,0)=0xa6u;
M8(ebp-0x62u,0)=0xe6u;
M8(ebp-0x61u,0)=0x75u;
M8(ebp-0x60u,0)=0x2cu;
M8(ebp-0x5fu,0)=0x67u;
M8(ebp-0x5eu,0)=0x6bu;
M8(ebp-0x5du,0)=0x10u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x76u,0));
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x1au;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
SG(ebx);CP(0x230fe32)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2310739;}
L230fe42:;
x0=(V){0,0,0,0};
M32(ebp-0xacu,0)=edi;
eax=(edi+26);
MV(edi,0)=x0;
M32(ebp-0xa4u,0)=eax;
M64(edi,16)=v_lo64(x0);
M16(edi,24)=0x0u;
M32(ebp-0xa8u,0)=eax;
ecx=0;
M32(ebp-0x4u,0)=0x7u;
edx=(ebp-0x76u);
M32(ebp-0x1cu,0)=ecx;
edx=edx-edi;
M32(ebp-0x34u,0)=edx;

L230fe80:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x78u,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x24u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebp-0x34u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230fe80;}
L230fec3:;
ecx=edi;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0xfu;
M8(ebp-0xe8u,0)=0x0u;
edx=(ecx+1);

L230fef0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230fef0;}
L230fef7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xe8u);
CP(0x230ff06)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0xa4u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x9u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ff33;}
L230ff20:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310734;}
L230ff31:;
edi=ecx;
L230ff33:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x230ff40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0x20u,0)=0x5u;
M8(ebp-0x4u,0)=0x9u;
edx=(ebp-0xe8u);
{u32 a=M32(ebp-0xd4u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x210u);
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0xe8u,0);}
CP(0x230ff98)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ffd8;}
L230ffaa:;
ecx=M32(ebp-0xe8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L230ffcb;}
L230ffba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310755;}
L230ffcb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x230ffd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230ffd8:;
M32(ebp-0xd8u,0)=0x0u;
eax=0x103u;
M32(ebp-0xd4u,0)=0xfu;
M8(ebp-0xe8u,0)=0x0u;
M16(ebp-0x30u,0)=(u16)eax;
M8(ebp-0x2eu,0)=0x22u;
M8(ebp-0x2du,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2eu,0));
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
SG(ebx);CP(0x2310030)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231075a;}
L2310040:;
eax=(edi+2);
M32(ebp-0xb8u,0)=edi;
ecx=0;
M32(ebp-0xb0u,0)=eax;
M16(edi,0)=(u16)ecx;
M32(ebp-0xb4u,0)=eax;
edx=(ebp-0x2eu);
M32(ebp-0x4u,0)=0xcu;
edx=edx-edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x34u,0)=edx;

L2310070:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
esi=(ecx+edi);
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,0));
edi=M32(ebp-0x24u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebp-0x34u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2310070;}
L23100b3:;
ecx=edi;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0xfu;
M8(ebp-0x100u,0)=0x0u;
edx=(ecx+1);

L23100e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23100e0;}
L23100e7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x100u);
CP(0x23100f6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0xb0u,0);
eax=eax-edi;
M32(ebp-0x20u,0)=0x25u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2310123;}
L2310110:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310734;}
L2310121:;
edi=ecx;
L2310123:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x2310130)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0x20u,0)=0x15u;
M8(ebp-0x4u,0)=0xeu;
edx=(ebp-0x100u);
{u32 a=M32(ebp-0xecu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x210u);
{u32 t=M32(ebp-0xf0u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x100u,0);}
CP(0x2310188)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0xecu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23101cc;}
L231019a:;
ecx=M32(ebp-0x100u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23101bb;}
L23101aa:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310776;}
L23101bb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x23101c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L23101cc:;
eax=(ebp-0x90u);
M32(ebp-0xf0u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x210u);
M32(ebp-0xecu,0)=0xfu;
M8(ebp-0x100u,0)=0x0u;
M32(ebp-0x90u,0)=0xeu;
CP(0x2310203)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=0x103u;
M16(ebp-0x44u,0)=(u16)eax;
M8(ebp-0x42u,0)=0x22u;
M8(ebp-0x41u,0)=0x10u;
M8(ebp-0x40u,0)=0x60u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x42u,0));
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x231023d)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
M32(ebp-0x5cu,0)=eax;
esp=esp+0x4u;
M32(ebp-0x28u,0)=edx;
ecx=(eax+3);
M32(ebp-0x54u,0)=ecx;
M16(eax,0)=(u16)edx;
M8(eax,2)=(u8)edx;
M32(ebp-0x58u,0)=ecx;
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x231025f)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x11u;
esi=0;

L2310270:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x44u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x42u,0));
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
eax=eax+esi;
M8(ebp-0x15u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x24u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x5cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x15u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2310270;}
L23102aa:;
edx=M32(ebp-0x5cu,0);
ecx=edx;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0xfu;
M8(ebp-0x118u,0)=0x0u;
esi=(ecx+1);
L23102d7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23102d7;}
L23102de:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x118u);
CP(0x23102ed)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x20u,0)=0x95u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2310343;}
L23102ff:;
eax=M32(ebp-0x54u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L231031e;}
L231030d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L231077b;}
L231031e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x231032b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
L2310343:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=0x55u;
M8(ebp-0x4u,0)=0x13u;
edx=(ebp-0x118u);
{u32 a=M32(ebp-0x104u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x108u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x118u,0);}
CP(0x2310376)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x104u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23103b6;}
L2310388:;
ecx=M32(ebp-0x118u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23103a9;}
L2310398:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310780;}
L23103a9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x23103b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23103b6:;
M32(ebp-0x108u,0)=0x0u;
eax=0x103u;
M32(ebp-0x104u,0)=0xfu;
M8(ebp-0x118u,0)=0x0u;
M16(ebp-0x8cu,0)=(u16)eax;
M8(ebp-0x8au,0)=0x56u;
M8(ebp-0x89u,0)=0x55u;
M8(ebp-0x88u,0)=0x5u;
M8(ebp-0x87u,0)=0xa4u;
M8(ebp-0x86u,0)=0xa0u;
M8(ebp-0x85u,0)=0x71u;
M8(ebp-0x84u,0)=0x6du;
M8(ebp-0x83u,0)=0x73u;
M8(ebp-0x82u,0)=0x6du;
M8(ebp-0x81u,0)=0x62u;
M8(ebp-0x80u,0)=0x0u;
M8(ebp-0x7fu,0)=0x2fu;
M8(ebp-0x7eu,0)=0xe7u;
M8(ebp-0x7du,0)=0x23u;
M8(ebp-0x7cu,0)=0x34u;
M8(ebp-0x7bu,0)=0x2du;
M8(ebp-0x7au,0)=0x18u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x8au,0));
M8(ebp-0x4u,0)=0x15u;
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
SG(ebx);CP(0x2310465)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=eax;
x0=(V){0,0,0,0};
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x0u;
ecx=(eax+17);
M32(ebp-0x48u,0)=ecx;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x4cu,0)=ecx;
ecx=(ebp-0x2cu);
SG(ebx);SG(edi);CP(0x231048d)g_esp=esp;eax=f_703a30(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x16u;
esi=0;

L23104a0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x8cu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x8au,0));
eax=(u16)eax;
M32(ebp-0x28u,0)=eax;
eax=eax+esi;
M8(ebp-0x15u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x28u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x50u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x15u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23104a0;}
L23104e0:;
edx=M32(ebp-0x50u,0);
ecx=edx;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0xfu;
M8(ebp-0x130u,0)=0x0u;
esi=(ecx+1);

L2310510:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2310510;}
L2310517:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x130u);
CP(0x2310526)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x20u,0)=0x255u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231057c;}
L2310538:;
eax=M32(ebp-0x48u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2310557;}
L2310546:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2310785;}
L2310557:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x2310564)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L231057c:;
M32(ebp-0x4u,0)=0x18u;
edx=(ebp-0x130u);
{u32 a=M32(ebp-0x11cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x130u,0);}
CP(0x23105a4)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x11cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23107a0;}
L23105ba:;
ecx=M32(ebp-0x130u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L231078f;}
L23105ce:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231078f;}
L23105df:;
goto L231078a;
L23105e4:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x433a128u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23107d3;}
L23105fd:;
eax=M32(0x433a0bcu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2310824;}
L231060e:;
esi=M32(ebp-0x28u,0);
ecx=0x433a09cu;
M32(ebp-0x94u,0)=esi;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2310630)g_esp=esp;eax=f_891450(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x94u);
ecx=eax;
CP(0x231063d)g_esp=esp;eax=f_2311d10(ecx,edx);esp+=4;
ecx=M32(esi,0);
eax=M32(esi,4);
eax=eax-ecx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x94u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x231065f)g_esp=esp;eax=f_7fc000(0,0);esp+=8;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x231066d)g_esp=esp;eax=f_23125a0(0,0);esp+=16;edx=RG(edx);
ecx=M32(0x433a0e8u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0x90u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23106be;}
L2310685:;
eax=M32(edi,8);
eax=eax-M32(edi,0);
ecx=M32(ebp-0x94u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231069f;}
L2310697:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x231069f)g_esp=esp;eax=f_1215c90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L231069f:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(edi,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23106ad)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x90u,0);
eax=eax+esi;
M32(edi,4)=eax;
L23106be:;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+ecx;
CP(0x23106d6)g_esp=esp;eax=f_2313d90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,4);
esp=esp+0xcu;
eax=M32(edi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2310705;}
L23106e2:;
x1=v_q(M64(0x3990fe8u,0));

L23106f0:;
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,x1);
M64(eax,8)=v_lo64(x0);
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23106f0;}
L2310705:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2310718:;
ecx=(ebp-0x13cu);
CP(0x2310723)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
CP(0x2310734)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2310734:;
SG(ebx);SG(edi);CP(0x2310739)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2310739);
L2310739:;
ecx=(ebp-0x148u);
CP(0x2310744)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
CP(0x2310755)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2310755:;
SG(ebx);SG(edi);CP(0x231075a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x231075a);
L231075a:;
ecx=(ebp-0x154u);
CP(0x2310765)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
CP(0x2310776)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2310776:;
SG(ebx);SG(edi);CP(0x231077b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x231077b);
L231077b:;
SG(ebx);SG(edi);CP(0x2310780)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2310780);
L2310780:;
SG(ebx);SG(edi);CP(0x2310785)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2310785);
L2310785:;
SG(ebx);SG(edi);CP(0x231078a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x231078a);
L231078a:;
SG(ebx);SG(edi);CP(0x231078f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x231078f);
L231078f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x2310799)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L23107a0:;
eax=(ebp-0x178u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x210u);
CP(0x23107b2)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x160u);
M8(ebp-0x4u,0)=0x1au;
CP(0x23107c2)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
CP(0x23107d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L23107d3:;
esp-=4;M32(esp,0)=0x433a128u;
CP(0x23107dd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x433a128u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23105fd;}
L23107ed:;
ecx=0x433a09cu;
M32(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0x23107fe)g_esp=esp;eax=f_8bde70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b52f0u;
CP(0x2310808)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x433a128u;
CP(0x231081c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L23105fd;
L2310824:;
esp-=4;M32(esp,0)=0x433a0bcu;
CP(0x231082e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x433a0bcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231060e;}
L231083e:;
M32(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=0x24u;
M32(0x433a0e4u,0)=0x0u;
M32(0x433a0e8u,0)=0x0u;
M32(0x433a0ecu,0)=0x0u;
SG(ebx);CP(0x231086a)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(0x433a0e8u,0)=eax;
M32(0x433a0f0u,0)=0x0u;
M32(0x433a0f4u,0)=0x0u;
M32(0x433a0f8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1eu;
ecx=0x433a0f0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
M32(0x433a0fcu,0)=0x7u;
M32(0x433a100u,0)=0x8u;
M32(0x433a0e4u,0)=0x3f800000u;
CP(0x23108c4)g_esp=esp;eax=f_726450(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b5290u;
CP(0x23108ce)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x433a0bcu;
CP(0x23108e2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L231060e;
}

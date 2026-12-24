#include "web.h"
u32 f_4694c0(u32,u32);
u32 f_469600(u32,u32);
u32 f_46c120(u32,u32);
u32 f_46c1e0(u32,u32);
u32 f_46c1f0(u32,u32);
u32 f_46c220(u32,u32);
u32 f_46c330(u32,u32);
u32 f_46c3e0(u32,u32);
u32 f_46c750(u32,u32);
u32 f_46cc80(u32,u32);
u32 f_46cd30(u32,u32);
u32 f_46ce40(u32,u32);
u32 f_46ce80(u32,u32);
u32 f_46cfd0(u32,u32);
u32 f_46d0d0(u32,u32);
u32 f_46d120(u32,u32);
u32 f_46d160(u32,u32);
u32 f_46d290(u32,u32);
u32 f_46d2a0(u32,u32);
u32 f_46d360(u32,u32);
u32 f_46d480(u32,u32);
u32 f_46d500(u32,u32);
u32 f_46d700(u32,u32);
u32 f_46d7f0(u32,u32);
u32 f_46d8c0(u32,u32);
u32 f_46d900(u32,u32);
u32 f_46d960(u32,u32);
u32 f_46dc40(u32,u32);
u32 f_46e800(u32,u32);
u32 f_46e910(u32,u32);
u32 f_46ea20(u32,u32);
u32 f_46ea90(u32,u32);
u32 f_46eaa0(u32,u32);
u32 f_46eae0(u32,u32);
u32 f_46eb70(u32,u32);
u32 f_46f280(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_470170(u32,u32);
u32 f_4701f0(u32,u32);
u32 f_470270(u32,u32);
u32 f_4702f0(u32,u32);
u32 f_2687b15(u32,u32);
u32 f_2687b1b(u32,u32);
u32 f_2687b21(u32,u32);
u32 f_2687b27(u32,u32);
u32 f_2687b2d(u32,u32);
u32 f_2687b33(u32,u32);
u32 f_2687b39(u32,u32);
u32 f_2687b3f(u32,u32);
u32 f_2687b45(u32,u32);
u32 f_2687b4b(u32,u32);
u32 f_2687b51(u32,u32);
u32 f_2687b57(u32,u32);
u32 f_2687b5d(u32,u32);
u32 f_2687b63(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b2159(u32,u32);
u32 f_26b23b9(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_26bad7d(u32,u32);
u32 f_26bb692(u32,u32);
u32 f_26bd338(u32,u32);
u32 f_26c7159(u32,u32);
u32 f_26d9160(u32,u32);
u32 f_4694c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4694c0:;
esp=esp-0x24u;
ecx=eax;
edx=(eax+eax);
ecx=ecx&0x3fffffffu;
ebp=(edx+edx);
M32(esp,0)=0x0u;
edx=edx&0x7fffffffu;
TRAP(0x4694de);
TRAP(0x4694e1);
M32(esp,4)=ecx;
ecx=ecx^edx;
TRAP(0x4694ea);
TRAP(0x4694ed);
M32(esp,8)=edx;
edx=edx^ebp;
M32(esp,12)=ecx;
TRAP(0x4694fa);
TRAP(0x4694fd);
ecx=ecx^edx;
M32(esp,16)=ebp;
ebp=ebp^edx;
TRAP(0x469508);
TRAP(0x46950b);
M32(esp,20)=ecx;
ebp=ebp^ecx;
TRAP(0x469514);
TRAP(0x469518);
M32(esp,24)=edx;
esi=0x7u;
M32(esp,28)=ebp;
ebp=esi;
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edi=ebp;
TRAP(0x469531);
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x46953a);
esi=ebp;
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x469545);
edi=ebp;
TRAP(0x46954b);
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x469554);
TRAP(0x469557);
esi=ebp;
TRAP(0x46955d);
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x469566);
TRAP(0x469569);
edi=ebp;
TRAP(0x46956f);
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x469578);
TRAP(0x46957b);
esi=ebp;
TRAP(0x469581);
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x46958a);
TRAP(0x46958d);
edi=ebp;
TRAP(0x469593);
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x46959c);
TRAP(0x46959f);
esi=ebp;
TRAP(0x4695a5);
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x4695ae);
TRAP(0x4695b1);
edi=ebp;
TRAP(0x4695b7);
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x4695c0);
TRAP(0x4695c3);
esi=ebp;
TRAP(0x4695c9);
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
TRAP(0x4695d2);
TRAP(0x4695d5);
TRAP(0x4695d9);
TRAP(0x4695dc);
TRAP(0x4695e0);
TRAP(0x4695e3);
TRAP(0x4695e7);
TRAP(0x4695ea);
esp=esp+0x24u;
TRAP(0x4695f1);
esp+=4;return eax;
}
u32 f_469600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L469600:;
esp=esp-0x24u;
ecx=eax;
edx=(eax+eax);
ebp=(eax*4);
ecx=ecx&0x3fffffffu;
edi=(eax+eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,0)=0x0u;
edx=edx&0x7fffffffu;
M32(esp,4)=ecx;
ecx=ecx^edx;
M32(esp,8)=edx;
edx=edx^ebp;
M32(esp,12)=ecx;
ecx=ecx^edx;
M32(esp,16)=ebp;
ebp=ebp^edx;
M32(esp,20)=ecx;
ebp=ebp^ecx;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax&ebx;
M32(esp,24)=edx;
edi=edi&ebx;
M32(esp,28)=ebp;
edx=eax;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=0x7u;
{u32 n=30;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi&ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edi=0x7u;
edi=edi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ecx;
eax=eax^M32(esp+esi*4,0);
esi=0x7u;
esi=esi&ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebp=M32(esp+edi*4,0);
edi=0x7u;
ecx=ebp;
{u32 n=3;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edi=edi&ebx;
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^ebp;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ecx;
ecx=M32(esp+esi*4,0);
esi=0x7u;
ebp=ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&ebx;
{u32 n=26;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
eax=eax^ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ebp;
ebp=M32(esp+edi*4,0);
edi=0x7u;
ecx=ebp;
{u32 n=9;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edi=edi&ebx;
{u32 n=23;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^ebp;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ecx;
ecx=M32(esp+esi*4,0);
esi=0x7u;
ebp=ecx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&ebx;
{u32 n=20;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
eax=eax^ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ebp;
ebp=M32(esp+edi*4,0);
edi=0x7u;
ecx=ebp;
{u32 n=15;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edi=edi&ebx;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^ebp;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ecx;
ecx=M32(esp+esi*4,0);
esi=0x7u;
ebp=ecx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&ebx;
{u32 n=14;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
eax=eax^ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ebp;
ebp=M32(esp+edi*4,0);
edi=0x7u;
ecx=ebp;
{u32 n=21;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edi=edi&ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^ebp;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ecx;
ecx=M32(esp+esi*4,0);
esi=0x7u;
ebp=ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&ebx;
{u32 n=8;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
eax=eax^ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^ebp;
ebp=M32(esp+edi*4,0);
ecx=ebp;
{u32 n=27;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
edi=M32(esp+esi*4,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=edi;
eax=eax^ebp;
{u32 n=30;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx^ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax^edi;
edx=edx^esi;
esp=esp+0x24u;
esp+=4;SG(edx);return eax;
}
u32 f_469780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L469780:;
edx=(0x433af70u);
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L469840;}
L469796:;
{u32 a=eax,b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4697d0;}
L4697a1:;
{u32 a=edx,b=0x2u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4697d0;}
L4697ad:;
x0=MV(esp,8);
x0=S_shufps(x0,x0,177);
TRAP(0x4697b6);
L4697d0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,24);
ebx=M32(esp,32);
SG(eax);SG(ebx);CP(0x4697e1)g_esp=esp;f_4694c0(0,0);esp+=4;
TRAP(0x4697e1);
eax=M32(esp,28);
ebx=M32(esp,36);
SG(eax);SG(ebx);CP(0x4697f1)g_esp=esp;f_4694c0(0,0);esp+=4;
TRAP(0x4697f1);
eax=M32(esp,24);
ebx=M32(esp,32);
eax=eax^M32(esp,28);
ebx=ebx^M32(esp,36);
SG(eax);SG(ebx);CP(0x469809)g_esp=esp;f_4694c0(0,0);esp+=4;
TRAP(0x469809);
eax=M32(esp,20);
TRAP(0x469810);
TRAP(0x469813);
TRAP(0x469816);
edi=M32(esp,0);esp+=4;
TRAP(0x46981b);
esi=M32(esp,0);esp+=4;
TRAP(0x469820);
ebx=M32(esp,0);esp+=4;
TRAP(0x469824);
TRAP(0x469827);
ebp=M32(esp,0);esp+=4;
TRAP(0x46982b);

esp+=4;return eax;
L469840:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x14u;
eax=M32(esp,44);
ebx=M32(esp,52);
SG(eax);SG(ebx);CP(0x469854)g_esp=esp;eax=f_469600(0,0);esp+=4;edx=RG(edx);
M32(esp,8)=eax;
M32(esp,12)=edx;
eax=M32(esp,48);
ebx=M32(esp,56);
SG(eax);SG(ebx);CP(0x469869)g_esp=esp;eax=f_469600(0,0);esp+=4;edx=RG(edx);
M32(esp,0)=eax;
M32(esp,4)=edx;
eax=M32(esp,44);
ebx=M32(esp,52);
eax=eax^M32(esp,48);
ebx=ebx^M32(esp,56);
SG(eax);SG(ebx);CP(0x469885)g_esp=esp;eax=f_469600(0,0);esp+=4;edx=RG(edx);
ebp=M32(esp,40);
ebx=M32(esp,0);
ecx=M32(esp,4);
edi=M32(esp,8);
esi=M32(esp,12);
eax=eax^edx;
edx=edx^ecx;
eax=eax^ebx;
M32(ebp,0)=ebx;
edx=edx^edi;
M32(ebp,12)=esi;
eax=eax^esi;
esp=esp+0x14u;
edx=edx^esi;
edi=M32(esp,0);esp+=4;
eax=eax^edx;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=edx;
ebx=M32(esp,0);esp+=4;
M32(ebp,4)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_469900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L469900:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
ebp=M32(esp,28);
eax=esp;
esp=esp-0x94u;
esp=esp&0xffffffc0u;
ebx=(esp+128);
M32(ebx,0)=esi;
M32(ebx,4)=edi;
M32(ebx,8)=ebp;
M32(ebx,16)=eax;
esp-=4;M32(esp,0)=0x469932u;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+2062);
ecx=0;
edx=0;
TRAP(0x46993d);
TRAP(0x469940);
TRAP(0x469944);
TRAP(0x469948);
TRAP(0x46994c);
TRAP(0x469950);
TRAP(0x469954);
TRAP(0x469958);
L46995c:;
TRAP(0x46995c);
TRAP(0x469960);
TRAP(0x469965);
TRAP(0x46996a);
TRAP(0x46996f);
TRAP(0x469974);
TRAP(0x469979);
TRAP(0x46997e);
TRAP(0x469983);
TRAP(0x469986);
TRAP(0x46998a);
TRAP(0x46998e);
TRAP(0x469992);
TRAP(0x469996);
TRAP(0x46999a);
TRAP(0x46999e);
TRAP(0x4699a2);
TRAP(0x4699a7);
TRAP(0x4699ac);
TRAP(0x4699b1);
TRAP(0x4699b6);
TRAP(0x4699bb);
TRAP(0x4699c0);
TRAP(0x4699c5);
esi=0;
M32(ebx,12)=esi;

L4699d0:;
TRAP(0x4699d0);
eax=M32(esp,0);
ebx=M32(esp,4);
ecx=(u8)eax;
edx=(u8)(eax>>8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x4699f4);
TRAP(0x4699f9);
eax=M32(esp,8);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469a0e);
TRAP(0x469a13);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469a27);
TRAP(0x469a2c);
ebx=M32(esp,12);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469a41);
TRAP(0x469a46);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469a5a);
TRAP(0x469a5f);
eax=M32(esp,16);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469a74);
TRAP(0x469a79);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469a8d);
TRAP(0x469a92);
ebx=M32(esp,20);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469aa7);
TRAP(0x469aac);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469ac0);
TRAP(0x469ac5);
eax=M32(esp,24);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469ada);
TRAP(0x469adf);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469af3);
TRAP(0x469af8);
ebx=M32(esp,28);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469b0d);
TRAP(0x469b12);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469b26);
TRAP(0x469b2b);
eax=M32(esp,32);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469b40);
TRAP(0x469b45);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469b59);
TRAP(0x469b5e);
ebx=M32(esp,36);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469b73);
TRAP(0x469b78);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469b8c);
TRAP(0x469b91);
eax=M32(esp,40);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469ba6);
TRAP(0x469bab);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469bbf);
TRAP(0x469bc4);
ebx=M32(esp,44);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469bd9);
TRAP(0x469bde);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469bf2);
TRAP(0x469bf7);
eax=M32(esp,48);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469c0c);
TRAP(0x469c11);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469c25);
TRAP(0x469c2a);
ebx=M32(esp,52);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469c3f);
TRAP(0x469c44);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469c58);
TRAP(0x469c5d);
eax=M32(esp,56);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469c72);
TRAP(0x469c77);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469c8b);
TRAP(0x469c90);
ebx=M32(esp,60);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469ca5);
TRAP(0x469caa);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469cbe);
TRAP(0x469cc3);
eax=M32(esp,64);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469cd8);
TRAP(0x469cdd);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469cf1);
TRAP(0x469cf6);
ebx=M32(esp,68);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469d0b);
TRAP(0x469d10);
TRAP(0x469d15);
TRAP(0x469d19);
TRAP(0x469d1e);
TRAP(0x469d23);
TRAP(0x469d28);
TRAP(0x469d2d);
TRAP(0x469d32);
TRAP(0x469d37);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469d4b);
TRAP(0x469d50);
eax=M32(esp,72);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469d65);
TRAP(0x469d6a);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469d7e);
TRAP(0x469d83);
ebx=M32(esp,76);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469d98);
TRAP(0x469d9d);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469db1);
TRAP(0x469db6);
eax=M32(esp,80);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469dcb);
TRAP(0x469dd0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469de4);
TRAP(0x469de9);
ebx=M32(esp,84);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469dfe);
TRAP(0x469e03);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469e17);
TRAP(0x469e1c);
eax=M32(esp,88);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469e31);
TRAP(0x469e36);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469e4a);
TRAP(0x469e4f);
ebx=M32(esp,92);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469e64);
TRAP(0x469e69);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469e7d);
TRAP(0x469e82);
eax=M32(esp,96);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469e97);
TRAP(0x469e9c);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469eb0);
TRAP(0x469eb5);
ebx=M32(esp,100);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469eca);
TRAP(0x469ecf);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469ee3);
TRAP(0x469ee8);
eax=M32(esp,104);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469efd);
TRAP(0x469f02);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469f16);
TRAP(0x469f1b);
ebx=M32(esp,108);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469f30);
TRAP(0x469f35);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469f49);
TRAP(0x469f4e);
eax=M32(esp,112);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469f63);
TRAP(0x469f68);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469f7c);
TRAP(0x469f81);
ebx=M32(esp,116);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469f96);
TRAP(0x469f9b);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469faf);
TRAP(0x469fb4);
eax=M32(esp,120);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469fc9);
TRAP(0x469fce);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x469fe2);
TRAP(0x469fe7);
ebx=M32(esp,124);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x469ffc);
TRAP(0x46a001);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x46a015);
TRAP(0x46a01a);
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x46a02b);
TRAP(0x46a030);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=(ecx+ecx);
ecx=(u8)ebx;
edi=(edx+edx);
edx=(u8)(ebx>>8);
TRAP(0x46a044);
TRAP(0x46a049);
esi=(ecx+ecx);
ecx=(u8)eax;
edi=(edx+edx);
edx=(u8)(eax>>8);
TRAP(0x46a05a);
TRAP(0x46a05f);
ebx=(esp+128);
esi=M32(ebx,12);
esi=esi+0x1u;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46a0b0;}
L46a07a:;
M32(ebx,12)=esi;
TRAP(0x46a07d);
TRAP(0x46a082);
TRAP(0x46a087);
TRAP(0x46a08c);
TRAP(0x46a091);
TRAP(0x46a096);
TRAP(0x46a09b);
TRAP(0x46a0a0);
goto L4699d0;
L46a0b0:;
esi=M32(ebx,0);
edi=M32(ebx,4);
eax=M32(ebx,8);
TRAP(0x46a0b8);
TRAP(0x46a0bb);
TRAP(0x46a0bf);
TRAP(0x46a0c3);
TRAP(0x46a0c7);
TRAP(0x46a0cb);
TRAP(0x46a0cf);
TRAP(0x46a0d3);
TRAP(0x46a0d7);
TRAP(0x46a0da);
TRAP(0x46a0de);
TRAP(0x46a0e2);
TRAP(0x46a0e6);
TRAP(0x46a0ea);
TRAP(0x46a0ee);
TRAP(0x46a0f2);
TRAP(0x46a0f6);
TRAP(0x46a0f9);
TRAP(0x46a0fd);
TRAP(0x46a101);
TRAP(0x46a105);
TRAP(0x46a109);
TRAP(0x46a10d);
TRAP(0x46a111);
edi=(edi+64);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L46a12c;}
L46a121:;
M32(ebx,4)=edi;
M32(ebx,8)=eax;
goto L46995c;
L46a12c:;

esp=M32(ebx,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_46b190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L46b190:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x88u;
esp-=4;M32(esp,0)=0x46b19fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46b72e;}
L46b1ae:;
M32(esp,116)=eax;
edx=M32(esp,160);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46b735;}
L46b1c1:;
eax=M32(edx,12);
M32(esp,36)=eax;
eax=(edx+24);
ecx=(esp+128);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=edx;
CP(0x46b1dd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esp,128);
M32(esp,16)=eax;
eax=M32(esi,16);
M32(esp,124)=eax;
eax=M32(esi,28);
M32(esp,64)=eax;
eax=M32(esi,32);
ecx=M32(eax,0);
M32(esp,20)=ecx;
ecx=M32(eax,4);
M32(esp,56)=ecx;
eax=M32(eax,8);
M32(esp,60)=eax;
ebp=M32(esp,164);
eax=M32(ebp,12);
M32(esp,32)=eax;
eax=(ebp+24);
ecx=(esp+132);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x46b231)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp,32);
edx=M32(eax,4);
ebx=(edx-0x1u);
ebx=ebx&0xfffffffcu;
ecx=(edx-0x4u);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ecx;}
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x4u;
M32(esp,12)=edx;
if(((i32)fa<(i32)fb)){edi=edx;}
edx=ebx;
edx=edx-edi;
ecx=edi;
ecx=ecx-ebx;
ecx=ecx+0xfffffff9u;
esi=(edx+7);
{u32 a=M32(esp,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){esi=ecx;}
M32(esp,4)=esi;
ecx=M32(eax,0);
esi=(ecx+edi-0x4u);
M32(esp,8)=ecx;
edi=(ebx+ecx+3);
ecx=esi;
M32(esp,108)=edi;
if(((i32)(fa-fb)<0)){ecx=edi;}
edi=M32(esp,160);
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,8);
M32(esp,52)=eax;
eax=M32(esp,132);
M32(esp,48)=eax;
eax=M32(ebp,16);
M32(esp,120)=eax;
eax=M32(ebp,28);
M32(esp,44)=eax;
M32(esp,28)=ecx;
if((fa!=fb)){goto L46b2c3;}
L46b2bc:;
eax=M32(edi,0);
{u32 b=M32(edi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L46b331;}
L46b2c3:;
ecx=M32(esp,164);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46b3ab;}
L46b2d4:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46b3ab;}
L46b2df:;
eax=M32(ecx,32);
edx=edx+0x8u;
M32(ecx,24)=0x11000u;
M32(ecx,4)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,28)=0x1u;
M32(eax,0)=esi;
M32(eax,4)=edx;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
goto L46b3ab;
L46b331:;
eax=M32(edi,32);
ebp=edi;
edi=M32(esp,156);
ecx=ecx*edi;
edi=M32(esp,4);
edi=edi*M32(esp,156);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,4)=0x0u;
M32(ebp,0)=0x0u;
M32(ebp,12)=0x0u;
M32(ebp,8)=0x0u;
M32(ebp,24)=0x12002u;
M32(ebp,28)=0x1u;
M32(eax,0)=ecx;
M32(eax,4)=edi;
edi=ebp;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
M32(ebp,20)=0x0u;
M32(ebp,16)=0x0u;
ecx=M32(esp,164);
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46b2d4;}
L46b3ab:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46b3b5;}
L46b3b1:;
eax=0;
goto L46b3bd;
L46b3b5:;
eax=M32(edi,0);
{u32 b=M32(edi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L46b3bd:;
edi=M32(esp,12);
ebp=M32(esp,8);
M32(esp,112)=esi;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46b3de;}
L46b3cf:;
ecx=0;
esi=M32(esp,16);
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L46b3f4;}
L46b3d9:;
goto L46b721;
L46b3de:;
edx=ecx;
ecx=M32(ecx,0);
{u32 b=M32(edx,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esi=M32(esp,16);
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L46b721;}
L46b3f4:;
ebx=ebx+ebp;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
M8(esp,24)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=esi,b=0x12002u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,104)=eax;
eax=0;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,96)=eax;
eax=0;
{u32 a=M32(esp,48),b=0x11000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,88)=eax;
eax=0;
{u32 a=M32(esp,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,84)=eax;
ebp=M32(esp,4);
edi=M32(esp,28);
ebp=ebp+edi;
ecx=M32(esp,156);
edi=edi*ecx;
esi=M32(esp,20);
M32(esp,28)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebp=ebp*ecx;
edi=M32(esp,56);
ecx=(edi+esi);
M32(esp,4)=ebp;
M32(esp,76)=ecx;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(u8)ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=eax;
eax=edi;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,100)=eax;
ebx=ebx+0x4u;
eax=M32(esp,8);
eax=eax+edx;
M32(esp,40)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,24));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
ebx=0;
{u32 a=M32(esp,60),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(esp,52),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edi=edi^eax;
esi=esi^eax;
M32(esp,80)=0x0u;
eax=0x7fffffffu;
M32(esp,72)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,68)=edi;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,3)=(cf?1:0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ebp=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
ebp=ebp^eax;
esi=esi^eax;
x0=v_d(ebx);
x3=v_d(M32(esp,84));
eax=0x7fffffffu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+80),c=(ca<cb)?1:0;u32 b=ebp,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;cf=((u64)a<(u64)b+c);}
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)ecx;(V)t;});
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
edx=(u8)eax;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(esp,124);
edi=edi&0x2u;
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=M32(esp,120);
ebx=ebx&0x2u;
{u32 n=11;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=0;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esp,88);(V)t;});
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esp,96);(V)t;});
eax=M8(esp,3);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x4=MV(0x29565e0u,0);
x4=S_blendvpd(x4,MV(0x29565d0u,0),x0);
x1=S_psllq(x1,0x3full);
x5=MV(0x2956610u,0);
x0=x1;
x5=S_blendvpd(x5,MV(0x2956600u,0),x0);
edx=edx|M32(esp,24);
edx=edx|M32(esp,92);
x2=S_psllq(x2,0x3full);
x1=MV(0x2956630u,0);
x0=x2;
x1=S_blendvpd(x1,MV(0x2956620u,0),x0);
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pandn(x0,MV(0x29565f0u,0));
edx=edx|M32(esp,104);
x0=S_por(x0,x4);
x1=S_orpd(x1,x5);
x1=S_orpd(x1,x0);
x0=S_pshufd(x0,x1,78);
x0=S_por(x0,x1);
eax=x0[0];
edx=edx|eax;
edi=edi|M32(esp,100);
edi=edi|ebx;
eax=x0[1];
edi=edi|edx;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx+0x20u;
{u32 a=edi;if(a){eax=__builtin_ctz(a);}}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L46b749;}
L46b621:;
{u32 a=M32(esp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,8);
if(((i32)fa<(i32)fb)){goto L46b6c3;}
L46b630:;
edx=M32(esp,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ebx*4+12);
ecx=M32(esp,156);
eax=eax*ecx;
M32(esp,4)=eax;
eax=M32(esp,20);
eax=(eax*4);
edi=M32(esp,36);
edi=edi-eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
ebp=(ebx*4+8);
ebp=ebp*ecx;
eax=(ebx*4+4);
eax=eax*ecx;
ebx=ebx*ecx;
x0=MV(0x2956640u,0);
ecx=M32(esp,32);
esi=M32(esp,4);

L46b690:;
x1=v_d(M32(edi+ebx*4,0));
x1=S_insertps(x1,v_d(M32(edi+eax,0)),16);
x1=S_insertps(x1,v_d(M32(edi+ebp,0)),32);
x1=S_insertps(x1,v_d(M32(edi+esi,0)),48);
x1=S_mulps(x1,x0);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x1);
M64(ecx,0)=v_lo64(x1);
ecx=ecx+0x8u;
edi=edi+M32(esp,16);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L46b690;}
L46b6c3:;
edx=M32(esp,12);
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46b721;}
L46b6cc:;
esi=M32(esp,40);
esi=esi+0xfffffffcu;
ecx=M32(esp,156);
esi=esi*ecx;
esi=esi-M32(esp,20);
eax=M32(esp,36);
x0=v_d(M32(eax+esi*4,0));
eax=(eax+esi*4);
x0=S_insertps(x0,v_d(M32(eax+ecx*4,0)),16);
eax=(eax+ecx*4);
x0=S_insertps(x0,v_d(M32(eax+ecx*4,0)),32);
eax=(eax+ecx*4);
x0=S_insertps(x0,v_d(M32(eax+ecx*4,0)),48);
x0=S_mulps(x0,MV(0x2956640u,0));
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x0);
eax=M32(esp,32);
M64(eax+edx*2-0x8u,0)=v_lo64(x0);
L46b721:;
eax=0;
esp=esp+0x88u;
L46b729:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);SG(edi);return eax;
L46b72e:;
esp-=4;M32(esp,0)=0x2956660u;
goto L46b73a;
L46b735:;
esp-=4;M32(esp,0)=0x2956680u;
L46b73a:;
esp-=4;M32(esp,0)=0x0u;
CP(0x46b741)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x90u;
goto L46b729;
L46b749:;
edi=M32(esp,68);
ebx=M32(esp,76);
edx=M32(esp,4);
ecx=M32(esp,116);
ecx=ecx+M32(eax*4+0x46b8acu,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);SG(edi);return eax;
}
u32 f_46b8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L46b8f0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x88u;
esp-=4;M32(esp,0)=0x46b8ffu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46bef4;}
L46b90e:;
M32(esp,116)=eax;
edx=M32(esp,160);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46befb;}
L46b921:;
esi=M32(esp,156);
eax=M32(edx,12);
M32(esp,40)=eax;
eax=(edx+24);
ecx=(esp+128);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edi=edx;
CP(0x46b944)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esp,128);
M32(esp,32)=eax;
eax=M32(edi,16);
M32(esp,124)=eax;
eax=M32(edi,28);
M32(esp,44)=eax;
eax=M32(edi,32);
ecx=M32(eax,0);
M32(esp,16)=ecx;
ecx=M32(eax,4);
M32(esp,68)=ecx;
eax=M32(eax,8);
M32(esp,72)=eax;
ecx=M32(esp,164);
eax=M32(ecx,12);
M32(esp,36)=eax;
eax=(ecx+24);
edi=ecx;
ecx=(esp+132);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x46b99a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(edi,32);
edx=M32(eax,4);
ebx=(edx-0x1u);
ebx=ebx&0xfffffff8u;
ecx=(edx-0x8u);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ecx;}
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=0x8u;
M32(esp,4)=edx;
if(((i32)fa<(i32)fb)){ebp=edx;}
edx=ebx;
edx=edx-ebp;
ecx=ebp;
ecx=ecx-ebx;
ecx=ecx+0xfffffff1u;
edi=(edx+15);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=ecx;}
M32(esp,12)=edi;
ecx=M32(eax,0);
ebp=(ecx+ebp-0x8u);
edi=(ebx+ecx+7);
M32(esp,52)=ebp;
M32(esp,112)=edi;
if(((i32)fr<0)){ebp=edi;}
M32(esp,8)=ebp;
ebp=M32(esp,160);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,8);
M32(esp,64)=eax;
eax=M32(esp,132);
M32(esp,60)=eax;
edi=M32(esp,164);
eax=M32(edi,16);
M32(esp,120)=eax;
eax=M32(edi,28);
M32(esp,56)=eax;
if((fa!=fb)){goto L46ba30;}
L46ba24:;
eax=M32(ebp,0);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L46baf0;}
L46ba30:;
eax=M32(esp,164);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46bb6f;}
L46ba41:;
eax=M32(esp,164);
eax=M32(eax,0);
ebp=M32(esp,164);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,164);
if(!((i32)fr==0)){goto L46bb6f;}
L46ba61:;
eax=M32(esp,164);
eax=M32(eax,32);
edx=edx+0x10u;
ebp=M32(esp,164);
M32(ebp,24)=0x11000u;
ebp=M32(esp,164);
M32(ebp,4)=0x0u;
ebp=M32(esp,164);
M32(ebp,0)=0x0u;
ebp=M32(esp,164);
M32(ebp,12)=0x0u;
ebp=M32(esp,164);
M32(ebp,8)=0x0u;
ebp=M32(esp,164);
M32(ebp,28)=0x1u;
ebp=M32(esp,52);
M32(eax,0)=ebp;
M32(eax,4)=edx;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(esp,164);
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
goto L46bb6f;
L46baf0:;
edi=ebp;
ebp=M32(ebp,32);
eax=M32(esp,8);
eax=eax*esi;
M32(esp,28)=eax;
eax=M32(esp,12);
eax=eax*esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,24)=0x11000u;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(edi,28)=0x1u;
edi=M32(esp,28);
M32(ebp,0)=edi;
M32(ebp,4)=eax;
M32(ebp,8)=0x1u;
M32(ebp,12)=0x0u;
eax=M32(esp,160);
M32(eax,20)=0x0u;
M32(eax,16)=0x0u;
eax=M32(esp,164);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46ba41;}
L46bb6f:;
edx=M32(esp,160);
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,44);
if((fa==fb)){goto L46bb9b;}
L46bb80:;
edx=0;
edi=M32(esp,32);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46bbb4;}
L46bb8c:;
eax=0;
{u8 b=(u8)eax,a=(u8)edx;u8 r=a|b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
eax=M32(esp,4);
if(((i8)fr==0)){goto L46bbce;}
L46bb96:;
goto L46bee7;
L46bb9b:;
eax=M32(edx,0);
{u32 b=M32(edx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,164);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edi=M32(esp,32);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46bb8c;}
L46bbb4:;
ebp=eax;
eax=M32(eax,0);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
ebp=M32(esp,44);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)eax,a=(u8)edx;u8 r=a|b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
eax=M32(esp,4);
if(!((i8)fr==0)){goto L46bee7;}
L46bbce:;
ebx=ebx+ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,24)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=edi,b=0x11000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,28)=eax;
eax=0;
{u32 a=ebp,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,104)=eax;
eax=0;
{u32 a=M32(esp,60),b=0x11000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,96)=eax;
eax=0;
{u32 a=M32(esp,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,20)=eax;
eax=M32(esp,12);
edx=M32(esp,8);
eax=eax+edx;
edx=edx*esi;
edi=M32(esp,16);
M32(esp,8)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=eax*esi;
ebp=M32(esp,68);
edi=edi+ebp;
M32(esp,12)=eax;
M32(esp,88)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>=(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)edx)<<8);
eax=(u8)(eax>>8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,100)=eax;
eax=ebp;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,108)=eax;
ebx=ebx+0x8u;
eax=M32(esp,4);
eax=eax+ecx;
M32(esp,48)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,24));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
ebx=0;
{u32 a=M32(esp,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,92)=eax;
eax=ebp;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
{u32 b=ebp,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edi=edi^eax;
edx=edx^eax;
ebp=0;
eax=0x7fffffffu;
M32(esp,84)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,80)=edi;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,3)=(cf?1:0);
edi=M32(esp,4);
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edi=edi^eax;
edx=edx^eax;
x0=v_d(ebx);
x3=v_d(M32(esp,20));
M32(esp,20)=edx;
eax=0x7fffffffu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=edi;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ebp;u32 r=(u32)(a-b-c);ebp=r;cf=((u64)a<(u64)b+c);}
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(esp,92);(V)t;});
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
edx=(u8)eax;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(esp,124);
edi=edi&0x2u;
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebp=M32(esp,120);
ebp=ebp&0x2u;
{u32 n=11;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ebx=0;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esp,96);(V)t;});
x2=v_d(ebx);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esp,104);(V)t;});
eax=M8(esp,3);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x4=MV(0x29565e0u,0);
x4=S_blendvpd(x4,MV(0x29565d0u,0),x0);
x1=S_psllq(x1,0x3full);
x5=MV(0x2956610u,0);
x0=x1;
x5=S_blendvpd(x5,MV(0x2956600u,0),x0);
edx=edx|M32(esp,24);
edx=edx|M32(esp,100);
x2=S_psllq(x2,0x3full);
x1=MV(0x2956630u,0);
x0=x2;
x1=S_blendvpd(x1,MV(0x2956620u,0),x0);
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x0=S_pshufd(x0,x3,245);
x0=S_pandn(x0,MV(0x29565f0u,0));
edx=edx|M32(esp,28);
x0=S_por(x0,x4);
x1=S_orpd(x1,x5);
x1=S_orpd(x1,x0);
x0=S_pshufd(x0,x1,78);
x0=S_por(x0,x1);
eax=x0[0];
edx=edx|eax;
edi=edi|M32(esp,108);
edi=edi|ebp;
eax=x0[1];
edi=edi|edx;
{u32 a=eax;if(a){edx=__builtin_ctz(a);}}
edx=edx+0x20u;
{u32 a=edi;if(a){eax=__builtin_ctz(a);}}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L46bf0f;}
L46bdf9:;
{u32 a=M32(esp,4),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46be7b;}
L46be04:;
edx=M32(esp,4);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx*esi;
ecx=ecx+ecx;
eax=M32(esp,16);
eax=eax+eax;
ecx=ecx-eax;
ecx=ecx+M32(esp,40);
edi=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=(esi+esi);
ebp=M32(esp,36);

L46be30:;
eax=M16(ecx,0);
x0=v_d(eax);
eax=(ecx+ebx);
eax=eax+ebx;
x0=({v8u16 t=(v8u16)x0;t[1]=(u16)M16(ecx+esi*2,0);(V)t;});
x0=({v8u16 t=(v8u16)x0;t[2]=(u16)M16(ecx+esi*4,0);(V)t;});
x0=({v8u16 t=(v8u16)x0;t[3]=(u16)M16(eax+esi*2,0);(V)t;});
eax=eax+ebx;
eax=eax+ebx;
x0=({v8u16 t=(v8u16)x0;t[4]=(u16)M16(ecx+esi*8,0);(V)t;});
x0=({v8u16 t=(v8u16)x0;t[5]=(u16)M16(eax+esi*2,0);(V)t;});
eax=eax+ebx;
x0=({v8u16 t=(v8u16)x0;t[6]=(u16)M16(eax+esi*2,0);(V)t;});
eax=eax+ebx;
x0=({v8u16 t=(v8u16)x0;t[7]=(u16)M16(eax+esi*2,0);(V)t;});
MV(ebp,0)=x0;
ebp=ebp+0x10u;
ecx=ecx+edi;
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L46be30;}
L46be7b:;
edx=M32(esp,4);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46bee7;}
L46be84:;
edi=M32(esp,48);
edi=edi+0xfffffff8u;
edi=edi*esi;
edi=edi-M32(esp,16);
ecx=M32(esp,40);
eax=(ecx+edi*2);
ecx=M16(ecx+edi*2,0);
x0=v_d(ecx);
x0=({v8u16 t=(v8u16)x0;t[1]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[2]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[3]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[4]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[5]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[6]=(u16)M16(eax+esi*2,0);(V)t;});
eax=(eax+esi*2);
x0=({v8u16 t=(v8u16)x0;t[7]=(u16)M16(eax+esi*2,0);(V)t;});
eax=M32(esp,36);
MV(eax+edx*2-0x10u,0)=x0;
L46bee7:;
eax=0;
esp=esp+0x88u;
L46beef:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);SG(edi);return eax;
L46bef4:;
esp-=4;M32(esp,0)=0x2956840u;
goto L46bf00;
L46befb:;
esp-=4;M32(esp,0)=0x2956860u;
L46bf00:;
esp-=4;M32(esp,0)=0x0u;
CP(0x46bf07)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x90u;
goto L46beef;
L46bf0f:;
ebp=M32(esp,80);
ebx=M32(esp,88);
edi=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,116);
edx=edx+M32(eax*4+0x46c078u,0);
{u32 t=edx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);SG(edi);return eax;
}
u32 f_46c0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46c0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
eax=eax+0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x46c0cf)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c0e3;}
L46c0d6:;
ecx=eax;
eax=eax+0x43u;
eax=eax&0xffffffc0u;
M32(eax-0x4u,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L46c0e3:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L46c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x46c0fe)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};
L46c110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3ce9cf0u,0);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x3=x3;return eax;
}
u32 f_46c120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3ce9cf4u,0);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_46c130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L46c130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=0x1000u;
esp=esp-0x1000u;
esi=M32(ebp,8);
ebx=M32(ebp,12);
eax=(ebp-0xeu);
edi=(ebp-0x100cu);
esp-=4;M32(esp,0)=0x2956a40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x46c15b)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(eax+4094);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46c16c)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=M8(eax-0x1u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c17b;}
L46c175:;
M16(eax,0)=0xau;
{u32 a=eax;u32 r=a+1;eax=r;}
L46c17b:;
eax=eax-edi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46c18c)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46c196)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46c1a3)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c1cb;}
L46c1aa:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46c1b0)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c1cb;}
L46c1b7:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46c1be)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46c1c8)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46c1cb:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46c1d0)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46c1d0);
}
u32 f_46c1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3ce9cf8u,0);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_46c1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3ce9cfcu,0);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_46c200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
SG(eax);CP(0x46c20d)g_esp=esp;eax=f_26d9160(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x46c219)g_esp=esp;eax=f_26c7159(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
CP(0x46c22a)g_esp=esp;eax=f_2687b39(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46c230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);CP(0x46c23f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46c250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);CP(0x46c265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L46c270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x50u;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46c327;}
L46c283:;
ecx=M32(ebp,24);
edx=M32(ebp,16);
esi=M32(ebp,12);
edi=M32(ebp,8);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=eax;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x34u,0)=esi;
esi=(ebp-0x58u);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0xcu,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46c2fc)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x46c309)g_esp=esp;eax=f_46c3e0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
CP(0x46c312)g_esp=esp;eax=f_46c750(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46c31f)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=M32(ebp-0x14u,0);
goto L46c329;
L46c327:;
eax=0;
L46c329:;
esp=esp+0x50u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46c330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46c330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x14u;
esi=M32(ebp,8);
ecx=0x1u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46c351;}
L46c349:;
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L46c351:;
ecx=M32(esi,0);
ebx=0x28u;
edi=(ebp-0x20u);

L46c360:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46c378;}
L46c365:;
edx=ecx;
eax=ecx;
edx=edx|0x1u;
{u32 e=eax,n=edx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){goto L46c360;}
L46c376:;
goto L46c349;
L46c378:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46c396;}
L46c37d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L46c3cc;}
L46c381:;
edx=ebx;
L46c383:;
ebx=ecx;
eax=ecx;
ebx=ebx|0x2u;
{u32 e=eax,n=ebx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
ebx=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){goto L46c360;}
L46c396:;
M32(ebp-0x1cu,0)=0x46cce0u;
M32(ebp-0x14u,0)=0x46cce0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x20u,0)=0x46ccf0u;
M32(ebp-0x18u,0)=0x46cd10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46c3bc)g_esp=esp;eax=f_46d360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c349;}
L46c3c3:;
ecx=M32(esi,0);
ebx=0x28u;
goto L46c360;
L46c3cc:;
edx=0;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c383;}
L46c3d3:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
CP(0x46c3d9)g_esp=esp;eax=f_46c220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
goto L46c360;
}
u32 f_46c3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46c3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x10u;
edi=M32(ebp,8);
{u8 a=M8(0x3ee40f1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c4f9;}
L46c3f9:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46c55d;}
L46c407:;
eax=eax+0x20u;
esi=0;
edx=edi;
ebx=0;
ecx=0x1u;
M32(ebp-0x10u,0)=0xffffffffu;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
goto L46c43e;
L46c430:;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L46c433:;
ebx=M32(ebp-0x1cu,0);
esi=esi+edi;
eax=eax+0x50u;
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(((i32)fr==0)){goto L46c478;}
L46c43e:;
edi=M32(eax-0x4u,0);
ebx=(u8)ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ebx=ecx;}
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x18u,0);
ebx=(u8)ebx;
if(!((i32)fr==0)){ebx=ecx;}
{u32 a=M32(eax-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x14u,0);
ebx=(u8)ebx;
if((fa!=fb)){ebx=ecx;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
if((fa!=fb)){goto L46c430;}
L46c46d:;
ebx=M32(ebp-0x10u,0);
ebx=ebx+M32(eax-0x8u,0);
M32(ebp-0x10u,0)=ebx;
goto L46c433;
L46c478:;
ecx=M32(ebp,16);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c57e;}
L46c486:;
eax=M32(ecx,64);
edi=M32(ebp,8);
eax=eax*M32(ecx,28);
eax=eax-M32(ecx,56);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if(((i32)fa<=(i32)fb)){goto L46c4e0;}
L46c49a:;
esp-=4;M32(esp,0)=0x295779bu;
esp-=4;M32(esp,0)=0x0u;
CP(0x46c4a6)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46c4b3)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c4db;}
L46c4ba:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46c4c0)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c4db;}
L46c4c7:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46c4ce)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46c4d8)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46c4db:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46c4e0)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46c4e0);
L46c4e0:;
eax=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46c607;}
L46c4ee:;
eax=M32(ebp,16);
{u32 t=(eax+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L46c607;
L46c4f9:;
ecx=(0x3ee3cc8u);
edx=(0x3ee3cc9u);
eax=(0x3ee40f8u);

L46c510:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c6de;}
L46c519:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=edx;
if((fa>fb)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c510;}
L46c525:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c6e8;}
L46c52d:;
eax=M32(0x3ee3cc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c73b;}
L46c53a:;
esp-=4;M32(esp,0)=eax;
CP(0x46c540)g_esp=esp;eax=f_46d900(0,0);esp+=4;
esp=esp+0x4u;
M32(0x3ee3cc4u,0)=eax;
M8(0x3ee40f1u,0)=0x1u;
ecx=M32(ebp,16);
eax=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L46c407;}
L46c55d:;
ebx=0;
M32(ebp-0x10u,0)=0xffffffffu;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46c486;}
L46c57e:;
ecx=M32(0x3ee3cd0u,0);
eax=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
edi=M32(ebp,8);
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1cu,0)=(u8)eax;
if(((i32)fa>(i32)fb)){goto L46c5f8;}
L46c59c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1cu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esi=esi+eax;
goto L46c5e3;
L46c5b0:;
{u32 t=(0x3ee3cd4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x46d930u;
CP(0x46c5c2)g_esp=esp;eax=f_46d960(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=M32(0x3ee3cd0u,0);
ecx=(edx+1);
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x3ee3cd0u,0)=ecx;
M32(edx*4+0x3ee3cf0u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L46c5f8;}
L46c5e3:;
eax=M32(0x3ee3cc4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c5b0;}
L46c5ed:;
ecx=ecx-M32(0x3ee40f4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c5b0;}
L46c5f8:;
{u8 a=M8(ebp-0x1cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x10u,0);
if(((i8)fr==0)){goto L46c607;}
L46c601:;
{u32 t=(0x3ee40f4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L46c607:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46c654;}
L46c60f:;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp,12);
edx=M32(0x3ee3cccu,0);
ecx=(edi+edi*4);
eax=(edi+1);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L46c630:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx-0x28u,0)=edx;
M32(ecx-0x24u,0)=esi;
M32(ecx-0x20u,0)=edi;
M32(ecx-0x18u,0)=0x0u;
ecx=ecx+0xffffffb0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i32)fa>(i32)fb)){goto L46c630;}
L46c64b:;
esi=M32(ebp-0x10u,0);
M32(0x3ee3cccu,0)=ecx;
L46c654:;
eax=M32(0x3ee3ce8u,0);
ecx=M32(0x3ee3cd0u,0);
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=M32(0x3ee3cecu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(0x3ee3cdcu);
if(((i32)fa>(i32)fb)){edx=ecx;}
M32(0x3ee3cd8u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x46c687)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=M32(0x3ee3cd8u,0);
{u32 a=eax,b=M32(0x3ee3cd4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46c6b9;}
L46c697:;
eax=(0x3ee3ce0u);
esp-=4;M32(esp,0)=eax;
CP(0x46c6a3)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46c6b9;}
L46c6aa:;
eax=(0x3ee3ce4u);
esp-=4;M32(esp,0)=eax;
CP(0x46c6b6)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L46c6b9:;
eax=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46c6d6;}
L46c6c3:;
ecx=M32(ebp,16);
edx=(0x3ee40f4u);
eax=(ecx+56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
{u32 t=(edx);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L46c6d6:;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L46c6de:;
esi=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c52d;}
L46c6e8:;
esp-=4;M32(esp,0)=0x295779bu;
esp-=4;M32(esp,0)=0x0u;
CP(0x46c6f4)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46c701)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c729;}
L46c708:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46c70e)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c729;}
L46c715:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46c71c)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46c726)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46c729:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46c72e)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46c72e);
L46c73b:;
SG(ebx);SG(ebp);CP(0x46c740)g_esp=esp;eax=f_46d8c0(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);
M32(0x3ee3cc4u,0)=eax;
goto L46c53a;
}
u32 f_46c750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46c750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x10u;
edi=M32(ebp,8);
goto L46c770;
L46c75e:;
M32(edi,68)=eax;
L46c761:;
eax=(0x3ee3ce4u);
esp-=4;M32(esp,0)=eax;
CP(0x46c76d)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L46c770:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c7c0;}
L46c774:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c784;}
L46c77a:;
{u32 a=M32(edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cc78;}
L46c784:;
ebx=M32(0x3ee3cccu,0);
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c890;}
L46c794:;
{u32 a=M32(edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c8b0;}
L46c79e:;
eax=(ebx+40);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cbd4;}
L46c7a9:;

L46c7b0:;
edx=M32(eax,0);
ecx=eax;
eax=(edx+40);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c7b0;}
L46c7bb:;
goto L46cbda;
L46c7c0:;
{u8 a=M8(0x3ee40f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46cc78;}
L46c7cd:;
ebx=M32(0x3ee3cccu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cc1b;}
L46c7db:;
esi=(0x3ee3cccu);
goto L46c800;
L46c7f0:;
esi=ebx;
ebx=M32(ebx,40);
esi=esi+0x28u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cbea;}
L46c800:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c830;}
L46c807:;
edx=M32(ecx,64);
eax=M32(ecx,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c814;}
L46c811:;
eax=eax*edx;
L46c814:;
ecx=ecx+0x38u;
eax=eax-M32(ecx,0);
ecx=M32(ebx,28);
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c847;}
L46c822:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46c84d;}
L46c82d:;
goto L46c7f0;
L46c830:;
eax=M32(0x3ee3cd0u,0);
ecx=(0x3ee40f4u);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax-M32(ecx,0);
ecx=M32(ebx,28);
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c822;}
L46c847:;
edx=0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c7f0;}
L46c84d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46c7f0;}
L46c851:;
eax=M32(ebx,72);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46c976;}
L46c85d:;

L46c860:;
ecx=M32(ebx,12);
{u32 t=M32(ecx+eax*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax*8,0);esp-=4;M32(esp,0)=t;}
CP(0x46c86f)g_esp=esp;eax=f_46d120(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46c7f0;}
L46c87a:;
eax=M32(ebx,72);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,72)=eax;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c860;}
L46c88a:;
goto L46c976;
L46c890:;
eax=M32(edi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c8b0;}
L46c89b:;
eax=M32(eax,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46c75e;}
L46c8a6:;

L46c8b0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cbee;}
L46c8b8:;
esi=(0x3ee3cccu);
goto L46c8d0;
L46c8c0:;
esi=ebx;
ebx=M32(ebx,40);
esi=esi+0x28u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cbea;}
L46c8d0:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c8f0;}
L46c8d7:;
edx=M32(ecx,64);
eax=M32(ecx,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c8e4;}
L46c8e1:;
eax=eax*edx;
L46c8e4:;
ecx=ecx+0x38u;
goto L46c8fc;
L46c8f0:;
eax=M32(0x3ee3cd0u,0);
ecx=(0x3ee40f4u);
{u32 a=eax;u32 r=a+1;eax=r;}
L46c8fc:;
eax=eax-M32(ecx,0);
edx=M32(ebx,44);
ecx=M32(ebx,28);
edi=M32(edi,44);
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L46c920;}
L46c910:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x14u,0)=edx;
goto L46c927;
L46c920:;
M32(ebp-0x14u,0)=0x0u;
L46c927:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
edx=(edx&0xffff00ffu)|((u32)(u8)(((fa!=fb)?1:0))<<8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c8c0;}
L46c939:;
{u8 b=(u8)(edx>>8),a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L46c8c0;}
L46c93d:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46c8c0;}
L46c947:;
eax=M32(ebx,72);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46c976;}
L46c94f:;

L46c950:;
ecx=M32(ebx,12);
{u32 t=M32(ecx+eax*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax*8,0);esp-=4;M32(esp,0)=t;}
CP(0x46c95f)g_esp=esp;eax=f_46d120(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46c8c0;}
L46c96a:;
eax=M32(ebx,72);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,72)=eax;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46c950;}
L46c976:;
M32(ebx,72)=0x0u;
{u32 t=(ebx+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(0x3ee40f4u);
ecx=M32(ebx,52);
eax=M32(ebx,28);
edx=(ecx+56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=edi;}
{u32 t=(edx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cabe;}
L46c9a0:;
eax=M32(ebx,40);
M32(esi,0)=eax;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46c9af)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0;
eax=0x1u;

L46c9c0:;
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=edx;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<=(i32)fb)){goto L46ca33;}
L46c9d5:;
eax=M32(ebx,16);
edx=M32(ebx,72);
goto L46c9f9;
L46c9e0:;
edi=M32(ebp-0x10u,0);
esi=ecx;
edx=0;
M32(ebx,72)=0x0u;
esi=esi-M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L46ca3a;}
L46c9f9:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46c9e0;}
L46c9fd:;

L46ca00:;
eax=M32(ebx,12);
{u32 t=M32(eax+edx*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+edx*8,0);esp-=4;M32(esp,0)=t;}
CP(0x46ca0f)g_esp=esp;eax=f_46d120(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46ca30;}
L46ca16:;
edx=M32(ebx,72);
eax=M32(ebx,16);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,72)=edx;
if(((i32)fa<(i32)fb)){goto L46ca00;}
L46ca28:;
ecx=M32(ebx,24);
goto L46c9e0;
L46ca30:;
eax=M32(ebp-0x10u,0);
L46ca33:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){goto L46ca74;}
L46ca3a:;
eax=M32(ebx,20);
esi=M32(ebp-0x14u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
CP(0x46ca55)g_esp=esp;eax=f_46d290(ecx,edx);esp=RG(esp);edx=RG(edx);
edx=esi;
esp=esp+0x18u;
esi=eax;
edx=edx+edi;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46c9c0;}
L46ca68:;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=0x0u;
goto L46ca7b;
L46ca74:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=0;
M32(ebp-0x10u,0)=eax;
L46ca7b:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46ca85)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
{u32 t=(ebx+20),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,24);
eax=eax-ecx;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,24)=eax;
if((fa==fb)){goto L46cb0b;}
L46ca9c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46cb7c;}
L46caa4:;
eax=M32(0x3ee3cccu,0);
M32(ebp-0x10u,0)=0x0u;
M32(ebx,40)=eax;
M32(0x3ee3cccu,0)=ebx;
goto L46cb83;
L46cabe:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
edx=M32(ebx,60);
edi=M32(ebx,36);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,20)=ecx;
{u32 t=(ebx+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L46cae6;}
L46cae1:;
eax=M32(ebx,40);
M32(esi,0)=eax;
L46cae6:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46caf0)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cb14;}
L46caf7:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x46cb06)g_esp=esp;eax=f_46d2a0(ecx,edx);esp=RG(esp);edx=RG(edx);
esp=esp+0x10u;
goto L46cb2b;
L46cb0b:;
M32(ebx,24)=0x0u;
goto L46cb3e;
L46cb14:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x46cb28)g_esp=esp;eax=f_46d290(ecx,edx);esp=RG(esp);edx=RG(edx);
esp=esp+0x18u;
L46cb2b:;
esi=eax;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46cb37)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cb7c;}
L46cb3e:;
M32(ebx,68)=esi;
edi=M32(ebx,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46cb7c;}
L46cb48:;
edx=M32(ebx,44);
M32(ebp-0x10u,0)=0x0u;
edx=edx+0x44u;
goto L46cb6b;
L46cb57:;
ecx=M8(edx,8);
L46cb5b:;
eax=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M32(ebp-0x10u,0)=eax;
L46cb65:;
edx=edx+0x50u;
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(((i32)fr==0)){goto L46cb83;}
L46cb6b:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46cb65;}
L46cb70:;
M32(edx,0)=esi;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cb57;}
L46cb78:;
ecx=0;
goto L46cb5b;
L46cb7c:;
M32(ebp-0x10u,0)=0x0u;
L46cb83:;
ecx=M32(ebx,52);
eax=M32(ebx,28);
edx=(0x3ee40f4u);
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx+56);
if(((i32)fr==0)){ecx=edx;}
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebx,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(ebp-0x10u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebx,64)=eax;
if(!((i8)fr==0)){goto L46c761;}
L46cbad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46c770;}
L46cbb5:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cbc5;}
L46cbbb:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c770;}
L46cbc5:;
{u8 a=M8(ebx,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46c770;}
L46cbcf:;
goto L46c761;
L46cbd4:;
ecx=(0x3ee3cccu);
L46cbda:;
eax=M32(eax,0);
M32(ecx,0)=eax;
M32(edi,24)=0x0u;
goto L46c770;
L46cbea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cc1b;}
L46cbee:;
{u32 t=(0x3ee3cecu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,76)=0x1u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
eax=(0x3ee3ce4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x46cc09)g_esp=esp;eax=f_46d160(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(edi,76)=0x0u;
{u32 t=(0x3ee3cecu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L46c770;
L46cc1b:;
{u32 t=(0x3ee3ce8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(0x3ee3cd4u,0);
{u32 a=eax,b=M32(0x3ee3cd8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46cc59;}
L46cc2e:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(0x3ee3cd4u,0)=eax;
esp-=4;M32(esp,0)=0x3ee3cc0u;
eax=(0x3ee3ce0u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x46cc45)g_esp=esp;eax=f_46d160(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(0x3ee3cd4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(0x3ee3ce8u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L46c770;
L46cc59:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
eax=(0x3ee3cdcu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x46cc6a)g_esp=esp;eax=f_46d160(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(0x3ee3ce8u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L46c770;
L46cc78:;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_46cc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46cc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
ecx=M32(ebp,8);
edx=0;
eax=0x1u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46cccd;}
L46cc96:;
eax=0x1u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46cccd;}
L46cca1:;
eax=(ebp-0x14u);
M32(ebp-0x10u,0)=0x46cce0u;
M32(ebp-0x8u,0)=0x46cce0u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=0x46ccf0u;
M32(ebp-0xcu,0)=0x46cd10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(eax);CP(0x46ccca)g_esp=esp;eax=f_46cd30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L46cccd:;
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46cce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46cce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46ccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,16);
{u32 a=M32(eax,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46cd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46cd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M8(ebp,16);
eax=M32(eax,16);
ecx=ecx+ecx;
M32(eax,0)=ecx;
eax=0;
FENCE();
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46cd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46cd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46cd3f)g_esp=esp;eax=f_46ce40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=eax;
eax=M32(eax,4);
ebx=0;
M32(ebp-0x10u,0)=edx;
edx=edx+0x4u;

L46cd50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cd97;}
L46cd54:;
ecx=ebx;
ebx=M32(ebp,8);
esi=eax;
edi=edx;
edx=(eax+56);
eax=M32(eax,56);
{u32 a=M32(esi,52),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=esi;
if((fa!=fb)){goto L46cd50;}
L46cd6a:;
ebx=M32(ebp-0x10u,0);
M32(edi,0)=eax;
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cdd2;}
L46cd78:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cdd5;}
L46cd80:;
ecx=M32(eax,52);
eax=M32(eax,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cd8f;}
L46cd8a:;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46cd80;}
L46cd8f:;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L46cdd7;
L46cd97:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,8);CP(0x46cda2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=M32(ebp-0x10u,0);
eax=M32(edx,0);

L46cdb0:;
ecx=eax;
ecx=ecx&0xfffffffeu;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46cdb0;}
L46cdbb:;
edi=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46ce31;}
L46cdc2:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46ce31;}
L46cdc7:;
esp-=4;M32(esp,0)=edx;
SG(eax);CP(0x46cdcd)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L46ce31;
L46cdd2:;
M32(ebx,8)=ecx;
L46cdd5:;
eax=0;
L46cdd7:;
ecx=M32(ebp,12);
edi=(u8)eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ecx,8);CP(0x46cde4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(esi,60)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x46cdf0)g_esp=esp;eax=f_2687b33(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);


L46ce00:;
ecx=eax;
ecx=ecx&0xfffffffeu;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46ce00;}
L46ce0b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46ce1e;}
L46ce10:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46ce1e;}
L46ce15:;
esp-=4;M32(esp,0)=ebx;
SG(eax);CP(0x46ce1b)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46ce1e:;
eax=(esi+40);
M8(esi,48)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x46ce2b)g_esp=esp;eax=f_2687b5d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x46ce31)g_esp=esp;eax=f_2687b2d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
L46ce31:;
eax=edi;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46ce40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46ce40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
eax=M32(ebp,8)*0x9e3779b9u;
edx=0x1u;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
eax=0;
{u32 e=eax,n=edx,o=ACAS32((ecx*4+0x3ee0cc0u),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
esi=(ecx*4+0x3ee0cc0u);
if((fa==fb)){goto L46ce73;}
L46ce6a:;
esp-=4;M32(esp,0)=esi;
CP(0x46ce70)g_esp=esp;eax=f_46cfd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46ce73:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46ce80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46ce80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=M32(ebp,8);
eax=M32(edx,0);

L46ce90:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46cfbe;}
L46ce99:;
ebx=eax;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46cfbe;}
L46cea4:;
ecx=ebx;
eax=ebx;
ecx=ecx|0x2u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46ce90;}
L46ceb7:;
goto L46cedb;
L46cec0:;
edx=M32(ebp,8);
ecx=ebx;
eax=ebx;
ecx=ecx&0xfffffffdu;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cfbe;}
L46ced6:;
FENCE();
ebx=eax;
L46cedb:;
eax=ebx;
eax=eax&0xfffffffcu;
ecx=M32(eax,60);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cf30;}
L46ceea:;
eax=M32(ebp-0x10u,0);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(eax,60)=ecx;
if(!((i8)fr==0)){goto L46cec0;}
L46cef9:;
eax=M32(ecx,56);
edx=M32(ebp,8);
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46cf9b;}
L46cf09:;

L46cf10:;
ecx=ebx;
eax=ebx;
ecx=ecx&0x1u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46cfa5;}
L46cf23:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=eax;
if((ca<cb)){goto L46cf10;}
L46cf2a:;
goto L46ced6;
L46cf30:;
edi=M32(ebp-0x10u,0);
goto L46cf51;
L46cf40:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46cf45)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46cf45);
L46cf45:;
M32(esi,56)=edi;
edi=esi;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46ceea;}
L46cf51:;
esi=M32(edi,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46cf45;}
L46cf58:;
esp-=4;M32(esp,0)=0x295779bu;
esp-=4;M32(esp,0)=0x0u;
CP(0x46cf64)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46cf71)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cf40;}
L46cf78:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46cf7e)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46cf40;}
L46cf85:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46cf8c)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46cf96)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L46cf40;
L46cf9b:;
ecx=M32(ebp-0x10u,0);
M32(ecx,60)=eax;
{u32 b=0xfffffffdu;u32 a=AAND32((edx),b);u32 r=a&b;(void)r;}
L46cfa5:;
esp-=4;M32(esp,0)=esi;
CP(0x46cfab)g_esp=esp;eax=f_2687b33(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=(esi+40);
M8(esi,48)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x46cfb8)g_esp=esp;eax=f_2687b5d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x46cfbe)g_esp=esp;eax=f_2687b2d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
L46cfbe:;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46cfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46cfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x44u;
edi=M32(ebp,8);
esi=0x28u;
ebx=M32(edi,0);


L46cff0:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46d00b;}
L46cff5:;
ecx=ebx;
eax=ebx;
ecx=ecx|0x1u;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){goto L46cff0;}
L46d006:;
goto L46d0be;
L46d00b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46d025;}
L46d00f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d025;}
L46d014:;
eax=0;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46d027;}
L46d01b:;
{u32 a=esi;u32 r=a-1;esi=r;}
CP(0x46d021)g_esp=esp;eax=f_46c220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,0);
goto L46cff0;
L46d025:;
eax=esi;
L46d027:;
esi=(ebp-0x50u);
M32(ebp-0x10u,0)=eax;
M8(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x46d037)g_esp=esp;eax=f_2687b45(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x46d040)g_esp=esp;eax=f_2687b57(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=ebx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x20u,0)=0x1u;
{u32 b=0xfffffffcu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L46d065;}
L46d060:;
M32(ebp-0x1cu,0)=eax;
goto L46d068;
L46d065:;
M32(ebp-0x14u,0)=esi;
L46d068:;
ecx=ebx;
eax=ebx;
ecx=ecx&0x3u;
ecx=ecx|esi;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
ecx=esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
ebx=ecx;
if((fa!=fb)){goto L46d0ae;}
L46d07f:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d085)g_esp=esp;eax=f_2687b33(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebp-0x28u);
if((fa==fb)){goto L46d09f;}
L46d08e:;

L46d090:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x46d099)g_esp=esp;eax=f_2687b63(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d090;}
L46d09f:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d0a5)g_esp=esp;eax=f_2687b2d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
M32(ebp-0x10u,0)=0x28u;
L46d0ae:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d0b4)g_esp=esp;eax=f_2687b15(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebx=esi;
esi=M32(ebp-0x10u,0);
goto L46cff0;
L46d0be:;
esp=esp+0x44u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46d0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L46d0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d111;}
L46d0df:;
M32(ebp-0x14u,0)=0x46cce0u;
M32(ebp-0x10u,0)=0x46d480u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=0x46d490u;
M32(ebp-0xcu,0)=0x46d4e0u;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46d10e)g_esp=esp;eax=f_46d500(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L46d111:;
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_46d120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46d120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d156;}
L46d133:;
edi=M32(ebp,8);
FENCE();
edx=M32(edi,0);

L46d140:;
ebx=edx;
{u32 b=esi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L46d154;}
L46d146:;
eax=edx;
{u32 e=eax,n=ebx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa!=fb)){goto L46d140;}
L46d152:;
goto L46d156;
L46d154:;
ecx=0;
L46d156:;
eax=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_46d160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L46d160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x2cu;
esi=M32(ebp,12);
eax=M32(ebp,8);
ecx=(ebp-0x38u);
M32(ebp-0x2cu,0)=0x46cce0u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x38u,0)=0x46d2b0u;
M32(ebp-0x34u,0)=0x46d2e0u;
M32(ebp-0x30u,0)=0x46d340u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46d19b)g_esp=esp;eax=f_46d360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d1ef;}
L46d1a2:;
{u8 a=M8(esi,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46d1fc;}
L46d1a7:;
esp-=4;M32(esp,0)=0x295779bu;
esp-=4;M32(esp,0)=0x0u;
CP(0x46d1b3)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46d1c0)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d1e8;}
L46d1c7:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46d1cd)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d1e8;}
L46d1d4:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46d1db)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46d1e5)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d1e8:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46d1ed)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46d1ed);
L46d1ef:;
ecx=0x1u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d204;}
L46d1fc:;
esp=esp+0x2cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L46d204:;
ecx=M32(esi,0);
ebx=0x28u;
edi=(ebp-0x20u);

L46d210:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46d228;}
L46d215:;
edx=ecx;
eax=ecx;
edx=edx|0x1u;
{u32 e=eax,n=edx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){goto L46d210;}
L46d226:;
goto L46d1fc;
L46d228:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46d246;}
L46d22d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L46d27c;}
L46d231:;
edx=ebx;
L46d233:;
ebx=ecx;
eax=ecx;
ebx=ebx|0x2u;
{u32 e=eax,n=ebx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
ebx=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){goto L46d210;}
L46d246:;
M32(ebp-0x1cu,0)=0x46cce0u;
M32(ebp-0x14u,0)=0x46cce0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x20u,0)=0x46ccf0u;
M32(ebp-0x18u,0)=0x46cd10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46d26c)g_esp=esp;eax=f_46d360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d1fc;}
L46d273:;
ecx=M32(esi,0);
ebx=0x28u;
goto L46d210;
L46d27c:;
edx=0;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d233;}
L46d283:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
CP(0x46d289)g_esp=esp;eax=f_46c220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
goto L46d210;
}
u32 f_46d290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46d290:;
esp-=4;M32(esp,0)=ebp;
eax=M32(0x3ce9d0cu,0);
ebp=esp;
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_46d2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46d2a0:;
esp-=4;M32(esp,0)=ebp;
eax=M32(0x3ce9d08u,0);
ebp=esp;
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_46d2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46d2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
eax=M32(ebp,8);
edx=M32(eax,16);
ecx=M32(eax,20);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d2d1;}
L46d2c5:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d2d3;}
L46d2c9:;
edx=M32(ebp,12);
eax=0;
edx=edx+0x4u;
L46d2d1:;
M32(edx,0)=ecx;
L46d2d3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46d2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46d2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
edx=0;
ecx=M32(eax,20);
eax=0x1u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d330;}
L46d2f9:;
eax=0x1u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d330;}
L46d304:;
eax=(ebp-0x14u);
M32(ebp-0x10u,0)=0x46cce0u;
M32(ebp-0x8u,0)=0x46cce0u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=0x46ccf0u;
M32(ebp-0xcu,0)=0x46cd10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(eax);CP(0x46d32d)g_esp=esp;eax=f_46cd30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L46d330:;
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46d340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46d340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d355;}
L46d349:;
eax=M32(ebp,8);
eax=M32(eax,16);
M32(eax,0)=0x0u;
L46d355:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46d360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46d360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x48u;
edi=(ebp-0x54u);
M8(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x46d376)g_esp=esp;eax=f_2687b45(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ebx;
CP(0x46d37f)g_esp=esp;eax=f_2687b57(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46d3a0)g_esp=esp;eax=f_46ce40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
eax=(ebp-0x14u);
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);CP(0x46d3ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46d44a;}
L46d3c5:;
eax=M32(ebp,8);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x24u,0)=0x1u;
eax=esi;
ecx=M32(esi,8);
eax=eax+0x4u;
ecx=ecx+0x38u;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
M32(ecx,0)=edi;
M32(esi,8)=edi;
eax=M32(esi,0);

L46d3f0:;
ecx=eax;
ecx=ecx&0xfffffffeu;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d3f0;}
L46d3fb:;
ecx=M32(ebp,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d414;}
L46d403:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46d414;}
L46d408:;
esp-=4;M32(esp,0)=esi;
SG(eax);CP(0x46d40e)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
L46d414:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ecx,4);CP(0x46d418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x46d421)g_esp=esp;eax=f_2687b33(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d43f;}
L46d42b:;

L46d430:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x46d439)g_esp=esp;eax=f_2687b63(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d430;}
L46d43f:;
esp-=4;M32(esp,0)=edi;
CP(0x46d445)g_esp=esp;eax=f_2687b2d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebx=(ebp-0x18u);
goto L46d46e;
L46d44a:;
eax=M32(esi,0);
ebx=(ebp-0x10u);

L46d450:;
ecx=eax;
ecx=ecx&0xfffffffeu;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d450;}
L46d45b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d46e;}
L46d460:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46d46e;}
L46d465:;
esp-=4;M32(esp,0)=esi;
SG(eax);CP(0x46d46b)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d46e:;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
CP(0x46d476)g_esp=esp;eax=f_2687b15(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=esi;
esp=esp+0x48u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46d480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46d480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46d490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46d490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=M32(ebp,8);
eax=M32(ecx,16);
edi=M32(eax,0);
{u32 a=edi,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d4cc;}
L46d4a3:;
M32(eax,0)=0x0u;
esi=M32(ebp,12);
edx=M32(edi,0);

L46d4b0:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46d4d0;}
L46d4b7:;
ebx=edx;
eax=edx;
ebx=ebx|0x2u;
{u32 e=eax,n=ebx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa!=fb)){goto L46d4b0;}
L46d4c8:;
eax=0;
goto L46d4d2;
L46d4cc:;
ecx=0;
goto L46d4d4;
L46d4d0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L46d4d2:;
M8(esi,0)=(u8)eax;
L46d4d4:;
eax=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46d4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L46d4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d4fb;}
L46d4eb:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d4fb;}
L46d4f1:;
eax=M32(ebp,8);
eax=M32(eax,20);
{u32 b=0x2u;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L46d4fb:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46d500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46d500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x1cu;
esi=M32(ebp,16);
ebx=(ebp-0x20u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x46d51b)g_esp=esp;eax=f_46d700(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x18u);
M8(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esi,0);CP(0x46d530)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46d5e1;}
L46d53b:;
edx=M32(ebp-0x20u,0);
edi=M32(edx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d5f1;}
L46d549:;
edx=edx+0x4u;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d5fa;}
L46d556:;
ecx=M32(ebp,8);
esi=0;
ebx=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
goto L46d57e;
L46d570:;
edx=(eax+56);
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d65e;}
L46d57e:;
eax=edi;
edi=M32(edi,56);
{u32 a=M32(eax,52),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d570;}
L46d588:;
M32(edx,0)=edi;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(ecx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d5bb;}
L46d592:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d5d3;}
L46d596:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=eax;
if(((i32)fr==0)){goto L46d5a4;}
L46d59c:;
ecx=M32(ebp-0x10u,0);
M32(ecx,56)=eax;
ecx=ebx;
L46d5a4:;
ebx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
M32(eax,52)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46d57e;}
L46d5b6:;
goto L46d65e;
L46d5bb:;
M32(ebp-0x28u,0)=edx;
edx=ebx;
ebx=esi;
esi=M32(ebp-0x24u,0);
M32(ecx,8)=esi;
esi=ebx;
ebx=edx;
edx=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46d596;}
L46d5d3:;
esi=eax;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46d57e;}
L46d5dc:;
goto L46d65e;
L46d5e1:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d5e7)g_esp=esp;eax=f_46d7f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
goto L46d6f6;
L46d5f1:;
eax=0;
esi=0;
goto L46d682;
L46d5fa:;
ebx=0;
ecx=0;
M32(ebp-0x10u,0)=0x0u;
goto L46d61b;
L46d610:;
edx=(edi+56);
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=eax;
if(((i32)fr==0)){goto L46d65c;}
L46d61b:;
esi=M32(ebp,8);
eax=M32(edi,56);
{u32 a=M32(edi,52),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46d610;}
L46d626:;
M32(edx,0)=eax;
esi=M32(ebp-0x20u,0);
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d651;}
L46d630:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(((i32)fr==0)){goto L46d63e;}
L46d636:;
esi=M32(ebp-0x10u,0);
M32(esi,56)=edi;
esi=ebx;
L46d63e:;
ebx=M32(ebp,12);
M32(ebp-0x10u,0)=edi;
M32(edi,52)=ebx;
ebx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=eax;
if(!((i32)fr==0)){goto L46d61b;}
L46d64f:;
goto L46d65c;
L46d651:;
M32(esi,8)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esi=edi;
if(!((i32)fr==0)){goto L46d636;}
L46d65a:;
goto L46d63e;
L46d65c:;
esi=0;
L46d65e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d67d;}
L46d662:;
eax=M32(ebp-0x10u,0);
M32(eax,56)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46d68a;}
L46d675:;
ecx=M32(eax,8);
ecx=ecx+0x38u;
goto L46d68d;
L46d67d:;
eax=0;
ebx=(ebp-0x20u);
L46d682:;
edx=M32(ebp,16);
edi=(ebp-0x18u);
goto L46d6a0;
L46d68a:;
ecx=(eax+4);
L46d68d:;
M32(ecx,0)=ebx;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp,16);
edi=(ebp-0x18u);
M32(eax,8)=ebx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=(ebp-0x20u);
L46d6a0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edx,12);CP(0x46d6b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d6e2;}
L46d6b8:;
eax=M32(ebp,20);
M32(esi,60)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x46d6c4)g_esp=esp;eax=f_2687b33(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x46d6ca)g_esp=esp;eax=f_46d7f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(esi+40);
M8(esi,48)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x46d6da)g_esp=esp;eax=f_2687b5d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x46d6e0)g_esp=esp;eax=f_2687b2d(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
goto L46d6eb;
L46d6e2:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d6e8)g_esp=esp;eax=f_46d7f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d6eb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(ebp-0x18u,0));
eax=(u8)eax;
L46d6f6:;
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_46d700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L46d700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(ebp,12)*0x9e3779b9u;
ecx=M32(ebp,16)*0x9e3779b9u;
esi=M32(ebp,8);
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=22;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L46d744;}
L46d721:;
ecx=(eax+eax*2);
edx=0x1u;
eax=0;
{u32 e=eax,n=edx,o=ACAS32((ecx*4+0x3ee0cc0u),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
edi=(ecx*4+0x3ee0cc0u);
if((fa!=fb)){goto L46d785;}
L46d73d:;
ebx=edi;
goto L46d7d7;
L46d744:;
if((ca>=cb)){goto L46d792;}
L46d746:;
edx=(eax+eax*2);
eax=(ecx+ecx*2);
ecx=0x1u;
ebx=(eax*4+0x3ee0cc0u);
eax=0;
edi=(edx*4+0x3ee0cc0u);
{u32 e=eax,n=ecx,o=ACAS32((edx*4+0x3ee0cc0u),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d77a;}
L46d76c:;
esp-=4;M32(esp,0)=edi;
CP(0x46d772)g_esp=esp;eax=f_46cfd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1u;
esp=esp+0x4u;
L46d77a:;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d7d7;}
L46d782:;
esp-=4;M32(esp,0)=ebx;
goto L46d7cf;
L46d785:;
esp-=4;M32(esp,0)=edi;
CP(0x46d78b)g_esp=esp;eax=f_46cfd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=edi;
goto L46d7d7;
L46d792:;
eax=(eax+eax*2);
ecx=(ecx+ecx*2);
edx=0x1u;
edi=(eax*4+0x3ee0cc0u);
eax=0;
ebx=(ecx*4+0x3ee0cc0u);
{u32 e=eax,n=edx,o=ACAS32((ecx*4+0x3ee0cc0u),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d7c6;}
L46d7b8:;
esp-=4;M32(esp,0)=ebx;
CP(0x46d7be)g_esp=esp;eax=f_46cfd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
esp=esp+0x4u;
L46d7c6:;
eax=0;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa==fb)){goto L46d7d7;}
L46d7ce:;
esp-=4;M32(esp,0)=edi;
L46d7cf:;
CP(0x46d7d4)g_esp=esp;eax=f_46cfd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d7d7:;
M32(esi,0)=edi;
M32(esi,4)=ebx;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46d7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46d7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L46d84d;}
L46d804:;
if((fa<=fb)){goto L46d85d;}
L46d80a:;
eax=M32(ecx,0);

L46d810:;
edx=eax;
edx=edx&0xfffffffeu;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d810;}
L46d81b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d82e;}
L46d820:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46d82e;}
L46d825:;
esp-=4;M32(esp,0)=ecx;
SG(eax);CP(0x46d82b)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d82e:;
ecx=M32(esi,4);
eax=M32(ecx,0);


L46d840:;
edx=eax;
edx=edx&0xfffffffeu;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d840;}
L46d84b:;
goto L46d89b;
L46d84d:;
eax=M32(ecx,0);

L46d850:;
edx=eax;
edx=edx&0xfffffffeu;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d850;}
L46d85b:;
goto L46d89b;
L46d85d:;
eax=M32(edx,0);

L46d860:;
ecx=eax;
ecx=ecx&0xfffffffeu;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d860;}
L46d86b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d87e;}
L46d870:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46d87e;}
L46d875:;
esp-=4;M32(esp,0)=edx;
SG(eax);CP(0x46d87b)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d87e:;
ecx=M32(esi,0);
eax=M32(ecx,0);


L46d890:;
edx=eax;
edx=edx&0xfffffffeu;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46d890;}
L46d89b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46d8ae;}
L46d8a0:;
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46d8ae;}
L46d8a5:;
esp-=4;M32(esp,0)=ecx;
SG(eax);CP(0x46d8ab)g_esp=esp;eax=f_46ce80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46d8ae:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46d8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L46d8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x2956a48u;
SG(ebx);CP(0x46d8cd)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46d8e5;}
L46d8d4:;
esp-=4;M32(esp,0)=0x2956a57u;
SG(ebx);CP(0x46d8de)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d8f0;}
L46d8e5:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46d8eb)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebp);return eax;
L46d8f0:;
ebp=M32(esp,0);esp+=4;
goto L46d9c0;
L46d9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x2956a65u;
SG(ebx);CP(0x46d9cd)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46d9df;}
L46d9d4:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46d9da)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebp);return eax;
L46d9df:;
eax=0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebp);return eax;
}
u32 f_46d900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46d900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46d915;}
L46d90e:;
eax=0x100u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L46d915:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(((i32)fr>0)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_46d930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46d930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46d941)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x46d94a)g_esp=esp;eax=f_46c750(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46d957)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46d960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L46d960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,12);
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0xcu;
CP(0x46d973)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(eax,0)=ebx;
esi=eax;
M32(eax,4)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x46d9a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x46d990)g_esp=esp;eax=f_2687b4b(ecx,edx);esp=RG(esp);
M32(esi,8)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_46d9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46d9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);CP(0x46d9ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46d9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L46d9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
ebx=M32(ebp,12);
esi=esp;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(eax+eax*4);
esp=(esp-eax)&0xfffffffcu;
eax=esp;
eax=eax&0xfffffff0u;
esp=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(esi,12)=eax;
if(((i32)fr<=0)){goto L46da9c;}
L46da20:;
edi=M32(ebp,16);
ecx=(eax+76);
edx=0;
goto L46da93;
L46da30:;
eax=M32(edi,32);
M32(ecx-0x2cu,0)=eax;
eax=M32(ebp,8);
x0=v_q(M64(edi,24));
M64(ecx-0x34u,0)=v_lo64(x0);
x0=v_q(M64(edi,16));
M64(ecx-0x3cu,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
x1=v_q(M64(edi,8));
edi=(edi+36);
M64(ecx-0x44u,0)=v_lo64(x1);
M64(ecx-0x4cu,0)=v_lo64(x0);
M32(ecx-0x28u,0)=0x0u;
M32(ecx-0x10u,0)=eax;
eax=M32(ebp,20);
M32(ecx-0x8u,0)=0x0u;
M32(ecx-0xcu,0)=0x0u;
M32(ecx-0x4u,0)=0x0u;
M8(ecx,0)=0x0u;
M32(ecx-0x18u,0)=eax;
L46da8b:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x50u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46da9c;}
L46da93:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L46da30;}
L46da99:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
goto L46da8b;
L46da9c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46db00;}
L46daa4:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46daae)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x46dabd)g_esp=esp;eax=f_46c3e0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46daf1;}
L46daca:;
ecx=M32(esi,12);

L46dad0:;
M32(esi,12)=ebx;
esp-=4;M32(esp,0)=ecx;
ebx=ecx;
CP(0x46dadb)g_esp=esp;eax=f_46c750(0,edx);esp+=4;edx=RG(edx);
ecx=ebx;
ebx=M32(esi,12);
esp=esp+0x4u;
eax=M32(ecx,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
ecx=ecx+0x50u;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L46dad0;}
L46daf1:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dafb)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L46db02;
L46db00:;
edi=0;
L46db02:;
eax=edi;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46db10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46db10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
FENCE();
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_46db20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L46db20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,12);
eax=M32(ebp,8);
esi=edi;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46db71;}
L46db35:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46db71;}
L46db39:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46db43)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(0x3ee3cdcu);
esp-=4;M32(esp,0)=eax;
CP(0x46db52)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(0x3ee3ce4u);
esp-=4;M32(esp,0)=eax;
CP(0x46db61)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46db6e)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46db71:;
esi=esi+edi;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46db80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L46db80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
goto L46db90;
L46db90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u8 a=M8(0x3ee40f1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46dc2e;}
L46dba1:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dbab)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(0x3ee3ce4u);
M8(0x3ee40f0u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x46dbc1)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(0x3ee3cdcu);
esp-=4;M32(esp,0)=eax;
CP(0x46dbd0)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(0x3ee3ce0u);
esp-=4;M32(esp,0)=eax;
CP(0x46dbdf)g_esp=esp;eax=f_46d0d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dbec)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(0x3ee3cd0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46dc18;}
L46dbfc:;
esi=0;

L46dc00:;
{u32 t=M32(esi*4+0x3ee3cf0u,0);esp-=4;M32(esp,0)=t;}
CP(0x46dc0c)g_esp=esp;eax=f_46dc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(0x3ee3cd0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46dc00;}
L46dc18:;
eax=(0x3ee3cc8u);
esp-=4;M32(esp,0)=0x430u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x46dc2b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L46dc2e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46dc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L46dc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x46dc50)g_esp=esp;eax=f_2687b27(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;SG(ecx);SG(edx);return eax;
}
u32 f_46dc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L46dc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L46dc86;}
L46dc6c:;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dc76)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46dca2;}
L46dc7d:;
SG(ebx);SG(ebp);CP(0x46dc82)g_esp=esp;eax=f_46d8c0(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);
esi=eax;
goto L46dca2;
L46dc86:;
esp-=4;M32(esp,0)=0x2956a7au;
esp-=4;M32(esp,0)=0x0u;
CP(0x46dc92)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dc9f)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46dca2:;
edi=M32(0x3ee3cc4u,0);
esp-=4;M32(esp,0)=esi;
CP(0x46dcae)g_esp=esp;eax=f_46d900(0,0);esp+=4;
esp=esp+0x4u;
M32(0x3ee3cc4u,0)=eax;
esp-=4;M32(esp,0)=0x3ee3cc0u;
CP(0x46dcc0)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_46dcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46dcd0:;
esp-=4;M32(esp,0)=ebp;
eax=M32(0x3ce9d10u,0);
ebp=esp;
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_46dce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46dce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x46dced)g_esp=esp;eax=f_2687b21(ecx,edx);esp=RG(esp);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46dcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46dcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x8001u;
CP(0x46dd03)g_esp=esp;eax=f_2687b3f(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
CP(0x46dd18)g_esp=esp;eax=f_2687b1b(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46dd4d;}
L46dd1c:;
ebx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x46dd27)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=edi;
edi=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
CP(0x46dd3f)g_esp=esp;eax=f_2687b1b(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46dd51;}
L46dd43:;
esp-=4;M32(esp,0)=edi;
CP(0x46dd49)g_esp=esp;eax=f_2687b51(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ebx=eax;
goto L46dd53;
L46dd4d:;
ebx=0;
goto L46dd5c;
L46dd51:;
ebx=0;
L46dd53:;
esp-=4;M32(esp,0)=edi;
CP(0x46dd59)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L46dd5c:;
esp-=4;M32(esp,0)=esi;
CP(0x46dd62)g_esp=esp;eax=f_2687b3f(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=ebx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46dd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46dd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46dd7e)g_esp=esp;eax=f_2687b21(ecx,edx);esp=RG(esp);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46dd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46dd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=0x1034u;
esp=esp-0x1034u;
esp-=4;M32(esp,0)=0x46dd95u;
edi=M32(esp,0);esp+=4;
ebx=M32(ebp,12);
esi=M32(ebp,8);
M32(ebp-0x2cu,0)=0x1u;
eax=0x1u;
{u32 b=eax,a=AADD32((0x3ce9d38u),b);u32 r=a+b;(void)r;eax=a;}
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x46ddb9)g_esp=esp;eax=f_46e800(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L46e0c6;}
L46ddc7:;
eax=M16(ebx,18);
edi=M8(ebx,17);
edi=edi+0x7u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
eax=M32(ebx,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(eax);CP(0x46dde8)g_esp=esp;eax=f_26d9160(0,0);esp+=4;
esp=esp+0x4u;
esi=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46de02;}
L46ddf5:;
esp-=4;M32(esp,0)=eax;
SG(eax);CP(0x46ddfb)g_esp=esp;eax=f_26d9160(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
L46de02:;
eax=M32(ebp-0x30u,0);
eax=eax+edi;
eax=eax+esi;
ecx=M32(ebp-0x2cu,0);
edx=(ecx+eax+31);
edx=edx&0xfffffffcu;
ebx=M32(0x3ee4100u,0);
eax=(ebx+12);
M32(ebp-0x38u,0)=eax;
{u32 a=edx,b=0x100001u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=edi;
esi=0x3fffffffu;
edi=0x80000000u;
if((ca<cb)){goto L46de50;}
L46de3a:;
goto L46df30;
L46de3f:;
{u32 b=0x7fffffffu;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
esi=0x3fffffffu;

L46de50:;
eax=M32(ebx,0);
eax=eax&esi;
ecx=(eax+1);
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46de50;}
L46de61:;
eax=edx;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;}
ecx=(eax+edx);
{u32 a=ecx,b=0x100001u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46e050;}
L46de77:;
{u32 b=edx;u32 a=AADD32((ebx+8),b);u32 r=a+b;(void)r;}
{u32 a=ASUB32((ebx),1);u32 r=a-1;(void)r;}

L46de80:;
{u32 b=0x40000000u;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
eax=0x40000000u;
{u32 e=eax,n=edi,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46de80;}
L46de92:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46de3f;}
L46de99:;
esi=esi-M32(ebx,8);
M32(ebx,4)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x46deab)g_esp=esp;eax=f_26c7159(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 b=0x7fffffffu;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x3fffffffu;
if((fa==fb)){goto L46de50;}
L46decf:;
esp-=4;M32(esp,0)=0x295779bu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46dedc)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46dee9)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46df11;}
L46def0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46def6)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46df11;}
L46defd:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46df04)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46df0e)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46df11:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46df16)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46df16);
L46df30:;
eax=M32(ebx,0);
eax=eax&esi;
ecx=(eax+1);
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46df30;}
L46df3d:;
esp-=4;M32(esp,0)=0x295779bu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46df4a)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46df57)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46df7f;}
L46df5e:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46df64)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46df7f;}
L46df6b:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46df72)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46df7c)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46df7f:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46df84)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46df84);
L46e050:;
edi=(ebx+eax+12);
{u32 a=edx,b=0x1001u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46e54c;}
L46e060:;
esp-=4;M32(esp,0)=0x400u;
CP(0x46e06a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e50e;}
L46e077:;
esi=(ebx+1023);
M8(ebx,1023)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x46e092)g_esp=esp;eax=f_46eae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x29577d6u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x46e0a1)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e0b6)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e0c1)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
goto L46e53d;
L46e0c6:;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x14u,0)=esi;
M8(ebp-0x10u,0)=0x0u;
eax=(ebp-0x1040u);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x41u);
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x41u,0)=0x0u;
edx=M8(ebx,17);
esi=0x8u;

L46e0f0:;
edi=esi;
esi=esi+esi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46e0f0;}
L46e0f8:;
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46e14a;}
L46e0fd:;
esp-=4;M32(esp,0)=0x295779bu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46e10a)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46e117)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e13f;}
L46e11e:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46e124)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e13f;}
L46e12b:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46e132)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46e13c)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46e13f:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46e144)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46e144);
L46e14a:;
edx=M32(ebx,20);
M32(ebp-0x28u,0)=edx;
{u32 t=M32(edx*4+0x2956ab0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46e15e)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x295785fu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e172)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
edx=M32(ebx,0);
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e184;}
L46e181:;
esp-=4;M32(esp,0)=edx;
goto L46e189;
L46e184:;
esp-=4;M32(esp,0)=0x29577cfu;
L46e189:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46e190)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x295736au;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e1a4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebx,28);
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e1bf)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x2957864u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e1d3)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u16 a=M16(ebx,18),b=0x2u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46e1f8;}
L46e1e2:;
esp-=4;M32(esp,0)=0x2956adcu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x46e1f0)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
L46e1f8:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46e288;}
L46e202:;
eax=M32(ebx,8);
eax=M32(eax,0);
edx=eax;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x46e219)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebx,32),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46e288;}
L46e227:;
esi=0x1u;
goto L46e26e;
L46e230:;
eax=0x295759au;
L46e235:;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x46e242)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebx,8);
ecx=M32(ecx+esi*4,0);
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e260)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46e288;}
L46e26e:;
ebx=M16(ebx,18);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46e230;}
L46e277:;
eax=esi;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x46e27b);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46e230;}
L46e281:;
eax=0x2956ae1u;
goto L46e235;
L46e288:;
{u16 a=M16(ebx,18),b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x2956adeu;
edx=0x2957176u;
if((fa>fb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x46e2a4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L46e4cf;}
L46e2b4:;
{u16 a=M16(ebx,18),b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x2956ae6u;
edx=0x2956aebu;
if((fa>fb)){edx=ecx;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e2d0)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
{u16 a=M16(ebx,18),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e4cf;}
L46e2e1:;
esi=0;
goto L46e312;
L46e305:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M16(ebx,18);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L46e6cc;}
L46e312:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e32a;}
L46e316:;
esp-=4;M32(esp,0)=0x295759au;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e324)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
L46e32a:;
ecx=M8(ebx,16);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L46e305;}
L46e333:;
ecx=M32(ecx*4+0x46e7e4u,0);
ecx=ecx+M32(ebp-0x24u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L46e4cf:;
esi=M32(ebp,8);
L46e4d2:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e724;}
L46e4dd:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e724;}
L46e4e6:;
esp-=4;M32(esp,0)=0x2956af1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e4f4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
edx=M32(ebx,12);
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e6fe;}
L46e508:;
esp-=4;M32(esp,0)=edx;
goto L46e703;
L46e50e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e51e)g_esp=esp;eax=f_46eae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x29577d6u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x46e52e)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x29577acu;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e53d)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
L46e53d:;
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
CP(0x46e546)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=M32(ebp-0x24u,0);
L46e54c:;
M32(edi,0)=edx;
eax=M32(ebp-0x34u,0);
M32(edi,4)=eax;
esi=M32(ebp,12);
eax=M32(esi,16);
M32(edi,8)=eax;
x0=MV(esi,20);
MV(edi,12)=x0;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e57c;}
L46e56c:;
ecx=(edi+28);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x46e579)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L46e57c:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e597;}
L46e583:;
ecx=M32(edi,24);
ecx=(edi+ecx*4+28);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x46e594)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L46e597:;
eax=M32(edi,24);
eax=(edi+eax*4+28);
ecx=M16(edi,10);
edx=M8(edi,9);
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*ecx;
edx=edx+eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x46e5bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(edi,24);
ecx=(edi+eax*4+28);
edx=M16(edi,10);
eax=M8(edi,9);
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edx;
eax=eax+ecx;

L46e5e0:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+1);
if((fa!=fb)){goto L46e5e0;}
L46e5ec:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=0x2956aaeu;
if(!((i32)fr==0)){edx=ecx;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x46e603)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(0x3ee4100u,0);
FENCE();
{u32 a=ASUB32((eax),1);u32 r=a-1;(void)r;}
{u32 a=M32(esi,20),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46e7d3;}
L46e61b:;
esi=M32(0x3ee4100u,0);
ecx=0x80000000u;

L46e630:;
{u32 b=0x40000000u;u32 a=AOR32((esi),b);u32 r=a|b;(void)r;}
eax=0x40000000u;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;fa=e;fb=o;}
if((fa!=fb)){goto L46e630;}
L46e642:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e6f2;}
L46e64d:;
edi=edi-M32(esi,8);
M32(esi,4)=edi;
eax=(esi+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x46e660)g_esp=esp;eax=f_26c7159(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 b=0x7fffffffu;u32 a=AAND32((esi),b);u32 r=a&b;(void)r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e7d3;}
L46e680:;
esp-=4;M32(esp,0)=0x295779bu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46e68d)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46e69a)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e6c2;}
L46e6a1:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46e6a7)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e6c2;}
L46e6ae:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46e6b5)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46e6bf)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46e6c2:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46e6c7)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46e6c7);
L46e6cc:;
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa<=fb)){goto L46e4d2;}
L46e6d9:;
esp-=4;M32(esp,0)=0x2956aefu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e6e7)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
goto L46e4d2;
L46e6f2:;
{u32 b=0x7fffffffu;u32 a=AAND32((esi),b);u32 r=a&b;(void)r;}
goto L46e7d3;
L46e6fe:;
esp-=4;M32(esp,0)=0x29577cfu;
L46e703:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46e70a)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x2956afau;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e71e)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
L46e724:;
esp-=4;M32(esp,0)=0x29577d6u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x46e732)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebp-0x20u,0);
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=eax;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x46e74e)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;


L46e760:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(u8)eax;t=AXCHG8((0x3ee4104u),t);eax=(eax&0xffffff00u)|(u8)(t);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46e760;}
L46e76c:;
eax=(ebp-0x1040u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x46e779)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(0x3ee4104u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e7ac;}
L46e78d:;
edx=M32(ebp-0x1cu,0);
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x46e7a1)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46e7c0;}
L46e7aa:;
goto L46e7d3;
L46e7ac:;
esp-=4;M32(esp,0)=0x29577acu;
esp-=4;M32(esp,0)=eax;
CP(0x46e7b7)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e7d3;}
L46e7c0:;
eax=M32(ebp-0x20u,0);
ecx=(ebp-0xfu);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e7d3;}
L46e7ca:;
esp-=4;M32(esp,0)=eax;
CP(0x46e7d0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L46e7d3:;
eax=M32(ebp-0x34u,0);
esp=esp+0x1034u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46e800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L46e800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);

L46e810:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(u8)eax;t=AXCHG8((0x3ee4104u),t);eax=(eax&0xffffff00u)|(u8)(t);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46e810;}
L46e81c:;
{u32 a=M32(0x3ce9d30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L46e835;}
L46e825:;
eax=M32(0x3ce9d30u,0);
M8(0x3ee4104u,0)=0x0u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L46e835:;
esp-=4;M32(esp,0)=0x2956b71u;
SG(ebx);CP(0x46e83f)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e8f3;}
L46e84a:;
esp-=4;M32(esp,0)=0x2956b7fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46e855)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46e8a3;}
L46e85e:;
esp-=4;M32(esp,0)=0x295779bu;
esp-=4;M32(esp,0)=edi;
CP(0x46e869)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46e876)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e89e;}
L46e87d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46e883)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e89e;}
L46e88a:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46e891)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46e89b)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46e89e:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46e8a3)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46e8a3);
L46e8a3:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x46e8a9)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x46e8b2)g_esp=esp;eax=f_46e910(0,0);esp+=4;
esp=esp+0x4u;
M32(0x3ee4108u,0)=esi;
{u32 a=M32(0x3ee4100u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46e825;}
L46e8c8:;
esp-=4;M32(esp,0)=0x10000cu;
CP(0x46e8d2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3ee4100u,0)=eax;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x0u;
goto L46e825;
L46e8f3:;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e8fa)g_esp=esp;eax=f_46e910(0,0);esp+=4;
esp=esp+0x4u;
goto L46e825;
}
u32 f_46e910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46e910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(0x3ce9d30u,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_46e920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46e920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
goto L46e930;
L46e930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
eax=M32(0x3ee4108u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e97a;}
L46e93d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46e943)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(0x3ce9d30u,0)=0x0u;
M8(0x3ee4105u,0)=0x0u;
M32(0x3ee4108u,0)=0x0u;
eax=M32(0x3ee4100u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e975;}
L46e96c:;
esp-=4;M32(esp,0)=eax;
CP(0x46e972)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L46e975:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L46e97a:;
esi=0;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46e990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L46e990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
goto L46e9a0;
L46e9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=0;
goto L46e9b9;
L46e9b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46e9ee;}
L46e9b9:;
edi=M32(esi*4+0x3ee4110u,0);
M32(esi*4+0x3ee4110u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46e9b0;}
L46e9cf:;

L46e9d0:;
ebx=M32(edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x46e9d8)g_esp=esp;eax=f_46ea20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x46e9e3)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46e9d0;}
L46e9ec:;
goto L46e9b0;
L46e9ee:;
M32(0x3ee451cu,0)=0x0u;
M32(0x3ee4518u,0)=0x0u;
M32(0x3ee4510u,0)=0x0u;
M32(0x3ee4514u,0)=0x0u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46ea20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L46ea20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L46ea73;}
L46ea33:;
edi=0;
ebx=0;

L46ea40:;
eax=M32(esi,44);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x46ea4d)g_esp=esp;eax=f_46f280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=M32(esi,44);
{u32 t=M32(eax+edi,12);esp-=4;M32(esp,0)=t;}
CP(0x46ea5c)g_esp=esp;eax=f_46ea90(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x46ea67)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x28u;
{u32 a=ebx,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L46ea40;}
L46ea73:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x46ea7d)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46ea90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46ea90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=eax+0xffffffc0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_46eaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46eaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
eax=M32(ebp,12);
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L46ead6;}
L46eab2:;
edx=M32(ebp,16);


L46eac0:;
ebx=M8(edx,0);
M8(ecx,0)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L46ead6;}
L46eac9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L46eac0;}
L46eacf:;
M8(ecx-0x1u,0)=0x0u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L46ead6:;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46eae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L46eae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x28u;
edx=M32(ebp,20);
eax=M32(ebp,16);
ecx=eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0x16u);
M32(ebp-0x10u,0)=ecx;
if(!((i32)fr==0)){goto L46eb05;}
L46eaff:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L46eb54;}
L46eb05:;
ecx=0x1u;

L46eb10:;
edi=edx;
esi=eax;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x46eb22)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
ecx=ecx+eax;
ecx=(ecx+ecx*4);
ebx=esi;
ebx=ebx-ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
ecx=M32(ebp-0x10u,0);
M8(ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=0x9u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(esi+1);
if(cf){goto L46eb10;}
L46eb4f:;
{u32 a=esi,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L46eb10;}
L46eb54:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46eb64)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46eb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L46eb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=M32(ebp,16);
edi=M32(ebp,24);
ecx=M32(ebp,12);
edx=M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L46eb99;}
L46eb89:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L46eb99;}
L46eb8d:;
M8(edx,0)=0x2du;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=0;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
esi=ebx;
L46eb99:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x46eba3)g_esp=esp;eax=f_46eae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46f280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L46f280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebp,12);
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f2b5;}
L46f290:;
edi=M32(ebx,8);
eax=M32(ebx,0);
ecx=M32(ebx,4);
edx=eax;
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L46f2cd;}
L46f29e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f2cd;}
L46f2a2:;
esp-=4;M32(esp,0)=esi;
CP(0x46f2a8)g_esp=esp;eax=f_470170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f37d;}
L46f2b3:;
goto L46f2fe;
L46f2b5:;
esp-=4;M32(esp,0)=0x2956de0u;
esp-=4;M32(esp,0)=esi;
CP(0x46f2c0)g_esp=esp;eax=f_4702f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f37d;}
L46f2cb:;
goto L46f2fe;
L46f2cd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f2e8;}
L46f2d1:;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L46f2e8;}
L46f2d5:;
esp-=4;M32(esp,0)=esi;
CP(0x46f2db)g_esp=esp;eax=f_4701f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f37d;}
L46f2e6:;
goto L46f2fe;
L46f2e8:;
eax=M32(ebx,16);
{u32 a=eax;u32 r=~a;eax=r;}
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L46f301;}
L46f2f1:;
esp-=4;M32(esp,0)=esi;
CP(0x46f2f7)g_esp=esp;eax=f_470270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f37d;}
L46f2fe:;
edi=M32(ebx,8);
L46f301:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f377;}
L46f305:;
eax=M32(edi,60);
{u32 t=M32(eax,0);CP(0x46f30a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,60);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x46f312)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=eax;
eax=M32(edi,60);
{u32 t=M32(eax,4);CP(0x46f31d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
{u32 b=M32(ebx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L46f36b;}
L46f324:;
esp-=4;M32(esp,0)=0x295779bu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46f331)g_esp=esp;eax=f_46c1f0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x29578e3u;
SG(ebx);CP(0x46f33e)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f366;}
L46f345:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x46f34b)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f366;}
L46f352:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x46f359)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3u;
CP(0x46f363)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L46f366:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x46f36b)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x46f36b);
L46f36b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0xffffffeeu;
if(((i32)fr==0)){eax=esi;}
goto L46f37d;
L46f377:;
{u32 t=(ebx+16),b=0xfdu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=0;
L46f37d:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46f430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46f430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=0x400u;
CP(0x46f443)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f46f;}
L46f44c:;
edi=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x295712cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46f465)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f486;}
L46f46c:;
esp-=4;M32(esp,0)=ebx;
goto L46f48b;
L46f46f:;
edi=0;
esp-=4;M32(esp,0)=0x295712cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x46f47f)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f46c;}
L46f486:;
esp-=4;M32(esp,0)=0x29577cfu;
L46f48b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f492)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=0x295713eu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f4a4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f4b1;}
L46f4ae:;
esp-=4;M32(esp,0)=ecx;
goto L46f4b6;
L46f4b1:;
esp-=4;M32(esp,0)=0x29577cfu;
L46f4b6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f4bd)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2957143u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f4cc)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f4df)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295714bu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f4ee)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,24);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f504)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x2957150u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f513)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,28);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f529)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295714bu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f538)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,32);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f54e)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x2957176u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f55d)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f57f;}
L46f564:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x46f578)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L46f587;
L46f57f:;
esp-=4;M32(esp,0)=0x29577acu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
L46f587:;
CP(0x46f58c)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x46f595)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46f880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46f880:;
{u32 t=(ecx+82),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=ebx;
goto L46f905;
L46f905:;
esp-=4;M32(esp,0)=eax;
CP(0x46f90b)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f935;}
L46f912:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x46f926)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x46f930)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L46f947;
L46f935:;
esp-=4;M32(esp,0)=0x29577acu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46f942)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=0;
L46f947:;
esp-=4;M32(esp,0)=esi;
CP(0x46f94d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xfffffffcu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_46f960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46f960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x400u;
CP(0x46f973)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f99f;}
L46f97c:;
edi=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x2957258u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46f995)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46f9b6;}
L46f99c:;
esp-=4;M32(esp,0)=ebx;
goto L46f9bb;
L46f99f:;
edi=0;
esp-=4;M32(esp,0)=0x2957258u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x46f9af)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46f99c;}
L46f9b6:;
esp-=4;M32(esp,0)=0x29577cfu;
L46f9bb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f9c2)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2957275u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f9d4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f9e6)g_esp=esp;eax=f_46eae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295727au;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46f9f5)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fa07)g_esp=esp;eax=f_46eae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46fa25;}
L46fa0e:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x46fa1f)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L46fa2a;
L46fa25:;
esp-=4;M32(esp,0)=0x29577acu;
L46fa2a:;
esp-=4;M32(esp,0)=ebx;
CP(0x46fa30)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x46fa39)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xfffffffbu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=0x400u;
CP(0x46fc54)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46fc73;}
L46fc5d:;
edi=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x29572f1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
goto L46fc7e;
L46fc73:;
edi=0;
esp-=4;M32(esp,0)=0x29572f1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
L46fc7e:;
CP(0x46fc83)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=M32(ebp,28);
ebx=(ecx+ebx-0x1u);
ecx=M32(ebp,20);
edx=M32(ebp,24);
ecx=(ecx+edx-0x1u);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46fca4;}
L46fca1:;
esp-=4;M32(esp,0)=ecx;
goto L46fca9;
L46fca4:;
esp-=4;M32(esp,0)=0x29577cfu;
L46fca9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fcb0)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295730eu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fcbf)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,16);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fcd5)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x2957344u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fce4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2957347u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fcf3)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,28);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd09)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295714bu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd18)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd2b)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x2957344u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd3a)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2957357u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd49)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp,20);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd5f)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295714bu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd6e)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=M32(ebp-0x10u,0);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd84)g_esp=esp;eax=f_46eb70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=0x295736au;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46fd93)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46fdb5;}
L46fd9a:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x46fdae)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L46fdbd;
L46fdb5:;
esp-=4;M32(esp,0)=0x29577acu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
L46fdbd:;
CP(0x46fdc2)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x46fdcb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xfffffff9u;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_46ff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L46ff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x29573c3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x46ff10)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0xfffffff5u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_46ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L46ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x400u;
CP(0x46ff33)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46ff5f;}
L46ff3c:;
edi=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x29573efu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x46ff55)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46ff76;}
L46ff5c:;
esp-=4;M32(esp,0)=ebx;
goto L46ff7b;
L46ff5f:;
edi=0;
esp-=4;M32(esp,0)=0x29573efu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x46ff6f)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L46ff5c;}
L46ff76:;
esp-=4;M32(esp,0)=0x29577cfu;
L46ff7b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46ff82)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2957400u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x46ff94)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L46ffb2;}
L46ff9b:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x46ffac)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L46ffb7;
L46ffb2:;
esp-=4;M32(esp,0)=0x29577acu;
L46ffb7:;
esp-=4;M32(esp,0)=ebx;
CP(0x46ffbd)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x46ffc6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xfffffff4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

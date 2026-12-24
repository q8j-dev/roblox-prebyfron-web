#include "web.h"
u32 f_6deb70(u32,u32);
u32 f_70ffa0(u32,u32);
u32 f_710170(u32,u32);
u32 f_710750(u32,u32);
u32 f_710830(u32,u32);
u32 f_710900(u32,u32);
u32 f_7110c0(u32,u32);
u32 f_711240(u32,u32);
u32 f_711330(u32,u32);
u32 f_711380(u32,u32);
u32 f_7113e0(u32,u32);
u32 f_712190(u32,u32);
u32 f_712200(u32,u32);
u32 f_712250(u32,u32);
u32 f_7122e0(u32,u32);
u32 f_712450(u32,u32);
u32 f_712460(u32,u32);
u32 f_7126c0(u32,u32);
u32 f_712740(u32,u32);
u32 f_712d10(u32,u32);
u32 f_713640(u32,u32);
u32 f_713830(u32,u32);
u32 f_7139c0(u32,u32);
u32 f_713be0(u32,u32);
u32 f_713d20(u32,u32);
u32 f_7146f0(u32,u32);
u32 f_714750(u32,u32);
u32 f_714790(u32,u32);
u32 f_714840(u32,u32);
u32 f_714b50(u32,u32);
u32 f_714e00(u32,u32);
u32 f_715660(u32,u32);
u32 f_7156b0(u32,u32);
u32 f_715700(u32,u32);
u32 f_715910(u32,u32);
u32 f_715a60(u32,u32);
u32 f_715c10(u32,u32);
u32 f_716360(u32,u32);
u32 f_716390(u32,u32);
u32 f_716420(u32,u32);
u32 f_716730(u32,u32);
u32 f_716a20(u32,u32);
u32 f_716a50(u32,u32);
u32 f_716ca0(u32,u32);
u32 f_716de0(u32,u32);
u32 f_717260(u32,u32);
u32 f_717760(u32,u32);
u32 f_717d80(u32,u32);
u32 f_7186e0(u32,u32);
u32 f_718be0(u32,u32);
u32 f_718d50(u32,u32);
u32 f_718e20(u32,u32);
u32 f_718ec0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2687eea(u32,u32);
u32 f_2687f4f(u32,u32);
u32 f_2687f96(u32,u32);
u32 f_2687fec(u32,u32);
u32 f_268844a(u32,u32);
u32 f_268866d(u32,u32);
u32 f_2688a87(u32,u32);
u32 f_2688ab3(u32,u32);
u32 f_2688bb9(u32,u32);
u32 f_2688c04(u32,u32);
u32 f_2688d39(u32,u32);
u32 f_2688d91(u32,u32);
u32 f_2688dc8(u32,u32);
u32 f_2688e33(u32,u32);
u32 f_2688f31(u32,u32);
u32 f_268902f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b15c4(u32,u32);
u32 f_26b163c(u32,u32);
u32 f_26b1701(u32,u32);
u32 imp_gdi32_BitBlt(u32,u32);
u32 imp_gdi32_CreateCompatibleBitmap(u32,u32);
u32 imp_gdi32_CreateCompatibleDC(u32,u32);
u32 imp_gdi32_CreateSolidBrush(u32,u32);
u32 imp_gdi32_DeleteDC(u32,u32);
u32 imp_gdi32_DeleteObject(u32,u32);
u32 imp_gdi32_GetDeviceCaps(u32,u32);
u32 imp_gdi32_GetObjectA(u32,u32);
u32 imp_gdi32_SelectObject(u32,u32);
u32 imp_kernel32_GetModuleFileNameA(u32,u32);
u32 imp_kernel32_lstrcmpA(u32,u32);
u32 imp_ole32_CLSIDFromProgID(u32,u32);
u32 imp_ole32_CLSIDFromString(u32,u32);
u32 imp_ole32_CoCreateInstance(u32,u32);
u32 imp_ole32_CoGetClassObject(u32,u32);
u32 imp_ole32_CreateStreamOnHGlobal(u32,u32);
u32 imp_ole32_OleLockRunning(u32,u32);
u32 imp_ole32_StringFromGUID2(u32,u32);
u32 imp_oleaut32_161(u32,u32);
u32 imp_oleaut32_162(u32,u32);
u32 imp_oleaut32_2(u32,u32);
u32 imp_oleaut32_420(u32,u32);
u32 imp_oleaut32_6(u32,u32);
u32 imp_oleaut32_7(u32,u32);
u32 imp_user32_BeginPaint(u32,u32);
u32 imp_user32_CallWindowProcA(u32,u32);
u32 imp_user32_CreateAcceleratorTableA(u32,u32);
u32 imp_user32_CreateWindowExA(u32,u32);
u32 imp_user32_DefWindowProcA(u32,u32);
u32 imp_user32_DestroyWindow(u32,u32);
u32 imp_user32_EndPaint(u32,u32);
u32 imp_user32_FillRect(u32,u32);
u32 imp_user32_GetClassInfoExA(u32,u32);
u32 imp_user32_GetClassNameA(u32,u32);
u32 imp_user32_GetDC(u32,u32);
u32 imp_user32_GetDesktopWindow(u32,u32);
u32 imp_user32_GetDlgItem(u32,u32);
u32 imp_user32_GetFocus(u32,u32);
u32 imp_user32_GetParent(u32,u32);
u32 imp_user32_GetSysColor(u32,u32);
u32 imp_user32_GetWindow(u32,u32);
u32 imp_user32_GetWindowLongA(u32,u32);
u32 imp_user32_GetWindowTextA(u32,u32);
u32 imp_user32_GetWindowTextLengthA(u32,u32);
u32 imp_user32_InvalidateRect(u32,u32);
u32 imp_user32_InvalidateRgn(u32,u32);
u32 imp_user32_IsChild(u32,u32);
u32 imp_user32_IsWindow(u32,u32);
u32 imp_user32_LoadCursorA(u32,u32);
u32 imp_user32_MoveWindow(u32,u32);
u32 imp_user32_RedrawWindow(u32,u32);
u32 imp_user32_RegisterClassExA(u32,u32);
u32 imp_user32_ReleaseCapture(u32,u32);
u32 imp_user32_ReleaseDC(u32,u32);
u32 imp_user32_ScreenToClient(u32,u32);
u32 imp_user32_SendMessageA(u32,u32);
u32 imp_user32_SetCapture(u32,u32);
u32 imp_user32_SetFocus(u32,u32);
u32 imp_user32_SetWindowLongA(u32,u32);
u32 imp_user32_SetWindowPos(u32,u32);
u32 imp_user32_SetWindowTextA(u32,u32);
u32 f_71006c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71006c:;
SG(ebx);SG(edi);CP(0x710071)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x710071);
}
u32 f_710080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710080:;
eax=0x295fe6cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_710090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L710090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71011a;}
L7100b2:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x20u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
SG(ebx);CP(0x7100d3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x15u;
esp=esp+0x4u;
M32(esi,20)=0x1fu;
x0=MV(0x295fe78u,0);
MV(eax,0)=x0;
ecx=M32(0x295fe88u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x295fe8cu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(esi,0)=eax;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L71011a:;
esp-=4;M32(esp,0)=eax;
CP(0x710120)g_esp=esp;eax=f_268844a(0,0);esp+=4;
esi=M32(ebp,8);
edx=eax;
ecx=edx;
esp=esp+0x4u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
edi=(ecx+1);
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
L710144:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L710144;}
L71014b:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x710156)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_710170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(eax,0)=ecx;
M32(eax,4)=0x3ce9da8u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_710190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x7101b4)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x2947c94u;
esp=esp+0x8u;
eax=M32(esi,12);
ecx=M32(esi,16);
M32(edi,12)=eax;
eax=edi;
M32(edi,16)=ecx;
M32(edi,0)=0x2949024u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7101e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7101e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x1cu;
eax=eax&0x17u;
M32(ecx,12)=eax;
ecx=M32(ecx,16);
esp-=4;M32(esp,0)=esi;
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L710202;}
L7101fa:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L710212;}
L710200:;
goto L710209;
L710202:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L710209:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x710212)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L710212:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L71021e;}
L710217:;
esi=0x295fe24u;
goto L71022e;
L71021e:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
esi=0x295fe3cu;
eax=0x295fe54u;
if(((i8)fr==0)){esi=eax;}
L71022e:;
eax=(esp+4);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x71023a)g_esp=esp;eax=f_710170(0,0);esp+=4;
esp=esp+0x8u;
ecx=(esp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x710248)g_esp=esp;eax=f_70ffa0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde99cu;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x710257)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x710257);
}
u32 f_710260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L710260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7102c8;}
L710276:;
edi=M32(ebp,16);
ecx=ecx+0x18u;
M32(esp,20)=ecx;
L710280:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
x0=(V){0,0,0,0};
M8(esp,12)=(u8)eax;
eax=(esp+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+24);
M64(esp,36)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x7102a6)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M16(esp,36);
edi=(edi+2);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0xffffu;
if(((i32)fr<0)){ecx=eax;}
{u32 a=esi;u32 r=a+1;esi=r;}
M16(edi-0x2u,0)=(u16)ecx;
ecx=M32(esp,20);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710280;}
L7102c8:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_7102e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7102e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,44);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_7102f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L7102f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,20);
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L71034a;}
L710306:;
M32(ebp,8)=esi;
edx=esi;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L710315;}
L710310:;
edx=M32(esi,0);
M32(ebp,8)=edx;
L710315:;
M32(esi,16)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710336;}
L71031c:;
eax=M32(ebp,12);
edi=edx;
edx=(u16)eax;
ecx=ebx;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L710336:;
eax=M32(ebp,8);
ecx=0;
M16(eax+ebx*2,0)=(u16)ecx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L71034a:;
{u32 a=ebx,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7103f0;}
L710356:;
edi=ebx;
edi=edi|0x7u;
{u32 a=edi,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L710386;}
L710363:;
edx=ecx;
eax=0x7ffffffeu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L710386;}
L710372:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=(edi+1);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7103f5;}
L710384:;
goto L710390;
L710386:;
edi=0x7ffffffeu;
eax=0x7fffffffu;
L710390:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x710398)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,16)=ebx;
M32(esi,20)=edi;
edx=eax;
M32(ebp,8)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7103c7;}
L7103aa:;
eax=M32(ebp,12);
edi=edx;
edx=(u16)eax;
ecx=ebx;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edx=M32(ebp,8);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L7103c7:;
eax=0;
M16(edx+ebx*2,0)=(u16)eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7103e3;}
L7103d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7103e0)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,8);
L7103e3:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=edx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7103f0:;
CP(0x7103f5)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7103f5);
L7103f5:;
CP(0x7103fa)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7103fa);
}
u32 f_710400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L710400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
eax=(esi+16);
M32(ebp,8)=eax;
ecx=(esi+20);
M32(ebp-0x4u,0)=ecx;
M32(esi,0)=0x0u;
M32(eax,0)=0x0u;
M32(ecx,0)=0x7u;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L710465;}
L710434:;
M32(eax,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710454;}
L71043a:;
eax=M32(ebp,12);
ecx=ebx;
edx=(u16)eax;
edi=esi;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L710454:;
eax=0;
M16(esi+ebx*2,0)=(u16)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L710465:;
{u32 a=ebx,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7104e8;}
L71046d:;
edi=ebx;
edi=edi|0x7u;
{u32 a=edi,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L710486;}
L71047a:;
edi=0x7ffffffeu;
edx=0xfffffffeu;
goto L7104a3;
L710486:;
edx=0xau;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=edx;}
edx=(edi+1);
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7104ed;}
L71049b:;
M32(ebp-0x4u,0)=ecx;
edx=edx+edx;
M32(ebp,8)=eax;
L7104a3:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x7104a9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
ecx=ebx;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ecx;
eax=M32(ebp-0x4u,0);
M32(eax,0)=edi;
edi=esi;
eax=M32(ebp,12);
edx=(u16)eax;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
eax=0;
M16(esi+ebx*2,0)=(u16)eax;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7104e8:;
CP(0x7104ed)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7104ed);
L7104ed:;
CP(0x7104f2)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7104f2);
}
u32 f_710500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L710500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710530;}
L71050c:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x4u);
CP(0x710516)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710528;}
L71051b:;
eax=M32(0x3edfb98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3edfb98u,0)=eax;
M32(esi,0)=eax;
L710528:;
ecx=(ebp-0x4u);
CP(0x710530)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L710530:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_710540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L710540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L71055b;}
L71054f:;
eax=M32(ecx,8);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71057a;}
L710559:;
goto L71055d;
L71055b:;
eax=0;
L71055d:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71057a;}
L710563:;
CP(0x710568)g_esp=esp;eax=f_2688ab3(0,0);esp+=4;
{u32 a=esi,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L710578;}
L71056d:;
eax=M32(eax,8);
eax=M32(eax+esi*4,0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L710578:;
eax=0;
L71057a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_710580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L710580:;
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
M32(esi,0)=0x2948df8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7105b2;}
L7105a8:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x7105b0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L7105ca;
L7105b2:;
if(!((i32)fr<0)){goto L7105cd;}
L7105b4:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7105c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L7105ca:;
esp=esp+0x4u;
L7105cd:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x7105d5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x2948dccu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7105f4;}
L7105e4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7105f1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7105f4:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_710610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L710610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L710638;}
L71061f:;
esp-=4;M32(esp,0)=ebx;
ebx=(ecx+8);
L710623:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x71062d)g_esp=esp;eax=f_2688e33(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(esi,0)=(u8)eax;
esp=esp+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710623;}
L710637:;
ebx=M32(esp,0);esp+=4;
L710638:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_710640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x710651)g_esp=esp;eax=f_2688e33(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_710660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L710660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L710688;}
L71066f:;
esp-=4;M32(esp,0)=ebx;
ebx=(ecx+8);
L710673:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x71067d)g_esp=esp;eax=f_2688f31(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(esi,0)=(u8)eax;
esp=esp+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710673;}
L710687:;
ebx=M32(esp,0);esp+=4;
L710688:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_710690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7106a1)g_esp=esp;eax=f_2688f31(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7106b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L7106b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(ebp,12);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x7106c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_7106d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7106d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_7106e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L7106e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(ebp,12);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x7106f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_710700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_710710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,4)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2948df8u;
SG(ebx);SG(esi);CP(0x71072e)g_esp=esp;eax=f_2688dc8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
eax=esi;
MV(esi,8)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_710750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L710750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e882fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=esi;
CP(0x710776)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(esi,4)=0x0u;
M8(esi,8)=0x0u;
M32(esi,12)=0x0u;
M8(esi,16)=0x0u;
eax=0;
M32(esi,20)=0x0u;
M16(esi,24)=(u16)eax;
M32(esi,28)=eax;
M16(esi,32)=(u16)eax;
M32(esi,36)=eax;
M8(esi,40)=(u8)eax;
M32(esi,44)=eax;
M8(esi,48)=(u8)eax;
eax=M32(ebp,8);
M8(ebp-0x4u,0)=0x6u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7107db;}
L7107be:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x7107c5)g_esp=esp;eax=f_2688bb9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L7107db:;
esp-=4;M32(esp,0)=0x295fe90u;
CP(0x7107e5)g_esp=esp;eax=f_268866d(0,0);esp=RG(esp);
TRAP(0x7107e5);
}
u32 f_7107f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7107f0:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710805;}
L7107f7:;
ecx=M32(eax,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710801;}
L7107fe:;
eax=ecx;
esp+=4;return eax;
L710801:;
eax=eax+0x1cu;
esp+=4;return eax;
L710805:;
eax=0x3766da3u;
esp+=4;return eax;
}
u32 f_710830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L710830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x710851)g_esp=esp;eax=f_2688c04(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,44);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710864;}
L71085b:;
esp-=4;M32(esp,0)=eax;
CP(0x710861)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L710864:;
M32(esi,44)=0x0u;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71087b;}
L710872:;
esp-=4;M32(esp,0)=eax;
CP(0x710878)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L71087b:;
M32(esi,36)=0x0u;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710892;}
L710889:;
esp-=4;M32(esp,0)=eax;
CP(0x71088f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L710892:;
M32(esi,28)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7108a9;}
L7108a0:;
esp-=4;M32(esp,0)=eax;
CP(0x7108a6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7108a9:;
M32(esi,20)=0x0u;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7108c0;}
L7108b7:;
esp-=4;M32(esp,0)=eax;
CP(0x7108bd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7108c0:;
M32(esi,12)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7108d7;}
L7108ce:;
esp-=4;M32(esp,0)=eax;
CP(0x7108d4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7108d7:;
ecx=esi;
M32(esi,4)=0x0u;
CP(0x7108e5)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_710900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710900:;
x0=(V){0,0,0,0};
eax=ecx;
M64(ecx,4)=v_lo64(x0);
M32(ecx,4)=0x295fea0u;
M32(ecx,0)=0x2948decu;
esp+=4;return eax;
}
u32 f_710920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=M32(ebp,8);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x710943)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x2948decu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_710960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L710960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=(ebp-0xcu);
CP(0x71096e)g_esp=esp;eax=f_710900(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cde9d4u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x71097c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x71097c);
}
u32 f_710980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L710980:;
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
esp-=4;M32(esp,0)=0x26e8864u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0x7109bb)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(0x3edfbb0u,0);
eax=M32(0x3ee4668u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L710a03;}
L7109d4:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x14u);
CP(0x7109dd)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x3edfbb0u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7109f5;}
L7109e5:;
eax=M32(0x3edfb98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3edfb98u,0)=eax;
M32(0x3edfbb0u,0)=eax;
L7109f5:;
ecx=(ebp-0x14u);
CP(0x7109fd)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(0x3edfbb0u,0);
L710a03:;
ecx=M32(ebx,8);
ecx=M32(ecx,4);
{u32 a=edi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L710a35;}
L710a0e:;
eax=M32(ecx,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710a37;}
L710a18:;
ecx=(ebp-0x1cu);
CP(0x710a20)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L710a35:;
esi=0;
L710a37:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L710a4d;}
L710a3d:;
CP(0x710a42)g_esp=esp;eax=f_2688ab3(0,0);esp+=4;
{u32 a=edi,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L710a51;}
L710a47:;
eax=M32(eax,8);
esi=M32(eax+edi*4,0);
L710a4d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L710a18;}
L710a51:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710a5c;}
L710a58:;
esi=eax;
goto L710a18;
L710a5c:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x710a63)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710ae1;}
L710a6c:;
M32(ebp-0x18u,0)=esi;
eax=M32(ebx,8);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710a89;}
L710a7d:;
eax=M32(ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L710a8e;}
L710a84:;
eax=(ecx+28);
goto L710a8e;
L710a89:;
eax=0x3766da3u;
L710a8e:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
SG(ebx);CP(0x710a97)g_esp=esp;eax=f_710750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x38u);
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2948df8u;
SG(ebx);SG(esi);CP(0x710aad)g_esp=esp;eax=f_2688dc8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x6cu);
x0=MV(eax,0);
MV(esi,8)=x0;
SG(ebx);CP(0x710abf)g_esp=esp;eax=f_710830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x710acc)g_esp=esp;eax=f_2688a87(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);CP(0x710ad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ee4668u,0)=esi;
goto L710a18;
L710ae1:;
ecx=(ebp-0x28u);
CP(0x710ae9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x710af7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x710af7);
}
u32 f_710b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;u32 cf=0;u32 df=0;
L710b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710b25;}
L710b0a:;
eax=M32(ebp,12);
edx=(u16)eax;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(esp,0);esp+=4;
L710b25:;
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_710b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0x7u;
M16(eax,0)=(u16)edx;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_710b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L710b80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=ecx;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L710ba5;}
L710b90:;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x710b94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L710ba5;}
L710b9c:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L710ba5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_710bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L710bb0:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_710bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L710bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8895u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L710c80;}
L710bfd:;
{u32 b=0x81u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L710c62;}
L710c04:;
edi=M32(ebp,20);
{u32 b=0x18eu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L710e87;}
L710c12:;
{u16 a=M16(ebp,16),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710e87;}
L710c1d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710e87;}
L710c25:;
esi=M32(0x28b67d0u,0);
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x710c30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710e87;}
L710c3b:;
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x710c40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0x10000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=ebx;
CP(0x710c4f)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x710c5d)g_esp=esp;eax=imp_user32_DefWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L710ee7;
L710c62:;
esp-=4;M32(esp,0)=0xffffffebu;
esp-=4;M32(esp,0)=ebx;
CP(0x710c6b)g_esp=esp;eax=imp_user32_GetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710c75;}
L710c6f:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x710c75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L710c75:;

goto L710e84;
L710c80:;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=4;
esp-=4;M32(esp,0)=ebx;
CP(0x710c8f)g_esp=esp;eax=imp_user32_GetWindowTextLengthA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=(eax+1);
eax=eax+0x9u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L710cd7;}
L710c9d:;
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L710cbd;}
L710ca5:;
eax=ecx;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710cd9;}
L710cb2:;
M32(edi,0)=0xccccu;
edi=edi+0x8u;
goto L710cd9;
L710cbd:;
esp-=4;M32(esp,0)=ecx;
CP(0x710cc3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710cd9;}
L710ccc:;
M32(edi,0)=0xddddu;
edi=edi+0x8u;
goto L710cd9;
L710cd7:;
edi=0;
L710cd9:;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710ee4;}
L710ceb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x710cf4)g_esp=esp;eax=imp_user32_GetWindowTextA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=ebx;
CP(0x710d00)g_esp=esp;eax=imp_user32_SetWindowTextA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp,20);
esi=0;
M32(ebp-0x20u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710d19;}
L710d10:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710d19;}
L710d16:;
esi=M16(eax,0);
L710d19:;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710d70;}
L710d28:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x42u;
eax=guest_zalloc(M32(esp,4));esp+=8;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710d70;}
L710d37:;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,0);esp+=4;
ecx=M32(ebp,20);
edx=esi;
esp-=4;M32(esp,0)=esi;
ecx=M32(ecx,0);
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x710d51)g_esp=esp;eax=f_718d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
eax=1;esp+=4;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x710d68)g_esp=esp;eax=imp_ole32_CreateStreamOnHGlobal(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L710ebf;}
L710d70:;
esi=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x10u,0)=esi;
edx=edi;
M8(ebp-0x4u,0)=0x4u;
ecx=(edx+1);
L710d81:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L710d81;}
L710d88:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=edx;
CP(0x710d97)g_esp=esp;eax=f_716360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L710df6;}
L710d9e:;
ebx=M32(ebp-0x18u,0);
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L710dc6;}
L710db0:;
ecx=ebx;
CP(0x710db7)g_esp=esp;eax=f_716390(ecx,0);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L710dc6;}
L710dbb:;
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
goto L710dd4;
L710dc6:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x1cu);
CP(0x710dcf)g_esp=esp;eax=f_716420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
ebx=eax;
L710dd4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710df6;}
L710dd8:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
M16(ebx,0)=(u16)eax;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ebx=ecx;}
goto L710df8;
L710df6:;
ebx=0;
L710df8:;
edx=M32(ebp,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x710e0b)g_esp=esp;eax=f_717260(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L710e97;}
L710e13:;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29605f8u;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,0);CP(0x710e24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L710e97;}
L710e28:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffebu;
esp-=4;M32(esp,0)=ebx;
CP(0x710e37)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710e48;}
L710e42:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x710e48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L710e48:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710e5f;}
L710e4c:;

L710e50:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x710e58)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L710e50;}
L710e5f:;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710e70;}
L710e6a:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x710e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L710e70:;
edi=edi+0xfffffff8u;
{u32 a=M32(edi,0),b=0xddddu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710e84;}
L710e7b:;
esp-=4;M32(esp,0)=edi;
CP(0x710e81)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L710e84:;
edi=M32(ebp,20);
L710e87:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x710e95)g_esp=esp;eax=imp_user32_DefWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L710ee7;
L710e97:;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710ea8;}
L710ea2:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x710ea8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L710ea8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710ebf;}
L710eac:;

L710eb0:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x710eb8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L710eb0;}
L710ebf:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L710ed0;}
L710eca:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x710ed0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L710ed0:;
edi=edi+0xfffffff8u;
{u32 a=M32(edi,0),b=0xddddu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L710ee4;}
L710edb:;
esp-=4;M32(esp,0)=edi;
CP(0x710ee1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L710ee4:;
eax=eax|0xffffffffu;
L710ee7:;
esp=(ebp-0x30u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_710f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L710f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x28b6774u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x8u;
M32(esi,80)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,32)=eax;
M32(esi,60)=0x0u;
M32(esi,84)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
M32(esi,232)=0x0u;
eax=M32(esi,200);
{u32 t=(esi+152),b=0xffffff40u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=eax&0xfffffffbu;
eax=eax|0x3u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,200)=eax;
M32(esi,204)=0x0u;
CP(0x710ff7)g_esp=esp;eax=imp_user32_GetSysColor(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=(esi+152),b=0xffffffbfu;M32(t,0)=(u32)(M32(t,0)&b);}
x0=(V){0,0,0,0};
M32(esi,208)=eax;
eax=M32(esi,200);
eax=eax&0xffffffafu;
M32(esi,212)=0x400u;
eax=eax|0x28u;
M32(esi,144)=0x0u;
M32(esi,200)=eax;
eax=esi;
MV(esi,128)=x0;
M32(esi,148)=0xcdcdcdcdu;
M32(esi,224)=0x4u;
M32(esi,228)=0x0u;
M32(esi,88)=0x0u;
M8(esi,92)=0x1u;
M32(esi,196)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
MV(esi,180)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7110c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7110c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711135;}
L7110d1:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x7110de)g_esp=esp;eax=imp_user32_BeginPaint(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711229;}
L7110e8:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
{u32 t=M32(esi,204);esp-=4;M32(esp,0)=t;}
CP(0x711101)g_esp=esp;eax=imp_gdi32_CreateSolidBrush(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71111a;}
L711107:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x711113)g_esp=esp;eax=imp_user32_FillRect(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
L711114:;
CP(0x71111a)g_esp=esp;eax=imp_gdi32_DeleteObject(ecx,edx);esp=RG(esp);edx=RG(edx);
L71111a:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x711127)g_esp=esp;eax=imp_user32_EndPaint(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L711135:;
{u8 a=M8(esi,152),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L711220;}
L711142:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x71114f)g_esp=esp;eax=imp_user32_BeginPaint(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711229;}
L711159:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=M32(ebp-0xcu,0);
eax=eax-M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x71117b)g_esp=esp;eax=imp_gdi32_CreateCompatibleBitmap(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71111a;}
L711182:;
esp-=4;M32(esp,0)=ebx;
CP(0x711189)g_esp=esp;eax=imp_gdi32_CreateCompatibleDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711218;}
L711193:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x71119d)g_esp=esp;eax=imp_gdi32_SelectObject(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711211;}
L7111a4:;
{u32 t=M32(esi,204);esp-=4;M32(esp,0)=t;}
CP(0x7111b0)g_esp=esp;eax=imp_gdi32_CreateSolidBrush(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711207;}
L7111b7:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x7111c3)g_esp=esp;eax=imp_user32_FillRect(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x7111cc)g_esp=esp;eax=imp_gdi32_DeleteObject(ecx,edx);esp=RG(esp);
edx=M32(esi,112);
eax=(esi+180);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,12);CP(0x7111ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xcc0020u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x711207)g_esp=esp;eax=imp_gdi32_BitBlt(ecx,edx);esp=RG(esp);edx=RG(edx);
L711207:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x711211)g_esp=esp;eax=imp_gdi32_SelectObject(ecx,edx);esp=RG(esp);edx=RG(edx);
L711211:;
esp-=4;M32(esp,0)=edi;
CP(0x711218)g_esp=esp;eax=imp_gdi32_DeleteDC(ecx,edx);esp=RG(esp);edx=RG(edx);
L711218:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
goto L711114;
L711220:;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
L711229:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_711240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L711240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e88bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=(edi+152),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(edi,152);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L711309;}
L711271:;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7112d5;}
L711277:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7112d5;}
L71127b:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);
{u32 t=M32(eax,16);CP(0x71128e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960428u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x71129c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7112c4;}
L7112a3:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,100);
ecx=M32(esi,0);
edx=M32(ecx,44);
ecx=(edi+180);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfffffffcu;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x7112c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
L7112c4:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7112d5;}
L7112cf:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7112d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7112d5:;
{u8 a=M8(edi,152),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7112e3;}
L7112de:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
goto L711303;
L7112e3:;
CP(0x7112e9)g_esp=esp;eax=imp_user32_GetFocus(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x7112f3)g_esp=esp;eax=imp_user32_IsChild(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L711309;}
L7112f7:;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x711302)g_esp=esp;eax=imp_user32_GetWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
L711303:;
CP(0x711309)g_esp=esp;eax=imp_user32_SetFocus(ecx,edx);esp=RG(esp);edx=RG(edx);
L711309:;
eax=M32(ebp,20);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_711329(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;
L711329:;
{u32 t=esp;esp-=4;M32(esp,0)=t;}
{u32 c=cf?1:0;u8 b=M8(esi+0xeb00c479u,0),a=(u8)(edx>>8);u8 r=(u8)(a-b-c);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
g_esp=esp;eax=f_711330(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_711330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L711330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,152);
edx=0;
eax=eax&0x9u;
M32(ebp-0x4u,0)=edx;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71136f;}
L711346:;
ecx=M32(ecx,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71136f;}
L71134d:;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0x711360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L71136c;}
L711364:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L71136c:;
edx=M32(ebp-0x4u,0);
L71136f:;
ecx=M32(ebp,20);
eax=edx;
M32(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_711380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L711380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,152);
eax=eax&0x9u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7113c3;}
L711398:;
ecx=M32(ecx,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7113c3;}
L71139f:;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0x7113b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7113be;}
L7113b6:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L7113be:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7113cc;}
L7113c3:;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
L7113cc:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_7113e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7113e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x132u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L711465;}
L7113f6:;
if((fa==fb)){goto L7114c3;}
L7113fc:;
eax=(ebx-0x2bu);
{u32 a=eax,b=0xeau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L71152c;}
L71140a:;
eax=M8(eax+0x711560u,0);
switch(eax){case 0:goto L71141f;case 1:goto L711442;case 2:goto L711460;case 3:goto L7114c3;case 4:goto L71145b;case 5:goto L711418;case 6:goto L71152c;default:BADJMP(0x711411,eax);}
L711418:;
ecx=M32(esi,0);
goto L7114c5;
L71141f:;
{u32 a=M32(esi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,20);
if((fa!=fb)){goto L7114c5;}
L71142b:;
esp-=4;M32(esp,0)=ecx;
CP(0x711432)g_esp=esp;eax=imp_user32_IsWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71152c;}
L71143a:;
ecx=M32(esi,20);
goto L7114c5;
L711442:;
{u32 a=M32(esi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71152c;}
L71144b:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x711457)g_esp=esp;eax=imp_user32_GetDlgItem(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=eax;
goto L7114c5;
L71145b:;
ecx=M32(esi,8);
goto L7114c5;
L711460:;
ecx=M32(esi,12);
goto L7114c5;
L711465:;
eax=(ebx-0x133u);
{u32 a=eax,b=0xddu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L71152c;}
L711476:;
eax=M8(eax+0x711658u,0);
switch(eax){case 0:goto L7114c3;case 1:goto L711484;case 2:goto L71152c;default:BADJMP(0x71147d,eax);}
L711484:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7114a0;}
L71148b:;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x7114a0)g_esp=esp;eax=imp_user32_CallWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
L7114a0:;
ecx=M32(ebp,12);
eax=(u16)ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7114c3;}
L7114ab:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7114c3;}
L7114b0:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x7114bf)g_esp=esp;eax=imp_user32_GetDlgItem(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=eax;
goto L7114c5;
L7114c3:;
ecx=esi;
L7114c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71152c;}
L7114c9:;
edx=M32(edi,152);
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L711513;}
L7114d4:;
eax=0;
M32(ebp,8)=eax;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L71153a;}
L7114de:;
edx=M32(edi,116);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71153a;}
L7114e5:;
eax=M32(edx,0);
ecx=M32(eax,36);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebx+8192);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x7114fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L711509;}
L711500:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L711509:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L711513:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebx+8192);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x711525)g_esp=esp;eax=imp_user32_SendMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L71152c:;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=0x1u;
L71153a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_711780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L711780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e88e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
M32(ebp-0x18u,0)=ebx;
if((fa!=fb)){goto L711e70;}
L7117b0:;
esi=M32(ebp,12);
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7117de;}
L7117b8:;
{u32 a=M32(ebx,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x1u;
if((fa==fb)){goto L7119f0;}
L7117c8:;
eax=(esi-0x13u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L7117de:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711818;}
L7117e3:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
CP(0x7117f6)g_esp=esp;eax=f_7110c0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa==fb)){goto L7119f0;}
L711802:;
eax=(esi-0xeu);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711818:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71190d;}
L711821:;
eax=M32(ebp,20);
esi=(ebx+172);
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebx,180);
eax=eax+edx;
M32(ebp,28)=esi;
M32(ebx,188)=eax;
eax=M32(ebx,184);
eax=eax+ecx;
M32(esi,0)=edx;
M32(ebx,192)=eax;
eax=(ebx+164);
M32(ebx,176)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711e85;}
L71186b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711e85;}
L711873:;
esp-=4;M32(esp,0)=0x0u;
CP(0x71187b)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(0x28b6100u,0);
ebx=eax;
esp-=4;M32(esp,0)=0x58u;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x711888)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=ebx;
edi=eax;
{u32 t=esi;CP(0x71188f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=eax;
CP(0x71189b)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=M32(ebp,28);
esi=M32(0x28b6210u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9ecu;
{u32 t=esi;CP(0x7118ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(edi,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9ecu;
{u32 t=esi;CP(0x7118c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x18u,0);
M32(edi,4)=eax;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7118d6;}
L7118cd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,68);CP(0x7118d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7118d6:;
ecx=M32(ebx,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7118eb;}
L7118dd:;
eax=M32(ecx,0);
edx=(ebx+180);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x7118eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7118eb:;
{u8 a=M8(ebx,152),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L711902;}
L7118f4:;
eax=M32(ebx,44);
ecx=(ebx+44);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,100);CP(0x711902)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L711902:;
edi=M32(ebp,24);
L711905:;
esi=M32(ebp,12);
goto L7119ea;
L71190d:;
{u32 a=esi,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7119a8;}
L711916:;
{u32 a=M32(ebx,160),b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711997;}
L711922:;
{u32 a=M32(ebx,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L711905;}
L711928:;
{u8 a=M8(ebx,152),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L711905;}
L711931:;
M32(ebp,24)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,16);CP(0x711946)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960428u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x711954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71197a;}
L71195b:;
esi=M32(ebx,100);
ecx=M32(esi,0);
edx=M32(ecx,44);
ecx=(ebx+180);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfffffffbu;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x711977)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,24);
L71197a:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71198b;}
L711985:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71198b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L71198b:;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=0xffffffffu;
goto L7119ea;
L711997:;
eax=(ebp+28);
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
CP(0x7119a3)g_esp=esp;eax=f_711240(ecx,edx);esp+=20;edx=RG(edx);
esi=M32(ebp,12);
goto L7119ea;
L7119a8:;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7119de;}
L7119ad:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
CP(0x7119c0)g_esp=esp;eax=f_711240(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa==fb)){goto L7119f0;}
L7119c8:;
eax=(esi-0x6u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L7119de:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7119f0;}
L7119e3:;
{u32 t=(ebx+152),b=0xffffffdfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7119ea:;
M32(edi,0)=0x0u;
L7119f0:;
edx=M32(ebx,152);
ecx=M32(ebp,16);
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L711b6c;}
L711a02:;
eax=(esi-0x200u);
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L711b6c;}
L711a11:;
edx=edx&0x10u;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x3u;
M32(ebp,28)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L711a5b;}
L711a24:;
edx=M32(ebx,112);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711a5b;}
L711a2b:;
eax=M32(ebp,20);
esi=(u32)(i32)(i16)(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(edx,0);
edx=M32(eax,48);
eax=(ebp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(ebx+180);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,112);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x711a52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,28);
esi=M32(ebp,12);
ecx=M32(ebp,16);
L711a5b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711b6c;}
L711a64:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711a7a;}
L711a6c:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711a7a:;
{u32 a=esi,b=0x202u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711a90;}
L711a82:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711a90:;
{u32 a=esi,b=0x205u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711aa3;}
L711a98:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711aa3:;
{u32 a=esi,b=0x208u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711ab6;}
L711aab:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711ab6:;
{u32 a=esi,b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711ac9;}
L711abe:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711ac9:;
{u32 a=esi,b=0x204u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711adc;}
L711ad1:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711adc:;
{u32 a=esi,b=0x207u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711aef;}
L711ae4:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711aef:;
{u32 a=esi,b=0x203u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711b02;}
L711af7:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
goto L711b13;
L711b02:;
{u32 a=esi,b=0x206u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711b41;}
L711b0a:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
L711b13:;
ecx=ebx;
M32(ebp,24)=0x1u;
CP(0x711b21)g_esp=esp;eax=f_711330(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa==fb)){goto L711b6c;}
L711b29:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711b41:;
{u32 a=esi,b=0x209u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711b6c;}
L711b49:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x711b60)g_esp=esp;eax=f_711330(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa!=fb)){goto L711d79;}
L711b6c:;
eax=M32(ebx,152);
eax=eax&0x28u;
{u8 a=(u8)eax,b=0x28u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711d04;}
L711b7d:;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711b96;}
L711b85:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711b96:;
{u32 a=esi,b=0x101u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711baf;}
L711b9e:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711baf:;
{u32 a=esi,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711bc8;}
L711bb7:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711bc8:;
{u32 a=esi,b=0x103u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711be1;}
L711bd0:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711be1:;
{u32 a=esi,b=0x104u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711bfa;}
L711be9:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711bfa:;
{u32 a=esi,b=0x105u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711c13;}
L711c02:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711c13:;
{u32 a=esi,b=0x107u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711c29;}
L711c1b:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711c29:;
{u32 a=esi,b=0x53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711c3c;}
L711c2e:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711c3c:;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711c4f;}
L711c41:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
goto L711ca5;
L711c4f:;
{u32 a=esi,b=0x286u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711c91;}
L711c57:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x711c71)g_esp=esp;eax=f_711380(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa==fb)){goto L711ce3;}
L711c79:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711c91:;
{u32 a=esi,b=0x209u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711cd3;}
L711c99:;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
L711ca5:;
ecx=ebx;
M32(ebp,24)=0x1u;
CP(0x711cb3)g_esp=esp;eax=f_711380(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa==fb)){goto L711d36;}
L711cbb:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711cd3:;
{u32 a=esi,b=0x281u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L711d04;}
L711cdb:;
{u32 a=esi,b=0x291u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L711d36;}
L711ce3:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x711cfc)g_esp=esp;eax=f_711380(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa!=fb)){goto L711d79;}
L711d04:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711d36;}
L711d09:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x711d10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,4);CP(0x711d16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
CP(0x711d29)g_esp=esp;eax=imp_user32_CallWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=ebx;
CP(0x711d30)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
L711d36:;
{u8 a=M8(ebx,200),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L711d60;}
L711d3f:;
eax=(ebp+24);
M32(ebp,24)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x711d58)g_esp=esp;eax=f_7113e0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=eax;
if((fa!=fb)){goto L711d79;}
L711d60:;
{u32 a=esi,b=M32(0x3ee4560u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711d91;}
L711d68:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x711d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp-=4;M32(esp,0)=esi;
ecx=M32(esi,0);
{u32 t=M32(ecx,4);CP(0x711d77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L711d77:;
M32(edi,0)=esi;
L711d79:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711d91:;
{u32 a=esi,b=M32(0x3ee4564u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711dc0;}
L711d99:;
esi=M32(ebx,96);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711d77;}
L711da0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x711da6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=esi;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711dc0:;
{u32 a=esi,b=0x37fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L711e70;}
L711dcc:;
edx=M32(ebx,96);
ecx=0;
M32(ebp-0x4u,0)=0x2u;
M32(ebp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711dfa;}
L711ddf:;
eax=M32(edx,0);
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x295feecu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x711ded)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,16);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp,16)=ecx;
L711dfa:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711e43;}
L711e05:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x711e0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L711e40;}
L711e12:;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711e26;}
L711e20:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x711e26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L711e26:;
eax=0x1u;
M32(edi,0)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711e40:;
ecx=M32(ebp,16);
L711e43:;
M32(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711e54;}
L711e4e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x711e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L711e54:;
eax=0;
M32(edi,0)=eax;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711e70:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L711e85:;
esp-=4;M32(esp,0)=0x80004003u;
CP(0x711e8f)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x711e8f);
}
u32 f_711e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L711e90:;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x711e95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x711e9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_711ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L711ea0:;
eax=M32(ecx,80);
esp+=4;g_esp=esp;return eax;
}
u32 f_711eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L711eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x294799cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x711ef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711f06;}
L711f00:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,8);CP(0x711f06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L711f06:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_711f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L711f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x711f40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_711f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L711f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx-0x24u);
CP(0x711f61)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx-0x20u,0);
esi=M32(ebp,16);
M8(ebp,11)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711f8b;}
L711f6f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L711f8b;}
L711f73:;
esp-=4;M32(esp,0)=0x507u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x711f83)g_esp=esp;eax=imp_user32_RedrawWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=(ebx-0x24u);
CP(0x711f8b)g_esp=esp;eax=f_712d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L711f8b:;
esp-=4;M32(esp,0)=esi;
CP(0x711f92)g_esp=esp;eax=imp_user32_IsWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711ff3;}
L711f96:;
{u32 a=M32(ebx-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L711fa8;}
L711f9b:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx-0x24u);
CP(0x711fa4)g_esp=esp;eax=f_712190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp,11)=0x1u;
L711fa8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebx-0x24u);
CP(0x711fb7)g_esp=esp;eax=f_712740(ecx,edx);esp+=16;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L711fea;}
L711fbd:;
ecx=(ebx-0x24u);
CP(0x711fc5)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L711fea;}
L711fcc:;
esp-=4;M32(esp,0)=0x507u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x711fdc)g_esp=esp;eax=imp_user32_RedrawWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L711fea;}
L711fe2:;
ecx=(ebx-0x24u);
CP(0x711fea)g_esp=esp;eax=f_712d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L711fea:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L711ff3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_712000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L712000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71202e;}
L71200a:;
eax=M32(ebp,8);
edx=M32(eax,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71201f;}
L712014:;
eax=M32(edx,0);
M32(ebp,16)=ecx;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,0);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L71201f:;
M32(ecx,0)=0x0u;
eax=0x80040004u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L71202e:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_712040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L712040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,84),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71208d;}
L712065:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712076;}
L712070:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x712076)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712076:;
eax=M32(edi,84);
M32(edi,84)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71208d;}
L712087:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71208d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71208d:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7120b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7120b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,88),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7120fd;}
L7120d5:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7120e6;}
L7120e0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x7120e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7120e6:;
eax=M32(edi,88);
M32(edi,88)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7120fd;}
L7120f7:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7120fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7120fd:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_712120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L712120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x294799cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x712161)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712177;}
L712171:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,8);CP(0x712177)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712177:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_712190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L712190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,8);CP(0x71219c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7121b5;}
L7121a5:;
CP(0x7121aa)g_esp=esp;eax=f_2687eea(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7121b5;}
L7121b1:;
ecx=0;
goto L7121e1;
L7121b5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7121bd)g_esp=esp;eax=f_2687fec(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x7121c5)g_esp=esp;eax=f_2687f4f(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfffffffcu;
esp-=4;M32(esp,0)=edi;
CP(0x7121d2)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7121b1;}
L7121d6:;
M32(esi,32)=eax;
ecx=0x10u;
M32(esi,4)=edi;
L7121e1:;
eax=M32(esi,200);
eax=eax&0xffffffefu;
eax=eax|ecx;
edi=M32(esp,0);esp+=4;
M32(esi,200)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_712200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L712200:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71223a;}
L712208:;
edi=M32(0x28b67dcu,0);

L712210:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71223a;}
L712215:;
eax=0x295ff2cu;

L712220:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L712231;}
L712226:;
{u8 a=M8(esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71223f;}
L71222a:;
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x71222d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712220;}
L712231:;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x712234)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712210;}
L71223a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L71223f:;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x712242)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_712250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L712250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7122b2;}
L71225e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7122b2;}
L712262:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7122b2;}
L712266:;
eax=M32(edi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712297;}
L71226c:;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L712288;}
L712274:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x71227d)g_esp=esp;eax=f_26b15c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7122bc;}
L712286:;
goto L712291;
L712288:;
esp-=4;M32(esp,0)=eax;
CP(0x71228e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L712291:;
M32(edi,0)=esi;
L712293:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L712297:;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L712291;}
L71229f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
CP(0x7122a7)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7122c6;}
L7122b0:;
goto L712293;
L7122b2:;
esp-=4;M32(esp,0)=0x80070057u;
CP(0x7122bc)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x7122bc);
L7122bc:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x7122c6)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x7122c6);
L7122c6:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x7122d0)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x7122d0);
}
u32 f_7122e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7122e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7122f7;}
L7122ee:;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7122f7:;
ecx=eax;
edx=(ecx+2);

L712300:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L712300;}
L71230b:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(edi+4);
eax=(ecx+1);
M32(ebp-0x4u,0)=eax;
ebx=(eax*4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71243a;}
L712329:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L71243a;}
L712331:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71243a;}
L712339:;
eax=M32(edi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71236c;}
L71233f:;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L71235d;}
L712347:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x712350)g_esp=esp;eax=f_26b15c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712414;}
L71235b:;
goto L712368;
L71235d:;
esp-=4;M32(esp,0)=eax;
CP(0x712363)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
L712368:;
M32(edi,0)=eax;
goto L71238f;
L71236c:;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L71238b;}
L712374:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x71237c)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71241e;}
L712389:;
goto L71238f;
L71238b:;
M32(edi,0)=esi;
eax=esi;
L71238f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712407;}
L7123b1:;
eax=0;
{u32 a=eax,b=0x7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L712407;}
L7123bc:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
esi=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x7123e6)g_esp=esp;eax=f_712250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esi=(edi+4);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
L712407:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712428;}
L71240b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L712414:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x71241e)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x71241e);
L71241e:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x712428)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x712428);
L712428:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
edx=esi;
CP(0x712432)g_esp=esp;eax=f_712450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
CP(0x71243a)g_esp=esp;eax=f_7186e0(ecx,edx);esp=RG(esp);
TRAP(0x71243a);
L71243a:;
esp-=4;M32(esp,0)=0x80070057u;
CP(0x712444)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x712444);
}
u32 f_712450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L712450:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71245b;}
L712454:;
esp-=4;M32(esp,0)=ecx;
CP(0x71245a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L71245b:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_712460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L712460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e890du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7124a0;}
L71248a:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7124a0:;
eax=M32(ebp,12);
edi=0x80004005u;
M32(ebx,0)=0x0u;
M8(eax,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7126ad;}
L7124b9:;
eax=M16(esi,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L7126ad;}
L7124c5:;
{u32 a=eax,b=0x4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7124cf;}
L7124ca:;
{u32 a=eax,b=0x6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L7124cf:;
eax=M16(esi,2);
{u32 a=eax,b=0x53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7124dd;}
L7124d8:;
{u32 a=eax,b=0x73u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L7124dd:;
eax=M16(esi,4);
{u32 a=eax,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7124eb;}
L7124e6:;
{u32 a=eax,b=0x68u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L7124eb:;
eax=M16(esi,6);
{u32 a=eax,b=0x54u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7124f9;}
L7124f4:;
{u32 a=eax,b=0x74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L7124f9:;
eax=M16(esi,8);
{u32 a=eax,b=0x4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712507;}
L712502:;
{u32 a=eax,b=0x6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L712507:;
eax=M16(esi,10);
{u32 a=eax,b=0x4cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712515;}
L712510:;
{u32 a=eax,b=0x6cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L712515:;
{u16 a=M16(esi,12),b=0x3au;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71254c;}
L71251c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295ff1cu;
CP(0x712531)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
eax=M32(ebp,12);
M8(eax,0)=0x1u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L71254c:;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa4u);
M32(ebp-0xa4u,0)=eax;
CP(0x712566)g_esp=esp;eax=f_7122e0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xa4u,0);
CP(0x712571)g_esp=esp;eax=f_712200(ecx,edx);esp+=4;
ecx=M32(ebp-0xa4u,0);
edx=(ebp-0xa0u);
M32(ebp,8)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712590;}
L712584:;
esp-=4;M32(esp,0)=ecx;
CP(0x71258a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
L712590:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7125c4;}
L712594:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295ff30u;
CP(0x7125a9)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
eax=M32(ebp,12);
M8(eax,0)=0x1u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7125c4:;
ecx=esi;
edx=(ecx+2);

L7125d0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L7125d0;}
L7125db:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L71269a;}
L7125eb:;
{u16 a=M16(esi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L7125fe;}
L7125f6:;
CP(0x7125fc)g_esp=esp;eax=imp_ole32_CLSIDFromString(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L712604;
L7125fe:;
CP(0x712604)g_esp=esp;eax=imp_ole32_CLSIDFromProgID(ecx,edx);esp=RG(esp);edx=RG(edx);
L712604:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L71269a;}
L71260e:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
CP(0x712618)g_esp=esp;eax=imp_oleaut32_7(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712684;}
L71261c:;
M32(ebp,8)=0x0u;
eax=(ebp+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295ff40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x712641)g_esp=esp;eax=imp_ole32_CoGetClassObject(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L71265d;}
L712647:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x29605e8u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,28);CP(0x71265b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
L71265d:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71269a;}
L71266b:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712671)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L712684:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x712698)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
L71269a:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7126ad:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7126c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7126c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
M32(ebp-0x4u,0)=ecx;
eax=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712730;}
L7126d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712730;}
L7126d6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x7126e1)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(0x28b6100u,0);
ebx=eax;
esp-=4;M32(esp,0)=0x58u;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x7126ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=ebx;
edi=eax;
{u32 t=esi;CP(0x7126f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=eax;
CP(0x712701)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
esi=M32(0x28b6210u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9ecu;
{u32 t=esi;CP(0x712714)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
M32(edi,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9ecu;
{u32 t=esi;CP(0x712726)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L712730:;
esp-=4;M32(esp,0)=0x80004003u;
CP(0x71273a)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x71273a);
}
u32 f_712740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L712740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e895du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71277d;}
L712769:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L71277d:;
{u32 a=M32(ebx,96),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7127ad;}
L712782:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x71278f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,96);
M32(ebx,96)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7127a6;}
L7127a0:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7127a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7127a6:;
M32(ebp-0x4u,0)=0xffffffffu;
L7127ad:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
edi=(ebx+100);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295ff50u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x7127c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712c79;}
L7127cd:;
eax=M32(ecx,0);
esi=(ebx+160);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,88);CP(0x7127dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712843;}
L7127e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x7127eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=0;
M32(ebp-0x4u,0)=0x2u;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712818;}
L7127fd:;
eax=M32(edx,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2960428u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x71280b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp-0x14u,0)=ecx;
L712818:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edx,0);
{u32 t=M32(eax,12);CP(0x712828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71283c;}
L712836:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71283c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71283c:;
M32(ebp-0x4u,0)=0xffffffffu;
L712843:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7129b5;}
L71284d:;
edx=M32(edi,0);
ecx=0;
M32(ebp-0x4u,0)=0x5u;
M32(ebp,12)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71287a;}
L71285f:;
eax=M32(edx,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x295ffacu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x71286d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp,12)=ecx;
L71287a:;
M32(ebp-0x4u,0)=0x6u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7128a5;}
L712885:;
edx=M32(ebp,16);
eax=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71289a;}
L71288e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x712893)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esi=eax;
goto L71290e;
L71289a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x71289e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esi=eax;
goto L71290e;
L7128a5:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71299d;}
L7128af:;
esi=M32(edi,0);
edx=0;
M8(ebp-0x4u,0)=0x7u;
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7128dc;}
L7128be:;
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x295ff60u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x7128cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=ecx;}
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=edx;
L7128dc:;
M8(ebp-0x4u,0)=0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7128f7;}
L7128e4:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,20);CP(0x7128ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
esi=eax;
edx=M32(ebp-0x14u,0);
goto L7128f9;
L7128f7:;
esi=0;
L7128f9:;
M8(ebp-0x4u,0)=0x9u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71290a;}
L712901:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x712907)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
L71290a:;
M8(ebp-0x4u,0)=0x6u;
L71290e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L712997;}
L712916:;
{u32 a=M32(ebx,160),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71292f;}
L712922:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x71292c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
L71292f:;
M32(ebx,160)=0x0u;
M8(ebp-0x4u,0)=0xau;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712952;}
L712943:;
M32(edi,0)=0x0u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x71294f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
L712952:;
M8(ebp-0x4u,0)=0xbu;
edx=M32(ebx,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71296d;}
L71295d:;
M32(ebx,96)=0x0u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x71296a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
L71296d:;
M32(ebp-0x4u,0)=0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712cea;}
L71297c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x712982)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L712997:;
esi=(ebx+160);
L71299d:;
M32(ebp-0x4u,0)=0xdu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7129ae;}
L7129a8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7129ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7129ae:;
M32(ebp-0x4u,0)=0xffffffffu;
L7129b5:;
{u32 a=M32(esi,0),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712a1a;}
L7129bd:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x7129c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
M32(ebp-0x4u,0)=0xeu;
M32(ebp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7129ef;}
L7129d4:;
ecx=M32(eax,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960428u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x7129e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp,12)=ecx;
L7129ef:;
M32(ebp-0x4u,0)=0xfu;
edx=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edx,0);
{u32 t=M32(eax,12);CP(0x7129ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x10u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712a13;}
L712a0d:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712a13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L712a13:;
M32(ebp-0x4u,0)=0xffffffffu;
L712a1a:;
ecx=M32(edi,0);
edx=(ebx+112);
esp-=4;M32(esp,0)=edx;
M32(ebx,144)=0x0u;
esp-=4;M32(esp,0)=0x295ff70u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x712a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L712a80;}
L712a3d:;
ecx=M32(edi,0);
edx=(ebx+112);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295ff80u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x712a4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712a5d;}
L712a56:;
eax=0x3u;
goto L712a85;
L712a5d:;
ecx=M32(edi,0);
edx=(ebx+112);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295ff90u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x712a6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712a8b;}
L712a74:;
M32(ebx,144)=0x1u;
goto L712a8b;
L712a80:;
eax=0x7u;
L712a85:;
M32(ebx,144)=eax;
L712a8b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x712a92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
M32(ebp-0x4u,0)=0x11u;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712abd;}
L712aa2:;
ecx=M32(eax,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29604d8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x712ab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp-0x10u,0)=ecx;
L712abd:;
M32(ebp-0x4u,0)=0x12u;
esi=M32(edi,0);
eax=M32(esi,0);
edx=M32(eax,76);
eax=(ebx+156);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x712ad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712aea;}
L712add:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x712aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712aea:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295ffa0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x712af9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebx,160),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712c62;}
L712b09:;
esi=(ebx+180);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=esi;
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=M32(ebx,188);
ecx=(ebx+172);
eax=eax-M32(esi,0);
M32(ecx,0)=eax;
eax=M32(ebx,192);
eax=eax-M32(ebx,184);
M32(ebx,176)=eax;
ebx=ebx+0xa4u;
edx=ebx;
M32(ebp-0x14u,0)=ecx;
M32(ebp,16)=ebx;
CP(0x712b51)g_esp=esp;eax=f_7126c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0x712b5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712cd6;}
L712b66:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,72);CP(0x712b71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712cd6;}
L712b7b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712cff;}
L712b83:;
esp-=4;M32(esp,0)=0x0u;
CP(0x712b8b)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(0x28b6100u,0);
edi=eax;
esp-=4;M32(esp,0)=0x58u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x712b98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=edi;
ebx=eax;
{u32 t=esi;CP(0x712b9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
CP(0x712bab)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(ebp,16);
esi=M32(0x28b6210u,0);
esp-=4;M32(esp,0)=0x9ecu;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x712bbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x9ecu;
M32(ebx,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x712bd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
M32(ebx,4)=eax;
eax=M32(ebx,0);
ebx=M32(ebp-0x24u,0);
ecx=ebx;
eax=eax+M32(esi,0);
M32(ebx,188)=eax;
eax=M32(ebx,176);
eax=eax+M32(ebx,184);
M32(ebx,192)=eax;
eax=M32(ebx,0);
{u32 t=M32(eax,16);CP(0x712bfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
M8(ebp-0x4u,0)=0x15u;
M32(ebp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712c24;}
L712c09:;
ecx=M32(eax,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960428u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x712c17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp,12)=ecx;
L712c24:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x16u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,100);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=0xfffffffbu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,44);CP(0x712c3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x507u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
CP(0x712c51)g_esp=esp;eax=imp_user32_RedrawWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x4u,0)=0x17u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712c62;}
L712c5c:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712c62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712c62:;
M32(ebp-0x4u,0)=0x18u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712c76;}
L712c70:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712c76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712c76:;
esi=M32(ebp,8);
L712c79:;
M32(ebp-0x18u,0)=0x0u;
ecx=(ebp-0x18u);
M32(ebp-0x4u,0)=0x19u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29605d8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x712c95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712caf;}
L712c9c:;
eax=M32(esi,0);
ecx=ebx;
edi=M32(eax,12);
eax=M32(ebx,0);
{u32 t=M32(eax,16);CP(0x712ca8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x712cac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
L712caf:;
M32(ebp-0x4u,0)=0x1au;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712cc0;}
L712cba:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x712cc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712cc0:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L712cd6:;
M32(ebp-0x4u,0)=0x14u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712cea;}
L712ce4:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712cea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712cea:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L712cff:;
esp-=4;M32(esp,0)=0x80004003u;
CP(0x712d09)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x712d09);
}
u32 f_712d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L712d10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,200),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L712d60;}
L712d1c:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x712d24)g_esp=esp;eax=f_2687f4f(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfffffffcu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x712d2f)g_esp=esp;eax=imp_user32_GetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfffffffcu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x712d3d)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712d69;}
L712d41:;
eax=M32(0x28b6774u,0);
M32(esi,32)=eax;
eax=M32(esi,4);
M32(esi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712d69;}
L712d57:;
{u32 t=(esi+200),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L712d60:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x712d69)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L712d69:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_712d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L712d70:;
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
esp-=4;M32(esp,0)=0x26e8970u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,24);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712db2;}
L712da8:;
eax=0x80004003u;
goto L7131fe;
L712db2:;
esi=M32(ebx,8);
edi=0x1u;
M32(eax,0)=0x0u;
M8(ebp-0x12u,0)=0x0u;
ecx=(esi-0x24u);
CP(0x712dcc)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi-0x20u,0);
eax=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712df5;}
L712dd6:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712df5;}
L712dda:;
esp-=4;M32(esp,0)=0x507u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x712dea)g_esp=esp;eax=imp_user32_RedrawWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=(esi-0x24u);
CP(0x712df2)g_esp=esp;eax=f_712d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,16);
L712df5:;
esp-=4;M32(esp,0)=eax;
CP(0x712dfc)g_esp=esp;eax=imp_user32_IsWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7131fc;}
L712e04:;
eax=M32(ebx,16);
{u32 a=M32(esi-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712e19;}
L712e0c:;
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x24u);
CP(0x712e15)g_esp=esp;eax=f_712190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x12u,0)=0x1u;
L712e19:;
{u32 a=M32(esi,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L712e61;}
L712e22:;
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x712e2b)g_esp=esp;eax=imp_user32_GetParent(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x712e38)g_esp=esp;eax=imp_user32_GetClassNameA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712e53;}
L712e3c:;
esp-=4;M32(esp,0)=0x295ff14u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x712e4b)g_esp=esp;eax=imp_kernel32_lstrcmpA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712e53;}
L712e4f:;
esp-=4;M32(esp,0)=0xfu;
goto L712e55;
L712e53:;
esp-=4;M32(esp,0)=0x5u;
L712e55:;
CP(0x712e5b)g_esp=esp;eax=imp_user32_GetSysColor(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,168)=eax;
L712e61:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
M8(ebp-0x11u,0)=0x0u;
CP(0x712e77)g_esp=esp;eax=f_712460(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712e94;}
L712e80:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
ecx=(esi-0x24u);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x712e92)g_esp=esp;eax=f_712740(ecx,edx);esp+=16;edx=RG(edx);
edi=eax;
L712e94:;
eax=M32(ebx,28);
x0=MV(eax,0);
MV(esi,92)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7131cb;}
L712ea6:;
eax=M32(ebx,24);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712f2e;}
L712eaf:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712f2e;}
L712eb5:;
eax=M32(ecx,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29605c8u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 t=M32(eax,0);CP(0x712ed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712efc;}
L712ed5:;
eax=M32(ebp-0x20u,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(esi+92);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,16);CP(0x712ee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L712efc;}
L712eea:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
edx=M32(ecx,20);
ecx=(esi+112);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x712efc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712efc:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712f10;}
L712f0a:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712f10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712f10:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712f24;}
L712f1e:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x712f24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L712f24:;
eax=M32(ebx,24);
M32(ebp-0x4u,0)=0xffffffffu;
L712f2e:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7131c5;}
L712f38:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7131c5;}
L712f41:;
esp-=4;M32(esp,0)=0xfffffff0u;
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x712f4c)g_esp=esp;eax=imp_user32_GetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=0x300000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L712f5c;}
L712f53:;
{u32 t=(esi+188),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L712f8d;
L712f5c:;
esp-=4;M32(esp,0)=0xfffffff0u;
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x712f67)g_esp=esp;eax=imp_user32_GetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=eax&0xffcfffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfffffff0u;
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x712f78)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x37u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x712f8d)g_esp=esp;eax=imp_user32_SetWindowPos(ecx,edx);esp=RG(esp);edx=RG(edx);
L712f8d:;
eax=M32(ebx,24);
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L712fa9;}
L712fa0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x712fa6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
L712fa9:;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0xffffffffu;
edx=M16(eax,0);
{u32 a=edx,b=0x4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712fc4;}
L712fbb:;
{u32 a=edx,b=0x6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L712fc4:;
edx=M16(eax,2);
{u32 a=edx,b=0x53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712fd6;}
L712fcd:;
{u32 a=edx,b=0x73u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L712fd6:;
edx=M16(eax,4);
{u32 a=edx,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712fe8;}
L712fdf:;
{u32 a=edx,b=0x68u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L712fe8:;
edx=M16(eax,6);
{u32 a=edx,b=0x54u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L712ffa;}
L712ff1:;
{u32 a=edx,b=0x74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L712ffa:;
edx=M16(eax,8);
{u32 a=edx,b=0x4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71300c;}
L713003:;
{u32 a=edx,b=0x6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L71300c:;
edx=M16(eax,10);
{u32 a=edx,b=0x4cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71301e;}
L713015:;
{u32 a=edx,b=0x6cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L71301e:;
{u16 a=M16(eax,12),b=0x3au;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7130f2;}
L713029:;
ecx=eax;
edx=(ecx+2);

L713030:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L713030;}
L71303b:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx*2-0xeu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x42u;
M32(ebp-0x20u,0)=eax;
eax=guest_zalloc(M32(esp,4));esp+=8;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7130e8;}
L71305c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(esp,0);esp+=4;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,12);
ecx=ecx+0xeu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x71307c)g_esp=esp;eax=f_718d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
eax=1;esp+=4;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x713093)g_esp=esp;eax=imp_ole32_CreateStreamOnHGlobal(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7130d9;}
L713099:;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295ffacu;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(ebp-0x20u,0)=0x0u;
{u32 t=M32(eax,0);CP(0x7130b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7130c5;}
L7130b7:;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,20);CP(0x7130c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
L7130c5:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7130d9;}
L7130d3:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7130d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7130d9:;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x1cu,0);
goto L71319c;
L7130e8:;
edi=0x8007000eu;
goto L7131a6;
L7130f2:;
eax=M32(ecx,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295ffbcu;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=0x0u;
{u32 t=M32(eax,0);CP(0x713107)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713195;}
L713112:;
eax=(ebp-0x48u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
MV(ebp-0x48u,0)=x0;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
eax=0;
M16(ebp-0x38u,0)=(u16)eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L713213;}
L71313b:;
ecx=M32(ebx,12);
eax=0x8u;
esp-=4;M32(esp,0)=ecx;
M16(ebp-0x38u,0)=(u16)eax;
CP(0x71314e)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713219;}
L713159:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,164);CP(0x713167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,208);CP(0x71317e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=M32(ebp-0x18u,0);
L713195:;
M32(ebp-0x4u,0)=0x5u;
L71319c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7131a6;}
L7131a0:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7131a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7131a6:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7131ba;}
L7131b4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7131ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7131ba:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7131cb;}
L7131c5:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7131fc;}
L7131cb:;
ecx=(esi-0x24u);
CP(0x7131d3)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7131fc;}
L7131da:;
esp-=4;M32(esp,0)=0x507u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7131ea)g_esp=esp;eax=imp_user32_RedrawWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7131fc;}
L7131ee:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7131fc;}
L7131f4:;
ecx=(esi-0x24u);
CP(0x7131fc)g_esp=esp;eax=f_712d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7131fc:;
eax=edi;
L7131fe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L713213:;
esp-=4;M32(esp,0)=eax;
CP(0x713219)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x713219);
L713219:;
eax=0xau;
M32(ebp-0x30u,0)=0x8007000eu;
esp-=4;M32(esp,0)=0x8007000eu;
M16(ebp-0x38u,0)=(u16)eax;
CP(0x713233)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x713233);
}
u32 f_713239(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713239:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_713243(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713243:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_71324d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71324d:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_713260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713260:;
eax=0x80004001u;
esp+=8;g_esp=esp;return eax;
}
u32 f_713270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713270:;
eax=0x80004001u;
esp+=20;g_esp=esp;return eax;
}
u32 f_713280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L713280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7132c0;}
L71328b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,0)=0x0u;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7132ab;}
L71329c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2960488u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x7132a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7132ba;}
L7132ab:;
eax=M32(edi-0x4u,0);
ecx=(edi-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2960488u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x7132ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7132ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L7132c0:;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7132d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7132d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x7132e1)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7132f2;}
L7132e7:;
edi=M32(esp,0);esp+=4;
eax=0x80004005u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L7132f2:;
edx=M32(esi,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713316;}
L7132f9:;
ecx=M32(edx,0);
eax=(esi+140);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,12);CP(0x713316)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713316:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x713320)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_713330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713330:;
eax=0x80004001u;
esp+=12;g_esp=esp;return eax;
}
u32 f_713338(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713338:;
{u32 t=(esp+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_713342(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713342:;
{u32 t=(esp+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_71334c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71334c:;
{u32 t=(esp+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_713360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L713360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713373;}
L71336a:;
eax=0x80004005u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L713373:;
eax=M32(ebp,8);
eax=M32(eax-0x28u,0);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_713390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+108),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
CP(0x7133a8)g_esp=esp;eax=imp_ole32_OleLockRunning(ecx,edx);esp=RG(esp);
ecx=M32(esi,56);
eax=(esi+72);
{u32 t=(esi+108),b=0xfffffff7u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2960164u;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,0);CP(0x7133bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7133d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7133d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(eax+108),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_7133e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7133e0:;
eax=0;
esp+=28;g_esp=esp;return eax;
}
u32 f_7133f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7133f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x2960028u;
M32(esi,36)=0x2960050u;
M32(esi,40)=0xc0000001u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71343a;}
L71342d:;
M32(esi,72)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x71343a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71343a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713448;}
L713441:;
esp-=4;M32(esp,0)=eax;
CP(0x713448)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L713448:;
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x713453)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713467;}
L713461:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x713467)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713467:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71347b;}
L713475:;
esp-=4;M32(esp,0)=eax;
CP(0x71347b)g_esp=esp;eax=f_2687f96(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L71347b:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+44);
if((fa==fb)){goto L71348f;}
L713484:;
esp-=4;M32(esp,0)=eax;
M8(eax,24)=0x0u;
lock_free(M32(esp,0));esp+=4;
L71348f:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7134a5;}
L713495:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7134a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7134a5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7134c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7134c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_7134e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7134e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi|0xffffffffu;
{u32 b=esi,a=AADD32((edi+4),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L713517;}
L7134f3:;
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7134fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(edi-0x24u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71350c;}
L713505:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,4);CP(0x71350c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L71350c:;
ecx=M32(0x3ee4568u,0);
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x713517)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713517:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_713520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L713520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713539;}
L71352d:;
eax=0x80004003u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L713539:;
edi=M32(ebp,8);
{u32 a=M32(edi-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71356e;}
L713542:;
eax=(edi-0x4u);
ecx=0x3ce9db0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x713550)g_esp=esp;eax=f_713830(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf0000u;
esp-=4;M32(esp,0)=0x2960038u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi-0x24u);
CP(0x71356e)g_esp=esp;eax=f_713be0(ecx,edx);esp+=36;edx=RG(edx);
L71356e:;
eax=M32(edi-0x20u,0);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_713580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713580:;
eax=0;
esp+=12;g_esp=esp;return eax;
}
u32 f_713590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713590:;
eax=0x800401a1u;
esp+=12;g_esp=esp;return eax;
}
u32 f_7135a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7135a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7135ed;}
L7135c5:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7135d6;}
L7135d0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x7135d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7135d6:;
eax=M32(edi,36);
M32(edi,36)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7135ed;}
L7135e7:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7135ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7135ed:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_713610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713610:;
eax=0;
esp+=16;g_esp=esp;return eax;
}
u32 f_713620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713620:;
eax=0;
esp+=20;g_esp=esp;return eax;
}
u32 f_713630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713630:;
eax=0x1u;
esp+=16;g_esp=esp;return eax;
}
u32 f_713640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L713640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713677;}
L713664:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L713677:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
edi=0x8007000eu;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x713692)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7136fa;}
L71369e:;
ecx=M32(0x3ee4568u,0);
x0=(V){0,0,0,0};
eax=M32(0x28b6774u,0);
M32(esi,40)=0x0u;
MV(esi,44)=x0;
M64(esi,60)=v_lo64(x0);
M8(esi,68)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=eax;
M32(esi,72)=0x0u;
M32(esi,0)=0x2960028u;
M32(esi,36)=0x2960050u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7136f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L7136fc;
L7136fa:;
esi=0;
L7136fc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71371f;}
L713700:;
ecx=(esi+40);
CP(0x713708)g_esp=esp;eax=f_714750(ecx,edx);esp+=4;edx=RG(edx);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L71371f;}
L71370e:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71371f;}
L713714:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,4);CP(0x71371d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L71371f:;
ecx=M32(ebp-0x10u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_713740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x296008cu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx-0x24u);
CP(0x713759)g_esp=esp;eax=f_716a50(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_713760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L713760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x29600d0u;
M32(esi,36)=0x29600fcu;
M32(esi,40)=0xc0000001u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7137aa;}
L71379d:;
M32(esi,72)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7137aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7137aa:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7137b8;}
L7137b1:;
esp-=4;M32(esp,0)=eax;
CP(0x7137b8)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L7137b8:;
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x7137c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7137d7;}
L7137d1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7137d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7137d7:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7137eb;}
L7137e5:;
esp-=4;M32(esp,0)=eax;
CP(0x7137eb)g_esp=esp;eax=f_2687f96(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L7137eb:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+44);
if((fa==fb)){goto L7137ff;}
L7137f4:;
esp-=4;M32(esp,0)=eax;
M8(eax,24)=0x0u;
lock_free(M32(esp,0));esp+=4;
L7137ff:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L713815;}
L713805:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x713812)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L713815:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_713830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L713830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7138b9;}
L713841:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7138b9;}
L713848:;
{u16 a=M16(esi,64),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7139a4;}
L713853:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_enter(M32(esp,0));esp+=4;
{u16 a=M16(esi,64),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713996;}
L713869:;
eax=M32(esi,48);
edi=M32(0x28b685cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7138f3;}
L713876:;
ecx=M32(esi,40);
M32(esp,8)=ecx;
ecx=M32(esi,8);
M32(esp,12)=ecx;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(esp,28)=0x30u;
{u32 t=edi;CP(0x713896)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7138c3;}
L71389a:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3edfb0cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x7138aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7138c3;}
L7138ae:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
L7138b9:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L7138c3:;
x0=MV(esp,16);
MV(esi,0)=x0;
x0=MV(esp,32);
MV(esi,16)=x0;
x0=MV(esp,48);
MV(esi,32)=x0;
eax=M32(esi,8);
M32(esi,52)=eax;
eax=M32(esp,8);
M32(esi,40)=eax;
eax=M32(esp,12);
M32(esi,8)=eax;
goto L71390d;
L7138f3:;
eax=M32(0x3edfb10u,0);
ecx=0;
{u32 a=M32(esi,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
CP(0x71390a)g_esp=esp;eax=imp_user32_LoadCursorA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,28)=eax;
L71390d:;
eax=M32(0x3edfb0cu,0);
{u32 t=(esi+4),b=0xffffbfffu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=M32(esi,40);
M32(esi,20)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71393a;}
L713923:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x29600e0u;
edi=(esi+66);
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x713934)g_esp=esp;eax=f_718be0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esi,40)=edi;
L71393a:;
x0=MV(esi,0);
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
MV(esp,68)=x0;
esp-=4;M32(esp,0)=edi;
x0=MV(esi,16);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
MV(esp,92)=x0;
x0=MV(esi,32);
MV(esp,108)=x0;
CP(0x713963)g_esp=esp;eax=imp_user32_GetClassInfoExA(ecx,edx);esp=RG(esp);edx=RG(edx);
M16(esi,64)=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L713996;}
L71396c:;
esp-=4;M32(esp,0)=esi;
CP(0x713973)g_esp=esp;eax=imp_user32_RegisterClassExA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(u16)eax;
M32(esp,8)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L713992;}
L71397f:;
eax=(esp+8);
ecx=0x3d1c998u;
esp-=4;M32(esp,0)=eax;
CP(0x71398e)g_esp=esp;eax=f_717760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,8);
L713992:;
M16(esi,64)=(u16)eax;
L713996:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp,8);
L7139a4:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7139af;}
L7139aa:;
eax=M32(esi,52);
M32(ecx,0)=eax;
L7139af:;
eax=M16(esi,64);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_7139c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7139c0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d1c97cu;
edi=0;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x3d1c994u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713a26;}
L7139da:;
eax=thread_id();
edx=eax;
ecx=0;
L7139e4:;
eax=M32(esi,8);
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713a05;}
L7139ec:;
ecx=esi;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7139e4;}
L7139f4:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L713a05:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713a21;}
L713a09:;
M32(0x3d1c994u,0)=eax;
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L713a21:;
M32(ecx,8)=eax;
edi=M32(esi,0);
L713a26:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_713a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L713a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,20);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(esi,4);
ebx=M32(esi,24);
M32(ebp-0x24u,0)=ecx;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
M32(esi,24)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x8u,0)=0x24u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp,8)=0x0u;
{u32 t=M32(eax,0);CP(0x713aac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713b22;}
L713ab0:;
eax=M32(esi,4);
{u32 a=edi,b=0x82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713ad1;}
L713abb:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x713acc)g_esp=esp;eax=imp_user32_CallWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp,8)=eax;
goto L713b22;
L713ad1:;
edi=M32(0x28b67d0u,0);
esp-=4;M32(esp,0)=0xfffffffcu;
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x713adc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x82u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x713af6)g_esp=esp;eax=imp_user32_CallWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp,8)=eax;
eax=M32(esi,32);
{u32 a=eax,b=M32(0x28b6774u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713b1e;}
L713b04:;
esp-=4;M32(esp,0)=0xfffffffcu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x713b0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713b1e;}
L713b10:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfffffffcu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x713b1e)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
L713b1e:;
{u32 t=(esi+28),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L713b22:;
eax=M32(esi,28);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L713b50;}
L713b29:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713b50;}
L713b2d:;
edx=M32(esi,4);
eax=eax&0xfffffffeu;
M32(esi,28)=eax;
ecx=esi;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
M32(esi,4)=ebx;
M32(esi,24)=ebx;
{u32 t=M32(eax,12);CP(0x713b44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L713b50:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(esi,24)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_713b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713b60:;
eax=0x713a40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_713b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L713b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
CP(0x713b79)g_esp=esp;eax=f_7139c0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713b84;}
L713b7f:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L713b84:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,4)=edi;
{u32 t=M32(eax,8);CP(0x713b93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713ba8;}
L713b9c:;
CP(0x713ba1)g_esp=esp;eax=f_2687eea(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713bb0;}
L713ba8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x713bb0)g_esp=esp;eax=f_2687fec(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
L713bb0:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x713bb8)g_esp=esp;eax=f_2687f4f(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xfffffffcu;
esp-=4;M32(esp,0)=edi;
CP(0x713bc4)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x713bd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_713be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L713be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713c08;}
L713bed:;
CP(0x713bf2)g_esp=esp;eax=f_2687eea(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713c08;}
L713bf9:;
esp-=4;M32(esp,0)=0xeu;
esp+=4;
L713c01:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
L713c08:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x713c12)g_esp=esp;eax=f_2687fec(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u16 a=M16(ebp,32),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713c01;}
L713c19:;
esp-=4;M32(esp,0)=edi;
edi=(esi+8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713cb0;}
L713c25:;
M32(edi,0)=esi;
eax=thread_id();
esp-=4;M32(esp,0)=0x3d1c97cu;
M32(edi,4)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x3d1c994u,0);
M32(edi,8)=eax;
esp-=4;M32(esp,0)=0x3d1c97cu;
M32(0x3d1c994u,0)=edi;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713c68;}
L713c5b:;
{u32 a=M32(ebp,20),b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=esi;}
M32(ebp,28)=edx;
L713c68:;
eax=M32(ebp,12);
ecx=0x3ce9e80u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3edfb0cu,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edx;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=0x0u;
esi=M32(ecx,12);
esi=esi-M32(ecx,4);
edi=M32(ecx,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
eax=M16(ebp,32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x713caa)g_esp=esp;eax=imp_user32_CreateWindowExA(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
L713cb0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xc0000005u;
CP(0x713cbc)g_esp=esp;eax=f_6deb70(ecx,edx);esp+=4;
TRAP(0x713cbc);
}
u32 f_713cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L713cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713cd9;}
L713ccd:;
eax=0x80004005u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L713cd9:;
edi=M32(ebp,8);
{u32 a=M32(edi-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713d0e;}
L713ce2:;
eax=(edi-0x4u);
ecx=0x3ce9e18u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x713cf0)g_esp=esp;eax=f_713830(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf0000u;
esp-=4;M32(esp,0)=0x29600e8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi-0x24u);
CP(0x713d0e)g_esp=esp;eax=f_713be0(ecx,edx);esp+=36;edx=RG(edx);
L713d0e:;
eax=M32(edi-0x20u,0);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_713d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L713d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L713d57;}
L713d44:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L713d57:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
edi=0x8007000eu;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x713d72)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713dda;}
L713d7e:;
ecx=M32(0x3ee4568u,0);
x0=(V){0,0,0,0};
eax=M32(0x28b6774u,0);
M32(esi,40)=0x0u;
MV(esi,44)=x0;
M64(esi,60)=v_lo64(x0);
M8(esi,68)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=eax;
M32(esi,72)=0x0u;
M32(esi,0)=0x29600d0u;
M32(esi,36)=0x29600fcu;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x713dd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L713ddc;
L713dda:;
esi=0;
L713ddc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713dff;}
L713de0:;
ecx=(esi+40);
CP(0x713de8)g_esp=esp;eax=f_714750(ecx,edx);esp+=4;edx=RG(edx);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L713dff;}
L713dee:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713dff;}
L713df4:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,4);CP(0x713dfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L713dff:;
ecx=M32(ebp-0x10u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_713e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x2960120u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx-0x24u);
CP(0x713e39)g_esp=esp;eax=f_716a50(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_713e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L713e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713e6a;}
L713e64:;
M32(esi,0)=0x0u;
L713e6a:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713e77;}
L713e71:;
M32(ebx,0)=0x0u;
L713e77:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713fac;}
L713e7f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713fac;}
L713e87:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713fac;}
L713e91:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L713fac;}
L713e9b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713ec9;}
L713ea5:;
ecx=(ebp+12);
SG(ebx);CP(0x713ead)g_esp=esp;eax=f_713640(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L713f99;}
L713eb5:;
ecx=M32(ebp,12);
edx=(edi+60);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29600bcu;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x713ec9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713ec9:;
{u32 a=M32(edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713ef3;}
L713ecf:;
ecx=(ebp+12);
SG(ebx);CP(0x713ed7)g_esp=esp;eax=f_713d20(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L713f99;}
L713edf:;
ecx=M32(ebp,12);
edx=(edi+64);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960144u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x713ef3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713ef3:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,60);
M32(esi,0)=eax;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713f0c;}
L713f06:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x713f0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713f0c:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,64);
M32(ebx,0)=eax;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L713f25;}
L713f1f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x713f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L713f25:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(0x28b6798u,0);
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
{u32 a=M32(edi,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L713f5f;}
L713f44:;
eax=0;
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0x12u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x713f59)g_esp=esp;eax=imp_user32_CreateAcceleratorTableA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,152)=eax;
L713f5f:;
esi=M32(ebp,28);
M32(esi,0)=0x14u;
eax=M32(edi,108);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(esi,4)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x713f7d)g_esp=esp;eax=imp_user32_GetParent(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,8)=eax;
eax=M32(edi,152);
M32(esi,12)=eax;
eax=0;
{u32 a=M32(edi,152),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esi,16)=eax;
eax=0;
L713f99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L713fac:;
ecx=M32(ebp-0xcu,0);
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_713fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713fd0:;
eax=0x80004001u;
esp+=16;g_esp=esp;return eax;
}
u32 f_713fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L713fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(eax+108),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_713ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L713ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
{u32 t=(eax+108),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71402a;}
L71401d:;
M32(eax,72)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x71402a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71402a:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_714050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=M32(edx,12);
eax=eax-M32(edx,4);
esp-=4;M32(esp,0)=eax;
eax=M32(edx,8);
eax=eax-M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x714072)g_esp=esp;eax=imp_user32_MoveWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_714080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L714080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714098;}
L71408d:;
eax=0x80004003u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714098:;
x0=MV(eax,0);
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b6868u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x10u,0)=x0;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x7140b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7140c0;}
L7140b7:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x7140c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7140c0:;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x7140c9)g_esp=esp;eax=imp_user32_GetParent(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7140e9;}
L7140cf:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7140da)g_esp=esp;eax=imp_user32_ScreenToClient(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7140e9;}
L7140de:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7140e9)g_esp=esp;eax=imp_user32_ScreenToClient(ecx,edx);esp=RG(esp);
L7140e9:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
eax=eax-edx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x714108)g_esp=esp;eax=imp_user32_MoveWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+108),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
CP(0x714139)g_esp=esp;eax=imp_ole32_OleLockRunning(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(ebp,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714158;}
L71413f:;
ecx=M32(esi,56);
edi=(esi+72);
{u32 t=(esi+108),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2960154u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x714154)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L71416d;}
L714158:;
ecx=M32(esi,56);
edi=(esi+72);
{u32 t=(esi+108),b=0xfffffff7u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2960164u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x71416d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L71416d:;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714181;}
L714173:;
ecx=M32(edx,0);
eax=(esi+136);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,28);CP(0x714181)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714181:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_714190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
{u32 t=(eax+108),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7141ca;}
L7141bd:;
M32(eax,72)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7141ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7141ca:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7141f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7141f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,156);
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_714210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,108);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_714230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L714230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
if((fa==fb)){goto L714251;}
L71423d:;
{u32 t=M32(esi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x714246)g_esp=esp;eax=imp_user32_SetCapture(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=(esi+108),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714251:;
CP(0x714257)g_esp=esp;eax=imp_user32_ReleaseCapture(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=(esi+108),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,108);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_714290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^M32(ecx,108);
eax=eax&0x20u;
{u32 t=(ecx+108),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7142b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7142b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7142ca;}
L7142be:;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L7142ca:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u8 a=M8(edi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71438e;}
L7142d8:;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x7142e1)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71438e;}
L7142eb:;
{u8 a=M8(ebp,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(edi,48)=0x0u;
if(!((i8)fr==0)){goto L714384;}
L7142f9:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=M32(ebp,16);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714372;}
L71430d:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x714316)g_esp=esp;eax=imp_gdi32_CreateCompatibleDC(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71436e;}
L71431c:;
ecx=M32(ebp-0x4u,0);
ecx=ecx-M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x714332)g_esp=esp;eax=imp_gdi32_CreateCompatibleBitmap(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714342;}
L714339:;
esp-=4;M32(esp,0)=ebx;
CP(0x714340)g_esp=esp;eax=imp_gdi32_DeleteDC(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L71436e;
L714342:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x71434a)g_esp=esp;eax=imp_gdi32_SelectObject(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714360;}
L71434e:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x714357)g_esp=esp;eax=imp_gdi32_DeleteObject(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x71435e)g_esp=esp;eax=imp_gdi32_DeleteDC(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L71436e;
L714360:;
esp-=4;M32(esp,0)=eax;
CP(0x714367)g_esp=esp;eax=imp_gdi32_DeleteObject(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,0);
M32(edi,44)=eax;
M32(esi,0)=ebx;
L71436e:;
eax=M32(ebp,16);
ebx=M32(esp,0);esp+=4;
L714372:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714384;}
L714376:;
esp-=4;M32(esp,0)=0x6u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x714384)g_esp=esp;eax=imp_user32_FillRect(ecx,edx);esp=RG(esp);edx=RG(edx);
L714384:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L71438e:;
edi=M32(esp,0);esp+=4;
eax=0x80004005u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_7143a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L7143a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,48)=0x1u;
if((fa==fb)){goto L714409;}
L7143b4:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
eax=eax-edx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0xcc0020u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
CP(0x7143ea)g_esp=esp;eax=imp_gdi32_BitBlt(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x7143f3)g_esp=esp;eax=imp_gdi32_DeleteDC(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(edi,44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x714400)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714409:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x714416)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x714435)g_esp=esp;eax=imp_user32_InvalidateRgn(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_714440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714440:;
eax=0;
esp+=24;g_esp=esp;return eax;
}
u32 f_714450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x71446b)g_esp=esp;eax=imp_user32_CallWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(ebp,24);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_714476(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714476:;
{u32 t=(esp+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714480:;
{u32 t=(esp+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_71448a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71448a:;
{u32 t=(esp+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_7144a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7144a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7144d4;}
L7144bf:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L7144d4:;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,52);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960418u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x7144ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^M32(ecx,104);
eax=eax&0x20u;
{u32 t=(ecx+104),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_71452b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71452b:;
{u32 t=(esp+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714535(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714535:;
{u32 t=(esp+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_71453f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71453f:;
{u32 t=(esp+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714550:;
eax=0x80004001u;
esp+=24;g_esp=esp;return eax;
}
u32 f_714560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x296021cu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x714576)g_esp=esp;eax=f_716a50(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_714580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx+24),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_7145a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7145a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi|0xffffffffu;
{u32 b=esi,a=AADD32((edi+24),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L7145d6;}
L7145b3:;
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7145be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7145cb;}
L7145c2:;
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,28);CP(0x7145cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7145cb:;
ecx=M32(0x3ee4568u,0);
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x7145d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7145d6:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7145e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7145e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7145f0;}
L7145ea:;
M32(eax,0)=0x0u;
L7145f0:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71467d;}
L7145fc:;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L714608;}
L714604:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71467d;}
L714608:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L714671;}
L714613:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714671;}
L71461a:;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714671;}
L714621:;
esi=esi-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,20)=edx;
if((ca<cb)){esi=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71463a;}
L714638:;
M32(eax,0)=esi;
L71463a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714668;}
L71463e:;

L714640:;
ecx=M32(ebx,16);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714687;}
L714648:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714687;}
L71464c:;
ecx=M32(ecx,0);
M32(edi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71465a;}
L714654:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x71465a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71465a:;
{u32 t=(ebx+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714640;}
L714665:;
edx=M32(ebp,20);
L714668:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=edx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L714671:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x80004005u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L71467d:;
eax=0x80004003u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L714687:;
esp-=4;M32(esp,0)=0x80004005u;
CP(0x714691)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x714691);
}
u32 f_7146a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L7146a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,16);
eax=M32(edi,12);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=(esi+ecx*4);
M32(edi,16)=eax;
eax=0;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7146d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7146d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,8);
M32(ecx,16)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_7146f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L7146f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
ecx=M32(0x3ee4568u,0);
M32(esi,4)=0x0u;
M32(esi,24)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,20)=0x0u;
MV(esi,28)=x0;
M64(esi,44)=v_lo64(x0);
M8(esi,52)=0x0u;
M32(esi,0)=0x2960248u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x71473e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_714750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714750:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=(ecx+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));eax=1;esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71477d;}
L714764:;
eax=0;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L71477b;}
L714770:;
esi=(u16)esi;
esi=esi|0x80070000u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L71477b:;
if(((i32)fr<0)){goto L714781;}
L71477d:;
M8(edi,24)=0x1u;
L714781:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_714790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L714790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7147c4;}
L7147b0:;
eax=0x80004003u;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L7147c4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
edi=0x8007000eu;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7147df)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7147f5;}
L7147e9:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x7147f1)g_esp=esp;eax=f_7146f0(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
goto L7147f7;
L7147f5:;
esi=0;
L7147f7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71481a;}
L7147fb:;
ecx=(esi+24);
CP(0x714803)g_esp=esp;eax=f_714750(ecx,edx);esp+=4;edx=RG(edx);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L71481a;}
L714809:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71481a;}
L71480f:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,28);CP(0x714818)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L71481a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(ebx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_714840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L714840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8990u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71490e;}
L714869:;
ebx=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);
eax=ebx;
eax=eax-edi;
M32(ebp-0x4u,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0x4u;
M32(ebp,8)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x71489a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,8)=eax;
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7148c6;}
L7148ae:;
eax=0x8007000eu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L7148c6:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L714900;}
L7148ca:;

L7148d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714968;}
L7148d8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714968;}
L7148e0:;
ecx=M32(edi,0);
M32(eax,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7148ee;}
L7148e8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x7148ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7148ee:;
{u32 t=(esi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x4u;
eax=M32(esi,16);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7148d0;}
L7148fc:;

L714900:;
eax=M32(esi,8);
ecx=M32(ebp,8);
ebx=M32(ebp,20);
eax=(eax+ecx*4);
goto L714917;
L71490e:;
eax=M32(ebp,8);
M32(esi,8)=eax;
eax=M32(ebp,12);
L714917:;
edi=M32(ebp,16);
M32(esi,12)=eax;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71494a;}
L714922:;
M32(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714933;}
L71492d:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,4);CP(0x714933)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714933:;
eax=M32(esi,4);
M32(esi,4)=edi;
M32(ebp-0x4u,0)=0x5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71494a;}
L714944:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71494a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71494a:;
eax=M32(esi,8);
ecx=M32(ebp-0xcu,0);
M32(esi,16)=eax;
eax=0;
M32(esi,20)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L714968:;
esp-=4;M32(esp,0)=0x80004005u;
CP(0x714972)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x714972);
}
u32 f_714980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714ab3;}
L7149ad:;
ecx=(ebp-0x10u);
M32(eax,0)=0x0u;
CP(0x7149bb)g_esp=esp;eax=f_714790(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L714a91;}
L7149c3:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(ebx,20),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7149e7;}
L7149cf:;
M32(ebp-0x4u,0)=0x0u;
edi=ebx;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x7149de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=ebx;
eax=0x1u;
goto L714a06;
L7149e7:;
esi=M32(ebx,4);
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7149fe;}
L7149f8:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x7149fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7149fe:;
edi=M32(ebp,12);
eax=0x2u;
L714a06:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x714a21)g_esp=esp;eax=f_714840(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esi=eax;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714a4f;}
L714a2b:;
ecx=ecx&0xfffffffdu;
M32(ebp,8)=ecx;
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714a48;}
L714a3f:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x714a45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
L714a48:;
M32(ebp-0x4u,0)=0xffffffffu;
L714a4f:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714a65;}
L714a54:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714a65;}
L714a5f:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0x714a65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714a65:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L714aa1;}
L714a69:;
eax=M32(ebx,16);
edx=0x296021cu;
ebx=M32(ebp-0x10u,0);
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2960234u;
M32(ebx,16)=eax;
CP(0x714a86)g_esp=esp;eax=f_716a50(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L714aa4;}
L714a8c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L714a91:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714aa1:;
ebx=M32(ebp-0x10u,0);
L714aa4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714a8c;}
L714aa8:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,28);CP(0x714ab1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L714a8c;
L714ab3:;
ecx=M32(ebp-0xcu,0);
eax=0x80004003u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L714ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3ee4568u,0);
M32(esi,0)=0x2960248u;
M32(esi,24)=0xc0000001u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x714b03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+28);
if((fa==fb)){goto L714b17;}
L714b0c:;
esp-=4;M32(esp,0)=eax;
M8(eax,24)=0x0u;
lock_free(M32(esp,0));esp+=4;
L714b17:;
ecx=esi;
SG(ebx);CP(0x714b1e)g_esp=esp;eax=f_714b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714b34;}
L714b24:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x714b31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L714b34:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_714b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L714b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,20),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714ba6;}
L714b72:;
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L714b94;}
L714b7a:;

L714b80:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714b8c;}
L714b86:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x714b8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714b8c:;
esi=esi+0x4u;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L714b80;}
L714b94:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x714ba3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L714ba6:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714bba;}
L714bb4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x714bba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714bba:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_714bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L714bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714c0a;}
L714bf2:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L714c0a:;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x714c1e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714c92;}
L714c2c:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x714c34)g_esp=esp;eax=f_7146f0(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714c92;}
L714c3a:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x3u;
ecx=M32(edx,44);
M32(ebp,16)=ecx;
ecx=(edx-0x34u);
edx=M32(ecx,0);
{u32 t=M32(edx,16);CP(0x714c4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x714c5d)g_esp=esp;eax=f_714840(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L714c74;}
L714c63:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2960234u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x714c6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L714c7d;}
L714c74:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,28);CP(0x714c7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714c7d:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L714c92:;
ecx=M32(ebp-0xcu,0);
eax=0x8007000eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_714cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^M32(ecx,100);
eax=eax&0x80u;
{u32 t=(ecx+100),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_714ccd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ccd:;
{u32 t=(esp+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714cd7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714cd7:;
{u32 t=(esp+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714ce1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ce1:;
{u32 t=(esp+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L714cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x3cu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=(ebx+4);
edi=eax;
if(((i32)fr==0)){edi=ecx;}
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L714d54;}
L714d24:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714d35;}
L714d2f:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x714d35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714d35:;
eax=M32(edi,0);
M32(edi,0)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714d4a;}
L714d44:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x714d4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L714d4a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(ebx+4);
L714d54:;
edx=M32(eax,0);
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714d71;}
L714d5c:;
eax=M32(edx,0);
ecx=M32(eax,0);
eax=(ebx+164);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2960498u;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x714d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
L714d71:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714d92;}
L714d75:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebx,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714d92;}
L714d86:;
M32(ebx,164)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x714d92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L714d92:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714dec;}
L714dba:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=0x3cu;
ecx=(eax+4);
if(((i32)fr==0)){ecx=esi;}
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714ddd;}
L714dd2:;
eax=M32(ecx,0);
M32(ebp,16)=edx;
M32(ebp,8)=ecx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,0);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L714ddd:;
M32(edx,0)=0x0u;
eax=0x80004005u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L714dec:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_714e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L714e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x714e20)g_esp=esp;eax=f_716ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L714e36;}
L714e26:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x714e33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L714e36:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_714e4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714e4e:;
ecx=ecx-0x38u;
SG(ebx);g_esp=esp;eax=f_714e00(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714e56(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714e56:;
{u32 t=(esp+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714e60:;
{u32 t=(esp+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714e6a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714e6a:;
{u32 t=(esp+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714e93;}
L714e8a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L714e93:;
eax=M32(ebp,8);
M32(ecx,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=0x80004002u;
edx=M32(eax,156);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714ebb;}
L714eac:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x714eb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
L714ebb:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_714ec2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ec2:;
{u32 t=(esp+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714ecc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ecc:;
{u32 t=(esp+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714ed6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ed6:;
{u32 t=(esp+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ee0:;
esp+=16;g_esp=esp;return eax;
}
u32 f_714ee3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ee3:;
{u32 t=(esp+4),b=0x24u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714eed(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714eed:;
{u32 t=(esp+4),b=0x24u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714ef7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L714ef7:;
{u32 t=(esp+4),b=0x24u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_714f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,128);
edx=M32(eax,52);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
M32(ebp,8)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714f4e;}
L714f2c:;
ecx=M32(edx,0);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,28);CP(0x714f47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L714f4e:;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_714f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L714f73;}
L714f6a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714f73:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(eax+4);
edx=M32(ecx,52);
edi=(eax+8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714f93;}
L714f85:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,32);CP(0x714f8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L714f93:;
eax=M32(ecx,152);
M32(esi,0)=eax;
eax=M32(ecx,156);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_714fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L714fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,128);
edx=M32(eax,52);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
M32(ebp,8)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L714fec;}
L714fcc:;
eax=M32(edx,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0x714fe5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L714fec:;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_715000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L715000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715016;}
L71500d:;
eax=M32(ecx,0);
M32(ebp,8)=ecx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,40);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L715016:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_715020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L715020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715036;}
L71502d:;
eax=M32(ecx,0);
M32(ebp,8)=ecx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,44);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L715036:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_715040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L715040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715062;}
L71504d:;
eax=M32(edx,0);
ecx=M32(eax,48);
eax=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp,12)=eax;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L715062:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_715070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L715070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715092;}
L71507d:;
eax=M32(edx,0);
ecx=M32(eax,52);
eax=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp,12)=eax;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L715092:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7150a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7150a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7150c2;}
L7150ad:;
eax=M32(edx,0);
ecx=M32(eax,56);
eax=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp,12)=eax;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L7150c2:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7150d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7150d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,52);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715111;}
L7150e0:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,60);
eax=M32(ebp,12);
ecx=M32(eax,12);
edx=M32(eax,8);
esi=M32(eax,4);
edi=M32(eax,0);
eax=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x71510a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715111:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_715120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L715120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
eax=M32(ebp,8);
ecx=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=M32(eax,52);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71518d;}
L71513c:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x40u;
ebx=M32(eax,64);
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x715155)g_esp=esp;eax=imp_ole32_StringFromGUID2(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x715162)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715196;}
L715168:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x715181)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
CP(0x715188)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L71518d:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715196:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x7151a0)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x7151a0);
}
u32 f_7151b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7151b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7151cc;}
L7151c1:;
edi=M32(esp,0);esp+=4;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L7151cc:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(edi,0)=0x0u;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715204;}
L7151dd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,68);CP(0x7151e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7151f6;}
L7151ed:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7152be;}
L7151f6:;
ebx=M32(esp,0);esp+=4;
esi=0x1u;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L715204:;
{u32 t=M32(ebx,160);esp-=4;M32(esp,0)=t;}
CP(0x715210)g_esp=esp;eax=imp_oleaut32_7(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7152be;}
L715218:;
ecx=M32(ebx,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715234;}
L715222:;
edx=(ecx+2);
L715225:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L715225;}
L715230:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L715234:;
eax=(ecx*2+2);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=guest_alloc(M32(esp,0));esp+=4;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715257;}
L71524b:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x8007000eu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L715257:;
edx=M32(ebx,160);
M32(ebp,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715289;}
L715264:;
ebx=(edx+2);
L715267:;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x715273)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7152c7;}
L71527c:;
CP(0x715281)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
goto L7152d6;
L715289:;
ecx=edx;
ebx=(ecx+2);

L715290:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L715290;}
L71529b:;
ecx=ecx-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ecx*2+2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7152ba;}
L7152aa:;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L715267;}
L7152af:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x7152b7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7152ba:;
M32(edi,0)=esi;
esi=0;
L7152be:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L7152c7:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7152db;}
L7152cb:;
CP(0x7152d0)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x22u;
L7152d6:;
SG(ebx);CP(0x7152db)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7152db:;
esp-=4;M32(esp,0)=esi;
guest_free(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x80004005u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_7152f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7152f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715328;}
L715311:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L715328:;
eax=M32(ebp,8);
esi=0x80004001u;
M32(edi,0)=0x0u;
ecx=M32(eax,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71538b;}
L71533d:;
edx=(ebp+16);
M32(ebp,16)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,72);CP(0x715351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,16);
if(((i32)fr<0)){goto L71537a;}
L715358:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71537a;}
L71535c:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x29602d8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x715367)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715372;}
L71536d:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715377;}
L715372:;
esi=0x80004001u;
L715377:;
eax=M32(ebp,16);
L71537a:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71538b;}
L715385:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71538b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71538b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_7153b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7153b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7153e6;}
L7153d0:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L7153e6:;
ecx=M32(ebp,8);
M32(esi,0)=0x0u;
edx=M32(ecx,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71541c;}
L7153f6:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x7153fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715406;}
L715401:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715437;}
L715406:;
eax=0x80004002u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L71541c:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,48);
M32(esi,0)=eax;
ecx=M32(ecx,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715435;}
L71542f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x715435)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715435:;
eax=0;
L715437:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_715450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L715450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715465;}
L71545b:;
eax=0x80004003u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715465:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,52);
edi=0x1u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71558c;}
L715483:;
M32(ebp,20)=0x0u;
eax=M32(eax,0);
edi=M32(eax,80);
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7154fa;}
L715496:;
esi=0;
L715498:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x7154a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x7154ae)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L71557d;}
L7154b6:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(0x28b65d8u,0);
{u32 t=esi;CP(0x7154c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71557d;}
L7154c9:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x7154ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=(eax*2+2);
esp-=4;M32(esp,0)=esi;
eax=guest_alloc(M32(esp,0));esp+=4;
ecx=eax;
M32(ebx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71550d;}
L7154e4:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x28b65e0u,0);
{u32 t=eax;CP(0x7154ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x8007000eu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L7154fa:;
esp-=4;M32(esp,0)=eax;
CP(0x715501)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715595;}
L71550b:;
goto L715498;
L71550d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715523;}
L715511:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715541;}
L715519:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x715520)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L715523:;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0x71552b)g_esp=esp;eax=f_718e20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x28b65e0u,0);
esp=esp+0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x715538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715541:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x715549)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
CP(0x715551)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x71555c)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x16u;
esp-=4;M32(esp,0)=eax;
CP(0x715567)g_esp=esp;eax=f_718e20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x28b65e0u,0);
esp=esp+0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x715574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L71557d:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(0x28b65e0u,0);
edi=0x1u;
{u32 t=eax;CP(0x71558c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71558c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715595:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x71559f)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x71559f);
}
u32 f_7155a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7155a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7155da;}
L7155c2:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L7155da:;
ebx=M32(ebp,8);
esi=0x1u;
M32(edi,0)=0x0u;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71563f;}
L7155ef:;
edx=(ebp+16);
M32(ebp,16)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,84);CP(0x715603)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
esi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715620;}
L71560c:;
eax=M32(ebx-0x24u,0);
ecx=(ebx-0x24u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x29602e8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x71561b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
esi=eax;
L715620:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715629;}
L715624:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71562e;}
L715629:;
esi=0x1u;
L71562e:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71563f;}
L715639:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x71563f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71563f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_715660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L715660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,44);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x715689)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_71569e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L71569e:;
{u32 t=(esp+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715660(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_7156b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7156b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
eax=M32(eax,44);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,4);CP(0x7156d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7156e9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7156e9:;
{u32 t=(esp+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_7156b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_715700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L715700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
eax=M32(eax,44);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x715724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_715739(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L715739:;
{u32 t=(esp+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_715700(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_715750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L715750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715763;}
L71575a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L715763:;
M32(eax,0)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_715770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L715770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L715782;}
L715779:;
eax=0x8002000bu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715782:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715794;}
L71578a:;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L715794:;
ecx=M32(0x3ce9e9cu,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7157ae;}
L7157a0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7157a8)g_esp=esp;eax=f_715c10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(0x3ce9e9cu,0);
L7157ae:;
M32(esi,0)=ecx;
ecx=M32(0x3ce9e9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7157c2;}
L7157ba:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x7157c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
L7157c2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_7157d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7157d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(0x3ce9e9cu,0);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7157ea;}
L7157e0:;
ecx=M32(0x3ce9ea4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7157fe;}
L7157ea:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7157f2)g_esp=esp;eax=f_715c10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(0x3ce9ea4u,0);
edx=M32(0x3ce9e9cu,0);
L7157fe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7158df;}
L715806:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7158c7;}
L715811:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7158c7;}
L71581b:;
eax=M32(ebp,16);
edx=M32(eax,0);
M32(ebp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71582b;}
L715827:;
edi=0;
goto L715845;
L71582b:;
edi=edx;
ecx=(edi+2);
L715830:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
edi=edi+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L715830;}
L71583b:;
edi=edi-ecx;
ecx=M32(0x3ce9ea4u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L715845:;
ebx=M32(0x3ce9ea8u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L7158c7;}
L715850:;
esi=(ebx*2+1);
esi=esi+ebx;
esi=(ecx+esi*4);
M32(ebp-0x4u,0)=esi;

L715860:;
esi=M32(esi,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7158b9;}
L715866:;
ecx=M32(ebp-0x4u,0);
esi=esi+esi;
ecx=M32(ecx-0x4u,0);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L715884;}
L715873:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715889;}
L715879:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L715873;}
L715884:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7158e5;}
L715889:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7158b6;}
L71588f:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7158e5;}
L715894:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7158b6;}
L71589c:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7158e5;}
L7158a1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7158b6;}
L7158a9:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7158e5;}
L7158ae:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7158e5;}
L7158b6:;
edx=M32(ebp,24);
L7158b9:;
esi=M32(ebp-0x4u,0);
esi=esi-0xcu;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if(!((i32)(fa-fb)<0)){goto L715860;}
L7158c7:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(0x3ce9e9cu,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x7158dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L7158df:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L7158e5:;
ecx=M32(0x3ce9ea4u,0);
eax=(ebx+ebx*2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ecx+eax*4,8);
eax=M32(ebp,28);
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_715910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L715910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715949;}
L715931:;
eax=0x80070057u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L715949:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x715957)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715978;}
L715960:;
eax=0x8007000eu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L715978:;
esi=(ebx+12);
M32(edi,0)=0x7159c0u;
esp-=4;M32(esp,0)=esi;
M32(edi,4)=0x3ce9e90u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebx,8);
M32(edi,8)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebx,8)=edi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7159c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7159c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89c0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715a29;}
L7159e1:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7159ee;}
L7159e8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x7159ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7159ee:;
eax=M32(edi,20);
M32(edi,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715a22;}
L7159fc:;
esp-=4;M32(esp,0)=0x6debc0u;
esi=(eax-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x715a15)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x715a1f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L715a22:;
M32(edi,20)=0x0u;
L715a29:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_715a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L715a40:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0xffffffffu;
esp+=4;g_esp=esp;return eax;
}
u32 f_715a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L715a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89e5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x715a8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715bf7;}
L715a92:;
eax=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
edi=M16(eax,44);
M32(0x3ce9ea8u,0)=edi;
M32(0x3ce9ea4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715b42;}
L715ab2:;
eax=edi;
edx=0xcu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
eax=0;
{u32 b=0x4u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)((((u32)(ca+cb)<ca)?1:0));
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax|ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x715adb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715b0c;}
L715aec:;
esp-=4;M32(esp,0)=0x6debc0u;
esp-=4;M32(esp,0)=0x715a40u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=edi;
eax=eax+0x4u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebp);CP(0x715b07)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x10u,0);
goto L715b11;
L715b0c:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
L715b11:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715b3c;}
L715b1c:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,76);CP(0x715b25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0x8007000eu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L715b3c:;
edi=M32(0x3ce9ea8u,0);
L715b42:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L715be5;}
L715b4d:;
edi=ecx;

L715b50:;
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,20);CP(0x715b5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715bd5;}
L715b5f:;
M32(ebp,8)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=(ebp+8);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,48);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x715b84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715bbb;}
L715b88:;
ecx=M32(ebp,8);
eax=M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp,8)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L715ba7;}
L715b9b:;
esp-=4;M32(esp,0)=eax;
CP(0x715ba2)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
L715ba7:;
esp-=4;M32(esp,0)=eax;
CP(0x715bae)g_esp=esp;eax=imp_oleaut32_7(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(edi,4)=eax;
eax=M32(ecx,0);
M32(edi,8)=eax;
goto L715bbe;
L715bbb:;
ecx=M32(ebp-0x14u,0);
L715bbe:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,80);CP(0x715bc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x715bd5)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
L715bd5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0xcu;
{u32 a=ebx,b=M32(0x3ce9ea8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L715b50;}
L715be5:;
eax=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(0x3ce9ea4u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,76);CP(0x715bf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
L715bf7:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_715c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L715c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8a2du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x120u;
{u32 a=M32(0x3ce9e9cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L715c4a;}
L715c3a:;
{u32 a=M32(0x3ce9ea4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L715c4a;}
L715c43:;
eax=0;
goto L715f96;
L715c4a:;
eax=M32(0x3ee4568u,0);
eax=eax+0x10u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(0x3ce9e9cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x80004005u;
M8(ebp-0x24u,0)=0x1u;
if((fa!=fb)){goto L715f6f;}
L715c79:;
ecx=M32(0x3ce9e94u,0);
eax=M32(0x3ee4674u,0);
edx=M32(0x3ce9e9au,0);
esi=M32(0x3ce9e98u,0);
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715c9f:;
eax=M32(0x3ee4678u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715cad:;
eax=M32(0x3ee467cu,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715cbb:;
eax=M32(0x3ee4680u,0);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715cc9:;
eax=0xffffu;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715cd7:;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715dd9;}
L715ce0:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3edfb0cu,0);esp-=4;M32(esp,0)=t;}
CP(0x715cf8)g_esp=esp;eax=imp_kernel32_GetModuleFileNameA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f71;}
L715d00:;
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L715f71;}
L715d0b:;
esi=0;
M32(ebp-0x10u,0)=esi;
edx=(ebp-0x12cu);
M8(ebp-0x4u,0)=0x1u;
ecx=(edx+1);

L715d20:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L715d20;}
L715d27:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+8);
M32(ebp,8)=edx;
CP(0x715d36)g_esp=esp;eax=f_716360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715db8;}
L715d3d:;
edi=M32(ebp,8);
ebx=edi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=edi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L715d62;}
L715d4c:;
ecx=edi;
CP(0x715d53)g_esp=esp;eax=f_716390(ecx,0);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L715d62;}
L715d57:;
eax=edi;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
goto L715d70;
L715d62:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x10u);
CP(0x715d6b)g_esp=esp;eax=f_716420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
edi=eax;
L715d70:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715db8;}
L715d74:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=0;
esp-=4;M32(esp,0)=0xffffffffu;
M16(edi,0)=(u16)eax;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715db8;}
L715d92:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x715d9d)g_esp=esp;eax=imp_oleaut32_161(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
edi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715df1;}
L715da7:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x715daf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715da7;}
L715db6:;
goto L715df1;
L715db8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715dcf;}
L715dbc:;

L715dc0:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x715dc8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715dc0;}
L715dcf:;
edi=0x8007000eu;
goto L715f8b;
L715dd9:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(u16)edx;
esp-=4;M32(esp,0)=eax;
eax=(u16)esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x715def)g_esp=esp;eax=imp_oleaut32_162(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
L715df1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715f71;}
L715df9:;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
edx=(ebp-0x1cu);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3ce9e90u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x715e17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715f4f;}
L715e21:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x1cu,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715e38;}
L715e2f:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,4);CP(0x715e35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1cu,0);
L715e38:;
M32(ebp-0x14u,0)=0x0u;
edx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960344u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x715e51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715f05;}
L715e59:;
esi=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715e6f;}
L715e67:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L715ecf;}
L715e6b:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L715ed1;
L715e6f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715ecf;}
L715e73:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x20u,0)=0x0u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x715e8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x715e9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(ebp-0x4u,0)=0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715eb9;}
L715eb0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x715eb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
L715eb9:;
M8(ebp-0x4u,0)=0x9u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715ec7;}
L715ec1:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x715ec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715ec7:;
eax=M32(ebp,8);
esi=M32(ebp-0x14u,0);
goto L715ed1;
L715ecf:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L715ed1:;
M8(ebp-0x4u,0)=0x6u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L715f08;}
L715ed9:;
ebx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715ef6;}
L715edf:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2960354u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x715eed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L715ef6;}
L715ef1:;
eax=M32(ebp,8);
goto L715efb;
L715ef6:;
eax=0;
M32(ebp,8)=eax;
L715efb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f08;}
L715eff:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x715f05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715f05:;
eax=M32(ebp,8);
L715f08:;
ecx=M32(0x3ee4568u,0);
esp-=4;M32(esp,0)=ecx;
M32(0x3ce9e9cu,0)=eax;
M32(ebp,8)=0x0u;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
CP(0x715f29)g_esp=esp;eax=f_715910(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f3a;}
L715f34:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x715f3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715f3a:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f4b;}
L715f45:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x715f4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715f4b:;
M8(ebp-0x4u,0)=0x2u;
L715f4f:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x715f58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f69;}
L715f63:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x715f69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L715f69:;
M8(ebp-0x4u,0)=0x0u;
goto L715f71;
L715f6f:;
edi=0;
L715f71:;
eax=M32(0x3ce9e9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715f8b;}
L715f7a:;
{u32 a=M32(0x3ce9ea4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715f8b;}
L715f83:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x715f89)g_esp=esp;eax=f_715a60(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L715f8b:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
eax=edi;
L715f96:;
esp=(ebp-0x138u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_715fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L715fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x3ce9e9cu,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715fc7;}
L715fbf:;
{u32 a=M32(0x3ce9ea4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L715fd5;}
L715fc7:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x715fcf)g_esp=esp;eax=f_715c10(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(0x3ce9e9cu,0);
L715fd5:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L715ffc;}
L715fe4:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x715ff9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
L715ffc:;
{u32 a=eax,b=0x80020003u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71600a;}
L716003:;
{u32 a=eax,b=0x8002802bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71603f;}
L71600a:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71603f;}
L716011:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x71602b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L71603f;}
L71602f:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L71603f;}
L716034:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi-0x4cu);
CP(0x71603f)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
L71603f:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
}
u32 f_716050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
eax=eax^M32(ecx,124);
eax=eax&0x1u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716083;}
L71607a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716083:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7160a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7160a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x7160b5)g_esp=esp;eax=imp_user32_InvalidateRect(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_7160c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7160c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0xfffffd43u;
ecx=(esi-0x4cu);
M32(esi,128)=eax;
CP(0x7160dd)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi-0x20u,0);
eax=(esi-0x20u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,100);CP(0x7160eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716113;}
L71610a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716113:;
eax=M32(ebp,8);
eax=M32(eax,128);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xfffffd40u;
M32(ecx,132)=eax;
ecx=ecx+0xffffffb4u;
CP(0x71614c)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716173;}
L71616a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716173:;
eax=M32(ebp,8);
eax=M32(eax,132);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xfffffd3fu;
M32(ecx,136)=eax;
ecx=ecx+0xffffffb4u;
CP(0x7161ac)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7161c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7161c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7161d3;}
L7161ca:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L7161d3:;
eax=M32(ebp,8);
eax=M32(eax,136);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7161f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7161f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ebp,12);
eax=eax+eax;
esp-=4;M32(esp,0)=0xfffffd3bu;
eax=eax^M32(ecx,124);
eax=eax&0x2u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=ecx+0xffffffb4u;
CP(0x716212)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716233;}
L71622a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716233:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0xfffffd37u;
eax=eax^M32(ecx,124);
eax=eax&0x4u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=ecx+0xffffffb4u;
CP(0x716273)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716293;}
L71628a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716293:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7162b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7162b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,140),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L71630d;}
L7162d8:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7162e9;}
L7162e3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x7162e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7162e9:;
eax=M32(edi,140);
M32(edi,140)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716306;}
L716300:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x716306)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L716306:;
M32(ebp-0x4u,0)=0xffffffffu;
L71630d:;
esp-=4;M32(esp,0)=0xfffffd41u;
ecx=(edi-0x4cu);
CP(0x71631a)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716360:;
eax=edx;
edx=0x2u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L716389;}
L71636d:;
if(((i32)fr<0)){goto L716376;}
L71636f:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L716389;}
L716376:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L716389;}
L71637b:;
if(((i32)fa>(i32)fb)){goto L716384;}
L71637d:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L716389;}
L716384:;
M32(ecx,0)=eax;
eax=0;
esp+=4;SG(edx);return eax;
L716389:;
eax=0x80070216u;
esp+=4;SG(edx);return eax;
}
u32 f_716390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L716390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3b17b68u;
esp-=4;M32(esp,0)=0x26df9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esp;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x4u,0)=0x0u;
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7163da;}
L7163ca:;
eax=(ecx+8192);
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0x18u,0)=esp;
goto L716401;
L7163da:;
ebx=(ebx&0xffffff00u)|(u8)(0);
M8(ebp-0x19u,0)=(u8)ebx;
goto L716401;
L716401:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esp=(ebp-0x28u);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_7163e1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L7163e1:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=0;
{u32 a=M32(eax,0),b=0xc00000fdu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=ecx;
esp+=4;g_esp=esp;return eax;
}
u32 f_7163f4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7163f4:;
esp=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
M8(ebp-0x19u,0)=(u8)ebx;
CP(0x716401)g_esp=esp;eax=f_26b163c(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esp=(ebp-0x28u);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_716420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=edx;
{u32 a=eax;u32 r=~a;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L716457;}
L716432:;
eax=(edx+8);
esp-=4;M32(esp,0)=eax;
CP(0x71643b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716449;}
L716444:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L716449:;
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=(ecx+8);
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L716457:;
esp-=4;M32(esp,0)=0x80070216u;
CP(0x716461)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x716461);
}
u32 f_716470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L716470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71649f;}
L716495:;
eax=0x80004003u;
goto L71666b;
L71649f:;
ebx=M32(ebp,8);
ebx=ebx+0x8cu;
M32(eax,0)=0x0u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71664f;}
L7164b7:;
edi=M32(0x28b6124u,0);
esi=0;
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x14u,0)=esi;
{u32 t=edi;CP(0x7164c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7164d6;}
L7164ca:;
esp-=4;M32(esp,0)=0xdu;
{u32 t=edi;CP(0x7164ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7165dd;}
L7164d6:;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=eax;
CP(0x7164e3)g_esp=esp;eax=imp_gdi32_GetObjectA(ecx,edx);esp=RG(esp);
edx=(ebp-0x54u);
M32(ebp-0x34u,0)=0x20u;
ecx=(edx+1);
L7164f0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7164f0;}
L7164f7:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=edx;
CP(0x716506)g_esp=esp;eax=f_716360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L716569;}
L71650d:;
edi=M32(ebp-0x10u,0);
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L716535;}
L71651f:;
ecx=edi;
CP(0x716526)g_esp=esp;eax=f_716390(ecx,0);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L716535;}
L71652a:;
eax=edi;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
goto L716543;
L716535:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x14u);
CP(0x71653e)g_esp=esp;eax=f_716420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
edi=eax;
L716543:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716569;}
L716547:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xffffffffu;
M16(edi,0)=(u16)eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=ecx;}
goto L71656b;
L716569:;
edi=0;
L71656b:;
eax=M16(ebp-0x60u,0);
M16(ebp-0x24u,0)=(u16)eax;
eax=M8(ebp-0x59u,0);
M16(ebp-0x22u,0)=(u16)eax;
eax=M8(ebp-0x5cu,0);
M32(ebp-0x20u,0)=eax;
eax=M8(ebp-0x5bu,0);
M32(ebp-0x1cu,0)=eax;
eax=M8(ebp-0x5au,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x70u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(ebp-0x30u,0)=edi;
eax=eax-edx;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
eax=M32(eax-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7165ca;}
L7165a8:;
esp-=4;M32(esp,0)=eax;
CP(0x7165af)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7165dd;}
L7165b5:;
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=edi;
CP(0x7165be)g_esp=esp;eax=imp_gdi32_GetDeviceCaps(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax-0x48u,0);esp-=4;M32(esp,0)=t;}
goto L71660f;
L7165ca:;
CP(0x7165d0)g_esp=esp;eax=imp_user32_GetDesktopWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
CP(0x7165d7)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7165fb;}
L7165dd:;
CP(0x7165e2)g_esp=esp;eax=f_717d80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7165f7;}
L7165e8:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x7165f0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7165e8;}
L7165f7:;
eax=edi;
goto L71666b;
L7165fb:;
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=edi;
CP(0x716604)g_esp=esp;eax=imp_gdi32_GetDeviceCaps(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
CP(0x71660e)g_esp=esp;eax=imp_user32_GetDesktopWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
L71660f:;
CP(0x716615)g_esp=esp;eax=imp_user32_ReleaseDC(ecx,edx);esp=RG(esp);
eax=M32(ebp-0x10u,0)*0xafc80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x2960364u;
M32(ebp-0x28u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x71662a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x71663a)g_esp=esp;eax=imp_oleaut32_420(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71664f;}
L71663e:;

L716640:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x716648)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716640;}
L71664f:;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,0);
M32(ecx,0)=eax;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716669;}
L716663:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x716669)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716669:;
eax=0;
L71666b:;
esp=(ebp-0x7cu);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ebp,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0xfffffd3eu;
eax=eax^M32(ecx,124);
eax=eax&0x8u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=ecx+0xffffffb4u;
CP(0x7166b3)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7166c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7166c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7166d3;}
L7166ca:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L7166d3:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x8u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7166f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7166f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=0;
M16(eax,0)=(u16)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716723;}
L71671a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716723:;
ecx=0;
M16(eax,0)=(u16)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8a4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,96);
esp-=4;M32(esp,0)=esi;
esi=0;
ecx=0;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716776;}
L71675b:;
eax=M32(edx,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2960374u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x716769)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp-0x10u,0)=ecx;
L716776:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71678f;}
L716781:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x71678a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esi=eax;
L71678f:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7167a0;}
L71679a:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,8);CP(0x7167a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7167a0:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7167c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7167c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx,148)=eax;
ecx=ecx+0xffffffb4u;
CP(0x7167d9)g_esp=esp;eax=f_716730(ecx,0);esp+=8;edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7167e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7167e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7167f3;}
L7167ea:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L7167f3:;
eax=M32(ebp,8);
eax=M32(eax,148);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(ecx,152)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716843;}
L71683a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716843:;
eax=M32(ebp,8);
eax=M32(eax,152);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ebp,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^M32(ecx,124);
eax=eax&0x20u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L716880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716893;}
L71688a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L716893:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x20u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7168b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7168b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ebp,12);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^M32(ecx,124);
eax=eax&0x40u;
{u32 t=(ecx+124),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_7168d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7168d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7168e3;}
L7168da:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L7168e3:;
eax=M32(ebp,8);
eax=M32(eax,124);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x40u);
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M16(ecx,0)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_716900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L716900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,156);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L716952;}
L71692a:;
esp-=4;M32(esp,0)=eax;
CP(0x716931)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716948;}
L716935:;
esp-=4;M32(esp,0)=edi;
CP(0x71693c)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,156)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716966;}
L716946:;
goto L716952;
L716948:;
M32(esi,156)=0x0u;
L716952:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L716966:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x716970)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x716970);
}
u32 f_716980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716995;}
L71698b:;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L716995:;
eax=M32(ebp,8);
{u32 t=M32(eax,156);esp-=4;M32(esp,0)=t;}
CP(0x7169a4)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_7169b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7169b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7169fd;}
L7169d5:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7169e6;}
L7169e0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x7169e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7169e6:;
eax=M32(edi,8);
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7169fd;}
L7169f7:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7169fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7169fd:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_716a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L716a20:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716a43;}
L716a25:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716a43;}
L716a2b:;
{u32 a=M32(ecx,8),b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716a43;}
L716a34:;
{u32 a=M32(ecx,12),b=0x46000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716a43;}
L716a3d:;
eax=0x1u;
esp+=4;return eax;
L716a43:;
eax=0;
esp+=4;return eax;
}
u32 f_716a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L716a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716b2f;}
L716a61:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716b2f;}
L716a69:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716a7d;}
L716a71:;
eax=0x80004003u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L716a7d:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x716a89)g_esp=esp;eax=f_716a20(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716aa6;}
L716a8d:;
esi=M32(edx,4);
esi=esi+M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x716a99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=esi;
L716a9b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L716aa6:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edx+8);
if((fa==fb)){goto L716afc;}
L716aaf:;

L716ab0:;
edi=M32(esi-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716ad5;}
L716ab7:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716af4;}
L716abd:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716af4;}
L716ac5:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716af4;}
L716acd:;
eax=M32(edi,12);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716af4;}
L716ad5:;
eax=M32(esi,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L716b13;}
L716adc:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x716ae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716a9b;}
L716aec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716af4;}
L716af0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L716b01;}
L716af4:;
esi=esi+0xcu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716ab0;}
L716afc:;
eax=0x80004002u;
L716b01:;
ecx=M32(ebp,12);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L716b13:;
esi=M32(esi-0x4u,0);
esi=esi+M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x716b1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L716b2f:;
eax=0x80070057u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_716b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L716b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L716b53;}
L716b4a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L716b53:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(edx,0)=0x0u;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716b8c;}
L716b63:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716b8c;}
L716b68:;
{u32 a=M32(eax,8),b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716b8c;}
L716b71:;
{u32 a=M32(eax,12),b=0x46000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L716b8c;}
L716b7a:;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x716b85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L716b8c:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=0x29604e8u;
ecx=(ecx+8);
CP(0x716b9e)g_esp=esp;eax=f_716a50(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_716bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L716bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,4)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_716bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L716bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+4);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
edi=M32(esi,4);
if(!((i32)fr==0)){goto L716c04;}
L716be1:;
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x716bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716bf9;}
L716bf0:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,12);CP(0x716bf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L716bf9:;
ecx=M32(0x3ee4568u,0);
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x716c04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716c04:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_716c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L716c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+8);
M32(edi,0)=0x29605b8u;
M32(edi,4)=0xc0000001u;
CP(0x716c48)g_esp=esp;eax=f_716de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3ee4568u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x716c53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(edi+8);
CP(0x716c5b)g_esp=esp;eax=f_716ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L716c78;}
L716c68:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x716c75)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L716c78:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_716ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L716ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8a60u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,232);esp-=4;M32(esp,0)=t;}
CP(0x716cc7)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,220);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716cde;}
L716cd8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716cde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716cde:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716cf5;}
L716cef:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716cf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716cf5:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d09;}
L716d03:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d09:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d1d;}
L716d17:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d1d:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d31;}
L716d2b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d31:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d45;}
L716d3f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d45:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(esi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d59;}
L716d53:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d59:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(esi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d6d;}
L716d67:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d6d:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d81;}
L716d7b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d81:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716d95;}
L716d8f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716d95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716d95:;
M32(ebp-0x4u,0)=0xau;
ecx=M32(esi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716da9;}
L716da3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716da9:;
M32(ebp-0x4u,0)=0xbu;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716dbd;}
L716db7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716dbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716dbd:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716dca;}
L716dc4:;
esp-=4;M32(esp,0)=eax;
CP(0x716dca)g_esp=esp;eax=f_2687f96(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L716dca:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

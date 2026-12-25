// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149A475D8;   // 0x0000000149A475D8
extern char g_000000014AF8C980[];   // 0x000000014AF8C980
extern int g_000000014AF8C990;   // 0x000000014AF8C990
extern void* g_000000014AF8C998;   // 0x000000014AF8C998
extern char g_000000014AF8C9A0[];   // 0x000000014AF8C9A0
extern char g_000000014AF8C9B0[];   // 0x000000014AF8C9B0
extern int g_000000014AF8C9C0;   // 0x000000014AF8C9C0
extern void* g_000000014AF8C9C8;   // 0x000000014AF8C9C8
extern char g_000000014AF8C9D0[];   // 0x000000014AF8C9D0
extern char g_000000014AF8C9E0[];   // 0x000000014AF8C9E0
extern int g_000000014AF8C9F0;   // 0x000000014AF8C9F0
extern void* g_000000014AF8C9F8;   // 0x000000014AF8C9F8
extern char g_000000014AF8CA00[];   // 0x000000014AF8CA00
extern char g_000000014AF8CA10[];   // 0x000000014AF8CA10
extern int g_000000014AF8CA20;   // 0x000000014AF8CA20
extern void* g_000000014AF8CA28;   // 0x000000014AF8CA28
extern char g_000000014AF8CA30[];   // 0x000000014AF8CA30
extern char g_000000014AF8CA40[];   // 0x000000014AF8CA40
extern int g_000000014AF8CA50;   // 0x000000014AF8CA50
extern void* g_000000014AF8CA58;   // 0x000000014AF8CA58
extern char g_000000014AF8CA60[];   // 0x000000014AF8CA60
extern char g_000000014AF8CA70[];   // 0x000000014AF8CA70
extern int g_000000014AF8CA80;   // 0x000000014AF8CA80
extern void* g_000000014AF8CA88;   // 0x000000014AF8CA88
extern char g_000000014AF8CA90[];   // 0x000000014AF8CA90
extern char g_000000014AF8CAA0[];   // 0x000000014AF8CAA0
extern int g_000000014AF8CAB0;   // 0x000000014AF8CAB0
extern void* g_000000014AF8CAB8;   // 0x000000014AF8CAB8
extern char g_000000014AF8CAC0[];   // 0x000000014AF8CAC0
extern char g_000000014AF8CAD0[];   // 0x000000014AF8CAD0
extern int g_000000014AF8CAE0;   // 0x000000014AF8CAE0
extern void* g_000000014AF8CAE8;   // 0x000000014AF8CAE8
extern char g_000000014AF8CAF0[];   // 0x000000014AF8CAF0
extern char g_000000014AF8CB00[];   // 0x000000014AF8CB00
extern int g_000000014AF8CB10;   // 0x000000014AF8CB10
extern void* g_000000014AF8CB18;   // 0x000000014AF8CB18
extern char g_000000014AF8CB20[];   // 0x000000014AF8CB20
extern char g_000000014AF8CB30[];   // 0x000000014AF8CB30
extern int g_000000014AF8CB40;   // 0x000000014AF8CB40
extern void* g_000000014AF8CB48;   // 0x000000014AF8CB48
extern char g_000000014AF8CB50[];   // 0x000000014AF8CB50
extern char g_000000014AF8CB60[];   // 0x000000014AF8CB60
extern int g_000000014AF8CB70;   // 0x000000014AF8CB70
extern void* g_000000014AF8CB78;   // 0x000000014AF8CB78
extern char g_000000014AF8CB80[];   // 0x000000014AF8CB80
extern char g_000000014AF8CB90[];   // 0x000000014AF8CB90
extern int g_000000014AF8CBA0;   // 0x000000014AF8CBA0
extern void* g_000000014AF8CBA8;   // 0x000000014AF8CBA8
extern char g_000000014AF8CBB0[];   // 0x000000014AF8CBB0
void* sub_0000000141A6E840(void*, void*);   // 0x0000000141A6E840
void* sub_0000000141A6E940(void*, void*);   // 0x0000000141A6E940
void* sub_0000000141A6E980(void*, void*);   // 0x0000000141A6E980
void* sub_0000000141AB66E0(void*, void*);   // 0x0000000141AB66E0
void* sub_0000000141AB6770(void*, void*);   // 0x0000000141AB6770
void* sub_0000000141F31590(void*, void*);   // 0x0000000141F31590
void* sub_0000000141F31610(void*, void*);   // 0x0000000141F31610
void* sub_0000000141F47740(void*, void*);   // 0x0000000141F47740
void* sub_00000001422824C0(void*, void*);   // 0x00000001422824C0
void* sub_00000001422AE690(void*, void*);   // 0x00000001422AE690
void* sub_00000001422AE750(void*, void*);   // 0x00000001422AE750
void* sub_00000001422AE790(void*, void*);   // 0x00000001422AE790
void* sub_00000001422AE7D0(void*, void*);   // 0x00000001422AE7D0
void* sub_00000001422AE850(void*, void*);   // 0x00000001422AE850
void* sub_00000001422AE890(void*, void*);   // 0x00000001422AE890
void* sub_00000001422AE8D0(void*, void*);   // 0x00000001422AE8D0

// 0x00000001402E3B30
void* sub_00000001402E3B30()
{
    sub_0000000141A6E840(g_000000014AF8C980, (void*)"position");
    g_000000014AF8C990 = 0xC0000071;
    g_000000014AF8C998 = nullptr;
    sub_00000001422AE750(g_000000014AF8C9A0, (void*)"Returns the position of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>float3(infinity)</c>");
    sub_0000000141A6E840(g_000000014AF8C9B0, (void*)"velocity");
    g_000000014AF8C9C0 = 0xC0000061;
    g_000000014AF8C9C8 = nullptr;
    sub_0000000141F31590(g_000000014AF8C9D0, (void*)"Returns the velocity of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>float3(0)</c>");
    sub_0000000141A6E840(g_000000014AF8C9E0, (void*)"axisSide");
    g_000000014AF8C9F0 = 0xC0000021;
    g_000000014AF8C9F8 = g_0000000149A475D8;
    sub_00000001422AE790(g_000000014AF8CA00, (void*)"Returns the side axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisSide()</c>");
    sub_0000000141A6E980(g_000000014AF8CA10, (void*)"axisVertical");
    g_000000014AF8CA20 = 0xC0000021;
    g_000000014AF8CA28 = g_0000000149A475D8;
    sub_0000000141F47740(g_000000014AF8CA30, (void*)"Returns the vertical axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisVertical()</c>");
    sub_0000000141AB6770(g_000000014AF8CA40, (void*)"axisDepth");
    g_000000014AF8CA50 = 0xC0000021;
    g_000000014AF8CA58 = g_0000000149A475D8;
    sub_0000000141F31610(g_000000014AF8CA60, (void*)"Returns the depth axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisDepth()</c>");
    sub_0000000141A6E840(g_000000014AF8CA70, (void*)"axisLeft");
    g_000000014AF8CA80 = 0xC0000021;
    g_000000014AF8CA88 = g_0000000149A475D8;
    sub_00000001422AE850(g_000000014AF8CA90, (void*)"Returns the left direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisLeft()</c>");
    sub_0000000141AB6770(g_000000014AF8CAA0, (void*)"axisRight");
    g_000000014AF8CAB0 = 0xC0000021;
    g_000000014AF8CAB8 = g_0000000149A475D8;
    sub_00000001422AE890(g_000000014AF8CAC0, (void*)"Returns the right direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisRight()</c>");
    sub_0000000141A6E840(g_000000014AF8CAD0, (void*)"axisDown");
    g_000000014AF8CAE0 = 0xC0000021;
    g_000000014AF8CAE8 = g_0000000149A475D8;
    sub_00000001422AE850(g_000000014AF8CAF0, (void*)"Returns the down direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisDown()</c>");
    sub_0000000141AB66E0(g_000000014AF8CB00, (void*)"axisUp");
    g_000000014AF8CB10 = 0xC0000021;
    g_000000014AF8CB18 = g_0000000149A475D8;
    sub_00000001422AE7D0(g_000000014AF8CB20, (void*)"Returns the up direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisUp()</c>");
    sub_0000000141A6E980(g_000000014AF8CB30, (void*)"axisBackward");
    g_000000014AF8CB40 = 0xC0000021;
    g_000000014AF8CB48 = g_0000000149A475D8;
    sub_00000001422824C0(g_000000014AF8CB50, (void*)"Returns the backward direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisBackward()</c>");
    sub_0000000141A6E940(g_000000014AF8CB60, (void*)"axisForward");
    g_000000014AF8CB70 = 0xC0000021;
    g_000000014AF8CB78 = g_0000000149A475D8;
    sub_00000001422AE8D0(g_000000014AF8CB80, (void*)"Returns the forward direction axis of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nIf no cameras are registered, returns <c>scene.axisForward()</c>");
    sub_0000000141AB6770(g_000000014AF8CB90, (void*)"direction");
    g_000000014AF8CBA0 = 0xC0000021;
    g_000000014AF8CBA8 = g_0000000149A475D8;
    return sub_00000001422AE690(g_000000014AF8CBB0, (void*)"Returns the view vector of camera at index <c>a</c>.\nIf <c>a</c> is not specified, uses the default camera.\nreturns <c>view.axisForward()</c> for Right-handed Y-Up and Left-handed Z-Up coordinate systems,\nand <c>-view.axisForward()</c> for Right-handed Z-Up and Left-handed Y-Up coordinate systems.");
}

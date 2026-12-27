// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct Vec_1436ECCB0
{
    Vec_1436ECCB0(float, float);   // 0x00000001405392F0
    // iblis: differs a constructor
    float x;
    float y;
};
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_1436EF510_3;
struct Object_1416CCE60;
struct Object_1416CCE60_1;
struct Object_1416CCE60
{
    char _unk0x00[0xEE9];
    unsigned char nEE9;                 // 0xEE9
};
struct Object_1416CCE60_1
{
    double f00;                         // 0x00
};

extern int g_0000000149A20860;   // 0x0000000149A20860
extern void* g_000000014ABD7828;   // 0x000000014ABD7828
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140340010(void*);   // 0x0000000140340010
void sub_00000001410004D0(int, int*, int*);   // 0x00000001410004D0
void sub_00000001416CC850(int);   // 0x00000001416CC850
void sub_00000001416CD270();   // 0x00000001416CD270
bool sub_00000001416CEF50(float*, float*, float*);   // 0x00000001416CEF50
void* sub_00000001416CF160(void*);   // 0x00000001416CF160
void sub_00000001416CF400(void*);   // 0x00000001416CF400
void sub_00000001416CF900(void*);   // 0x00000001416CF900
void* sub_00000001436ED250(void*, void*);   // 0x00000001436ED250
// iblis: differs the result is used here
void sub_00000001436ED2A0(void*);   // 0x00000001436ED2A0
namespace OsWindow {
void Show(void*, unsigned char);   // 0x00000001436ED560
}
void sub_00000001436EE810(void*, void*);   // 0x00000001436EE810
// iblis: differs structs passed by value are written the way the compiler passes them
namespace OsWindow {
void SetMinBoundsSize(void*, void*);   // 0x00000001436EECF0
}
void sub_00000001436EED40(void*, float);   // 0x00000001436EED40
void sub_00000001436EED70(void*, float);   // 0x00000001436EED70
void sub_00000001436EEEE0(void*, void*);   // 0x00000001436EEEE0
void* sub_00000001436EF510(void*, Object_1436EF510_3*, void*);   // 0x00000001436EF510
void sub_00000001436F0EE0(unsigned char);   // 0x00000001436F0EE0

// 0x00000001416CCE60
bool sub_00000001416CCE60(void* pArg1, int nArg2)
{
    sub_00000001436F0EE0(0);
    void* pLocal1 = sub_00000001436ED250(sub_00000001416CF160(pArg1), 0);
    g_000000014ABD7828 = pLocal1;
    if (!pLocal1)
    {
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Failed to create a window");
        unsigned char nLocal2 = 0;
        sub_00000001416CF900(pArg1);
        return *(bool*)&nLocal2;
    }
    sub_0000000140340010(pLocal1);
    g_0000000149A20860 = nArg2;
    sub_00000001416CD270();
    int nLocal3;
    sub_00000001416CF400(&nLocal3);
    int nLocal4;
    sub_00000001410004D0(nArg2, &nLocal3, &nLocal4);
    if (((Object_1416CCE60*)GetGlobalInitParams())->nEE9)
    {
        nLocal3 = 0x780;
        nLocal4 = 0x438;
    }
    sub_00000001436EEEE0(pLocal1, (void*)"Diablo II: Resurrected");
    float fLocal5 = 1.33333337f;
    float fLocal6 = 2.4000001f;
    sub_00000001436EED40(pLocal1, 1.33333337f);
    sub_00000001436EED70(pLocal1, 2.4000001f);
    Vec_1436ECCB0 tLocal7(1280.0f, 720.0f);
    void* pLocal8;
    sub_00000001436EF510(pLocal1, (Object_1436EF510_3*)(&pLocal8), *(void**)&tLocal7);
    Vec_1436ECCB0 tLocal9{ (float)nLocal3, (float)nLocal4 };
    void* pLocal10;
    sub_00000001436EF510(pLocal1, (Object_1436EF510_3*)(&pLocal10), *(void**)&tLocal9);
    float fLocal11 = *(float*)&*(int*)((char*)&tLocal7 + 0) / *(float*)&*(int*)((char*)&tLocal7 + 4);
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp"
    D2_ASSERT_TEXT(sub_00000001416CEF50(&fLocal11, &fLocal5, &fLocal6), "bcInRange(minSize.width / minSize.height, MinAspectRatio, MaxAspectRatio)");
    OsWindow::SetMinBoundsSize(pLocal1, pLocal8);
    sub_00000001436EE810(pLocal1, pLocal10);
    sub_00000001416CC850(nArg2);
    sub_00000001436ED2A0(pLocal1);
    OsWindow::Show(pLocal1, 1);
    unsigned char nLocal12 = 1;
    sub_00000001416CF900(pArg1);
    return *(bool*)&nLocal12;
}

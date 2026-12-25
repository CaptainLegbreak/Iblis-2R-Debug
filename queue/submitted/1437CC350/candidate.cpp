// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001437CF270(D2AssertSite*, const char*, ...);   // 0x00000001437CF270
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF270(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall shutdown(void*, int);
struct D2AssertSite;

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC350
int sub_00000001437CC350(void* pArg1, int nArg2)
{
    int nLocal2 = nArg2;
    switch (nArg2)
    {
    case 0:
    {
        nLocal2 = 0;
        break;
    }
    case 1:
    {
        nLocal2 = 1;
        break;
    }
    case 2:
    {
        nLocal2 = 2;
        break;
    }
    default:
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Invalid `how`");
    }
    if (shutdown(pArg1, nLocal2) < 0)
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}

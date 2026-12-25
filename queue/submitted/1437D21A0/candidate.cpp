// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(void*, int);
struct Object_1437D21A0;
struct Object_1437D21A0
{
    void* p00;                          // 0x00
};

extern long long g_0000000148275000;   // 0x0000000148275000
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220

// 0x00000001437D21A0
bool sub_00000001437D21A0(Object_1437D21A0* pArg1, void* pArg2)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\named_mutex.win32.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg2, g_0000000148275000), "dt >= bcDuration_Zero");
    void* pLocal1 = sub_0000000140396220(pArg2);
    unsigned int nLocal2 = *(int*)((char*)&pLocal1 + 0);
    if ((void*)(unsigned long long)nLocal2 != pLocal1)
    {
        nLocal2 = 0xFFFFFFFF;
    }
    switch ((unsigned int)WaitForSingleObject(pArg1->p00, nLocal2))
    {
    case 0:
        return true;
    case -1:
    case 128:
    case 258:
        return false;
    default:
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\named_mutex.win32.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
}

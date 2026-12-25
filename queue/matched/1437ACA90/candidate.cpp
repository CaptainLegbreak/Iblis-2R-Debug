// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(void*, int);
struct Object_1437ACA90;
struct Object_1437ACA90
{
    void* p00;                          // 0x00
};

void sub_0000000143790370(void*);   // 0x0000000143790370

// 0x00000001437ACA90
void sub_00000001437ACA90(Object_1437ACA90* pArg1)
{
    int nLocal1 = WaitForSingleObject(pArg1->p00, -1);
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sync_event.win32.cpp"
    D2_ASSERT_TEXT(!nLocal1, "result == WAIT_OBJECT_0");
    if (false)
    {
        sub_0000000143790370(&nLocal1);
    }
}

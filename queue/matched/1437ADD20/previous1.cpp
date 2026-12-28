// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "PANIC", text, false }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreExW(int, int, int, int, int, int);
struct Object_1437ADD20;
struct Object_1437ADD20
{
    void* p00;                          // 0x00
};

void sub_00000001437CFEE0();   // 0x00000001437CFEE0

// 0x00000001437ADD20
bool sub_00000001437ADD20(Object_1437ADD20* pArg1, int nArg2)
{
    pArg1->p00 = CreateSemaphoreExW(0, nArg2, 0x7FFFFFFF, 0, 0, 0x1F0003);
    if (!pArg1->p00)
    {
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\semaphore.win32.cpp"
        D2_ASSERT_FAIL("Failed to create bcSemaphore.");
        sub_00000001437CFEE0();
    }
    return true;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "PANIC", text, false }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateEventW(int, int, int, int);
struct Object_1437AC900;
struct Object_1437AC900
{
    void* p00;                          // 0x00
};

void sub_00000001437CFEE0();   // 0x00000001437CFEE0

// 0x00000001437AC900
bool sub_00000001437AC900(Object_1437AC900* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    pArg1->p00 = CreateEventW(0, nArg2, nArg3, 0);
    if (!pArg1->p00)
    {
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sync_event.win32.cpp"
        D2_ASSERT_FAIL("Failed to create bcSyncEvent.");
        sub_00000001437CFEE0();
    }
    return true;
}

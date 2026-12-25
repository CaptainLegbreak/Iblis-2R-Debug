// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern int g_000000014826E6F8[];   // 0x000000014826E6F8
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
extern "C" __declspec(dllimport) void* GetCurrentThread();
extern "C" __declspec(dllimport) int GetThreadPriority(void*);
extern "C" __declspec(dllimport) int SetThreadPriority(void*, int);

// 0x0000000143790050
void sub_0000000143790050(void* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 == 0)
        nLocal1 = GetThreadPriority(GetCurrentThread());
    else
    {
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
        D2_ASSERT_TEXT(nArg2 >= 1 && nArg2 <= 7, "priority >= bcThreadPriority::Idle && priority <= bcThreadPriority::TimeCritical");
        nLocal1 = g_000000014826E6F8[nArg2];
    }
    int ret = SetThreadPriority(pArg1, nLocal1);
    if (0)
        sub_0000000140DFE360(&ret);
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT(ret);
}

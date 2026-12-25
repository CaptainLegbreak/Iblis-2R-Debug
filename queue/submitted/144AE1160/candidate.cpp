// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern char g_000000014B896DE0[];   // 0x000000014B896DE0
void* sub_0000000144AE1620(void*);   // 0x0000000144AE1620

// 0x0000000144AE1160
void* sub_0000000144AE1160()
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_system.cpp"
    D2_ASSERT_TEXT(sub_0000000144AE1620(g_000000014B896DE0), "g_rpcSystem.get()");
    return sub_0000000144AE1620(g_000000014B896DE0);
}

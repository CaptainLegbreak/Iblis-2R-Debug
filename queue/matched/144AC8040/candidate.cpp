// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern void* g_0000000149CD7318[];   // 0x0000000149CD7318

// 0x0000000144AC8040
void* sub_0000000144AC8040(int nArg1)
{
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg1 < 6, "static_cast<u32>(state) < BGS_LENGTH_OF(connectionStateStrings)");
    return g_0000000149CD7318[nArg1];
}

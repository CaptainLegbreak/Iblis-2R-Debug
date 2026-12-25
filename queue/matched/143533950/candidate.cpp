// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};

extern void* g_0000000149AC68B0[];   // 0x0000000149AC68B0

// 0x0000000143533950
void* tactResultString(unsigned char nArg1)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\type_ops.cpp"
    D2_ASSERT_TEXT(Byte(nArg1) < Byte(19), "result < tactResult::_Count");
    return g_0000000149AC68B0[(unsigned long long)(unsigned int)nArg1];
}

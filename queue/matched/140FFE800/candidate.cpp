// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern void* g_000000014A96B810;   // 0x000000014A96B810
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0

// 0x0000000140FFE800
int sub_0000000140FFE800(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140340ED0(pArg1);
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(!g_000000014A96B810 || pLocal1 == g_000000014A96B810, "pm.window == 0 || nativeHandle == pm.window");
    g_000000014A96B810 = pLocal1;
    return 1;
}

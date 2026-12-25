// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x0000000140B2B750
int sub_0000000140B2B750(unsigned short* pArg1)
{
    unsigned short* pLocal1 = pArg1;
    if (pLocal1[0] != 258)
    {
        if (!pLocal1[0] || pLocal1[0] == 257)
            pLocal1[0] = 258;
        else
        {
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
            D2_ASSERT_TEXT(!pLocal1[0] || pLocal1[0] == 257, "pHistory[0] == 0 || pHistory[0] == 0x101");
        }
        return 0;
    }
    return 1;
}

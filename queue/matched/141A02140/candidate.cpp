// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A02140;
struct Object_141A02140
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
    int n100;                               // 0x100
};

// 0x0000000141A02140
int sub_0000000141A02140(Object_141A02140* pArg1)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
    D2_ASSERT_TEXT(pArg1->n100 > 0, "tBBE.nOperands > 0");
    if (pArg1->n100 <= 0)
        return 0;
    int nLocal1 = pArg1->n100 - 1;
    pArg1->n100 = nLocal1;
    return pArg1->an00[nLocal1];
}

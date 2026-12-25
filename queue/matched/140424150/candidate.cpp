// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140424150;
struct Object_140427D90;
struct Object_140424150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140427D90(Object_140427D90*);   // 0x0000000140427D90

// 0x0000000140424150
int sub_0000000140424150(void* pArg1, Object_140427D90* pArg2, Object_140424150* pArg3)
{
    int nLocal1 = pArg3->n00;
    int nLocal2 = pArg3->n04;
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT((unsigned int)(nLocal2 - nLocal1) <= -1, "URNG::max_val - URNG::min_val >= b - a");
    int nLocal3 = nLocal2 - nLocal1 + 1;
    unsigned int nLocal4 = 0;
    if (nLocal3 != 1)
    {
        nLocal4 = sub_0000000140427D90(pArg2);
        if (nLocal3 != 0)
            nLocal4 %= nLocal3;
    }
    return nLocal1 + nLocal4;
}

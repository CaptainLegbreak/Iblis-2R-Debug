// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140424280;
struct Object_140427D90;
struct Object_140424280
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

int sub_0000000140427D90(Object_140427D90*);   // 0x0000000140427D90

// 0x0000000140424280
void* sub_0000000140424280(void* pArg1, Object_140427D90* pArg2, Object_140424280* pArg3)
{
    long long nLocal1 = pArg3->n00;
    long long nLocal2 = pArg3->n08;
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT((unsigned long long)(nLocal2 - nLocal1) <= 0xFFFFFFFF, "URNG::max_val - URNG::min_val >= b - a");
    long long nLocal3 = nLocal2 - nLocal1 + 1;
    unsigned long long nLocal4 = 0;
    if (nLocal3 != 1)
    {
        nLocal4 = (unsigned long long)(unsigned int)sub_0000000140427D90(pArg2);
        if (nLocal3 != 0)
            nLocal4 %= nLocal3;
    }
    return (void*)(nLocal1 + nLocal4);
}

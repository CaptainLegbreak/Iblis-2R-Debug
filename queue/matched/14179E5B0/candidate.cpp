// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14179E5B0;
struct Object_14179E5B0
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
};

void* sub_00000001410F15D0(void*);   // 0x00000001410F15D0
void sub_00000001411DC460(void*, unsigned char);   // 0x00000001411DC460

// 0x000000014179E5B0
void* sub_000000014179E5B0(Object_14179E5B0* pArg1, int* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    int* pLocal1 = pArg2;
    int* pLocal2 = &pArg1->p00[pArg1->n08 - 1];
    if (pLocal1 != pLocal2)
        *pLocal1 = *(int*)sub_00000001410F15D0(pLocal2);
    --pArg1->n08;
    unsigned char nLocal3;
    sub_00000001411DC460(pLocal2, nLocal3);
    return pLocal1;
}

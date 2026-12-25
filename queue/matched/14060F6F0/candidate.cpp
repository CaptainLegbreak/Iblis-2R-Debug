// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14060F6F0;
struct Object_14060F6F0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};

void sub_0000000140609FA0(void*, unsigned char);   // 0x0000000140609FA0
void* sub_000000014060B130(void*);   // 0x000000014060B130

// 0x000000014060F6F0
void* sub_000000014060F6F0(Object_14060F6F0* pArg1, void** pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    void** pLocal1 = pArg2;
    void** pLocal2 = &pArg1->p00[pArg1->n08 - 1];
    if (pLocal1 != pLocal2)
        *pLocal1 = *(void**)sub_000000014060B130(pLocal2);
    --pArg1->n08;
    unsigned char nLocal3;
    sub_0000000140609FA0(pLocal2, nLocal3);
    return pLocal1;
}

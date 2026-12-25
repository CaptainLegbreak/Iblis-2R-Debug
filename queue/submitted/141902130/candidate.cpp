// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141902130;
struct Object_141902130_1;
struct Object_141902130_1
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_141902130
{
    Object_141902130_1** p00;               // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x0000000141902130
void sub_0000000141902130(Object_141902130* pArg1, int nArg2, float fArg3)
{
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n0C, "0 <= index && index < m_count");
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(pArg1->p00[nArg2]->f04 > fArg3, "key < m_elements[index]->m_heapKey");
    pArg1->p00[nArg2]->f04 = fArg3;
    int nLocal1 = nArg2;
    int nLocal2 = (nLocal1 - 1) / 2;
    while (nLocal1 > 0 && pArg1->p00[nLocal2]->f04 > fArg3)
    {
        Object_141902130_1* pLocal3 = pArg1->p00[nLocal2];
        pArg1->p00[nLocal2] = pArg1->p00[nLocal1];
        pArg1->p00[nLocal1] = pLocal3;
        pArg1->p00[nLocal2]->n00 = nLocal2;
        pArg1->p00[nLocal1]->n00 = nLocal1;
        nLocal1 = nLocal2;
        nLocal2 = (nLocal1 - 1) / 2;
    }
}

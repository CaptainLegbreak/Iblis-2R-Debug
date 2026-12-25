// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419029B0;
struct Object_1419029B0_1;
struct Object_1419029B0_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1419029B0
{
    Object_1419029B0_1** p00;               // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

void sub_0000000141902720(void*, int);   // 0x0000000141902720

// 0x00000001419029B0
void sub_00000001419029B0(Object_1419029B0* pArg1, int nArg2, float fArg3)
{
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n0C, "0 <= index && index < m_count");
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(fArg3 > pArg1->p00[nArg2]->f04, "key > m_elements[index]->m_heapKey");
    pArg1->p00[nArg2]->f04 = fArg3;
    sub_0000000141902720(pArg1, nArg2);
}

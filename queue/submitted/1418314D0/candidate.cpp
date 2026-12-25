// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418314D0;
struct Object_1418314D0_1;
struct Object_1418314D0_1
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
    char _unk0xB0[0x30];
};
struct Object_1418314D0
{
    bool sub_00000001418314D0();
    Object_1418314D0_1* p00;                // 0x00
    int m_count;                            // 0x08
    int m_capacity;                         // 0x0C
    int m_ceiling;                          // 0x10
    int n14;                                // 0x14
};

// 0x00000001418314D0
bool Object_1418314D0::sub_00000001418314D0()
{
    if (this->n14 == -1)
    {
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
        D2_ASSERT(m_count == m_ceiling && m_ceiling == m_capacity);
        return true;
    }
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT_TEXT(this->p00[this->n14].nAC != this->n14, "m_data[m_freeList].m_next != m_freeList");
    int freeIndex1 = this->n14;
    int freeIndex2 = this->p00[this->n14].nAC;
    while (freeIndex2 >= 0 && this->p00[freeIndex2].nAC != freeIndex2)
    {
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
        D2_ASSERT(freeIndex1 != freeIndex2);
        if (freeIndex1 > freeIndex2)
            return false;
        freeIndex1 = freeIndex2;
        freeIndex2 = this->p00[freeIndex2].nAC;
    }
    return true;
}

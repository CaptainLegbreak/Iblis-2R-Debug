// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418360E0;
struct Object_1418360E0_1;
struct Object_1418360E0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x2C];
};
struct Object_1418360E0
{
    void sub_00000001418360E0();
    Object_1418360E0_1* p00;                // 0x00
    int m_count;                            // 0x08
    int m_capacity;                         // 0x0C
    int m_ceiling;                          // 0x10
    int n14;                                // 0x14
};

// 0x00000001418360E0
void Object_1418360E0::sub_00000001418360E0()
{
    if (this->n14 == -1)
    {
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
        D2_ASSERT(m_count == m_ceiling && m_ceiling == m_capacity);
        return;
    }
    int freeCount = 0;
    for (int nLocal1 = 0; nLocal1 < this->m_capacity; ++nLocal1)
    {
        if (this->p00[nLocal1].n20 != nLocal1)
        {
            this->n14 = nLocal1;
            ++freeCount;
            break;
        }
    }
    int nLocal2 = this->n14;
    for (int nLocal3 = nLocal2 + 1; nLocal3 < this->m_capacity && freeCount < this->m_capacity - this->m_count; ++nLocal3)
    {
        if (this->p00[nLocal3].n20 != nLocal3)
        {
            this->p00[nLocal2].n20 = nLocal3;
            nLocal2 = nLocal3;
            ++freeCount;
        }
    }
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(freeCount == m_capacity - m_count);
    this->p00[nLocal2].n20 = -1;
}

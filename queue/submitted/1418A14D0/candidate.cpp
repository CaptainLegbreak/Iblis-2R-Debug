// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418A14D0;
struct Object_1418A14D0_1;
struct Object_1418A14D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x11C];
};
struct Object_1418A14D0
{
    void sub_00000001418A14D0(int index);
    Object_1418A14D0_1* p00;                // 0x00
    int m_count;                            // 0x08
    int m_capacity;                         // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

// 0x00000001418A14D0
void Object_1418A14D0::sub_00000001418A14D0(int index)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(index < m_capacity && m_count > 0);
    this->p00[index].n00 = this->n14;
    this->n14 = index;
    --this->m_count;
}

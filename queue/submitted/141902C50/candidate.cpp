// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141902C50;
struct Object_141902C50
{
    void sub_0000000141902C50();
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char m_made;                   // 0x10
};

void sub_0000000141902720(void*, int);   // 0x0000000141902720

// 0x0000000141902C50
void Object_141902C50::sub_0000000141902C50()
{
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT(m_made == false);
    for (int nLocal1 = this->n0C / 2 - 1; nLocal1 >= 0; --nLocal1)
    {
        sub_0000000141902720(this, nLocal1);
    }
    this->m_made = 1;
}

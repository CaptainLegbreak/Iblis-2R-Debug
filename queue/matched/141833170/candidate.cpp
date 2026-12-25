// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141833170;
struct Object_141833170
{
    int sub_0000000141833170();
    int* p00;                               // 0x00
    char _unk0x08[0x400];
    int m_count;                            // 0x408
};

// 0x0000000141833170
int Object_141833170::sub_0000000141833170()
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\growable_stack.h"
    D2_ASSERT(m_count > 0);
    --this->m_count;
    return this->p00[this->m_count];
}

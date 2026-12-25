// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141861170;
struct Object_141861170_1;
struct Object_141861170_1
{
    char _unk0x00[0x10];
};
struct Object_141861170
{
    void* sub_0000000141861170(int index);
    Object_141861170_1* p00;                // 0x00
    char _unk0x08[0x4];
    int m_capacity;                         // 0x0C
};

// 0x0000000141861170
void* Object_141861170::sub_0000000141861170(int index)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(index < m_capacity);
    return &this->p00[index];
}

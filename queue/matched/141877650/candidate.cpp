// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141877650;
struct Object_141877650_1;
struct Object_141877650_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x14];
};
struct Object_141877650
{
    void sub_0000000141877650(int index);
    Object_141877650_1* p00;                // 0x00
    int m_count;                            // 0x08
    int m_capacity;                         // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

// 0x0000000141877650
void Object_141877650::sub_0000000141877650(int index)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(index < m_capacity && m_count > 0);
    this->p00[index].n88 = this->n14;
    this->n14 = index;
    --this->m_count;
}

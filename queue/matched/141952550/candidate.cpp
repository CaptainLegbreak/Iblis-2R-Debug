// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141952550;
struct Object_141952550
{
    int sub_0000000141952550(int edgeTailIndex);
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int m_index3;                           // 0x40
};

// 0x0000000141952550
int Object_141952550::sub_0000000141952550(int edgeTailIndex)
{
    if (edgeTailIndex == this->n38)
        return this->m_index3;
    if (edgeTailIndex == this->n3C)
        return this->n38;
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT(edgeTailIndex == m_index3);
    return this->n3C;
}

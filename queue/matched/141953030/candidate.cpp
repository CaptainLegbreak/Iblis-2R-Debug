// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141953030;
struct Object_141953030
{
    void sub_0000000141953030(int edgeTailIndex, int wingIndex);
    char _unk0x00[0x38];
    int m_index1;                           // 0x38
    int m_index2;                           // 0x3C
    int m_index3;                           // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

// 0x0000000141953030
void Object_141953030::sub_0000000141953030(int edgeTailIndex, int wingIndex)
{
    if (edgeTailIndex == this->m_index1)
    {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
        D2_ASSERT(wingIndex != m_index1 && wingIndex != m_index2);
        this->n44 = wingIndex;
        return;
    }
    if (edgeTailIndex == this->m_index2)
    {
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
        D2_ASSERT(wingIndex != m_index2 && wingIndex != m_index3);
        this->n48 = wingIndex;
        return;
    }
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT(edgeTailIndex == m_index3);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT(wingIndex != m_index3 && wingIndex != m_index1);
    this->n4C = wingIndex;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14194EF80;
struct Object_14194EF80
{
    int sub_000000014194EF80();
    char _unk0x00[0x38];
    int m_nodeCount;                        // 0x38
    int m_nodeCapacity;                     // 0x3C
};

// 0x000000014194EF80
int Object_14194EF80::sub_000000014194EF80()
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT(m_nodeCount < m_nodeCapacity);
    int nLocal1 = this->m_nodeCount;
    ++this->m_nodeCount;
    return nLocal1;
}

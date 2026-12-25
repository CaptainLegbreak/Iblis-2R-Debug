// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141825490;
struct Object_141825490
{
    void* sub_0000000141825490(int index);
    int an00[1];                            // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                               // 0x1E0
    int m_count;                            // 0x1E4
};

// 0x0000000141825490
void* Object_141825490::sub_0000000141825490(int index)
{
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\ring_buffer.h"
    D2_ASSERT(index < m_count);
    int nLocal1 = (this->n1E0 + index) % 120;
    return &this->an00[nLocal1];
}

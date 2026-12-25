// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418601A0;
struct Object_1418601A0
{
    void* sub_00000001418601A0(int index);
    char _unk0x00[0x80];
    int* p80;                               // 0x80
    char _unk0x88[0x4];
    int m_count;                            // 0x8C
};

// 0x00000001418601A0
void* Object_1418601A0::sub_00000001418601A0(int index)
{
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT(index < m_count);
    return &this->p80[index];
}

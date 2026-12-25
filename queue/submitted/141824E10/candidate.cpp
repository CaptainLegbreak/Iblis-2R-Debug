// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141824E10;
struct Object_141824E10
{
    void* sub_0000000141824E10(int index);
    char _unk0x00[0x100];
    void** p100;                            // 0x100
    char _unk0x108[0x4];
    int m_count;                            // 0x10C
};

// 0x0000000141824E10
void* Object_141824E10::sub_0000000141824E10(int index)
{
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT(index < m_count);
    return &this->p100[index];
}

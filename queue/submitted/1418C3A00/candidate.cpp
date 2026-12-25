// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418C3A00;
struct Object_1418C3A00
{
    void sub_00000001418C3A00();
    void* m_blocks;                         // 0x00
    char _unk0x08[0x8];
    void* m_freeList;                       // 0x10
};

// 0x00000001418C3A00
void Object_1418C3A00::sub_00000001418C3A00()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\chained_allocator.cpp"
    D2_ASSERT(m_blocks == nullptr);
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\chained_allocator.cpp"
    D2_ASSERT(m_freeList == nullptr);
}

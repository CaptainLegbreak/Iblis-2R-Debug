// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14189D010;
struct Object_14189D010_1;
struct Object_14189D010_1
{
    char _unk0x00[0x120];
};
struct Object_14189D010
{
    void* sub_000000014189D010(int index);
    Object_14189D010_1* p00;                // 0x00
    char _unk0x08[0x4];
    int m_capacity;                         // 0x0C
};

// 0x000000014189D010
void* Object_14189D010::sub_000000014189D010(int index)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(index < m_capacity);
    return &this->p00[index];
}

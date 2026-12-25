// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418A4580;
struct Object_1418A4580_1;
struct Object_1418A4580_1
{
    char _unk0x00[0x18];
};
struct Object_1418A4580
{
    void* sub_00000001418A4580(int index);
    Object_1418A4580_1* p00;                // 0x00
    char _unk0x08[0x4];
    int m_capacity;                         // 0x0C
};

// 0x00000001418A4580
void* Object_1418A4580::sub_00000001418A4580(int index)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT(index < m_capacity);
    return &this->p00[index];
}

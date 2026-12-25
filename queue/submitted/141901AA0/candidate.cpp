// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141901AA0;
struct Object_141901AA0_1;
struct Object_141901AA0_1
{
    char _unk0x00[0x70];
};
struct Object_141901AA0
{
    void* sub_0000000141901AA0();
    char _unk0x00[0x18];
    Object_141901AA0_1* p18;                // 0x18
    int m_faceCapacity;                     // 0x20
    int m_faceCount;                        // 0x24
    int n28;                                // 0x28
};

// 0x0000000141901AA0
void* Object_141901AA0::sub_0000000141901AA0()
{
#line 404 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT(m_faceCount < m_faceCapacity);
    Object_141901AA0_1* pLocal1 = &this->p18[this->m_faceCount];
    ++this->m_faceCount;
    ++this->n28;
    return pLocal1;
}

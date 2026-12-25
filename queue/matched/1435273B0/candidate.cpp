// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435273B0;
struct Object_1435273B0
{
    void sub_00000001435273B0(unsigned int count);
    char _unk0x00[0x200];
    unsigned int m_used;                    // 0x200
};

// 0x00000001435273B0
void Object_1435273B0::sub_00000001435273B0(unsigned int count)
{
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT(count <= m_used);
    this->m_used -= count;
}

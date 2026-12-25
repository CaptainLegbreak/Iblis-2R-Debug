// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435A1BD0;
struct Object_1435A1BD0
{
    void sub_00000001435A1BD0();
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014359FA80(void*, int);   // 0x000000014359FA80

// 0x00000001435A1BD0
void Object_1435A1BD0::sub_00000001435A1BD0()
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    --this->m_size;
    sub_000000014359FA80(&this->p08[(unsigned long long)this->m_size], 1);
}

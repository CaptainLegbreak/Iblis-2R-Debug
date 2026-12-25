// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435429D0;
struct Object_1435429D0_1;
struct Object_1435429D0_1
{
    char _unk0x00[0x10];
};
struct Object_1435429D0
{
    void* sub_00000001435429D0(unsigned int index);
    char _unk0x00[0x8];
    Object_1435429D0_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x00000001435429D0
void* Object_1435429D0::sub_00000001435429D0(unsigned int index)
{
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    return &this->p08[(unsigned long long)index];
}

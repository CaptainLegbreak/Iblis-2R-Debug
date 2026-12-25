// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435C4D80;
struct Object_1435C4D80_1;
struct Object_1435C4D80_1
{
    char _unk0x00[0x40];
};
struct Object_1435C4D80
{
    void* sub_00000001435C4D80(unsigned int index);
    char _unk0x00[0x8];
    Object_1435C4D80_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x00000001435C4D80
void* Object_1435C4D80::sub_00000001435C4D80(unsigned int index)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    return &this->p08[(unsigned long long)index];
}

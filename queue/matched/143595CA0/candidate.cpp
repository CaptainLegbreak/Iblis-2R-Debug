// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143595CA0;
struct Object_143595CA0_1;
struct Object_143595CA0_1
{
    char _unk0x00[0x2C];
};
struct Object_143595CA0
{
    void* sub_0000000143595CA0(unsigned int index);
    char _unk0x00[0x8];
    Object_143595CA0_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x0000000143595CA0
void* Object_143595CA0::sub_0000000143595CA0(unsigned int index)
{
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    return &this->p08[(unsigned long long)index];
}

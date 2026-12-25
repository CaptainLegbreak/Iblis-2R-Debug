// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143545B60;
struct Object_143545B60_1;
struct Object_143545B60_1
{
    char _unk0x00[0x30];
};
struct Object_143545B60
{
    void* sub_0000000143545B60();
    char _unk0x00[0x8];
    Object_143545B60_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x0000000143545B60
void* Object_143545B60::sub_0000000143545B60()
{
#line 349 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    return &this->p08[0];
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14357CA60;
struct Object_14357CA60
{
    void* sub_000000014357CA60();
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int m_size;                    // 0x10
};

// 0x000000014357CA60
void* Object_14357CA60::sub_000000014357CA60()
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(m_size > 0);
    return &this->p08[(unsigned long long)(this->m_size - 1)];
}

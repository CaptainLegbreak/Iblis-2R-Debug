// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14355EFC0;
struct Object_14355EFC0
{
    void sub_000000014355EFC0(unsigned int index);
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014355A8E0(void*, int);   // 0x000000014355A8E0
void* sub_000000014355A9F0(void*, void*, int);   // 0x000000014355A9F0

// 0x000000014355EFC0
void Object_14355EFC0::sub_000000014355EFC0(unsigned int index)
{
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    sub_000000014355A8E0(&this->p08[(unsigned long long)index], 1);
    if (index < this->m_size - 1)
        sub_000000014355A9F0(&this->p08[(unsigned long long)index], &this->p08[(unsigned long long)this->m_size - 1], 1);
    --this->m_size;
}

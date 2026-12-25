// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14365A740;
struct Object_14365A740_1;
struct Object_14365A740_1
{
    char _unk0x00[0x10];
};
struct Object_14365A740
{
    void sub_000000014365A740(unsigned int index);
    char _unk0x00[0x8];
    Object_14365A740_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_0000000143654220(void*, int);   // 0x0000000143654220
void* sub_0000000143658820(void*, void*, int);   // 0x0000000143658820

// 0x000000014365A740
void Object_14365A740::sub_000000014365A740(unsigned int index)
{
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size);
    sub_0000000143654220(&this->p08[(unsigned long long)index], 1);
    sub_0000000143658820(&this->p08[(unsigned long long)index], &this->p08[(unsigned long long)index] + 1, this->m_size - index - 1);
    --this->m_size;
}

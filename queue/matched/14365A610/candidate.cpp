// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14365A610;
struct Object_14365A610_1;
struct Object_14365A610_1
{
    char _unk0x00[0xC];
};
struct Object_14365A610
{
    void sub_000000014365A610(unsigned int index, int count);
    char _unk0x00[0x8];
    Object_14365A610_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
};

void sub_000000014362F1C0(void*, int);   // 0x000000014362F1C0
void* sub_0000000143655950(void*, void*, int);   // 0x0000000143655950

// 0x000000014365A610
void Object_14365A610::sub_000000014365A610(unsigned int index, int count)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size && index + count <= m_size);
    sub_000000014362F1C0(&this->p08[(unsigned long long)index], count);
    sub_0000000143655950(&this->p08[(unsigned long long)index], (void*)((long long)(&this->p08[(unsigned long long)index]) + (unsigned long long)(unsigned int)count * 12), this->m_size - index - count);
    this->m_size -= count;
}

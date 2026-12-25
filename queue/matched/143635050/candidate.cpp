// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14362F570;
struct Object_143635050;
struct Object_143635050
{
    void sub_0000000143635050(unsigned int index, int count);
    char _unk0x00[0x8];
    Object_14362F570* p08;                  // 0x08
    unsigned int m_size;                    // 0x10
};
struct Object_14362F570
{
    char _unk0x00[0x48];
};

void sub_000000014362F090(void*, int);   // 0x000000014362F090
void sub_000000014362F570(Object_14362F570*, Object_14362F570*, int);   // 0x000000014362F570

// 0x0000000143635050
void Object_143635050::sub_0000000143635050(unsigned int index, int count)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index < m_size && index + count <= m_size);
    sub_000000014362F090(&this->p08[(unsigned long long)index], count);
    sub_000000014362F570(&this->p08[(unsigned long long)index], (Object_14362F570*)((long long)(&this->p08[(unsigned long long)index]) + (unsigned long long)(unsigned int)count * 72), this->m_size - index - count);
    this->m_size -= count;
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143655BD0;
struct Object_143655BD0_1;
struct Object_143655BD0_1
{
    char _unk0x00[0xC];
};
struct Object_143655BD0
{
    void* sub_0000000143655BD0(unsigned int index, void* pArg3, int nArg4);
    char _unk0x00[0x8];
    Object_143655BD0_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000143630870(void*, void*, void*);   // 0x0000000143630870
void sub_00000001436362D0(void*, unsigned int);   // 0x00000001436362D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143655950(void*, void*, int);   // 0x0000000143655950

// 0x0000000143655BD0
void* Object_143655BD0::sub_0000000143655BD0(unsigned int index, void* pArg3, int nArg4)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index <= m_size);
    if (this->m_size + nArg4 > this->n14)
        sub_00000001436362D0(this, this->m_size + nArg4);
    sub_0000000143655950((void*)((long long)(&this->p08[(unsigned long long)index]) + (unsigned long long)(unsigned int)nArg4 * 12), &this->p08[(unsigned long long)index], this->m_size - index);
    this->m_size += nArg4;
    return sub_0000000143630870(&this->p08[(unsigned long long)index], pArg3, (void*)(unsigned long long)(unsigned int)nArg4);
}

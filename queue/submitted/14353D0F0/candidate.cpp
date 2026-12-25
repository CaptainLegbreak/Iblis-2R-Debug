// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14353D0F0;
struct Object_14353D0F0_1;
struct Object_14353D0F0_2;
struct Object_14353D0F0_2
{
    char _unk0x00[0x24];
};
struct Object_14353D0F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
};
struct Object_14353D0F0
{
    void* sub_000000014353D0F0(unsigned int index, void* pArg3);
    char _unk0x00[0x8];
    Object_14353D0F0_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353E660(void*, void*, int);   // 0x000000014353E660
void* sub_000000014353F690(void*);   // 0x000000014353F690
void sub_00000001435474A0(void*, unsigned int);   // 0x00000001435474A0

// 0x000000014353D0F0
void* Object_14353D0F0::sub_000000014353D0F0(unsigned int index, void* pArg3)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index <= m_size);
    if (this->m_size == this->n14)
        sub_00000001435474A0(this, this->m_size + 1);
    sub_000000014353E660(&(&this->p08[(unsigned long long)index] + 1)->n00, &this->p08[(unsigned long long)index], this->m_size - index);
    Object_14353D0F0_2* pLocal1 = (Object_14353D0F0_2*)sub_0000000140335550((void*)36, &this->p08[(unsigned long long)index]);
    *pLocal1 = *(Object_14353D0F0_2*)sub_000000014353F690(pArg3);
    Object_14353D0F0_2* pLocal2 = pLocal1;
    ++this->m_size;
    return pLocal2;
}

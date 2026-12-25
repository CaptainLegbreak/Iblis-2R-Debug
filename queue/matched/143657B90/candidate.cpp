// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143657B90;
struct Object_143657B90_1;
struct Object_143657B90_2;
struct Object_143657B90_2
{
    char _unk0x00[0x10];
};
struct Object_143657B90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_143657B90
{
    void* sub_0000000143657B90(unsigned int index, void* pArg3);
    char _unk0x00[0x8];
    Object_143657B90_1* p08;                // 0x08
    unsigned int m_size;                    // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143654940(void*, unsigned int);   // 0x0000000143654940
void* sub_0000000143658820(void*, void*, int);   // 0x0000000143658820
void* sub_00000001436595B0(void*);   // 0x00000001436595B0

// 0x0000000143657B90
void* Object_143657B90::sub_0000000143657B90(unsigned int index, void* pArg3)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index <= m_size);
    if (this->m_size == this->n14)
        sub_0000000143654940(this, this->m_size + 1);
    sub_0000000143658820(&(&this->p08[(unsigned long long)index] + 1)->n00, &this->p08[(unsigned long long)index], this->m_size - index);
    Object_143657B90_2* pLocal1 = (Object_143657B90_2*)sub_0000000140335550((void*)16, &this->p08[(unsigned long long)index]);
    *pLocal1 = *(Object_143657B90_2*)sub_00000001436595B0(pArg3);
    Object_143657B90_2* pLocal2 = pLocal1;
    ++this->m_size;
    return pLocal2;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14359B040;
struct Object_14359B040
{
    void* sub_000000014359B040(unsigned int index, void* pArg3, int nArg4);
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned int m_size;                    // 0x10
    unsigned int n14;                       // 0x14
};

void sub_00000001435071A0(void*, unsigned int);   // 0x00000001435071A0
void* sub_000000014359A3F0(void*, void*, int);   // 0x000000014359A3F0
void* sub_000000014359A450(void*, void*, void*);   // 0x000000014359A450

// 0x000000014359B040
void* Object_14359B040::sub_000000014359B040(unsigned int index, void* pArg3, int nArg4)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(index <= m_size);
    if (this->m_size + nArg4 > this->n14)
        sub_00000001435071A0(this, this->m_size + nArg4);
    sub_000000014359A3F0((void*)(this->n08 + (unsigned long long)index + (unsigned long long)(unsigned int)nArg4), (void*)((unsigned long long)index + this->n08), this->m_size - index);
    this->m_size += nArg4;
    return sub_000000014359A450((void*)((unsigned long long)index + this->n08), pArg3, (void*)(unsigned long long)(unsigned int)nArg4);
}

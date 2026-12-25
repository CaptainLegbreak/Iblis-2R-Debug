// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435EFBA0;
struct Object_1435EFBA0
{
    void* sub_00000001435EFBA0(void* pArg2, unsigned int nArg3, int nArg4);
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int m_allocGranularity;                 // 0x18
};

bool bcIsPowerOf2(int);   // 0x0000000142D88DC0
void sub_00000001435EFCA0(void*, unsigned int);   // 0x00000001435EFCA0

// 0x00000001435EFBA0
void* Object_1435EFBA0::sub_00000001435EFBA0(void* pArg2, unsigned int nArg3, int nArg4)
{
    this->p00 = pArg2;
    this->p08 = nullptr;
    this->n10 = 0;
    this->n14 = 0;
    this->m_allocGranularity = nArg4;
#line 14 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\buffer_writer.cpp"
    D2_ASSERT(bcIsPowerOf2(m_allocGranularity));
    if (nArg3 > 0)
        sub_00000001435EFCA0(this, nArg3);
    return this;
}

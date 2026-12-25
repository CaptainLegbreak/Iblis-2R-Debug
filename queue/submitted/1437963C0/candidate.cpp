// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001437963C0
int sub_00000001437963C0(unsigned int* pArg1)
{
    unsigned int nLocal1 = *pArg1;
    unsigned int s1 = nLocal1;
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\random.cpp"
    D2_ASSERT(s1);
    s1 ^= s1 << 13;
    s1 ^= s1 >> 17;
    s1 ^= s1 << 5;
    *pArg1 = s1;
    return s1 + nLocal1;
}

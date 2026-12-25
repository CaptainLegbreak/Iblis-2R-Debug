// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern void** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_00000001418CCF20(void*, void*, int);   // 0x00000001418CCF20

// 0x00000001418177D0
void sub_00000001418177D0(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    sub_00000001418CCF20(pArg2, pLocal1, 16);
}

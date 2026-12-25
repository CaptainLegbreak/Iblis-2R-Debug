// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14181A3D0;

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_000000014180A990(void*, void*);   // 0x000000014180A990

// 0x0000000141819A20
void sub_0000000141819A20(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 5111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    sub_000000014180A990(pLocal1, pArg2);
}

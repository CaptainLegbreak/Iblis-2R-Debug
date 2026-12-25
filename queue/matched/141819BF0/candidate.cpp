// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14181A3D0;

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_000000014180CAB0(void*, void*, void*);   // 0x000000014180CAB0

// 0x0000000141819BF0
bool sub_0000000141819BF0(unsigned short nArg1, void* pArg2, void* pArg3)
{
    if (nArg1 >= 0x800)
    {
#line 5132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return false;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return false;
    }
    void* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    return sub_000000014180CAB0(pLocal1, pArg2, pArg3);
}

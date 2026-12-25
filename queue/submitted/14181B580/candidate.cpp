// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14180E590;
struct Object_14181A3D0;

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_000000014180E590(Object_14180E590*);   // 0x000000014180E590

// 0x000000014181B580
void sub_000000014181B580(unsigned short nArg1)
{
    if (nArg1 >= 0x800)
    {
#line 5463 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5463 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    sub_000000014180E590((Object_14180E590*)pLocal1);
}

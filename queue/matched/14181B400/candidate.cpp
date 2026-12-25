// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14181B400;
struct Object_141824B90;
struct Object_14181B400
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
};

extern Object_14181B400** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_0000000141824B90(Object_141824B90*, int);   // 0x0000000141824B90

// 0x000000014181B400
void sub_000000014181B400(unsigned short nArg1)
{
    if (nArg1 >= 0x800)
    {
#line 5447 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5447 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181B400* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    sub_0000000141824B90((Object_141824B90*)(&pLocal1->n4CC), 1);
}

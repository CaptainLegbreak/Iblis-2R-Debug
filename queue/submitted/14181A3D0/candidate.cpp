// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14181A3D0;
struct Object_14181A3D0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
int sub_000000014182FD40(void*);   // 0x000000014182FD40

// 0x000000014181A3D0
int sub_000000014181A3D0(unsigned short nArg1)
{
    if (nArg1 >= 0x800)
    {
#line 5233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return 0;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return 0;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    return sub_000000014182FD40(&pLocal1->n5F8);
}

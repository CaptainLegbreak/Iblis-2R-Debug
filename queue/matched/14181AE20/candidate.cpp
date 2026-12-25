// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14181A3D0;
struct Object_14181A3D0
{
    char _unk0x00[0x510];
    unsigned char n510;                     // 0x510
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08

// 0x000000014181AE20
void sub_000000014181AE20(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 5376 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5376 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    *(Vector4*)(&pLocal1->n510) = *(Vector4*)pArg2;
}

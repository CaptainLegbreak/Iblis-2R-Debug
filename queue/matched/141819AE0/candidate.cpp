// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141819AE0;
struct Object_141819AE0_1;
struct Object_14181A3D0;
struct Object_141819AE0_1
{
    char _unk0x00[0x10];
};
struct Object_141819AE0
{
    char _unk0x00[0x10];
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_000000014180CA10(void*, void*, void*, void*);   // 0x000000014180CA10

// 0x0000000141819AE0
void sub_0000000141819AE0(unsigned short nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (nArg1 >= 0x800)
    {
#line 5120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    Object_141819AE0 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)pArg3;
    Object_141819AE0_1 tLocal3;
    *(Vector4*)(&tLocal3) = *(Vector4*)pArg4;
    sub_000000014180CA10(pLocal1, pArg2, &tLocal2, pArg5);
}

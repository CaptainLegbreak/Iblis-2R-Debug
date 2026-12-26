#include "D2Assert.h"
#include <xmmintrin.h>

struct Object_141830000_1 { int n00; char _unk0x04[0x3C]; };
struct Object_141830000 { Object_141830000_1* p00; int n08; };
extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
extern __m128 g_000000014ADD8790;   // 0x000000014ADD8790
extern __m128 g_000000014ADD87A0;   // 0x000000014ADD87A0

// 0x0000000141830000
void* sub_0000000141830000(Object_141830000* pArg1, int nArg2)
{
    if (nArg2 < 0 || pArg1->n08 <= nArg2)
    {
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
        D2_ASSERT(false);
        g_000000014ADD8790 = g_0000000145FEE170;
        g_000000014ADD87A0 = g_0000000145FEE170;
        return (void*)&g_000000014ADD8790;
    }
    return &pArg1->p00[nArg2].n00;
}

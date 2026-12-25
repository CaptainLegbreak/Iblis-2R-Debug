// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141420710;
struct Object_141420710
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145E12A70;   // 0x0000000145E12A70
extern __m128 g_0000000145EADFB0;   // 0x0000000145EADFB0
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123380(void*, void*);   // 0x0000000141123380
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820

// 0x0000000141420710
__m128 sub_0000000141420710(Object_141420710* pArg1, float fArg2)
{
    __m128 nLocal2 = g_0000000145EADFB0;
    __m128 nLocal3 = sub_0000000141123820(fArg2, &nLocal2);
    __m128 nLocal4 = g_0000000145E12A70;
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_0000000141123380(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_0000000141123820(bcGetX(&nLocal9) * 4.0f, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = pArg1->n00;
    __m128 nLocal1 = sub_000000014046D1B0(&nLocal12, &nLocal11);
    return nLocal1;
}

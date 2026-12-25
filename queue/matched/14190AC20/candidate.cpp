// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14190AC20;
struct Object_14190AC20
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20

// 0x000000014190AC20
void sub_000000014190AC20(Object_14190AC20* pArg1, float fArg2, int nArg3)
{
    if (!nArg3)
    {
        __m128 nLocal1 = pArg1->n10;
        __m128 nLocal2 = sub_0000000141123A60(fArg2);
        __m128 nLocal3 = nLocal2;
        __m128 nLocal4 = nLocal1;
        __m128 nLocal5 = nLocal3;
        __m128 nLocal6 = sub_00000001414DCC20(&nLocal5, &nLocal4);
        pArg1->n10 = nLocal6;
        return;
    }
    __m128 nLocal7 = pArg1->n20;
    __m128 nLocal8 = sub_0000000141123A60(fArg2);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal7;
    __m128 nLocal11 = nLocal9;
    __m128 nLocal12 = sub_00000001414DCC20(&nLocal11, &nLocal10);
    pArg1->n20 = nLocal12;
}

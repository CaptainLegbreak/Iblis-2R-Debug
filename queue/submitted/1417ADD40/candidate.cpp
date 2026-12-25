// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1417ADD40;
struct Object_1417ADD40
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_00000001417ADDD0(void*, void*, void*);   // 0x00000001417ADDD0

// 0x00000001417ADD40
float sub_00000001417ADD40(Object_1417ADD40* pArg1)
{
    __m128 nLocal1 = pArg1->n20;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001417ADDD0(&nLocal3, &nLocal2, &nLocal1);
    __m128 nLocal5 = nLocal4;
    return bcGetX(&nLocal5);
}

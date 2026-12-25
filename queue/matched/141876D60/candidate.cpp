// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141876D60;
struct Object_141876D60
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x0000000141876D60
void* sub_0000000141876D60(Object_141876D60* pArg1, float fArg2)
{
    __m128 nLocal1 = sub_0000000141123A60(fArg2);
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = sub_0000000141123870(&nLocal3, &nLocal2);
    pArg1->n00 = nLocal4;
    __m128 nLocal5 = pArg1->n10;
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = sub_0000000141123870(&nLocal6, &nLocal5);
    pArg1->n10 = nLocal7;
    __m128 nLocal8 = pArg1->n20;
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = sub_0000000141123870(&nLocal9, &nLocal8);
    pArg1->n20 = nLocal10;
    __m128 nLocal11 = pArg1->n30;
    __m128 nLocal12 = nLocal1;
    __m128 nLocal13 = sub_0000000141123870(&nLocal12, &nLocal11);
    pArg1->n30 = nLocal13;
    return pArg1;
}

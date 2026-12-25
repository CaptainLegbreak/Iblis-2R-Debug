// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141837620;
struct Object_141837620_1;
struct Object_141837620
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141837620_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10

// 0x0000000141837620
__m128 sub_0000000141837620(Object_141837620* pArg1, Object_141837620_1* pArg2)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg1->n10;
    __m128 nLocal6 = sub_0000000141802B10(&nLocal5, &nLocal4);
    return nLocal6;
}

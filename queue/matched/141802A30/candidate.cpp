// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141802A30
{
    __m128 n00;                         // 0x00
};
struct Object_141802A30_1
{
    __m128 n00;                         // 0x00
};
struct Object_141802A30_2
{
    __m128 n00;                         // 0x00
};


// 0x0000000141802A30
__m128 sub_0000000141802A30(Object_141802A30_1* pArg1, Object_141802A30* pArg2, Object_141802A30_2* pArg3)
{
    return _mm_max_ps(pArg2->n00, _mm_min_ps(pArg1->n00, pArg3->n00));
}

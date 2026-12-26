// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14193F980;
struct Object_14193F980_1;
struct Object_14193F980
{
    __m128 n00;                         // 0x00
};
struct Object_14193F980_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014193F980
__m128 sub_000000014193F980(Object_14193F980* pArg1, Object_14193F980_1* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 198);
    nLocal1 = _mm_move_ss(nLocal1, pArg2->n00);
    nLocal1 = _mm_shuffle_ps(nLocal1, nLocal1, 198);
    return nLocal1;
}

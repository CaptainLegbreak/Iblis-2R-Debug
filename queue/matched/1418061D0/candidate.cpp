// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418061D0;
struct Object_1418061D0_1;
struct Object_1418061D0
{
    __m128 n00;                         // 0x00
};
struct Object_1418061D0_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418061D0
__m128 sub_00000001418061D0(Object_1418061D0* pArg1, Object_1418061D0_1* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 39);
    nLocal1 = _mm_move_ss(nLocal1, pArg2->n00);
    nLocal1 = _mm_shuffle_ps(nLocal1, nLocal1, 39);
    return nLocal1;
}

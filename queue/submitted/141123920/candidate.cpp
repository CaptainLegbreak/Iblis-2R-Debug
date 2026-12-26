// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123920;
struct Object_141123920
{
    __m128 n00;                         // 0x00
};


// 0x0000000141123920
__m128 sub_0000000141123920(Object_141123920* pArg1, float fArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 225);
    nLocal1 = _mm_move_ss(nLocal1, _mm_set_ss(fArg2));
    return _mm_shuffle_ps(nLocal1, nLocal1, 225);
}

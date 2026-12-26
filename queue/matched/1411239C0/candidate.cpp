// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1411239C0;
struct Object_1411239C0
{
    __m128 n00;                         // 0x00
};


// 0x00000001411239C0
__m128 sub_00000001411239C0(Object_1411239C0* pArg1, float fArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 198);
    nLocal1 = _mm_move_ss(nLocal1, _mm_set_ss(fArg2));
    return _mm_shuffle_ps(nLocal1, nLocal1, 198);
}

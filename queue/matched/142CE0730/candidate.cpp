// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142CE0730;
struct Object_142CE0730
{
    __m128 n00;                         // 0x00
};


// 0x0000000142CE0730
__m128 sub_0000000142CE0730(Object_142CE0730* pArg1, float fArg2)
{
    __m128 nLocal1 = _mm_set_ss(fArg2);
    return _mm_move_ss(pArg1->n00, nLocal1);
}

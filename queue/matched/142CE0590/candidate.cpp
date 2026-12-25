// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_142CE0590 Object_142CE0590;
struct Object_142CE0590
{
    __m128 n00;                         // 0x00
};


// 0x0000000142CE0590
__m128 sub_0000000142CE0590(Object_142CE0590* pArg1)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = _mm_shuffle_ps(nLocal2, nLocal2, 177);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_max_ps(nLocal2, nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal6, nLocal6, 78);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal1 = _mm_max_ps(nLocal6, nLocal8);
    return nLocal1;
}

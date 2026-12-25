// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1414DD6D0 Object_1414DD6D0;
typedef struct Object_1414DD6D0_1 Object_1414DD6D0_1;
struct Object_1414DD6D0
{
    __m128 n00;                         // 0x00
};
struct Object_1414DD6D0_1
{
    __m128 n00;                         // 0x00
};

__m128 bcCross(__m128, __m128);   // 0x00000001414DD240

// 0x00000001414DD6D0
__m128 sub_00000001414DD6D0(Object_1414DD6D0* pArg1, Object_1414DD6D0_1* pArg2)
{
    __m128 nLocal1 = bcCross(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = _mm_shuffle_ps(pArg1->n00, pArg1->n00, 255);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = _mm_mul_ps(nLocal3, pArg2->n00);
    __m128 nLocal5 = _mm_add_ps(nLocal1, nLocal4);
    nLocal1 = nLocal5;
    __m128 nLocal6 = bcCross(pArg1->n00, nLocal1);
    nLocal1 = nLocal6;
    __m128 nLocal7 = _mm_add_ps(nLocal1, nLocal1);
    __m128 nLocal8 = _mm_add_ps(pArg2->n00, nLocal7);
    nLocal1 = nLocal8;
    return nLocal1;
}

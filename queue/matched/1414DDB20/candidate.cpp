// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1414DDB20 Object_1414DDB20;
typedef struct Object_1414DDB20_1 Object_1414DDB20_1;
typedef struct Object_1414DDB20_2 Object_1414DDB20_2;
typedef struct Object_1414DDB20_3 Object_1414DDB20_3;
struct Object_1414DDB20
{
    __m128 n00;                         // 0x00
};
struct Object_1414DDB20_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414DDB20_2
{
    __m128 n00;                         // 0x00
};
struct Object_1414DDB20_3
{
    __m128 n00;                         // 0x00
};


// 0x00000001414DDB20
__m128 sub_00000001414DDB20(Object_1414DDB20_1* pArg1, Object_1414DDB20* pArg2, Object_1414DDB20_3* pArg3, Object_1414DDB20_2* pArg4)
{
    __m128 nLocal1 = _mm_cmple_ps(pArg2->n00, pArg1->n00);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_andnot_ps(nLocal2, pArg4->n00);
    __m128 nLocal4 = _mm_and_ps(nLocal2, pArg3->n00);
    __m128 nLocal5 = _mm_or_ps(nLocal4, nLocal3);
    __m128 nLocal6 = nLocal5;
    return nLocal6;
}

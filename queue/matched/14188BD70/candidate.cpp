// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14188BD70 Object_14188BD70;
typedef struct Object_14188BD70_1 Object_14188BD70_1;
typedef struct Object_14188BD70_2 Object_14188BD70_2;
typedef struct Object_14188BD70_3 Object_14188BD70_3;
struct Object_14188BD70
{
    __m128 n00;                         // 0x00
};
struct Object_14188BD70_1
{
    __m128 n00;                         // 0x00
};
struct Object_14188BD70_2
{
    __m128 n00;                         // 0x00
};
struct Object_14188BD70_3
{
    __m128 n00;                         // 0x00
};


// 0x000000014188BD70
__m128 sub_000000014188BD70(Object_14188BD70* pArg1, Object_14188BD70_1* pArg2, Object_14188BD70_3* pArg3, Object_14188BD70_2* pArg4)
{
    __m128 nLocal1 = _mm_cmplt_ps(pArg1->n00, pArg2->n00);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_andnot_ps(nLocal2, pArg4->n00);
    __m128 nLocal4 = _mm_and_ps(nLocal2, pArg3->n00);
    __m128 nLocal5 = _mm_or_ps(nLocal4, nLocal3);
    __m128 nLocal6 = nLocal5;
    return nLocal6;
}

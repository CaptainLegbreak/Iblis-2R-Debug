// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1411238B0;
struct Object_1411238B0_1;
struct Object_1411238B0_2;
struct Object_1411238B0
{
    __m128 n00;                         // 0x00
};
struct Object_1411238B0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1411238B0_2
{
    __m128 n00;                         // 0x00
};


// 0x00000001411238B0
__m128 bcSelect(Object_1411238B0* pArg1, Object_1411238B0_1* pArg2, Object_1411238B0_2* pArg3)
{
    return _mm_or_ps(_mm_and_ps(pArg1->n00, pArg2->n00), _mm_andnot_ps(pArg1->n00, pArg3->n00));
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1413D5590;
struct Object_1413D5590_1;
struct Object_1413D5590
{
    __m128 n00;                         // 0x00
};
struct Object_1413D5590_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001413D5590
__m128 sub_00000001413D5590(Object_1413D5590_1* pArg1, Object_1413D5590* pArg2, float fArg3)
{
    return _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fArg3), pArg2->n00), _mm_mul_ps(_mm_set1_ps(1.0f - fArg3), pArg1->n00));
}

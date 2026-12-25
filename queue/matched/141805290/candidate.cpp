// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141805290;
struct Object_141805290_1;
struct Object_141805290_2;
struct Object_141805290
{
    __m128 n00;                         // 0x00
};
struct Object_141805290_1
{
    __m128 n00;                         // 0x00
};
struct Object_141805290_2
{
    __m128 n00;                         // 0x00
};


// 0x0000000141805290
__m128 sub_0000000141805290(Object_141805290* pArg1, Object_141805290_1* pArg2, Object_141805290_2* pArg3)
{
    return _mm_max_ps(_mm_max_ps(pArg1->n00, pArg2->n00), pArg3->n00);
}

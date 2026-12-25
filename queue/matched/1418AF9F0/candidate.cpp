// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418AF9F0;
struct Object_1418AF9F0_1;
struct Object_1418AF9F0_2;
struct Object_1418AF9F0
{
    __m128 n00;                         // 0x00
};
struct Object_1418AF9F0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418AF9F0_2
{
    __m128 n00;                         // 0x00
};


// 0x00000001418AF9F0
__m128 sub_00000001418AF9F0(Object_1418AF9F0* pArg1, Object_1418AF9F0_1* pArg2, Object_1418AF9F0_2* pArg3)
{
    return _mm_add_ps(_mm_mul_ps(pArg1->n00, pArg2->n00), pArg3->n00);
}

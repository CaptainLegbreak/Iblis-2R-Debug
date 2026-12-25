// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;
struct Object_141123870
{
    __m128 n00;                         // 0x00
};
struct Object_141123870_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141123870
__m128 sub_0000000141123870(Object_141123870* pArg1, Object_141123870_1* pArg2)
{
    return _mm_mul_ps(pArg1->n00, pArg2->n00);
}

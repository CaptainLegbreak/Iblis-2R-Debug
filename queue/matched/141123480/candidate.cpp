// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123480;
struct Object_141123480_1;
struct Object_141123480
{
    __m128 n00;                         // 0x00
};
struct Object_141123480_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141123480
__m128 sub_0000000141123480(Object_141123480* pArg1, Object_141123480_1* pArg2)
{
    return _mm_min_ps(pArg1->n00, pArg2->n00);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14194D360;
struct Object_14194D360_1;
struct Object_14194D360
{
    __m128 n00;                         // 0x00
};
struct Object_14194D360_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014194D360
__m128 sub_000000014194D360(Object_14194D360* pArg1, Object_14194D360_1* pArg2)
{
    return _mm_or_ps(pArg1->n00, pArg2->n00);
}

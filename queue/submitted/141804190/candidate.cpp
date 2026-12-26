// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141804190;
struct Object_141804190
{
    __m128 n00;                         // 0x00
};


// 0x0000000141804190
__m128 sub_0000000141804190(Object_141804190* pArg1)
{
    return _mm_rsqrt_ps(pArg1->n00);
}

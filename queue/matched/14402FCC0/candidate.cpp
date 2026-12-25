// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14402FCC0;
struct Object_14402FCC0_1;
struct Object_14402FCC0
{
    __m128 n00;                         // 0x00
};
struct Object_14402FCC0_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014402FCC0
__m128 sub_000000014402FCC0(Object_14402FCC0_1* pArg1, Object_14402FCC0* pArg2)
{
    return _mm_cmple_ps(pArg2->n00, pArg1->n00);
}

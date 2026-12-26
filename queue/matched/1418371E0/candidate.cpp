// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418371E0;
struct Object_1418371E0
{
    __m128 n00;                         // 0x00
};


// 0x00000001418371E0
__m128 sub_00000001418371E0(Object_1418371E0* pArg1)
{
    return _mm_sqrt_ps(pArg1->n00);
}

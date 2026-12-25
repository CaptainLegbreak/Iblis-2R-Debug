// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E75C0;
struct Object_1414E75C0
{
    __m128 n00;                         // 0x00
};


// 0x00000001414E75C0
__m128 sub_00000001414E75C0(Object_1414E75C0* pArg1)
{
    return _mm_shuffle_ps(pArg1->n00, pArg1->n00, 170);
}

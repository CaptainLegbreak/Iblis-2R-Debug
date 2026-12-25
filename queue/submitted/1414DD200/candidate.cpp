// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1414DD200 Object_1414DD200;
struct Object_1414DD200
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5B500;   // 0x0000000145F5B500

// 0x00000001414DD200
__m128 sub_00000001414DD200(Object_1414DD200* pArg1)
{
    __m128 nLocal1 = g_0000000145F5B500;
    __m128 nLocal2 = _mm_xor_ps(pArg1->n00, nLocal1);
    return nLocal2;
}

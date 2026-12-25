// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7190;
struct Object_1414E7190_1;
struct Object_1414E7190
{
    __m128 n00;                         // 0x00
};
struct Object_1414E7190_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001414E7190
__m128 sub_00000001414E7190(Object_1414E7190* pArg1, Object_1414E7190_1* pArg2)
{
    return _mm_and_ps(pArg1->n00, pArg2->n00);
}

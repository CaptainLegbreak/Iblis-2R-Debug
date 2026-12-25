// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1414E75F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1414E75F0_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0

// 0x00000001414E75F0
__m128 sub_00000001414E75F0(Object_1414E75F0* pArg1, Object_1414E75F0_1* pArg2)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_00000001414DD6D0(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal4;
    return sub_000000014046D1B0(&nLocal6, &nLocal5);
}

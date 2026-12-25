// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E75F0;
struct Object_1414E75F0_1;

__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void sub_00000001418C42D0(void*, void*, int);   // 0x00000001418C42D0

// 0x00000001418C49B0
void sub_00000001418C49B0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_00000001418C42D0(pArg1, pArg2, nArg3);
    __m128 nLocal1 = ((__m128*)pArg2)[0];
    __m128 nLocal2 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal1));
    ((__m128*)pArg2)[0] = nLocal2;
    __m128 nLocal3 = ((__m128*)pArg2)[1];
    __m128 nLocal4 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal3));
    ((__m128*)pArg2)[1] = nLocal4;
    __m128 nLocal5 = ((__m128*)pArg2)[2];
    __m128 nLocal6 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal5));
    ((__m128*)pArg2)[2] = nLocal6;
}

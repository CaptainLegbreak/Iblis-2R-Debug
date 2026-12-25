// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7590;
struct Object_141804BE0;
struct Object_141804BE0
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001414E7560(void*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(void*);   // 0x00000001414E75C0
__m128 sub_00000001418041C0(void*);   // 0x00000001418041C0
bool dmEQ(void*, void*);   // 0x00000001418043C0

// 0x0000000141804BE0
unsigned char dmIsUniform(Object_141804BE0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_00000001414E7560(&nLocal1);
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001414E7590((Object_1414E7590*)(&nLocal3));
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = sub_00000001414E75C0(&nLocal5);
    __m128 nLocal7 = pArg1->n00;
    __m128 nLocal8 = sub_00000001418041C0(&nLocal7);
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = nLocal2;
    __m128 nLocal12;
    __m128 nLocal13;
    __m128 nLocal14;
    __m128 nLocal11;
    int nLocal15;
    if (dmEQ(&nLocal10, &nLocal9) && (nLocal11 = nLocal6, nLocal12 = nLocal4, dmEQ(&nLocal12, &nLocal11)) && (nLocal13 = nLocal8, nLocal14 = nLocal6, dmEQ(&nLocal14, &nLocal13)))
    {
        nLocal15 = 1;
    }
    else
    {
        nLocal15 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal15 + 0));
}

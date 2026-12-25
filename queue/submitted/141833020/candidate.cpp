// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E7260;
struct Object_141833020;
struct Object_141833020
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260

// 0x0000000141833020
bool sub_0000000141833020(Object_141833020* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    if (0.0f > bcGetX(&nLocal4))
    {
        return false;
    }
    __m128 nLocal5 = nLocal3;
    if (0.0f > bcGetY(&nLocal5))
    {
        return false;
    }
    __m128 nLocal6 = nLocal3;
    if (0.0f > bcGetZ(&nLocal6))
    {
        return false;
    }
    __m128 nLocal7 = pArg1->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal7)))
    {
        return false;
    }
    __m128 nLocal8 = pArg1->n10;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal8)))
    {
        return false;
    }
    return true;
}

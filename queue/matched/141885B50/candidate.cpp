// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141885B50;
struct Object_141885B50_1;
struct Object_141885B50
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141885B50_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 bcCross(void*, void*);   // 0x00000001414DD240
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0

// 0x0000000141885B50
float sub_0000000141885B50(Object_141885B50* pArg1, Object_141885B50_1* pArg2)
{
    float fLocal2 = 3.14159274f * pArg1->f20 * pArg1->f20;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = pArg1->n10;
    __m128 nLocal5 = sub_0000000141110BB0(&nLocal4, &nLocal3);
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = nLocal5;
    __m128 nLocal8 = bcCross(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    float fLocal10 = sub_000000014184C6B0(&nLocal9);
    float fLocal11 = fLocal10 * pArg1->f20 * 2.0f;
    float fLocal1 = fLocal2 + fLocal11;
    return fLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141885A70;
struct Object_141885A70
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0

// 0x0000000141885A70
float sub_0000000141885A70(Object_141885A70* pArg1)
{
    float fLocal1 = 4.18879032f * pArg1->f20 * pArg1->f20 * pArg1->f20;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal3), (Object_141110BB0_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    float fLocal6 = sub_000000014184C6B0(&nLocal5);
    float fLocal7 = 3.14159274f * pArg1->f20 * pArg1->f20 * fLocal6;
    return fLocal1 + fLocal7;
}

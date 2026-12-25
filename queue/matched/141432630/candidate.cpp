// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141432630;
struct Object_141432630_1;
struct Object_141432630_2;
struct Object_141432630
{
    __m128 n00;                         // 0x00
};
struct Object_141432630_1
{
    __m128 n00;                         // 0x00
};
struct Object_141432630_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145EC3BB0;   // 0x0000000145EC3BB0
__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870

// 0x0000000141432630
__m128 sub_0000000141432630(Object_141432630_2* pArg1, Object_141432630_1* pArg2, Object_141432630* pArg3)
{
    __m128 nLocal2 = g_0000000145EC3BB0;
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_00000001406EA9F0(&nLocal4, &nLocal3);
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = sub_0000000141123870(&nLocal7, &nLocal6);
    __m128 nLocal9 = pArg1->n00;
    __m128 nLocal10 = nLocal5;
    __m128 nLocal11 = sub_0000000141123870(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal8;
    __m128 nLocal1 = sub_000000014046D1B0(&nLocal13, &nLocal12);
    return nLocal1;
}

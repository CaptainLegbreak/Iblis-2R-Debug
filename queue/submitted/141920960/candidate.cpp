// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141920960;
struct Object_141920960_1;
struct Object_141920960_2;
struct Object_141920960
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141920960_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141920960_2
{
    long long _unk0x00[8];
};

extern __m128 g_0000000146000A90;   // 0x0000000146000A90
extern __m128 g_0000000146000AD0;   // 0x0000000146000AD0
extern __m128 g_0000000146000AE0;   // 0x0000000146000AE0
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value

// 0x0000000141920960
void* sub_0000000141920960(void* pArg1, Object_141920960* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg2->n10, pArg2->n00, 5);
    __m128 nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg2->n10, 5);
    __m128 nLocal3 = _mm_sub_ps(g_0000000146000A90, nLocal2);
    __m128 nLocal4 = _mm_unpacklo_ps(nLocal1, nLocal3);
    __m128 nLocal5 = _mm_unpackhi_ps(nLocal3, nLocal1);
    __m128 nLocal6 = _mm_shuffle_ps(pArg2->n10, pArg2->n10, 225);
    __m128 nLocal7 = _mm_mul_ps(pArg2->n00, nLocal6);
    __m128 nLocal8 = _mm_shuffle_ps(nLocal7, nLocal7, 85);
    __m128 nLocal9 = _mm_sub_ss(nLocal7, nLocal8);
    nLocal9 = _mm_shuffle_ps(nLocal9, nLocal9, 0);
    __m128 nLocal10 = sub_0000000141804070(nLocal9);
    __m128 nLocal11 = _mm_movelh_ps(_mm_mul_ps(nLocal10, nLocal4), g_0000000146000A90);
    __m128 nLocal12 = _mm_movelh_ps(_mm_mul_ps(nLocal10, nLocal5), g_0000000146000A90);
    Object_141920960_1 tLocal13;
    tLocal13.n00 = nLocal11;
    tLocal13.n10 = nLocal12;
    tLocal13.n20 = g_0000000146000AD0;
    tLocal13.n30 = g_0000000146000AE0;
    *(Object_141920960_2*)pArg1 = *(Object_141920960_2*)(&tLocal13);
    return pArg1;
}

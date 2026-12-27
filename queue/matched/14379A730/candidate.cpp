// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1410281B0 Object_1410281B0;
typedef struct Object_1411238B0 Object_1411238B0;
typedef struct Object_1411238B0_1 Object_1411238B0_1;
typedef struct Object_1411238B0_2 Object_1411238B0_2;
typedef struct Object_14379A730 Object_14379A730;
typedef struct Object_14379A730_1 Object_14379A730_1;
typedef struct Object_14379A730_2 Object_14379A730_2;
typedef struct Object_14379A730_3 Object_14379A730_3;
typedef struct Object_14379A730_4 Object_14379A730_4;
typedef struct Object_14379A730_5 Object_14379A730_5;
typedef struct Object_14379A730_4 Object_14379A730_4;
struct Object_14379A730
{
    __m128 n00;                         // 0x00
};
struct Object_14379A730_1
{
    __m128 n00;                         // 0x00
};
struct Object_14379A730_2
{
    __m128 n00;                         // 0x00
};
struct Object_14379A730_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14379A730_4
{
    long long _unk0x00[8];
};
struct Object_14379A730_5
{
    void* _unk0x00[8];
};

extern __m128 g_000000014826EEA0;   // 0x000000014826EEA0
extern __m128 g_000000014826EF90;   // 0x000000014826EF90
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
// iblis: differs the types here are placeholders, and the code is the same
void* bcTranspose44(void*, Object_1410281B0*);   // 0x00000001410281B0
__m128 bcSelect(Object_1411238B0*, Object_1411238B0_1*, Object_1411238B0_2*);   // 0x00000001411238B0
__m128 bcNegate(void*);   // 0x00000001413D5870
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0

// 0x000000014379A730
void* bcMtx44_RH_View(void* pArg1, Object_14379A730_2* pos, Object_14379A730* forward, Object_14379A730_1* up)
{
    __m128 nLocal1 = forward->n00;
    __m128 nLocal2 = bcNegate(&nLocal1);
    __m128 nLocal3 = nLocal2;
    __m128 c2 = bcNormalize3(&nLocal3);
    __m128 nLocal5 = bcCross(up->n00, c2);
    __m128 nLocal6 = nLocal5;
    __m128 c0 = bcNormalize3(&nLocal6);
    __m128 c1 = bcCross(c2, c0);
    __m128 nLocal9 = pos->n00;
    __m128 npos = bcNegate(&nLocal9);
    __m128 nLocal11 = npos;
    __m128 nLocal12 = c0;
    __m128 d0 = bcDot3(&nLocal12, &nLocal11);
    __m128 nLocal14 = npos;
    __m128 nLocal15 = c1;
    __m128 d1 = bcDot3(&nLocal15, &nLocal14);
    __m128 nLocal17 = npos;
    __m128 nLocal18 = c2;
    __m128 d2 = bcDot3(&nLocal18, &nLocal17);
    __m128 nLocal20 = c0;
    __m128 nLocal21 = d0;
    __m128 nLocal22 = g_000000014826EF90;
    Object_14379A730_3 tLocal23;
    tLocal23.n00 = bcSelect((Object_1411238B0*)(&nLocal22), (Object_1411238B0_1*)(&nLocal21), (Object_1411238B0_2*)(&nLocal20));
    __m128 nLocal24 = c1;
    __m128 nLocal25 = d1;
    __m128 nLocal26 = g_000000014826EF90;
    tLocal23.n10 = bcSelect((Object_1411238B0*)(&nLocal26), (Object_1411238B0_1*)(&nLocal25), (Object_1411238B0_2*)(&nLocal24));
    __m128 nLocal27 = c2;
    __m128 nLocal28 = d2;
    __m128 nLocal29 = g_000000014826EF90;
    tLocal23.n20 = bcSelect((Object_1411238B0*)(&nLocal29), (Object_1411238B0_1*)(&nLocal28), (Object_1411238B0_2*)(&nLocal27));
    tLocal23.n30 = g_000000014826EEA0;
    Object_14379A730_4 tLocal31;
    Object_14379A730_5 tLocal30;
    tLocal31 = *(Object_14379A730_4*)bcTranspose44(&tLocal30, (Object_1410281B0*)(&tLocal23));
    *(Object_14379A730_4*)pArg1 = tLocal31;
    return pArg1;
}

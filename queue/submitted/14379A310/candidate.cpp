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
typedef struct Object_14379A310 Object_14379A310;
typedef struct Object_14379A310_1 Object_14379A310_1;
typedef struct Object_14379A310_2 Object_14379A310_2;
typedef struct Object_14379A310_3 Object_14379A310_3;
typedef struct Object_14379A310_4 Object_14379A310_4;
typedef struct Object_14379A310_5 Object_14379A310_5;
typedef struct Object_14379A310_4 Object_14379A310_4;
struct Object_14379A310
{
    __m128 n00;                         // 0x00
};
struct Object_14379A310_1
{
    __m128 n00;                         // 0x00
};
struct Object_14379A310_2
{
    __m128 n00;                         // 0x00
};
struct Object_14379A310_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14379A310_4
{
    long long _unk0x00[8];
};
struct Object_14379A310_5
{
    void* _unk0x00[8];
};

extern __m128 g_000000014826EEA0;   // 0x000000014826EEA0
extern __m128 g_000000014826EF90;   // 0x000000014826EF90
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
void* bcTranspose44(void*, Object_1410281B0*);   // 0x00000001410281B0
__m128 bcSelect(Object_1411238B0*, Object_1411238B0_1*, Object_1411238B0_2*);   // 0x00000001411238B0
__m128 bcNegate(void*);   // 0x00000001413D5870
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0

// 0x000000014379A310
void* bcMtx44_LH_View(void* pArg1, Object_14379A310_2* pArg2, Object_14379A310* pArg3, Object_14379A310_1* pArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = bcNormalize3(&nLocal1);
    __m128 nLocal3 = bcCross(pArg4->n00, nLocal2);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = bcNormalize3(&nLocal4);
    __m128 nLocal6 = bcCross(nLocal2, nLocal5);
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = bcNegate(&nLocal7);
    __m128 nLocal9 = bcDot3(nLocal5, nLocal8);
    __m128 nLocal10 = bcDot3(nLocal6, nLocal8);
    __m128 nLocal11 = bcDot3(nLocal2, nLocal8);
    __m128 nLocal12 = nLocal5;
    __m128 nLocal13 = nLocal9;
    __m128 nLocal14 = g_000000014826EF90;
    Object_14379A310_3 tLocal15;
    tLocal15.n00 = bcSelect((Object_1411238B0*)(&nLocal14), (Object_1411238B0_1*)(&nLocal13), (Object_1411238B0_2*)(&nLocal12));
    __m128 nLocal16 = nLocal6;
    __m128 nLocal17 = nLocal10;
    __m128 nLocal18 = g_000000014826EF90;
    tLocal15.n10 = bcSelect((Object_1411238B0*)(&nLocal18), (Object_1411238B0_1*)(&nLocal17), (Object_1411238B0_2*)(&nLocal16));
    __m128 nLocal19 = nLocal2;
    __m128 nLocal20 = nLocal11;
    __m128 nLocal21 = g_000000014826EF90;
    tLocal15.n20 = bcSelect((Object_1411238B0*)(&nLocal21), (Object_1411238B0_1*)(&nLocal20), (Object_1411238B0_2*)(&nLocal19));
    tLocal15.n30 = g_000000014826EEA0;
    Object_14379A310_5 tLocal22;
    Object_14379A310_4 tLocal23;
    tLocal23 = *(Object_14379A310_4*)bcTranspose44(&tLocal22, (Object_1410281B0*)(&tLocal15));
    *(Object_14379A310_4*)pArg1 = tLocal23;
    return pArg1;
}

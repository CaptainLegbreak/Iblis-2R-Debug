// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_1414E7350 Object_1414E7350;
typedef struct Object_141943C10 Object_141943C10;
typedef struct Object_141943C10_1 Object_141943C10_1;
struct Object_141943C10
{
    char _unk0x00[0x90];
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
};
struct Object_141943C10_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000146002940;   // 0x0000000146002940
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0

// 0x0000000141943C10
void* sub_0000000141943C10(Object_141943C10* pArg1, Object_141943C10_1* pArg2, int nArg3)
{
    int nLocal1 = nArg3;
    int nLocal2 = nLocal1 + 1 > 2 ? 0 : nLocal1 + 1;
    int nLocal3 = nLocal2 + 1 > 2 ? 0 : nLocal2 + 1;
    __m128 nLocal4 = ((__m128*)pArg1)[nLocal1];
    __m128 nLocal5 = ((__m128*)pArg1)[nLocal2];
    __m128 nLocal6 = ((__m128*)pArg1)[nLocal3];
    __m128 nLocal7 = nLocal4;
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    __m128 nLocal10 = pArg1->n90;
    __m128 nLocal11 = pArg1->nA0;
    __m128 nLocal12 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal11), (Object_141110BB0_1*)(&nLocal10));
    __m128 nLocal13 = bcCross(nLocal9, nLocal12);
    __m128 nLocal14 = nLocal13;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal14)) == 0)
    {
        __m128 nLocal15 = g_0000000146002940;
        pArg2->n00 = sub_00000001418004B0(&nLocal15);
        return pArg2;
    }
    __m128 nLocal16 = nLocal13;
    __m128 nLocal17 = bcNormalize3(&nLocal16);
    nLocal13 = nLocal17;
    __m128 nLocal18 = nLocal6;
    __m128 nLocal19 = nLocal4;
    __m128 nLocal20 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal19), (Object_141110BB0_1*)(&nLocal18));
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal13;
    float fLocal23 = sub_00000001418372F0(&nLocal22, &nLocal21);
    if (0.0f > fLocal23)
    {
        __m128 nLocal24 = nLocal13;
        __m128 nLocal25 = sub_00000001418004B0(&nLocal24);
        nLocal13 = nLocal25;
    }
    __m128 nLocal26 = nLocal4;
    __m128 nLocal27 = pArg1->n90;
    __m128 nLocal28 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal27), (Object_141110BB0_1*)(&nLocal26));
    __m128 nLocal29 = bcDot3(nLocal13, nLocal28);
    pArg2->n00 = nLocal29;
    return pArg2;
}

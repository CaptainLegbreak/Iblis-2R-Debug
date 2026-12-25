// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_1414DDAD0 Object_1414DDAD0;
typedef struct Object_141830790 Object_141830790;
typedef struct Object_14194D1B0 Object_14194D1B0;
typedef struct Object_1419593D0 Object_1419593D0;
typedef struct Object_1419593D0_1 Object_1419593D0_1;
typedef struct Object_1419593D0_2 Object_1419593D0_2;
typedef struct Object_1419593D0_3 Object_1419593D0_3;
typedef struct Object_1419593D0_4 Object_1419593D0_4;
typedef struct Object_1419593D0_5 Object_1419593D0_5;
struct Object_1419593D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1419593D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1419593D0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1419593D0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1419593D0_4
{
    __m128 n00;                         // 0x00
};
struct Object_1419593D0_5
{
    void* _unk0x00[2];
};

extern __m128 g_00000001460046E0;   // 0x00000001460046E0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
float sub_00000001414DDAD0(Object_1414DDAD0*);   // 0x00000001414DDAD0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLTZ(void*);   // 0x0000000141804E80
void* sub_0000000141830790(Object_141830790*, void*, int);   // 0x0000000141830790
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void* sub_000000014194D1B0(Object_14194D1B0*, int);   // 0x000000014194D1B0
void* sub_000000014194D230(void*);   // 0x000000014194D230

// 0x00000001419593D0
void* sub_00000001419593D0(Object_1419593D0* pArg1, Object_1419593D0_3* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_1419593D0_1* pLocal2 = (Object_1419593D0_1*)sub_000000014194D1B0((Object_14194D1B0*)pLocal1, nArg3);
    Object_1419593D0_2* pLocal3 = (Object_1419593D0_2*)sub_000000014194D230(pLocal2);
    void* pLocal4 = pArg1->p00;
    __m128 nLocal5;
    sub_0000000141830790((Object_141830790*)pLocal4, &nLocal5, pLocal2->n01);
    void* pLocal6 = pArg1->p00;
    __m128 nLocal7;
    sub_0000000141830790((Object_141830790*)pLocal6, &nLocal7, pLocal3->n01);
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = pArg1->n10;
    __m128 nLocal12 = pArg1->n20;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = bcCross(nLocal10, nLocal13);
    __m128 nLocal15 = nLocal14;
    if (1.1920929e-07f > sub_00000001414DDAD0((Object_1414DDAD0*)(&nLocal15)))
    {
        __m128 nLocal16 = g_00000001460046E0;
        pArg2->n00 = sub_00000001418004B0(&nLocal16);
        return pArg2;
    }
    __m128 nLocal17 = nLocal14;
    __m128 nLocal18 = bcNormalize3(&nLocal17);
    nLocal14 = nLocal18;
    void* pLocal19 = pArg1->p00;
    Object_1419593D0_5 tLocal21;
    __m128 nLocal20 = ((Object_1419593D0_4*)sub_000000014184C380(pLocal19, &tLocal21))->n00;
    __m128 nLocal22 = nLocal5;
    __m128 nLocal23 = nLocal20;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
    __m128 nLocal26 = bcDot3(nLocal14, nLocal25);
    __m128 nLocal27 = nLocal26;
    if (dmLTZ(&nLocal27))
    {
        __m128 nLocal28 = nLocal14;
        __m128 nLocal29 = sub_00000001418004B0(&nLocal28);
        nLocal14 = nLocal29;
    }
    __m128 nLocal30 = nLocal5;
    __m128 nLocal31 = pArg1->n10;
    __m128 nLocal32 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal31), (Object_141110BB0_1*)(&nLocal30));
    __m128 nLocal33 = bcDot3(nLocal14, nLocal32);
    pArg2->n00 = nLocal33;
    return pArg2;
}

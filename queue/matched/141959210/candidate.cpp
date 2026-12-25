// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_1418041C0 Object_1418041C0;
typedef struct Object_14184C3B0 Object_14184C3B0;
typedef struct Object_141959210 Object_141959210;
typedef struct Object_141959210_1 Object_141959210_1;
struct Object_141959210
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141959210_1
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0

// 0x0000000141959210
void* sub_0000000141959210(Object_141959210* pArg1, Object_141959210_1* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    __m128 nLocal2;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal1, &nLocal2, nArg3);
    __m128 nLocal3 = bcDot3(nLocal2, pArg1->n10);
    __m128 nLocal4 = bcDot3(nLocal2, pArg1->n20);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal3;
    if (dmLT(&nLocal6, &nLocal5))
    {
        __m128 nLocal7 = nLocal2;
        __m128 nLocal8 = sub_00000001418041C0((Object_1418041C0*)(&nLocal7));
        __m128 nLocal9 = nLocal8;
        __m128 nLocal10 = nLocal3;
        pArg2->n00 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
        return pArg2;
    }
    else
    {
        __m128 nLocal11 = nLocal2;
        __m128 nLocal12 = sub_00000001418041C0((Object_1418041C0*)(&nLocal11));
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = nLocal4;
        pArg2->n00 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
        return pArg2;
    }
}

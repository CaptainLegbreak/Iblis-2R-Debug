// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14187B7B0;
struct Object_14187B7B0_1;
struct Object_14187B7B0_2;
struct Object_14187B7B0_3;
struct Object_14187B7B0_4;
struct Object_14187B7B0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_14187B7B0_1
{
    __m128 n00;                         // 0x00
};
struct Object_14187B7B0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14187B7B0_3
{
    long long _unk0x00[4];
};
struct Object_14187B7B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
extern __m128 g_0000000145FF52B0;   // 0x0000000145FF52B0
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool dmLT(void*, void*);   // 0x0000000141804E10
__m128 sub_00000001418D87F0(void*, void*);   // 0x00000001418D87F0

// 0x000000014187B7B0
void* sub_000000014187B7B0(Object_14187B7B0* pArg1, Object_14187B7B0_1* pArg2, Object_14187B7B0_2* pArg3)
{
    if (!pArg1->n40 || !pArg1->n3C)
    {
        pArg2->n00 = g_0000000145FF5160;
        return pArg2;
    }
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = sub_00000001414DCC20(&nLocal2, &nLocal1);
    __m128 nLocal4 = g_0000000145FF52B0;
    __m128 nLocal5 = ((__m128*)pArg1->p28)[0];
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n40; ++nLocal6)
    {
        Object_14187B7B0_4* pLocal7 = (Object_14187B7B0_4*)((Object_14187B7B0_3*)pArg1->p30 + nLocal6);
        __m128 aLocal8[3];
        aLocal8[0] = ((__m128*)pArg1->p28)[pLocal7->n00];
        aLocal8[1] = ((__m128*)pArg1->p28)[pLocal7->n04];
        aLocal8[2] = ((__m128*)pArg1->p28)[pLocal7->n08];
        __m128 nLocal9 = nLocal3;
        __m128 nLocal10 = sub_00000001418D87F0(aLocal8, &nLocal9);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = nLocal3;
        __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
        __m128 nLocal14 = nLocal13;
        __m128 nLocal15 = bcLenSquared3(&nLocal14);
        __m128 nLocal16 = nLocal4;
        __m128 nLocal17 = nLocal15;
        if (dmLT(&nLocal17, &nLocal16))
        {
            nLocal4 = nLocal15;
            nLocal5 = nLocal10;
        }
    }
    __m128 nLocal18 = nLocal5;
    __m128 nLocal19 = pArg1->n00;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    nLocal5 = nLocal20;
    pArg2->n00 = nLocal5;
    return pArg2;
}

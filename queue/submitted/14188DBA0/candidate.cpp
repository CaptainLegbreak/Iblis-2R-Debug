// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14188DBA0;
struct Object_14188DBA0_1;
struct Object_14188DBA0_2;
struct Object_14188DBA0_3;
struct Object_14188DBA0
{
    long long _unk0x00[8];
};
struct Object_14188DBA0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_14188DBA0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14188DBA0_3
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF6200;   // 0x0000000145FF6200
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0

// 0x000000014188DBA0
void* sub_000000014188DBA0(Object_14188DBA0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_14188DBA0_1 tLocal1;
    *(Object_14188DBA0*)(&tLocal1) = *(Object_14188DBA0*)pArg3;
    __m128 nLocal2 = tLocal1.n00;
    __m128 nLocal3 = sub_00000001414E70E0(&nLocal2);
    tLocal1.n00 = nLocal3;
    __m128 nLocal4 = tLocal1.n10;
    __m128 nLocal5 = sub_00000001414E70E0(&nLocal4);
    tLocal1.n10 = nLocal5;
    __m128 nLocal6 = tLocal1.n20;
    __m128 nLocal7 = sub_00000001414E70E0(&nLocal6);
    tLocal1.n20 = nLocal7;
    __m128 nLocal8 = pArg1->n00;
    __m128 nLocal9 = pArg1->n10;
    __m128 nLocal10 = sub_0000000141110BB0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = g_0000000145FF6200;
    __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = sub_0000000141450650(&tLocal1, &nLocal14);
    nLocal13 = nLocal15;
    __m128 nLocal16 = pArg1->n10;
    __m128 nLocal17 = pArg1->n00;
    __m128 nLocal18 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal17), (Object_141110BF0_1*)(&nLocal16));
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = g_0000000145FF6200;
    __m128 nLocal21 = sub_00000001414DCC20(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = sub_0000000141123AD0(pArg3, &nLocal22);
    nLocal21 = nLocal23;
    __m128 nLocal24 = nLocal13;
    __m128 nLocal25 = nLocal21;
    __m128 nLocal26 = sub_0000000141110BB0(&nLocal25, &nLocal24);
    tLocal1.n40 = nLocal26;
    __m128 nLocal27 = nLocal13;
    __m128 nLocal28 = nLocal21;
    __m128 nLocal29 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal28), (Object_141110BF0_1*)(&nLocal27));
    tLocal1.n50 = nLocal29;
    *(Object_14188DBA0_3*)pArg2 = *(Object_14188DBA0_3*)(&tLocal1.n40);
    return pArg2;
}

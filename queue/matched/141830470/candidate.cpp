// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141830470;
struct Object_141830470_1;
struct Object_141830470_2;
struct Object_141830470_3;
struct Object_141830470
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_141830470_1
{
    __m128 n00;                         // 0x00
};
struct Object_141830470_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141830470_3
{
    long long _unk0x00[4];
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_0000000141805F90(void*, void*, void*);   // 0x0000000141805F90

// 0x0000000141830470
void* sub_0000000141830470(Object_141830470* pArg1, void* pArg2, Object_141830470_1* pArg3)
{
    __m128 nLocal1 = pArg1->n30;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = pArg3->n00;
    __m128 nLocal6 = sub_0000000141123870(&nLocal5, &nLocal4);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg1->n30;
    __m128 nLocal9 = sub_000000014046D1B0(&nLocal8, &nLocal7);
    __m128 nLocal10 = pArg3->n00;
    __m128 nLocal11 = pArg1->n10;
    __m128 nLocal12 = pArg1->n40;
    __m128 nLocal13 = sub_0000000141805F90(&nLocal12, &nLocal11, &nLocal10);
    Object_141830470_2 tLocal14;
    tLocal14.n10 = nLocal13;
    __m128 nLocal15 = pArg1->n20;
    __m128 nLocal16 = tLocal14.n10;
    __m128 nLocal17 = sub_00000001414DD6D0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal9;
    __m128 nLocal20 = sub_00000001406EA9F0(&nLocal19, &nLocal18);
    tLocal14.n00 = nLocal20;
    *(Object_141830470_3*)pArg2 = *(Object_141830470_3*)(&tLocal14);
    return pArg2;
}

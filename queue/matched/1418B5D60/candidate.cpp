// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418B5D60;
struct Object_1418B5D60_1;
struct Object_1418B5D60_2;
struct Object_1418B5D60_3;
struct Object_1418B5D60_4;
struct Object_1418B5D60_3;
struct Object_1418B5D60_6;
struct Object_1418B5D60_3;
struct Object_1418B5D60_8;
struct Object_1418B5D60_3;
struct Object_1418B5D60_10;
struct Object_1418B5D60_3;
struct Object_1418B5D60_12;
struct Object_1418B5D60_3;
struct Object_1418B5D60_14;
struct Object_1418B5D60_3;
struct Object_1418B5D60
{
    __m128 n00;                         // 0x00
};
struct Object_1418B5D60_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418B5D60_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418B5D60_3
{
    long long _unk0x00[8];
};
struct Object_1418B5D60_4
{
    void* _unk0x00[8];
};
struct Object_1418B5D60_6
{
    void* _unk0x00[8];
};
struct Object_1418B5D60_8
{
    void* _unk0x00[8];
};
struct Object_1418B5D60_10
{
    void* _unk0x00[8];
};
struct Object_1418B5D60_12
{
    void* _unk0x00[8];
};
struct Object_1418B5D60_14
{
    void* _unk0x00[8];
};

__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
void* sub_0000000141801750(void*, void*);   // 0x0000000141801750
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
void* sub_00000001418032E0(void*, void*, void*);   // 0x00000001418032E0
void* sub_0000000141858120(void*, void*, void*);   // 0x0000000141858120
void* sub_00000001418582D0(void*, void*, void*);   // 0x00000001418582D0
void* sub_0000000141858480(void*, void*, void*);   // 0x0000000141858480
__m128 sub_0000000141859D00(void*, void*);   // 0x0000000141859D00
void* sub_000000014185A000(void*, void*);   // 0x000000014185A000

// 0x00000001418B5D60
__m128 sub_00000001418B5D60(Object_1418B5D60_1* pArg1, void* pArg2, Object_1418B5D60* pArg3, Object_1418B5D60_2* pArg4)
{
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_0000000141802B10(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_0000000141450650(pArg2, &nLocal5);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = bcCross(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = pArg4->n00;
    __m128 nLocal12 = sub_00000001414DCC20(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal6;
    Object_1418B5D60_4 tLocal14;
    Object_1418B5D60_3 tLocal15;
    tLocal15 = *(Object_1418B5D60_3*)sub_000000014185A000(&tLocal14, &nLocal13);
    __m128 nLocal16 = nLocal4;
    Object_1418B5D60_3 tLocal18;
    Object_1418B5D60_6 tLocal17;
    tLocal18 = *(Object_1418B5D60_3*)sub_000000014185A000(&tLocal17, &nLocal16);
    Object_1418B5D60_8 tLocal19;
    Object_1418B5D60_3 tLocal20;
    tLocal20 = *(Object_1418B5D60_3*)sub_00000001418032E0(&tLocal19, &tLocal18, pArg2);
    Object_1418B5D60_10 tLocal21;
    Object_1418B5D60_3 tLocal22;
    tLocal22 = *(Object_1418B5D60_3*)sub_00000001418582D0(&tLocal21, &tLocal20, &tLocal15);
    __m128 nLocal23 = pArg4->n00;
    Object_1418B5D60_12 tLocal24;
    Object_1418B5D60_3 tLocal25;
    tLocal25 = *(Object_1418B5D60_3*)sub_0000000141858120(&tLocal24, &nLocal23, &tLocal22);
    Object_1418B5D60_14 tLocal26;
    Object_1418B5D60_3 tLocal27;
    tLocal27 = *(Object_1418B5D60_3*)sub_0000000141858480(&tLocal26, pArg2, &tLocal25);
    __m128 nLocal28 = nLocal12;
    __m128 nLocal29 = sub_0000000141859D00(&tLocal27, &nLocal28);
    __m128 nLocal30 = nLocal29;
    sub_0000000141801750(&nLocal4, &nLocal30);
    __m128 nLocal31 = nLocal4;
    __m128 nLocal32 = pArg1->n00;
    __m128 nLocal1 = sub_00000001414DD6D0(&nLocal32, &nLocal31);
    return nLocal1;
}

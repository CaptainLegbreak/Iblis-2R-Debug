// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_14190AA50;
struct Object_14190AA50_1;
struct Object_14190AA50_2;
struct Object_14190AA50_3;
struct Object_14190AA50_4;
struct Object_14190AA50_3;
struct Object_14190AA50_6;
struct Object_14190AA50_3;
struct Object_14190AA50_8;
struct Object_14190AA50
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14190AA50_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14190AA50_1
{
    char _unk0x00[0xB0];
    Object_14190AA50_2 aB0[1];
};
struct Object_14190AA50_3
{
    long long _unk0x00[4];
};
struct Object_14190AA50_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14190AA50_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14190AA50_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x000000014190AA50
float sub_000000014190AA50(Object_14190AA50_8* pArg1, Object_14190AA50* pArg2, Object_14190AA50_1* pArg3)
{
    void* pLocal2 = &pArg2->n5F8;
    Object_14190AA50_4* pLocal3 = (Object_14190AA50_4*)sub_0000000141907820(pLocal2, pArg3->aB0[0].n00);
    void* pLocal4 = &pArg2->n5F8;
    Object_14190AA50_6* pLocal5 = (Object_14190AA50_6*)sub_0000000141907820(pLocal4, pArg3->aB0[1].n00);
    Object_14190AA50_3 tLocal6;
    tLocal6 = *(Object_14190AA50_3*)(&pLocal3->n10);
    Object_14190AA50_3 tLocal7;
    tLocal7 = *(Object_14190AA50_3*)(&pLocal5->n10);
    __m128 nLocal8 = pArg1->n10;
    __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal6), (Object_1414E75F0_1*)(&nLocal8));
    __m128 nLocal10 = pArg1->n20;
    __m128 nLocal11 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal7), (Object_1414E75F0_1*)(&nLocal10));
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = sub_00000001413D5490(&nLocal15);
    __m128 nLocal17 = nLocal16;
    float fLocal1 = bcGetX(&nLocal17);
    return fLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123AD0_1;
struct Object_14402E450;
struct Object_14402E450_1;
struct Object_14402E450_2;
struct Object_14402E450_3;
struct Object_14402E450_4;
struct Object_14402E450_4;
struct Object_14402E450_6;
struct Object_14402E450_7;
struct Object_14402E450_8;
struct Object_14402E450
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402E450_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14402E450_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14402E450_3
{
    __m128 n00;                         // 0x00
};
struct Object_14402E450_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14402E450_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14402E450_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14402E450_8
{
    __m128 n00;                         // 0x00
};

extern char g_00000001489ECAF0[];   // 0x00000001489ECAF0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123920(__m128, float);   // 0x0000000141123920
// iblis: differs a struct is passed by value
__m128 sub_00000001411239C0(__m128, float);   // 0x00000001411239C0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
__m128 sub_0000000142CE0730(__m128, float);   // 0x0000000142CE0730
// iblis: differs a struct is passed by value

// 0x000000014402E450
void* sub_000000014402E450(Object_14402E450* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 aLocal4[] = { nLocal1, nLocal2, sub_0000000142CE0730(nLocal1, bcGetX(nLocal2)), sub_0000000141123920(nLocal1, bcGetY(nLocal2)), sub_00000001411239C0(nLocal1, bcGetZ(nLocal2)), sub_0000000142CE0730(nLocal2, bcGetX(nLocal1)), sub_0000000141123920(nLocal2, bcGetY(nLocal1)), sub_00000001411239C0(nLocal2, bcGetZ(nLocal1)) };
    Object_14402E450_1* pLocal3 = (Object_14402E450_1*)aLocal4;
    Object_14402E450_2* pLocal5 = (Object_14402E450_2*)pLocal3;
    void* pLocal6 = &pLocal3->n80;
    for (; pLocal5 != pLocal6; pLocal5 = (Object_14402E450_2*)(&pLocal5->n10))
    {
        Object_14402E450_3* pLocal7 = (Object_14402E450_3*)pLocal5;
        __m128 nLocal8 = sub_0000000141123AD0((Object_141123AD0_1*)pArg3, pLocal7->n00);
        pLocal7->n00 = nLocal8;
    }
    Object_14402E450_4 tLocal9;
    tLocal9 = *(Object_14402E450_4*)g_00000001489ECAF0;
    Object_14402E450_6* pLocal10 = (Object_14402E450_6*)aLocal4;
    Object_14402E450_7* pLocal11 = (Object_14402E450_7*)pLocal10;
    void* pLocal12 = &pLocal10->n80;
    for (; pLocal11 != pLocal12; pLocal11 = (Object_14402E450_7*)(&pLocal11->n10))
    {
        Object_14402E450_8* pLocal13 = (Object_14402E450_8*)pLocal11;
        __m128 nLocal14 = sub_0000000141123480(tLocal9.n00, pLocal13->n00);
        tLocal9.n00 = nLocal14;
        __m128 nLocal15 = sub_0000000141123440(tLocal9.n10, pLocal13->n00);
        tLocal9.n10 = nLocal15;
    }
    *(Object_14402E450_4*)pArg2 = tLocal9;
    return pArg2;
}

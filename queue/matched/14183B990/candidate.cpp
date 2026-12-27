// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14184BD40;
struct Object_14183B990;
struct Object_14183B990_1;
struct Object_14183B990_2;
struct Object_14183B990_3;
struct Object_14183B990_4;
struct Object_14183B990_5;
struct Object_14183B990_6;
struct Object_14183B990
{
    __m128 n00;                         // 0x00
};
struct Object_14183B990_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    char n20;                           // 0x20
    char _unk0x21[0x17];
    int n38;                            // 0x38
    char _unk0x3C[0x1C];
    float f58;                          // 0x58
    char _unk0x5C[0x3C];
    char n98;                           // 0x98
};
struct Object_14183B990_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14183B990_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x19B];
    char n1AC;                          // 0x1AC
};
struct Object_14183B990_4
{
    __m128 n00;                         // 0x00
};
struct Object_14183B990_5
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    char _unk0x14[0xC];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xB];
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3F];
    __m128 n130;                        // 0x130
    char _unk0x140[0x10];
};
struct Object_14183B990_6
{
    long long _unk0x00[4];
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool dmGTZ(void*);   // 0x00000001418046C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141839220(void*, void*, void*);   // 0x0000000141839220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
float sub_0000000141848820(void*);   // 0x0000000141848820
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418636C0(void*, void*, void*, void*, unsigned char);   // 0x00000001418636C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418D6FA0(void*, void*);   // 0x00000001418D6FA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14183B990_6 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014183B990
void sub_000000014183B990(Object_14183B990_1* pArg1, Object_14183B990_2* pArg2, Object_14183B990* pArg3, Object_14183B990_4* pArg4, float fArg5)
{
    __m128 nLocal1 = g_0000000145FF0D20;
    __m128 nLocal2 = pArg3->n00;
    if (dmAll_EQ3(&nLocal2, &nLocal1))
    {
        return;
    }
    if (pArg1->n20 == 4 || pArg1->n20 == 3)
    {
        return;
    }
    if (pArg1->n98 != 1 || pArg1->f58 == 0.0f)
    {
        return;
    }
    void* pLocal3 = &pArg2->n5F8;
    Object_14183B990_3* pLocal4 = (Object_14183B990_3*)((Object_141824F90*)pLocal3)->sub_0000000141824F90(pArg1->n38);
    if (pLocal4->n1AC)
    {
        return;
    }
    __m128 nLocal5 = sub_0000000141123A60(fArg5);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = pArg4->n00;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    Object_14183B990_5 tLocal9;
    tLocal9.n20 = nLocal8;
    __m128 nLocal10 = nLocal5;
    __m128 nLocal11 = pArg4->n00;
    __m128 nLocal12 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal11), (Object_141110BF0_1*)(&nLocal10));
    tLocal9.n30 = nLocal12;
    if (!sub_00000001418376D0(&pArg1->n00, &tLocal9.n20))
    {
        return;
    }
    sub_0000000141848820(&tLocal9);
    tLocal9.f10 = fArg5;
    tLocal9.n00 = pArg4->n00;
    sub_0000000141847F90(&tLocal9.n40);
    sub_000000014184BD40((Object_14184BD40*)(&tLocal9.nC0));
    tLocal9.nCC = 1;
    *(Object_14183B990_6*)(&tLocal9.n40) = *(Object_14183B990_6*)sub_0000000141839220(pArg1, &tLocal9.nD0, pArg2);
    sub_00000001418D6FA0(&tLocal9.n60, &tLocal9);
    *(Object_14183B990_6*)(&tLocal9.n80) = *(Object_14183B990_6*)(&pLocal4->n10);
    *(Object_14183B990_6*)(&tLocal9.nA0) = g_000000014826EEC0;
    sub_00000001418DB810(&tLocal9.nF0, &tLocal9.n40);
    __m128 nLocal13 = tLocal9.n130;
    if (dmGTZ(&nLocal13))
    {
        return;
    }
    __m128 nLocal14 = pArg4->n00;
    __m128 nLocal15 = pArg3->n00;
    __m128 nLocal16 = sub_0000000141123A60(pArg1->f58);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal15;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal14;
    __m128 nLocal23 = nLocal21;
    sub_00000001418636C0(pLocal4, pArg2, &nLocal23, &nLocal22, 1);
}

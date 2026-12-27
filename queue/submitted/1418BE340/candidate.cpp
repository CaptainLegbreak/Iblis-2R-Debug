// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418250F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141877A20;
struct Object_1418BE340;
struct Object_1418BE340_1;
struct Object_1418BE340_2;
struct Object_1418BE340_3;
struct Object_1418BE340_2;
struct Object_1418BE340_5;
struct Object_1418BE340_6;
struct Object_1418BE340
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418BE340_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_1418BE340_2
{
    long long _unk0x00[8];
};
struct Object_1418BE340_3
{
    void* _unk0x00[8];
};
struct Object_1418BE340_5
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
};
struct Object_1418BE340_6
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
bool dmEQ(void*, void*);   // 0x00000001418043C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141839FB0(void*, void*, void*);   // 0x0000000141839FB0
// iblis: differs the types here are placeholders, and the code is the same
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000141877A20(Object_141877A20*, void*);   // 0x0000000141877A20

// 0x00000001418BE340
void sub_00000001418BE340(Object_1418BE340_1* pArg1, Object_1418BE340_5* pArg2, Object_1418BE340* pArg3)
{
    __m128 nLocal1 = pArg3->n10;
    __m128 nLocal2 = bcNormalize4(&nLocal1);
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = pArg3->n00;
    __m128 nLocal6;
    __m128 nLocal5;
    __m128 nLocal8;
    __m128 nLocal7;
    if (dmAll_EQ3(&nLocal4, &nLocal3) && ((nLocal5 = pArg1->n00, nLocal6 = pArg3->n10, dmEQ(&nLocal6, &nLocal5)) || (nLocal7 = pArg1->n00, nLocal8 = nLocal2, dmEQ(&nLocal8, &nLocal7))))
    {
        return;
    }
    pArg1->n00 = nLocal2;
    pArg1->n10 = pArg3->n00;
    Object_1418BE340_3 tLocal9;
    Object_1418BE340_2 tLocal10;
    tLocal10 = *(Object_1418BE340_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal9), (Object_141837540_1*)pArg3);
    int nLocal11 = pArg1->n24;
    void* pLocal12;
    for (; nLocal11 != -1; pLocal12 = &pArg2->n628, nLocal11 = ((Object_1418BE340_6*)sub_00000001418250F0((Object_1418250F0*)pLocal12, nLocal11))->n3C)
    {
        void* pLocal13 = &pArg2->n628;
        void* pLocal14 = sub_00000001418250F0((Object_1418250F0*)pLocal13, nLocal11);
        sub_0000000141839FB0(pLocal14, pArg2, &tLocal10);
        sub_0000000141877A20((Object_141877A20*)pLocal14, &pArg2->n520);
    }
    pArg2->n500 = 1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1418250F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_1418631E0;
struct Object_1418631E0_1;
struct Object_1418631E0_2;
struct Object_1418631E0_3;
struct Object_1418631E0_2;
struct Object_1418631E0_5;
struct Object_1418631E0_6;
struct Object_1418631E0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418631E0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0xB8];
    int n158;                           // 0x158
};
struct Object_1418631E0_2
{
    long long _unk0x00[8];
};
struct Object_1418631E0_3
{
    void* _unk0x00[8];
};
struct Object_1418631E0_5
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                 // 0x628
};
struct Object_1418631E0_6
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit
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
bool sub_0000000141877A20(void*, void*);   // 0x0000000141877A20
// iblis: differs the result is used here

// 0x00000001418631E0
int sub_00000001418631E0(Object_1418631E0_1* pArg1, Object_1418631E0_5* pArg2, Object_1418631E0* pArg3)
{
    __m128 nLocal2 = pArg3->n10;
    __m128 nLocal3 = bcNormalize4(&nLocal2);
    __m128 nLocal4 = pArg1->n10;
    __m128 nLocal5 = pArg3->n00;
    __m128 nLocal8;
    __m128 nLocal6;
    __m128 nLocal7;
    __m128 nLocal9;
    if (dmAll_EQ3(&nLocal5, &nLocal4) && ((nLocal6 = pArg1->n20, nLocal7 = pArg3->n10, dmEQ(&nLocal7, &nLocal6)) || (nLocal8 = pArg1->n20, nLocal9 = nLocal3, dmEQ(&nLocal9, &nLocal8))))
    {
        return 0;
    }
    pArg1->n20 = nLocal3;
    pArg1->n10 = pArg3->n00;
    pArg1->n60 = pArg1->n20;
    pArg1->n90 = pArg1->n60;
    __m128 nLocal10 = pArg1->n70;
    __m128 nLocal11 = sub_00000001414E75F0(&pArg1->n10, &nLocal10);
    pArg1->n50 = nLocal11;
    pArg1->n80 = pArg1->n50;
    Object_1418631E0_2 tLocal13;
    Object_1418631E0_3 tLocal12;
    tLocal13 = *(Object_1418631E0_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal12), (Object_141837540_1*)(&pArg1->n10));
    int nLocal1 = 0;
    int nLocal14 = pArg1->n158;
    void* pLocal15;
    for (; nLocal14 != -1; pLocal15 = &pArg2->n628, nLocal14 = ((Object_1418631E0_6*)sub_00000001418250F0((Object_1418250F0*)pLocal15, nLocal14))->n3C)
    {
        void* pLocal16 = &pArg2->n628;
        void* pLocal17 = sub_00000001418250F0((Object_1418250F0*)pLocal16, nLocal14);
        sub_0000000141839FB0(pLocal17, pArg2, &tLocal13);
        unsigned char nLocal18 = (unsigned char)sub_0000000141877A20(pLocal17, &pArg2->n520);
        nLocal1 += nLocal18;
    }
    pArg2->n500 = 1;
    return nLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141921A20;
struct Object_141921A20_1;
struct Object_141921A20_2;
struct Object_141921A20_3;
struct Object_141921A20_4;
struct Object_141921A20_5;
struct Object_141921A20
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141921A20_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141921A20_1
{
    char _unk0x00[0xB0];
    Object_141921A20_2 aB0[1];
};
struct Object_141921A20_3
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
};
struct Object_141921A20_4
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_141921A20_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};

extern __m128 g_0000000146000E70;   // 0x0000000146000E70
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x0000000141921A20
float sub_0000000141921A20(Object_141921A20_3* pArg1, Object_141921A20* pArg2, Object_141921A20_1* pArg3)
{
    void* pLocal2 = &pArg2->n5F8;
    Object_141921A20_4* pLocal3 = (Object_141921A20_4*)sub_0000000141907820(pLocal2, pArg3->aB0[0].n00);
    void* pLocal4 = &pArg2->n5F8;
    Object_141921A20_5* pLocal5 = (Object_141921A20_5*)sub_0000000141907820(pLocal4, pArg3->aB0[1].n00);
    __m128 nLocal6 = pArg1->n20;
    __m128 nLocal7 = pLocal3->n20;
    __m128 nLocal8 = sub_00000001414DD330(&nLocal7, &nLocal6);
    __m128 nLocal9 = pArg1->n40;
    __m128 nLocal10 = pLocal5->n20;
    __m128 nLocal11 = sub_00000001414DD330(&nLocal10, &nLocal9);
    __m128 nLocal12 = g_0000000146000E70;
    __m128 nLocal13 = nLocal8;
    __m128 nLocal14 = sub_00000001414DD6D0(&nLocal13, &nLocal12);
    __m128 nLocal15 = g_0000000146000E70;
    __m128 nLocal16 = nLocal11;
    __m128 nLocal17 = sub_00000001414DD6D0(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = nLocal14;
    __m128 nLocal20 = bcCross(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    float fLocal22 = sub_000000014184C6B0(&nLocal21);
    __m128 nLocal23 = nLocal17;
    __m128 nLocal24 = nLocal14;
    float fLocal25 = sub_00000001418372F0(&nLocal24, &nLocal23);
    float fLocal1 = sub_00000001418A1D40(fLocal22, fLocal25);
    return fLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14188B730;
struct Object_1418E9660;
struct Object_1418E9ED0;
struct Object_1419578E0_3;
struct Object_1419578E0_4;
struct Object_141941DD0;
struct Object_141941DD0_1;
struct Object_141941DD0_2;
struct Object_141941DD0_3;
struct Object_141941DD0_4;
struct Object_141941DD0_5;
struct Object_141941DD0_6;
struct Object_141941DD0_7;
struct Object_141941DD0
{
    char _unk0x00[0xF6];
    short nF6;                          // 0xF6
};
struct Object_141941DD0_1
{
    __m128 n00;                         // 0x00
};
struct Object_141941DD0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
struct Object_141941DD0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_141941DD0_4
{
    void* _unk0x00[10];
};
struct Object_141941DD0_5
{
    __m128 _unk0x00;
    __m128 _unk0x10;
};
struct Object_141941DD0_6
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x18];
};
struct Object_141941DD0_7
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};

__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
void* sub_000000014188B730(void*, Object_14188B730*);   // 0x000000014188B730
void* sub_00000001418E9660(Object_1418E9660*);   // 0x00000001418E9660
void sub_00000001418E9720(void*);   // 0x00000001418E9720
void sub_00000001418E9ED0(Object_1418E9ED0*, void*, void*, void*, void*);   // 0x00000001418E9ED0
void sub_00000001419578E0(Object_1419578E0_4*, void*, void*, Object_1419578E0_3*);   // 0x00000001419578E0

// 0x0000000141941DD0
void sub_0000000141941DD0(Object_141941DD0* pArg1, void* pArg2, Object_141941DD0_7* pArg3, Object_141941DD0_1* pArg4)
{
    pArg1->nF6 = 0;
    __m128 nLocal1;
    sub_000000014188B730(pArg3, (Object_14188B730*)(&nLocal1));
    __m128 nLocal2 = sub_0000000141110BB0(pArg4->n00, ((__m128*)pArg3)[0]);
    if (0.0f > sub_00000001418372F0(nLocal1, nLocal2))
    {
        return;
    }
    void* pLocal3 = pArg3;
    Object_141941DD0_2 tLocal4;
    tLocal4.n00 = 1;
    tLocal4.n01 = 0;
    tLocal4.n02 = 0;
    tLocal4.n03 = 2;
    tLocal4.n04 = 255;
    tLocal4.n05 = 1;
    tLocal4.n06 = 1;
    tLocal4.n07 = 5;
    tLocal4.n08 = 1;
    tLocal4.n09 = 1;
    tLocal4.n0A = 0;
    tLocal4.n0B = 4;
    tLocal4.n0C = 255;
    tLocal4.n0D = 2;
    tLocal4.n0E = 2;
    tLocal4.n0F = 1;
    tLocal4.n10 = 1;
    tLocal4.n11 = 2;
    tLocal4.n12 = 0;
    tLocal4.n13 = 0;
    tLocal4.n14 = 255;
    tLocal4.n15 = 0;
    tLocal4.n16 = 3;
    tLocal4.n17 = 3;
    Object_141941DD0_3 tLocal5;
    tLocal5.n00 = 0;
    tLocal5.n01 = 1;
    Object_141941DD0_4 tLocal6;
    sub_00000001418E9660((Object_1418E9660*)(&tLocal6));
    Object_141941DD0_5 tLocal7;
    sub_00000001418E9ED0((Object_1418E9ED0*)(&tLocal6), pLocal3, &tLocal7, &tLocal4, &tLocal5);
    sub_00000001419578E0((Object_1419578E0_4*)pArg1, pArg2, &tLocal6, (Object_1419578E0_3*)pArg4);
    int nLocal8 = 0;
    for (; nLocal8 < pArg1->nF6; ++nLocal8)
    {
        ((Object_141941DD0_6*)pArg1)[nLocal8].n14 = pArg3->n7C;
    }
    sub_00000001418E9720(&tLocal6);
}

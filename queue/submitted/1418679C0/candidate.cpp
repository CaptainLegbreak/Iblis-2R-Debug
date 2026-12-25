// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418679C0;
struct Object_1418679C0_1;
struct Object_1418679C0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x20];
    __m128 n40;                         // 0x40
    char _unk0x50[0x130];
    float f180;                         // 0x180
    float f184;                         // 0x184
    char _unk0x188[0x29];
    unsigned char n1B1;                 // 0x1B1
};
struct Object_1418679C0_1
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF48E0;   // 0x0000000145FF48E0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool dmGT(void*, void*);   // 0x0000000141804650
void sub_00000001418777B0(void*, void*, void*);   // 0x00000001418777B0

// 0x00000001418679C0
unsigned char sub_00000001418679C0(Object_1418679C0* pArg1, Object_1418679C0_1* pArg2)
{
    if (!pArg1->n1B1)
    {
        return 0;
    }
    __m128 nLocal1 = sub_0000000141123A60(pArg1->f180);
    __m128 nLocal2 = sub_0000000141123A60(pArg1->f184);
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5;
    sub_00000001418777B0(pArg1, &nLocal5, &nLocal4);
    __m128 nLocal6 = pArg1->n40;
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = sub_00000001413D5490(&nLocal7);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = nLocal2;
    __m128 nLocal11 = sub_00000001414DCC20(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal5;
    __m128 nLocal13 = sub_00000001413D5490(&nLocal12);
    __m128 nLocal14 = nLocal11;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_0000000141110BF0(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = pArg2->n00;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = g_0000000145FF48E0;
    __m128 nLocal21 = g_0000000145FF48E0;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal1;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = nLocal19;
    unsigned char nLocal28 = (unsigned char)dmGT(&nLocal27, &nLocal26);
    return (unsigned char)nLocal28;
}

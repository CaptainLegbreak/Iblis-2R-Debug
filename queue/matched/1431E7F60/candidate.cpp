// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1431E7F60;
struct Object_1431E7F60_1;
struct Object_1431E7F60_2;
struct Object_1431E7F60_2
{
    int _unk0x00[3];
};
struct Object_1431E7F60
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    Object_1431E7F60_2 a20[1];
};
struct Object_1431E7F60_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

__m128 sub_00000001431E7C90(void*);   // 0x00000001431E7C90
__m128 sub_00000001431E7E10(void*);   // 0x00000001431E7E10

// 0x00000001431E7F60
void sub_00000001431E7F60(Object_1431E7F60* pArg1, Object_1431E7F60_1* pArg2)
{
    __m128 nLocal1 = sub_00000001431E7C90(&pArg1->n04);
    pArg2->n00 = nLocal1;
    __m128 nLocal2 = sub_00000001431E7E10(&pArg1->n10);
    pArg2->n10 = nLocal2;
    float aLocal3[4];
    aLocal3[0] = ((float*)(&pArg1->a20[0]))[0];
    aLocal3[1] = ((float*)(&pArg1->a20[1]))[1];
    aLocal3[2] = ((float*)(&pArg1->a20[2]))[2];
    __m128 nLocal4 = sub_00000001431E7C90(aLocal3);
    pArg2->n20 = nLocal4;
}

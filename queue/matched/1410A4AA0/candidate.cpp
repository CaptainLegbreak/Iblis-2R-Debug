// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141420710;
struct Object_1410A4AA0;
struct Object_1410A4AA0_1;
struct Object_1410A4AA0_2;
struct Object_1410A4AA0_3;
struct Object_1410A4AA0_4;
struct Object_1410A4AA0_5;
struct Object_1410A4AA0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1410A4AA0_1
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A4AA0_2
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410A4AA0_3
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_1410A4AA0_4
{
    int _unk0x00[3];
};
struct Object_1410A4AA0_5
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141128750(void*);   // 0x0000000141128750
void* sub_0000000141129B60(void*, void*);   // 0x0000000141129B60
__m128 sub_0000000141420710(Object_141420710*, float);   // 0x0000000141420710
float sub_0000000141420A60(float);   // 0x0000000141420A60

// 0x00000001410A4AA0
void* sub_00000001410A4AA0(Object_1410A4AA0_1* pArg1, void* pArg2, Object_1410A4AA0_2* pArg3, Object_1410A4AA0 tArg4)
{
    float fLocal1 = sub_0000000141420A60(tArg4.f04);
    float fLocal2 = sub_0000000141420A60(tArg4.f00);
    __m128 nLocal3 = bcVecSet(fLocal2, 0.0f, fLocal1, 0.0f);
    void* pLocal4 = &pArg1->n2B0;
    Object_1410A4AA0_3* pLocal5 = (Object_1410A4AA0_3*)sub_0000000141129B60(pLocal4, &pArg3->n1C0);
    if (pLocal5 != sub_0000000141128750(&pArg1->n2B0))
    {
        __m128 nLocal6 = nLocal3;
        __m128 nLocal7 = sub_0000000141420710((Object_141420710*)(&nLocal6), pLocal5->f38);
        nLocal3 = nLocal7;
    }
    __m128 nLocal8 = nLocal3;
    Object_1410A4AA0_5 tLocal9;
    *(Object_1410A4AA0_4*)pArg2 = *(Object_1410A4AA0_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal9), &nLocal8);
    return pArg2;
}

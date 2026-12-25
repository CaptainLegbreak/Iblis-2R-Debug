// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141858020;
struct Object_141854210;
struct Object_141854210_1;
struct Object_141854210_2;
struct Object_141854210_3;
struct Object_141854210_4;
struct Object_141854210_5;
struct Object_141854210
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x127];
    void* p140;                         // 0x140
};
#pragma pack(push, 1)
struct Object_141854210_1
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    char _unk0x24[0x10];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141854210_2
{
    float f00;                          // 0x00
};
struct Object_141854210_3
{
    float f00;                          // 0x00
};
struct Object_141854210_4
{
    float f00;                          // 0x00
};
struct Object_141854210_5
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
};

void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
void* sub_0000000141858020(Object_141858020*, int);   // 0x0000000141858020
int sub_0000000141859990(void*);   // 0x0000000141859990
__m128 sub_000000014186AEA0(void*);   // 0x000000014186AEA0
// iblis: differs structs passed by value are written the way the compiler passes them
__m128 sub_000000014186B1C0(void*);   // 0x000000014186B1C0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000141854210
void sub_0000000141854210(Object_141854210* pArg1, float fArg2, Object_141854210_2* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(0.026909776f);
    __m128 nLocal2 = sub_0000000141123A60(0.00761543633f);
    int nLocal3 = sub_0000000141859990(&pArg1->n18);
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        void* pLocal5 = &pArg1->n18;
        void* pLocal6 = ((Object_141854210_1*)sub_0000000141858020((Object_141858020*)pLocal5, nLocal4))->p34;
        __m128 nLocal7 = sub_000000014186AEA0(pLocal6);
        if (dmGT(bcLenSquared3(sub_000000014186B1C0(pLocal6)), nLocal2) || dmGT(bcLenSquared3(nLocal7), nLocal1))
        {
            void* pLocal8 = &pArg1->n18;
            ((Object_141854210_1*)sub_0000000141858020((Object_141858020*)pLocal8, nLocal4))->f20 = 0.0f;
            pArg3->f00 = 0.0f;
        }
        else
        {
            void* pLocal9 = &pArg1->n18;
            Object_141854210_3* pLocal10 = (Object_141854210_3*)(&((Object_141854210_1*)sub_0000000141858020((Object_141858020*)pLocal9, nLocal4))->f20);
            pLocal10->f00 += fArg2;
            void* pLocal11 = &pArg1->n18;
            pArg3->f00 = ((Object_141854210_4*)sub_00000001405EDAB0((float*)pArg3, &((Object_141854210_1*)sub_0000000141858020((Object_141858020*)pLocal11, nLocal4))->f20))->f00;
        }
    }
    Object_141854210_5* pLocal12 = (Object_141854210_5*)pArg1->p140;
    while (pLocal12)
    {
        sub_0000000141854210((Object_141854210*)pLocal12, fArg2, pArg3);
        pLocal12 = (Object_141854210_5*)pLocal12->p150;
    }
}

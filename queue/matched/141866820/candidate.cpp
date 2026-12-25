// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1418250F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141866820;
struct Object_141866820_1;
struct Object_141866820_2;
struct Object_141866820_3;
struct Object_141866820_2;
struct Object_141866820_5;
struct Object_141866820_2;
struct Object_141866820_7;
struct Object_141866820_8;
struct Object_141866820
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141866820_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5F];
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0xB8];
    int n158;                           // 0x158
};
struct Object_141866820_2
{
    long long _unk0x00[8];
};
struct Object_141866820_3
{
    void* _unk0x00[8];
};
struct Object_141866820_5
{
    void* _unk0x00[8];
};
struct Object_141866820_7
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141866820_8
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_000000014183A210(void*, void*, void*, void*);   // 0x000000014183A210

// 0x0000000141866820
void sub_0000000141866820(Object_141866820_1* pArg1, Object_141866820_7* pArg2)
{
    Object_141866820 tLocal1;
    tLocal1.n10 = pArg1->n90;
    __m128 nLocal2 = pArg1->n70;
    __m128 nLocal3 = tLocal1.n10;
    __m128 nLocal4 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal3), (Object_1414DD6D0_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = pArg1->n80;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    tLocal1.n00 = nLocal7;
    Object_141866820_2 tLocal9;
    Object_141866820_3 tLocal8;
    tLocal9 = *(Object_141866820_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal8), (Object_141837540_1*)(&tLocal1));
    Object_141866820_5 tLocal10;
    Object_141866820_2 tLocal11;
    tLocal11 = *(Object_141866820_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal10), (Object_141837540_1*)(&pArg1->n10));
    int nLocal12 = pArg1->n158;
    while (nLocal12 != -1)
    {
        void* pLocal13 = &pArg2->n628;
        Object_141866820_8* pLocal14 = (Object_141866820_8*)sub_00000001418250F0((Object_1418250F0*)pLocal13, nLocal12);
        sub_000000014183A210(pLocal14, pArg2, &tLocal9, &tLocal11);
        nLocal12 = pLocal14->n3C;
    }
}

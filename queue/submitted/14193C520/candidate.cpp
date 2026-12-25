// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_14193C520;
struct Object_14193C520_1;
struct Object_14193C520_2;
struct Object_14193C520_3;
struct Object_14193C520_4;
struct Object_14193C520_5;
struct Object_14193C520_6;
struct Object_14193C520_7;
struct Object_14193C520
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    int n38;                            // 0x38
};
struct Object_14193C520_1
{
    long long _unk0x00[62];
};
struct Object_14193C520_2
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    char _unk0xF0[0xA0];
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    char _unk0x1B0[0x20];
    void* p1D0;                         // 0x1D0
    char _unk0x1D8[0x10];
    int n1E8;                           // 0x1E8
    short n1EC;                         // 0x1EC
};
struct Object_14193C520_3
{
    long long _unk0x00[12];
};
struct Object_14193C520_4
{
    long long _unk0x00[12];
};
struct Object_14193C520_5
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
};
struct Object_14193C520_6
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
    char _unk0x20[0x10];
};
struct Object_14193C520_7
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
};

__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
float bcGetW(void*);   // 0x0000000141802A90

// 0x000000014193C520
void sub_000000014193C520(Object_14193C520* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n38; ++nLocal1)
    {
        Object_14193C520_2* pLocal2 = (Object_14193C520_2*)((Object_14193C520_1*)pArg1->p18 + nLocal1);
        Object_14193C520_7* pLocal3 = (Object_14193C520_7*)pLocal2->p1D0;
        int nLocal4 = 0;
        for (; nLocal4 < pLocal2->n1EC; ++nLocal4)
        {
            Object_14193C520_5* pLocal5 = (Object_14193C520_5*)((Object_14193C520_3*)(&((Object_14193C520_4*)pArg1->p28)[pLocal2->n1E8]) + nLocal4);
            __m128 nLocal6 = pLocal5->n40;
            ((Object_14193C520_6*)pLocal3)[nLocal4].f1C = bcGetW(&nLocal6);
        }
        __m128 nLocal7 = pLocal2->nE0;
        __m128 nLocal8 = pLocal2->n190;
        __m128 nLocal9 = sub_00000001414E7590((Object_1414E7590*)(&nLocal8));
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal7;
        __m128 nLocal12 = nLocal10;
        __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
        __m128 nLocal14 = pLocal2->nD0;
        __m128 nLocal15 = pLocal2->n190;
        __m128 nLocal16 = sub_00000001414E7560((Object_1414E7560*)(&nLocal15));
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = nLocal14;
        __m128 nLocal19 = nLocal17;
        __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
        __m128 nLocal21 = nLocal13;
        __m128 nLocal22 = nLocal20;
        __m128 nLocal23 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal22), (Object_141110BF0_1*)(&nLocal21));
        pLocal3->nD0 = nLocal23;
        __m128 nLocal24 = pLocal2->n190;
        pLocal3->fF0 = bcGetW(&nLocal24);
        pLocal3->nE0 = pLocal2->n1A0;
    }
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7350;
struct Object_1417EDAC0;
struct Object_1417EDAC0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    char _unk0x48[0x94];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0x24];
    void* p108;                         // 0x108
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
bool dmGT(void*, void*);   // 0x0000000141804650
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40

// 0x00000001417EDAC0
void sub_00000001417EDAC0(Object_1417EDAC0* pArg1, float fArg2)
{
    if (1.1920929e-07f > fArg2)
    {
        return;
    }
    __m128 nLocal1 = sub_0000000141123A60(fArg2);
    int nLocal2 = pArg1->nE2;
    for (; nLocal2 < pArg1->nDC; ++nLocal2)
    {
        short nLocal3 = (short)((unsigned short*)pArg1->p40)[nLocal2];
        if (nLocal3 == -1)
        {
            continue;
        }
        __m128 nLocal4 = sub_0000000141123A60(((float*)pArg1->p30)[nLocal2]);
        __m128 nLocal5 = ((__m128*)pArg1->p108)[nLocal2];
        __m128 nLocal6 = ((__m128*)pArg1->p108)[(long long)nLocal3];
        __m128 nLocal7 = nLocal6;
        __m128 nLocal8 = nLocal5;
        __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal9;
        __m128 nLocal12 = bcDot3(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal9;
        if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal13)))
        {
            __m128 nLocal14 = nLocal4;
            __m128 nLocal15 = nLocal4;
            __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
            __m128 nLocal17 = nLocal16;
            __m128 nLocal18 = nLocal12;
            if (dmGT(&nLocal18, &nLocal17))
            {
                __m128 nLocal19 = nLocal12;
                __m128 nLocal20 = nLocal9;
                __m128 nLocal21 = sub_0000000141805E40(&nLocal20, &nLocal19);
                nLocal9 = nLocal21;
                __m128 nLocal22 = nLocal9;
                __m128 nLocal23 = nLocal4;
                __m128 nLocal24 = sub_00000001414DCC20(&nLocal23, &nLocal22);
                __m128 nLocal25 = nLocal24;
                __m128 nLocal26 = nLocal6;
                __m128 nLocal27 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal26), (Object_141110BF0_1*)(&nLocal25));
                __m128 nLocal28 = nLocal5;
                __m128 nLocal29 = nLocal27;
                __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
                __m128 nLocal31 = nLocal30;
                __m128 nLocal32 = nLocal1;
                __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
                __m128 nLocal34 = nLocal33;
                __m128 nLocal35 = nLocal5;
                __m128 nLocal36 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal35), (Object_141110BF0_1*)(&nLocal34));
                ((__m128*)pArg1->p108)[nLocal2] = nLocal36;
            }
        }
    }
}

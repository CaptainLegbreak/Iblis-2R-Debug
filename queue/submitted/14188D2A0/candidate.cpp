// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414E7260;
struct Object_14188D2A0;
struct Object_14188D2A0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    int n38;                            // 0x38
    char _unk0x3C[0x14];
    __m128 n50;                         // 0x50
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool bcIsFinite4(void*);   // 0x00000001418031A0
bool dmGEZ(void*);   // 0x00000001418045E0
bool dmLT(void*, void*);   // 0x0000000141804E10
bool sub_0000000141837210(void*, void*);   // 0x0000000141837210

// 0x000000014188D2A0
bool sub_000000014188D2A0(Object_14188D2A0* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2;
    __m128 nLocal3;
    __m128 nLocal4;
    int nLocal5;
    if (bcIsFinite3((Object_1414E7260*)(&nLocal1)) && (nLocal2 = pArg1->n10, bcIsFinite3((Object_1414E7260*)(&nLocal2))) && (nLocal3 = pArg1->n50, bcIsFinite4(&nLocal3)) && (nLocal4 = pArg1->n20, bcIsFinite4(&nLocal4)))
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    unsigned char nLocal6 = *(unsigned char*)((char*)&nLocal5 + 0);
    __m128 nLocal7 = sub_0000000141123A60(328084.0f);
    __m128 nLocal8 = pArg1->n00;
    __m128 nLocal9 = pArg1->n10;
    __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = sub_00000001414E70E0(&nLocal11);
    __m128 nLocal13 = nLocal7;
    __m128 nLocal14 = nLocal12;
    __m128 nLocal19;
    __m128 nLocal16;
    __m128 nLocal17;
    __m128 nLocal18;
    __m128 nLocal15;
    __m128 nLocal20;
    int nLocal21;
    if (sub_0000000141837210(&nLocal14, &nLocal13) && (nLocal15 = pArg1->n50, dmGEZ(&nLocal15)) && (nLocal16 = nLocal7, nLocal17 = pArg1->n50, dmLT(&nLocal17, &nLocal16)) && (nLocal18 = pArg1->n20, dmGEZ(&nLocal18)) && (nLocal19 = nLocal7, nLocal20 = pArg1->n20, dmLT(&nLocal20, &nLocal19)))
    {
        nLocal21 = 1;
    }
    else
    {
        nLocal21 = 0;
    }
    unsigned char nLocal22 = *(unsigned char*)((char*)&nLocal21 + 0);
    return nLocal6 && nLocal22 && pArg1->n38 <= 64;
}

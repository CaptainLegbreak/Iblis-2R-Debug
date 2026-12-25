// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141806670;
struct Object_141806670
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0xC];
    int n30;                            // 0x30
    char _unk0x34[0x1C];
    float f50;                          // 0x50
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsFinite3(void*);   // 0x00000001414E7260
bool bcIsFinite(float);   // 0x0000000141803290
bool sub_0000000141837210(void*, void*);   // 0x0000000141837210

// 0x0000000141806670
bool sub_0000000141806670(Object_141806670* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2;
    int nLocal3;
    if (bcIsFinite3(&nLocal1) && (nLocal2 = pArg1->n10, bcIsFinite3(&nLocal2)) && bcIsFinite(pArg1->f50) && bcIsFinite(pArg1->f20))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 0;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
    __m128 nLocal5 = sub_0000000141123A60(328084.0f);
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = pArg1->n10;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal8;
    __m128 nLocal10 = sub_00000001414E70E0(&nLocal9);
    __m128 nLocal11 = nLocal5;
    __m128 nLocal12 = nLocal10;
    bool nLocal13 = sub_0000000141837210(&nLocal12, &nLocal11) && pArg1->f50 >= 0.0f && 328084.0f > pArg1->f50 && pArg1->f20 >= 0.0f && 328084.0f >= pArg1->f20;
    return nLocal4 && nLocal13 && pArg1->n30 <= 64;
}

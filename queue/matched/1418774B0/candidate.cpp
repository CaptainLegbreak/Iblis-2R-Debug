// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418774B0;
struct Object_1418774B0_1;
struct Object_1418774B0
{
    char _unk0x00[0x140];
    __m128 n140;                        // 0x140
    char _unk0x150[0x5E];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
};
struct Object_1418774B0_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0

// 0x00000001418774B0
void sub_00000001418774B0(Object_1418774B0* pArg1, void* pArg2, Object_1418774B0_1* pArg3, unsigned char nArg4)
{
    if (!pArg1->n1AF)
    {
        return;
    }
    if (nArg4)
    {
        sub_0000000141863EC0(pArg1, pArg2, 1);
    }
    if (pArg1->n1AE)
    {
        __m128 nLocal1 = pArg3->n00;
        __m128 nLocal2 = pArg1->n140;
        __m128 nLocal3 = sub_000000014046D1B0(&nLocal2, &nLocal1);
        pArg1->n140 = nLocal3;
    }
}

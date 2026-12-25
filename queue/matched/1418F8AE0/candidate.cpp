// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418F8AE0;
struct Object_1418F8AE0_1;
struct Object_1418F8AE0_2;
struct Object_1418F8AE0_3;
struct Object_1418F8AE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x34];
    void* p48;                          // 0x48
    char _unk0x50[0xC30];
    __m128 nC80;                        // 0xC80
};
struct Object_1418F8AE0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418F8AE0_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418F8AE0_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};

__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0

// 0x00000001418F8AE0
void sub_00000001418F8AE0(Object_1418F8AE0* pArg1, Object_1418F8AE0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n10; ++nLocal1)
    {
        __m128 nLocal2 = pArg2->n00;
        __m128 nLocal3 = ((Object_1418F8AE0_2*)pArg1->p08)[nLocal1].n30;
        __m128 nLocal4 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal3), (Object_141110BF0_1*)(&nLocal2));
        ((Object_1418F8AE0_2*)pArg1->p08)[nLocal1].n30 = nLocal4;
    }
    Object_1418F8AE0_3* pLocal5 = (Object_1418F8AE0_3*)pArg1->p48;
    for (; pLocal5; pLocal5 = (Object_1418F8AE0_3*)pLocal5->p20)
    {
        __m128 nLocal6 = pArg2->n00;
        __m128 nLocal7 = pLocal5->n40;
        __m128 nLocal8 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal7), (Object_141110BF0_1*)(&nLocal6));
        pLocal5->n40 = nLocal8;
        pLocal5->n50 = pLocal5->n50;
    }
    __m128 nLocal9 = pArg2->n00;
    __m128 nLocal10 = pArg1->nC80;
    __m128 nLocal11 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal10), (Object_141110BF0_1*)(&nLocal9));
    pArg1->nC80 = nLocal11;
}

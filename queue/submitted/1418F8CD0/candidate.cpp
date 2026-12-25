// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1418F8CD0;
struct Object_1418F8CD0_1;
struct Object_1418F8CD0_2;
struct Object_1418F8CD0_3;
struct Object_1418F8CD0_4;
struct Object_1418F8CD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1418F8CD0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    char _unk0x40[0x8];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
};
struct Object_1418F8CD0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418F8CD0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418F8CD0_4
{
    long long _unk0x00[10];
};

extern __m128 g_0000000145FFE400;   // 0x0000000145FFE400
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool sub_0000000141837210(void*, void*);   // 0x0000000141837210
bool dmLEZ(void*);   // 0x0000000141893E30

// 0x00000001418F8CD0
void sub_00000001418F8CD0(Object_1418F8CD0* pArg1, Object_1418F8CD0_2* pArg2, Object_1418F8CD0_3* pArg3)
{
    if (!pArg1->n10)
    {
        return;
    }
    __m128 nLocal1 = g_0000000145FFE400;
    __m128 nLocal2 = g_0000000145FFE400;
    __m128 nLocal3 = sub_00000001418004B0(&nLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n10; ++nLocal4)
    {
        __m128 nLocal5 = ((Object_1418F8CD0_1*)pArg1->p08)[nLocal4].n30;
        __m128 nLocal6 = nLocal1;
        __m128 nLocal7 = sub_0000000141123480((Object_141123480*)(&nLocal6), (Object_141123480_1*)(&nLocal5));
        nLocal1 = nLocal7;
        __m128 nLocal8 = ((Object_1418F8CD0_1*)pArg1->p08)[nLocal4].n30;
        __m128 nLocal9 = nLocal3;
        __m128 nLocal10 = sub_0000000141123440((Object_141123440*)(&nLocal9), (Object_141123440_1*)(&nLocal8));
        nLocal3 = nLocal10;
    }
    __m128 nLocal11 = nLocal1;
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
    __m128 nLocal14 = pArg2->n00;
    if (dmLEZ(&nLocal14))
    {
        __m128 nLocal15 = pArg3->n00;
        if (dmLEZ(&nLocal15))
        {
            return;
        }
    }
    __m128 nLocal16 = pArg3->n00;
    __m128 nLocal17 = nLocal13;
    __m128 nLocal18 = pArg2->n00;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal16;
    __m128 nLocal22 = nLocal20;
    __m128 nLocal23 = sub_0000000141123440((Object_141123440*)(&nLocal22), (Object_141123440_1*)(&nLocal21));
    int nLocal24 = 0;
    for (; nLocal24 < pArg1->n10; ++nLocal24)
    {
        if (((Object_1418F8CD0_1*)pArg1->p08)[nLocal24].n48)
        {
            continue;
        }
        __m128 nLocal25 = ((Object_1418F8CD0_1*)pArg1->p08)[nLocal24].n30;
        int nLocal26 = nLocal24 + 1;
        for (; nLocal26 < pArg1->n10; ++nLocal26)
        {
            if (((Object_1418F8CD0_1*)pArg1->p08)[nLocal26].n48)
            {
                continue;
            }
            __m128 nLocal27 = ((Object_1418F8CD0_1*)pArg1->p08)[nLocal26].n30;
            __m128 nLocal28 = nLocal25;
            __m128 nLocal29 = nLocal27;
            __m128 nLocal30 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal29), (Object_141110BB0_1*)(&nLocal28));
            __m128 nLocal31 = nLocal30;
            __m128 nLocal32 = sub_00000001414E70E0(&nLocal31);
            __m128 nLocal33 = nLocal23;
            __m128 nLocal34 = nLocal32;
            if (sub_0000000141837210(&nLocal34, &nLocal33))
            {
                ((Object_1418F8CD0_1*)pArg1->p08)[nLocal26].n48 = 1;
            }
        }
    }
    int nLocal35 = 0;
    int nLocal36 = 0;
    for (; nLocal36 < pArg1->n10; ++nLocal36)
    {
        if (!((Object_1418F8CD0_1*)pArg1->p08)[nLocal36].n48)
        {
            *(Object_1418F8CD0_4*)((Object_1418F8CD0_1*)pArg1->p08 + nLocal35) = *(Object_1418F8CD0_4*)((Object_1418F8CD0_1*)pArg1->p08 + nLocal36);
            ++nLocal35;
        }
    }
    pArg1->n10 = nLocal35;
}

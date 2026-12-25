// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1417DF9C0;
struct Object_1417DF9C0_1;
struct Object_1417DF9C0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1417DF9C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x60];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x88];
    void* p108;                         // 0x108
};

extern __m128 g_0000000145FECBE0;   // 0x0000000145FECBE0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_0000000141804070(void*);   // 0x0000000141804070

// 0x00000001417DF9C0
void sub_00000001417DF9C0(Object_1417DF9C0_1* pArg1, void* pArg2, short nArg3, float fArg4)
{
    __m128 nLocal1 = sub_0000000141123A60(fArg4);
    int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        Object_1417DF9C0* pLocal3 = (Object_1417DF9C0*)((int*)pArg2 + nLocal2);
        int nLocal4 = pLocal3->n00;
        int nLocal5 = pLocal3->n02;
        int nLocal6 = nLocal4;
        for (; nLocal6 < nLocal5; ++nLocal6)
        {
            short nLocal7 = (short)((unsigned short*)pArg1->p70)[nLocal6 * 2];
            short nLocal8 = (short)((unsigned short*)pArg1->p70)[nLocal6 * 2 + 1];
            __m128 nLocal9 = ((__m128*)pArg1->p108)[(long long)nLocal7];
            __m128 nLocal10 = ((__m128*)pArg1->p108)[(long long)nLocal8];
            __m128 nLocal11 = sub_0000000141123A60(((float*)pArg1->p78)[nLocal6]);
            __m128 nLocal12 = nLocal9;
            __m128 nLocal13 = nLocal10;
            __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
            __m128 nLocal15 = nLocal14;
            __m128 nLocal16 = sub_00000001413D5490(&nLocal15);
            __m128 nLocal17 = g_0000000145FECBE0;
            __m128 nLocal18 = nLocal16;
            __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
            __m128 nLocal20 = nLocal19;
            __m128 nLocal21 = nLocal14;
            __m128 nLocal22 = bcSplat((Object_1418004F0*)(&nLocal21), (Object_1418004F0_1*)(&nLocal20));
            __m128 nLocal23 = nLocal11;
            __m128 nLocal24 = nLocal16;
            __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
            __m128 nLocal26 = nLocal25;
            __m128 nLocal27 = nLocal1;
            __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
            __m128 nLocal29 = nLocal22;
            __m128 nLocal30 = nLocal28;
            __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
            __m128 nLocal32 = sub_0000000141123A60(((float*)pArg1->p08)[(long long)nLocal7]);
            __m128 nLocal33 = sub_0000000141123A60(((float*)pArg1->p08)[(long long)nLocal8]);
            __m128 nLocal34 = nLocal33;
            __m128 nLocal35 = nLocal32;
            __m128 nLocal36 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal35), (Object_141110BF0_1*)(&nLocal34));
            __m128 nLocal37 = nLocal36;
            __m128 nLocal38 = sub_0000000141804070(&nLocal37);
            __m128 nLocal39 = nLocal31;
            __m128 nLocal40 = nLocal38;
            __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
            __m128 nLocal42 = nLocal41;
            __m128 nLocal43 = nLocal32;
            __m128 nLocal44 = sub_00000001414DCC20(&nLocal43, &nLocal42);
            __m128 nLocal45 = nLocal41;
            __m128 nLocal46 = nLocal33;
            __m128 nLocal47 = sub_00000001414DCC20(&nLocal46, &nLocal45);
            __m128 nLocal48 = nLocal44;
            sub_0000000141801700((Object_141801700*)(&nLocal9), (Object_141801700_1*)(&nLocal48));
            __m128 nLocal49 = nLocal47;
            sub_0000000141801750((Object_141801750*)(&nLocal10), (Object_141801750_1*)(&nLocal49));
            ((__m128*)pArg1->p108)[(long long)nLocal7] = nLocal9;
            ((__m128*)pArg1->p108)[(long long)nLocal8] = nLocal10;
        }
    }
}

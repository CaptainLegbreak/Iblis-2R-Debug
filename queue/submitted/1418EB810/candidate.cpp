// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_14182FF80;
struct Object_141830200;
struct Object_1418EB810;
struct Object_1418EB810_1;
struct Object_1418EB810
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};
struct Object_1418EB810_1
{
    __m128 n00;                         // 0x00
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6A0;   // 0x0000000145FFD6A0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200

// 0x00000001418EB810
float sub_00000001418EB810(Object_1418EB810* pArg1, Object_1418EB810_1* pArg2)
{
    __m128 nLocal1 = g_0000000145FFD3E0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n34; ++nLocal2)
    {
        int nLocal3 = sub_000000014182FF80((Object_14182FF80*)pArg1, nLocal2);
        int nLocal4 = nLocal3;
        __m128 nLocal5;
        ((Object_141830370*)pArg1)->sub_0000000141830370(&nLocal5, nLocal4);
        nLocal4 = sub_0000000141830200((Object_141830200*)pArg1, nLocal4);
        __m128 nLocal6;
        ((Object_141830370*)pArg1)->sub_0000000141830370(&nLocal6, nLocal4);
        nLocal4 = sub_0000000141830200((Object_141830200*)pArg1, nLocal4);
        do
        {
            __m128 nLocal7;
            ((Object_141830370*)pArg1)->sub_0000000141830370(&nLocal7, nLocal4);
            __m128 nLocal8 = nLocal5;
            __m128 nLocal9 = nLocal6;
            __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
            __m128 nLocal11 = nLocal5;
            __m128 nLocal12 = nLocal7;
            __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
            __m128 nLocal14 = nLocal13;
            __m128 nLocal15 = nLocal10;
            __m128 nLocal16 = bcCross(&nLocal15, &nLocal14);
            __m128 nLocal17 = pArg2->n00;
            __m128 nLocal18 = nLocal16;
            __m128 nLocal19 = bcDot3(&nLocal18, &nLocal17);
            __m128 nLocal20 = g_0000000145FFD3E0;
            __m128 nLocal21 = nLocal19;
            __m128 nLocal22 = sub_0000000141123440((Object_141123440*)(&nLocal21), (Object_141123440_1*)(&nLocal20));
            __m128 nLocal23 = nLocal22;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal23));
            nLocal6 = nLocal7;
            nLocal4 = sub_0000000141830200((Object_141830200*)pArg1, nLocal4);
        } while (nLocal4 != nLocal3);
    }
    __m128 nLocal24 = nLocal1;
    __m128 nLocal25 = g_0000000145FFD6A0;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    nLocal1 = nLocal26;
    __m128 nLocal27 = nLocal1;
    return bcGetX(&nLocal27);
}

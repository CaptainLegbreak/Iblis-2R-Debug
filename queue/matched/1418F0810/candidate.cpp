// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418F0810;
struct Object_1418F0810_1;
struct Object_1418F0810_2;
struct Object_1418F0810_3;
struct Object_1418F0810
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0810_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0810_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0810_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFD690;   // 0x0000000145FFD690
extern __m128 g_0000000145FFD6A0;   // 0x0000000145FFD6A0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001417ADDD0(void*, void*, void*);   // 0x00000001417ADDD0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700

// 0x00000001418F0810
__m128 sub_00000001418F0810(void* pArg1, Object_1418F0810_3* pArg2, Object_1418F0810* pArg3, Object_1418F0810_1* pArg4, Object_1418F0810_2* pArg5)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg4->n00;
    __m128 nLocal3 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal2), (Object_141110BB0_1*)(&nLocal1));
    __m128 nLocal4 = pArg3->n00;
    __m128 nLocal5 = pArg5->n00;
    __m128 nLocal6 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal5), (Object_141110BB0_1*)(&nLocal4));
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal8), (Object_141110BB0_1*)(&nLocal7));
    __m128 nLocal10 = nLocal3;
    __m128 nLocal11 = nLocal6;
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = sub_00000001417ADDD0(&nLocal12, &nLocal11, &nLocal10);
    __m128 nLocal14 = g_0000000145FFD690;
    __m128 nLocal15 = g_0000000145FFD6A0;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal13;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = pArg2->n00;
    __m128 nLocal21 = pArg5->n00;
    __m128 nLocal22 = pArg4->n00;
    __m128 nLocal23 = pArg3->n00;
    __m128 nLocal24 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal23), (Object_141110BF0_1*)(&nLocal22));
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal21;
    __m128 nLocal27 = nLocal25;
    __m128 nLocal28 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal27), (Object_141110BF0_1*)(&nLocal26));
    __m128 nLocal29 = nLocal28;
    __m128 nLocal30 = nLocal20;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal31), (Object_141110BF0_1*)(&nLocal30));
    __m128 nLocal33 = g_0000000145FFD6A0;
    __m128 nLocal34 = g_0000000145FFD6A0;
    __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal19;
    __m128 nLocal37 = nLocal35;
    __m128 nLocal38 = sub_00000001414DCC20(&nLocal37, &nLocal36);
    __m128 nLocal39 = nLocal32;
    __m128 nLocal40 = nLocal38;
    __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal41;
    sub_0000000141801700((Object_141801700*)pArg1, (Object_141801700_1*)(&nLocal42));
    return nLocal19;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141805A50;
struct Object_14188FA20;
struct Object_14188FA20_1;
struct Object_14188FA20_2;
struct Object_14188FA20_3;
struct Object_14188FA20_4;
struct Object_14188FA20
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14188FA20_1
{
    long long _unk0x00[8];
};
struct Object_14188FA20_2
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    char _unk0x90[0x10];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x10];
};
struct Object_14188FA20_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14188FA20_4
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF6200;   // 0x0000000145FF6200
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141805A50(void*, Object_141805A50*);   // 0x0000000141805A50

// 0x000000014188FA20
void* sub_000000014188FA20(void* pArg1, Object_14188FA20* pArg2, Object_14188FA20_3* pArg3)
{
    __m128 nLocal1 = pArg2->n10;
    Object_14188FA20_2 tLocal2;
    *(Object_14188FA20_1*)(&tLocal2.n60) = *(Object_14188FA20_1*)sub_0000000141805A50(&tLocal2, (Object_141805A50*)(&nLocal1));
    __m128 nLocal3 = tLocal2.n60;
    __m128 nLocal4 = sub_00000001414E70E0(&nLocal3);
    tLocal2.nA0 = nLocal4;
    __m128 nLocal5 = tLocal2.n70;
    __m128 nLocal6 = sub_00000001414E70E0(&nLocal5);
    tLocal2.nB0 = nLocal6;
    __m128 nLocal7 = tLocal2.n80;
    __m128 nLocal8 = sub_00000001414E70E0(&nLocal7);
    tLocal2.nC0 = nLocal8;
    __m128 nLocal9 = pArg3->n10;
    __m128 nLocal10 = pArg3->n00;
    __m128 nLocal11 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal10), (Object_141110BF0_1*)(&nLocal9));
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = g_0000000145FF6200;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = pArg3->n00;
    __m128 nLocal16 = pArg3->n10;
    __m128 nLocal17 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal16), (Object_141110BB0_1*)(&nLocal15));
    __m128 nLocal18 = nLocal17;
    __m128 nLocal19 = g_0000000145FF6200;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal14;
    __m128 nLocal22 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, (Object_1414E75F0_1*)(&nLocal21));
    __m128 nLocal23 = nLocal20;
    __m128 nLocal24 = sub_0000000141450650(&tLocal2.nA0, &nLocal23);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal22;
    __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
    tLocal2.n40 = nLocal27;
    __m128 nLocal28 = nLocal24;
    __m128 nLocal29 = nLocal22;
    __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
    tLocal2.n50 = nLocal30;
    *(Object_14188FA20_4*)pArg1 = *(Object_14188FA20_4*)(&tLocal2.n40);
    return pArg1;
}

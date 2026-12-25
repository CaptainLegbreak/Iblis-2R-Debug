// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141805A50;
struct Object_14188E3A0;
struct Object_14188E3A0_1;
struct Object_14188E3A0_2;
struct Object_14188E3A0_3;
struct Object_14188E3A0_4;
struct Object_14188E3A0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14188E3A0_1
{
    long long _unk0x00[8];
};
struct Object_14188E3A0_2
{
    void* _unk0x00[8];
};
struct Object_14188E3A0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_14188E3A0_4
{
    long long _unk0x00[4];
};

__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
void* sub_0000000141805A50(void*, Object_141805A50*);   // 0x0000000141805A50

// 0x000000014188E3A0
void* sub_000000014188E3A0(Object_14188E3A0* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->n10;
    Object_14188E3A0_2 tLocal2;
    Object_14188E3A0_3 tLocal3;
    *(Object_14188E3A0_1*)(&tLocal3) = *(Object_14188E3A0_1*)sub_0000000141805A50(&tLocal2, (Object_141805A50*)(&nLocal1));
    __m128 nLocal4 = tLocal3.n00;
    __m128 nLocal5 = sub_00000001414E70E0(&nLocal4);
    tLocal3.n00 = nLocal5;
    __m128 nLocal6 = tLocal3.n10;
    __m128 nLocal7 = sub_00000001414E70E0(&nLocal6);
    tLocal3.n10 = nLocal7;
    __m128 nLocal8 = tLocal3.n20;
    __m128 nLocal9 = sub_00000001414E70E0(&nLocal8);
    tLocal3.n20 = nLocal9;
    __m128 nLocal10 = pArg1->n20;
    __m128 nLocal11 = sub_0000000141450650(&tLocal3, &nLocal10);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = pArg1->n00;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    tLocal3.n40 = nLocal14;
    __m128 nLocal15 = nLocal11;
    __m128 nLocal16 = pArg1->n00;
    __m128 nLocal17 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal16), (Object_141110BF0_1*)(&nLocal15));
    tLocal3.n50 = nLocal17;
    *(Object_14188E3A0_4*)pArg2 = *(Object_14188E3A0_4*)(&tLocal3.n40);
    return pArg2;
}

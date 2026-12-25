// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14188BD10;
struct Object_14188BD10_1;
struct Object_14188BD10_2;
struct Object_1418ED1C0;
struct Object_1418ED1C0_1;
struct Object_1418ED1C0_2;
struct Object_1418ED1C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1418ED1C0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418ED1C0_2
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FFD6C0;   // 0x0000000145FFD6C0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_0000000141805290(void*, void*, void*);   // 0x0000000141805290
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_000000014188BD10(Object_14188BD10*, Object_14188BD10_1*, Object_14188BD10_2*);   // 0x000000014188BD10

// 0x00000001418ED1C0
void* sub_00000001418ED1C0(Object_1418ED1C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    __m128 nLocal1 = g_0000000145FFD6C0;
    __m128 nLocal2 = g_0000000145FFD6C0;
    __m128 nLocal3 = sub_00000001418004B0(&nLocal2);
    int nLocal4 = pArg1->n30;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        __m128 nLocal6 = ((__m128*)pArg1->p10)[nLocal5];
        __m128 nLocal7 = nLocal6;
        __m128 nLocal8 = sub_0000000141123AD0(pArg3, &nLocal7);
        __m128 nLocal9 = nLocal6;
        __m128 nLocal10 = sub_0000000141123AD0(pArg4, &nLocal9);
        __m128 nLocal11 = nLocal10;
        __m128 nLocal12 = nLocal8;
        __m128 nLocal13 = nLocal1;
        __m128 nLocal14 = sub_000000014188BD10((Object_14188BD10*)(&nLocal13), (Object_14188BD10_1*)(&nLocal12), (Object_14188BD10_2*)(&nLocal11));
        nLocal1 = nLocal14;
        __m128 nLocal15 = nLocal10;
        __m128 nLocal16 = nLocal8;
        __m128 nLocal17 = nLocal3;
        __m128 nLocal18 = sub_0000000141805290(&nLocal17, &nLocal16, &nLocal15);
        nLocal3 = nLocal18;
    }
    __m128 nLocal19 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal1;
    __m128 nLocal22 = sub_0000000141110BB0(&nLocal21, &nLocal20);
    Object_1418ED1C0_1 tLocal23;
    tLocal23.n00 = nLocal22;
    __m128 nLocal24 = nLocal19;
    __m128 nLocal25 = nLocal3;
    __m128 nLocal26 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal25), (Object_141110BF0_1*)(&nLocal24));
    tLocal23.n10 = nLocal26;
    *(Object_1418ED1C0_2*)pArg2 = *(Object_1418ED1C0_2*)(&tLocal23);
    return pArg2;
}

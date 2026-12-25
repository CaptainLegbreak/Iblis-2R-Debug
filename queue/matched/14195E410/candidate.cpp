// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1418041C0;
struct Object_14184C3B0;
struct Object_1418EE740;
struct Object_1418EE740_1;
struct Object_1418EE740_2;
struct Object_14195E410;
struct Object_14195E410_1;
struct Object_14195E410
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    __m128 n90;                         // 0x90
};
struct Object_14195E410_1
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
int sub_00000001418EE740(Object_1418EE740*, Object_1418EE740_2*, Object_1418EE740_1*);   // 0x00000001418EE740

// 0x000000014195E410
void sub_000000014195E410(Object_14195E410* pArg1, Object_14195E410_1* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p80;
    __m128 nLocal2;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal1, &nLocal2, nArg3);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = sub_0000000141450650(&pArg1->n40, &nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_00000001418004B0(&nLocal5);
    void* pLocal7 = pArg1->p88;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal10;
    int nLocal9 = sub_00000001418EE740((Object_1418EE740*)pLocal7, (Object_1418EE740_2*)(&nLocal10), (Object_1418EE740_1*)(&nLocal8));
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = sub_0000000141123AD0(&pArg1->n00, &nLocal11);
    __m128 nLocal13 = pArg1->n90;
    __m128 nLocal14 = nLocal2;
    __m128 nLocal15 = sub_00000001418041C0((Object_1418041C0*)(&nLocal14));
    __m128 nLocal16 = nLocal12;
    __m128 nLocal17 = nLocal2;
    __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal15;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal13;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
    pArg2->n10 = nArg3;
    pArg2->n14 = nLocal9;
    pArg2->n18 = 1;
    pArg2->n00 = nLocal25;
}

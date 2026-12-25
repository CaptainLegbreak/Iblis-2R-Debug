// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14195FD10;
struct Object_14195FD10_1;
struct Object_14195FD10_2;
struct Object_14195FD10_3;
struct Object_14195FD10_4;
struct Object_14195FD10
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14195FD10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};
struct Object_14195FD10_2
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_14195FD10_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_14195FD10_4
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    char _unk0x18[0x18];
};

__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void sub_000000014184C3B0(void*, void*, int);   // 0x000000014184C3B0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001418EE9B0(void*, void*, int);   // 0x00000001418EE9B0
void sub_000000014195F350(void*, void*, int, void*, int, void*, void*);   // 0x000000014195F350

// 0x000000014195FD10
void sub_000000014195FD10(Object_14195FD10_1* pArg1, Object_14195FD10_2* pArg2, Object_14195FD10* pArg3)
{
    int nLocal1 = pArg3->n14;
    void* pLocal2 = pArg1->p88;
    __m128 nLocal3;
    sub_000000014184C3B0(pLocal2, &nLocal3, nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_0000000141450650(&pArg1->n00, &nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_00000001418004B0(&nLocal6);
    void* pLocal8 = pArg1->p80;
    __m128 nLocal9 = nLocal7;
    int nLocal10 = sub_00000001418EE9B0(pLocal8, &nLocal9, pArg3->n10);
    sub_000000014195F350(pArg1, pArg2, nLocal1, pArg1->p88, nLocal10, pArg1->p80, &pArg1->n40);
    __m128 nLocal11 = pArg2->nC0;
    __m128 nLocal12 = sub_0000000141450650(&pArg1->n00, &nLocal11);
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = sub_00000001418004B0(&nLocal13);
    pArg2->nC0 = nLocal14;
    int nLocal15 = 0;
    for (; nLocal15 < pArg2->nF6; ++nLocal15)
    {
        Object_14195FD10_3 tLocal16;
        tLocal16.p08 = ((Object_14195FD10_4*)pArg2)[nLocal15].p10;
        tLocal16.n04 = 0;
        tLocal16.n00 = *(unsigned char*)((char*)&tLocal16 + 9);
        tLocal16.n01 = *(unsigned char*)((char*)&tLocal16 + 8);
        tLocal16.n02 = *(unsigned char*)((char*)&tLocal16 + 11);
        tLocal16.n03 = *(unsigned char*)((char*)&tLocal16 + 10);
        ((Object_14195FD10_4*)pArg2)[nLocal15].p10 = (void*)(*(long long*)((char*)&tLocal16 + 0));
        __m128 nLocal17 = ((Object_14195FD10_4*)pArg2)[nLocal15].n00;
        __m128 nLocal18 = sub_0000000141123AD0(&pArg1->n00, &nLocal17);
        ((Object_14195FD10_4*)pArg2)[nLocal15].n00 = nLocal18;
    }
}

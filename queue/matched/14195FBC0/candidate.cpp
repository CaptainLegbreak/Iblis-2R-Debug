// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14184C3B0;
struct Object_14195FBC0;
struct Object_14195FBC0_1;
struct Object_14195FBC0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14195FBC0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};

__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_000000014184C3B0(Object_14184C3B0*, void*, int);   // 0x000000014184C3B0
int sub_00000001418EE9B0(void*, void*, int);   // 0x00000001418EE9B0
void sub_000000014195F350(void*, void*, int, void*, int, void*, void*);   // 0x000000014195F350

// 0x000000014195FBC0
void sub_000000014195FBC0(Object_14195FBC0_1* pArg1, void* pArg2, Object_14195FBC0* pArg3)
{
    int nLocal1 = pArg3->n10;
    void* pLocal2 = pArg1->p80;
    __m128 nLocal3;
    sub_000000014184C3B0((Object_14184C3B0*)pLocal2, &nLocal3, nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_0000000141450650(&pArg1->n40, &nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_00000001418004B0(&nLocal6);
    void* pLocal8 = pArg1->p88;
    __m128 nLocal9 = nLocal7;
    int nLocal10 = sub_00000001418EE9B0(pLocal8, &nLocal9, pArg3->n14);
    sub_000000014195F350(pArg1, pArg2, nLocal1, pArg1->p80, nLocal10, pArg1->p88, pArg1);
}

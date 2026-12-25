// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141948E90;
struct Object_141948E90_1;
struct Object_141948E90_2;
struct Object_141948E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7F];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
};
struct Object_141948E90_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_141948E90_2
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418041C0(void*);   // 0x00000001418041C0
void sub_000000014184C3B0(void*, void*, int);   // 0x000000014184C3B0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001418F0580(void*, void*, void*);   // 0x00000001418F0580
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141948E90
void* sub_0000000141948E90(Object_141948E90* pArg1, Object_141948E90_2* pArg2, Object_141948E90_1* pArg3, int nArg4)
{
    void* pLocal1 = pArg1->p100;
    __m128 nLocal2;
    sub_000000014184C3B0(pLocal1, &nLocal2, nArg4);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = sub_0000000141450650(&pArg1->n00, &nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_00000001418004B0(&nLocal5);
    void* pLocal7 = &pArg1->n80;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal10;
    int nLocal9 = sub_00000001418F0580(pLocal7, &nLocal10, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = sub_0000000141123AD0(&pArg1->n40, &nLocal11);
    __m128 nLocal13 = pArg1->n110;
    __m128 nLocal14 = nLocal2;
    __m128 nLocal15 = sub_00000001418041C0(&nLocal14);
    __m128 nLocal16 = nLocal12;
    __m128 nLocal17 = nLocal2;
    __m128 nLocal18 = bcDot3(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal15;
    __m128 nLocal20 = nLocal18;
    __m128 nLocal21 = sub_0000000141110BB0(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal13;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = sub_0000000141110BB0(&nLocal24, &nLocal23);
    pArg3->n00 = nLocal6;
    pArg3->n20 = nLocal9;
    pArg3->n24 = nArg4;
    pArg3->n28 = 2;
    pArg3->n10 = nLocal25;
    pArg2->n00 = nLocal6;
    return pArg2;
}

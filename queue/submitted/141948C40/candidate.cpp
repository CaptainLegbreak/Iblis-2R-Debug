// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418041C0;
struct Object_1418EE740;
struct Object_1418EE740_1;
struct Object_1418EE740_2;
struct Object_141948C40;
struct Object_141948C40_1;
struct Object_141948C40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x6F];
    __m128 aB0[5];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    __m128 n110;                        // 0x110
};
struct Object_141948C40_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
int sub_00000001418EE740(Object_1418EE740*, Object_1418EE740_2*, Object_1418EE740_1*);   // 0x00000001418EE740

// 0x0000000141948C40
void sub_0000000141948C40(Object_141948C40* pArg1, Object_141948C40_1* pArg2)
{
    __m128 nLocal1 = pArg1->aB0[0];
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = sub_0000000141450650(&pArg1->n40, &nLocal2);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001418004B0(&nLocal4);
    void* pLocal6 = pArg1->p100;
    __m128 nLocal7 = nLocal5;
    __m128 nLocal9;
    int nLocal8 = sub_00000001418EE740((Object_1418EE740*)pLocal6, (Object_1418EE740_2*)(&nLocal9), (Object_1418EE740_1*)(&nLocal7));
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = sub_0000000141123AD0(&pArg1->n00, &nLocal10);
    __m128 nLocal12 = pArg1->n110;
    __m128 nLocal13 = nLocal1;
    __m128 nLocal14 = sub_00000001418041C0((Object_1418041C0*)(&nLocal13));
    __m128 nLocal15 = nLocal11;
    __m128 nLocal16 = nLocal1;
    __m128 nLocal17 = bcDot3(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal12;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141110BB0(&nLocal23, &nLocal22);
    pArg2->n00 = nLocal1;
    pArg2->n10 = nLocal24;
    pArg2->n20 = 0;
    pArg2->n24 = nLocal8;
    pArg2->n28 = 1;
}

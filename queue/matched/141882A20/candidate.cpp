// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141882A20;
struct Object_141882A20_1;
struct Object_141882A20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141882A20_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B40;   // 0x0000000145FF5B40
extern __m128 g_0000000145FF5B50;   // 0x0000000145FF5B50
extern __m128 g_0000000145FF5B60;   // 0x0000000145FF5B60
extern __m128 g_0000000145FF5BC0;   // 0x0000000145FF5BC0
extern __m128 g_0000000145FF5BE0;   // 0x0000000145FF5BE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLT(void*, void*);   // 0x0000000141804E10
void sub_000000014188E590(void*, void*, int);   // 0x000000014188E590

// 0x0000000141882A20
void sub_0000000141882A20(Object_141882A20_1* pArg1, void* pArg2, int nArg3)
{
    Object_141882A20 tLocal1;
    sub_000000014188E590(&tLocal1, pArg2, nArg3);
    __m128 nLocal2 = tLocal1.n20;
    __m128 nLocal3 = tLocal1.n00;
    __m128 nLocal4 = g_0000000145FF5B40;
    __m128 nLocal5 = tLocal1.n10;
    __m128 nLocal6 = sub_00000001414DD6D0(&nLocal5, &nLocal4);
    __m128 aLocal7[3];
    aLocal7[0] = nLocal6;
    __m128 nLocal8 = g_0000000145FF5B50;
    __m128 nLocal9 = tLocal1.n10;
    __m128 nLocal10 = sub_00000001414DD6D0(&nLocal9, &nLocal8);
    aLocal7[1] = nLocal10;
    __m128 nLocal11 = g_0000000145FF5B60;
    __m128 nLocal12 = tLocal1.n10;
    __m128 nLocal13 = sub_00000001414DD6D0(&nLocal12, &nLocal11);
    aLocal7[2] = nLocal13;
    int nLocal14 = -1;
    __m128 nLocal15 = g_0000000145FF5BE0;
    __m128 nLocal16 = nLocal2;
    __m128 nLocal17 = sub_00000001414E7560((Object_1414E7560*)(&nLocal16));
    __m128 aLocal18[3];
    aLocal18[0] = nLocal17;
    __m128 nLocal19 = nLocal2;
    __m128 nLocal20 = sub_00000001414E7590((Object_1414E7590*)(&nLocal19));
    aLocal18[1] = nLocal20;
    __m128 nLocal21 = nLocal2;
    __m128 nLocal22 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal21));
    aLocal18[2] = nLocal22;
    int nLocal23 = 0;
    for (; nLocal23 < 3; ++nLocal23)
    {
        int nLocal24 = (nLocal23 + 1) % 3;
        int nLocal25 = (nLocal23 + 2) % 3;
        __m128 nLocal26 = aLocal7[nLocal24];
        __m128 nLocal27 = aLocal7[nLocal25];
        __m128 nLocal28 = aLocal18[nLocal25];
        __m128 nLocal29 = aLocal18[nLocal24];
        __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal30;
        __m128 nLocal32 = g_0000000145FF5BC0;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        __m128 nLocal34 = g_0000000145FF5BE0;
        __m128 nLocal35 = sub_00000001418004B0(&nLocal34);
        int nLocal36 = 0;
        for (; nLocal36 < nArg3; ++nLocal36)
        {
            __m128 nLocal37 = nLocal3;
            __m128 nLocal38 = ((__m128*)pArg2)[nLocal36];
            __m128 nLocal39 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal38), (Object_141110BB0_1*)(&nLocal37));
            __m128 nLocal40 = nLocal26;
            __m128 nLocal41 = nLocal39;
            __m128 nLocal42 = bcDot3(&nLocal41, &nLocal40);
            __m128 nLocal43 = nLocal27;
            __m128 nLocal44 = nLocal39;
            __m128 nLocal45 = bcDot3(&nLocal44, &nLocal43);
            __m128 nLocal46 = nLocal33;
            __m128 nLocal47 = nLocal33;
            __m128 nLocal48 = sub_00000001414DCC20(&nLocal47, &nLocal46);
            __m128 nLocal49 = nLocal45;
            __m128 nLocal50 = nLocal45;
            __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
            __m128 nLocal52 = nLocal42;
            __m128 nLocal53 = nLocal42;
            __m128 nLocal54 = sub_00000001414DCC20(&nLocal53, &nLocal52);
            __m128 nLocal55 = nLocal51;
            __m128 nLocal56 = nLocal54;
            __m128 nLocal57 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal56), (Object_141110BF0_1*)(&nLocal55));
            __m128 nLocal58 = nLocal48;
            __m128 nLocal59 = nLocal57;
            __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
            __m128 nLocal61 = nLocal60;
            __m128 nLocal62 = nLocal35;
            __m128 nLocal63 = sub_0000000141123440((Object_141123440*)(&nLocal62), (Object_141123440_1*)(&nLocal61));
            nLocal35 = nLocal63;
        }
        __m128 nLocal64 = nLocal15;
        __m128 nLocal65 = nLocal35;
        if (dmLT(&nLocal65, &nLocal64))
        {
            nLocal14 = nLocal23;
            nLocal15 = nLocal35;
        }
    }
    int nLocal66 = (nLocal14 + 1) % 3;
    int nLocal67 = (nLocal14 + 2) % 3;
    __m128 nLocal68 = aLocal18[nLocal67];
    __m128 nLocal69 = aLocal18[nLocal66];
    __m128 nLocal70 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal69), (Object_141110BF0_1*)(&nLocal68));
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = g_0000000145FF5BC0;
    __m128 nLocal73 = sub_00000001414DCC20(&nLocal72, &nLocal71);
    __m128 nLocal74 = nLocal73;
    pArg1->f20 = bcGetX(&nLocal74);
    __m128 nLocal75 = nLocal73;
    __m128 nLocal76 = aLocal18[nLocal14];
    __m128 nLocal77 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal76), (Object_141110BB0_1*)(&nLocal75));
    __m128 nLocal78 = nLocal77;
    __m128 nLocal79 = g_0000000145FF5B20;
    __m128 nLocal80 = sub_0000000141123440((Object_141123440*)(&nLocal79), (Object_141123440_1*)(&nLocal78));
    __m128 nLocal81 = aLocal7[nLocal14];
    __m128 nLocal82 = nLocal81;
    __m128 nLocal83 = nLocal80;
    __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
    __m128 nLocal85 = nLocal84;
    __m128 nLocal86 = nLocal3;
    __m128 nLocal87 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal86), (Object_141110BB0_1*)(&nLocal85));
    pArg1->n00 = nLocal87;
    __m128 nLocal88 = nLocal81;
    __m128 nLocal89 = nLocal80;
    __m128 nLocal90 = sub_00000001414DCC20(&nLocal89, &nLocal88);
    __m128 nLocal91 = nLocal90;
    __m128 nLocal92 = nLocal3;
    __m128 nLocal93 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal92), (Object_141110BF0_1*)(&nLocal91));
    pArg1->n10 = nLocal93;
}

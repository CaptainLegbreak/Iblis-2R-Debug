// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418D7390;
struct Object_1418D7390_1;
struct Object_1418D7390_2;
struct Object_1418D7390_3;
struct Object_1418D7BE0;
struct Object_1418D7BE0_1;
struct Object_1418D7BE0_2;
struct Object_1418D7BE0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418D7BE0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418D7BE0_2
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    char _unk0x14[0xC];
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    char _unk0x34[0xC];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCDF0;   // 0x0000000145FFCDF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
__m128 sub_0000000141802A30(void*, void*, void*);   // 0x0000000141802A30
// iblis: differs the object is seen here through a placeholder type of this unit
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLTZ(void*);   // 0x0000000141804E80
float sub_0000000141848820(void*);   // 0x0000000141848820
__m128 sub_00000001418D7390(Object_1418D7390_2*, Object_1418D7390_3*, Object_1418D7390*, Object_1418D7390_1*);   // 0x00000001418D7390

// 0x00000001418D7BE0
__m128 sub_00000001418D7BE0(void* pArg1, void* pArg2, Object_1418D7BE0* pArg3, Object_1418D7BE0_1* pArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg3->n10;
    __m128 nLocal3 = pArg4->n00;
    __m128 nLocal4 = pArg4->n10;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal3;
    __m128 nLocal9 = nLocal4;
    __m128 nLocal10 = sub_0000000141110BB0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = nLocal1;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal7;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = bcDot3(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal10;
    __m128 nLocal18 = nLocal10;
    __m128 nLocal19 = bcDot3(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal16;
    unsigned char nLocal21 = (unsigned char)bcIsZeroSafe3(&nLocal20);
    __m128 nLocal22 = nLocal19;
    unsigned char nLocal23 = (unsigned char)bcIsZeroSafe3(&nLocal22);
    Object_1418D7BE0_2 tLocal24;
    sub_0000000141848820(&tLocal24.n20);
    sub_0000000141848820(&tLocal24);
    tLocal24.f30 = pArg3->f20;
    tLocal24.f10 = pArg4->f20;
    if (!nLocal21 && !nLocal23)
    {
        tLocal24.n20 = nLocal1;
        tLocal24.n00 = nLocal3;
        __m128 nLocal25 = sub_00000001418D7390((Object_1418D7390_2*)pArg1, (Object_1418D7390_3*)pArg2, (Object_1418D7390*)(&tLocal24.n20), (Object_1418D7390_1*)(&tLocal24));
        return nLocal25;
    }
    __m128 nLocal26 = nLocal10;
    __m128 nLocal27 = nLocal13;
    __m128 nLocal28 = bcDot3(&nLocal27, &nLocal26);
    __m128 nLocal29;
    __m128 nLocal40;
    if (!nLocal21)
    {
        nLocal29 = g_0000000145FFCDE0;
        __m128 nLocal30 = g_0000000145FFCDF0;
        __m128 nLocal31 = g_0000000145FFCDE0;
        __m128 nLocal32 = nLocal19;
        __m128 nLocal33 = nLocal28;
        __m128 nLocal34 = bcSplat((Object_1418004F0*)(&nLocal33), (Object_1418004F0_1*)(&nLocal32));
        __m128 nLocal35 = nLocal34;
        __m128 nLocal36 = nLocal30;
        __m128 nLocal37 = nLocal31;
        __m128 nLocal38 = nLocal35;
        __m128 nLocal39 = sub_0000000141802A30(&nLocal38, &nLocal37, &nLocal36);
        nLocal40 = nLocal39;
    }
    else
    {
        __m128 nLocal41 = nLocal7;
        __m128 nLocal42 = nLocal13;
        __m128 nLocal43 = bcDot3(&nLocal42, &nLocal41);
        if (!nLocal23)
        {
            __m128 nLocal44 = g_0000000145FFCDF0;
            __m128 nLocal45 = g_0000000145FFCDE0;
            __m128 nLocal46 = nLocal43;
            __m128 nLocal47 = sub_00000001418004B0(&nLocal46);
            __m128 nLocal48 = nLocal16;
            __m128 nLocal49 = nLocal47;
            __m128 nLocal50 = bcSplat((Object_1418004F0*)(&nLocal49), (Object_1418004F0_1*)(&nLocal48));
            __m128 nLocal51 = nLocal50;
            __m128 nLocal52 = nLocal44;
            __m128 nLocal53 = nLocal45;
            __m128 nLocal54 = nLocal51;
            __m128 nLocal55 = sub_0000000141802A30(&nLocal54, &nLocal53, &nLocal52);
            nLocal29 = nLocal55;
            nLocal40 = g_0000000145FFCDE0;
        }
        else
        {
            __m128 nLocal56 = nLocal10;
            __m128 nLocal57 = nLocal7;
            __m128 nLocal58 = bcDot3(&nLocal57, &nLocal56);
            __m128 nLocal59 = nLocal58;
            __m128 nLocal60 = nLocal58;
            __m128 nLocal61 = sub_00000001414DCC20(&nLocal60, &nLocal59);
            __m128 nLocal62 = nLocal19;
            __m128 nLocal63 = nLocal16;
            __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
            __m128 nLocal65 = nLocal61;
            __m128 nLocal66 = nLocal64;
            __m128 nLocal67 = sub_0000000141110BB0(&nLocal66, &nLocal65);
            __m128 nLocal68 = nLocal67;
            if (bcIsZeroSafe3(&nLocal68))
            {
                __m128 nLocal69 = nLocal19;
                __m128 nLocal70 = nLocal43;
                __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
                __m128 nLocal72 = nLocal58;
                __m128 nLocal73 = nLocal28;
                __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
                __m128 nLocal75 = nLocal71;
                __m128 nLocal76 = nLocal74;
                __m128 nLocal77 = sub_0000000141110BB0(&nLocal76, &nLocal75);
                __m128 nLocal78 = nLocal67;
                __m128 nLocal79 = nLocal77;
                __m128 nLocal80 = bcSplat((Object_1418004F0*)(&nLocal79), (Object_1418004F0_1*)(&nLocal78));
                nLocal29 = nLocal80;
                __m128 nLocal81 = g_0000000145FFCDF0;
                __m128 nLocal82 = g_0000000145FFCDE0;
                __m128 nLocal83 = nLocal29;
                __m128 nLocal84 = sub_0000000141802A30(&nLocal83, &nLocal82, &nLocal81);
                nLocal29 = nLocal84;
            }
            else
            {
                nLocal29 = g_0000000145FFCDE0;
            }
            __m128 nLocal85 = nLocal29;
            __m128 nLocal86 = nLocal58;
            __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
            __m128 nLocal88 = nLocal28;
            __m128 nLocal89 = nLocal87;
            __m128 nLocal90 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal89), (Object_141110BF0_1*)(&nLocal88));
            __m128 nLocal91 = nLocal19;
            __m128 nLocal92 = nLocal90;
            __m128 nLocal93 = bcSplat((Object_1418004F0*)(&nLocal92), (Object_1418004F0_1*)(&nLocal91));
            nLocal40 = nLocal93;
            __m128 nLocal94 = nLocal40;
            if (dmLTZ(&nLocal94))
            {
                __m128 nLocal95 = g_0000000145FFCDF0;
                __m128 nLocal96 = g_0000000145FFCDE0;
                __m128 nLocal97 = nLocal43;
                __m128 nLocal98 = sub_00000001418004B0(&nLocal97);
                __m128 nLocal99 = nLocal16;
                __m128 nLocal100 = nLocal98;
                __m128 nLocal101 = bcSplat((Object_1418004F0*)(&nLocal100), (Object_1418004F0_1*)(&nLocal99));
                __m128 nLocal102 = nLocal101;
                __m128 nLocal103 = nLocal95;
                __m128 nLocal104 = nLocal96;
                __m128 nLocal105 = nLocal102;
                __m128 nLocal106 = sub_0000000141802A30(&nLocal105, &nLocal104, &nLocal103);
                nLocal29 = nLocal106;
                nLocal40 = g_0000000145FFCDE0;
            }
            else
            {
                __m128 nLocal107 = g_0000000145FFCDF0;
                __m128 nLocal108 = nLocal40;
                if (dmGT(&nLocal108, &nLocal107))
                {
                    __m128 nLocal109 = g_0000000145FFCDF0;
                    __m128 nLocal110 = g_0000000145FFCDE0;
                    __m128 nLocal111 = nLocal43;
                    __m128 nLocal112 = nLocal58;
                    __m128 nLocal113 = sub_0000000141110BB0(&nLocal112, &nLocal111);
                    __m128 nLocal114 = nLocal16;
                    __m128 nLocal115 = nLocal113;
                    __m128 nLocal116 = bcSplat((Object_1418004F0*)(&nLocal115), (Object_1418004F0_1*)(&nLocal114));
                    __m128 nLocal117 = nLocal116;
                    __m128 nLocal118 = nLocal109;
                    __m128 nLocal119 = nLocal110;
                    __m128 nLocal120 = nLocal117;
                    __m128 nLocal121 = sub_0000000141802A30(&nLocal120, &nLocal119, &nLocal118);
                    nLocal29 = nLocal121;
                    nLocal40 = g_0000000145FFCDF0;
                }
            }
        }
    }
    __m128 nLocal122 = nLocal7;
    __m128 nLocal123 = nLocal29;
    __m128 nLocal124 = sub_00000001414DCC20(&nLocal123, &nLocal122);
    __m128 nLocal125 = nLocal124;
    __m128 nLocal126 = nLocal1;
    __m128 nLocal127 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal126), (Object_141110BF0_1*)(&nLocal125));
    tLocal24.n20 = nLocal127;
    __m128 nLocal128 = nLocal10;
    __m128 nLocal129 = nLocal40;
    __m128 nLocal130 = sub_00000001414DCC20(&nLocal129, &nLocal128);
    __m128 nLocal131 = nLocal130;
    __m128 nLocal132 = nLocal3;
    __m128 nLocal133 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal132), (Object_141110BF0_1*)(&nLocal131));
    tLocal24.n00 = nLocal133;
    __m128 nLocal134 = sub_00000001418D7390((Object_1418D7390_2*)pArg1, (Object_1418D7390_3*)pArg2, (Object_1418D7390*)(&tLocal24.n20), (Object_1418D7390_1*)(&tLocal24));
    return nLocal134;
}

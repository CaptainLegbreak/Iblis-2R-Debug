// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1417DCB00;
struct Object_1417DCB00_1;
struct Object_1417DCB00_2;
struct Object_1417DCB00_3;
struct Object_1417DCB00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xC8];
    float fD8;                          // 0xD8
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0x3C];
    void* p120;                         // 0x120
    char _unk0x128[0x8];
    void* p130;                         // 0x130
    char _unk0x138[0xA8];
    __m128 n1E0;                        // 0x1E0
    char _unk0x1F0[0xBC];
    float f2AC;                         // 0x2AC
    float f2B0;                         // 0x2B0
    float f2B4;                         // 0x2B4
    char _unk0x2B8[0x68];
    __m128 n320;                        // 0x320
};
struct Object_1417DCB00_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417DCB00_2
{
    __m128 n00;                         // 0x00
};
struct Object_1417DCB00_3
{
    long long _unk0x00[2];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FECC00;   // 0x0000000145FECC00
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool dmEQZ(void*);   // 0x0000000141804430
bool dmLT(void*, void*);   // 0x0000000141804E10
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40

// 0x00000001417DCB00
void sub_00000001417DCB00(Object_1417DCB00* pArg1, Object_1417DCB00_2* pArg2, Object_1417DCB00_1* pArg3)
{
    if (0.0f >= pArg1->f2AC && 0.0f >= pArg1->f2B0)
    {
        __m128 nLocal1 = pArg3->n00;
        __m128 nLocal2 = bcLenSquared3((Object_1406EA990*)(&nLocal1));
        __m128 nLocal3 = nLocal2;
        if (dmEQZ(&nLocal3))
        {
            return;
        }
    }
    float fLocal4 = 1.0f / pArg1->fD8;
    __m128 nLocal5 = sub_0000000141123A60(pArg1->f2B4);
    __m128 nLocal6 = pArg3->n00;
    __m128 nLocal7 = pArg1->n320;
    __m128 nLocal8 = pArg1->n1E0;
    __m128 nLocal9 = sub_0000000141802B10(&nLocal8, &nLocal7);
    __m128 nLocal10 = sub_0000000141123A60(pArg1->f2AC);
    __m128 nLocal11 = nLocal9;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal6;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal16), (Object_141110BF0_1*)(&nLocal15));
    __m128 nLocal18 = sub_0000000141123A60(pArg1->f2B0);
    __m128 nLocal19 = sub_0000000141123A60(0.0173440687f * fLocal4);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = pArg2->n00;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    __m128 nLocal23 = sub_0000000141123A60(13.1233597f);
    __m128 nLocal24 = nLocal23;
    __m128 nLocal25 = nLocal23;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    int nLocal27 = pArg1->nE2;
    for (; nLocal27 < pArg1->nDC; ++nLocal27)
    {
        if (((float*)pArg1->p08)[nLocal27] == 0.0f)
        {
            continue;
        }
        __m128 nLocal28 = ((__m128*)pArg1->p120)[nLocal27];
        __m128 nLocal29 = nLocal28;
        __m128 nLocal30 = bcNormalize3(&nLocal29);
        __m128 nLocal31 = nLocal30;
        __m128 nLocal32 = nLocal23;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal28;
        __m128 nLocal35 = nLocal28;
        __m128 nLocal36 = bcDot3(&nLocal35, &nLocal34);
        __m128 nLocal37 = nLocal28;
        __m128 nLocal38 = nLocal33;
        __m128 nLocal39 = nLocal26;
        __m128 nLocal40 = nLocal36;
        __m128 nLocal41 = sub_00000001414E7B20(&nLocal40, &nLocal39, &nLocal38, &nLocal37);
        nLocal28 = nLocal41;
        __m128 nLocal42 = nLocal28;
        __m128 nLocal43 = nLocal18;
        __m128 nLocal44 = sub_00000001414DCC20(&nLocal43, &nLocal42);
        __m128 nLocal45 = nLocal17;
        __m128 nLocal46 = nLocal44;
        __m128 nLocal47 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal46), (Object_141110BB0_1*)(&nLocal45));
        __m128 nLocal48 = nLocal47;
        __m128 nLocal49 = nLocal47;
        __m128 nLocal50 = bcDot3(&nLocal49, &nLocal48);
        __m128 nLocal51 = g_0000000145FECC00;
        __m128 nLocal52 = nLocal50;
        if (dmLT(&nLocal52, &nLocal51))
        {
            continue;
        }
        __m128 nLocal53 = nLocal50;
        __m128 nLocal54 = nLocal47;
        __m128 nLocal55 = sub_0000000141805E40(&nLocal54, &nLocal53);
        __m128 nLocal56 = ((__m128*)pArg1->p130)[nLocal27];
        __m128 nLocal57 = nLocal55;
        __m128 nLocal58 = nLocal56;
        __m128 nLocal59 = bcDot3(&nLocal58, &nLocal57);
        __m128 nLocal60 = nLocal59;
        __m128 nLocal61 = sub_00000001414E70E0(&nLocal60);
        __m128 nLocal62 = nLocal50;
        __m128 nLocal63 = nLocal22;
        __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
        __m128 nLocal65 = nLocal61;
        __m128 nLocal66 = nLocal64;
        __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
        __m128 nLocal68 = nLocal56;
        __m128 nLocal69 = sub_00000001418004B0(&nLocal68);
        __m128 nLocal70 = nLocal69;
        __m128 nLocal71 = nLocal56;
        __m128 nLocal72 = g_0000000145FEB050;
        __m128 nLocal73 = nLocal59;
        __m128 nLocal74 = sub_00000001414E7B20(&nLocal73, &nLocal72, &nLocal71, &nLocal70);
        nLocal56 = nLocal74;
        __m128 nLocal75 = nLocal55;
        __m128 nLocal76 = nLocal56;
        __m128 nLocal77 = bcCross(&nLocal76, &nLocal75);
        __m128 nLocal78 = nLocal55;
        __m128 nLocal79 = nLocal77;
        __m128 nLocal80 = bcCross(&nLocal79, &nLocal78);
        __m128 nLocal81 = nLocal80;
        __m128 nLocal82 = nLocal5;
        __m128 nLocal83 = sub_00000001414DCC20(&nLocal82, &nLocal81);
        __m128 nLocal84 = nLocal55;
        __m128 nLocal85 = nLocal83;
        __m128 nLocal86 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal85), (Object_141110BB0_1*)(&nLocal84));
        __m128 nLocal87 = nLocal86;
        __m128 nLocal88 = nLocal67;
        __m128 nLocal89 = sub_00000001414DCC20(&nLocal88, &nLocal87);
        __m128 nLocal90 = nLocal89;
        sub_0000000141801700((Object_141801700*)((Object_1417DCB00_3*)pArg1->p120 + nLocal27), (Object_141801700_1*)(&nLocal90));
    }
}

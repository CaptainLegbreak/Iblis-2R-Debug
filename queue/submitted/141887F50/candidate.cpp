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
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_14188B270;
struct Object_14188B2F0;
struct Object_14188BD10;
struct Object_14188BD10_1;
struct Object_14188BD10_2;
struct Object_141887F50;
struct Object_141887F50_1;
struct Object_141887F50_2;
struct Object_141887F50_3;
struct Object_141887F50_4;
struct Object_141887F50
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x12];
    unsigned char n72;                  // 0x72
};
struct Object_141887F50_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_141887F50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
};
struct Object_141887F50_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xF];
};
struct Object_141887F50_4
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
extern __m128 g_0000000145FF5B80;   // 0x0000000145FF5B80
extern __m128 g_0000000145FF5BD0;   // 0x0000000145FF5BD0
extern __m128 g_0000000145FF5BF0;   // 0x0000000145FF5BF0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001417ADDD0(void*, void*, void*);   // 0x00000001417ADDD0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmLE(void*, void*);   // 0x0000000141804DA0
// iblis: differs the types here are placeholders, and the code is the same
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are placeholders, and the code is the same
bool dmLTZ(void*);   // 0x0000000141804E80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void* sub_000000014188B270(Object_14188B270*);   // 0x000000014188B270
void* sub_000000014188B2F0(Object_14188B2F0*);   // 0x000000014188B2F0
__m128 sub_000000014188BD10(Object_14188BD10*, Object_14188BD10_1*, Object_14188BD10_2*);   // 0x000000014188BD10
bool sub_00000001418DC940(void*, void*);   // 0x00000001418DC940
// iblis: differs the types here are placeholders, and the code is the same

extern Object_141887F50_4 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141887F50
bool sub_0000000141887F50(Object_141887F50_2* pArg1, Object_141887F50_1* pArg2, Object_141887F50* pArg3)
{
    __m128 nLocal1 = g_0000000145FF5BF0;
    __m128 nLocal2 = pArg3->n50;
    if (dmLE(&nLocal2, &nLocal1))
    {
        __m128 nLocal3 = pArg3->n00;
        __m128 nLocal4 = pArg3->n10;
        __m128 nLocal5 = ((__m128*)pArg1)[0];
        __m128 nLocal6 = ((__m128*)pArg1)[1];
        __m128 nLocal7 = ((__m128*)pArg1)[2];
        __m128 nLocal8 = nLocal3;
        __m128 nLocal9 = nLocal4;
        __m128 nLocal10 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal9), (Object_141110BB0_1*)(&nLocal8));
        __m128 nLocal11 = nLocal3;
        __m128 nLocal12 = nLocal5;
        __m128 nLocal13 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal12), (Object_141110BB0_1*)(&nLocal11));
        __m128 nLocal14 = nLocal3;
        __m128 nLocal15 = nLocal6;
        __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
        __m128 nLocal17 = nLocal3;
        __m128 nLocal18 = nLocal7;
        __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
        __m128 nLocal20 = nLocal16;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = nLocal10;
        __m128 nLocal23 = sub_00000001417ADDD0(&nLocal22, &nLocal21, &nLocal20);
        __m128 nLocal24 = nLocal19;
        __m128 nLocal25 = nLocal13;
        __m128 nLocal26 = nLocal10;
        __m128 nLocal27 = sub_00000001417ADDD0(&nLocal26, &nLocal25, &nLocal24);
        __m128 nLocal28 = nLocal13;
        __m128 nLocal29 = nLocal16;
        __m128 nLocal30 = nLocal10;
        __m128 nLocal31 = sub_00000001417ADDD0(&nLocal30, &nLocal29, &nLocal28);
        __m128 nLocal32 = nLocal31;
        __m128 nLocal33 = nLocal23;
        __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
        __m128 nLocal35 = nLocal31;
        __m128 nLocal36 = nLocal27;
        __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
        __m128 nLocal38 = nLocal27;
        __m128 nLocal39 = nLocal23;
        __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
        __m128 nLocal41 = nLocal34;
        __m128 nLocal42 = nLocal37;
        __m128 nLocal43 = nLocal40;
        __m128 nLocal44 = sub_000000014188BD10((Object_14188BD10*)(&nLocal43), (Object_14188BD10_1*)(&nLocal42), (Object_14188BD10_2*)(&nLocal41));
        __m128 nLocal45 = nLocal44;
        if (dmLTZ(&nLocal45))
        {
            return false;
        }
        __m128 nLocal46 = nLocal5;
        __m128 nLocal47 = nLocal6;
        __m128 nLocal48 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal47), (Object_141110BB0_1*)(&nLocal46));
        __m128 nLocal49 = nLocal5;
        __m128 nLocal50 = nLocal7;
        __m128 nLocal51 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal50), (Object_141110BB0_1*)(&nLocal49));
        __m128 nLocal52 = nLocal10;
        __m128 nLocal53 = bcCross(nLocal48, nLocal51);
        __m128 nLocal54 = nLocal53;
        __m128 nLocal55 = nLocal52;
        __m128 nLocal56 = bcDot3(&nLocal55, &nLocal54);
        __m128 nLocal57 = nLocal56;
        __m128 nLocal58 = sub_00000001418004B0(&nLocal57);
        __m128 nLocal59 = g_0000000145FF5BD0;
        __m128 nLocal60 = nLocal58;
        __m128 nLocal61 = sub_00000001414E70E0(&nLocal60);
        __m128 nLocal62 = nLocal61;
        __m128 nLocal63 = nLocal59;
        __m128 nLocal64 = nLocal62;
        if (dmLT(&nLocal64, &nLocal63))
        {
            return false;
        }
        __m128 nLocal65 = nLocal53;
        __m128 nLocal66 = nLocal13;
        __m128 nLocal67 = bcDot3(&nLocal66, &nLocal65);
        __m128 nLocal68 = nLocal67;
        __m128 nLocal69 = sub_00000001418004B0(&nLocal68);
        __m128 nLocal70 = nLocal58;
        __m128 nLocal71 = nLocal69;
        __m128 nLocal72 = bcSplat((Object_1418004F0*)(&nLocal71), (Object_1418004F0_1*)(&nLocal70));
        __m128 nLocal73 = nLocal72;
        __m128 nLocal74 = g_0000000145FF5B20;
        if (dmLE(&nLocal74, &nLocal73))
        {
            __m128 nLocal75 = pArg3->n20;
            __m128 nLocal76 = nLocal72;
            if (dmLE(&nLocal76, &nLocal75))
            {
                __m128 nLocal77 = nLocal52;
                __m128 nLocal78 = nLocal72;
                __m128 nLocal79 = sub_00000001414DCC20(&nLocal78, &nLocal77);
                __m128 nLocal80 = nLocal79;
                __m128 nLocal81 = nLocal3;
                __m128 nLocal82 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal81), (Object_141110BF0_1*)(&nLocal80));
                pArg2->n00 = nLocal82;
                pArg2->n20 = nLocal72;
                __m128 nLocal83 = nLocal53;
                __m128 nLocal84 = bcNormalize3(&nLocal83);
                pArg2->n10 = nLocal84;
                pArg2->n36 = pArg1->n82;
                pArg2->n34 = pArg1->n80;
                pArg2->n30 = -1;
                pArg2->n38 = -1;
                pArg2->n40 = 0;
                pArg2->n3C = 0;
                return true;
            }
        }
    }
    else
    {
        Object_141887F50_3 tLocal85;
        sub_000000014188B270((Object_14188B270*)(&tLocal85.n40));
        __m128 nLocal86 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal87 = nLocal86;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal85.n40), &pArg1->n00, 3, (Object_14184C5F0_1*)(&nLocal87));
        *(Object_141887F50_4*)(&tLocal85.n80) = g_000000014826EEC0;
        __m128 nLocal88 = pArg3->n50;
        __m128 nLocal89 = sub_0000000141123A60(0.032808397f);
        __m128 nLocal90 = nLocal89;
        __m128 nLocal91 = nLocal88;
        __m128 nLocal92 = nLocal90;
        __m128 nLocal93 = sub_0000000141123440((Object_141123440*)(&nLocal92), (Object_141123440_1*)(&nLocal91));
        if (!pArg3->n38)
        {
            __m128 nLocal94 = nLocal93;
            sub_000000014184C5F0((Object_14184C5F0*)(&tLocal85.n60), &pArg3->n00, 1, (Object_14184C5F0_1*)(&nLocal94));
            tLocal85.nA0 = g_0000000145FF5B20;
            tLocal85.nB0 = g_0000000145FF5B80;
        }
        else
        {
            __m128 nLocal95 = nLocal93;
            sub_000000014184C5F0((Object_14184C5F0*)(&tLocal85.n60), pArg3->p30, pArg3->n38, (Object_14184C5F0_1*)(&nLocal95));
            tLocal85.nA0 = pArg3->n00;
            tLocal85.nB0 = pArg3->n40;
        }
        __m128 nLocal96 = pArg3->n00;
        __m128 nLocal97 = pArg3->n10;
        __m128 nLocal98 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal97), (Object_141110BB0_1*)(&nLocal96));
        tLocal85.nC0 = nLocal98;
        tLocal85.nD0 = pArg3->n20;
        tLocal85.nE0 = pArg3->n72;
        sub_000000014188B2F0((Object_14188B2F0*)(&tLocal85));
        unsigned char nLocal99 = (unsigned char)sub_00000001418DC940(&tLocal85, &tLocal85.n40);
        if (nLocal99)
        {
            pArg2->n00 = tLocal85.n00;
            pArg2->n10 = tLocal85.n10;
            pArg2->n20 = tLocal85.n20;
            pArg2->n36 = 0;
            pArg2->n34 = 0;
            pArg2->n30 = -1;
            pArg2->n38 = -1;
            pArg2->n40 = 0;
            pArg2->n3C = 0;
            return true;
        }
    }
    return false;
}

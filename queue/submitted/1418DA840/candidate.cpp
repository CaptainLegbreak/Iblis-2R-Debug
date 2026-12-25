// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414E7350;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1418041F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_14184BD40;
struct Object_141893CF0;
struct Object_141893D90;
struct Object_1418D7120;
struct Object_1418D7120_1;
struct Object_1418D7120_2;
struct Object_1418DF030_1;
struct Object_1418DF030_2;
struct Object_1418DF4F0_1;
struct Object_1418DF4F0_2;
struct Object_1418E84E0;
struct Object_1418E84E0_2;
struct Object_1418E84E0_3;
struct Object_1418E91E0;
struct Object_1418E91E0_2;
struct Object_1418DA840;
struct Object_1418DA840_1;
struct Object_1418DA840_2;
struct Object_1418DA840;
struct Object_1418DA840_4;
struct Object_1418DA840;
struct Object_1418DA840_6;
struct Object_1418DA840;
struct Object_1418DA840_8;
struct Object_1418DA840;
struct Object_1418DA840_10;
struct Object_1418DA840_11;
struct Object_1418DA840_12;
struct Object_1418DA840_13;
struct Object_1418DA840_14;
struct Object_1418DA840_15;
struct Object_1418DA840_16;
struct Object_1418DA840_17;
struct Object_1418DA840_18;
struct Object_1418DA840_19;
struct Object_1418DA840_20;
struct Object_1418DA840_20;
struct Object_1418DA840_22;
struct Object_1418DA840_23;
struct Object_1418DA840_24;
struct Object_1418DA840
{
    long long _unk0x00[8];
};
struct Object_1418DA840_1
{
    void* _unk0x00[8];
};
struct Object_1418DA840_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
    unsigned char n8C;                  // 0x8C
};
struct Object_1418DA840_4
{
    void* _unk0x00[8];
};
struct Object_1418DA840_6
{
    void* _unk0x00[8];
};
struct Object_1418DA840_8
{
    void* _unk0x00[8];
};
struct Object_1418DA840_10
{
    long long _unk0x00[4];
};
struct Object_1418DA840_12
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x40];
};
struct Object_1418DA840_11
{
    Object_1418DA840_12 a00[4];
    int n140;                           // 0x140
    char _unk0x144[0xC];
    unsigned char n150;                 // 0x150
    char _unk0x151[0xF];
    __m128 n160;                        // 0x160
    unsigned char n170;                 // 0x170
    char _unk0x171[0xF];
    __m128 n180;                        // 0x180
};
struct Object_1418DA840_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
};
struct Object_1418DA840_14
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DA840_15
{
    float f00;                          // 0x00
    unsigned char a04[4];
    unsigned char a08[1];
};
struct Object_1418DA840_16
{
    __m128 n00;                         // 0x00
};
struct Object_1418DA840_17
{
    void* _unk0x00[2];
};
struct Object_1418DA840_18
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DA840_19
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    unsigned char a34[4];
    unsigned char a38[8];
    __m128 n40;                         // 0x40
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1418DA840_20
{
    long long _unk0x00[42];
};
struct Object_1418DA840_22
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DA840_23
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1418DA840_24
{
    void* _unk0x00[2];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
extern __m128 g_0000000145FFCE90;   // 0x0000000145FFCE90
extern __m128 g_0000000145FFCEA0;   // 0x0000000145FFCEA0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
// iblis: differs this caller does not show the class behind the pointer
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
void* sub_00000001418041F0(void*, Object_1418041F0*);   // 0x00000001418041F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
unsigned char sub_0000000141893CF0(Object_141893CF0*);   // 0x0000000141893CF0
void* sub_0000000141893D90(Object_141893D90*, void*, int);   // 0x0000000141893D90
int sub_00000001418D7120(Object_1418D7120*, Object_1418D7120_2*, Object_1418D7120_1*);   // 0x00000001418D7120
bool sub_00000001418DF030(Object_1418DF030_2*, Object_1418DF030_1*);   // 0x00000001418DF030
bool sub_00000001418DF4F0(Object_1418DF4F0_2*, Object_1418DF4F0_1*);   // 0x00000001418DF4F0
bool sub_00000001418E0780(void*, void*);   // 0x00000001418E0780
void sub_00000001418E7E20(void*, void*);   // 0x00000001418E7E20
void sub_00000001418E84E0(Object_1418E84E0*, Object_1418E84E0_2*, Object_1418E84E0_3*);   // 0x00000001418E84E0
void* sub_00000001418E91E0(Object_1418E91E0*, Object_1418E91E0_2*);   // 0x00000001418E91E0

// 0x00000001418DA840
void* sub_00000001418DA840(Object_1418DA840_19* pArg1, Object_1418DA840_2* pArg2)
{
    Object_1418DA840_1 tLocal1;
    Object_1418DA840 tLocal2;
    tLocal2 = *(Object_1418DA840*)sub_0000000141837540((Object_141837540_3*)(&tLocal1), (Object_141837540_1*)(&pArg2->n40));
    Object_1418DA840 tLocal4;
    Object_1418DA840_4 tLocal3;
    tLocal4 = *(Object_1418DA840*)sub_0000000141837540((Object_141837540_3*)(&tLocal3), (Object_141837540_1*)(&pArg2->n60));
    Object_1418DA840 tLocal6;
    Object_1418DA840_6 tLocal5;
    tLocal6 = *(Object_1418DA840*)sub_00000001418041F0(&tLocal5, (Object_1418041F0*)(&tLocal2));
    Object_1418DA840 tLocal8;
    Object_1418DA840_8 tLocal7;
    tLocal8 = *(Object_1418DA840*)sub_00000001418041F0(&tLocal7, (Object_1418041F0*)(&tLocal4));
    Object_1418DA840_11 tLocal9;
    *(Object_1418DA840_10*)(&tLocal9.n150) = *(Object_1418DA840_10*)pArg2;
    *(Object_1418DA840_10*)(&tLocal9.n170) = *(Object_1418DA840_10*)(&pArg2->n20);
    Object_1418DA840_15* pLocal10 = (Object_1418DA840_15*)(&pArg2->n80);
    tLocal9.n140 = sub_0000000141893CF0((Object_141893CF0*)pLocal10);
    void* pLocal11 = &tLocal9.a00[0];
    int nLocal12 = 0;
    for (; nLocal12 < tLocal9.n140; ++nLocal12)
    {
        Object_1418DA840_14* pLocal13 = (Object_1418DA840_14*)(&((Object_1418DA840_13*)pLocal11)[nLocal12].n00);
        pLocal13->n40 = pLocal10->a04[nLocal12];
        pLocal13->n44 = pLocal10->a08[nLocal12];
        __m128 nLocal14;
        sub_0000000141893D90((Object_141893D90*)(&tLocal9.n150), &nLocal14, pLocal13->n40);
        __m128 nLocal15;
        sub_0000000141893D90((Object_141893D90*)(&tLocal9.n170), &nLocal15, pLocal13->n44);
        __m128 nLocal16 = nLocal14;
        pLocal13->n10 = sub_0000000141123AD0(&tLocal2, &nLocal16);
        __m128 nLocal17 = nLocal15;
        pLocal13->n20 = sub_0000000141123AD0(&tLocal4, &nLocal17);
        __m128 nLocal18 = pLocal13->n10;
        __m128 nLocal19 = pLocal13->n20;
        pLocal13->n00 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal19), (Object_141110BB0_1*)(&nLocal18));
    }
    if (tLocal9.n140 > 1)
    {
        float fLocal20 = pLocal10->f00;
        Object_1418DA840_17 tLocal22;
        __m128 nLocal21 = ((Object_1418DA840_16*)sub_00000001418E91E0((Object_1418E91E0*)(&tLocal9), (Object_1418E91E0_2*)(&tLocal22)))->n00;
        float fLocal23 = bcGetX(&nLocal21);
        if (0.25f * fLocal20 > fLocal23 || fLocal23 > 4.0f * fLocal20 || 1.1920929e-07f > fLocal23)
        {
            tLocal9.n140 = 0;
        }
    }
    if (!tLocal9.n140)
    {
        Object_1418DA840_18* pLocal24 = (Object_1418DA840_18*)pLocal11;
        pLocal24->n40 = 0;
        pLocal24->n44 = 0;
        __m128 nLocal25;
        sub_0000000141893D90((Object_141893D90*)(&tLocal9.n150), &nLocal25, pLocal24->n40);
        __m128 nLocal26;
        sub_0000000141893D90((Object_141893D90*)(&tLocal9.n170), &nLocal26, pLocal24->n44);
        __m128 nLocal27 = nLocal25;
        pLocal24->n10 = sub_0000000141123AD0(&tLocal2, &nLocal27);
        __m128 nLocal28 = nLocal26;
        pLocal24->n20 = sub_0000000141123AD0(&tLocal4, &nLocal28);
        __m128 nLocal29 = pLocal24->n10;
        __m128 nLocal30 = pLocal24->n20;
        pLocal24->n00 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal30), (Object_141110BB0_1*)(&nLocal29));
        tLocal9.n140 = 1;
    }
    int nLocal31 = 4;
    int nLocal32 = 0;
    pArg1->n54 = 0;
    Object_1418DA840_20 tLocal33;
    tLocal33 = *(Object_1418DA840_20*)(&tLocal9);
    __m128 nLocal34 = g_0000000145FFCEA0;
    __m128 nLocal35 = g_0000000145FFCDE0;
    int nLocal36 = 0;
    for (;;)
    {
        int nLocal37 = 0;
        int aLocal38[4];
        int aLocal39[4];
        for (; nLocal37 < tLocal9.n140; ++nLocal37)
        {
            aLocal38[nLocal37] = ((Object_1418DA840_13*)pLocal11)[nLocal37].n40;
            aLocal39[nLocal37] = ((Object_1418DA840_13*)pLocal11)[nLocal37].n44;
        }
        nLocal32 = tLocal9.n140;
        unsigned char nLocal40 = 1;
        __m128 nLocal42;
        switch (tLocal9.n140)
        {
        case 1:
        {
            __m128 nLocal41 = tLocal9.a00[0].n00;
            nLocal42 = sub_00000001418004B0(&nLocal41);
            break;
        }
        case 2:
        {
            nLocal40 = (unsigned char)sub_00000001418DF030((Object_1418DF030_2*)(&nLocal42), (Object_1418DF030_1*)(&tLocal9));
            break;
        }
        case 3:
        {
            nLocal40 = (unsigned char)sub_00000001418DF4F0((Object_1418DF4F0_2*)(&nLocal42), (Object_1418DF4F0_1*)(&tLocal9));
            break;
        }
        case 4:
        {
            nLocal40 = (unsigned char)sub_00000001418E0780(&nLocal42, &tLocal9);
            break;
        }
        default:
        {
            nLocal42 = g_0000000145FFCDE0;
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        }
        if (!nLocal40)
        {
            pArg1->n54 = 6;
            *(Object_1418DA840_20*)(&tLocal9) = tLocal33;
            break;
        }
        __m128 nLocal43;
        sub_00000001418E7E20(&tLocal9, &nLocal43);
        __m128 nLocal44 = nLocal43;
        nLocal35 = bcLenSquared3((Object_1406EA990*)(&nLocal44));
        __m128 nLocal45 = nLocal35;
        __m128 nLocal46 = nLocal34;
        if (dmLE(&nLocal46, &nLocal45))
        {
            pArg1->n54 = 5;
            *(Object_1418DA840_20*)(&tLocal9) = tLocal33;
            break;
        }
        if (tLocal9.n140 == 4)
        {
            nLocal35 = g_0000000145FFCDE0;
            pArg1->n20 = g_0000000145FFCDE0;
            pArg1->n54 = 4;
            break;
        }
        __m128 nLocal47 = nLocal42;
        if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal47)))
        {
            pArg1->n54 = 3;
            *(Object_1418DA840_20*)(&tLocal9) = tLocal33;
            break;
        }
        __m128 nLocal48 = nLocal42;
        pArg1->n20 = sub_00000001418004B0(&nLocal48);
        Object_1418DA840_22* pLocal49 = (Object_1418DA840_22*)(&((Object_1418DA840_13*)pLocal11)[tLocal9.n140].n00);
        __m128 nLocal50 = nLocal42;
        __m128 nLocal51 = sub_00000001418004B0(&nLocal50);
        __m128 nLocal52 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal51));
        __m128 nLocal53;
        pLocal49->n40 = sub_00000001418D7120((Object_1418D7120*)(&tLocal9.n150), (Object_1418D7120_2*)(&nLocal53), (Object_1418D7120_1*)(&nLocal52));
        __m128 nLocal54 = nLocal53;
        pLocal49->n10 = sub_0000000141123AD0(&tLocal2, &nLocal54);
        __m128 nLocal55 = nLocal42;
        __m128 nLocal56 = sub_0000000141450650((Object_141450650_1*)(&tLocal8), (Object_141450650*)(&nLocal55));
        __m128 nLocal57;
        pLocal49->n44 = sub_00000001418D7120((Object_1418D7120*)(&tLocal9.n170), (Object_1418D7120_2*)(&nLocal57), (Object_1418D7120_1*)(&nLocal56));
        __m128 nLocal58 = nLocal57;
        pLocal49->n20 = sub_0000000141123AD0(&tLocal4, &nLocal58);
        __m128 nLocal59 = pLocal49->n10;
        __m128 nLocal60 = pLocal49->n20;
        pLocal49->n00 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal60), (Object_141110BB0_1*)(&nLocal59));
        ++nLocal36;
        unsigned char nLocal61 = 0;
        int nLocal62 = 0;
        for (; nLocal62 < nLocal32; ++nLocal62)
        {
            if (pLocal49->n40 == aLocal38[nLocal62] && pLocal49->n44 == aLocal39[nLocal62])
            {
                nLocal61 = 1;
                break;
            }
        }
        if (nLocal61)
        {
            pArg1->n54 = 2;
            break;
        }
        if (nLocal36 == 20)
        {
            pArg1->n54 = 0;
            __m128 nLocal63 = nLocal42;
            pArg1->n20 = sub_00000001418004B0(&nLocal63);
            break;
        }
        tLocal33 = *(Object_1418DA840_20*)(&tLocal9);
        ++tLocal9.n140;
        nLocal34 = nLocal35;
    }
    sub_00000001418E84E0((Object_1418E84E0*)(&tLocal9), (Object_1418E84E0_2*)(&pArg1->n00), (Object_1418E84E0_3*)(&pArg1->n10));
    __m128 nLocal64 = nLocal35;
    pArg1->n40 = sub_00000001418371E0(&nLocal64);
    pArg1->n50 = nLocal36;
    sub_000000014184BD40((Object_14184BD40*)(&pArg1->f30));
    int nLocal65 = 0;
    for (; nLocal65 < tLocal9.n140; ++nLocal65)
    {
        Object_1418DA840_23* pLocal66 = (Object_1418DA840_23*)(&((Object_1418DA840_13*)pLocal11)[nLocal65].n00);
#line 989 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal66->n40 >= 0 && pLocal66->n40 < 255, "0 <= vertex->indexA && vertex->indexA < dmPolytopeData::e_maxVertices");
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(pLocal66->n44 >= 0 && pLocal66->n44 < 255, "0 <= vertex->indexB && vertex->indexB < dmPolytopeData::e_maxVertices");
        pArg1->a34[nLocal65] = *(unsigned char*)((char*)pLocal66 + 64);
        pArg1->a38[nLocal65] = *(unsigned char*)((char*)pLocal66 + 68);
    }
    Object_1418DA840_24 tLocal68;
    __m128 nLocal67 = ((Object_1418DA840_16*)sub_00000001418E91E0((Object_1418E91E0*)(&tLocal9), (Object_1418E91E0_2*)(&tLocal68)))->n00;
    pArg1->f30 = bcGetX(&nLocal67);
    __m128 nLocal69 = pArg1->n20;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal69)))
    {
        __m128 nLocal70 = pArg1->n20;
        pArg1->n20 = bcNormalize3(&nLocal70);
    }
    else
    {
        pArg1->n20 = g_0000000145FFCDE0;
    }
    if (pArg2->n8C)
    {
        __m128 nLocal71 = tLocal9.n160;
        __m128 nLocal72 = tLocal9.n180;
        __m128 nLocal73 = nLocal72;
        __m128 nLocal74 = nLocal71;
        __m128 nLocal75 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal74), (Object_141110BF0_1*)(&nLocal73));
        __m128 nLocal76 = pArg1->n40;
        if (dmGT(&nLocal76, &nLocal75))
        {
            __m128 nLocal77 = g_0000000145FFCE90;
            __m128 nLocal78 = pArg1->n40;
            if (dmGT(&nLocal78, &nLocal77))
            {
                __m128 nLocal79 = nLocal72;
                __m128 nLocal80 = nLocal71;
                __m128 nLocal81 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal80), (Object_141110BF0_1*)(&nLocal79));
                sub_0000000141801750((Object_141801750*)(&pArg1->n40), (Object_141801750_1*)(&nLocal81));
                __m128 nLocal82 = pArg1->n20;
                __m128 nLocal83 = nLocal71;
                __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
                sub_0000000141801700((Object_141801700*)(&pArg1->n00), (Object_141801700_1*)(&nLocal84));
                __m128 nLocal85 = pArg1->n20;
                __m128 nLocal86 = nLocal72;
                __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
                return sub_0000000141801750((Object_141801750*)(&pArg1->n10), (Object_141801750_1*)(&nLocal87));
            }
        }
        pArg1->n40 = g_0000000145FFCDE0;
        pArg1->n00 = pArg1->n10;
    }
}

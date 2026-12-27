// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141450650_1;
struct Object_1418016B0;
struct Object_141801700;
struct Object_141805A50;
struct Object_14182B6D0;
struct Object_141836DF0;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_141866820_1;
struct Object_141866820_7;
struct Object_14188C390;
struct Object_1418966D0;
struct Object_1418966D0_2;
struct Object_141896BB0;
struct Object_141896BB0_1;
struct Object_141896F00;
struct Object_141896F00_1;
struct Object_14193C520;
struct Object_14193C7C0;
struct Object_14193C7C0_1;
struct sub_000000014188C300_Stamp;
struct Object_1418B2730;
struct Object_1418B2730_1;
struct Object_1418B2730_2;
struct Object_1418B2730_3;
struct Object_1418B2730_4;
struct Object_1418B2730_5;
struct Object_1418B2730_6;
struct Object_1418B2730_7;
struct Object_1418B2730_8;
struct Object_1418B2730_9;
struct Object_1418B2730_10;
struct Object_1418B2730_11;
struct Object_1418B2730_12;
struct Object_1418B2730_13;
struct Object_1418B2730_14;
struct Object_1418B2730
{
    char _unk0x00[0x194];
    unsigned char n194;                 // 0x194
    char _unk0x195[0x3];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x3];
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0x373];
    __m128 n510;                        // 0x510
    char _unk0x520[0xD8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x107];
    unsigned char n700;                 // 0x700
};
struct Object_1418B2730_1
{
    Object_1418B2730* p00;              // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    __m128 n50;                         // 0x50
    char _unk0x60[0x20];
    int n80;                            // 0x80
    int n84;                            // 0x84
    char _unk0x88[0x1];
    unsigned char n89;                  // 0x89
    unsigned char n8A;                  // 0x8A
    char _unk0x8B[0x5];
    void* p90;                          // 0x90
    char _unk0x98[0x8];
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    char _unk0xC8[0x10];
    unsigned char nD8;                  // 0xD8
};
struct Object_1418B2730_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1BF];
};
struct Object_1418B2730_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3F];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    char _unk0x150[0x14];
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    char _unk0x178[0x34];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0xA];
    unsigned char n1B7;                 // 0x1B7
};
struct Object_1418B2730_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418B2730_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418B2730_6
{
    long long _unk0x00[8];
};
struct Object_1418B2730_7
{
    long long _unk0x00[8];
};
struct Object_1418B2730_8
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1418B2730_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xDF];
};
struct Object_1418B2730_10
{
    char _unk0x00[0x1AC];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x8];
    unsigned char n1B5;                 // 0x1B5
};
struct Object_1418B2730_11
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x13C];
    char n1AC;                          // 0x1AC
};
struct Object_1418B2730_12
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x12C];
    float f17C;                         // 0x17C
    char _unk0x180[0x2C];
    char n1AC;                          // 0x1AC
    unsigned char n1AD;                 // 0x1AD
};
struct Object_1418B2730_13
{
    float f00;                          // 0x00
};
struct Object_1418B2730_14
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0xE0];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
};

extern __m128 g_0000000145FF85D0;   // 0x0000000145FF85D0
extern __m128 g_0000000145FF85E0;   // 0x0000000145FF85E0
extern __m128 g_0000000145FF8670;   // 0x0000000145FF8670
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
void sub_0000000140E6E310(int const*);   // 0x0000000140E6E310
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
void* sub_00000001418016B0(Object_1418016B0*, __m128);   // 0x00000001418016B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs a struct is passed by value
bool bcIsFinite4(__m128);   // 0x00000001418031A0
// iblis: differs a struct is passed by value
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
Object_1418B2730_6 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
void sub_000000014182B6D0(Object_14182B6D0*, float);   // 0x000000014182B6D0
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FC00(void*);   // 0x000000014182FC00
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
void sub_0000000141836DF0(Object_141836DF0*);   // 0x0000000141836DF0
bool bcIsZeroSafe4(__m128);   // 0x0000000141837140
// iblis: differs a struct is passed by value
Object_1418B2730_6 sub_000000014185A1A0(Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
// iblis: differs it hands back a struct
void sub_0000000141866820(Object_141866820_1*, Object_141866820_7*);   // 0x0000000141866820
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp*);   // 0x000000014188C300
float sub_000000014188C390(Object_14188C390*);   // 0x000000014188C390
// iblis: differs the result is taken as a float
void sub_00000001418966D0(Object_1418966D0_2*, Object_1418966D0*, void*);   // 0x00000001418966D0
void sub_0000000141896BB0(Object_141896BB0*, Object_141896BB0_1*, void*);   // 0x0000000141896BB0
void sub_0000000141896F00(Object_141896F00*, Object_141896F00_1*, void*);   // 0x0000000141896F00
__m128 sub_00000001418B5D60(__m128, void*, __m128, __m128);   // 0x00000001418B5D60
// iblis: differs a struct is passed by value
void* sub_00000001418B7480(void*);   // 0x00000001418B7480
__m128 sub_00000001418B74A0(__m128, __m128);   // 0x00000001418B74A0
// iblis: differs a struct is passed by value
void sub_0000000141936810(void*, void*);   // 0x0000000141936810
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014193A050(void*, void*);   // 0x000000014193A050
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014193C520(Object_14193C520*);   // 0x000000014193C520
bool sub_000000014193C7C0(Object_14193C7C0_1*, Object_14193C7C0*, __m128);   // 0x000000014193C7C0
// iblis: differs a struct is passed by value

extern Object_1418B2730_6 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418B2730
void sub_00000001418B2730(Object_1418B2730_1* pArg1)
{
    void* pLocal1;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal1));
    __m128 nLocal2 = pArg1->p00->n510;
    __m128 nLocal3 = pArg1->n50;
    void* pLocal4 = sub_00000001418302D0(&pArg1->p00->n5F8);
    int nLocal5 = sub_000000014182FBA0(&pArg1->p00->n5F8);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&nLocal5));
    }
    void* pLocal6 = sub_00000001418B7480(&pArg1->p00->n700);
    int nLocal7 = sub_000000014182FC00(&pArg1->p00->n700);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&nLocal7));
    }
    int nLocal8 = 0;
    for (; nLocal8 < pArg1->nC0; ++nLocal8)
    {
        int nLocal9 = ((int*)pArg1->p90)[nLocal8];
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < nLocal5, "0 <= index && index < bodyCeiling");
        Object_1418B2730_3* pLocal10 = (Object_1418B2730_3*)(&((Object_1418B2730_2*)pLocal4)[nLocal9].n00);
        __m128 nLocal11 = pLocal10->n50;
        __m128 nLocal12 = pLocal10->n60;
        ((Object_1418B2730_4*)pArg1->pA8)[nLocal8].n00 = nLocal11;
        ((Object_1418B2730_4*)pArg1->pA8)[nLocal8].n10 = nLocal12;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal11), "bcIsFinite3(x)");
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(bcIsFinite4(nLocal12) && bcIsZeroSafe4(nLocal12), "bcIsFinite4(q) && bcIsZeroSafe4(q)");
        if (pLocal10->n1AC == 2)
        {
            ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n00 = g_0000000145FF85D0;
            ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n10 = g_0000000145FF85D0;
            *(Object_1418B2730_6*)((Object_1418B2730_7*)pArg1->pB8 + nLocal8) = g_000000014826EF10;
            continue;
        }
        if (pLocal10->n1AC == 1)
        {
            ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n00 = pLocal10->n30;
            ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n10 = pLocal10->n40;
            *(Object_1418B2730_6*)((Object_1418B2730_7*)pArg1->pB8 + nLocal8) = g_000000014826EF10;
            pLocal10->n80 = nLocal11;
            pLocal10->n90 = nLocal12;
            continue;
        }
        __m128 nLocal13 = nLocal12;
        *(Object_1418B2730_6*)((Object_1418B2730_7*)pArg1->pB8 + nLocal8) = sub_000000014185A1A0((Object_14185A1A0_1*)&(const Object_1418B2730_6&)sub_0000000141805A50((Object_141805A50*)(&nLocal13)), (Object_14185A1A0*)(&pLocal10->nF0));
        __m128 nLocal14 = pLocal10->n30;
        __m128 nLocal15 = pLocal10->n40;
        __m128 nLocal16 = pLocal10->n130;
        __m128 nLocal17 = sub_0000000141123A60(pLocal10->f16C * pLocal10->f164);
        __m128 nLocal18 = sub_00000001414DCC20(nLocal17, nLocal2);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = sub_0000000141110BF0(nLocal19, nLocal16);
        __m128 nLocal21 = sub_0000000141123A60(pLocal10->f168);
        __m128 nLocal22 = sub_00000001414DCC20(nLocal3, nLocal21);
        __m128 nLocal23 = sub_00000001414DCC20(nLocal22, nLocal20);
        sub_0000000141801700((Object_141801700*)(&nLocal14), nLocal23);
        __m128 nLocal24 = sub_0000000141450650((Object_141450650_1*)((Object_1418B2730_7*)pArg1->pB8 + nLocal8), pLocal10->n140);
        __m128 nLocal25 = sub_00000001414DCC20(nLocal3, nLocal24);
        sub_0000000141801700((Object_141801700*)(&nLocal15), nLocal25);
        if (pLocal10->n1B7)
        {
            __m128 nLocal26 = sub_00000001418B5D60(nLocal12, &pLocal10->nB0, nLocal15, nLocal3);
            nLocal15 = nLocal26;
        }
        if (pArg1->n8A)
        {
            pLocal10->n130 = g_0000000145FF85D0;
            pLocal10->n140 = g_0000000145FF85D0;
        }
        __m128 nLocal27 = nLocal14;
        __m128 nLocal28 = g_0000000145FF85E0;
        __m128 nLocal29 = g_0000000145FF85D0;
        __m128 nLocal30 = sub_0000000141123A60(pLocal10->f170);
        __m128 nLocal31 = sub_00000001414DCC20(nLocal3, nLocal30);
        __m128 nLocal32 = sub_0000000141110BB0(g_0000000145FF85E0, nLocal31);
        __m128 nLocal33 = nLocal32;
        __m128 nLocal34 = sub_0000000141802A30(nLocal33, nLocal29, nLocal28);
        __m128 nLocal35 = nLocal34;
        __m128 nLocal36 = sub_00000001414DCC20(nLocal35, nLocal27);
        nLocal14 = nLocal36;
        __m128 nLocal37 = nLocal15;
        __m128 nLocal38 = g_0000000145FF85E0;
        __m128 nLocal39 = g_0000000145FF85D0;
        __m128 nLocal40 = sub_0000000141123A60(pLocal10->f174);
        __m128 nLocal41 = sub_00000001414DCC20(nLocal3, nLocal40);
        __m128 nLocal42 = sub_0000000141110BB0(g_0000000145FF85E0, nLocal41);
        __m128 nLocal43 = nLocal42;
        __m128 nLocal44 = sub_0000000141802A30(nLocal43, nLocal39, nLocal38);
        __m128 nLocal45 = nLocal44;
        __m128 nLocal46 = sub_00000001414DCC20(nLocal45, nLocal37);
        nLocal15 = nLocal46;
        ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n00 = nLocal14;
        ((Object_1418B2730_5*)pArg1->pB0)[nLocal8].n10 = nLocal15;
        pLocal10->nA0 = g_0000000145FF85D0;
        pLocal10->n80 = pLocal10->n50;
        pLocal10->n90 = pLocal10->n60;
    }
    Object_1418B2730_8 tLocal47;
    *(Object_1418B2730_6*)(&tLocal47) = *(Object_1418B2730_6*)(&pArg1->n50);
    tLocal47.p40 = pArg1->pA8;
    tLocal47.p48 = pArg1->pB0;
    tLocal47.p50 = pArg1->pB8;
    int nLocal48 = 0;
    for (; nLocal48 < pArg1->nC4; ++nLocal48)
    {
        int nLocal49 = ((int*)pArg1->pA0)[nLocal48];
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(nLocal49 >= 0 && nLocal49 < nLocal7, "0 <= index && index < jointCeiling");
        void* pLocal50 = &((Object_1418B2730_9*)pLocal6)[nLocal49].n00;
        sub_00000001418966D0((Object_1418966D0_2*)pLocal50, (Object_1418966D0*)pArg1->p00, &tLocal47);
    }
    void* pLocal51 = &pArg1->n08;
    sub_0000000141936810(pLocal51, &tLocal47);
    float fLocal52 = sub_000000014188C390((Object_14188C390*)(&pLocal1));
    sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->p00->n194), fLocal52);
    void* pLocal53;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal53));
    int nLocal54 = 0;
    for (; nLocal54 < pArg1->n80; ++nLocal54)
    {
        int nLocal55 = 0;
        for (; nLocal55 < pArg1->nC4; ++nLocal55)
        {
            int nLocal56 = ((int*)pArg1->pA0)[nLocal55];
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(nLocal56 >= 0 && nLocal56 < nLocal7, "0 <= index && index < jointCeiling");
            void* pLocal57 = &((Object_1418B2730_9*)pLocal6)[nLocal56].n00;
            sub_0000000141896BB0((Object_141896BB0*)pLocal57, (Object_141896BB0_1*)pArg1->p00, &tLocal47);
        }
        void* pLocal58 = &pArg1->n08;
        sub_000000014193A050(pLocal58, &tLocal47);
    }
    sub_000000014193C520((Object_14193C520*)(&pArg1->n08));
    __m128 nLocal59 = sub_0000000141123A60(13.1233597f);
    __m128 nLocal60 = sub_00000001414DCC20(nLocal59, nLocal59);
    __m128 nLocal61 = sub_0000000141123A60(0.785398185f);
    __m128 nLocal62 = sub_00000001414DCC20(nLocal61, nLocal61);
    int nLocal63 = 0;
    for (; nLocal63 < pArg1->nC0; ++nLocal63)
    {
        int nLocal64 = ((int*)pArg1->p90)[nLocal63];
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(nLocal64 >= 0 && nLocal64 < nLocal5, "0 <= index && index < bodyCeiling");
        Object_1418B2730_10* pLocal65 = (Object_1418B2730_10*)(&((Object_1418B2730_2*)pLocal4)[nLocal64].n00);
        if (pLocal65->n1AC == 2)
        {
            continue;
        }
        __m128 nLocal66 = ((Object_1418B2730_5*)pArg1->pB0)[nLocal63].n00;
        __m128 nLocal67 = ((Object_1418B2730_5*)pArg1->pB0)[nLocal63].n10;
        if (!bcIsFinite3(nLocal66) || !bcIsFinite3(nLocal67))
        {
            nLocal66 = g_0000000145FF85D0;
            nLocal67 = g_0000000145FF85D0;
        }
        __m128 nLocal68 = g_0000000145FF85E0;
        __m128 nLocal69 = sub_00000001414DCC20(nLocal3, nLocal66);
        __m128 nLocal70 = bcLenSquared3(nLocal69);
        if (dmGT(nLocal70, nLocal60))
        {
            __m128 nLocal71 = sub_00000001414DCC20(nLocal3, nLocal66);
            __m128 nLocal72 = sub_00000001413D5490(nLocal71);
            __m128 nLocal73 = bcSplat(nLocal59, nLocal72);
            nLocal68 = nLocal73;
        }
        if (!pLocal65->n1B5 && dmGT(bcLenSquared3(sub_00000001414DCC20(nLocal3, nLocal67)), nLocal62))
        {
            __m128 nLocal74 = sub_00000001414DCC20(nLocal3, nLocal67);
            __m128 nLocal75 = sub_00000001413D5490(nLocal74);
            __m128 nLocal76 = bcSplat(nLocal61, nLocal75);
            __m128 nLocal77 = sub_0000000141123480(nLocal68, nLocal76);
            nLocal68 = nLocal77;
        }
        sub_00000001418016B0((Object_1418016B0*)(&nLocal66), nLocal68);
        sub_00000001418016B0((Object_1418016B0*)(&nLocal67), nLocal68);
        __m128 nLocal78 = sub_00000001414DCC20(nLocal3, nLocal66);
        sub_0000000141801700((Object_141801700*)(&((Object_1418B2730_4*)pArg1->pA8)[nLocal63].n00), nLocal78);
        __m128 nLocal79 = ((Object_1418B2730_4*)pArg1->pA8)[nLocal63].n10;
        __m128 nLocal80 = sub_00000001418B74A0(nLocal67, nLocal79);
        __m128 nLocal81 = sub_00000001414DCC20(g_0000000145FF8670, nLocal3);
        __m128 nLocal82 = sub_00000001414DCC20(nLocal81, nLocal80);
        sub_0000000141801700((Object_141801700*)(&nLocal79), nLocal82);
        if (bcIsZeroSafe4(nLocal79))
        {
            __m128 nLocal83 = sub_00000001418037B0(nLocal79);
            ((Object_1418B2730_4*)pArg1->pA8)[nLocal63].n10 = nLocal83;
        }
        ((Object_1418B2730_5*)pArg1->pB0)[nLocal63].n00 = nLocal66;
        ((Object_1418B2730_5*)pArg1->pB0)[nLocal63].n10 = nLocal67;
    }
    float fLocal84 = sub_000000014188C390((Object_14188C390*)(&pLocal53));
    sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->p00->n198), fLocal84);
    void* pLocal85;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal85));
    __m128 nLocal86 = sub_0000000141123A60(0.200000003f);
    int nLocal87 = 0;
    for (; nLocal87 < pArg1->n84; ++nLocal87)
    {
        int nLocal88 = 0;
        for (; nLocal88 < pArg1->nC4; ++nLocal88)
        {
            int nLocal89 = ((int*)pArg1->pA0)[nLocal88];
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(nLocal89 >= 0 && nLocal89 < nLocal7, "0 <= index && index < jointCeiling");
            void* pLocal90 = &((Object_1418B2730_9*)pLocal6)[nLocal89].n00;
            sub_0000000141896F00((Object_141896F00*)pLocal90, (Object_141896F00_1*)pArg1->p00, &tLocal47);
        }
        void* pLocal91 = &pArg1->n08;
        sub_000000014193C7C0((Object_14193C7C0_1*)pLocal91, (Object_14193C7C0*)(&tLocal47), nLocal86);
    }
    int nLocal92 = 0;
    for (; nLocal92 < pArg1->nC0; ++nLocal92)
    {
        Object_1418B2730_11* pLocal93 = (Object_1418B2730_11*)(&((Object_1418B2730_2*)pLocal4)[((int*)pArg1->p90)[nLocal92]].n00);
        if (pLocal93->n1AC == 2)
        {
            continue;
        }
        __m128 nLocal94 = ((Object_1418B2730_4*)pArg1->pA8)[nLocal92].n00;
        __m128 nLocal95 = ((Object_1418B2730_4*)pArg1->pA8)[nLocal92].n10;
        if (bcIsFinite3(nLocal94) && bcIsFinite4(nLocal95))
        {
            pLocal93->n50 = nLocal94;
            pLocal93->n60 = nLocal95;
            sub_0000000141836DF0((Object_141836DF0*)pLocal93);
        }
        else
        {
#line 326 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        __m128 nLocal96 = ((Object_1418B2730_5*)pArg1->pB0)[nLocal92].n00;
        __m128 nLocal97 = ((Object_1418B2730_5*)pArg1->pB0)[nLocal92].n10;
        if (bcIsFinite3(nLocal96) && bcIsFinite3(nLocal97))
        {
            pLocal93->n30 = nLocal96;
            pLocal93->n40 = nLocal97;
        }
        else
        {
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        sub_0000000141866820((Object_141866820_1*)pLocal93, (Object_141866820_7*)pArg1->p00);
    }
    pArg1->nD8 = 1;
    if (pArg1->n89)
    {
        float fLocal98 = 3.402823466e+38f;
        __m128 nLocal99 = sub_0000000141123A60(0.026909776f);
        __m128 nLocal100 = sub_0000000141123A60(0.00761543633f);
        int nLocal101 = 0;
        for (; nLocal101 < pArg1->nC0; ++nLocal101)
        {
            Object_1418B2730_12* pLocal102 = (Object_1418B2730_12*)(&((Object_1418B2730_2*)pLocal4)[((int*)pArg1->p90)[nLocal101]].n00);
            if (pLocal102->n1AC == 2)
            {
                continue;
            }
            if (!pLocal102->n1AD || dmGT(bcLenSquared3(pLocal102->n40), nLocal100) || dmGT(bcLenSquared3(pLocal102->n30), nLocal99))
            {
                pLocal102->f17C = 0.0f;
                fLocal98 = 0.0f;
            }
            else
            {
                float fLocal103 = bcGetX(nLocal3);
                float fLocal104 = pLocal102->f17C;
                pLocal102->f17C = fLocal104 + fLocal103;
                fLocal98 = ((Object_1418B2730_13*)sub_00000001405EDAB0(&fLocal98, &pLocal102->f17C))->f00;
            }
        }
        if (fLocal98 >= 0.5f)
        {
            int nLocal105 = 0;
            for (; nLocal105 < pArg1->nC0; ++nLocal105)
            {
                Object_1418B2730_14* pLocal106 = (Object_1418B2730_14*)(&((Object_1418B2730_2*)pLocal4)[((int*)pArg1->p90)[nLocal105]].n00);
                pLocal106->n30 = g_0000000145FF85D0;
                pLocal106->n40 = g_0000000145FF85D0;
                pLocal106->n130 = g_0000000145FF85D0;
                pLocal106->n140 = g_0000000145FF85D0;
            }
            pArg1->nD8 = 0;
        }
    }
    float fLocal107 = sub_000000014188C390((Object_14188C390*)(&pLocal85));
    sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->p00->n19C), fLocal107);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1417F6430_12;
struct Object_1417F6430_16;
struct Object_1417F6430_19;
struct Object_1417F6430_22;
struct Object_1417F6430_25;
struct Object_1417F6430_26;
struct Object_1417F6430_27;
struct Object_1417F6430_28;
struct Object_141801700;
struct Object_1417DD340;
struct Object_1417DD340_1;
struct Object_1417DD340_2;
struct Object_1417DD340_3;
struct Object_1417DD340_4;
struct Object_1417DD340_5;
struct Object_1417DD340_6;
struct Object_1417DD340_7;
struct Object_1417DD340
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x20];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    void* p68;                          // 0x68
    char _unk0x70[0x6C];
    short nDC;                          // 0xDC
    short nDE;                          // 0xDE
    short nE0;                          // 0xE0
    short nE2;                          // 0xE2
    char _unk0xE4[0x24];
    void* p108;                         // 0x108
    char _unk0x110[0x20];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    char _unk0x158[0x1ED];
    unsigned char n345;                 // 0x345
};
struct Object_1417DD340_1
{
    void* _unk0x00[2];
};
struct Object_1417DD340_2
{
    void* _unk0x00[8];
};
struct Object_1417DD340_3
{
    void* _unk0x00[8];
};
struct Object_1417DD340_4
{
    __m128 n00;                         // 0x00
};
struct Object_1417DD340_5
{
    void* _unk0x00[6];
    __m128 n30;                         // 0x30
};
struct Object_1417DD340_6
{
    void* _unk0x00[2];
};
struct Object_1417DD340_7
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
void sub_00000001417F6430(Object_1417F6430_12*, Object_1417F6430_16*, Object_1417F6430_19*, Object_1417F6430_22*, Object_1417F6430_25*, Object_1417F6430_26*, Object_1417F6430_27*, Object_1417F6430_28*, __m128, __m128, __m128, __m128, __m128, __m128, __m128, __m128, __m128, __m128, __m128, __m128, void*, void*, void*, void*);   // 0x00000001417F6430
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
bool dmGEZ(__m128);   // 0x00000001418045E0
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value

// 0x00000001417DD340
void sub_00000001417DD340(Object_1417DD340* pArg1, Object_1417DD340_4* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->nDC; ++nLocal1)
    {
        *((__m128*)pArg1->p130 + nLocal1) = g_0000000145FEB050;
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nE0; ++nLocal2)
    {
        short nLocal3 = (short)((unsigned short*)pArg1->p68)[nLocal2 * 3];
        short nLocal4 = (short)((unsigned short*)pArg1->p68)[nLocal2 * 3 + 1];
        short nLocal5 = (short)((unsigned short*)pArg1->p68)[nLocal2 * 3 + 2];
        __m128 nLocal6 = *((__m128*)pArg1->p108 + ((long long)nLocal3));
        __m128 nLocal7 = *((__m128*)pArg1->p108 + ((long long)nLocal4));
        __m128 nLocal8 = *((__m128*)pArg1->p108 + ((long long)nLocal5));
        __m128 nLocal9 = sub_0000000141110BB0(nLocal7, nLocal6);
        __m128 nLocal10 = sub_0000000141110BB0(nLocal8, nLocal6);
        __m128 nLocal11 = bcCross(nLocal9, nLocal10);
        sub_0000000141801700((Object_141801700*)((Object_1417DD340_1*)pArg1->p130 + (long long)nLocal3), nLocal11);
        sub_0000000141801700((Object_141801700*)((Object_1417DD340_1*)pArg1->p130 + (long long)nLocal4), nLocal11);
        sub_0000000141801700((Object_141801700*)((Object_1417DD340_1*)pArg1->p130 + (long long)nLocal5), nLocal11);
    }
    int nLocal12 = 0;
    int nLocal13 = pArg1->nDE;
    while (nLocal12 < nLocal13)
    {
        int nLocal14 = nLocal12;
        int nLocal15 = nLocal12 + 1;
        int nLocal16 = nLocal12 + 2;
        int nLocal17 = nLocal12 + 3;
        __m128 nLocal18 = *((__m128*)pArg1->p108 + nLocal14);
        __m128 nLocal19 = *((__m128*)pArg1->p108 + nLocal15);
        __m128 nLocal20 = *((__m128*)pArg1->p108 + nLocal16);
        __m128 nLocal21 = *((__m128*)pArg1->p108 + nLocal17);
        short nLocal22 = (short)((unsigned short*)pArg1->p48)[nLocal14];
        short nLocal23 = (short)((unsigned short*)pArg1->p48)[nLocal15];
        short nLocal24 = (short)((unsigned short*)pArg1->p48)[nLocal16];
        short nLocal25 = (short)((unsigned short*)pArg1->p48)[nLocal17];
        __m128 nLocal26 = *((__m128*)pArg1->p108 + ((long long)nLocal22));
        __m128 nLocal27 = *((__m128*)pArg1->p108 + ((long long)nLocal23));
        __m128 nLocal28 = *((__m128*)pArg1->p108 + ((long long)nLocal24));
        __m128 nLocal29 = *((__m128*)pArg1->p108 + ((long long)nLocal25));
        __m128 nLocal30 = *((__m128*)pArg1->p130 + nLocal14);
        __m128 nLocal31 = *((__m128*)pArg1->p130 + nLocal15);
        __m128 nLocal32 = *((__m128*)pArg1->p130 + nLocal16);
        __m128 nLocal33 = *((__m128*)pArg1->p130 + nLocal17);
        sub_00000001417F6430((Object_1417F6430_12*)((Object_1417DD340_2*)pArg1->p138 + nLocal14), (Object_1417F6430_16*)((Object_1417DD340_2*)pArg1->p138 + nLocal15), (Object_1417F6430_19*)((Object_1417DD340_2*)pArg1->p138 + nLocal16), (Object_1417F6430_22*)((Object_1417DD340_2*)pArg1->p138 + nLocal17), (Object_1417F6430_25*)((Object_1417DD340_1*)pArg1->p130 + nLocal14), (Object_1417F6430_26*)((Object_1417DD340_1*)pArg1->p130 + nLocal15), (Object_1417F6430_27*)((Object_1417DD340_1*)pArg1->p130 + nLocal16), (Object_1417F6430_28*)((Object_1417DD340_1*)pArg1->p130 + nLocal17), nLocal18, nLocal19, nLocal20, nLocal21, nLocal26, nLocal27, nLocal28, nLocal29, nLocal30, nLocal31, nLocal32, nLocal33, (Object_1417DD340_3*)pArg1->p20 + nLocal14, (Object_1417DD340_3*)pArg1->p20 + nLocal15, (Object_1417DD340_3*)pArg1->p20 + nLocal16, (Object_1417DD340_3*)pArg1->p20 + nLocal17);
        nLocal12 += 4;
    }
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmGEZ(pArg2->n00) && dmLE(pArg2->n00, g_0000000145FEB060), "dmGEZ(animBlendFraction) && dmLE(animBlendFraction, bcVec4A_One)");
    unsigned char nLocal34 = (unsigned char)dmGTZ(pArg2->n00);
#line 1271 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT((!nLocal34 || pArg1->n345), "blendToAnim == false || m_animatedPositionsPopulated");
    if (nLocal34)
    {
        int nLocal35 = 0;
        for (; nLocal35 < pArg1->nE2; ++nLocal35)
        {
            ((Object_1417DD340_5*)pArg1->p150)[nLocal35].n30 = *((__m128*)pArg1->p108 + nLocal35);
        }
        int nLocal36 = pArg1->nE2;
        for (; nLocal36 < pArg1->nDC; ++nLocal36)
        {
            __m128 nLocal37 = sub_00000001414DCC20(pArg2->n00, *((__m128*)pArg1->p140 + nLocal36));
            __m128 nLocal38 = *((__m128*)pArg1->p108 + nLocal36);
            __m128 nLocal39 = sub_0000000141110BB0(g_0000000145FEB060, pArg2->n00);
            __m128 nLocal40 = nLocal39;
            __m128 nLocal41 = sub_00000001414DCC20(nLocal40, nLocal38);
            __m128 nLocal42 = sub_0000000141110BF0(nLocal41, nLocal37);
            ((Object_1417DD340_5*)pArg1->p150)[nLocal36].n30 = nLocal42;
        }
        int nLocal43 = 0;
        for (; nLocal43 < pArg1->nDC; ++nLocal43)
        {
            *((__m128*)pArg1->p148 + nLocal43) = g_0000000145FEB050;
        }
        int nLocal44 = 0;
        for (; nLocal44 < pArg1->nE0; ++nLocal44)
        {
            short nLocal45 = (short)((unsigned short*)pArg1->p68)[nLocal44 * 3];
            short nLocal46 = (short)((unsigned short*)pArg1->p68)[nLocal44 * 3 + 1];
            short nLocal47 = (short)((unsigned short*)pArg1->p68)[nLocal44 * 3 + 2];
            __m128 nLocal48 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal45].n30;
            __m128 nLocal49 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal46].n30;
            __m128 nLocal50 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal47].n30;
            __m128 nLocal51 = sub_0000000141110BB0(nLocal49, nLocal48);
            __m128 nLocal52 = sub_0000000141110BB0(nLocal50, nLocal48);
            __m128 nLocal53 = bcCross(nLocal51, nLocal52);
            sub_0000000141801700((Object_141801700*)((Object_1417DD340_6*)pArg1->p148 + (long long)nLocal45), nLocal53);
            sub_0000000141801700((Object_141801700*)((Object_1417DD340_6*)pArg1->p148 + (long long)nLocal46), nLocal53);
            sub_0000000141801700((Object_141801700*)((Object_1417DD340_6*)pArg1->p148 + (long long)nLocal47), nLocal53);
        }
        int nLocal54 = 0;
        while (nLocal54 < nLocal13)
        {
            int nLocal55 = nLocal54;
            int nLocal56 = nLocal54 + 1;
            int nLocal57 = nLocal54 + 2;
            int nLocal58 = nLocal54 + 3;
            __m128 nLocal59 = ((Object_1417DD340_5*)pArg1->p150)[nLocal55].n30;
            __m128 nLocal60 = ((Object_1417DD340_5*)pArg1->p150)[nLocal56].n30;
            __m128 nLocal61 = ((Object_1417DD340_5*)pArg1->p150)[nLocal57].n30;
            __m128 nLocal62 = ((Object_1417DD340_5*)pArg1->p150)[nLocal58].n30;
            short nLocal63 = (short)((unsigned short*)pArg1->p48)[nLocal55];
            short nLocal64 = (short)((unsigned short*)pArg1->p48)[nLocal56];
            short nLocal65 = (short)((unsigned short*)pArg1->p48)[nLocal57];
            short nLocal66 = (short)((unsigned short*)pArg1->p48)[nLocal58];
            __m128 nLocal67 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal63].n30;
            __m128 nLocal68 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal64].n30;
            __m128 nLocal69 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal65].n30;
            __m128 nLocal70 = ((Object_1417DD340_5*)pArg1->p150)[(long long)nLocal66].n30;
            __m128 nLocal71 = *((__m128*)pArg1->p148 + nLocal55);
            __m128 nLocal72 = *((__m128*)pArg1->p148 + nLocal56);
            __m128 nLocal73 = *((__m128*)pArg1->p148 + nLocal57);
            __m128 nLocal74 = *((__m128*)pArg1->p148 + nLocal58);
            sub_00000001417F6430((Object_1417F6430_12*)((Object_1417DD340_5*)pArg1->p150 + nLocal55), (Object_1417F6430_16*)((Object_1417DD340_5*)pArg1->p150 + nLocal56), (Object_1417F6430_19*)((Object_1417DD340_5*)pArg1->p150 + nLocal57), (Object_1417F6430_22*)((Object_1417DD340_5*)pArg1->p150 + nLocal58), (Object_1417F6430_25*)((Object_1417DD340_6*)pArg1->p148 + nLocal55), (Object_1417F6430_26*)((Object_1417DD340_6*)pArg1->p148 + nLocal56), (Object_1417F6430_27*)((Object_1417DD340_6*)pArg1->p148 + nLocal57), (Object_1417F6430_28*)((Object_1417DD340_6*)pArg1->p148 + nLocal58), nLocal59, nLocal60, nLocal61, nLocal62, nLocal67, nLocal68, nLocal69, nLocal70, nLocal71, nLocal72, nLocal73, nLocal74, (Object_1417DD340_3*)pArg1->p20 + nLocal55, (Object_1417DD340_3*)pArg1->p20 + nLocal56, (Object_1417DD340_3*)pArg1->p20 + nLocal57, (Object_1417DD340_3*)pArg1->p20 + nLocal58);
            nLocal54 += 4;
        }
        return;
    }
    int nLocal75 = 0;
    for (; nLocal75 < pArg1->nDC; ++nLocal75)
    {
        *(Object_1417DD340_7*)((Object_1417DD340_5*)pArg1->p150 + nLocal75) = *(Object_1417DD340_7*)((Object_1417DD340_2*)pArg1->p138 + nLocal75);
    }
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418250F0;
struct Object_1418253B0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_14187F210;
struct Object_14187F210_1;
struct Object_1418BBC70;
struct Object_1418BD440;
struct Object_1418BD440_1;
struct Object_1418BD440_2;
struct Object_1418BD4B0;
struct Object_1418B7810;
struct Object_1418B7810_1;
struct Object_1418B7810_2;
struct Object_1418B7810_3;
struct Object_1418B7810_4;
struct Object_1418B7810_5;
struct Object_1418B7810_6;
struct Object_1418B7810_7;
struct Object_1418B7810_8;
struct Object_1418B7810_9;
struct Object_1418B7810_10;
struct Object_1418B7810_11;
struct Object_1418B7810_12;
struct Object_1418B7810_13;
struct Object_1418B7810_12;
struct Object_1418B7810_15;
struct Object_1418B7810_16;
struct Object_1418B7810_17;
struct Object_1418B7810_18;
struct Object_1418B7810_19;
struct Object_1418B7810
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x17];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x2F];
    unsigned char n6A0;                 // 0x6A0
    char _unk0x6A1[0x187];
    void* p828;                         // 0x828
    int n830;                           // 0x830
};
struct Object_1418B7810_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418B7810_1
{
    char _unk0x00[0x14];
    Object_1418B7810_2 a14[2];
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1418B7810_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418B7810_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x24];
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0x41];
    unsigned short n92;                 // 0x92
};
struct Object_1418B7810_5
{
    long long _unk0x00[4];
};
struct Object_1418B7810_6
{
    long long _unk0x00[4];
};
struct Object_1418B7810_7
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1418B7810_8
{
    long long _unk0x00[4];
};
struct Object_1418B7810_9
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_1418B7810_10
{
    long long _unk0x00[6];
};
struct Object_1418B7810_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1418B7810_12
{
    long long _unk0x00[4];
};
struct Object_1418B7810_13
{
    void* _unk0x00[4];
};
struct Object_1418B7810_15
{
    long long _unk0x00[32];
};
struct Object_1418B7810_16
{
    char _unk0x00[0xF6];
    short nF6;                          // 0xF6
};
struct Object_1418B7810_17
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x18];
};
struct Object_1418B7810_18
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1418B7810_19
{
    float f00;                          // 0x00
};

struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
float sub_0000000141847F30(void*);   // 0x0000000141847F30
float sub_0000000141848820(void*);   // 0x0000000141848820
void* sub_000000014187F210(void*, Object_14187F210*, Object_14187F210_1*);   // 0x000000014187F210
bool sub_00000001418B8F60(void*, void*, void*, void*, void*, unsigned short, void*, void*);   // 0x00000001418B8F60
bool sub_00000001418B9370(void*, void*, void*, void*, void*, unsigned short, void*, void*);   // 0x00000001418B9370
bool sub_00000001418B9780(void*, void*, void*, void*, void*, unsigned short, void*, void*, void*, unsigned char);   // 0x00000001418B9780
void sub_00000001418BB410(void*, void*, void*, void*);   // 0x00000001418BB410
void sub_00000001418BBC70(void*, void*, Object_1418BBC70*, void*);   // 0x00000001418BBC70
void sub_00000001418BD440(Object_1418BD440*, Object_1418BD440_1*, Object_1418BD440_2*, float);   // 0x00000001418BD440
void sub_00000001418BD4B0(Object_1418BD4B0*, void*, float);   // 0x00000001418BD4B0
int sub_00000001418C5E20(void*, int);   // 0x00000001418C5E20
extern "C" float sqrtf(float);

// 0x00000001418B7810
bool sub_00000001418B7810(Object_1418B7810_7* pArg1, Object_1418B7810* pArg2, Object_1418B7810_1* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = &pArg2->n628;
    Object_1418B7810_3* pLocal2 = (Object_1418B7810_3*)sub_00000001418250F0((Object_1418250F0*)pLocal1, pArg3->a14[0].n00);
    void* pLocal3 = &pArg2->n628;
    Object_1418B7810_4* pLocal4 = (Object_1418B7810_4*)sub_00000001418250F0((Object_1418250F0*)pLocal3, pArg3->a14[1].n00);
    char nLocal5 = (char)pLocal2->n20;
    char nLocal6 = (char)pLocal4->n20;
    int nLocal7 = pLocal2->n24;
    int nLocal8 = pLocal4->n24;
    Object_1418B7810_5 tLocal9;
    sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal9, (Object_1418390A0_1*)pArg2);
    Object_1418B7810_6 tLocal10;
    sub_00000001418390A0((Object_1418390A0*)pLocal4, &tLocal10, (Object_1418390A0_1*)pArg2);
    unsigned short nLocal11 = pLocal4->n92;
    if (nLocal5 != 3 && nLocal5 != 4)
    {
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
        D2_ASSERT_TEXT(false, "false");
        pArg3->n38 = 0;
        return false;
    }
    if (!nLocal6)
    {
        sub_00000001418BB410(pArg1, pArg2, pArg3, pArg4);
        if (!pArg1->n30)
        {
            sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
            return false;
        }
        void* pLocal12 = &pArg2->n640;
        Object_1418B7810_9* pLocal13 = (Object_1418B7810_9*)sub_00000001418253B0((Object_1418253B0*)pLocal12, nLocal8);
        Object_1418B7810_8 tLocal14;
        sub_0000000141848820(&tLocal14);
        __m128 nLocal15 = pLocal13->n00;
        __m128 nLocal16 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal10), (Object_1414E75F0_1*)(&nLocal15));
        __m128 nLocal17 = nLocal16;
        __m128 nLocal18 = sub_0000000141837620((Object_141837620*)(&tLocal9), (Object_141837620_1*)(&nLocal17));
        float fLocal19 = pLocal13->f10;
        __m128 nLocal20 = nLocal18;
        sub_00000001418BD4B0((Object_1418BD4B0*)(&tLocal14), &nLocal20, fLocal19);
        unsigned char nLocal21 = (unsigned char)sub_00000001418B8F60(pArg1, pArg2, pArg3, pLocal2, &tLocal14, nLocal11, &tLocal9, pArg4);
        if (!nLocal21)
        {
            sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
            return false;
        }
    }
    else
    {
        if (nLocal6 == 1)
        {
            sub_00000001418BB410(pArg1, pArg2, pArg3, pArg4);
            if (!pArg1->n30)
            {
                sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
                return false;
            }
            void* pLocal22 = &pArg2->n658;
            Object_1418B7810_11* pLocal23 = (Object_1418B7810_11*)((Object_141825010*)pLocal22)->sub_0000000141825010(nLocal8);
            Object_1418B7810_10 tLocal24;
            sub_0000000141847F30(&tLocal24);
            __m128 nLocal25 = pLocal23->n00;
            __m128 nLocal26 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal10), (Object_1414E75F0_1*)(&nLocal25));
            __m128 nLocal27 = nLocal26;
            __m128 nLocal28 = sub_0000000141837620((Object_141837620*)(&tLocal9), (Object_141837620_1*)(&nLocal27));
            __m128 nLocal29 = pLocal23->n10;
            __m128 nLocal30 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal10), (Object_1414E75F0_1*)(&nLocal29));
            __m128 nLocal31 = nLocal30;
            __m128 nLocal32 = sub_0000000141837620((Object_141837620*)(&tLocal9), (Object_141837620_1*)(&nLocal31));
            float fLocal33 = pLocal23->f20;
            __m128 nLocal34 = nLocal32;
            __m128 nLocal35 = nLocal28;
            sub_00000001418BD440((Object_1418BD440*)(&tLocal24), (Object_1418BD440_1*)(&nLocal35), (Object_1418BD440_2*)(&nLocal34), fLocal33);
            unsigned char nLocal36 = (unsigned char)sub_00000001418B9370(pArg1, pArg2, pArg3, pLocal2, &tLocal24, nLocal11, &tLocal9, pArg4);
            if (!nLocal36)
            {
                sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
                return false;
            }
        }
        else
        {
            if (nLocal6 == 2)
            {
                sub_00000001418BB410(pArg1, pArg2, pArg3, pArg4);
                if (!pArg1->n30)
                {
                    sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
                    return false;
                }
                Object_1418B7810_12 tLocal38;
                Object_1418B7810_13 tLocal37;
                tLocal38 = *(Object_1418B7810_12*)sub_000000014187F210(&tLocal37, (Object_14187F210*)(&tLocal9), (Object_14187F210_1*)(&tLocal10));
                void* pLocal39 = &pArg2->n670;
                void* pLocal40 = sub_0000000141825340(pLocal39, nLocal8);
                unsigned char nLocal41 = (unsigned char)sub_00000001418B9780(pArg1, pArg2, pArg3, pLocal2, pLocal40, nLocal11, &tLocal38, &tLocal9, pArg4, nArg5);
                if (!nLocal41)
                {
                    sub_00000001418BBC70(pArg1, pArg2, (Object_1418BBC70*)pArg3, pArg4);
                    return false;
                }
            }
            else
            {
#line 844 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
                D2_ASSERT_TEXT(false, "false");
                pArg3->n38 = 0;
                return false;
            }
        }
    }
    if (nLocal5 == 4 && pArg2->n830 > 0)
    {
        void* pLocal42 = &pArg2->n6A0;
        void* pLocal43 = sub_0000000141825170(pLocal42, nLocal7);
        float fLocal44 = 0.0f;
        float fLocal45 = 0.0f;
        int nLocal46 = 0;
        int nLocal47 = 0;
        for (; nLocal47 < pArg3->n38; ++nLocal47)
        {
            Object_1418B7810_16* pLocal48 = (Object_1418B7810_16*)((Object_1418B7810_15*)pArg3->p30 + nLocal47);
            int nLocal49 = 0;
            for (; nLocal49 < pLocal48->nF6; ++nLocal49)
            {
                int nLocal50 = ((Object_1418B7810_17*)pLocal48)[nLocal49].n14;
                int nLocal51 = sub_00000001418C5E20(pLocal43, nLocal50);
                if (nLocal51 < pArg2->n830)
                {
                    fLocal44 += ((Object_1418B7810_18*)pArg2->p828)[nLocal51].f00;
                    fLocal45 += ((Object_1418B7810_18*)pArg2->p828)[nLocal51].f04;
                    ++nLocal46;
                }
            }
        }
        if (nLocal46 > 0)
        {
            float fLocal52 = 1.0f / (float)nLocal46;
            pArg3->f40 = sqrtf(pLocal4->f4C * fLocal52 * fLocal44);
            float fLocal53 = fLocal52 * fLocal45;
            pArg3->f44 = ((Object_1418B7810_19*)sub_0000000140547790((float*)(&pLocal4->n50), &fLocal53))->f00;
        }
    }
    return pArg3->n38 > 0;
}

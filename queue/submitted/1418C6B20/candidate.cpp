// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140618580;
struct Object_140618580_1;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418002F0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141824A50;
struct Object_141824D90;
struct Object_1418302B0;
struct Object_141834840;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141837620;
struct Object_141837620_1;
struct Object_14187F210;
struct Object_14187F210_1;
struct Object_1418C6B20;
struct Object_1418C6B20_1;
struct Object_1418C6B20_2;
struct Object_1418C6B20_3;
struct Object_1418C6B20_4;
struct Object_1418C6B20_3;
struct Object_1418C6B20_6;
struct Object_1418C6B20_7;
struct Object_1418C6B20_6;
struct Object_1418C6B20_9;
struct Object_1418C6B20_10;
struct Object_1418C6B20_11;
struct Object_1418C6B20_12;
struct Object_1418C6B20_13;
struct Object_1418C6B20_14;
struct Object_1418C6B20_15;
struct Object_1418C6B20_16;
struct Object_1418C6B20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x2];
    unsigned char n72;                  // 0x72
};
struct Object_1418C6B20_1
{
    long long _unk0x00[130];
};
struct Object_1418C6B20_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x14];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x2];
    unsigned char n72;                  // 0x72
    char _unk0x73[0xD];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    int nD0;                            // 0xD0
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
    char _unk0xD8[0x8];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
    __m128 n120;                        // 0x120
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    __m128 n150;                        // 0x150
};
struct Object_1418C6B20_3
{
    long long _unk0x00[4];
};
struct Object_1418C6B20_4
{
    void* _unk0x00[4];
};
struct Object_1418C6B20_6
{
    long long _unk0x00[8];
};
struct Object_1418C6B20_7
{
    void* _unk0x00[8];
};
struct Object_1418C6B20_9
{
    __m128 n00;                         // 0x00
};
struct Object_1418C6B20_10
{
    __m128 n00;                         // 0x00
};
struct Object_1418C6B20_11
{
    void* _unk0x00[2];
};
struct Object_1418C6B20_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
};
struct Object_1418C6B20_13
{
    int n00;                            // 0x00
};
struct Object_1418C6B20_14
{
    int n00;                            // 0x00
};
struct Object_1418C6B20_15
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
struct Object_1418C6B20_16
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

struct Object_141823690
{
    Object_141823690();   // 0x0000000141823690
    void* _unk0x00[1];
};
float bcAbs(float);   // 0x000000014041B140
float bcGetY(void*);   // 0x000000014046D1F0
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
void sub_00000001414C3120(void*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
void sub_0000000141802610(void*, void*);   // 0x0000000141802610
void* sub_00000001418026F0(void*, void*);   // 0x00000001418026F0
// iblis: differs the result is used here
bool dmGTZ(void*);   // 0x00000001418046C0
void sub_0000000141824A50(Object_141824A50*);   // 0x0000000141824A50
void* sub_0000000141824D90(Object_141824D90*, int);   // 0x0000000141824D90
void* sub_00000001418302B0(Object_1418302B0*);   // 0x00000001418302B0
void sub_0000000141834840(Object_141834840*, int);   // 0x0000000141834840
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_000000014187F210(void*, Object_14187F210*, Object_14187F210_1*);   // 0x000000014187F210
bool sub_00000001418C8E50(void*, void*, void*, void*, int, int);   // 0x00000001418C8E50
extern "C" float floorf(float);

// 0x00000001418C6B20
unsigned char sub_00000001418C6B20(Object_1418C6B20_12* pArg1, Object_1418C6B20_15* pArg2, Object_1418C6B20* pArg3, Object_1418C6B20_16* pArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal1));
    __m128 nLocal3 = pArg3->n10;
    __m128 nLocal4 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal3));
    __m128 nLocal5 = pArg3->n50;
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal5;
    if (dmGTZ(&nLocal7))
    {
        __m128 nLocal8 = sub_0000000141123A60(0.0656167939f);
        __m128 nLocal9 = nLocal8;
        sub_0000000141801700((Object_141801700*)(&nLocal6), (Object_141801700_1*)(&nLocal9));
    }
    Object_1418C6B20_1 tLocal10;
    ((Object_141823690*)(&tLocal10))->Object_141823690::Object_141823690();
    int nLocal11 = pArg3->n38;
    Object_1418C6B20_2 tLocal12;
    if (nLocal11 > 0)
    {
        tLocal12.n140 = pArg3->n00;
        tLocal12.n150 = pArg3->n40;
        Object_1418C6B20_4 tLocal13;
        Object_1418C6B20_3 tLocal14;
        tLocal14 = *(Object_1418C6B20_3*)sub_000000014187F210(&tLocal13, (Object_14187F210*)pArg4, (Object_14187F210_1*)(&tLocal12.n140));
        Object_1418C6B20_7 tLocal15;
        Object_1418C6B20_6 tLocal16;
        tLocal16 = *(Object_1418C6B20_6*)sub_0000000141837540((Object_141837540_3*)(&tLocal15), (Object_141837540_1*)(&tLocal14));
        sub_0000000141834840((Object_141834840*)(&tLocal10), nLocal11);
        __m128 nLocal17 = ((__m128*)pArg3->p30)[0];
        __m128 nLocal18 = sub_0000000141123AD0(&tLocal16, &nLocal17);
        tLocal12.n80 = nLocal18;
        tLocal12.n90 = nLocal18;
        ((Object_1418C6B20_9*)sub_0000000141824D90((Object_141824D90*)(&tLocal10), 0))->n00 = nLocal18;
        int nLocal19 = 1;
        for (; nLocal19 < nLocal11; ++nLocal19)
        {
            __m128 nLocal20 = ((__m128*)pArg3->p30)[nLocal19];
            __m128 nLocal21 = sub_0000000141123AD0(&tLocal16, &nLocal20);
            nLocal18 = nLocal21;
            __m128 nLocal22 = nLocal18;
            __m128 nLocal23 = tLocal12.n80;
            __m128 nLocal24 = sub_0000000141123480((Object_141123480*)(&nLocal23), (Object_141123480_1*)(&nLocal22));
            tLocal12.n80 = nLocal24;
            __m128 nLocal25 = nLocal18;
            __m128 nLocal26 = tLocal12.n90;
            __m128 nLocal27 = sub_0000000141123440((Object_141123440*)(&nLocal26), (Object_141123440_1*)(&nLocal25));
            tLocal12.n90 = nLocal27;
            ((Object_1418C6B20_9*)sub_0000000141824D90((Object_141824D90*)(&tLocal10), nLocal19))->n00 = nLocal18;
        }
        __m128 nLocal28;
        sub_0000000141802610(&tLocal12.n80, &nLocal28);
        __m128 nLocal29 = nLocal2;
        __m128 nLocal30 = nLocal28;
        __m128 nLocal31 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal30), (Object_141110BB0_1*)(&nLocal29));
        nLocal2 = nLocal28;
        __m128 nLocal32 = nLocal31;
        __m128 nLocal33 = nLocal4;
        __m128 nLocal34 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal33), (Object_141110BF0_1*)(&nLocal32));
        nLocal4 = nLocal34;
        int nLocal35 = 0;
        for (; nLocal35 < nLocal11; ++nLocal35)
        {
            __m128 nLocal36 = nLocal28;
            void* pLocal37 = sub_0000000141824D90((Object_141824D90*)(&tLocal10), nLocal35);
            __m128 nLocal38 = nLocal36;
            sub_0000000141801750((Object_141801750*)pLocal37, (Object_141801750_1*)(&nLocal38));
        }
        __m128 nLocal39 = sub_0000000141123A60(0.0656167939f);
        __m128 nLocal40 = nLocal5;
        Object_1418C6B20_11 tLocal42;
        __m128 nLocal41 = ((Object_1418C6B20_10*)sub_00000001418026F0(&tLocal12.n80, &tLocal42))->n00;
        __m128 nLocal43 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal41), (Object_141110BF0_1*)(&nLocal40));
        __m128 nLocal44 = nLocal39;
        __m128 nLocal45 = nLocal43;
        __m128 nLocal46 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal45), (Object_141110BF0_1*)(&nLocal44));
        nLocal6 = nLocal46;
    }
    __m128 nLocal47 = nLocal2;
    __m128 nLocal48 = nLocal4;
    __m128 nLocal49 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal48), (Object_141110BB0_1*)(&nLocal47));
    tLocal12.n110 = nLocal49;
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = sub_00000001414E70E0(&nLocal50);
    tLocal12.n120 = nLocal51;
    __m128 nLocal52 = nLocal49;
    __m128 nLocal53 = pArg3->n20;
    __m128 nLocal54 = sub_00000001414DCC20(&nLocal53, &nLocal52);
    __m128 nLocal55 = nLocal54;
    __m128 nLocal56 = nLocal2;
    __m128 nLocal57 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal56), (Object_141110BF0_1*)(&nLocal55));
    __m128 nLocal58 = nLocal57;
    __m128 nLocal59 = nLocal2;
    __m128 nLocal60 = sub_0000000141123480((Object_141123480*)(&nLocal59), (Object_141123480_1*)(&nLocal58));
    tLocal12.nF0 = nLocal60;
    __m128 nLocal61 = nLocal57;
    __m128 nLocal62 = nLocal2;
    __m128 nLocal63 = sub_0000000141123440((Object_141123440*)(&nLocal62), (Object_141123440_1*)(&nLocal61));
    tLocal12.n100 = nLocal63;
    tLocal12.n130 = nLocal6;
    __m128 nLocal64 = nLocal6;
    float fLocal65 = bcGetX(&nLocal64);
    __m128 nLocal66 = nLocal6;
    float fLocal67 = bcGetY(&nLocal66);
    __m128 nLocal68 = nLocal2;
    float fLocal69 = bcGetX(&nLocal68);
    __m128 nLocal70 = nLocal2;
    float fLocal71 = bcGetY(&nLocal70);
    __m128 nLocal72 = nLocal4;
    float fLocal73 = bcGetX(&nLocal72);
    __m128 nLocal74 = nLocal4;
    float fLocal75 = bcGetY(&nLocal74);
    float fLocal76;
    if (fLocal73 - fLocal69 >= 0.0f)
    {
        fLocal69 += fLocal65;
        fLocal73 += fLocal65;
        fLocal76 = 2.0f * fLocal65;
    }
    else
    {
        fLocal69 -= fLocal65;
        fLocal73 -= fLocal65;
        fLocal76 = -2.0f * fLocal65;
    }
    float fLocal77;
    if (fLocal75 - fLocal71 >= 0.0f)
    {
        fLocal71 += fLocal67;
        fLocal75 += fLocal67;
        fLocal77 = 2.0f * fLocal67;
    }
    else
    {
        fLocal71 -= fLocal67;
        fLocal75 -= fLocal67;
        fLocal77 = -2.0f * fLocal67;
    }
    int nLocal78 = (int)floorf(fLocal69 / pArg1->f08);
    int nLocal79 = (int)floorf(fLocal71 / pArg1->f08);
    int nLocal80 = (int)floorf(fLocal73 / pArg1->f08);
    int nLocal81 = (int)floorf(fLocal75 / pArg1->f08);
    int nLocal82;
    float fLocal85;
    float fLocal86;
    if (nLocal78 < nLocal80)
    {
        nLocal82 = 1;
        float fLocal83 = 1.0f / bcAbs(fLocal73 - fLocal69);
        float fLocal84 = pArg1->f08 * (float)(nLocal78 + 1);
        fLocal85 = (fLocal84 - fLocal69) * fLocal83;
        fLocal86 = pArg1->f08 * fLocal83;
    }
    else
    {
        if (nLocal80 < nLocal78)
        {
            nLocal82 = -1;
            float fLocal87 = 1.0f / bcAbs(fLocal73 - fLocal69);
            float fLocal88 = pArg1->f08 * (float)nLocal78;
            fLocal85 = (fLocal69 - fLocal88) * fLocal87;
            fLocal86 = pArg1->f08 * fLocal87;
        }
        else
        {
            nLocal82 = 0;
            fLocal85 = 3.402823466e+38f;
            fLocal86 = 0.0f;
        }
    }
    int nLocal89;
    float fLocal92;
    float fLocal93;
    if (nLocal79 < nLocal81)
    {
        nLocal89 = 1;
        float fLocal90 = 1.0f / bcAbs(fLocal75 - fLocal71);
        float fLocal91 = pArg1->f08 * (float)(nLocal79 + 1);
        fLocal92 = (fLocal91 - fLocal71) * fLocal90;
        fLocal93 = pArg1->f08 * fLocal90;
    }
    else
    {
        if (nLocal81 < nLocal79)
        {
            nLocal89 = -1;
            float fLocal94 = 1.0f / bcAbs(fLocal75 - fLocal71);
            float fLocal95 = pArg1->f08 * (float)nLocal79;
            fLocal92 = (fLocal71 - fLocal95) * fLocal94;
            fLocal93 = pArg1->f08 * fLocal94;
        }
        else
        {
            nLocal89 = 0;
            fLocal92 = 3.402823466e+38f;
            fLocal93 = 0.0f;
        }
    }
    __m128 nLocal96 = pArg3->n20;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal12));
    tLocal12.n00 = nLocal2;
    tLocal12.n10 = nLocal4;
    tLocal12.p30 = sub_00000001418302B0((Object_1418302B0*)(&tLocal10));
    tLocal12.n38 = nLocal11;
    tLocal12.n50 = nLocal5;
    tLocal12.n72 = pArg3->n72;
    tLocal12.n60 = pArg3->n60;
    unsigned char nLocal97 = 0;
    int nLocal98 = nLocal78;
    int nLocal99 = nLocal79;
    int nLocal100 = (int)floorf((fLocal69 - fLocal76) / pArg1->f08);
    int nLocal101 = (int)floorf((fLocal71 - fLocal77) / pArg1->f08);
    int nLocal102 = 0;
    int nLocal103 = 0;
    for (;;)
    {
        int nLocal104 = ((Object_1418C6B20_13*)sub_0000000140618580((Object_140618580*)(&nLocal98), (Object_140618580_1*)(&nLocal100)))->n00;
        int nLocal105 = ((Object_1418C6B20_14*)sub_00000001404AA3B0(&nLocal98, &nLocal100))->n00;
        int nLocal106 = ((Object_1418C6B20_13*)sub_0000000140618580((Object_140618580*)(&nLocal99), (Object_140618580_1*)(&nLocal101)))->n00;
        int nLocal107 = ((Object_1418C6B20_14*)sub_00000001404AA3B0(&nLocal99, &nLocal101))->n00;
        int nLocal108 = nLocal104;
        for (; nLocal108 <= nLocal105; ++nLocal108)
        {
            int nLocal109 = nLocal106;
            for (; nLocal109 <= nLocal107; ++nLocal109)
            {
                if (nLocal108 >= 0 && nLocal108 < pArg1->n00 - 1 && nLocal109 >= 0 && nLocal109 < pArg1->n04 - 1)
                {
                    tLocal12.n20 = nLocal96;
                    ++nLocal103;
                    sub_00000001414C3120(&tLocal12.nA0);
                    unsigned char nLocal110 = (unsigned char)sub_00000001418C8E50(pArg1, &tLocal12.nA0, &tLocal12, &tLocal12.nF0, nLocal108, nLocal109);
                    if (nLocal110)
                    {
                        nLocal102 += tLocal12.nE0;
                        nLocal97 = 1;
                        __m128 nLocal111 = tLocal12.nA0;
                        __m128 nLocal112 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal111));
                        pArg2->n00 = nLocal112;
                        __m128 nLocal113 = tLocal12.nB0;
                        __m128 nLocal114 = pArg4->n10;
                        __m128 nLocal115 = sub_00000001414DD6D0(&nLocal114, &nLocal113);
                        pArg2->n10 = nLocal115;
                        pArg2->n30 = tLocal12.nD0;
                        pArg2->n34 = tLocal12.nD4;
                        pArg2->n36 = tLocal12.nD6;
                        pArg2->n38 = -1;
                        pArg2->n40 = nLocal102;
                        pArg2->n3C = nLocal103;
                        pArg2->n20 = tLocal12.nC0;
                        nLocal96 = tLocal12.nC0;
                        __m128 nLocal116 = nLocal49;
                        __m128 nLocal117 = nLocal96;
                        __m128 nLocal118 = sub_00000001414DCC20(&nLocal117, &nLocal116);
                        __m128 nLocal119 = nLocal118;
                        __m128 nLocal120 = nLocal2;
                        __m128 nLocal121 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal120), (Object_141110BF0_1*)(&nLocal119));
                        nLocal57 = nLocal121;
                        __m128 nLocal122 = nLocal57;
                        __m128 nLocal123 = nLocal2;
                        __m128 nLocal124 = sub_0000000141123480((Object_141123480*)(&nLocal123), (Object_141123480_1*)(&nLocal122));
                        tLocal12.nF0 = nLocal124;
                        __m128 nLocal125 = nLocal57;
                        __m128 nLocal126 = nLocal2;
                        __m128 nLocal127 = sub_0000000141123440((Object_141123440*)(&nLocal126), (Object_141123440_1*)(&nLocal125));
                        tLocal12.n100 = nLocal127;
                    }
                }
            }
        }
        __m128 nLocal128 = nLocal96;
        if (fLocal85 > bcGetX(&nLocal128) + 0.00999999978f)
        {
            __m128 nLocal129 = nLocal96;
            if (fLocal92 > bcGetX(&nLocal129) + 0.00999999978f)
            {
                break;
            }
        }
        if (fLocal92 >= fLocal85)
        {
            if (nLocal98 == nLocal80)
            {
                break;
            }
            float fLocal130 = fLocal71 + fLocal85 * (fLocal75 - fLocal71);
            fLocal85 += fLocal86;
            nLocal98 += nLocal82;
            nLocal100 = nLocal98;
            nLocal101 = fLocal77 == 0.0f ? nLocal99 : (int)floorf((fLocal130 - fLocal77) / pArg1->f08);
        }
        else
        {
            if (nLocal99 == nLocal81)
            {
                break;
            }
            float fLocal131 = fLocal69 + fLocal92 * (fLocal73 - fLocal69);
            fLocal92 += fLocal93;
            nLocal99 += nLocal89;
            nLocal100 = fLocal76 == 0.0f ? nLocal98 : (int)floorf((fLocal131 - fLocal76) / pArg1->f08);
            nLocal101 = nLocal99;
        }
#line 802 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
        D2_ASSERT_TEXT((nLocal100 == nLocal98 || nLocal101 == nLocal99), "ixb == ix || iyb == iy");
    }
    unsigned char nLocal132 = nLocal97;
    sub_0000000141824A50((Object_141824A50*)(&tLocal10));
    return (unsigned char)nLocal132;
}

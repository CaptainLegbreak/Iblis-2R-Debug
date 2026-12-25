// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414C3120;
struct Object_1418002F0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141806670;
struct Object_141837400;
struct Object_141837400_1;
struct Object_141838150;
struct Object_141838150_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_14188D540;
struct Object_14188D540_4;
struct Object_14188D540_5;
struct Object_14188D540_6;
struct Object_141867C30;
struct Object_141867C30_1;
struct Object_141867C30_2;
struct Object_141867C30_3;
struct Object_141867C30_4;
struct Object_141867C30_5;
struct Object_141867C30_6;
struct Object_141867C30_7;
struct Object_141867C30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    float f54;                          // 0x54
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x16];
    unsigned char n70;                  // 0x70
};
struct Object_141867C30_1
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
    unsigned short n70;                 // 0x70
    unsigned char n72;                  // 0x72
    char _unk0x73[0xD];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    int nF0;                            // 0xF0
    unsigned short nF4;                 // 0xF4
    unsigned short nF6;                 // 0xF6
    char _unk0xF8[0x18];
};
struct Object_141867C30_2
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_141867C30_3
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
};
struct Object_141867C30_4
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x1B];
    int n3C;                            // 0x3C
    char _unk0x40[0x40];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned short n90;                 // 0x90
    unsigned short n92;                 // 0x92
    unsigned short n94;                 // 0x94
    unsigned short n96;                 // 0x96
};
struct Object_141867C30_5
{
    long long _unk0x00[4];
};
struct Object_141867C30_6
{
    long long _unk0x00[4];
};
struct Object_141867C30_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    int n24;                            // 0x24
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    char _unk0x2E[0x2];
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
extern __m128 g_0000000145FF48F0;   // 0x0000000145FF48F0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
void sub_0000000141802610(void*, void*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool sub_0000000141806670(Object_141806670*);   // 0x0000000141806670
bool sub_0000000141837280(void*, void*);   // 0x0000000141837280
__m128 sub_0000000141837400(Object_141837400*, Object_141837400_1*);   // 0x0000000141837400
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void* sub_000000014188D540(Object_14188D540*, Object_14188D540_6*, Object_14188D540_4*, Object_14188D540_5*);   // 0x000000014188D540

// 0x0000000141867C30
bool sub_0000000141867C30(Object_141867C30_2* pArg1, Object_141867C30_3* pArg2, Object_141867C30_7* pArg3, Object_141867C30* pArg4)
{
#line 1513 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT(sub_0000000141806670((Object_141806670*)pArg4), "input->IsValid()");
    unsigned char nLocal1 = 0;
    __m128 nLocal2 = pArg4->n00;
    __m128 nLocal3 = pArg4->n10;
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f50);
    Object_141867C30_1 tLocal5;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal5));
    tLocal5.n00 = nLocal2;
    tLocal5.n10 = nLocal3;
    tLocal5.n50 = nLocal4;
    tLocal5.p30 = pArg4->p28;
    tLocal5.n38 = pArg4->n30;
    tLocal5.n40 = pArg4->n40;
    __m128 nLocal6 = sub_0000000141123A60(pArg4->f20);
    tLocal5.n20 = nLocal6;
    __m128 nLocal7 = sub_0000000141123A60(pArg4->f54);
    tLocal5.n60 = nLocal7;
    tLocal5.n72 = pArg4->n70;
    tLocal5.n70 = pArg4->n58;
    __m128 nLocal8;
    sub_000000014188D540((Object_14188D540*)(&tLocal5), (Object_14188D540_6*)(&nLocal8), (Object_14188D540_4*)(&nLocal2), (Object_14188D540_5*)(&nLocal3));
    __m128 nLocal9 = nLocal2;
    __m128 nLocal10 = nLocal3;
    __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
    __m128 nLocal12 = g_0000000145FF48F0;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001414E70E0(&nLocal13);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = nLocal12;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal17), (Object_141110BF0_1*)(&nLocal16));
    __m128 nLocal19 = nLocal11;
    __m128 nLocal20 = tLocal5.n20;
    __m128 nLocal21 = sub_00000001414DCC20(&nLocal20, &nLocal19);
    __m128 nLocal22 = nLocal21;
    __m128 nLocal23 = nLocal2;
    __m128 nLocal24 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal23), (Object_141110BF0_1*)(&nLocal22));
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = nLocal2;
    __m128 nLocal27 = sub_0000000141123480((Object_141123480*)(&nLocal26), (Object_141123480_1*)(&nLocal25));
    tLocal5.nA0 = nLocal27;
    __m128 nLocal28 = nLocal24;
    __m128 nLocal29 = nLocal2;
    __m128 nLocal30 = sub_0000000141123440((Object_141123440*)(&nLocal29), (Object_141123440_1*)(&nLocal28));
    tLocal5.nB0 = nLocal30;
    int nLocal31 = pArg1->n158;
    while (nLocal31 != -1)
    {
        void* pLocal32 = &pArg2->n628;
        Object_141867C30_4* pLocal33 = (Object_141867C30_4*)sub_0000000141848950(pLocal32, nLocal31);
        if (!sub_0000000141838150((Object_141838150*)(&pArg4->n58), (Object_141838150_1*)(&pLocal33->n80)))
        {
            nLocal31 = pLocal33->n3C;
            continue;
        }
        *(Object_141867C30_5*)(&tLocal5.n80) = *(Object_141867C30_5*)pLocal33;
        __m128 nLocal34 = nLocal8;
        sub_0000000141801750((Object_141801750*)(&tLocal5.n80), (Object_141801750_1*)(&nLocal34));
        __m128 nLocal35 = nLocal8;
        sub_0000000141801700((Object_141801700*)(&tLocal5.n90), (Object_141801700_1*)(&nLocal35));
        if (!sub_00000001418376D0(&tLocal5.n80, &tLocal5.nA0))
        {
            nLocal31 = pLocal33->n3C;
            continue;
        }
        __m128 nLocal36;
        sub_0000000141802610(&tLocal5.n80, &nLocal36);
        __m128 nLocal37;
        sub_00000001418026F0((Object_1418026F0*)(&tLocal5.n80), (Object_1418026F0_1*)(&nLocal37));
        __m128 nLocal38 = nLocal36;
        __m128 nLocal39 = nLocal2;
        __m128 nLocal40 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal39), (Object_141110BB0_1*)(&nLocal38));
        __m128 nLocal41 = nLocal18;
        __m128 nLocal42 = nLocal37;
        __m128 nLocal43 = sub_0000000141837400((Object_141837400*)(&nLocal42), (Object_141837400_1*)(&nLocal41));
        __m128 nLocal44 = bcCross(nLocal40, nLocal11);
        __m128 nLocal45 = nLocal44;
        __m128 nLocal46 = sub_00000001414E70E0(&nLocal45);
        __m128 nLocal47 = nLocal43;
        __m128 nLocal48 = nLocal46;
        __m128 nLocal49 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal48), (Object_141110BB0_1*)(&nLocal47));
        __m128 nLocal50 = g_0000000145FF4710;
        __m128 nLocal51 = nLocal49;
        if (sub_0000000141837280(&nLocal51, &nLocal50))
        {
            nLocal31 = pLocal33->n3C;
            continue;
        }
        sub_00000001414C3120((Object_1414C3120*)(&tLocal5.nC0));
        Object_141867C30_6 tLocal52;
        sub_00000001418390A0((Object_1418390A0*)pLocal33, &tLocal52, (Object_1418390A0_1*)pArg2);
        unsigned char nLocal53 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal33, (Object_141840370_1*)pArg2, &tLocal52, &tLocal5.nC0, &tLocal5);
        if (nLocal53)
        {
            nLocal1 = 1;
            __m128 nLocal54 = tLocal5.nE0;
            pArg3->f20 = bcGetX(&nLocal54);
            pArg3->n24 = tLocal5.nF0;
            pArg3->n00 = tLocal5.nC0;
            pArg3->n10 = tLocal5.nD0;
            pArg3->n36 = pArg2->n504;
            pArg3->n30 = pLocal33->n88;
            pArg3->n34 = pLocal33->n90;
            pArg3->n2C = pLocal33->n96;
            if (pLocal33->n20 == 3 || pLocal33->n20 == 4)
            {
                pArg3->n28 = tLocal5.nF4;
                pArg3->n2A = tLocal5.nF6;
            }
            else
            {
                pArg3->n28 = pLocal33->n92;
                pArg3->n2A = pLocal33->n94;
            }
            tLocal5.n20 = tLocal5.nE0;
            __m128 nLocal55 = nLocal11;
            __m128 nLocal56 = tLocal5.n20;
            __m128 nLocal57 = sub_00000001414DCC20(&nLocal56, &nLocal55);
            __m128 nLocal58 = nLocal57;
            __m128 nLocal59 = nLocal2;
            __m128 nLocal60 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal59), (Object_141110BF0_1*)(&nLocal58));
            nLocal24 = nLocal60;
            __m128 nLocal61 = nLocal24;
            __m128 nLocal62 = nLocal2;
            __m128 nLocal63 = sub_0000000141123480((Object_141123480*)(&nLocal62), (Object_141123480_1*)(&nLocal61));
            tLocal5.nA0 = nLocal63;
            __m128 nLocal64 = nLocal24;
            __m128 nLocal65 = nLocal2;
            __m128 nLocal66 = sub_0000000141123440((Object_141123440*)(&nLocal65), (Object_141123440_1*)(&nLocal64));
            tLocal5.nB0 = nLocal66;
        }
        nLocal31 = pLocal33->n3C;
    }
    return *(bool*)&nLocal1;
}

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
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1418032E0;
struct Object_1418041C0;
struct Object_1418041F0;
struct Object_14185A000;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_141876D60;
struct Object_1419211D0;
struct Object_1419211D0_1;
struct Object_141918D50;
struct Object_141918D50_1;
struct Object_141918D50_2;
struct Object_141918D50_3;
struct Object_141918D50_1;
struct Object_141918D50_1;
struct Object_141918D50_6;
struct Object_141918D50_7;
struct Object_141918D50_8;
struct Object_141918D50_9;
struct Object_141918D50_1;
struct Object_141918D50_11;
struct Object_141918D50_1;
struct Object_141918D50_13;
struct Object_141918D50_1;
struct Object_141918D50_15;
struct Object_141918D50_1;
struct Object_141918D50_17;
struct Object_141918D50_1;
struct Object_141918D50_19;
struct Object_141918D50_1;
struct Object_141918D50_21;
struct Object_141918D50_1;
struct Object_141918D50_23;
struct Object_141918D50_1;
struct Object_141918D50_25;
struct Object_141918D50_1;
struct Object_141918D50_27;
struct Object_141918D50_1;
struct Object_141918D50_29;
struct Object_141918D50_1;
struct Object_141918D50_31;
struct Object_141918D50_1;
struct Object_141918D50_33;
struct Object_141918D50
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141918D50_1
{
    long long _unk0x00[8];
};
struct Object_141918D50_2
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_141918D50_3
{
    long long _unk0x00[8];
};
struct Object_141918D50_6
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x1F];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x3F];
    __m128 n1E0;                        // 0x1E0
    __m128 n1F0;                        // 0x1F0
    __m128 n200;                        // 0x200
    __m128 n210;                        // 0x210
    unsigned char n220;                 // 0x220
    char _unk0x221[0x3F];
    float f260;                         // 0x260
    char _unk0x264[0xC];
    __m128 n270;                        // 0x270
    __m128 n280;                        // 0x280
    float f290;                         // 0x290
    float f294;                         // 0x294
    float f298;                         // 0x298
    float f29C;                         // 0x29C
    float f2A0;                         // 0x2A0
    float f2A4;                         // 0x2A4
    char n2A8;                          // 0x2A8
    char _unk0x2A9[0x3];
    float f2AC;                         // 0x2AC
    float f2B0;                         // 0x2B0
    float f2B4;                         // 0x2B4
    float f2B8;                         // 0x2B8
    char n2BC;                          // 0x2BC
    char _unk0x2BD[0xB];
    float f2C8;                         // 0x2C8
    float f2CC;                         // 0x2CC
    float f2D0;                         // 0x2D0
};
struct Object_141918D50_7
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x40];
    __m128 n70;                         // 0x70
};
struct Object_141918D50_8
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x40];
    __m128 n70;                         // 0x70
};
struct Object_141918D50_9
{
    void* _unk0x00[8];
};
struct Object_141918D50_11
{
    void* _unk0x00[8];
};
struct Object_141918D50_13
{
    void* _unk0x00[8];
};
struct Object_141918D50_15
{
    void* _unk0x00[8];
};
struct Object_141918D50_17
{
    void* _unk0x00[8];
};
struct Object_141918D50_19
{
    void* _unk0x00[8];
};
struct Object_141918D50_21
{
    void* _unk0x00[8];
};
struct Object_141918D50_23
{
    void* _unk0x00[8];
};
struct Object_141918D50_25
{
    void* _unk0x00[8];
};
struct Object_141918D50_27
{
    void* _unk0x00[8];
};
struct Object_141918D50_29
{
    void* _unk0x00[8];
};
struct Object_141918D50_31
{
    void* _unk0x00[8];
};
struct Object_141918D50_33
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern __m128 g_0000000146000A90;   // 0x0000000146000A90
extern __m128 g_0000000146000AB0;   // 0x0000000146000AB0
extern __m128 g_0000000146000AC0;   // 0x0000000146000AC0
extern __m128 g_0000000146000AD0;   // 0x0000000146000AD0
extern __m128 g_0000000146000B30;   // 0x0000000146000B30
extern __m128 g_0000000146000B40;   // 0x0000000146000B40
extern __m128 g_0000000146000B70;   // 0x0000000146000B70
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
float bcGetW(void*);   // 0x0000000141802A90
void* sub_0000000141802C90(void*, void*);   // 0x0000000141802C90
void* sub_00000001418032E0(void*, void*, Object_1418032E0*);   // 0x00000001418032E0
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
void* sub_00000001418041F0(void*, Object_1418041F0*);   // 0x00000001418041F0
void* sub_0000000141858480(void*, void*, void*);   // 0x0000000141858480
void* sub_000000014185A000(void*, Object_14185A000*);   // 0x000000014185A000
void* sub_000000014185A1A0(void*, Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
void* sub_0000000141876D60(Object_141876D60*, float);   // 0x0000000141876D60
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void* sub_0000000141920960(void*, void*);   // 0x0000000141920960
__m128 sub_00000001419211D0(Object_1419211D0_1*, Object_1419211D0*);   // 0x00000001419211D0

// 0x0000000141918D50
void sub_0000000141918D50(Object_141918D50_6* pArg1, Object_141918D50_7* pArg2, Object_141918D50_8* pArg3, Object_141918D50* pArg4, Object_141918D50_2* pArg5)
{
    int nLocal1 = pArg4->nC8;
    int nLocal2 = pArg4->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f94);
    Object_141918D50_1 tLocal5;
    tLocal5 = *(Object_141918D50_1*)((Object_141918D50_3*)pArg5->p50 + nLocal1);
    Object_141918D50_1 tLocal6;
    tLocal6 = *(Object_141918D50_1*)((Object_141918D50_3*)pArg5->p50 + nLocal2);
    pArg1->n50 = pArg2->n70;
    pArg1->n60 = pArg3->n70;
    __m128 nLocal7 = pArg2->n20;
    __m128 nLocal8 = pArg3->n20;
    __m128 nLocal9 = pArg1->n20;
    __m128 nLocal10 = nLocal7;
    __m128 nLocal11 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal10), (Object_1414DD330*)(&nLocal9));
    __m128 nLocal12 = pArg1->n40;
    __m128 nLocal13 = nLocal8;
    __m128 nLocal14 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal13), (Object_1414DD330*)(&nLocal12));
    __m128 nLocal15 = nLocal11;
    __m128 nLocal16 = sub_00000001414DD200(&nLocal15);
    __m128 nLocal17 = nLocal14;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal18), (Object_1414DD330*)(&nLocal17));
    __m128 nLocal20 = g_0000000146000AD0;
    __m128 nLocal21 = nLocal11;
    __m128 nLocal22 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal21), (Object_1414DD6D0_1*)(&nLocal20));
    __m128 nLocal23 = pArg5->n00;
    pArg1->nB0 = nLocal22;
    __m128 nLocal24 = pArg1->nB0;
    __m128 nLocal25 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), (Object_141450650*)(&nLocal24));
    pArg1->nC0 = nLocal25;
    __m128 nLocal26 = pArg1->nB0;
    __m128 nLocal27 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal26));
    pArg1->nD0 = nLocal27;
    __m128 nLocal28 = pArg1->nD0;
    __m128 nLocal29 = pArg1->nC0;
    __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
    __m128 nLocal31 = bcDot3(pArg1->nB0, nLocal30);
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = sub_0000000141804070(&nLocal32);
    __m128 nLocal34 = nLocal33;
    pArg1->f2B8 = bcGetX(&nLocal34);
    __m128 nLocal35 = nLocal19;
    __m128 nLocal36 = nLocal19;
    __m128 nLocal37 = sub_00000001418041C0((Object_1418041C0*)(&nLocal36));
    __m128 nLocal38 = g_0000000146000AB0;
    __m128 nLocal39 = g_0000000146000AC0;
    __m128 nLocal40 = bcCross(nLocal35, nLocal38);
    __m128 nLocal41 = nLocal38;
    __m128 nLocal42 = nLocal37;
    __m128 nLocal43 = sub_00000001414DCC20(&nLocal42, &nLocal41);
    __m128 nLocal44 = nLocal40;
    __m128 nLocal45 = nLocal43;
    __m128 nLocal46 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal45), (Object_141110BF0_1*)(&nLocal44));
    __m128 nLocal47 = nLocal46;
    __m128 nLocal48 = nLocal11;
    __m128 nLocal49 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal48), (Object_1414DD6D0_1*)(&nLocal47));
    __m128 nLocal50 = nLocal49;
    __m128 nLocal51 = g_0000000146000B30;
    __m128 nLocal52 = sub_00000001414DCC20(&nLocal51, &nLocal50);
    pArg1->n1E0 = nLocal52;
    __m128 nLocal53 = bcCross(nLocal35, nLocal39);
    __m128 nLocal54 = nLocal39;
    __m128 nLocal55 = nLocal37;
    __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
    __m128 nLocal57 = nLocal53;
    __m128 nLocal58 = nLocal56;
    __m128 nLocal59 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal58), (Object_141110BF0_1*)(&nLocal57));
    __m128 nLocal60 = nLocal59;
    __m128 nLocal61 = nLocal11;
    __m128 nLocal62 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal61), (Object_1414DD6D0_1*)(&nLocal60));
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = g_0000000146000B30;
    __m128 nLocal65 = sub_00000001414DCC20(&nLocal64, &nLocal63);
    pArg1->n1F0 = nLocal65;
    pArg1->n200 = g_0000000146000A90;
    pArg1->n210 = g_0000000146000A90;
    Object_141918D50_9 tLocal66;
    Object_141918D50_1 tLocal67;
    tLocal67 = *(Object_141918D50_1*)sub_00000001418041F0(&tLocal66, (Object_1418041F0*)(&pArg1->n1E0));
    *(Object_141918D50_1*)(&pArg1->n1E0) = tLocal67;
    Object_141918D50_11 tLocal68;
    Object_141918D50_1 tLocal69;
    tLocal69 = *(Object_141918D50_1*)sub_0000000141858480(&tLocal68, &tLocal5, &tLocal6);
    Object_141918D50_1 tLocal71;
    Object_141918D50_13 tLocal70;
    tLocal71 = *(Object_141918D50_1*)sub_000000014185A1A0(&tLocal70, (Object_14185A1A0_1*)(&pArg1->n1E0), (Object_14185A1A0*)(&tLocal69));
    Object_141918D50_1 tLocal73;
    Object_141918D50_15 tLocal72;
    tLocal73 = *(Object_141918D50_1*)sub_0000000141920960(&tLocal72, &tLocal71);
    *(Object_141918D50_1*)(&pArg1->n220) = tLocal73;
    __m128 nLocal74 = pArg1->n50;
    __m128 nLocal75 = pArg1->n10;
    __m128 nLocal76 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal75), (Object_141110BB0_1*)(&nLocal74));
    __m128 nLocal77 = nLocal76;
    __m128 nLocal78 = nLocal7;
    __m128 nLocal79 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal78), (Object_1414DD6D0_1*)(&nLocal77));
    __m128 nLocal80 = pArg1->n60;
    __m128 nLocal81 = pArg1->n30;
    __m128 nLocal82 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal81), (Object_141110BB0_1*)(&nLocal80));
    __m128 nLocal83 = nLocal82;
    __m128 nLocal84 = nLocal8;
    __m128 nLocal85 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal84), (Object_1414DD6D0_1*)(&nLocal83));
    __m128 nLocal86 = nLocal79;
    __m128 nLocal87 = sub_00000001418004B0(&nLocal86);
    __m128 nLocal88 = nLocal87;
    Object_141918D50_17 tLocal89;
    Object_141918D50_1 tLocal90;
    tLocal90 = *(Object_141918D50_1*)sub_000000014185A000(&tLocal89, (Object_14185A000*)(&nLocal88));
    *(Object_141918D50_1*)(&pArg1->nE0) = tLocal90;
    __m128 nLocal91 = nLocal85;
    __m128 nLocal92 = sub_00000001418004B0(&nLocal91);
    __m128 nLocal93 = nLocal92;
    Object_141918D50_1 tLocal95;
    Object_141918D50_19 tLocal94;
    tLocal95 = *(Object_141918D50_1*)sub_000000014185A000(&tLocal94, (Object_14185A000*)(&nLocal93));
    *(Object_141918D50_1*)(&pArg1->n120) = tLocal95;
    Object_141918D50_1 tLocal97;
    Object_141918D50_21 tLocal96;
    tLocal97 = *(Object_141918D50_1*)sub_00000001418032E0(&tLocal96, (Object_141918D50_3*)pArg5->p50 + nLocal1, (Object_1418032E0*)(&pArg1->nE0));
    *(Object_141918D50_1*)(&pArg1->n160) = tLocal97;
    sub_0000000141876D60((Object_141876D60*)(&pArg1->n160), -1.0f);
    Object_141918D50_23 tLocal98;
    Object_141918D50_1 tLocal99;
    tLocal99 = *(Object_141918D50_1*)sub_00000001418032E0(&tLocal98, (Object_141918D50_3*)pArg5->p50 + nLocal2, (Object_1418032E0*)(&pArg1->n120));
    *(Object_141918D50_1*)(&pArg1->n1A0) = tLocal99;
    sub_0000000141876D60((Object_141876D60*)(&pArg1->n1A0), -1.0f);
    __m128 nLocal100 = nLocal4;
    __m128 nLocal101 = nLocal3;
    __m128 nLocal102 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal101), (Object_141110BF0_1*)(&nLocal100));
    Object_141918D50_25 tLocal103;
    Object_141918D50_1 tLocal104;
    tLocal104 = *(Object_141918D50_1*)sub_00000001418032E0(&tLocal103, &pArg1->n120, (Object_1418032E0*)(&pArg1->n1A0));
    Object_141918D50_27 tLocal105;
    Object_141918D50_1 tLocal106;
    tLocal106 = *(Object_141918D50_1*)sub_00000001418032E0(&tLocal105, &pArg1->nE0, (Object_1418032E0*)(&pArg1->n160));
    Object_141918D50_1 tLocal108;
    Object_141918D50_29 tLocal107;
    tLocal108 = *(Object_141918D50_1*)sub_0000000141858480(&tLocal107, &tLocal106, &tLocal104);
    *(Object_141918D50_1*)(&pArg1->n70) = tLocal108;
    __m128 nLocal109 = g_0000000146000AB0;
    __m128 nLocal110 = nLocal102;
    __m128 nLocal111 = sub_00000001414DCC20(&nLocal110, &nLocal109);
    __m128 nLocal112 = nLocal111;
    sub_0000000141801700((Object_141801700*)(&pArg1->n70), (Object_141801700_1*)(&nLocal112));
    __m128 nLocal113 = g_0000000146000AC0;
    __m128 nLocal114 = nLocal102;
    __m128 nLocal115 = sub_00000001414DCC20(&nLocal114, &nLocal113);
    __m128 nLocal116 = nLocal115;
    sub_0000000141801700((Object_141801700*)(&pArg1->n80), (Object_141801700_1*)(&nLocal116));
    __m128 nLocal117 = g_0000000146000AD0;
    __m128 nLocal118 = nLocal102;
    __m128 nLocal119 = sub_00000001414DCC20(&nLocal118, &nLocal117);
    __m128 nLocal120 = nLocal119;
    sub_0000000141801700((Object_141801700*)(&pArg1->n90), (Object_141801700_1*)(&nLocal120));
    Object_141918D50_1 tLocal122;
    Object_141918D50_31 tLocal121;
    tLocal122 = *(Object_141918D50_1*)sub_0000000141802C90(&tLocal121, &pArg1->n70);
    *(Object_141918D50_1*)(&pArg1->n70) = tLocal122;
    __m128 nLocal123 = nLocal19;
    float fLocal124 = bcGetW(&nLocal123);
    __m128 nLocal125 = nLocal19;
    float fLocal126 = bcGetZ(&nLocal125);
    float fLocal127 = 2.0f * sub_00000001418A1D40(fLocal126, fLocal124);
    float fLocal128 = fLocal127 - pArg1->f2C8;
    if (-6.28318548f > fLocal128)
    {
        fLocal128 += 12.566371f;
    }
    else
    {
        if (fLocal128 > 6.28318548f)
        {
            fLocal128 -= 12.566371f;
        }
    }
    if (pArg1->n2BC)
    {
        if (0.0349065885f > pArg1->f2CC)
        {
            pArg1->n2BC = 4;
        }
        else
        {
            if (-pArg1->f2CC >= fLocal128)
            {
                if (pArg1->n2BC != 2)
                {
                    pArg1->n2BC = 2;
                    pArg1->f294 = 0.0f;
                }
            }
            else
            {
                if (fLocal128 >= pArg1->f2CC)
                {
                    if (pArg1->n2BC != 3)
                    {
                        pArg1->n2BC = 3;
                        pArg1->f294 = 0.0f;
                    }
                }
                else
                {
                    pArg1->n2BC = 1;
                    pArg1->f294 = 0.0f;
                }
            }
        }
    }
    else
    {
        pArg1->f294 = 0.0f;
    }
    if (!pArg1->n2A8)
    {
        pArg1->f260 = 0.0f;
        pArg1->f298 = 0.0f;
        pArg1->f29C = 0.0f;
        pArg1->f290 = 0.0f;
        pArg1->f2D0 = 0.0f;
    }
    else
    {
        if (pArg1->n2A8 == 1)
        {
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
            D2_ASSERT_TEXT(pArg1->f2A0 > 0.0f, "m_motorFrequencyHz > 0.0f");
            __m128 nLocal129 = sub_0000000141123A60(pArg1->f2B8);
            __m128 nLocal130 = sub_0000000141123A60(fLocal128 - pArg1->f2B4);
            __m128 nLocal131 = sub_0000000141123A60(pArg1->f2A0);
            __m128 nLocal132 = g_0000000146000B70;
            __m128 nLocal133 = g_0000000146000B40;
            __m128 nLocal134 = sub_00000001414DCC20(&nLocal133, &nLocal132);
            __m128 nLocal135 = nLocal131;
            __m128 nLocal136 = nLocal134;
            __m128 nLocal137 = sub_00000001414DCC20(&nLocal136, &nLocal135);
            __m128 nLocal138 = sub_0000000141123A60(pArg1->f2A4);
            __m128 nLocal139 = nLocal138;
            __m128 nLocal140 = g_0000000146000B40;
            __m128 nLocal141 = sub_00000001414DCC20(&nLocal140, &nLocal139);
            __m128 nLocal142 = nLocal137;
            __m128 nLocal143 = nLocal141;
            __m128 nLocal144 = sub_00000001414DCC20(&nLocal143, &nLocal142);
            __m128 nLocal145 = nLocal129;
            __m128 nLocal146 = nLocal144;
            __m128 nLocal147 = sub_00000001414DCC20(&nLocal146, &nLocal145);
            __m128 nLocal148 = nLocal137;
            __m128 nLocal149 = nLocal137;
            __m128 nLocal150 = sub_00000001414DCC20(&nLocal149, &nLocal148);
            __m128 nLocal151 = nLocal129;
            __m128 nLocal152 = nLocal150;
            __m128 nLocal153 = sub_00000001414DCC20(&nLocal152, &nLocal151);
            __m128 nLocal154 = nLocal153;
            __m128 nLocal155 = nLocal23;
            __m128 nLocal156 = sub_00000001414DCC20(&nLocal155, &nLocal154);
            __m128 nLocal157 = nLocal156;
            __m128 nLocal158 = nLocal147;
            __m128 nLocal159 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal158), (Object_141110BF0_1*)(&nLocal157));
            __m128 nLocal160 = nLocal159;
            __m128 nLocal161 = nLocal23;
            __m128 nLocal162 = sub_00000001414DCC20(&nLocal161, &nLocal160);
            __m128 nLocal163 = nLocal162;
            __m128 nLocal164 = sub_0000000141804070(&nLocal163);
            __m128 nLocal165 = nLocal164;
            pArg1->f29C = bcGetX(&nLocal165);
            __m128 nLocal166 = nLocal164;
            __m128 nLocal167 = nLocal23;
            __m128 nLocal168 = sub_00000001414DCC20(&nLocal167, &nLocal166);
            __m128 nLocal169 = nLocal153;
            __m128 nLocal170 = nLocal168;
            __m128 nLocal171 = sub_00000001414DCC20(&nLocal170, &nLocal169);
            __m128 nLocal172 = nLocal130;
            __m128 nLocal173 = nLocal171;
            __m128 nLocal174 = sub_00000001414DCC20(&nLocal173, &nLocal172);
            __m128 nLocal175 = nLocal174;
            pArg1->f298 = bcGetX(&nLocal175);
            __m128 nLocal176 = nLocal164;
            sub_0000000141801700((Object_141801700*)(&nLocal31), (Object_141801700_1*)(&nLocal176));
            __m128 nLocal177 = nLocal31;
            __m128 nLocal178 = sub_0000000141804070(&nLocal177);
            __m128 nLocal179 = nLocal178;
            pArg1->f260 = bcGetX(&nLocal179);
            pArg1->f2D0 = 3.402823466e+38f;
        }
        else
        {
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
            D2_ASSERT_TEXT(pArg1->n2A8 == 2, "m_motorMode == dm_motorVelocityMode");
            pArg1->f260 = pArg1->f2B8;
            pArg1->f298 = -pArg1->f2B0;
            pArg1->f29C = 0.0f;
            pArg1->f2D0 = pArg1->f2AC;
        }
    }
    if (pArg5->n38)
    {
        __m128 nLocal180 = pArg5->n20;
        __m128 nLocal181 = nLocal180;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n280), (Object_1418016B0_1*)(&nLocal181));
        __m128 nLocal182 = nLocal180;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n270), (Object_1418016B0_1*)(&nLocal182));
        __m128 nLocal183 = nLocal180;
        float fLocal184 = bcGetX(&nLocal183);
        float fLocal185 = pArg1->f294;
        pArg1->f294 = fLocal185 * fLocal184;
        __m128 nLocal186 = nLocal180;
        float fLocal187 = bcGetX(&nLocal186);
        float fLocal188 = pArg1->f290;
        pArg1->f290 = fLocal188 * fLocal187;
        __m128 nLocal189 = pArg1->n270;
        __m128 nLocal190 = sub_00000001419211D0((Object_1419211D0_1*)(&pArg1->n1E0), (Object_1419211D0*)(&nLocal189));
        __m128 nLocal191 = pArg1->n280;
        __m128 nLocal192 = nLocal3;
        __m128 nLocal193 = sub_00000001414DCC20(&nLocal192, &nLocal191);
        __m128 nLocal194 = nLocal193;
        sub_0000000141801750((Object_141801750*)(&((Object_141918D50_33*)pArg5->p48)[nLocal1].n00), (Object_141801750_1*)(&nLocal194));
        __m128 nLocal195 = pArg1->n280;
        __m128 nLocal196 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n160), (Object_141450650*)(&nLocal195));
        __m128 nLocal197 = nLocal196;
        sub_0000000141801750((Object_141801750*)(&((Object_141918D50_33*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal197));
        __m128 nLocal198 = nLocal190;
        __m128 nLocal199 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), (Object_141450650*)(&nLocal198));
        __m128 nLocal200 = nLocal199;
        sub_0000000141801750((Object_141801750*)(&((Object_141918D50_33*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal200));
        __m128 nLocal201 = pArg1->nC0;
        __m128 nLocal202 = sub_0000000141123A60(pArg1->f290 + pArg1->f294);
        __m128 nLocal203 = nLocal202;
        __m128 nLocal204 = nLocal201;
        __m128 nLocal205 = nLocal203;
        __m128 nLocal206 = sub_00000001414DCC20(&nLocal205, &nLocal204);
        __m128 nLocal207 = nLocal206;
        sub_0000000141801750((Object_141801750*)(&((Object_141918D50_33*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal207));
        __m128 nLocal208 = pArg1->n280;
        __m128 nLocal209 = nLocal4;
        __m128 nLocal210 = sub_00000001414DCC20(&nLocal209, &nLocal208);
        __m128 nLocal211 = nLocal210;
        sub_0000000141801700((Object_141801700*)(&((Object_141918D50_33*)pArg5->p48)[nLocal2].n00), (Object_141801700_1*)(&nLocal211));
        __m128 nLocal212 = pArg1->n280;
        __m128 nLocal213 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n1A0), (Object_141450650*)(&nLocal212));
        __m128 nLocal214 = nLocal213;
        sub_0000000141801700((Object_141801700*)(&((Object_141918D50_33*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal214));
        __m128 nLocal215 = nLocal190;
        __m128 nLocal216 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal215));
        __m128 nLocal217 = nLocal216;
        sub_0000000141801700((Object_141801700*)(&((Object_141918D50_33*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal217));
        __m128 nLocal218 = pArg1->nD0;
        __m128 nLocal219 = sub_0000000141123A60(pArg1->f290 + pArg1->f294);
        __m128 nLocal220 = nLocal219;
        __m128 nLocal221 = nLocal218;
        __m128 nLocal222 = nLocal220;
        __m128 nLocal223 = sub_00000001414DCC20(&nLocal222, &nLocal221);
        __m128 nLocal224 = nLocal223;
        sub_0000000141801700((Object_141801700*)(&((Object_141918D50_33*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal224));
        return;
    }
    pArg1->n280 = g_0000000146000A90;
    pArg1->n270 = g_0000000146000A90;
    pArg1->f290 = 0.0f;
    pArg1->f294 = 0.0f;
}

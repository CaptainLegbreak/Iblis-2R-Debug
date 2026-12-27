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
struct Object_141123380;
struct Object_141123380_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414DD200;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E7350;
struct Object_1414E75C0;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_141802C90;
struct Object_1418032E0;
struct Object_1418041C0;
struct Object_14185A000;
struct Object_141876D60;
struct Object_141921EB0;
struct Object_141921EB0_1;
struct Object_141921EB0_2;
struct Object_141921EB0_3;
struct Object_141921EB0_4;
struct Object_141921EB0_5;
struct Object_141921EB0_6;
struct Object_141921EB0_4;
struct Object_141921EB0_4;
struct Object_141921EB0_9;
struct Object_141921EB0_4;
struct Object_141921EB0_11;
struct Object_141921EB0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141921EB0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x8];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
    __m128 n1F0;                        // 0x1F0
    unsigned char n200;                 // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                 // 0x210
    char _unk0x211[0xF];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x1F];
    __m128 n240;                        // 0x240
    __m128 n250;                        // 0x250
    __m128 n260;                        // 0x260
    char _unk0x270[0x10];
    float f280;                         // 0x280
    float f284;                         // 0x284
    float f288;                         // 0x288
    char _unk0x28C[0x4];
    __m128 n290;                        // 0x290
    __m128 n2A0;                        // 0x2A0
    __m128 n2B0;                        // 0x2B0
    __m128 n2C0;                        // 0x2C0
    __m128 n2D0;                        // 0x2D0
    __m128 n2E0;                        // 0x2E0
    float f2F0;                         // 0x2F0
    float f2F4;                         // 0x2F4
    float f2F8;                         // 0x2F8
    char n2FC;                          // 0x2FC
    char n2FD;                          // 0x2FD
    char n2FE;                          // 0x2FE
    char _unk0x2FF[0x1];
    __m128 n300;                        // 0x300
};
struct Object_141921EB0_2
{
    char _unk0x00[0x70];
    __m128 n70;                         // 0x70
};
struct Object_141921EB0_3
{
    char _unk0x00[0x70];
    __m128 n70;                         // 0x70
};
struct Object_141921EB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
};
struct Object_141921EB0_5
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_141921EB0_6
{
    long long _unk0x00[8];
};
struct Object_141921EB0_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141921EB0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern __m128 g_0000000146000E30;   // 0x0000000146000E30
extern __m128 g_0000000146000E50;   // 0x0000000146000E50
extern __m128 g_0000000146000E60;   // 0x0000000146000E60
extern __m128 g_0000000146000E70;   // 0x0000000146000E70
extern __m128 g_00000001460011F0;   // 0x00000001460011F0
extern __m128 g_0000000146001210;   // 0x0000000146001210
extern __m128 g_0000000146001230;   // 0x0000000146001230
float bcAbs(float);   // 0x000000014041B140
float bcGetY(void*);   // 0x000000014046D1F0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123380(Object_141123380*, Object_141123380_1*);   // 0x0000000141123380
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(Object_1414DD200*);   // 0x00000001414DD200
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
float bcGetW(void*);   // 0x0000000141802A90
// iblis: differs the types here are placeholders, and the code is the same
Object_141921EB0_4 sub_0000000141802C90(Object_141802C90*);   // 0x0000000141802C90
// iblis: differs it hands back a struct
Object_141921EB0_4 sub_00000001418032E0(void*, Object_1418032E0*);   // 0x00000001418032E0
// iblis: differs it hands back a struct
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGTZ(void*);   // 0x00000001418046C0
// iblis: differs the types here are placeholders, and the code is the same
bool dmLTZ(void*);   // 0x0000000141804E80
// iblis: differs the types here are placeholders, and the code is the same
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
// iblis: differs the types here are placeholders, and the code is the same
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
Object_141921EB0_4 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
Object_141921EB0_4 sub_000000014185A000(Object_14185A000*);   // 0x000000014185A000
// iblis: differs it hands back a struct
void* sub_0000000141876D60(Object_141876D60*, float);   // 0x0000000141876D60
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40

extern Object_141921EB0_4 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141921EB0
void sub_0000000141921EB0(Object_141921EB0_1* pArg1, Object_141921EB0_2* pArg2, Object_141921EB0_3* pArg3, Object_141921EB0* pArg4, Object_141921EB0_5* pArg5)
{
    int nLocal1 = pArg4->nC8;
    int nLocal2 = pArg4->nCC;
    pArg1->n50 = pArg2->n70;
    pArg1->n60 = pArg3->n70;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f94);
    Object_141921EB0_4 tLocal5;
    tLocal5 = *(Object_141921EB0_4*)((Object_141921EB0_6*)pArg5->p50 + nLocal1);
    Object_141921EB0_4 tLocal6;
    tLocal6 = *(Object_141921EB0_4*)((Object_141921EB0_6*)pArg5->p50 + nLocal2);
    __m128 nLocal7 = ((Object_141921EB0_9*)pArg5->p40)[nLocal1].n10;
    __m128 nLocal8 = ((Object_141921EB0_9*)pArg5->p40)[nLocal2].n10;
    __m128 nLocal9 = pArg5->n00;
    if (!pArg1->n2FC)
    {
        *(Object_141921EB0_4*)(&pArg1->n240) = g_000000014826EF10;
        pArg1->n2B0 = g_0000000146000E30;
        pArg1->n2C0 = g_0000000146000E30;
        pArg1->n80 = g_0000000146000E30;
        pArg1->n300 = g_0000000146000E30;
    }
    else
    {
        Object_141921EB0_4 tLocal10 = sub_0000000141858480(&tLocal5, &tLocal6);
        *(Object_141921EB0_4*)(&pArg1->n240) = sub_0000000141802C90((Object_141802C90*)(&tLocal10));
        if (pArg1->n2FC == 1)
        {
            __m128 nLocal11 = pArg1->n2D0;
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
            D2_ASSERT_TEXT(dmGTZ(&nLocal11), "dmGTZ(m_motorFrequencyHz)");
            __m128 nLocal12 = nLocal7;
            __m128 nLocal13 = sub_00000001414DD200((Object_1414DD200*)(&nLocal12));
            __m128 nLocal14 = nLocal8;
            __m128 nLocal15 = nLocal13;
            __m128 nLocal16 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal15), (Object_1414DD330*)(&nLocal14));
            __m128 nLocal17 = pArg1->n2A0;
            __m128 nLocal18 = nLocal16;
            __m128 nLocal19 = sub_0000000141123380((Object_141123380*)(&nLocal18), (Object_141123380_1*)(&nLocal17));
            __m128 nLocal20 = nLocal19;
            if (dmLTZ(&nLocal20))
            {
                __m128 nLocal21 = nLocal16;
                __m128 nLocal22 = sub_00000001418004B0(&nLocal21);
                nLocal16 = nLocal22;
            }
            __m128 nLocal23 = nLocal16;
            __m128 nLocal24 = sub_00000001414DD200((Object_1414DD200*)(&nLocal23));
            __m128 nLocal25 = nLocal16;
            __m128 nLocal26 = pArg1->n2A0;
            __m128 nLocal27 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal26), (Object_141110BB0_1*)(&nLocal25));
            __m128 nLocal28 = nLocal24;
            __m128 nLocal29 = nLocal27;
            __m128 nLocal30 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal29), (Object_1414DD330*)(&nLocal28));
            __m128 nLocal31 = nLocal30;
            __m128 nLocal32 = g_00000001460011F0;
            __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
            __m128 nLocal34 = nLocal33;
            __m128 nLocal35 = nLocal7;
            __m128 nLocal36 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal35), (Object_1414DD6D0_1*)(&nLocal34));
            __m128 nLocal37 = nLocal36;
            __m128 nLocal38 = sub_00000001418004B0(&nLocal37);
            __m128 nLocal39 = pArg1->n2D0;
            __m128 nLocal40 = g_0000000146001230;
            __m128 nLocal41 = g_00000001460011F0;
            __m128 nLocal42 = sub_00000001414DCC20(&nLocal41, &nLocal40);
            __m128 nLocal43 = nLocal42;
            __m128 nLocal44 = nLocal39;
            __m128 nLocal45 = nLocal43;
            __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
            __m128 nLocal47 = pArg1->n260;
            float fLocal48 = bcGetZ(&nLocal47);
            __m128 nLocal49 = pArg1->n250;
            float fLocal50 = bcGetY(&nLocal49);
            __m128 nLocal51 = pArg1->n240;
            float fLocal52 = bcGetX(&nLocal51);
            __m128 nLocal53 = bcVecSet(fLocal52, fLocal50, fLocal48, 0.0f);
            __m128 nLocal54 = pArg1->n2E0;
            __m128 nLocal55 = g_00000001460011F0;
            __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
            __m128 nLocal57 = nLocal46;
            __m128 nLocal58 = nLocal56;
            __m128 nLocal59 = sub_00000001414DCC20(&nLocal58, &nLocal57);
            __m128 nLocal60 = nLocal53;
            __m128 nLocal61 = nLocal59;
            __m128 nLocal62 = sub_00000001414DCC20(&nLocal61, &nLocal60);
            __m128 nLocal63 = nLocal46;
            __m128 nLocal64 = nLocal46;
            __m128 nLocal65 = sub_00000001414DCC20(&nLocal64, &nLocal63);
            __m128 nLocal66 = nLocal53;
            __m128 nLocal67 = nLocal65;
            __m128 nLocal68 = sub_00000001414DCC20(&nLocal67, &nLocal66);
            __m128 nLocal69 = nLocal68;
            __m128 nLocal70 = nLocal9;
            __m128 nLocal71 = sub_00000001414DCC20(&nLocal70, &nLocal69);
            __m128 nLocal72 = nLocal71;
            __m128 nLocal73 = nLocal62;
            __m128 nLocal74 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal73), (Object_141110BF0_1*)(&nLocal72));
            __m128 nLocal75 = nLocal74;
            __m128 nLocal76 = nLocal9;
            __m128 nLocal77 = sub_00000001414DCC20(&nLocal76, &nLocal75);
            pArg1->n2C0 = nLocal77;
            __m128 nLocal78 = pArg1->n2C0;
            __m128 nLocal79 = sub_0000000141804070(&nLocal78);
            pArg1->n2C0 = nLocal79;
            __m128 nLocal80 = pArg1->n2C0;
            __m128 nLocal81 = nLocal9;
            __m128 nLocal82 = sub_00000001414DCC20(&nLocal81, &nLocal80);
            __m128 nLocal83 = nLocal68;
            __m128 nLocal84 = nLocal82;
            __m128 nLocal85 = sub_00000001414DCC20(&nLocal84, &nLocal83);
            __m128 nLocal86 = nLocal38;
            __m128 nLocal87 = nLocal85;
            __m128 nLocal88 = sub_00000001414DCC20(&nLocal87, &nLocal86);
            pArg1->n2B0 = nLocal88;
            __m128 nLocal89 = g_0000000146000E50;
            __m128 nLocal90 = pArg1->n2C0;
            __m128 nLocal91 = sub_00000001414DCC20(&nLocal90, &nLocal89);
            __m128 nLocal92 = nLocal91;
            sub_0000000141801700((Object_141801700*)(&tLocal10), (Object_141801700_1*)(&nLocal92));
            __m128 nLocal93 = g_0000000146000E60;
            __m128 nLocal94 = pArg1->n2C0;
            __m128 nLocal95 = sub_00000001414DCC20(&nLocal94, &nLocal93);
            __m128 nLocal96 = nLocal95;
            sub_0000000141801700((Object_141801700*)(&tLocal10.n10), (Object_141801700_1*)(&nLocal96));
            __m128 nLocal97 = g_0000000146000E70;
            __m128 nLocal98 = pArg1->n2C0;
            __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
            __m128 nLocal100 = nLocal99;
            sub_0000000141801700((Object_141801700*)(&tLocal10.n20), (Object_141801700_1*)(&nLocal100));
            *(Object_141921EB0_4*)(&pArg1->n240) = sub_0000000141802C90((Object_141802C90*)(&tLocal10));
            pArg1->n300 = g_0000000146001210;
        }
        else
        {
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
            D2_ASSERT_TEXT(pArg1->n2FC == 2, "m_motorMode == dm_motorVelocityMode");
            __m128 nLocal101 = pArg1->n290;
            __m128 nLocal102 = nLocal7;
            __m128 nLocal103 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal102), (Object_1414DD6D0_1*)(&nLocal101));
            __m128 nLocal104 = nLocal103;
            __m128 nLocal105 = sub_00000001418004B0(&nLocal104);
            pArg1->n2B0 = nLocal105;
            pArg1->n2C0 = g_0000000146000E30;
            __m128 nLocal106 = sub_0000000141123A60(pArg1->f288);
            pArg1->n300 = nLocal106;
        }
    }
    __m128 nLocal107 = pArg1->n20;
    __m128 nLocal108 = nLocal7;
    __m128 nLocal109 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal108), (Object_1414DD330*)(&nLocal107));
    __m128 nLocal110 = pArg1->n40;
    __m128 nLocal111 = nLocal8;
    __m128 nLocal112 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal111), (Object_1414DD330*)(&nLocal110));
    __m128 nLocal113 = g_0000000146000E70;
    __m128 nLocal114 = nLocal109;
    __m128 nLocal115 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal114), (Object_1414DD6D0_1*)(&nLocal113));
    __m128 nLocal116 = g_0000000146000E70;
    __m128 nLocal117 = nLocal112;
    __m128 nLocal118 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal117), (Object_1414DD6D0_1*)(&nLocal116));
    __m128 nLocal119 = bcCross(nLocal115, nLocal118);
    float fLocal120 = 0.0f;
    __m128 nLocal121 = nLocal118;
    __m128 nLocal122 = nLocal115;
    float fLocal123 = sub_00000001418372F0(&nLocal122, &nLocal121);
    __m128 nLocal124 = nLocal119;
    if (bcIsZeroSafe3((Object_1414E7350*)(&nLocal124)))
    {
        __m128 nLocal125 = nLocal119;
        fLocal120 = sub_000000014184C6B0(&nLocal125);
        __m128 nLocal126 = nLocal119;
        __m128 nLocal127 = bcNormalize3(&nLocal126);
        nLocal119 = nLocal127;
    }
    float fLocal128 = sub_00000001418A1D40(fLocal120, fLocal123);
    if (pArg1->n2FD)
    {
        __m128 nLocal129 = nLocal109;
        __m128 nLocal130 = sub_00000001414DD200((Object_1414DD200*)(&nLocal129));
        __m128 nLocal131 = nLocal112;
        __m128 nLocal132 = nLocal130;
        __m128 nLocal133 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal132), (Object_1414DD330*)(&nLocal131));
        __m128 nLocal134 = nLocal133;
        float fLocal135 = bcGetW(&nLocal134);
        __m128 nLocal136 = nLocal133;
        float fLocal137 = bcGetZ(&nLocal136);
        float fLocal138 = 2.0f * sub_00000001418A1D40(fLocal137, fLocal135);
        if (-3.14159274f > fLocal138)
        {
            fLocal138 += 6.28318548f;
        }
        else
        {
            if (fLocal138 > 3.14159274f)
            {
                fLocal138 -= 6.28318548f;
            }
        }
        if (0.069813177f > bcAbs(pArg1->f2F4 - pArg1->f2F0))
        {
            pArg1->n2FD = 4;
        }
        else
        {
            if (pArg1->f2F0 >= fLocal138)
            {
                if (pArg1->n2FD != 2)
                {
                    pArg1->n2FD = 2;
                    pArg1->f90 = 0.0f;
                }
            }
            else
            {
                if (fLocal138 >= pArg1->f2F4)
                {
                    if (pArg1->n2FD != 3)
                    {
                        pArg1->n2FD = 3;
                        pArg1->f90 = 0.0f;
                    }
                }
                else
                {
                    pArg1->n2FD = 1;
                    pArg1->f90 = 0.0f;
                }
            }
        }
        if (pArg1->n2FD != 1 && 2.96705961f > fLocal128)
        {
            __m128 nLocal139 = g_0000000146000E70;
            __m128 nLocal140 = nLocal133;
            __m128 nLocal141 = nLocal133;
            __m128 nLocal142 = sub_00000001418041C0((Object_1418041C0*)(&nLocal141));
            __m128 nLocal143 = nLocal140;
            __m128 nLocal144 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal143));
            __m128 nLocal145 = nLocal142;
            __m128 nLocal146 = nLocal142;
            __m128 nLocal147 = sub_00000001414DCC20(&nLocal146, &nLocal145);
            __m128 nLocal148 = nLocal144;
            __m128 nLocal149 = nLocal144;
            __m128 nLocal150 = sub_00000001414DCC20(&nLocal149, &nLocal148);
            __m128 nLocal151 = nLocal147;
            __m128 nLocal152 = nLocal150;
            __m128 nLocal153 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal152), (Object_141110BF0_1*)(&nLocal151));
            __m128 nLocal154 = nLocal140;
            __m128 nLocal155 = nLocal144;
            __m128 nLocal156 = sub_00000001414DCC20(&nLocal155, &nLocal154);
            __m128 nLocal157 = bcCross(nLocal140, nLocal139);
            __m128 nLocal158 = nLocal139;
            __m128 nLocal159 = nLocal142;
            __m128 nLocal160 = sub_00000001414DCC20(&nLocal159, &nLocal158);
            __m128 nLocal161 = nLocal157;
            __m128 nLocal162 = nLocal160;
            __m128 nLocal163 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal162), (Object_141110BF0_1*)(&nLocal161));
            __m128 nLocal164 = nLocal163;
            __m128 nLocal165 = nLocal142;
            __m128 nLocal166 = sub_00000001414DCC20(&nLocal165, &nLocal164);
            __m128 nLocal167 = nLocal156;
            __m128 nLocal168 = nLocal166;
            __m128 nLocal169 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal168), (Object_141110BF0_1*)(&nLocal167));
            __m128 nLocal170 = nLocal169;
            __m128 nLocal171 = nLocal109;
            __m128 nLocal172 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal171), (Object_1414DD6D0_1*)(&nLocal170));
            __m128 nLocal173 = nLocal153;
            __m128 nLocal174 = sub_0000000141804070(&nLocal173);
            __m128 nLocal175 = nLocal172;
            __m128 nLocal176 = nLocal174;
            __m128 nLocal177 = sub_00000001414DCC20(&nLocal176, &nLocal175);
            pArg1->n1A0 = nLocal177;
            __m128 nLocal178 = pArg1->n1A0;
            __m128 nLocal179 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), (Object_141450650*)(&nLocal178));
            pArg1->n1B0 = nLocal179;
            __m128 nLocal180 = pArg1->n1A0;
            __m128 nLocal181 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal180));
            pArg1->n1C0 = nLocal181;
            __m128 nLocal182 = pArg1->n1C0;
            __m128 nLocal183 = pArg1->n1B0;
            __m128 nLocal184 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal183), (Object_141110BF0_1*)(&nLocal182));
            __m128 nLocal185 = bcDot3(pArg1->n1A0, nLocal184);
            __m128 nLocal186 = nLocal185;
            __m128 nLocal187 = sub_0000000141804070(&nLocal186);
            __m128 nLocal188 = nLocal187;
            pArg1->f280 = bcGetX(&nLocal188);
        }
    }
    else
    {
        pArg1->f90 = 0.0f;
    }
    if (fLocal128 >= pArg1->f2F8)
    {
        if (pArg1->n2FE != 3)
        {
            pArg1->n2FE = 3;
            pArg1->f94 = 0.0f;
        }
        pArg1->n1D0 = nLocal119;
        __m128 nLocal189 = pArg1->n1D0;
        __m128 nLocal190 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), (Object_141450650*)(&nLocal189));
        pArg1->n1E0 = nLocal190;
        __m128 nLocal191 = pArg1->n1D0;
        __m128 nLocal192 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal191));
        pArg1->n1F0 = nLocal192;
        __m128 nLocal193 = pArg1->n1F0;
        __m128 nLocal194 = pArg1->n1E0;
        __m128 nLocal195 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal194), (Object_141110BF0_1*)(&nLocal193));
        __m128 nLocal196 = bcDot3(pArg1->n1D0, nLocal195);
        __m128 nLocal197 = nLocal196;
        __m128 nLocal198 = sub_0000000141804070(&nLocal197);
        __m128 nLocal199 = nLocal198;
        pArg1->f284 = bcGetX(&nLocal199);
    }
    else
    {
        pArg1->n2FE = 1;
        pArg1->f94 = 0.0f;
    }
    __m128 nLocal200 = pArg1->n50;
    __m128 nLocal201 = pArg1->n10;
    __m128 nLocal202 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal201), (Object_141110BB0_1*)(&nLocal200));
    __m128 nLocal203 = nLocal202;
    __m128 nLocal204 = nLocal7;
    __m128 nLocal205 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal204), (Object_1414DD6D0_1*)(&nLocal203));
    __m128 nLocal206 = pArg1->n60;
    __m128 nLocal207 = pArg1->n30;
    __m128 nLocal208 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal207), (Object_141110BB0_1*)(&nLocal206));
    __m128 nLocal209 = nLocal208;
    __m128 nLocal210 = nLocal8;
    __m128 nLocal211 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal210), (Object_1414DD6D0_1*)(&nLocal209));
    __m128 nLocal212 = nLocal205;
    __m128 nLocal213 = sub_00000001418004B0(&nLocal212);
    __m128 nLocal214 = nLocal213;
    *(Object_141921EB0_4*)(&pArg1->nA0) = sub_000000014185A000((Object_14185A000*)(&nLocal214));
    __m128 nLocal215 = nLocal211;
    __m128 nLocal216 = sub_00000001418004B0(&nLocal215);
    __m128 nLocal217 = nLocal216;
    *(Object_141921EB0_4*)(&pArg1->nE0) = sub_000000014185A000((Object_14185A000*)(&nLocal217));
    *(Object_141921EB0_4*)(&pArg1->n120) = sub_00000001418032E0(&tLocal5, (Object_1418032E0*)(&pArg1->nA0));
    sub_0000000141876D60((Object_141876D60*)(&pArg1->n120), -1.0f);
    *(Object_141921EB0_4*)(&pArg1->n160) = sub_00000001418032E0(&tLocal6, (Object_1418032E0*)(&pArg1->nE0));
    sub_0000000141876D60((Object_141876D60*)(&pArg1->n160), -1.0f);
    __m128 nLocal218 = nLocal4;
    __m128 nLocal219 = nLocal3;
    __m128 nLocal220 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal219), (Object_141110BF0_1*)(&nLocal218));
    *(Object_141921EB0_4*)(&pArg1->n200) = sub_0000000141858480((void*)&(const Object_141921EB0_4&)sub_00000001418032E0(&pArg1->nA0, (Object_1418032E0*)(&pArg1->n120)), (void*)&(const Object_141921EB0_4&)sub_00000001418032E0(&pArg1->nE0, (Object_1418032E0*)(&pArg1->n160)));
    __m128 nLocal221 = g_0000000146000E50;
    __m128 nLocal222 = nLocal220;
    __m128 nLocal223 = sub_00000001414DCC20(&nLocal222, &nLocal221);
    __m128 nLocal224 = nLocal223;
    sub_0000000141801700((Object_141801700*)(&pArg1->n200), (Object_141801700_1*)(&nLocal224));
    __m128 nLocal225 = g_0000000146000E60;
    __m128 nLocal226 = nLocal220;
    __m128 nLocal227 = sub_00000001414DCC20(&nLocal226, &nLocal225);
    __m128 nLocal228 = nLocal227;
    sub_0000000141801700((Object_141801700*)(&pArg1->n210), (Object_141801700_1*)(&nLocal228));
    __m128 nLocal229 = g_0000000146000E70;
    __m128 nLocal230 = nLocal220;
    __m128 nLocal231 = sub_00000001414DCC20(&nLocal230, &nLocal229);
    __m128 nLocal232 = nLocal231;
    sub_0000000141801700((Object_141801700*)(&pArg1->n220), (Object_141801700_1*)(&nLocal232));
    *(Object_141921EB0_4*)(&pArg1->n200) = sub_0000000141802C90((Object_141802C90*)(&pArg1->n200));
    if (pArg5->n38)
    {
        __m128 nLocal233 = pArg5->n20;
        __m128 nLocal234 = nLocal233;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n70), (Object_1418016B0_1*)(&nLocal234));
        __m128 nLocal235 = nLocal233;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n80), (Object_1418016B0_1*)(&nLocal235));
        __m128 nLocal236 = nLocal233;
        float fLocal237 = bcGetX(&nLocal236);
        float fLocal238 = pArg1->f90;
        pArg1->f90 = fLocal238 * fLocal237;
        __m128 nLocal239 = nLocal233;
        float fLocal240 = bcGetX(&nLocal239);
        float fLocal241 = pArg1->f94;
        pArg1->f94 = fLocal241 * fLocal240;
        __m128 nLocal242 = pArg1->n70;
        __m128 nLocal243 = nLocal3;
        __m128 nLocal244 = sub_00000001414DCC20(&nLocal243, &nLocal242);
        __m128 nLocal245 = nLocal244;
        sub_0000000141801750((Object_141801750*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal1].n00), (Object_141801750_1*)(&nLocal245));
        __m128 nLocal246 = pArg1->n80;
        __m128 nLocal247 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), (Object_141450650*)(&nLocal246));
        __m128 nLocal248 = pArg1->n70;
        __m128 nLocal249 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n120), (Object_141450650*)(&nLocal248));
        __m128 nLocal250 = nLocal247;
        __m128 nLocal251 = nLocal249;
        __m128 nLocal252 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal251), (Object_141110BF0_1*)(&nLocal250));
        __m128 nLocal253 = nLocal252;
        sub_0000000141801750((Object_141801750*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal253));
        __m128 nLocal254 = pArg1->n1E0;
        __m128 nLocal255 = sub_0000000141123A60(pArg1->f94);
        __m128 nLocal256 = nLocal255;
        __m128 nLocal257 = nLocal254;
        __m128 nLocal258 = nLocal256;
        __m128 nLocal259 = sub_00000001414DCC20(&nLocal258, &nLocal257);
        __m128 nLocal260 = pArg1->n1B0;
        __m128 nLocal261 = sub_0000000141123A60(pArg1->f90);
        __m128 nLocal262 = nLocal261;
        __m128 nLocal263 = nLocal260;
        __m128 nLocal264 = nLocal262;
        __m128 nLocal265 = sub_00000001414DCC20(&nLocal264, &nLocal263);
        __m128 nLocal266 = nLocal259;
        __m128 nLocal267 = nLocal265;
        __m128 nLocal268 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal267), (Object_141110BF0_1*)(&nLocal266));
        __m128 nLocal269 = nLocal268;
        sub_0000000141801750((Object_141801750*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal1].n10), (Object_141801750_1*)(&nLocal269));
        __m128 nLocal270 = pArg1->n70;
        __m128 nLocal271 = nLocal4;
        __m128 nLocal272 = sub_00000001414DCC20(&nLocal271, &nLocal270);
        __m128 nLocal273 = nLocal272;
        sub_0000000141801700((Object_141801700*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal2].n00), (Object_141801700_1*)(&nLocal273));
        __m128 nLocal274 = pArg1->n80;
        __m128 nLocal275 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), (Object_141450650*)(&nLocal274));
        __m128 nLocal276 = pArg1->n70;
        __m128 nLocal277 = sub_0000000141450650((Object_141450650_1*)(&pArg1->n160), (Object_141450650*)(&nLocal276));
        __m128 nLocal278 = nLocal275;
        __m128 nLocal279 = nLocal277;
        __m128 nLocal280 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal279), (Object_141110BF0_1*)(&nLocal278));
        __m128 nLocal281 = nLocal280;
        sub_0000000141801700((Object_141801700*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal281));
        __m128 nLocal282 = pArg1->n1F0;
        __m128 nLocal283 = sub_0000000141123A60(pArg1->f94);
        __m128 nLocal284 = nLocal283;
        __m128 nLocal285 = nLocal282;
        __m128 nLocal286 = nLocal284;
        __m128 nLocal287 = sub_00000001414DCC20(&nLocal286, &nLocal285);
        __m128 nLocal288 = pArg1->n1C0;
        __m128 nLocal289 = sub_0000000141123A60(pArg1->f90);
        __m128 nLocal290 = nLocal289;
        __m128 nLocal291 = nLocal288;
        __m128 nLocal292 = nLocal290;
        __m128 nLocal293 = sub_00000001414DCC20(&nLocal292, &nLocal291);
        __m128 nLocal294 = nLocal287;
        __m128 nLocal295 = nLocal293;
        __m128 nLocal296 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal295), (Object_141110BF0_1*)(&nLocal294));
        __m128 nLocal297 = nLocal296;
        sub_0000000141801700((Object_141801700*)(&((Object_141921EB0_11*)pArg5->p48)[nLocal2].n10), (Object_141801700_1*)(&nLocal297));
        return;
    }
    pArg1->n70 = g_0000000146000E30;
    pArg1->n80 = g_0000000146000E30;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 0.0f;
}

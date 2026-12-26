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
struct Object_141801750;
struct Object_141802C90;
struct Object_141805A50;
struct Object_14190E990;
struct Object_14190E990_1;
struct Object_14190E990_2;
struct Object_14190E990_3;
struct Object_14190E990_1;
struct Object_14190E990_1;
struct Object_14190E990_6;
struct Object_14190E990_7;
struct Object_14190E990_8;
struct Object_14190E990_9;
struct Object_14190E990_10;
struct Object_14190E990
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_14190E990_1
{
    long long _unk0x00[8];
};
struct Object_14190E990_2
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
struct Object_14190E990_3
{
    long long _unk0x00[8];
};
struct Object_14190E990_6
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0x10];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3F];
    __m128 n150;                        // 0x150
    char n160;                          // 0x160
    char _unk0x161[0x3];
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    float f17C;                         // 0x17C
    float f180;                         // 0x180
    char _unk0x184[0xC];
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    float f1B0;                         // 0x1B0
    float f1B4;                         // 0x1B4
    char n1B8;                          // 0x1B8
    char _unk0x1B9[0x3];
    float f1BC;                         // 0x1BC
    float f1C0;                         // 0x1C0
    float f1C4;                         // 0x1C4
    float f1C8;                         // 0x1C8
};
struct Object_14190E990_7
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    __m128 n70;                         // 0x70
};
struct Object_14190E990_8
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    __m128 n70;                         // 0x70
};
struct Object_14190E990_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14190E990_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};

extern __m128 g_00000001460001A0;   // 0x00000001460001A0
extern __m128 g_0000000146000530;   // 0x0000000146000530
float bcAbs(float);   // 0x000000014041B140
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_00000001418016B0(Object_1418016B0*, __m128);   // 0x00000001418016B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
Object_14190E990_1 sub_0000000141802C90(Object_141802C90*);   // 0x0000000141802C90
// iblis: differs it hands back a struct
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
Object_14190E990_1 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
Object_14190E990_1 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
__m128 __vectorcall sub_0000000141918300(__m128, __m128, __m128, __m128);   // 0x0000000141918300

// 0x000000014190E990
void sub_000000014190E990(Object_14190E990_6* pArg1, Object_14190E990_7* pArg2, Object_14190E990_8* pArg3, Object_14190E990* pArg4, Object_14190E990_2* pArg5)
{
    int nLocal1 = pArg4->nC8;
    int nLocal2 = pArg4->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f94);
    Object_14190E990_1 tLocal5;
    tLocal5 = *(Object_14190E990_1*)((Object_14190E990_3*)pArg5->p50 + nLocal1);
    Object_14190E990_1 tLocal6;
    tLocal6 = *(Object_14190E990_1*)((Object_14190E990_3*)pArg5->p50 + nLocal2);
    pArg1->n50 = pArg2->n70;
    pArg1->n60 = pArg3->n70;
    __m128 nLocal7 = ((Object_14190E990_9*)pArg5->p40)[nLocal1].n10;
    __m128 nLocal8 = ((Object_14190E990_9*)pArg5->p40)[nLocal2].n10;
    __m128 nLocal9 = pArg5->n00;
    __m128 nLocal10 = sub_00000001414DD330(nLocal7, pArg1->n20);
    __m128 nLocal11 = nLocal10;
    *(Object_14190E990_1*)(&pArg1->n70) = sub_0000000141805A50((Object_141805A50*)(&nLocal11));
    __m128 nLocal12 = pArg1->n90;
    __m128 nLocal13 = pArg2->n50;
    __m128 nLocal14 = pArg3->n50;
    __m128 nLocal15 = sub_0000000141110BB0(pArg1->n10, pArg1->n50);
    __m128 nLocal16 = sub_00000001414DD6D0(nLocal7, nLocal15);
    __m128 nLocal17 = sub_0000000141110BB0(pArg1->n30, pArg1->n60);
    __m128 nLocal18 = sub_00000001414DD6D0(nLocal8, nLocal17);
    __m128 nLocal19 = sub_0000000141110BB0(nLocal18, nLocal16);
    __m128 nLocal20 = sub_0000000141110BB0(nLocal14, nLocal13);
    __m128 nLocal21 = sub_0000000141110BF0(nLocal20, nLocal19);
    float fLocal22 = sub_00000001418372F0(nLocal21, nLocal12);
    __m128 nLocal23 = sub_0000000141110BF0(nLocal16, nLocal21);
    __m128 nLocal24 = bcCross(nLocal23, nLocal12);
    __m128 nLocal25 = sub_00000001418004B0(nLocal24);
    pArg1->n190 = nLocal25;
    __m128 nLocal26 = bcCross(nLocal18, nLocal12);
    pArg1->n1A0 = nLocal26;
    __m128 nLocal27 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), pArg1->n190);
    __m128 nLocal28 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), pArg1->n1A0);
    __m128 nLocal29 = bcDot3(pArg1->n1A0, nLocal28);
    __m128 nLocal30 = bcDot3(pArg1->n190, nLocal27);
    __m128 nLocal31 = sub_0000000141110BF0(nLocal3, nLocal4);
    __m128 nLocal32 = sub_0000000141110BF0(nLocal31, nLocal30);
    __m128 nLocal33 = sub_0000000141110BF0(nLocal32, nLocal29);
    __m128 nLocal34 = sub_0000000141804070(nLocal33);
    pArg1->f1B4 = bcGetX(nLocal34);
    if (!pArg1->n160)
    {
        pArg1->f16C = 0.0f;
        pArg1->f170 = 0.0f;
        pArg1->f174 = 0.0f;
        pArg1->f1B0 = 0.0f;
        pArg1->f1C8 = 0.0f;
    }
    else
    {
        if (pArg1->n160 == 1)
        {
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
            D2_ASSERT_TEXT(pArg1->f178 > 0.0f, "m_motorFrequencyHz > 0.0f");
            __m128 nLocal35 = sub_0000000141123A60(pArg1->f1B4);
            __m128 nLocal36 = sub_0000000141123A60(fLocal22 - pArg1->f180);
            __m128 nLocal37 = sub_0000000141123A60(6.28318548f * pArg1->f178);
            __m128 nLocal38 = sub_0000000141123A60(pArg1->f17C);
            __m128 nLocal39 = sub_00000001414DCC20(g_0000000146000530, nLocal38);
            __m128 nLocal40 = sub_00000001414DCC20(nLocal39, nLocal37);
            __m128 nLocal41 = sub_00000001414DCC20(nLocal40, nLocal35);
            __m128 nLocal42 = sub_00000001414DCC20(nLocal37, nLocal37);
            __m128 nLocal43 = sub_00000001414DCC20(nLocal42, nLocal35);
            __m128 nLocal44 = sub_00000001414DCC20(nLocal9, nLocal43);
            __m128 nLocal45 = sub_0000000141110BF0(nLocal41, nLocal44);
            __m128 nLocal46 = sub_00000001414DCC20(nLocal9, nLocal45);
            __m128 nLocal47 = sub_0000000141804070(nLocal46);
            pArg1->f174 = bcGetX(nLocal47);
            __m128 nLocal48 = sub_00000001414DCC20(nLocal9, nLocal47);
            __m128 nLocal49 = sub_00000001414DCC20(nLocal48, nLocal43);
            __m128 nLocal50 = sub_00000001414DCC20(nLocal49, nLocal36);
            pArg1->f170 = bcGetX(nLocal50);
            sub_0000000141801700((Object_141801700*)(&nLocal33), nLocal47);
            __m128 nLocal51 = sub_0000000141804070(nLocal33);
            pArg1->f16C = bcGetX(nLocal51);
            pArg1->f1C8 = 3.402823466e+38f;
        }
        else
        {
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
            D2_ASSERT_TEXT(pArg1->n160 == 2, "m_motorMode == dm_motorVelocityMode");
            pArg1->f16C = pArg1->f1B4;
            pArg1->f170 = -pArg1->f164;
            pArg1->f174 = 0.0f;
            pArg1->f1C8 = pArg1->f168;
        }
    }
    if (pArg1->n1B8)
    {
        if (0.032808397f > bcAbs(pArg1->f1C0 - pArg1->f1BC))
        {
            pArg1->n1B8 = 4;
        }
        else
        {
            if (pArg1->f1BC >= fLocal22)
            {
                if (pArg1->n1B8 != 2)
                {
                    pArg1->n1B8 = 2;
                    pArg1->f1C4 = 0.0f;
                }
            }
            else
            {
                if (fLocal22 >= pArg1->f1C0)
                {
                    if (pArg1->n1B8 != 3)
                    {
                        pArg1->n1B8 = 3;
                        pArg1->f1C4 = 0.0f;
                    }
                }
                else
                {
                    pArg1->n1B8 = 1;
                    pArg1->f1C4 = 0.0f;
                }
            }
        }
    }
    else
    {
        pArg1->f1C4 = 0.0f;
    }
    *(Object_14190E990_1*)(&pArg1->n110) = sub_0000000141802C90((Object_141802C90*)&(const Object_14190E990_1&)sub_0000000141858480(&tLocal5, &tLocal6));
    __m128 nLocal52 = pArg1->n70;
    __m128 nLocal53 = pArg1->n80;
    __m128 nLocal54 = sub_0000000141110BF0(nLocal16, nLocal21);
    __m128 nLocal55 = bcCross(nLocal54, nLocal52);
    __m128 nLocal56 = sub_00000001418004B0(nLocal55);
    pArg1->nB0 = nLocal56;
    __m128 nLocal57 = bcCross(nLocal18, nLocal52);
    pArg1->nC0 = nLocal57;
    __m128 nLocal58 = sub_0000000141110BF0(nLocal16, nLocal21);
    __m128 nLocal59 = bcCross(nLocal58, nLocal53);
    __m128 nLocal60 = sub_00000001418004B0(nLocal59);
    pArg1->nD0 = nLocal60;
    __m128 nLocal61 = bcCross(nLocal18, nLocal53);
    pArg1->nE0 = nLocal61;
    __m128 nLocal62 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), pArg1->nB0);
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), pArg1->nD0);
    __m128 nLocal65 = nLocal64;
    __m128 nLocal66 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), pArg1->nC0);
    __m128 nLocal67 = nLocal66;
    __m128 nLocal68 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), pArg1->nE0);
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = bcDot3(pArg1->nC0, nLocal67);
    __m128 nLocal71 = bcDot3(pArg1->nB0, nLocal63);
    __m128 nLocal72 = sub_0000000141110BF0(nLocal3, nLocal4);
    __m128 nLocal73 = sub_0000000141110BF0(nLocal72, nLocal71);
    __m128 nLocal74 = sub_0000000141110BF0(nLocal73, nLocal70);
    __m128 nLocal75 = bcDot3(pArg1->nC0, nLocal69);
    __m128 nLocal76 = bcDot3(pArg1->nB0, nLocal65);
    __m128 nLocal77 = sub_0000000141110BF0(nLocal76, nLocal75);
    __m128 nLocal78 = bcDot3(pArg1->nE0, nLocal69);
    __m128 nLocal79 = bcDot3(pArg1->nD0, nLocal65);
    __m128 nLocal80 = sub_0000000141110BF0(nLocal3, nLocal4);
    __m128 nLocal81 = sub_0000000141110BF0(nLocal80, nLocal79);
    __m128 nLocal82 = sub_0000000141110BF0(nLocal81, nLocal78);
    __m128 nLocal83 = sub_00000001414DCC20(nLocal77, nLocal77);
    __m128 nLocal84 = sub_00000001414DCC20(nLocal74, nLocal82);
    __m128 nLocal85 = sub_0000000141110BB0(nLocal84, nLocal83);
    __m128 nLocal86 = sub_0000000141804070(nLocal85);
    __m128 nLocal87 = g_00000001460001A0;
    __m128 nLocal88 = sub_00000001414DCC20(nLocal86, nLocal74);
    __m128 nLocal89 = nLocal88;
    __m128 nLocal90 = sub_00000001418004B0(nLocal86);
    __m128 nLocal91 = sub_00000001414DCC20(nLocal90, nLocal77);
    __m128 nLocal92 = nLocal91;
    __m128 nLocal93 = sub_00000001414DCC20(nLocal86, nLocal82);
    __m128 nLocal94 = nLocal93;
    __m128 nLocal95 = sub_0000000141918300(nLocal94, nLocal92, nLocal89, nLocal87);
    pArg1->nF0 = nLocal95;
    if (pArg5->n38)
    {
        __m128 nLocal96 = pArg5->n20;
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n100), nLocal96);
        sub_00000001418016B0((Object_1418016B0*)(&pArg1->n150), nLocal96);
        float fLocal97 = bcGetX(nLocal96);
        float fLocal98 = pArg1->f1C4;
        pArg1->f1C4 = fLocal98 * fLocal97;
        float fLocal99 = bcGetX(nLocal96);
        float fLocal100 = pArg1->f1B0;
        pArg1->f1B0 = fLocal100 * fLocal99;
        __m128 nLocal101 = sub_0000000141123A60(pArg1->f1C4 + pArg1->f1B0);
        __m128 nLocal102 = sub_00000001414DCC20(nLocal101, nLocal12);
        __m128 nLocal103 = sub_00000001414DCC20(nLocal3, nLocal102);
        sub_0000000141801750((Object_141801750*)(&((Object_14190E990_10*)pArg5->p48)[nLocal1].n00), nLocal103);
        __m128 nLocal104 = sub_00000001414DCC20(nLocal4, nLocal102);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal2].n00), nLocal104);
        __m128 nLocal105 = sub_00000001414DCC20(nLocal27, nLocal101);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal1].n10), nLocal105);
        __m128 nLocal106 = sub_00000001414DCC20(nLocal28, nLocal101);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal2].n10), nLocal106);
        __m128 nLocal107 = sub_0000000141450650((Object_141450650_1*)(&tLocal5), pArg1->n150);
        sub_0000000141801750((Object_141801750*)(&((Object_14190E990_10*)pArg5->p48)[nLocal1].n10), nLocal107);
        __m128 nLocal108 = sub_0000000141450650((Object_141450650_1*)(&tLocal6), pArg1->n150);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal2].n10), nLocal108);
        __m128 nLocal109 = sub_00000001414E7560(pArg1->n100);
        __m128 nLocal110 = sub_00000001414E7590(pArg1->n100);
        __m128 nLocal111 = sub_00000001414DCC20(nLocal110, nLocal53);
        __m128 nLocal112 = sub_00000001414DCC20(nLocal109, nLocal52);
        __m128 nLocal113 = sub_0000000141110BF0(nLocal112, nLocal111);
        __m128 nLocal114 = sub_00000001414DCC20(nLocal3, nLocal113);
        sub_0000000141801750((Object_141801750*)(&((Object_14190E990_10*)pArg5->p48)[nLocal1].n00), nLocal114);
        __m128 nLocal115 = sub_00000001414DCC20(nLocal4, nLocal113);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal2].n00), nLocal115);
        __m128 nLocal116 = sub_00000001414DCC20(nLocal65, nLocal110);
        __m128 nLocal117 = sub_00000001414DCC20(nLocal63, nLocal109);
        __m128 nLocal118 = sub_0000000141110BF0(nLocal117, nLocal116);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal1].n10), nLocal118);
        __m128 nLocal119 = sub_00000001414DCC20(nLocal69, nLocal110);
        __m128 nLocal120 = sub_00000001414DCC20(nLocal67, nLocal109);
        __m128 nLocal121 = sub_0000000141110BF0(nLocal120, nLocal119);
        sub_0000000141801700((Object_141801700*)(&((Object_14190E990_10*)pArg5->p48)[nLocal2].n10), nLocal121);
        return;
    }
    pArg1->n100 = g_00000001460001A0;
    pArg1->n150 = g_00000001460001A0;
    pArg1->f1B0 = 0.0f;
    pArg1->f1C4 = 0.0f;
}

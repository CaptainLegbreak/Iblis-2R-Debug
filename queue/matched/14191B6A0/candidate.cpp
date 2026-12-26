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
struct Object_141801700;
struct Object_141801750;
struct Object_1418032E0;
struct Object_1418041F0;
struct Object_141805A50;
struct Object_14185A000;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_141920F80;
struct Object_141920F80_1;
struct Object_1419211D0_1;
struct Object_14191B6A0;
struct Object_14191B6A0_1;
struct Object_14191B6A0_2;
struct Object_14191B6A0_3;
struct Object_14191B6A0_4;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_8;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0_5;
struct Object_14191B6A0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x30];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_14191B6A0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14191B6A0_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14191B6A0_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x170];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0xDB];
    char n2BC;                          // 0x2BC
    char _unk0x2BD[0xB];
    float f2C8;                         // 0x2C8
    float f2CC;                         // 0x2CC
};
struct Object_14191B6A0_4
{
    float f00;                          // 0x00
};
struct Object_14191B6A0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
};
struct Object_14191B6A0_8
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000146000A90;   // 0x0000000146000A90
extern __m128 g_0000000146000AB0;   // 0x0000000146000AB0
extern __m128 g_0000000146000AC0;   // 0x0000000146000AC0
extern __m128 g_0000000146000AD0;   // 0x0000000146000AD0
extern __m128 g_0000000146000B30;   // 0x0000000146000B30
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetZ(__m128);   // 0x00000001406EA8E0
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
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
__m128 sub_0000000141802B10(__m128, __m128);   // 0x0000000141802B10
// iblis: differs a struct is passed by value
Object_14191B6A0_5 sub_00000001418032E0(void*, Object_1418032E0*);   // 0x00000001418032E0
// iblis: differs it hands back a struct
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value
Object_14191B6A0_5 sub_00000001418041F0(Object_1418041F0*);   // 0x00000001418041F0
// iblis: differs it hands back a struct
Object_14191B6A0_5 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
Object_14191B6A0_5 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
__m128 sub_0000000141859D00(void*, __m128);   // 0x0000000141859D00
// iblis: differs a struct is passed by value
Object_14191B6A0_5 sub_000000014185A000(Object_14185A000*);   // 0x000000014185A000
// iblis: differs it hands back a struct
Object_14191B6A0_5 sub_000000014185A1A0(Object_14185A1A0_1*, Object_14185A1A0*);   // 0x000000014185A1A0
// iblis: differs it hands back a struct
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
__m128 sub_00000001418B74A0(__m128, __m128);   // 0x00000001418B74A0
// iblis: differs a struct is passed by value
__m128 sub_0000000141920CD0(__m128, __m128);   // 0x0000000141920CD0
// iblis: differs a struct is passed by value
__m128 sub_0000000141920F80(Object_141920F80_1*, Object_141920F80*);   // 0x0000000141920F80
__m128 sub_00000001419211D0(Object_1419211D0_1*, __m128);   // 0x00000001419211D0
// iblis: differs a struct is passed by value

// 0x000000014191B6A0
void sub_000000014191B6A0(Object_14191B6A0_3* pArg1, Object_14191B6A0_2* pArg2, Object_14191B6A0* pArg3)
{
    int nLocal1 = pArg3->nC8;
    int nLocal2 = pArg3->nCC;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f90);
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f94);
    __m128 nLocal5 = ((Object_14191B6A0_1*)pArg2->p40)[nLocal1].n00;
    __m128 nLocal6 = ((Object_14191B6A0_1*)pArg2->p40)[nLocal1].n10;
    __m128 nLocal7 = ((Object_14191B6A0_1*)pArg2->p40)[nLocal2].n00;
    __m128 nLocal8 = ((Object_14191B6A0_1*)pArg2->p40)[nLocal2].n10;
    if (pArg1->n2BC)
    {
        __m128 nLocal9 = sub_00000001414DD330(nLocal6, pArg1->n20);
        __m128 nLocal10 = sub_00000001414DD330(nLocal8, pArg1->n40);
        __m128 nLocal11 = sub_00000001414DD200(nLocal9);
        __m128 nLocal12 = sub_00000001414DD330(nLocal11, nLocal10);
        float fLocal13 = bcGetW(nLocal12);
        float fLocal14 = bcGetZ(nLocal12);
        float fLocal15 = 2.0f * sub_00000001418A1D40(fLocal14, fLocal13);
        float fLocal16 = fLocal15 - pArg1->f2C8;
        if (-6.28318548f > fLocal16)
        {
            fLocal16 += 12.566371f;
        }
        else
        {
            if (fLocal16 > 6.28318548f)
            {
                fLocal16 -= 12.566371f;
            }
        }
        __m128 nLocal17 = g_0000000146000A90;
        __m128 nLocal18 = sub_00000001414DD6D0(nLocal9, g_0000000146000AD0);
        __m128 nLocal19 = sub_0000000141802B10(nLocal6, nLocal18);
        __m128 nLocal20 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n10), nLocal19);
        __m128 nLocal21 = sub_00000001414DD6D0(nLocal6, nLocal20);
        __m128 nLocal22 = sub_0000000141802B10(nLocal8, nLocal18);
        __m128 nLocal23 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n50), nLocal22);
        __m128 nLocal24 = sub_00000001414DD6D0(nLocal8, nLocal23);
        __m128 nLocal25 = sub_0000000141110BF0(nLocal21, nLocal24);
        __m128 nLocal26 = bcDot3(nLocal18, nLocal25);
        __m128 nLocal27 = sub_0000000141804070(nLocal26);
        if (pArg1->n2BC == 4)
        {
            float fLocal28 = 0.52359879f;
            float fLocal29 = -0.52359879f;
            float fLocal30 = 0.200000003f * ((Object_14191B6A0_4*)sub_00000001404ED230(&fLocal15, &fLocal29, &fLocal28))->f00;
            __m128 nLocal31 = sub_0000000141123A60(fLocal30);
            __m128 nLocal32 = sub_00000001418004B0(nLocal27);
            __m128 nLocal33 = sub_00000001414DCC20(nLocal32, nLocal31);
            nLocal17 = nLocal33;
        }
        else
        {
            if (-pArg1->f2CC >= fLocal16)
            {
                float fLocal34 = 0.0f;
                float fLocal35 = -0.52359879f;
                float fLocal36 = fLocal16 + pArg1->f2CC + 0.0349065885f;
                float fLocal37 = 0.200000003f * ((Object_14191B6A0_4*)sub_00000001404ED230(&fLocal36, &fLocal35, &fLocal34))->f00;
                __m128 nLocal38 = sub_0000000141123A60(fLocal37);
                __m128 nLocal39 = sub_00000001418004B0(nLocal27);
                __m128 nLocal40 = sub_00000001414DCC20(nLocal39, nLocal38);
                nLocal17 = nLocal40;
            }
            else
            {
                if (fLocal16 >= pArg1->f2CC)
                {
                    float fLocal41 = 0.52359879f;
                    float fLocal42 = 0.0f;
                    float fLocal43 = fLocal16 - pArg1->f2CC - 0.0349065885f;
                    float fLocal44 = 0.200000003f * ((Object_14191B6A0_4*)sub_00000001404ED230(&fLocal43, &fLocal42, &fLocal41))->f00;
                    __m128 nLocal45 = sub_0000000141123A60(fLocal44);
                    __m128 nLocal46 = sub_00000001418004B0(nLocal27);
                    __m128 nLocal47 = sub_00000001414DCC20(nLocal46, nLocal45);
                    nLocal17 = nLocal47;
                }
            }
        }
        __m128 nLocal48 = sub_00000001414DCC20(nLocal17, nLocal21);
        __m128 nLocal49 = sub_00000001414DCC20(nLocal17, nLocal24);
        __m128 nLocal50 = sub_00000001418B74A0(nLocal48, nLocal6);
        __m128 nLocal51 = sub_00000001414DCC20(g_0000000146000B30, nLocal50);
        sub_0000000141801750((Object_141801750*)(&nLocal6), nLocal51);
        __m128 nLocal52 = sub_00000001418037B0(nLocal6);
        nLocal6 = nLocal52;
        __m128 nLocal53 = sub_00000001418B74A0(nLocal49, nLocal8);
        __m128 nLocal54 = sub_00000001414DCC20(g_0000000146000B30, nLocal53);
        sub_0000000141801700((Object_141801700*)(&nLocal8), nLocal54);
        __m128 nLocal55 = sub_00000001418037B0(nLocal8);
        nLocal8 = nLocal55;
    }
    __m128 nLocal56 = nLocal6;
    Object_14191B6A0_5 tLocal57 = sub_0000000141805A50((Object_141805A50*)(&nLocal56));
    __m128 nLocal58 = nLocal8;
    Object_14191B6A0_5 tLocal59 = sub_0000000141805A50((Object_141805A50*)(&nLocal58));
    __m128 nLocal60 = sub_00000001414DD330(nLocal6, pArg1->n20);
    __m128 nLocal61 = sub_00000001414DD330(nLocal8, pArg1->n40);
    __m128 nLocal62 = sub_00000001414DD200(nLocal60);
    __m128 nLocal63 = sub_00000001414DD330(nLocal62, nLocal61);
    __m128 nLocal64 = nLocal63;
    __m128 nLocal65 = sub_00000001418041C0(nLocal63);
    __m128 nLocal66 = g_0000000146000AB0;
    __m128 nLocal67 = g_0000000146000AC0;
    __m128 nLocal68 = bcCross(nLocal64, nLocal66);
    __m128 nLocal69 = sub_00000001414DCC20(nLocal65, nLocal66);
    __m128 nLocal70 = sub_0000000141110BF0(nLocal69, nLocal68);
    __m128 nLocal71 = sub_00000001414DD6D0(nLocal60, nLocal70);
    __m128 nLocal72 = sub_00000001414DCC20(g_0000000146000B30, nLocal71);
    Object_14191B6A0_8 tLocal73;
    tLocal73.n00 = nLocal72;
    __m128 nLocal74 = bcCross(nLocal64, nLocal67);
    __m128 nLocal75 = sub_00000001414DCC20(nLocal65, nLocal67);
    __m128 nLocal76 = sub_0000000141110BF0(nLocal75, nLocal74);
    __m128 nLocal77 = sub_00000001414DD6D0(nLocal60, nLocal76);
    __m128 nLocal78 = sub_00000001414DCC20(g_0000000146000B30, nLocal77);
    tLocal73.n10 = nLocal78;
    tLocal73.n20 = g_0000000146000A90;
    tLocal73.n30 = g_0000000146000A90;
    *(Object_14191B6A0_5*)(&tLocal73) = sub_00000001418041F0((Object_1418041F0*)(&tLocal73));
    Object_14191B6A0_5 tLocal79 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal57), (Object_14185A1A0*)(&pArg3->n10));
    Object_14191B6A0_5 tLocal80 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal59), (Object_14185A1A0*)(&pArg3->n50));
    Object_14191B6A0_5 tLocal81 = sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal73), (Object_14185A1A0*)&(const Object_14191B6A0_5&)sub_0000000141858480(&tLocal79, &tLocal80));
    __m128 nLocal82 = nLocal64;
    __m128 nLocal83 = sub_00000001418004B0(nLocal82);
    __m128 nLocal84 = nLocal83;
    __m128 nLocal85 = sub_0000000141920F80((Object_141920F80_1*)(&tLocal81), (Object_141920F80*)(&nLocal84));
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
    D2_ASSERT_TEXT(bcGetZ(nLocal85) == 0.0f, "bcGetZ(lambda) == 0.0f");
    __m128 nLocal86 = sub_00000001419211D0((Object_1419211D0_1*)(&pArg1->n1E0), nLocal85);
    __m128 nLocal87 = sub_0000000141450650((Object_141450650_1*)(&tLocal79), nLocal86);
    __m128 nLocal88 = sub_00000001418B74A0(nLocal87, nLocal6);
    __m128 nLocal89 = sub_00000001414DCC20(g_0000000146000B30, nLocal88);
    sub_0000000141801750((Object_141801750*)(&nLocal6), nLocal89);
    __m128 nLocal90 = sub_00000001418037B0(nLocal6);
    nLocal6 = nLocal90;
    __m128 nLocal91 = sub_0000000141450650((Object_141450650_1*)(&tLocal80), nLocal86);
    __m128 nLocal92 = sub_00000001418B74A0(nLocal91, nLocal8);
    __m128 nLocal93 = sub_00000001414DCC20(g_0000000146000B30, nLocal92);
    sub_0000000141801700((Object_141801700*)(&nLocal8), nLocal93);
    __m128 nLocal94 = sub_00000001418037B0(nLocal8);
    nLocal8 = nLocal94;
    __m128 nLocal95 = nLocal6;
    Object_14191B6A0_5 tLocal96 = sub_0000000141805A50((Object_141805A50*)(&nLocal95));
    __m128 nLocal97 = nLocal8;
    Object_14191B6A0_5 tLocal98 = sub_0000000141805A50((Object_141805A50*)(&nLocal97));
    __m128 nLocal99 = sub_0000000141110BB0(pArg1->n10, pArg1->n50);
    __m128 nLocal100 = sub_0000000141110BB0(pArg1->n30, pArg1->n60);
    __m128 nLocal101 = sub_0000000141450650((Object_141450650_1*)(&tLocal96), nLocal99);
    __m128 nLocal102 = sub_0000000141450650((Object_141450650_1*)(&tLocal98), nLocal100);
    __m128 nLocal103 = sub_0000000141110BB0(nLocal7, nLocal5);
    __m128 nLocal104 = sub_0000000141110BF0(nLocal103, nLocal102);
    __m128 nLocal105 = sub_0000000141110BB0(nLocal104, nLocal101);
    __m128 nLocal106 = nLocal99;
    Object_14191B6A0_5 tLocal107 = sub_000000014185A000((Object_14185A000*)(&nLocal106));
    __m128 nLocal108 = nLocal100;
    Object_14191B6A0_5 tLocal109 = sub_000000014185A000((Object_14185A000*)(&nLocal108));
    Object_14191B6A0_5 tLocal110 = sub_00000001418032E0(&tLocal96, (Object_1418032E0*)(&tLocal107));
    Object_14191B6A0_5 tLocal111 = sub_00000001418032E0(&tLocal98, (Object_1418032E0*)(&tLocal109));
    __m128 nLocal112 = sub_0000000141110BF0(nLocal3, nLocal4);
    Object_14191B6A0_5 tLocal113 = sub_0000000141858480((void*)&(const Object_14191B6A0_5&)sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal110), (Object_14185A1A0*)(&pArg3->n10)), (void*)&(const Object_14191B6A0_5&)sub_000000014185A1A0((Object_14185A1A0_1*)(&tLocal111), (Object_14185A1A0*)(&pArg3->n50)));
    __m128 nLocal114 = sub_00000001414DCC20(nLocal112, g_0000000146000AB0);
    sub_0000000141801700((Object_141801700*)(&tLocal113), nLocal114);
    __m128 nLocal115 = sub_00000001414DCC20(nLocal112, g_0000000146000AC0);
    sub_0000000141801700((Object_141801700*)(&tLocal113.n10), nLocal115);
    __m128 nLocal116 = sub_00000001414DCC20(nLocal112, g_0000000146000AD0);
    sub_0000000141801700((Object_141801700*)(&tLocal113.n20), nLocal116);
    __m128 nLocal117 = sub_00000001418004B0(nLocal105);
    __m128 nLocal118 = sub_0000000141859D00(&tLocal113, nLocal117);
    __m128 nLocal119 = sub_00000001414DCC20(nLocal3, nLocal118);
    sub_0000000141801750((Object_141801750*)(&nLocal5), nLocal119);
    __m128 nLocal120 = sub_00000001414DCC20(nLocal4, nLocal118);
    sub_0000000141801700((Object_141801700*)(&nLocal7), nLocal120);
    __m128 nLocal121 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal110), nLocal118);
    __m128 nLocal122 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n10), nLocal121);
    __m128 nLocal123 = sub_00000001418004B0(nLocal122);
    __m128 nLocal124 = sub_0000000141920CD0(nLocal6, nLocal123);
    __m128 nLocal125 = sub_00000001414DCC20(g_0000000146000B30, nLocal124);
    sub_0000000141801750((Object_141801750*)(&nLocal6), nLocal125);
    __m128 nLocal126 = sub_00000001418037B0(nLocal6);
    nLocal6 = nLocal126;
    __m128 nLocal127 = sub_00000001419211D0((Object_1419211D0_1*)(&tLocal111), nLocal118);
    __m128 nLocal128 = sub_0000000141450650((Object_141450650_1*)(&pArg3->n50), nLocal127);
    __m128 nLocal129 = sub_00000001418004B0(nLocal128);
    __m128 nLocal130 = sub_0000000141920CD0(nLocal8, nLocal129);
    __m128 nLocal131 = sub_00000001414DCC20(g_0000000146000B30, nLocal130);
    sub_0000000141801700((Object_141801700*)(&nLocal8), nLocal131);
    __m128 nLocal132 = sub_00000001418037B0(nLocal8);
    nLocal8 = nLocal132;
    ((Object_14191B6A0_1*)pArg2->p40)[nLocal1].n00 = nLocal5;
    ((Object_14191B6A0_1*)pArg2->p40)[nLocal1].n10 = nLocal6;
    ((Object_14191B6A0_1*)pArg2->p40)[nLocal2].n00 = nLocal7;
    ((Object_14191B6A0_1*)pArg2->p40)[nLocal2].n10 = nLocal8;
}

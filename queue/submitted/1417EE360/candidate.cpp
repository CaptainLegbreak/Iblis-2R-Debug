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
struct Object_1417EE360;
struct Object_1417EE360_1;
struct Object_1417EE360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0xC4];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0xE];
    short nF2;                          // 0xF2
    char _unk0xF4[0x14];
    void* p108;                         // 0x108
    char _unk0x110[0x10];
    void* p120;                         // 0x120
    char _unk0x128[0x18];
    void* p140;                         // 0x140
    char _unk0x148[0x1E8];
    float f330;                         // 0x330
    float f334;                         // 0x334
    char _unk0x338[0xD];
    unsigned char n345;                 // 0x345
};
struct Object_1417EE360_1
{
    float f00;                          // 0x00
};

extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_0000000141804040(void*);   // 0x0000000141804040

// 0x00000001417EE360
void sub_00000001417EE360(Object_1417EE360* pArg1, float fArg2, float fArg3, float fArg4)
{
    if (1.1920929e-07f > fArg2 && 1.1920929e-07f > fArg3)
    {
        return;
    }
    if (pArg1->f330 == 0.0f)
    {
        return;
    }
#line 1748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(pArg1->n345, "m_animatedPositionsPopulated");
    float fLocal1 = 0.25f * pArg1->f334;
    float fLocal2 = ((Object_1417EE360_1*)sub_00000001405EDAB0(&fArg2, &fLocal1))->f00;
    float fLocal3 = 0.25f * pArg1->f334;
    float fLocal4 = ((Object_1417EE360_1*)sub_00000001405EDAB0(&fArg3, &fLocal3))->f00;
    __m128 nLocal5 = sub_0000000141123A60(pArg1->f330);
    __m128 nLocal6 = sub_0000000141123A60(6.28318548f * fLocal2);
    __m128 nLocal7 = sub_0000000141123A60(6.28318548f * fLocal4);
    __m128 nLocal8 = sub_0000000141123A60(2.0f * fArg4);
    if (pArg1->nF2 > 0)
    {
        int nLocal9 = pArg1->nE2;
        for (; nLocal9 < pArg1->nDC; ++nLocal9)
        {
            if (((float*)pArg1->p08)[nLocal9] == 0.0f)
            {
                continue;
            }
            __m128 nLocal10 = ((__m128*)pArg1->p140)[nLocal9];
            __m128 nLocal11 = ((__m128*)pArg1->p108)[nLocal9];
            __m128 nLocal12 = ((__m128*)pArg1->p120)[nLocal9];
            __m128 nLocal13 = sub_0000000141123A60(((float*)pArg1->p10)[nLocal9]);
            __m128 nLocal14 = nLocal13;
            __m128 nLocal15 = nLocal7;
            __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
            __m128 nLocal17 = nLocal16;
            __m128 nLocal18 = nLocal6;
            __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
            __m128 nLocal20 = nLocal19;
            __m128 nLocal21 = nLocal19;
            __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
            __m128 nLocal23 = nLocal19;
            __m128 nLocal24 = nLocal8;
            __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
            __m128 nLocal26 = nLocal5;
            __m128 nLocal27 = nLocal22;
            __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
            __m128 nLocal29 = nLocal28;
            __m128 nLocal30 = nLocal25;
            __m128 nLocal31 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal30), (Object_141110BF0_1*)(&nLocal29));
            __m128 nLocal32 = nLocal5;
            __m128 nLocal33 = nLocal31;
            __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = g_0000000145FEB060;
            __m128 nLocal37 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal36), (Object_141110BF0_1*)(&nLocal35));
            __m128 nLocal38 = nLocal37;
            __m128 nLocal39 = sub_0000000141804040(&nLocal38);
            __m128 nLocal40 = nLocal5;
            __m128 nLocal41 = nLocal22;
            __m128 nLocal42 = sub_00000001414DCC20(&nLocal41, &nLocal40);
            __m128 nLocal43 = nLocal39;
            __m128 nLocal44 = nLocal42;
            __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
            __m128 nLocal46 = nLocal10;
            __m128 nLocal47 = nLocal11;
            __m128 nLocal48 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal47), (Object_141110BB0_1*)(&nLocal46));
            __m128 nLocal49 = nLocal48;
            __m128 nLocal50 = nLocal45;
            __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
            __m128 nLocal52 = nLocal12;
            __m128 nLocal53 = nLocal39;
            __m128 nLocal54 = sub_00000001414DCC20(&nLocal53, &nLocal52);
            __m128 nLocal55 = nLocal51;
            __m128 nLocal56 = nLocal54;
            __m128 nLocal57 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal56), (Object_141110BB0_1*)(&nLocal55));
            __m128 nLocal58 = nLocal12;
            __m128 nLocal59 = nLocal57;
            __m128 nLocal60 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal59), (Object_141110BB0_1*)(&nLocal58));
            __m128 nLocal61 = nLocal60;
            __m128 nLocal62 = nLocal5;
            __m128 nLocal63 = sub_00000001414DCC20(&nLocal62, &nLocal61);
            __m128 nLocal64 = nLocal63;
            __m128 nLocal65 = nLocal11;
            __m128 nLocal66 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal65), (Object_141110BF0_1*)(&nLocal64));
            ((__m128*)pArg1->p108)[nLocal9] = nLocal66;
        }
        return;
    }
    int nLocal67 = pArg1->nE2;
    for (; nLocal67 < pArg1->nDC; ++nLocal67)
    {
        if (((float*)pArg1->p08)[nLocal67] == 0.0f)
        {
            continue;
        }
        __m128 nLocal68 = ((__m128*)pArg1->p108)[nLocal67];
        __m128 nLocal69 = ((__m128*)pArg1->p120)[nLocal67];
        __m128 nLocal70 = sub_0000000141123A60(((float*)pArg1->p10)[nLocal67]);
        __m128 nLocal71 = ((__m128*)pArg1->p140)[nLocal67];
        __m128 nLocal72 = nLocal70;
        __m128 nLocal73 = nLocal7;
        __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
        __m128 nLocal75 = nLocal74;
        __m128 nLocal76 = nLocal6;
        __m128 nLocal77 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal76), (Object_141110BF0_1*)(&nLocal75));
        __m128 nLocal78 = nLocal77;
        __m128 nLocal79 = nLocal77;
        __m128 nLocal80 = sub_00000001414DCC20(&nLocal79, &nLocal78);
        __m128 nLocal81 = nLocal77;
        __m128 nLocal82 = nLocal8;
        __m128 nLocal83 = sub_00000001414DCC20(&nLocal82, &nLocal81);
        __m128 nLocal84 = nLocal5;
        __m128 nLocal85 = nLocal80;
        __m128 nLocal86 = sub_00000001414DCC20(&nLocal85, &nLocal84);
        __m128 nLocal87 = nLocal86;
        __m128 nLocal88 = nLocal83;
        __m128 nLocal89 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal88), (Object_141110BF0_1*)(&nLocal87));
        __m128 nLocal90 = nLocal5;
        __m128 nLocal91 = nLocal89;
        __m128 nLocal92 = sub_00000001414DCC20(&nLocal91, &nLocal90);
        __m128 nLocal93 = nLocal92;
        __m128 nLocal94 = g_0000000145FEB060;
        __m128 nLocal95 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal94), (Object_141110BF0_1*)(&nLocal93));
        __m128 nLocal96 = nLocal95;
        __m128 nLocal97 = sub_0000000141804040(&nLocal96);
        __m128 nLocal98 = nLocal5;
        __m128 nLocal99 = nLocal80;
        __m128 nLocal100 = sub_00000001414DCC20(&nLocal99, &nLocal98);
        __m128 nLocal101 = nLocal97;
        __m128 nLocal102 = nLocal100;
        __m128 nLocal103 = sub_00000001414DCC20(&nLocal102, &nLocal101);
        __m128 nLocal104 = nLocal71;
        __m128 nLocal105 = nLocal68;
        __m128 nLocal106 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal105), (Object_141110BB0_1*)(&nLocal104));
        __m128 nLocal107 = nLocal106;
        __m128 nLocal108 = nLocal103;
        __m128 nLocal109 = sub_00000001414DCC20(&nLocal108, &nLocal107);
        __m128 nLocal110 = nLocal69;
        __m128 nLocal111 = nLocal97;
        __m128 nLocal112 = sub_00000001414DCC20(&nLocal111, &nLocal110);
        __m128 nLocal113 = nLocal109;
        __m128 nLocal114 = nLocal112;
        __m128 nLocal115 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal114), (Object_141110BB0_1*)(&nLocal113));
        __m128 nLocal116 = nLocal69;
        __m128 nLocal117 = nLocal115;
        __m128 nLocal118 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal117), (Object_141110BB0_1*)(&nLocal116));
        __m128 nLocal119 = nLocal118;
        __m128 nLocal120 = nLocal5;
        __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
        __m128 nLocal122 = nLocal121;
        __m128 nLocal123 = nLocal68;
        __m128 nLocal124 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal123), (Object_141110BF0_1*)(&nLocal122));
        ((__m128*)pArg1->p108)[nLocal67] = nLocal124;
    }
}

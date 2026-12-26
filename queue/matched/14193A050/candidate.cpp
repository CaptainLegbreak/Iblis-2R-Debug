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
struct Object_14193A050;
struct Object_14193A050_1;
struct Object_14193A050_2;
struct Object_14193A050_3;
struct Object_14193A050_4;
struct Object_14193A050_4;
struct Object_14193A050_4;
struct Object_14193A050_7;
struct Object_14193A050_8;
struct Object_14193A050_9;
struct Object_14193A050_10;
struct Object_14193A050_11;
struct Object_14193A050
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_14193A050_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    int n38;                            // 0x38
};
struct Object_14193A050_2
{
    long long _unk0x00[62];
};
struct Object_14193A050_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    char _unk0xF0[0x10];
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
    __m128 n120;                        // 0x120
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    __m128 n150;                        // 0x150
    __m128 n160;                        // 0x160
    __m128 n170;                        // 0x170
    __m128 n180;                        // 0x180
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    char _unk0x1D0[0x10];
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
    int n1E8;                           // 0x1E8
    short n1EC;                         // 0x1EC
};
struct Object_14193A050_4
{
    long long _unk0x00[8];
};
struct Object_14193A050_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14193A050_8
{
    long long _unk0x00[12];
};
struct Object_14193A050_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};
struct Object_14193A050_10
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
};
struct Object_14193A050_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};

extern __m128 g_0000000146001E60;   // 0x0000000146001E60
extern __m128 g_0000000146001F40;   // 0x0000000146001F40
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 bcSelect(__m128, __m128, __m128);   // 0x00000001411238B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7190(__m128, __m128);   // 0x00000001414E7190
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs a struct is passed by value
__m128 sub_0000000141802AD0(__m128, __m128);   // 0x0000000141802AD0
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value
__m128 sub_0000000141805E40(__m128, __m128);   // 0x0000000141805E40
// iblis: differs a struct is passed by value
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
__m128 sub_000000014193F8B0(__m128, __m128);   // 0x000000014193F8B0
// iblis: differs a struct is passed by value
__m128 sub_000000014193F8F0(__m128, __m128);   // 0x000000014193F8F0
// iblis: differs a struct is passed by value
__m128 sub_000000014193F980(void*, void*);   // 0x000000014193F980

// 0x000000014193A050
void sub_000000014193A050(Object_14193A050_1* pArg1, Object_14193A050* pArg2)
{
    void* pLocal1 = pArg2->p48;
    int nLocal2 = pArg1->n38;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        Object_14193A050_3* pLocal4 = (Object_14193A050_3*)((Object_14193A050_2*)pArg1->p18 + nLocal3);
        int nLocal5 = pLocal4->n1E0;
        int nLocal6 = pLocal4->n1E4;
        __m128 nLocal7 = pLocal4->nC0;
        Object_14193A050_4 tLocal8;
        tLocal8 = *(Object_14193A050_4*)pLocal4;
        Object_14193A050_4 tLocal9;
        tLocal9 = *(Object_14193A050_4*)(&pLocal4->n40);
        __m128 nLocal10 = sub_00000001414E7560(pLocal4->n180);
        __m128 nLocal11 = sub_00000001414E7590(pLocal4->n180);
        __m128 nLocal12 = ((Object_14193A050_7*)pLocal1)[nLocal5].n00;
        __m128 nLocal13 = ((Object_14193A050_7*)pLocal1)[nLocal5].n10;
        __m128 nLocal14 = ((Object_14193A050_7*)pLocal1)[nLocal6].n00;
        __m128 nLocal15 = ((Object_14193A050_7*)pLocal1)[nLocal6].n10;
#line 512 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal12) && bcIsFinite3(nLocal13) && bcIsFinite3(nLocal14) && bcIsFinite3(nLocal15), "bcIsFinite3(vA) && bcIsFinite3(wA) && bcIsFinite3(vB) && bcIsFinite3(wB)");
        __m128 nLocal16 = g_0000000146001E60;
        int nLocal17 = 0;
        for (; nLocal17 < pLocal4->n1EC; ++nLocal17)
        {
            Object_14193A050_10* pLocal18 = (Object_14193A050_10*)((Object_14193A050_8*)(&((Object_14193A050_9*)pArg1->p28)[pLocal4->n1E8].n00) + nLocal17);
            __m128 nLocal19 = sub_00000001418041C0(pLocal18->n40);
            sub_0000000141801700((Object_141801700*)(&nLocal16), nLocal19);
        }
        __m128 nLocal20 = sub_0000000141110BB0(nLocal13, nLocal15);
        __m128 nLocal21 = sub_0000000141450650((Object_141450650_1*)(&pLocal4->n80), nLocal20);
        __m128 nLocal22 = sub_0000000141110BF0(pLocal4->n1A0, nLocal21);
        __m128 nLocal23 = sub_00000001414E75C0(pLocal4->n1C0);
        __m128 nLocal24 = sub_00000001414DCC20(nLocal23, nLocal16);
        __m128 nLocal25 = bcLenSquared3(nLocal22);
        __m128 nLocal26 = sub_00000001414DCC20(nLocal24, nLocal24);
        __m128 nLocal27 = sub_0000000141802AD0(nLocal25, nLocal26);
        __m128 nLocal28 = sub_0000000141802AD0(nLocal25, g_0000000146001F40);
        __m128 nLocal29 = sub_0000000141805E40(nLocal22, nLocal25);
        __m128 nLocal30 = sub_00000001414DCC20(nLocal24, nLocal29);
        __m128 nLocal31 = sub_00000001414E7190(nLocal27, nLocal28);
        __m128 nLocal32 = bcSelect(nLocal31, nLocal30, nLocal22);
        nLocal22 = nLocal32;
        __m128 nLocal33 = sub_0000000141110BB0(nLocal22, pLocal4->n1A0);
        nLocal21 = nLocal33;
        __m128 nLocal34 = sub_0000000141450650((Object_141450650_1*)(&tLocal8), nLocal21);
        sub_0000000141801750((Object_141801750*)(&nLocal13), nLocal34);
        __m128 nLocal35 = sub_0000000141450650((Object_141450650_1*)(&tLocal9), nLocal21);
        sub_0000000141801700((Object_141801700*)(&nLocal15), nLocal35);
        pLocal4->n1A0 = nLocal22;
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal22), "bcIsFinite3(newImpulse)");
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal13) && bcIsFinite3(nLocal15), "bcIsFinite3(wA) && bcIsFinite3(wB)");
        __m128 nLocal36 = pLocal4->nD0;
        __m128 nLocal37 = pLocal4->nE0;
        __m128 nLocal38 = bcDot3(pLocal4->n100, nLocal13);
        __m128 nLocal39 = bcDot3(pLocal4->n110, nLocal15);
        __m128 nLocal40 = sub_0000000141110BB0(nLocal14, nLocal12);
        __m128 nLocal41 = bcDot3(nLocal36, nLocal40);
        __m128 nLocal42 = sub_0000000141110BF0(nLocal41, nLocal39);
        __m128 nLocal43 = sub_0000000141110BB0(nLocal42, nLocal38);
        __m128 nLocal44 = bcDot3(pLocal4->n140, nLocal13);
        __m128 nLocal45 = bcDot3(pLocal4->n150, nLocal15);
        __m128 nLocal46 = sub_0000000141110BB0(nLocal14, nLocal12);
        __m128 nLocal47 = bcDot3(nLocal37, nLocal46);
        __m128 nLocal48 = sub_0000000141110BF0(nLocal47, nLocal45);
        __m128 nLocal49 = sub_0000000141110BB0(nLocal48, nLocal44);
        __m128 nLocal50 = sub_00000001414E7560(pLocal4->n1B0);
        __m128 nLocal51 = sub_00000001414E7590(pLocal4->n1B0);
        __m128 nLocal52 = sub_00000001414E75C0(pLocal4->n1B0);
        __m128 nLocal53 = g_0000000146001E60;
        __m128 nLocal54 = sub_00000001414DCC20(nLocal51, nLocal49);
        __m128 nLocal55 = sub_00000001414DCC20(nLocal50, nLocal43);
        __m128 nLocal56 = sub_0000000141110BF0(nLocal55, nLocal54);
        __m128 nLocal57 = sub_00000001418004B0(nLocal56);
        __m128 nLocal58 = sub_000000014193F8B0(nLocal53, nLocal57);
        nLocal53 = nLocal58;
        __m128 nLocal59 = sub_00000001414DCC20(nLocal52, nLocal49);
        __m128 nLocal60 = sub_00000001414DCC20(nLocal51, nLocal43);
        __m128 nLocal61 = sub_0000000141110BF0(nLocal60, nLocal59);
        __m128 nLocal62 = sub_00000001418004B0(nLocal61);
        __m128 nLocal63 = sub_000000014193F8F0(nLocal53, nLocal62);
        nLocal53 = nLocal63;
        __m128 nLocal64 = sub_00000001414E7560(pLocal4->n190);
        __m128 nLocal65 = sub_00000001414E7590(pLocal4->n190);
        __m128 nLocal66 = g_0000000146001E60;
        __m128 nLocal67 = sub_000000014193F8B0(nLocal66, nLocal64);
        nLocal66 = nLocal67;
        __m128 nLocal68 = sub_000000014193F8F0(nLocal66, nLocal65);
        nLocal66 = nLocal68;
        __m128 nLocal69 = sub_00000001414E7560(pLocal4->n1C0);
        __m128 nLocal70 = sub_00000001414DCC20(nLocal69, nLocal16);
        __m128 nLocal71 = sub_0000000141110BF0(nLocal66, nLocal53);
        __m128 nLocal72 = bcLenSquared3(nLocal71);
        __m128 nLocal73 = sub_00000001414DCC20(nLocal70, nLocal70);
        __m128 nLocal74 = sub_0000000141802AD0(nLocal72, nLocal73);
        __m128 nLocal75 = sub_0000000141802AD0(nLocal72, g_0000000146001F40);
        __m128 nLocal76 = sub_0000000141805E40(nLocal71, nLocal72);
        __m128 nLocal77 = sub_00000001414DCC20(nLocal70, nLocal76);
        __m128 nLocal78 = sub_00000001414E7190(nLocal74, nLocal75);
        __m128 nLocal79 = bcSelect(nLocal78, nLocal77, nLocal71);
        nLocal71 = nLocal79;
        __m128 nLocal80 = sub_0000000141110BB0(nLocal71, nLocal66);
        nLocal53 = nLocal80;
        __m128 nLocal81 = sub_00000001414E7560(nLocal53);
        __m128 nLocal82 = sub_00000001414E7590(nLocal53);
        __m128 nLocal83 = sub_00000001414DCC20(nLocal82, nLocal37);
        __m128 nLocal84 = sub_00000001414DCC20(nLocal81, nLocal36);
        __m128 nLocal85 = sub_0000000141110BF0(nLocal84, nLocal83);
        __m128 nLocal86 = sub_00000001414DCC20(nLocal82, pLocal4->n160);
        __m128 nLocal87 = sub_00000001414DCC20(nLocal81, pLocal4->n130);
        __m128 nLocal88 = sub_0000000141110BF0(nLocal87, nLocal86);
        __m128 nLocal89 = sub_00000001414DCC20(nLocal82, pLocal4->n170);
        __m128 nLocal90 = sub_00000001414DCC20(nLocal81, pLocal4->n120);
        __m128 nLocal91 = sub_0000000141110BF0(nLocal90, nLocal89);
        __m128 nLocal92 = sub_00000001414DCC20(nLocal10, nLocal85);
        sub_0000000141801750((Object_141801750*)(&nLocal12), nLocal92);
        sub_0000000141801750((Object_141801750*)(&nLocal13), nLocal88);
        __m128 nLocal93 = sub_00000001414DCC20(nLocal11, nLocal85);
        sub_0000000141801700((Object_141801700*)(&nLocal14), nLocal93);
        sub_0000000141801700((Object_141801700*)(&nLocal15), nLocal91);
        __m128 nLocal94 = sub_00000001414E7560(nLocal71);
        __m128 nLocal95 = sub_00000001414E7590(nLocal71);
        __m128 nLocal96 = sub_000000014193F8B0(pLocal4->n190, nLocal94);
        pLocal4->n190 = nLocal96;
        __m128 nLocal97 = sub_000000014193F8F0(pLocal4->n190, nLocal95);
        pLocal4->n190 = nLocal97;
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal71), "bcIsFinite3(newImpulse)");
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal12) && bcIsFinite3(nLocal14), "bcIsFinite3(vA) && bcIsFinite3(vB)");
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal13) && bcIsFinite3(nLocal15), "bcIsFinite3(wA) && bcIsFinite3(wB)");
        __m128 nLocal98 = sub_0000000141110BB0(nLocal15, nLocal13);
        __m128 nLocal99 = bcDot3(nLocal7, nLocal98);
        __m128 nLocal100 = sub_00000001418041C0(pLocal4->n1B0);
        __m128 nLocal101 = sub_00000001418004B0(nLocal100);
        __m128 nLocal102 = sub_00000001414DCC20(nLocal101, nLocal99);
        __m128 nLocal103 = sub_00000001414E7590(pLocal4->n1C0);
        __m128 nLocal104 = sub_00000001414DCC20(nLocal16, nLocal103);
        __m128 nLocal105 = sub_00000001414E75C0(pLocal4->n190);
        __m128 nLocal106 = sub_00000001418004B0(nLocal104);
        __m128 nLocal107 = sub_0000000141110BF0(nLocal105, nLocal102);
        __m128 nLocal108 = sub_0000000141802A30(nLocal107, nLocal106, nLocal104);
        __m128 nLocal109 = sub_0000000141110BB0(nLocal108, nLocal105);
        nLocal102 = nLocal109;
        __m128 nLocal110 = sub_00000001414DCC20(nLocal102, nLocal7);
        __m128 nLocal111 = sub_0000000141450650((Object_141450650_1*)(&tLocal8), nLocal110);
        sub_0000000141801750((Object_141801750*)(&nLocal13), nLocal111);
        __m128 nLocal112 = sub_0000000141450650((Object_141450650_1*)(&tLocal9), nLocal110);
        sub_0000000141801700((Object_141801700*)(&nLocal15), nLocal112);
        __m128 nLocal113 = nLocal108;
        __m128 nLocal114 = pLocal4->n190;
        __m128 nLocal115 = sub_000000014193F980(&nLocal114, &nLocal113);
        pLocal4->n190 = nLocal115;
#line 629 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal108), "bcIsFinite3(newImpulse)");
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(nLocal13) && bcIsFinite3(nLocal15), "bcIsFinite3(wA) && bcIsFinite3(wB)");
        int nLocal116 = pLocal4->n1EC;
        int nLocal117 = 0;
        for (; nLocal117 < nLocal116; ++nLocal117)
        {
            Object_14193A050_11* pLocal118 = (Object_14193A050_11*)((Object_14193A050_8*)(&((Object_14193A050_9*)pArg1->p28)[pLocal4->n1E8].n00) + nLocal117);
            __m128 nLocal119 = sub_00000001414E7560(pLocal118->n40);
            __m128 nLocal120 = sub_00000001414E7590(pLocal118->n40);
            __m128 nLocal121 = sub_00000001414E75C0(pLocal118->n40);
            __m128 nLocal122 = sub_00000001418041C0(pLocal118->n40);
            __m128 nLocal123 = sub_00000001414DCC20(pLocal118->n00, nLocal13);
            __m128 nLocal124 = sub_00000001414DCC20(pLocal118->n20, nLocal15);
            __m128 nLocal125 = sub_0000000141110BB0(nLocal14, nLocal12);
            __m128 nLocal126 = sub_00000001414DCC20(nLocal7, nLocal125);
            __m128 nLocal127 = sub_0000000141110BF0(nLocal126, nLocal124);
            __m128 nLocal128 = sub_0000000141110BB0(nLocal127, nLocal123);
            __m128 nLocal129 = sub_00000001414E75C0(nLocal128);
            __m128 nLocal130 = sub_00000001414E7590(nLocal128);
            __m128 nLocal131 = sub_00000001414E7560(nLocal128);
            __m128 nLocal132 = sub_0000000141110BF0(nLocal131, nLocal130);
            __m128 nLocal133 = sub_0000000141110BF0(nLocal132, nLocal129);
            nLocal128 = nLocal133;
            __m128 nLocal134 = sub_00000001414DCC20(nLocal120, nLocal122);
            __m128 nLocal135 = sub_0000000141110BF0(nLocal128, nLocal121);
            __m128 nLocal136 = sub_0000000141110BF0(nLocal135, nLocal134);
            __m128 nLocal137 = sub_00000001418004B0(nLocal119);
            __m128 nLocal138 = sub_00000001414DCC20(nLocal137, nLocal136);
            __m128 nLocal139 = g_0000000146001E60;
            __m128 nLocal140 = sub_0000000141110BF0(nLocal122, nLocal138);
            __m128 nLocal141 = nLocal140;
            __m128 nLocal142 = sub_0000000141123440(nLocal141, nLocal139);
            __m128 nLocal143 = sub_0000000141110BB0(nLocal142, nLocal122);
            nLocal138 = nLocal143;
            __m128 nLocal144 = sub_00000001414DCC20(nLocal138, nLocal7);
            __m128 nLocal145 = sub_00000001414DCC20(nLocal10, nLocal144);
            sub_0000000141801750((Object_141801750*)(&nLocal12), nLocal145);
            __m128 nLocal146 = sub_00000001414DCC20(nLocal138, pLocal118->n10);
            sub_0000000141801750((Object_141801750*)(&nLocal13), nLocal146);
            __m128 nLocal147 = sub_00000001414DCC20(nLocal11, nLocal144);
            sub_0000000141801700((Object_141801700*)(&nLocal14), nLocal147);
            __m128 nLocal148 = sub_00000001414DCC20(nLocal138, pLocal118->n30);
            sub_0000000141801700((Object_141801700*)(&nLocal15), nLocal148);
            __m128 nLocal149 = nLocal142;
            __m128 nLocal150 = pLocal118->n40;
            __m128 nLocal151 = sub_00000001418061D0(&nLocal150, &nLocal149);
            pLocal118->n40 = nLocal151;
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT_TEXT(bcIsFinite3(nLocal142), "bcIsFinite3(newImpulse)");
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT_TEXT(bcIsFinite3(nLocal12) && bcIsFinite3(nLocal14), "bcIsFinite3(vA) && bcIsFinite3(vB)");
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT_TEXT(bcIsFinite3(nLocal13) && bcIsFinite3(nLocal15), "bcIsFinite3(wA) && bcIsFinite3(wB)");
        }
        ((Object_14193A050_7*)pLocal1)[nLocal5].n00 = nLocal12;
        ((Object_14193A050_7*)pLocal1)[nLocal5].n10 = nLocal13;
        ((Object_14193A050_7*)pLocal1)[nLocal6].n00 = nLocal14;
        ((Object_14193A050_7*)pLocal1)[nLocal6].n10 = nLocal15;
    }
}

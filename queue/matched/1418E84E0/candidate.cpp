// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418E84E0;
struct Object_1418E84E0_1;
struct Object_1418E84E0_2;
struct Object_1418E84E0_3;
struct Object_1418E84E0
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Object_1418E84E0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
};
struct Object_1418E84E0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418E84E0_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20

// 0x00000001418E84E0
void sub_00000001418E84E0(Object_1418E84E0* pArg1, Object_1418E84E0_2* pArg2, Object_1418E84E0_3* pArg3)
{
    __m128 nLocal1;
    __m128 nLocal2;
    switch (pArg1->n140)
    {
    case 1:
    {
        nLocal1 = ((Object_1418E84E0_1*)pArg1)[0].n10;
        nLocal2 = ((Object_1418E84E0_1*)pArg1)[0].n20;
        break;
    }
    case 2:
    {
        __m128 nLocal3 = ((Object_1418E84E0_1*)pArg1)[1].n10;
        __m128 nLocal4 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal5 = sub_00000001414DCC20(&nLocal4, &nLocal3);
        __m128 nLocal6 = ((Object_1418E84E0_1*)pArg1)[0].n10;
        __m128 nLocal7 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal8 = sub_00000001414DCC20(&nLocal7, &nLocal6);
        __m128 nLocal9 = nLocal5;
        __m128 nLocal10 = nLocal8;
        __m128 nLocal11 = sub_0000000141110BF0(&nLocal10, &nLocal9);
        nLocal1 = nLocal11;
        __m128 nLocal12 = ((Object_1418E84E0_1*)pArg1)[1].n20;
        __m128 nLocal13 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
        __m128 nLocal15 = ((Object_1418E84E0_1*)pArg1)[0].n20;
        __m128 nLocal16 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
        __m128 nLocal18 = nLocal14;
        __m128 nLocal19 = nLocal17;
        __m128 nLocal20 = sub_0000000141110BF0(&nLocal19, &nLocal18);
        nLocal2 = nLocal20;
        break;
    }
    case 3:
    {
        __m128 nLocal21 = ((Object_1418E84E0_1*)pArg1)[2].n10;
        __m128 nLocal22 = ((Object_1418E84E0_1*)pArg1)[2].n30;
        __m128 nLocal23 = sub_00000001414DCC20(&nLocal22, &nLocal21);
        __m128 nLocal24 = ((Object_1418E84E0_1*)pArg1)[1].n10;
        __m128 nLocal25 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
        __m128 nLocal27 = ((Object_1418E84E0_1*)pArg1)[0].n10;
        __m128 nLocal28 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
        __m128 nLocal30 = nLocal26;
        __m128 nLocal31 = nLocal29;
        __m128 nLocal32 = sub_0000000141110BF0(&nLocal31, &nLocal30);
        __m128 nLocal33 = nLocal23;
        __m128 nLocal34 = nLocal32;
        __m128 nLocal35 = sub_0000000141110BF0(&nLocal34, &nLocal33);
        nLocal1 = nLocal35;
        __m128 nLocal36 = ((Object_1418E84E0_1*)pArg1)[2].n20;
        __m128 nLocal37 = ((Object_1418E84E0_1*)pArg1)[2].n30;
        __m128 nLocal38 = sub_00000001414DCC20(&nLocal37, &nLocal36);
        __m128 nLocal39 = ((Object_1418E84E0_1*)pArg1)[1].n20;
        __m128 nLocal40 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal41 = sub_00000001414DCC20(&nLocal40, &nLocal39);
        __m128 nLocal42 = ((Object_1418E84E0_1*)pArg1)[0].n20;
        __m128 nLocal43 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal44 = sub_00000001414DCC20(&nLocal43, &nLocal42);
        __m128 nLocal45 = nLocal41;
        __m128 nLocal46 = nLocal44;
        __m128 nLocal47 = sub_0000000141110BF0(&nLocal46, &nLocal45);
        __m128 nLocal48 = nLocal38;
        __m128 nLocal49 = nLocal47;
        __m128 nLocal50 = sub_0000000141110BF0(&nLocal49, &nLocal48);
        nLocal2 = nLocal50;
        break;
    }
    case 4:
    {
        __m128 nLocal51 = ((Object_1418E84E0_1*)pArg1)[3].n10;
        __m128 nLocal52 = ((Object_1418E84E0_1*)pArg1)[3].n30;
        __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
        __m128 nLocal54 = ((Object_1418E84E0_1*)pArg1)[2].n10;
        __m128 nLocal55 = ((Object_1418E84E0_1*)pArg1)[2].n30;
        __m128 nLocal56 = sub_00000001414DCC20(&nLocal55, &nLocal54);
        __m128 nLocal57 = ((Object_1418E84E0_1*)pArg1)[1].n10;
        __m128 nLocal58 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal59 = sub_00000001414DCC20(&nLocal58, &nLocal57);
        __m128 nLocal60 = ((Object_1418E84E0_1*)pArg1)[0].n10;
        __m128 nLocal61 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal62 = sub_00000001414DCC20(&nLocal61, &nLocal60);
        __m128 nLocal63 = nLocal59;
        __m128 nLocal64 = nLocal62;
        __m128 nLocal65 = sub_0000000141110BF0(&nLocal64, &nLocal63);
        __m128 nLocal66 = nLocal56;
        __m128 nLocal67 = nLocal65;
        __m128 nLocal68 = sub_0000000141110BF0(&nLocal67, &nLocal66);
        __m128 nLocal69 = nLocal53;
        __m128 nLocal70 = nLocal68;
        __m128 nLocal71 = sub_0000000141110BF0(&nLocal70, &nLocal69);
        nLocal1 = nLocal71;
        __m128 nLocal72 = ((Object_1418E84E0_1*)pArg1)[3].n20;
        __m128 nLocal73 = ((Object_1418E84E0_1*)pArg1)[3].n30;
        __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
        __m128 nLocal75 = ((Object_1418E84E0_1*)pArg1)[2].n20;
        __m128 nLocal76 = ((Object_1418E84E0_1*)pArg1)[2].n30;
        __m128 nLocal77 = sub_00000001414DCC20(&nLocal76, &nLocal75);
        __m128 nLocal78 = ((Object_1418E84E0_1*)pArg1)[1].n20;
        __m128 nLocal79 = ((Object_1418E84E0_1*)pArg1)[1].n30;
        __m128 nLocal80 = sub_00000001414DCC20(&nLocal79, &nLocal78);
        __m128 nLocal81 = ((Object_1418E84E0_1*)pArg1)[0].n20;
        __m128 nLocal82 = ((Object_1418E84E0_1*)pArg1)[0].n30;
        __m128 nLocal83 = sub_00000001414DCC20(&nLocal82, &nLocal81);
        __m128 nLocal84 = nLocal80;
        __m128 nLocal85 = nLocal83;
        __m128 nLocal86 = sub_0000000141110BF0(&nLocal85, &nLocal84);
        __m128 nLocal87 = nLocal77;
        __m128 nLocal88 = nLocal86;
        __m128 nLocal89 = sub_0000000141110BF0(&nLocal88, &nLocal87);
        __m128 nLocal90 = nLocal74;
        __m128 nLocal91 = nLocal89;
        __m128 nLocal92 = sub_0000000141110BF0(&nLocal91, &nLocal90);
        nLocal2 = nLocal92;
        break;
    }
    default:
    {
        nLocal1 = g_0000000145FFCDE0;
        nLocal2 = g_0000000145FFCDE0;
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    }
    pArg2->n00 = nLocal1;
    pArg3->n00 = nLocal2;
}

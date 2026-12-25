// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14188EC30;
struct Object_14188EC30_1;
struct Object_14188EC30_2;
struct Object_14188EC30
{
    __m128 n00;                         // 0x00
};
struct Object_14188EC30_1
{
    __m128 n00;                         // 0x00
};
struct Object_14188EC30_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF6160;   // 0x0000000145FF6160
extern __m128 g_0000000145FF6200;   // 0x0000000145FF6200
extern __m128 g_0000000145FF6220;   // 0x0000000145FF6220
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 bcNegate(void*);   // 0x00000001413D5870
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(void*);   // 0x00000001414E70E0
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void sub_0000000141802610(void*, void*);   // 0x0000000141802610
void sub_00000001418026F0(void*, void*);   // 0x00000001418026F0
bool dmGTZ(void*);   // 0x00000001418046C0
__m128 sub_0000000141805290(void*, void*, void*);   // 0x0000000141805290
bool sub_0000000141837280(void*, void*);   // 0x0000000141837280
__m128 sub_0000000141837400(void*, void*);   // 0x0000000141837400
__m128 sub_000000014188BD10(void*, void*, void*);   // 0x000000014188BD10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014188EC30
bool sub_000000014188EC30(void* pArg1, Object_14188EC30* pArg2, Object_14188EC30_1* pArg3, Object_14188EC30_2* pArg4)
{
    __m128 nLocal1;
    sub_0000000141802610(pArg1, &nLocal1);
    __m128 nLocal2;
    sub_00000001418026F0(pArg1, &nLocal2);
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = pArg2->n00;
    __m128 nLocal5 = sub_0000000141110BB0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = sub_0000000141110BB0(&nLocal7, &nLocal6);
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = pArg4->n00;
    __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = nLocal8;
    __m128 nLocal14 = nLocal5;
    __m128 nLocal15 = sub_000000014188BD10(&nLocal14, &nLocal13, &nLocal12);
    __m128 nLocal16 = nLocal11;
    __m128 nLocal17 = nLocal8;
    __m128 nLocal18 = nLocal5;
    __m128 nLocal19 = sub_0000000141805290(&nLocal18, &nLocal17, &nLocal16);
    __m128 nLocal20 = nLocal2;
    __m128 nLocal21 = bcNegate(&nLocal20);
    __m128 nLocal22 = nLocal19;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141110BB0(&nLocal23, &nLocal22);
    __m128 nLocal25 = nLocal2;
    __m128 nLocal26 = nLocal15;
    __m128 nLocal27 = sub_0000000141110BB0(&nLocal26, &nLocal25);
    __m128 nLocal28 = nLocal24;
    __m128 nLocal29 = nLocal27;
    __m128 nLocal30 = sub_0000000141123440(&nLocal29, &nLocal28);
    __m128 nLocal31 = g_0000000145FF6160;
    __m128 nLocal32 = nLocal30;
    if (sub_0000000141837280(&nLocal32, &nLocal31))
    {
        return false;
    }
    __m128 nLocal33 = pArg2->n00;
    __m128 nLocal34 = pArg3->n00;
    __m128 nLocal35 = sub_0000000141110BB0(&nLocal34, &nLocal33);
    __m128 nLocal36 = pArg3->n00;
    __m128 nLocal37 = pArg4->n00;
    __m128 nLocal38 = sub_0000000141110BB0(&nLocal37, &nLocal36);
    __m128 nLocal39 = pArg4->n00;
    __m128 nLocal40 = pArg2->n00;
    __m128 nLocal41 = sub_0000000141110BB0(&nLocal40, &nLocal39);
    __m128 nLocal42 = nLocal35;
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\collision.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(&nLocal42), "bcIsZeroSafe3(e1)");
    __m128 nLocal43 = nLocal38;
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\collision.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(&nLocal43), "bcIsZeroSafe3(e2)");
    __m128 nLocal44 = nLocal41;
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\collision.cpp"
    D2_ASSERT_TEXT(bcIsZeroSafe3(&nLocal44), "bcIsZeroSafe3(e3)");
    __m128 nLocal45 = nLocal38;
    __m128 nLocal46 = nLocal35;
    __m128 nLocal47 = bcCross(&nLocal46, &nLocal45);
    __m128 nLocal48 = nLocal2;
    __m128 nLocal49 = nLocal47;
    __m128 nLocal50 = sub_00000001414E70E0(&nLocal49);
    __m128 nLocal51 = nLocal50;
    __m128 nLocal52 = nLocal48;
    __m128 nLocal53 = nLocal51;
    __m128 nLocal54 = bcDot3(&nLocal53, &nLocal52);
    __m128 nLocal55 = nLocal5;
    __m128 nLocal56 = nLocal47;
    __m128 nLocal57 = bcDot3(&nLocal56, &nLocal55);
    __m128 nLocal58 = nLocal57;
    __m128 nLocal59 = sub_00000001414E70E0(&nLocal58);
    __m128 nLocal60 = nLocal54;
    __m128 nLocal61 = nLocal59;
    __m128 nLocal62 = sub_0000000141110BB0(&nLocal61, &nLocal60);
    __m128 nLocal63 = nLocal62;
    if (dmGTZ(&nLocal63))
    {
        return false;
    }
    __m128 nLocal64 = nLocal35;
    __m128 nLocal65 = bcNormalize3(&nLocal64);
    __m128 nLocal66 = nLocal11;
    __m128 nLocal67 = nLocal5;
    __m128 nLocal68 = sub_0000000141110BF0(&nLocal67, &nLocal66);
    __m128 nLocal69 = nLocal68;
    __m128 nLocal70 = nLocal65;
    __m128 nLocal71 = bcCross(&nLocal70, &nLocal69);
    __m128 nLocal72 = nLocal71;
    __m128 nLocal73 = sub_00000001414E70E0(&nLocal72);
    __m128 nLocal74 = nLocal73;
    __m128 nLocal75 = g_0000000145FF6200;
    __m128 nLocal76 = sub_00000001414DCC20(&nLocal75, &nLocal74);
    __m128 nLocal77 = nLocal41;
    __m128 nLocal78 = nLocal65;
    __m128 nLocal79 = bcCross(&nLocal78, &nLocal77);
    __m128 nLocal80 = nLocal79;
    __m128 nLocal81 = sub_00000001414E70E0(&nLocal80);
    __m128 nLocal82 = nLocal81;
    __m128 nLocal83 = g_0000000145FF6200;
    __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
    __m128 nLocal85 = nLocal65;
    __m128 nLocal86 = sub_00000001414E70E0(&nLocal85);
    __m128 nLocal87 = nLocal86;
    __m128 nLocal88 = nLocal2;
    __m128 nLocal89 = sub_0000000141837400(&nLocal88, &nLocal87);
    __m128 nLocal90 = nLocal84;
    __m128 nLocal91 = nLocal76;
    __m128 nLocal92 = sub_0000000141110BB0(&nLocal91, &nLocal90);
    __m128 nLocal93 = nLocal89;
    __m128 nLocal94 = nLocal92;
    __m128 nLocal95 = sub_0000000141110BB0(&nLocal94, &nLocal93);
    __m128 nLocal96 = g_0000000145FF6220;
    __m128 nLocal97 = nLocal95;
    if (sub_0000000141837280(&nLocal97, &nLocal96))
    {
        return false;
    }
    __m128 nLocal98 = nLocal38;
    __m128 nLocal99 = bcNormalize3(&nLocal98);
    __m128 nLocal100 = nLocal5;
    __m128 nLocal101 = nLocal8;
    __m128 nLocal102 = sub_0000000141110BF0(&nLocal101, &nLocal100);
    __m128 nLocal103 = nLocal102;
    __m128 nLocal104 = nLocal99;
    __m128 nLocal105 = bcCross(&nLocal104, &nLocal103);
    __m128 nLocal106 = nLocal105;
    __m128 nLocal107 = sub_00000001414E70E0(&nLocal106);
    __m128 nLocal108 = nLocal107;
    __m128 nLocal109 = g_0000000145FF6200;
    __m128 nLocal110 = sub_00000001414DCC20(&nLocal109, &nLocal108);
    __m128 nLocal111 = nLocal35;
    __m128 nLocal112 = nLocal99;
    __m128 nLocal113 = bcCross(&nLocal112, &nLocal111);
    __m128 nLocal114 = nLocal113;
    __m128 nLocal115 = sub_00000001414E70E0(&nLocal114);
    __m128 nLocal116 = nLocal115;
    __m128 nLocal117 = g_0000000145FF6200;
    __m128 nLocal118 = sub_00000001414DCC20(&nLocal117, &nLocal116);
    __m128 nLocal119 = nLocal99;
    __m128 nLocal120 = sub_00000001414E70E0(&nLocal119);
    __m128 nLocal121 = nLocal120;
    __m128 nLocal122 = nLocal2;
    __m128 nLocal123 = sub_0000000141837400(&nLocal122, &nLocal121);
    __m128 nLocal124 = nLocal118;
    __m128 nLocal125 = nLocal110;
    __m128 nLocal126 = sub_0000000141110BB0(&nLocal125, &nLocal124);
    __m128 nLocal127 = nLocal123;
    __m128 nLocal128 = nLocal126;
    __m128 nLocal129 = sub_0000000141110BB0(&nLocal128, &nLocal127);
    __m128 nLocal130 = g_0000000145FF6220;
    __m128 nLocal131 = nLocal129;
    if (sub_0000000141837280(&nLocal131, &nLocal130))
    {
        return false;
    }
    __m128 nLocal132 = nLocal41;
    __m128 nLocal133 = bcNormalize3(&nLocal132);
    __m128 nLocal134 = nLocal8;
    __m128 nLocal135 = nLocal11;
    __m128 nLocal136 = sub_0000000141110BF0(&nLocal135, &nLocal134);
    __m128 nLocal137 = nLocal136;
    __m128 nLocal138 = nLocal133;
    __m128 nLocal139 = bcCross(&nLocal138, &nLocal137);
    __m128 nLocal140 = nLocal139;
    __m128 nLocal141 = sub_00000001414E70E0(&nLocal140);
    __m128 nLocal142 = nLocal141;
    __m128 nLocal143 = g_0000000145FF6200;
    __m128 nLocal144 = sub_00000001414DCC20(&nLocal143, &nLocal142);
    __m128 nLocal145 = nLocal38;
    __m128 nLocal146 = nLocal133;
    __m128 nLocal147 = bcCross(&nLocal146, &nLocal145);
    __m128 nLocal148 = nLocal147;
    __m128 nLocal149 = sub_00000001414E70E0(&nLocal148);
    __m128 nLocal150 = nLocal149;
    __m128 nLocal151 = g_0000000145FF6200;
    __m128 nLocal152 = sub_00000001414DCC20(&nLocal151, &nLocal150);
    __m128 nLocal153 = nLocal133;
    __m128 nLocal154 = sub_00000001414E70E0(&nLocal153);
    __m128 nLocal155 = nLocal154;
    __m128 nLocal156 = nLocal2;
    __m128 nLocal157 = sub_0000000141837400(&nLocal156, &nLocal155);
    __m128 nLocal158 = nLocal152;
    __m128 nLocal159 = nLocal144;
    __m128 nLocal160 = sub_0000000141110BB0(&nLocal159, &nLocal158);
    __m128 nLocal161 = nLocal157;
    __m128 nLocal162 = nLocal160;
    __m128 nLocal163 = sub_0000000141110BB0(&nLocal162, &nLocal161);
    __m128 nLocal164 = g_0000000145FF6220;
    __m128 nLocal165 = nLocal163;
    if (sub_0000000141837280(&nLocal165, &nLocal164))
    {
        return false;
    }
    return true;
}

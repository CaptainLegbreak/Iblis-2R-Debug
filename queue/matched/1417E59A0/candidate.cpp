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
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_1417D5520;
struct Object_1417D5520_1;
struct Object_1417D5520_2;
struct Object_1417D5520_3;
struct Object_1417D5520_4;
struct Object_1417D5520_5;
struct Object_1417D5520_6;
struct Object_1417D5650;
struct Object_1417D5650_1;
struct Object_1417D5650_2;
struct Object_1417D5650_3;
struct Object_1417D5650_4;
struct Object_1417D5650_5;
struct Object_1417D5650_6;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_1418041C0;
struct Object_1417E59A0;
struct Object_1417E59A0_1;
struct Object_1417E59A0_2;
struct Object_1417E59A0_3;
struct Object_1417E59A0_4;
struct Object_1417E59A0_5;
struct Object_1417E59A0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x5F];
    __m128 n160;                        // 0x160
    __m128 n170;                        // 0x170
    __m128 n180;                        // 0x180
    __m128 n190;                        // 0x190
};
struct Object_1417E59A0_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0xC8];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_1417E59A0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E59A0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1417E59A0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E59A0_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FECBE0;   // 0x0000000145FECBE0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
void sub_00000001417D5520(Object_1417D5520_4*, Object_1417D5520_5*, Object_1417D5520_6*, Object_1417D5520*, Object_1417D5520_2*, Object_1417D5520_1*, Object_1417D5520_3*);   // 0x00000001417D5520
void sub_00000001417D5650(Object_1417D5650_3*, Object_1417D5650_4*, Object_1417D5650_5*, Object_1417D5650_6*, Object_1417D5650*, Object_1417D5650_1*, Object_1417D5650_2*);   // 0x00000001417D5650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
__m128 sub_0000000141804190(void*);   // 0x0000000141804190
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGE(void*, void*);   // 0x0000000141804570
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x00000001417E59A0
void sub_00000001417E59A0(Object_1417E59A0_1* pArg1, void* pArg2, Object_1417E59A0* pArg3, Object_1417E59A0_3* pArg4)
{
    int nLocal1 = ((int*)pArg2)[0];
    int nLocal2 = ((int*)pArg2)[1];
    int nLocal3 = ((int*)pArg2)[2];
    int nLocal4 = ((int*)pArg2)[3];
    __m128 nLocal5 = pArg3->n180;
    __m128 nLocal6 = sub_00000001414E7560((Object_1414E7560*)(&nLocal5));
    __m128 nLocal7 = pArg3->n180;
    __m128 nLocal8 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal7));
    __m128 nLocal9 = pArg3->n190;
    __m128 nLocal10 = sub_00000001414E7560((Object_1414E7560*)(&nLocal9));
    __m128 nLocal11 = pArg3->n190;
    __m128 nLocal12 = sub_00000001414E7590((Object_1414E7590*)(&nLocal11));
    __m128 nLocal13 = pArg3->n160;
    __m128 nLocal14 = pArg3->n170;
    __m128 nLocal15 = ((__m128*)pArg1->p108)[nLocal1];
    __m128 nLocal16 = ((__m128*)pArg1->p108)[nLocal2];
    __m128 nLocal17 = ((__m128*)pArg1->p108)[nLocal3];
    __m128 nLocal18 = ((__m128*)pArg1->p108)[nLocal4];
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal17;
    __m128 nLocal21 = nLocal16;
    __m128 nLocal22 = nLocal15;
    __m128 nLocal24;
    __m128 nLocal25;
    __m128 nLocal23;
    sub_00000001417D5520((Object_1417D5520_4*)(&nLocal23), (Object_1417D5520_5*)(&nLocal24), (Object_1417D5520_6*)(&nLocal25), (Object_1417D5520*)(&nLocal22), (Object_1417D5520_2*)(&nLocal21), (Object_1417D5520_1*)(&nLocal20), (Object_1417D5520_3*)(&nLocal19));
    int nLocal26 = (short)((unsigned short*)pArg1->p38)[nLocal1];
    int nLocal27 = (short)((unsigned short*)pArg1->p38)[nLocal2];
    int nLocal28 = (short)((unsigned short*)pArg1->p38)[nLocal3];
    int nLocal29 = (short)((unsigned short*)pArg1->p38)[nLocal4];
#line 2007 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal26 >= 0 && nLocal26 <= nLocal1, "0 <= parentIndex1 && parentIndex1 <= i1");
#line 2008 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal27 >= 0 && nLocal27 <= nLocal2, "0 <= parentIndex2 && parentIndex2 <= i2");
#line 2009 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal28 >= 0 && nLocal28 <= nLocal3, "0 <= parentIndex3 && parentIndex3 <= i3");
#line 2010 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal29 >= 0 && nLocal29 <= nLocal4, "0 <= parentIndex4 && parentIndex4 <= i4");
    __m128 nLocal30 = ((__m128*)pArg1->p108)[nLocal26];
    __m128 nLocal31 = ((__m128*)pArg1->p108)[nLocal27];
    __m128 nLocal32 = ((__m128*)pArg1->p108)[nLocal28];
    __m128 nLocal33 = ((__m128*)pArg1->p108)[nLocal29];
    __m128 nLocal34 = nLocal33;
    __m128 nLocal35 = nLocal32;
    __m128 nLocal36 = nLocal31;
    __m128 nLocal37 = nLocal30;
    __m128 nLocal40;
    __m128 nLocal38;
    __m128 nLocal39;
    sub_00000001417D5520((Object_1417D5520_4*)(&nLocal38), (Object_1417D5520_5*)(&nLocal39), (Object_1417D5520_6*)(&nLocal40), (Object_1417D5520*)(&nLocal37), (Object_1417D5520_2*)(&nLocal36), (Object_1417D5520_1*)(&nLocal35), (Object_1417D5520_3*)(&nLocal34));
    Object_1417E59A0_2* pLocal41 = (Object_1417E59A0_2*)(&pArg3->n100);
    __m128 nLocal42 = pLocal41->n00;
    __m128 nLocal43 = sub_00000001414E7560((Object_1414E7560*)(&nLocal42));
    __m128 nLocal44 = pLocal41->n10;
    __m128 nLocal45 = sub_00000001414E7560((Object_1414E7560*)(&nLocal44));
    __m128 nLocal46 = pLocal41->n20;
    __m128 nLocal47 = sub_00000001414E7560((Object_1414E7560*)(&nLocal46));
    __m128 nLocal48 = pLocal41->n30;
    __m128 nLocal49 = sub_00000001414E7560((Object_1414E7560*)(&nLocal48));
    __m128 nLocal50 = nLocal25;
    __m128 nLocal51 = nLocal47;
    __m128 nLocal52 = sub_00000001414DCC20(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal24;
    __m128 nLocal54 = nLocal45;
    __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
    __m128 nLocal56 = nLocal23;
    __m128 nLocal57 = nLocal43;
    __m128 nLocal58 = sub_00000001414DCC20(&nLocal57, &nLocal56);
    __m128 nLocal59 = nLocal55;
    __m128 nLocal60 = nLocal58;
    __m128 nLocal61 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal60), (Object_141110BF0_1*)(&nLocal59));
    __m128 nLocal62 = nLocal52;
    __m128 nLocal63 = nLocal61;
    __m128 nLocal64 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal63), (Object_141110BF0_1*)(&nLocal62));
    __m128 nLocal65 = nLocal49;
    __m128 nLocal66 = nLocal64;
    __m128 nLocal67 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal66), (Object_141110BF0_1*)(&nLocal65));
    __m128 nLocal68 = nLocal40;
    __m128 nLocal69 = nLocal47;
    __m128 nLocal70 = sub_00000001414DCC20(&nLocal69, &nLocal68);
    __m128 nLocal71 = nLocal39;
    __m128 nLocal72 = nLocal45;
    __m128 nLocal73 = sub_00000001414DCC20(&nLocal72, &nLocal71);
    __m128 nLocal74 = nLocal38;
    __m128 nLocal75 = nLocal43;
    __m128 nLocal76 = sub_00000001414DCC20(&nLocal75, &nLocal74);
    __m128 nLocal77 = nLocal73;
    __m128 nLocal78 = nLocal76;
    __m128 nLocal79 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal78), (Object_141110BF0_1*)(&nLocal77));
    __m128 nLocal80 = nLocal70;
    __m128 nLocal81 = nLocal79;
    __m128 nLocal82 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal81), (Object_141110BF0_1*)(&nLocal80));
    __m128 nLocal83 = nLocal49;
    __m128 nLocal84 = nLocal82;
    __m128 nLocal85 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal84), (Object_141110BF0_1*)(&nLocal83));
    __m128 nLocal86 = pLocal41->n00;
    __m128 nLocal87 = sub_00000001414E7590((Object_1414E7590*)(&nLocal86));
    __m128 nLocal88 = pLocal41->n10;
    __m128 nLocal89 = sub_00000001414E7590((Object_1414E7590*)(&nLocal88));
    __m128 nLocal90 = pLocal41->n20;
    __m128 nLocal91 = sub_00000001414E7590((Object_1414E7590*)(&nLocal90));
    __m128 nLocal92 = pLocal41->n30;
    __m128 nLocal93 = sub_00000001414E7590((Object_1414E7590*)(&nLocal92));
    __m128 nLocal94 = nLocal25;
    __m128 nLocal95 = nLocal91;
    __m128 nLocal96 = sub_00000001414DCC20(&nLocal95, &nLocal94);
    __m128 nLocal97 = nLocal24;
    __m128 nLocal98 = nLocal89;
    __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
    __m128 nLocal100 = nLocal23;
    __m128 nLocal101 = nLocal87;
    __m128 nLocal102 = sub_00000001414DCC20(&nLocal101, &nLocal100);
    __m128 nLocal103 = nLocal99;
    __m128 nLocal104 = nLocal102;
    __m128 nLocal105 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal104), (Object_141110BF0_1*)(&nLocal103));
    __m128 nLocal106 = nLocal96;
    __m128 nLocal107 = nLocal105;
    __m128 nLocal108 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal107), (Object_141110BF0_1*)(&nLocal106));
    __m128 nLocal109 = nLocal93;
    __m128 nLocal110 = nLocal108;
    __m128 nLocal111 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal110), (Object_141110BF0_1*)(&nLocal109));
    __m128 nLocal112 = nLocal40;
    __m128 nLocal113 = nLocal91;
    __m128 nLocal114 = sub_00000001414DCC20(&nLocal113, &nLocal112);
    __m128 nLocal115 = nLocal39;
    __m128 nLocal116 = nLocal89;
    __m128 nLocal117 = sub_00000001414DCC20(&nLocal116, &nLocal115);
    __m128 nLocal118 = nLocal38;
    __m128 nLocal119 = nLocal87;
    __m128 nLocal120 = sub_00000001414DCC20(&nLocal119, &nLocal118);
    __m128 nLocal121 = nLocal117;
    __m128 nLocal122 = nLocal120;
    __m128 nLocal123 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal122), (Object_141110BF0_1*)(&nLocal121));
    __m128 nLocal124 = nLocal114;
    __m128 nLocal125 = nLocal123;
    __m128 nLocal126 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal125), (Object_141110BF0_1*)(&nLocal124));
    __m128 nLocal127 = nLocal93;
    __m128 nLocal128 = nLocal126;
    __m128 nLocal129 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal128), (Object_141110BF0_1*)(&nLocal127));
    __m128 nLocal130 = pLocal41->n00;
    __m128 nLocal131 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal130));
    __m128 nLocal132 = pLocal41->n10;
    __m128 nLocal133 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal132));
    __m128 nLocal134 = pLocal41->n20;
    __m128 nLocal135 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal134));
    __m128 nLocal136 = pLocal41->n30;
    __m128 nLocal137 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal136));
    __m128 nLocal138 = nLocal25;
    __m128 nLocal139 = nLocal135;
    __m128 nLocal140 = sub_00000001414DCC20(&nLocal139, &nLocal138);
    __m128 nLocal141 = nLocal24;
    __m128 nLocal142 = nLocal133;
    __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
    __m128 nLocal144 = nLocal23;
    __m128 nLocal145 = nLocal131;
    __m128 nLocal146 = sub_00000001414DCC20(&nLocal145, &nLocal144);
    __m128 nLocal147 = nLocal143;
    __m128 nLocal148 = nLocal146;
    __m128 nLocal149 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal148), (Object_141110BF0_1*)(&nLocal147));
    __m128 nLocal150 = nLocal140;
    __m128 nLocal151 = nLocal149;
    __m128 nLocal152 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal151), (Object_141110BF0_1*)(&nLocal150));
    __m128 nLocal153 = nLocal137;
    __m128 nLocal154 = nLocal152;
    __m128 nLocal155 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal154), (Object_141110BF0_1*)(&nLocal153));
    __m128 nLocal156 = nLocal40;
    __m128 nLocal157 = nLocal135;
    __m128 nLocal158 = sub_00000001414DCC20(&nLocal157, &nLocal156);
    __m128 nLocal159 = nLocal39;
    __m128 nLocal160 = nLocal133;
    __m128 nLocal161 = sub_00000001414DCC20(&nLocal160, &nLocal159);
    __m128 nLocal162 = nLocal38;
    __m128 nLocal163 = nLocal131;
    __m128 nLocal164 = sub_00000001414DCC20(&nLocal163, &nLocal162);
    __m128 nLocal165 = nLocal161;
    __m128 nLocal166 = nLocal164;
    __m128 nLocal167 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal166), (Object_141110BF0_1*)(&nLocal165));
    __m128 nLocal168 = nLocal158;
    __m128 nLocal169 = nLocal167;
    __m128 nLocal170 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal169), (Object_141110BF0_1*)(&nLocal168));
    __m128 nLocal171 = nLocal137;
    __m128 nLocal172 = nLocal170;
    __m128 nLocal173 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal172), (Object_141110BF0_1*)(&nLocal171));
    __m128 nLocal174 = nLocal14;
    __m128 nLocal175 = sub_00000001414E7560((Object_1414E7560*)(&nLocal174));
    __m128 nLocal176 = nLocal14;
    __m128 nLocal177 = sub_00000001414E7590((Object_1414E7590*)(&nLocal176));
    __m128 nLocal178 = nLocal14;
    __m128 nLocal179 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal178));
    __m128 nLocal180 = nLocal67;
    __m128 nLocal181 = nLocal175;
    __m128 nLocal182 = sub_00000001414DCC20(&nLocal181, &nLocal180);
    nLocal67 = nLocal182;
    __m128 nLocal183 = nLocal111;
    __m128 nLocal184 = nLocal177;
    __m128 nLocal185 = sub_00000001414DCC20(&nLocal184, &nLocal183);
    nLocal111 = nLocal185;
    __m128 nLocal186 = nLocal155;
    __m128 nLocal187 = nLocal179;
    __m128 nLocal188 = sub_00000001414DCC20(&nLocal187, &nLocal186);
    nLocal155 = nLocal188;
    __m128 nLocal189 = nLocal85;
    __m128 nLocal190 = nLocal175;
    __m128 nLocal191 = sub_00000001414DCC20(&nLocal190, &nLocal189);
    nLocal85 = nLocal191;
    __m128 nLocal192 = nLocal129;
    __m128 nLocal193 = nLocal177;
    __m128 nLocal194 = sub_00000001414DCC20(&nLocal193, &nLocal192);
    nLocal129 = nLocal194;
    __m128 nLocal195 = nLocal173;
    __m128 nLocal196 = nLocal179;
    __m128 nLocal197 = sub_00000001414DCC20(&nLocal196, &nLocal195);
    nLocal173 = nLocal197;
    __m128 nLocal198 = nLocal173;
    __m128 nLocal199 = nLocal173;
    __m128 nLocal200 = sub_00000001414DCC20(&nLocal199, &nLocal198);
    __m128 nLocal201 = nLocal129;
    __m128 nLocal202 = nLocal129;
    __m128 nLocal203 = sub_00000001414DCC20(&nLocal202, &nLocal201);
    __m128 nLocal204 = nLocal200;
    __m128 nLocal205 = nLocal203;
    __m128 nLocal206 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal205), (Object_141110BF0_1*)(&nLocal204));
    __m128 nLocal207 = g_0000000145FECBE0;
    __m128 nLocal208 = nLocal206;
    __m128 nLocal209 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal208), (Object_141110BF0_1*)(&nLocal207));
    __m128 nLocal210 = nLocal209;
    __m128 nLocal211 = sub_0000000141804190(&nLocal210);
    __m128 nLocal212 = nLocal211;
    __m128 nLocal213 = nLocal206;
    __m128 nLocal214 = sub_00000001414DCC20(&nLocal213, &nLocal212);
    __m128 nLocal215 = nLocal12;
    __m128 nLocal216 = nLocal214;
    __m128 nLocal217 = sub_00000001414DCC20(&nLocal216, &nLocal215);
    __m128 nLocal218 = nLocal217;
    __m128 nLocal219 = nLocal85;
    __m128 nLocal220 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal219), (Object_141110BF0_1*)(&nLocal218));
    __m128 nLocal221 = nLocal8;
    __m128 nLocal222 = sub_00000001418004B0(&nLocal221);
    __m128 nLocal223 = nLocal8;
    __m128 nLocal224 = nLocal222;
    __m128 nLocal225 = nLocal220;
    __m128 nLocal226 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal225), (Object_141802A30*)(&nLocal224), (Object_141802A30_2*)(&nLocal223));
    nLocal220 = nLocal226;
    __m128 nLocal227 = nLocal8;
    __m128 nLocal228 = nLocal220;
    __m128 nLocal229 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal228), (Object_141110BF0_1*)(&nLocal227));
    __m128 nLocal230 = nLocal10;
    __m128 nLocal231 = nLocal229;
    __m128 nLocal232 = sub_00000001414DCC20(&nLocal231, &nLocal230);
    __m128 nLocal233 = nLocal232;
    __m128 nLocal234 = nLocal6;
    __m128 nLocal235 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal234), (Object_141110BF0_1*)(&nLocal233));
    __m128 nLocal236 = nLocal220;
    __m128 nLocal237 = nLocal85;
    __m128 nLocal238 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal237), (Object_141110BB0_1*)(&nLocal236));
    __m128 nLocal239 = nLocal238;
    __m128 nLocal240 = nLocal238;
    __m128 nLocal241 = sub_00000001414DCC20(&nLocal240, &nLocal239);
    __m128 nLocal242 = nLocal241;
    sub_0000000141801700((Object_141801700*)(&nLocal206), (Object_141801700_1*)(&nLocal242));
    __m128 nLocal243 = g_0000000145FECBE0;
    __m128 nLocal244 = nLocal206;
    __m128 nLocal245 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal244), (Object_141110BF0_1*)(&nLocal243));
    __m128 nLocal246 = nLocal245;
    __m128 nLocal247 = sub_0000000141804190(&nLocal246);
    __m128 nLocal248 = nLocal247;
    __m128 nLocal249 = nLocal238;
    __m128 nLocal250 = sub_00000001414DCC20(&nLocal249, &nLocal248);
    __m128 nLocal251 = nLocal247;
    __m128 nLocal252 = nLocal129;
    __m128 nLocal253 = sub_00000001414DCC20(&nLocal252, &nLocal251);
    __m128 nLocal254 = nLocal247;
    __m128 nLocal255 = nLocal173;
    __m128 nLocal256 = sub_00000001414DCC20(&nLocal255, &nLocal254);
    __m128 nLocal257 = nLocal256;
    __m128 nLocal258 = nLocal155;
    __m128 nLocal259 = sub_00000001414DCC20(&nLocal258, &nLocal257);
    __m128 nLocal260 = nLocal253;
    __m128 nLocal261 = nLocal111;
    __m128 nLocal262 = sub_00000001414DCC20(&nLocal261, &nLocal260);
    __m128 nLocal263 = nLocal220;
    __m128 nLocal264 = nLocal67;
    __m128 nLocal265 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal264), (Object_141110BB0_1*)(&nLocal263));
    __m128 nLocal266 = nLocal250;
    __m128 nLocal267 = nLocal265;
    __m128 nLocal268 = sub_00000001414DCC20(&nLocal267, &nLocal266);
    __m128 nLocal269 = nLocal262;
    __m128 nLocal270 = nLocal268;
    __m128 nLocal271 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal270), (Object_141110BF0_1*)(&nLocal269));
    __m128 nLocal272 = nLocal259;
    __m128 nLocal273 = nLocal271;
    __m128 nLocal274 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal273), (Object_141110BF0_1*)(&nLocal272));
    __m128 nLocal275 = nLocal235;
    __m128 nLocal276 = nLocal274;
    __m128 nLocal277 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal276), (Object_141110BB0_1*)(&nLocal275));
    __m128 nLocal278 = g_0000000145FEB050;
    __m128 nLocal279 = nLocal277;
    if (dmGT(&nLocal279, &nLocal278))
    {
        return;
    }
    __m128 nLocal280 = g_0000000145FEB050;
    __m128 nLocal281 = nLocal277;
    __m128 nLocal282 = sub_0000000141123480((Object_141123480*)(&nLocal281), (Object_141123480_1*)(&nLocal280));
    nLocal277 = nLocal282;
    __m128 nLocal283 = nLocal250;
    __m128 nLocal284 = nLocal277;
    __m128 nLocal285 = sub_00000001414DCC20(&nLocal284, &nLocal283);
    __m128 nLocal286 = nLocal285;
    __m128 nLocal287 = nLocal67;
    __m128 nLocal288 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal287), (Object_141110BB0_1*)(&nLocal286));
    __m128 nLocal289 = nLocal253;
    __m128 nLocal290 = nLocal277;
    __m128 nLocal291 = sub_00000001414DCC20(&nLocal290, &nLocal289);
    __m128 nLocal292 = nLocal291;
    __m128 nLocal293 = nLocal111;
    __m128 nLocal294 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal293), (Object_141110BB0_1*)(&nLocal292));
    __m128 nLocal295 = nLocal256;
    __m128 nLocal296 = nLocal277;
    __m128 nLocal297 = sub_00000001414DCC20(&nLocal296, &nLocal295);
    __m128 nLocal298 = nLocal297;
    __m128 nLocal299 = nLocal155;
    __m128 nLocal300 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal299), (Object_141110BB0_1*)(&nLocal298));
    __m128 nLocal301 = pArg3->n180;
    __m128 nLocal302 = sub_00000001418041C0((Object_1418041C0*)(&nLocal301));
    __m128 nLocal303 = nLocal302;
    __m128 nLocal304 = pArg4->n00;
    __m128 nLocal305 = sub_00000001414DCC20(&nLocal304, &nLocal303);
    Object_1417E59A0_4* pLocal306 = (Object_1417E59A0_4*)(&pArg3->n80);
    Object_1417E59A0_5* pLocal307 = (Object_1417E59A0_5*)(&pArg3->nC0);
    __m128 nLocal308 = nLocal13;
    __m128 nLocal309 = sub_00000001414E7560((Object_1414E7560*)(&nLocal308));
    __m128 nLocal310 = nLocal288;
    __m128 nLocal311 = nLocal309;
    __m128 nLocal312 = sub_00000001414DCC20(&nLocal311, &nLocal310);
    __m128 nLocal313 = nLocal13;
    __m128 nLocal314 = sub_00000001414E7590((Object_1414E7590*)(&nLocal313));
    __m128 nLocal315 = nLocal294;
    __m128 nLocal316 = nLocal314;
    __m128 nLocal317 = sub_00000001414DCC20(&nLocal316, &nLocal315);
    __m128 nLocal318 = nLocal13;
    __m128 nLocal319 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal318));
    __m128 nLocal320 = nLocal300;
    __m128 nLocal321 = nLocal319;
    __m128 nLocal322 = sub_00000001414DCC20(&nLocal321, &nLocal320);
    __m128 nLocal323 = pLocal306->n30;
    __m128 nLocal324 = sub_00000001414E7560((Object_1414E7560*)(&nLocal323));
    __m128 nLocal325 = pLocal306->n20;
    __m128 nLocal326 = sub_00000001414E7560((Object_1414E7560*)(&nLocal325));
    __m128 nLocal327 = nLocal322;
    __m128 nLocal328 = nLocal326;
    __m128 nLocal329 = sub_00000001414DCC20(&nLocal328, &nLocal327);
    __m128 nLocal330 = pLocal306->n10;
    __m128 nLocal331 = sub_00000001414E7560((Object_1414E7560*)(&nLocal330));
    __m128 nLocal332 = nLocal317;
    __m128 nLocal333 = nLocal331;
    __m128 nLocal334 = sub_00000001414DCC20(&nLocal333, &nLocal332);
    __m128 nLocal335 = pLocal306->n00;
    __m128 nLocal336 = sub_00000001414E7560((Object_1414E7560*)(&nLocal335));
    __m128 nLocal337 = nLocal312;
    __m128 nLocal338 = nLocal336;
    __m128 nLocal339 = sub_00000001414DCC20(&nLocal338, &nLocal337);
    __m128 nLocal340 = nLocal334;
    __m128 nLocal341 = nLocal339;
    __m128 nLocal342 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal341), (Object_141110BF0_1*)(&nLocal340));
    __m128 nLocal343 = nLocal329;
    __m128 nLocal344 = nLocal342;
    __m128 nLocal345 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal344), (Object_141110BF0_1*)(&nLocal343));
    __m128 nLocal346 = nLocal324;
    __m128 nLocal347 = nLocal345;
    __m128 nLocal348 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal347), (Object_141110BF0_1*)(&nLocal346));
    __m128 nLocal349 = pLocal306->n30;
    __m128 nLocal350 = sub_00000001414E7590((Object_1414E7590*)(&nLocal349));
    __m128 nLocal351 = pLocal306->n20;
    __m128 nLocal352 = sub_00000001414E7590((Object_1414E7590*)(&nLocal351));
    __m128 nLocal353 = nLocal322;
    __m128 nLocal354 = nLocal352;
    __m128 nLocal355 = sub_00000001414DCC20(&nLocal354, &nLocal353);
    __m128 nLocal356 = pLocal306->n10;
    __m128 nLocal357 = sub_00000001414E7590((Object_1414E7590*)(&nLocal356));
    __m128 nLocal358 = nLocal317;
    __m128 nLocal359 = nLocal357;
    __m128 nLocal360 = sub_00000001414DCC20(&nLocal359, &nLocal358);
    __m128 nLocal361 = pLocal306->n00;
    __m128 nLocal362 = sub_00000001414E7590((Object_1414E7590*)(&nLocal361));
    __m128 nLocal363 = nLocal312;
    __m128 nLocal364 = nLocal362;
    __m128 nLocal365 = sub_00000001414DCC20(&nLocal364, &nLocal363);
    __m128 nLocal366 = nLocal360;
    __m128 nLocal367 = nLocal365;
    __m128 nLocal368 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal367), (Object_141110BF0_1*)(&nLocal366));
    __m128 nLocal369 = nLocal355;
    __m128 nLocal370 = nLocal368;
    __m128 nLocal371 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal370), (Object_141110BF0_1*)(&nLocal369));
    __m128 nLocal372 = nLocal350;
    __m128 nLocal373 = nLocal371;
    __m128 nLocal374 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal373), (Object_141110BF0_1*)(&nLocal372));
    __m128 nLocal375 = pLocal306->n30;
    __m128 nLocal376 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal375));
    __m128 nLocal377 = pLocal306->n20;
    __m128 nLocal378 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal377));
    __m128 nLocal379 = nLocal322;
    __m128 nLocal380 = nLocal378;
    __m128 nLocal381 = sub_00000001414DCC20(&nLocal380, &nLocal379);
    __m128 nLocal382 = pLocal306->n10;
    __m128 nLocal383 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal382));
    __m128 nLocal384 = nLocal317;
    __m128 nLocal385 = nLocal383;
    __m128 nLocal386 = sub_00000001414DCC20(&nLocal385, &nLocal384);
    __m128 nLocal387 = pLocal306->n00;
    __m128 nLocal388 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal387));
    __m128 nLocal389 = nLocal312;
    __m128 nLocal390 = nLocal388;
    __m128 nLocal391 = sub_00000001414DCC20(&nLocal390, &nLocal389);
    __m128 nLocal392 = nLocal386;
    __m128 nLocal393 = nLocal391;
    __m128 nLocal394 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal393), (Object_141110BF0_1*)(&nLocal392));
    __m128 nLocal395 = nLocal381;
    __m128 nLocal396 = nLocal394;
    __m128 nLocal397 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal396), (Object_141110BF0_1*)(&nLocal395));
    __m128 nLocal398 = nLocal376;
    __m128 nLocal399 = nLocal397;
    __m128 nLocal400 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal399), (Object_141110BF0_1*)(&nLocal398));
    __m128 nLocal401 = pLocal307->n30;
    __m128 nLocal402 = sub_00000001414E7560((Object_1414E7560*)(&nLocal401));
    __m128 nLocal403 = pLocal307->n20;
    __m128 nLocal404 = sub_00000001414E7560((Object_1414E7560*)(&nLocal403));
    __m128 nLocal405 = nLocal322;
    __m128 nLocal406 = nLocal404;
    __m128 nLocal407 = sub_00000001414DCC20(&nLocal406, &nLocal405);
    __m128 nLocal408 = pLocal307->n10;
    __m128 nLocal409 = sub_00000001414E7560((Object_1414E7560*)(&nLocal408));
    __m128 nLocal410 = nLocal317;
    __m128 nLocal411 = nLocal409;
    __m128 nLocal412 = sub_00000001414DCC20(&nLocal411, &nLocal410);
    __m128 nLocal413 = pLocal307->n00;
    __m128 nLocal414 = sub_00000001414E7560((Object_1414E7560*)(&nLocal413));
    __m128 nLocal415 = nLocal312;
    __m128 nLocal416 = nLocal414;
    __m128 nLocal417 = sub_00000001414DCC20(&nLocal416, &nLocal415);
    __m128 nLocal418 = nLocal412;
    __m128 nLocal419 = nLocal417;
    __m128 nLocal420 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal419), (Object_141110BF0_1*)(&nLocal418));
    __m128 nLocal421 = nLocal407;
    __m128 nLocal422 = nLocal420;
    __m128 nLocal423 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal422), (Object_141110BF0_1*)(&nLocal421));
    __m128 nLocal424 = nLocal402;
    __m128 nLocal425 = nLocal423;
    __m128 nLocal426 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal425), (Object_141110BF0_1*)(&nLocal424));
    __m128 nLocal427 = pLocal307->n30;
    __m128 nLocal428 = sub_00000001414E7590((Object_1414E7590*)(&nLocal427));
    __m128 nLocal429 = pLocal307->n20;
    __m128 nLocal430 = sub_00000001414E7590((Object_1414E7590*)(&nLocal429));
    __m128 nLocal431 = nLocal322;
    __m128 nLocal432 = nLocal430;
    __m128 nLocal433 = sub_00000001414DCC20(&nLocal432, &nLocal431);
    __m128 nLocal434 = pLocal307->n10;
    __m128 nLocal435 = sub_00000001414E7590((Object_1414E7590*)(&nLocal434));
    __m128 nLocal436 = nLocal317;
    __m128 nLocal437 = nLocal435;
    __m128 nLocal438 = sub_00000001414DCC20(&nLocal437, &nLocal436);
    __m128 nLocal439 = pLocal307->n00;
    __m128 nLocal440 = sub_00000001414E7590((Object_1414E7590*)(&nLocal439));
    __m128 nLocal441 = nLocal312;
    __m128 nLocal442 = nLocal440;
    __m128 nLocal443 = sub_00000001414DCC20(&nLocal442, &nLocal441);
    __m128 nLocal444 = nLocal438;
    __m128 nLocal445 = nLocal443;
    __m128 nLocal446 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal445), (Object_141110BF0_1*)(&nLocal444));
    __m128 nLocal447 = nLocal433;
    __m128 nLocal448 = nLocal446;
    __m128 nLocal449 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal448), (Object_141110BF0_1*)(&nLocal447));
    __m128 nLocal450 = nLocal428;
    __m128 nLocal451 = nLocal449;
    __m128 nLocal452 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal451), (Object_141110BF0_1*)(&nLocal450));
    __m128 nLocal453 = pLocal307->n30;
    __m128 nLocal454 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal453));
    __m128 nLocal455 = pLocal307->n20;
    __m128 nLocal456 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal455));
    __m128 nLocal457 = nLocal322;
    __m128 nLocal458 = nLocal456;
    __m128 nLocal459 = sub_00000001414DCC20(&nLocal458, &nLocal457);
    __m128 nLocal460 = pLocal307->n10;
    __m128 nLocal461 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal460));
    __m128 nLocal462 = nLocal317;
    __m128 nLocal463 = nLocal461;
    __m128 nLocal464 = sub_00000001414DCC20(&nLocal463, &nLocal462);
    __m128 nLocal465 = pLocal307->n00;
    __m128 nLocal466 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal465));
    __m128 nLocal467 = nLocal312;
    __m128 nLocal468 = nLocal466;
    __m128 nLocal469 = sub_00000001414DCC20(&nLocal468, &nLocal467);
    __m128 nLocal470 = nLocal464;
    __m128 nLocal471 = nLocal469;
    __m128 nLocal472 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal471), (Object_141110BF0_1*)(&nLocal470));
    __m128 nLocal473 = nLocal459;
    __m128 nLocal474 = nLocal472;
    __m128 nLocal475 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal474), (Object_141110BF0_1*)(&nLocal473));
    __m128 nLocal476 = nLocal454;
    __m128 nLocal477 = nLocal475;
    __m128 nLocal478 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal477), (Object_141110BF0_1*)(&nLocal476));
    __m128 nLocal479 = nLocal23;
    __m128 nLocal480 = nLocal426;
    __m128 nLocal481 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal480), (Object_141110BB0_1*)(&nLocal479));
    __m128 nLocal482 = nLocal24;
    __m128 nLocal483 = nLocal452;
    __m128 nLocal484 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal483), (Object_141110BB0_1*)(&nLocal482));
    __m128 nLocal485 = nLocal25;
    __m128 nLocal486 = nLocal478;
    __m128 nLocal487 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal486), (Object_141110BB0_1*)(&nLocal485));
    __m128 nLocal488 = nLocal487;
    __m128 nLocal489 = nLocal487;
    __m128 nLocal490 = sub_00000001414DCC20(&nLocal489, &nLocal488);
    __m128 nLocal491 = nLocal484;
    __m128 nLocal492 = nLocal484;
    __m128 nLocal493 = sub_00000001414DCC20(&nLocal492, &nLocal491);
    __m128 nLocal494 = nLocal481;
    __m128 nLocal495 = nLocal481;
    __m128 nLocal496 = sub_00000001414DCC20(&nLocal495, &nLocal494);
    __m128 nLocal497 = nLocal493;
    __m128 nLocal498 = nLocal496;
    __m128 nLocal499 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal498), (Object_141110BF0_1*)(&nLocal497));
    __m128 nLocal500 = nLocal490;
    __m128 nLocal501 = nLocal499;
    __m128 nLocal502 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal501), (Object_141110BF0_1*)(&nLocal500));
    __m128 nLocal503 = g_0000000145FECBE0;
    __m128 nLocal504 = nLocal502;
    __m128 nLocal505 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal504), (Object_141110BF0_1*)(&nLocal503));
    __m128 nLocal506 = nLocal505;
    __m128 nLocal507 = sub_0000000141804190(&nLocal506);
    __m128 nLocal508 = nLocal481;
    __m128 nLocal509 = nLocal507;
    __m128 nLocal510 = sub_00000001414DCC20(&nLocal509, &nLocal508);
    __m128 nLocal511 = nLocal484;
    __m128 nLocal512 = nLocal507;
    __m128 nLocal513 = sub_00000001414DCC20(&nLocal512, &nLocal511);
    __m128 nLocal514 = nLocal487;
    __m128 nLocal515 = nLocal507;
    __m128 nLocal516 = sub_00000001414DCC20(&nLocal515, &nLocal514);
    __m128 nLocal517 = nLocal516;
    __m128 nLocal518 = nLocal487;
    __m128 nLocal519 = sub_00000001414DCC20(&nLocal518, &nLocal517);
    __m128 nLocal520 = nLocal513;
    __m128 nLocal521 = nLocal484;
    __m128 nLocal522 = sub_00000001414DCC20(&nLocal521, &nLocal520);
    __m128 nLocal523 = nLocal510;
    __m128 nLocal524 = nLocal481;
    __m128 nLocal525 = sub_00000001414DCC20(&nLocal524, &nLocal523);
    __m128 nLocal526 = nLocal522;
    __m128 nLocal527 = nLocal525;
    __m128 nLocal528 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal527), (Object_141110BF0_1*)(&nLocal526));
    __m128 nLocal529 = nLocal519;
    __m128 nLocal530 = nLocal528;
    __m128 nLocal531 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal530), (Object_141110BF0_1*)(&nLocal529));
    __m128 nLocal532 = g_0000000145FEB050;
    __m128 nLocal533 = nLocal531;
#line 2138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmGE(&nLocal533, &nLocal532), "dmGE(dn, bcVec4A_Zero)");
    __m128 nLocal534 = ((__m128*)pArg1->p110)[nLocal1];
    __m128 nLocal535 = ((__m128*)pArg1->p110)[nLocal2];
    __m128 nLocal536 = ((__m128*)pArg1->p110)[nLocal3];
    __m128 nLocal537 = ((__m128*)pArg1->p110)[nLocal4];
    __m128 nLocal538 = nLocal537;
    __m128 nLocal539 = nLocal536;
    __m128 nLocal540 = nLocal535;
    __m128 nLocal541 = nLocal534;
    __m128 nLocal542;
    __m128 nLocal543;
    __m128 nLocal544;
    sub_00000001417D5520((Object_1417D5520_4*)(&nLocal542), (Object_1417D5520_5*)(&nLocal543), (Object_1417D5520_6*)(&nLocal544), (Object_1417D5520*)(&nLocal541), (Object_1417D5520_2*)(&nLocal540), (Object_1417D5520_1*)(&nLocal539), (Object_1417D5520_3*)(&nLocal538));
    __m128 nLocal545 = nLocal542;
    __m128 nLocal546 = nLocal348;
    __m128 nLocal547 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal546), (Object_141110BB0_1*)(&nLocal545));
    __m128 nLocal548 = nLocal543;
    __m128 nLocal549 = nLocal374;
    __m128 nLocal550 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal549), (Object_141110BB0_1*)(&nLocal548));
    __m128 nLocal551 = nLocal544;
    __m128 nLocal552 = nLocal400;
    __m128 nLocal553 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal552), (Object_141110BB0_1*)(&nLocal551));
    __m128 nLocal554 = nLocal516;
    __m128 nLocal555 = nLocal553;
    __m128 nLocal556 = sub_00000001414DCC20(&nLocal555, &nLocal554);
    __m128 nLocal557 = nLocal513;
    __m128 nLocal558 = nLocal550;
    __m128 nLocal559 = sub_00000001414DCC20(&nLocal558, &nLocal557);
    __m128 nLocal560 = nLocal510;
    __m128 nLocal561 = nLocal547;
    __m128 nLocal562 = sub_00000001414DCC20(&nLocal561, &nLocal560);
    __m128 nLocal563 = nLocal559;
    __m128 nLocal564 = nLocal562;
    __m128 nLocal565 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal564), (Object_141110BF0_1*)(&nLocal563));
    __m128 nLocal566 = nLocal556;
    __m128 nLocal567 = nLocal565;
    __m128 nLocal568 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal567), (Object_141110BF0_1*)(&nLocal566));
    __m128 nLocal569 = nLocal510;
    __m128 nLocal570 = nLocal568;
    __m128 nLocal571 = sub_00000001414DCC20(&nLocal570, &nLocal569);
    __m128 nLocal572 = nLocal571;
    __m128 nLocal573 = nLocal547;
    __m128 nLocal574 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal573), (Object_141110BB0_1*)(&nLocal572));
    __m128 nLocal575 = nLocal513;
    __m128 nLocal576 = nLocal568;
    __m128 nLocal577 = sub_00000001414DCC20(&nLocal576, &nLocal575);
    __m128 nLocal578 = nLocal577;
    __m128 nLocal579 = nLocal550;
    __m128 nLocal580 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal579), (Object_141110BB0_1*)(&nLocal578));
    __m128 nLocal581 = nLocal516;
    __m128 nLocal582 = nLocal568;
    __m128 nLocal583 = sub_00000001414DCC20(&nLocal582, &nLocal581);
    __m128 nLocal584 = nLocal583;
    __m128 nLocal585 = nLocal553;
    __m128 nLocal586 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal585), (Object_141110BB0_1*)(&nLocal584));
    __m128 nLocal587 = nLocal586;
    __m128 nLocal588 = nLocal586;
    __m128 nLocal589 = sub_00000001414DCC20(&nLocal588, &nLocal587);
    __m128 nLocal590 = nLocal580;
    __m128 nLocal591 = nLocal580;
    __m128 nLocal592 = sub_00000001414DCC20(&nLocal591, &nLocal590);
    __m128 nLocal593 = nLocal574;
    __m128 nLocal594 = nLocal574;
    __m128 nLocal595 = sub_00000001414DCC20(&nLocal594, &nLocal593);
    __m128 nLocal596 = nLocal592;
    __m128 nLocal597 = nLocal595;
    __m128 nLocal598 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal597), (Object_141110BF0_1*)(&nLocal596));
    __m128 nLocal599 = nLocal589;
    __m128 nLocal600 = nLocal598;
    __m128 nLocal601 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal600), (Object_141110BF0_1*)(&nLocal599));
    __m128 nLocal602 = g_0000000145FECBE0;
    __m128 nLocal603 = nLocal601;
    __m128 nLocal604 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal603), (Object_141110BF0_1*)(&nLocal602));
    __m128 nLocal605 = nLocal604;
    __m128 nLocal606 = sub_0000000141804190(&nLocal605);
    __m128 nLocal607 = g_0000000145FEB060;
    __m128 nLocal608 = nLocal531;
    __m128 nLocal609 = nLocal305;
    __m128 nLocal610 = sub_00000001414DCC20(&nLocal609, &nLocal608);
    __m128 nLocal611 = nLocal606;
    __m128 nLocal612 = nLocal610;
    __m128 nLocal613 = sub_00000001414DCC20(&nLocal612, &nLocal611);
    __m128 nLocal614 = nLocal613;
    __m128 nLocal615 = nLocal607;
    __m128 nLocal616 = nLocal614;
    __m128 nLocal617 = sub_0000000141123480((Object_141123480*)(&nLocal616), (Object_141123480_1*)(&nLocal615));
    __m128 nLocal618 = nLocal574;
    __m128 nLocal619 = nLocal617;
    __m128 nLocal620 = sub_00000001414DCC20(&nLocal619, &nLocal618);
    __m128 nLocal621 = nLocal620;
    __m128 nLocal622 = nLocal426;
    __m128 nLocal623 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal622), (Object_141110BB0_1*)(&nLocal621));
    nLocal426 = nLocal623;
    __m128 nLocal624 = nLocal580;
    __m128 nLocal625 = nLocal617;
    __m128 nLocal626 = sub_00000001414DCC20(&nLocal625, &nLocal624);
    __m128 nLocal627 = nLocal626;
    __m128 nLocal628 = nLocal452;
    __m128 nLocal629 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal628), (Object_141110BB0_1*)(&nLocal627));
    nLocal452 = nLocal629;
    __m128 nLocal630 = nLocal586;
    __m128 nLocal631 = nLocal617;
    __m128 nLocal632 = sub_00000001414DCC20(&nLocal631, &nLocal630);
    __m128 nLocal633 = nLocal632;
    __m128 nLocal634 = nLocal478;
    __m128 nLocal635 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal634), (Object_141110BB0_1*)(&nLocal633));
    nLocal478 = nLocal635;
    __m128 nLocal636 = nLocal478;
    __m128 nLocal637 = nLocal452;
    __m128 nLocal638 = nLocal426;
    sub_00000001417D5650((Object_1417D5650_3*)(&nLocal15), (Object_1417D5650_4*)(&nLocal16), (Object_1417D5650_5*)(&nLocal17), (Object_1417D5650_6*)(&nLocal18), (Object_1417D5650*)(&nLocal638), (Object_1417D5650_1*)(&nLocal637), (Object_1417D5650_2*)(&nLocal636));
    ((__m128*)pArg1->p108)[nLocal1] = nLocal15;
    ((__m128*)pArg1->p108)[nLocal2] = nLocal16;
    ((__m128*)pArg1->p108)[nLocal3] = nLocal17;
    ((__m128*)pArg1->p108)[nLocal4] = nLocal18;
}

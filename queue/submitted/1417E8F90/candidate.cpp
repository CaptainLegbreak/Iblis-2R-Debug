// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7590;
struct Object_1417D5650;
struct Object_1417D5650_1;
struct Object_1417D5650_2;
struct Object_1417D5650_3;
struct Object_1417D5650_4;
struct Object_1417D5650_5;
struct Object_1417D5650_6;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418041C0;
struct Object_1417E8F90;
struct Object_1417E8F90_1;
struct Object_1417E8F90_2;
struct Object_1417E8F90_3;
struct Object_1417E8F90_4;
struct Object_1417E8F90_5;
struct Object_1417E8F90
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
struct Object_1417E8F90_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0xC8];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_1417E8F90_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E8F90_3
{
    __m128 n00;                         // 0x00
};
struct Object_1417E8F90_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E8F90_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FECBE0;   // 0x0000000145FECBE0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(void*);   // 0x00000001414E7560
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(void*);   // 0x00000001414E75C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001417D5520(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001417D5520
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001417D5650(Object_1417D5650_3*, Object_1417D5650_4*, Object_1417D5650_5*, Object_1417D5650_6*, Object_1417D5650*, Object_1417D5650_1*, Object_1417D5650_2*);   // 0x00000001417D5650
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802A30(void*, void*, void*);   // 0x0000000141802A30
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141804190(void*);   // 0x0000000141804190
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGE(void*, void*);   // 0x0000000141804570
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmGTZ(void*);   // 0x00000001418046C0

// 0x00000001417E8F90
void sub_00000001417E8F90(Object_1417E8F90_1* pArg1, void* pArg2, Object_1417E8F90* pArg3, Object_1417E8F90_3* pArg4)
{
    int nLocal1 = ((int*)pArg2)[0];
    int nLocal2 = ((int*)pArg2)[1];
    int nLocal3 = ((int*)pArg2)[2];
    int nLocal4 = ((int*)pArg2)[3];
    __m128 nLocal5 = pArg3->n180;
    __m128 nLocal6 = sub_00000001414E7560(&nLocal5);
    __m128 nLocal7 = pArg3->n180;
    __m128 nLocal8 = sub_00000001414E75C0(&nLocal7);
    __m128 nLocal9 = pArg3->n190;
    __m128 nLocal10 = sub_00000001414E7560(&nLocal9);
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
    sub_00000001417D5520(&nLocal23, &nLocal24, &nLocal25, &nLocal22, &nLocal21, &nLocal20, &nLocal19);
    int nLocal26 = (short)((unsigned short*)pArg1->p38)[nLocal1];
    int nLocal27 = (short)((unsigned short*)pArg1->p38)[nLocal2];
    int nLocal28 = (short)((unsigned short*)pArg1->p38)[nLocal3];
    int nLocal29 = (short)((unsigned short*)pArg1->p38)[nLocal4];
#line 2218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal26 >= 0 && nLocal26 <= nLocal1, "0 <= parentIndex1 && parentIndex1 <= i1");
#line 2219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal27 >= 0 && nLocal27 <= nLocal2, "0 <= parentIndex2 && parentIndex2 <= i2");
#line 2220 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal28 >= 0 && nLocal28 <= nLocal3, "0 <= parentIndex3 && parentIndex3 <= i3");
#line 2221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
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
    sub_00000001417D5520(&nLocal38, &nLocal39, &nLocal40, &nLocal37, &nLocal36, &nLocal35, &nLocal34);
    Object_1417E8F90_2* pLocal41 = (Object_1417E8F90_2*)(&pArg3->n100);
    __m128 nLocal42 = pLocal41->n00;
    __m128 nLocal43 = sub_00000001414E7560(&nLocal42);
    __m128 nLocal44 = pLocal41->n10;
    __m128 nLocal45 = sub_00000001414E7560(&nLocal44);
    __m128 nLocal46 = pLocal41->n20;
    __m128 nLocal47 = sub_00000001414E7560(&nLocal46);
    __m128 nLocal48 = pLocal41->n30;
    __m128 nLocal49 = sub_00000001414E7560(&nLocal48);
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
    __m128 nLocal131 = sub_00000001414E75C0(&nLocal130);
    __m128 nLocal132 = pLocal41->n10;
    __m128 nLocal133 = sub_00000001414E75C0(&nLocal132);
    __m128 nLocal134 = pLocal41->n20;
    __m128 nLocal135 = sub_00000001414E75C0(&nLocal134);
    __m128 nLocal136 = pLocal41->n30;
    __m128 nLocal137 = sub_00000001414E75C0(&nLocal136);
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
    __m128 nLocal175 = sub_00000001414E7560(&nLocal174);
    __m128 nLocal176 = nLocal14;
    __m128 nLocal177 = sub_00000001414E7590((Object_1414E7590*)(&nLocal176));
    __m128 nLocal178 = nLocal14;
    __m128 nLocal179 = sub_00000001414E75C0(&nLocal178);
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
    __m128 nLocal226 = sub_0000000141802A30(&nLocal225, &nLocal224, &nLocal223);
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
    __m128 nLocal238 = sub_0000000141110BB0(&nLocal237, &nLocal236);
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
    __m128 nLocal265 = sub_0000000141110BB0(&nLocal264, &nLocal263);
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
    __m128 nLocal277 = sub_0000000141110BB0(&nLocal276, &nLocal275);
    __m128 nLocal278 = g_0000000145FEB050;
    __m128 nLocal279 = nLocal277;
    if (dmGT(&nLocal279, &nLocal278))
    {
        return;
    }
    __m128 nLocal280 = g_0000000145FEB050;
    __m128 nLocal281 = nLocal277;
    __m128 nLocal282 = sub_0000000141123480(&nLocal281, &nLocal280);
    nLocal277 = nLocal282;
    __m128 nLocal283 = nLocal250;
    __m128 nLocal284 = nLocal277;
    __m128 nLocal285 = sub_00000001414DCC20(&nLocal284, &nLocal283);
    __m128 nLocal286 = nLocal285;
    __m128 nLocal287 = nLocal67;
    __m128 nLocal288 = sub_0000000141110BB0(&nLocal287, &nLocal286);
    __m128 nLocal289 = nLocal253;
    __m128 nLocal290 = nLocal277;
    __m128 nLocal291 = sub_00000001414DCC20(&nLocal290, &nLocal289);
    __m128 nLocal292 = nLocal291;
    __m128 nLocal293 = nLocal111;
    __m128 nLocal294 = sub_0000000141110BB0(&nLocal293, &nLocal292);
    __m128 nLocal295 = nLocal256;
    __m128 nLocal296 = nLocal277;
    __m128 nLocal297 = sub_00000001414DCC20(&nLocal296, &nLocal295);
    __m128 nLocal298 = nLocal297;
    __m128 nLocal299 = nLocal155;
    __m128 nLocal300 = sub_0000000141110BB0(&nLocal299, &nLocal298);
    __m128 nLocal301 = nLocal300;
    __m128 nLocal302 = nLocal300;
    __m128 nLocal303 = sub_00000001414DCC20(&nLocal302, &nLocal301);
    __m128 nLocal304 = nLocal294;
    __m128 nLocal305 = nLocal294;
    __m128 nLocal306 = sub_00000001414DCC20(&nLocal305, &nLocal304);
    __m128 nLocal307 = nLocal303;
    __m128 nLocal308 = nLocal306;
    __m128 nLocal309 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal308), (Object_141110BF0_1*)(&nLocal307));
    __m128 nLocal310 = g_0000000145FECBE0;
    __m128 nLocal311 = nLocal309;
    __m128 nLocal312 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal311), (Object_141110BF0_1*)(&nLocal310));
    __m128 nLocal313 = nLocal312;
    __m128 nLocal314 = sub_0000000141804190(&nLocal313);
    __m128 nLocal315 = nLocal314;
    __m128 nLocal316 = nLocal309;
    __m128 nLocal317 = sub_00000001414DCC20(&nLocal316, &nLocal315);
    __m128 nLocal318 = nLocal12;
    __m128 nLocal319 = nLocal317;
    __m128 nLocal320 = sub_00000001414DCC20(&nLocal319, &nLocal318);
    __m128 nLocal321 = nLocal320;
    __m128 nLocal322 = nLocal288;
    __m128 nLocal323 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal322), (Object_141110BF0_1*)(&nLocal321));
    __m128 nLocal324 = nLocal8;
    __m128 nLocal325 = sub_00000001418004B0(&nLocal324);
    __m128 nLocal326 = nLocal8;
    __m128 nLocal327 = nLocal325;
    __m128 nLocal328 = nLocal323;
    __m128 nLocal329 = sub_0000000141802A30(&nLocal328, &nLocal327, &nLocal326);
    nLocal323 = nLocal329;
    __m128 nLocal330 = nLocal8;
    __m128 nLocal331 = nLocal323;
    __m128 nLocal332 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal331), (Object_141110BF0_1*)(&nLocal330));
    __m128 nLocal333 = nLocal10;
    __m128 nLocal334 = nLocal332;
    __m128 nLocal335 = sub_00000001414DCC20(&nLocal334, &nLocal333);
    __m128 nLocal336 = nLocal335;
    __m128 nLocal337 = nLocal6;
    __m128 nLocal338 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal337), (Object_141110BF0_1*)(&nLocal336));
    __m128 nLocal339 = nLocal323;
    __m128 nLocal340 = nLocal288;
    __m128 nLocal341 = sub_0000000141110BB0(&nLocal340, &nLocal339);
    __m128 nLocal342 = nLocal341;
    __m128 nLocal343 = nLocal341;
    __m128 nLocal344 = sub_00000001414DCC20(&nLocal343, &nLocal342);
    __m128 nLocal345 = nLocal344;
    sub_0000000141801700((Object_141801700*)(&nLocal309), (Object_141801700_1*)(&nLocal345));
    __m128 nLocal346 = g_0000000145FECBE0;
    __m128 nLocal347 = nLocal309;
    __m128 nLocal348 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal347), (Object_141110BF0_1*)(&nLocal346));
    __m128 nLocal349 = nLocal348;
    __m128 nLocal350 = sub_0000000141804190(&nLocal349);
    __m128 nLocal351 = nLocal350;
    __m128 nLocal352 = nLocal309;
    __m128 nLocal353 = sub_00000001414DCC20(&nLocal352, &nLocal351);
    nLocal317 = nLocal353;
    __m128 nLocal354 = nLocal338;
    __m128 nLocal355 = nLocal317;
    __m128 nLocal356 = sub_0000000141110BB0(&nLocal355, &nLocal354);
    __m128 nLocal357 = nLocal356;
    if (!dmGTZ(&nLocal357))
    {
        __m128 nLocal358 = g_0000000145FEB050;
        sub_0000000141801700((Object_141801700*)(&nLocal356), (Object_141801700_1*)(&nLocal358));
    }
    __m128 nLocal359 = nLocal277;
    __m128 nLocal360 = sub_00000001418004B0(&nLocal359);
    __m128 nLocal361 = nLocal360;
    __m128 nLocal362 = nLocal356;
    __m128 nLocal363 = sub_0000000141123480(&nLocal362, &nLocal361);
    nLocal356 = nLocal363;
    __m128 nLocal364 = nLocal250;
    __m128 nLocal365 = nLocal356;
    __m128 nLocal366 = sub_00000001414DCC20(&nLocal365, &nLocal364);
    __m128 nLocal367 = nLocal366;
    __m128 nLocal368 = nLocal288;
    __m128 nLocal369 = sub_0000000141110BB0(&nLocal368, &nLocal367);
    __m128 nLocal370 = nLocal253;
    __m128 nLocal371 = nLocal356;
    __m128 nLocal372 = sub_00000001414DCC20(&nLocal371, &nLocal370);
    __m128 nLocal373 = nLocal372;
    __m128 nLocal374 = nLocal294;
    __m128 nLocal375 = sub_0000000141110BB0(&nLocal374, &nLocal373);
    __m128 nLocal376 = nLocal256;
    __m128 nLocal377 = nLocal356;
    __m128 nLocal378 = sub_00000001414DCC20(&nLocal377, &nLocal376);
    __m128 nLocal379 = nLocal378;
    __m128 nLocal380 = nLocal300;
    __m128 nLocal381 = sub_0000000141110BB0(&nLocal380, &nLocal379);
    __m128 nLocal382 = pArg3->n180;
    __m128 nLocal383 = sub_00000001418041C0((Object_1418041C0*)(&nLocal382));
    __m128 nLocal384 = nLocal383;
    __m128 nLocal385 = pArg4->n00;
    __m128 nLocal386 = sub_00000001414DCC20(&nLocal385, &nLocal384);
    Object_1417E8F90_4* pLocal387 = (Object_1417E8F90_4*)(&pArg3->n80);
    Object_1417E8F90_5* pLocal388 = (Object_1417E8F90_5*)(&pArg3->nC0);
    __m128 nLocal389 = nLocal13;
    __m128 nLocal390 = sub_00000001414E7560(&nLocal389);
    __m128 nLocal391 = nLocal369;
    __m128 nLocal392 = nLocal390;
    __m128 nLocal393 = sub_00000001414DCC20(&nLocal392, &nLocal391);
    __m128 nLocal394 = nLocal13;
    __m128 nLocal395 = sub_00000001414E7590((Object_1414E7590*)(&nLocal394));
    __m128 nLocal396 = nLocal375;
    __m128 nLocal397 = nLocal395;
    __m128 nLocal398 = sub_00000001414DCC20(&nLocal397, &nLocal396);
    __m128 nLocal399 = nLocal13;
    __m128 nLocal400 = sub_00000001414E75C0(&nLocal399);
    __m128 nLocal401 = nLocal381;
    __m128 nLocal402 = nLocal400;
    __m128 nLocal403 = sub_00000001414DCC20(&nLocal402, &nLocal401);
    __m128 nLocal404 = pLocal387->n30;
    __m128 nLocal405 = sub_00000001414E7560(&nLocal404);
    __m128 nLocal406 = pLocal387->n20;
    __m128 nLocal407 = sub_00000001414E7560(&nLocal406);
    __m128 nLocal408 = nLocal403;
    __m128 nLocal409 = nLocal407;
    __m128 nLocal410 = sub_00000001414DCC20(&nLocal409, &nLocal408);
    __m128 nLocal411 = pLocal387->n10;
    __m128 nLocal412 = sub_00000001414E7560(&nLocal411);
    __m128 nLocal413 = nLocal398;
    __m128 nLocal414 = nLocal412;
    __m128 nLocal415 = sub_00000001414DCC20(&nLocal414, &nLocal413);
    __m128 nLocal416 = pLocal387->n00;
    __m128 nLocal417 = sub_00000001414E7560(&nLocal416);
    __m128 nLocal418 = nLocal393;
    __m128 nLocal419 = nLocal417;
    __m128 nLocal420 = sub_00000001414DCC20(&nLocal419, &nLocal418);
    __m128 nLocal421 = nLocal415;
    __m128 nLocal422 = nLocal420;
    __m128 nLocal423 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal422), (Object_141110BF0_1*)(&nLocal421));
    __m128 nLocal424 = nLocal410;
    __m128 nLocal425 = nLocal423;
    __m128 nLocal426 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal425), (Object_141110BF0_1*)(&nLocal424));
    __m128 nLocal427 = nLocal405;
    __m128 nLocal428 = nLocal426;
    __m128 nLocal429 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal428), (Object_141110BF0_1*)(&nLocal427));
    __m128 nLocal430 = pLocal387->n30;
    __m128 nLocal431 = sub_00000001414E7590((Object_1414E7590*)(&nLocal430));
    __m128 nLocal432 = pLocal387->n20;
    __m128 nLocal433 = sub_00000001414E7590((Object_1414E7590*)(&nLocal432));
    __m128 nLocal434 = nLocal403;
    __m128 nLocal435 = nLocal433;
    __m128 nLocal436 = sub_00000001414DCC20(&nLocal435, &nLocal434);
    __m128 nLocal437 = pLocal387->n10;
    __m128 nLocal438 = sub_00000001414E7590((Object_1414E7590*)(&nLocal437));
    __m128 nLocal439 = nLocal398;
    __m128 nLocal440 = nLocal438;
    __m128 nLocal441 = sub_00000001414DCC20(&nLocal440, &nLocal439);
    __m128 nLocal442 = pLocal387->n00;
    __m128 nLocal443 = sub_00000001414E7590((Object_1414E7590*)(&nLocal442));
    __m128 nLocal444 = nLocal393;
    __m128 nLocal445 = nLocal443;
    __m128 nLocal446 = sub_00000001414DCC20(&nLocal445, &nLocal444);
    __m128 nLocal447 = nLocal441;
    __m128 nLocal448 = nLocal446;
    __m128 nLocal449 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal448), (Object_141110BF0_1*)(&nLocal447));
    __m128 nLocal450 = nLocal436;
    __m128 nLocal451 = nLocal449;
    __m128 nLocal452 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal451), (Object_141110BF0_1*)(&nLocal450));
    __m128 nLocal453 = nLocal431;
    __m128 nLocal454 = nLocal452;
    __m128 nLocal455 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal454), (Object_141110BF0_1*)(&nLocal453));
    __m128 nLocal456 = pLocal387->n30;
    __m128 nLocal457 = sub_00000001414E75C0(&nLocal456);
    __m128 nLocal458 = pLocal387->n20;
    __m128 nLocal459 = sub_00000001414E75C0(&nLocal458);
    __m128 nLocal460 = nLocal403;
    __m128 nLocal461 = nLocal459;
    __m128 nLocal462 = sub_00000001414DCC20(&nLocal461, &nLocal460);
    __m128 nLocal463 = pLocal387->n10;
    __m128 nLocal464 = sub_00000001414E75C0(&nLocal463);
    __m128 nLocal465 = nLocal398;
    __m128 nLocal466 = nLocal464;
    __m128 nLocal467 = sub_00000001414DCC20(&nLocal466, &nLocal465);
    __m128 nLocal468 = pLocal387->n00;
    __m128 nLocal469 = sub_00000001414E75C0(&nLocal468);
    __m128 nLocal470 = nLocal393;
    __m128 nLocal471 = nLocal469;
    __m128 nLocal472 = sub_00000001414DCC20(&nLocal471, &nLocal470);
    __m128 nLocal473 = nLocal467;
    __m128 nLocal474 = nLocal472;
    __m128 nLocal475 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal474), (Object_141110BF0_1*)(&nLocal473));
    __m128 nLocal476 = nLocal462;
    __m128 nLocal477 = nLocal475;
    __m128 nLocal478 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal477), (Object_141110BF0_1*)(&nLocal476));
    __m128 nLocal479 = nLocal457;
    __m128 nLocal480 = nLocal478;
    __m128 nLocal481 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal480), (Object_141110BF0_1*)(&nLocal479));
    __m128 nLocal482 = pLocal388->n30;
    __m128 nLocal483 = sub_00000001414E7560(&nLocal482);
    __m128 nLocal484 = pLocal388->n20;
    __m128 nLocal485 = sub_00000001414E7560(&nLocal484);
    __m128 nLocal486 = nLocal403;
    __m128 nLocal487 = nLocal485;
    __m128 nLocal488 = sub_00000001414DCC20(&nLocal487, &nLocal486);
    __m128 nLocal489 = pLocal388->n10;
    __m128 nLocal490 = sub_00000001414E7560(&nLocal489);
    __m128 nLocal491 = nLocal398;
    __m128 nLocal492 = nLocal490;
    __m128 nLocal493 = sub_00000001414DCC20(&nLocal492, &nLocal491);
    __m128 nLocal494 = pLocal388->n00;
    __m128 nLocal495 = sub_00000001414E7560(&nLocal494);
    __m128 nLocal496 = nLocal393;
    __m128 nLocal497 = nLocal495;
    __m128 nLocal498 = sub_00000001414DCC20(&nLocal497, &nLocal496);
    __m128 nLocal499 = nLocal493;
    __m128 nLocal500 = nLocal498;
    __m128 nLocal501 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal500), (Object_141110BF0_1*)(&nLocal499));
    __m128 nLocal502 = nLocal488;
    __m128 nLocal503 = nLocal501;
    __m128 nLocal504 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal503), (Object_141110BF0_1*)(&nLocal502));
    __m128 nLocal505 = nLocal483;
    __m128 nLocal506 = nLocal504;
    __m128 nLocal507 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal506), (Object_141110BF0_1*)(&nLocal505));
    __m128 nLocal508 = pLocal388->n30;
    __m128 nLocal509 = sub_00000001414E7590((Object_1414E7590*)(&nLocal508));
    __m128 nLocal510 = pLocal388->n20;
    __m128 nLocal511 = sub_00000001414E7590((Object_1414E7590*)(&nLocal510));
    __m128 nLocal512 = nLocal403;
    __m128 nLocal513 = nLocal511;
    __m128 nLocal514 = sub_00000001414DCC20(&nLocal513, &nLocal512);
    __m128 nLocal515 = pLocal388->n10;
    __m128 nLocal516 = sub_00000001414E7590((Object_1414E7590*)(&nLocal515));
    __m128 nLocal517 = nLocal398;
    __m128 nLocal518 = nLocal516;
    __m128 nLocal519 = sub_00000001414DCC20(&nLocal518, &nLocal517);
    __m128 nLocal520 = pLocal388->n00;
    __m128 nLocal521 = sub_00000001414E7590((Object_1414E7590*)(&nLocal520));
    __m128 nLocal522 = nLocal393;
    __m128 nLocal523 = nLocal521;
    __m128 nLocal524 = sub_00000001414DCC20(&nLocal523, &nLocal522);
    __m128 nLocal525 = nLocal519;
    __m128 nLocal526 = nLocal524;
    __m128 nLocal527 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal526), (Object_141110BF0_1*)(&nLocal525));
    __m128 nLocal528 = nLocal514;
    __m128 nLocal529 = nLocal527;
    __m128 nLocal530 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal529), (Object_141110BF0_1*)(&nLocal528));
    __m128 nLocal531 = nLocal509;
    __m128 nLocal532 = nLocal530;
    __m128 nLocal533 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal532), (Object_141110BF0_1*)(&nLocal531));
    __m128 nLocal534 = pLocal388->n30;
    __m128 nLocal535 = sub_00000001414E75C0(&nLocal534);
    __m128 nLocal536 = pLocal388->n20;
    __m128 nLocal537 = sub_00000001414E75C0(&nLocal536);
    __m128 nLocal538 = nLocal403;
    __m128 nLocal539 = nLocal537;
    __m128 nLocal540 = sub_00000001414DCC20(&nLocal539, &nLocal538);
    __m128 nLocal541 = pLocal388->n10;
    __m128 nLocal542 = sub_00000001414E75C0(&nLocal541);
    __m128 nLocal543 = nLocal398;
    __m128 nLocal544 = nLocal542;
    __m128 nLocal545 = sub_00000001414DCC20(&nLocal544, &nLocal543);
    __m128 nLocal546 = pLocal388->n00;
    __m128 nLocal547 = sub_00000001414E75C0(&nLocal546);
    __m128 nLocal548 = nLocal393;
    __m128 nLocal549 = nLocal547;
    __m128 nLocal550 = sub_00000001414DCC20(&nLocal549, &nLocal548);
    __m128 nLocal551 = nLocal545;
    __m128 nLocal552 = nLocal550;
    __m128 nLocal553 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal552), (Object_141110BF0_1*)(&nLocal551));
    __m128 nLocal554 = nLocal540;
    __m128 nLocal555 = nLocal553;
    __m128 nLocal556 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal555), (Object_141110BF0_1*)(&nLocal554));
    __m128 nLocal557 = nLocal535;
    __m128 nLocal558 = nLocal556;
    __m128 nLocal559 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal558), (Object_141110BF0_1*)(&nLocal557));
    __m128 nLocal560 = nLocal23;
    __m128 nLocal561 = nLocal507;
    __m128 nLocal562 = sub_0000000141110BB0(&nLocal561, &nLocal560);
    __m128 nLocal563 = nLocal24;
    __m128 nLocal564 = nLocal533;
    __m128 nLocal565 = sub_0000000141110BB0(&nLocal564, &nLocal563);
    __m128 nLocal566 = nLocal25;
    __m128 nLocal567 = nLocal559;
    __m128 nLocal568 = sub_0000000141110BB0(&nLocal567, &nLocal566);
    __m128 nLocal569 = nLocal568;
    __m128 nLocal570 = nLocal568;
    __m128 nLocal571 = sub_00000001414DCC20(&nLocal570, &nLocal569);
    __m128 nLocal572 = nLocal565;
    __m128 nLocal573 = nLocal565;
    __m128 nLocal574 = sub_00000001414DCC20(&nLocal573, &nLocal572);
    __m128 nLocal575 = nLocal562;
    __m128 nLocal576 = nLocal562;
    __m128 nLocal577 = sub_00000001414DCC20(&nLocal576, &nLocal575);
    __m128 nLocal578 = nLocal574;
    __m128 nLocal579 = nLocal577;
    __m128 nLocal580 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal579), (Object_141110BF0_1*)(&nLocal578));
    __m128 nLocal581 = nLocal571;
    __m128 nLocal582 = nLocal580;
    __m128 nLocal583 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal582), (Object_141110BF0_1*)(&nLocal581));
    __m128 nLocal584 = g_0000000145FECBE0;
    __m128 nLocal585 = nLocal583;
    __m128 nLocal586 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal585), (Object_141110BF0_1*)(&nLocal584));
    __m128 nLocal587 = nLocal586;
    __m128 nLocal588 = sub_0000000141804190(&nLocal587);
    __m128 nLocal589 = nLocal562;
    __m128 nLocal590 = nLocal588;
    __m128 nLocal591 = sub_00000001414DCC20(&nLocal590, &nLocal589);
    __m128 nLocal592 = nLocal565;
    __m128 nLocal593 = nLocal588;
    __m128 nLocal594 = sub_00000001414DCC20(&nLocal593, &nLocal592);
    __m128 nLocal595 = nLocal568;
    __m128 nLocal596 = nLocal588;
    __m128 nLocal597 = sub_00000001414DCC20(&nLocal596, &nLocal595);
    __m128 nLocal598 = nLocal597;
    __m128 nLocal599 = nLocal568;
    __m128 nLocal600 = sub_00000001414DCC20(&nLocal599, &nLocal598);
    __m128 nLocal601 = nLocal594;
    __m128 nLocal602 = nLocal565;
    __m128 nLocal603 = sub_00000001414DCC20(&nLocal602, &nLocal601);
    __m128 nLocal604 = nLocal591;
    __m128 nLocal605 = nLocal562;
    __m128 nLocal606 = sub_00000001414DCC20(&nLocal605, &nLocal604);
    __m128 nLocal607 = nLocal603;
    __m128 nLocal608 = nLocal606;
    __m128 nLocal609 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal608), (Object_141110BF0_1*)(&nLocal607));
    __m128 nLocal610 = nLocal600;
    __m128 nLocal611 = nLocal609;
    __m128 nLocal612 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal611), (Object_141110BF0_1*)(&nLocal610));
    __m128 nLocal613 = g_0000000145FEB050;
    __m128 nLocal614 = nLocal612;
#line 2380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmGE(&nLocal614, &nLocal613), "dmGE(dn, bcVec4A_Zero)");
    __m128 nLocal615 = ((__m128*)pArg1->p110)[nLocal1];
    __m128 nLocal616 = ((__m128*)pArg1->p110)[nLocal2];
    __m128 nLocal617 = ((__m128*)pArg1->p110)[nLocal3];
    __m128 nLocal618 = ((__m128*)pArg1->p110)[nLocal4];
    __m128 nLocal619 = nLocal618;
    __m128 nLocal620 = nLocal617;
    __m128 nLocal621 = nLocal616;
    __m128 nLocal622 = nLocal615;
    __m128 nLocal625;
    __m128 nLocal624;
    __m128 nLocal623;
    sub_00000001417D5520(&nLocal623, &nLocal624, &nLocal625, &nLocal622, &nLocal621, &nLocal620, &nLocal619);
    __m128 nLocal626 = nLocal623;
    __m128 nLocal627 = nLocal429;
    __m128 nLocal628 = sub_0000000141110BB0(&nLocal627, &nLocal626);
    __m128 nLocal629 = nLocal624;
    __m128 nLocal630 = nLocal455;
    __m128 nLocal631 = sub_0000000141110BB0(&nLocal630, &nLocal629);
    __m128 nLocal632 = nLocal625;
    __m128 nLocal633 = nLocal481;
    __m128 nLocal634 = sub_0000000141110BB0(&nLocal633, &nLocal632);
    __m128 nLocal635 = nLocal597;
    __m128 nLocal636 = nLocal634;
    __m128 nLocal637 = sub_00000001414DCC20(&nLocal636, &nLocal635);
    __m128 nLocal638 = nLocal594;
    __m128 nLocal639 = nLocal631;
    __m128 nLocal640 = sub_00000001414DCC20(&nLocal639, &nLocal638);
    __m128 nLocal641 = nLocal591;
    __m128 nLocal642 = nLocal628;
    __m128 nLocal643 = sub_00000001414DCC20(&nLocal642, &nLocal641);
    __m128 nLocal644 = nLocal640;
    __m128 nLocal645 = nLocal643;
    __m128 nLocal646 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal645), (Object_141110BF0_1*)(&nLocal644));
    __m128 nLocal647 = nLocal637;
    __m128 nLocal648 = nLocal646;
    __m128 nLocal649 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal648), (Object_141110BF0_1*)(&nLocal647));
    __m128 nLocal650 = nLocal591;
    __m128 nLocal651 = nLocal649;
    __m128 nLocal652 = sub_00000001414DCC20(&nLocal651, &nLocal650);
    __m128 nLocal653 = nLocal652;
    __m128 nLocal654 = nLocal628;
    __m128 nLocal655 = sub_0000000141110BB0(&nLocal654, &nLocal653);
    __m128 nLocal656 = nLocal594;
    __m128 nLocal657 = nLocal649;
    __m128 nLocal658 = sub_00000001414DCC20(&nLocal657, &nLocal656);
    __m128 nLocal659 = nLocal658;
    __m128 nLocal660 = nLocal631;
    __m128 nLocal661 = sub_0000000141110BB0(&nLocal660, &nLocal659);
    __m128 nLocal662 = nLocal597;
    __m128 nLocal663 = nLocal649;
    __m128 nLocal664 = sub_00000001414DCC20(&nLocal663, &nLocal662);
    __m128 nLocal665 = nLocal664;
    __m128 nLocal666 = nLocal634;
    __m128 nLocal667 = sub_0000000141110BB0(&nLocal666, &nLocal665);
    __m128 nLocal668 = nLocal667;
    __m128 nLocal669 = nLocal667;
    __m128 nLocal670 = sub_00000001414DCC20(&nLocal669, &nLocal668);
    __m128 nLocal671 = nLocal661;
    __m128 nLocal672 = nLocal661;
    __m128 nLocal673 = sub_00000001414DCC20(&nLocal672, &nLocal671);
    __m128 nLocal674 = nLocal655;
    __m128 nLocal675 = nLocal655;
    __m128 nLocal676 = sub_00000001414DCC20(&nLocal675, &nLocal674);
    __m128 nLocal677 = nLocal673;
    __m128 nLocal678 = nLocal676;
    __m128 nLocal679 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal678), (Object_141110BF0_1*)(&nLocal677));
    __m128 nLocal680 = nLocal670;
    __m128 nLocal681 = nLocal679;
    __m128 nLocal682 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal681), (Object_141110BF0_1*)(&nLocal680));
    __m128 nLocal683 = g_0000000145FECBE0;
    __m128 nLocal684 = nLocal682;
    __m128 nLocal685 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal684), (Object_141110BF0_1*)(&nLocal683));
    __m128 nLocal686 = nLocal685;
    __m128 nLocal687 = sub_0000000141804190(&nLocal686);
    __m128 nLocal688 = g_0000000145FEB060;
    __m128 nLocal689 = nLocal612;
    __m128 nLocal690 = nLocal386;
    __m128 nLocal691 = sub_00000001414DCC20(&nLocal690, &nLocal689);
    __m128 nLocal692 = nLocal687;
    __m128 nLocal693 = nLocal691;
    __m128 nLocal694 = sub_00000001414DCC20(&nLocal693, &nLocal692);
    __m128 nLocal695 = nLocal694;
    __m128 nLocal696 = nLocal688;
    __m128 nLocal697 = nLocal695;
    __m128 nLocal698 = sub_0000000141123480(&nLocal697, &nLocal696);
    __m128 nLocal699 = nLocal655;
    __m128 nLocal700 = nLocal698;
    __m128 nLocal701 = sub_00000001414DCC20(&nLocal700, &nLocal699);
    __m128 nLocal702 = nLocal701;
    __m128 nLocal703 = nLocal507;
    __m128 nLocal704 = sub_0000000141110BB0(&nLocal703, &nLocal702);
    nLocal507 = nLocal704;
    __m128 nLocal705 = nLocal661;
    __m128 nLocal706 = nLocal698;
    __m128 nLocal707 = sub_00000001414DCC20(&nLocal706, &nLocal705);
    __m128 nLocal708 = nLocal707;
    __m128 nLocal709 = nLocal533;
    __m128 nLocal710 = sub_0000000141110BB0(&nLocal709, &nLocal708);
    nLocal533 = nLocal710;
    __m128 nLocal711 = nLocal667;
    __m128 nLocal712 = nLocal698;
    __m128 nLocal713 = sub_00000001414DCC20(&nLocal712, &nLocal711);
    __m128 nLocal714 = nLocal713;
    __m128 nLocal715 = nLocal559;
    __m128 nLocal716 = sub_0000000141110BB0(&nLocal715, &nLocal714);
    nLocal559 = nLocal716;
    __m128 nLocal717 = nLocal559;
    __m128 nLocal718 = nLocal533;
    __m128 nLocal719 = nLocal507;
    sub_00000001417D5650((Object_1417D5650_3*)(&nLocal15), (Object_1417D5650_4*)(&nLocal16), (Object_1417D5650_5*)(&nLocal17), (Object_1417D5650_6*)(&nLocal18), (Object_1417D5650*)(&nLocal719), (Object_1417D5650_1*)(&nLocal718), (Object_1417D5650_2*)(&nLocal717));
    ((__m128*)pArg1->p108)[nLocal1] = nLocal15;
    ((__m128*)pArg1->p108)[nLocal2] = nLocal16;
    ((__m128*)pArg1->p108)[nLocal3] = nLocal17;
    ((__m128*)pArg1->p108)[nLocal4] = nLocal18;
}

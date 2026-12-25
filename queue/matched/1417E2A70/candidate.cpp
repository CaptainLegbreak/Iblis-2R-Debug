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
struct Object_1417E2A70;
struct Object_1417E2A70_1;
struct Object_1417E2A70_2;
struct Object_1417E2A70_3;
struct Object_1417E2A70_4;
struct Object_1417E2A70_5;
struct Object_1417E2A70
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
struct Object_1417E2A70_1
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_1417E2A70_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E2A70_3
{
    __m128 n00;                         // 0x00
};
struct Object_1417E2A70_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417E2A70_5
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

// 0x00000001417E2A70
void sub_00000001417E2A70(Object_1417E2A70_1* pArg1, void* pArg2, Object_1417E2A70* pArg3, Object_1417E2A70_3* pArg4)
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
    __m128 nLocal23;
    __m128 nLocal25;
    sub_00000001417D5520((Object_1417D5520_4*)(&nLocal23), (Object_1417D5520_5*)(&nLocal24), (Object_1417D5520_6*)(&nLocal25), (Object_1417D5520*)(&nLocal22), (Object_1417D5520_2*)(&nLocal21), (Object_1417D5520_1*)(&nLocal20), (Object_1417D5520_3*)(&nLocal19));
    Object_1417E2A70_2* pLocal26 = (Object_1417E2A70_2*)(&pArg3->n100);
    __m128 nLocal27 = pLocal26->n30;
    __m128 nLocal28 = sub_00000001414E7560((Object_1414E7560*)(&nLocal27));
    __m128 nLocal29 = nLocal25;
    __m128 nLocal30 = pLocal26->n20;
    __m128 nLocal31 = sub_00000001414E7560((Object_1414E7560*)(&nLocal30));
    __m128 nLocal32 = nLocal31;
    __m128 nLocal33 = nLocal29;
    __m128 nLocal34 = nLocal32;
    __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
    __m128 nLocal36 = nLocal24;
    __m128 nLocal37 = pLocal26->n10;
    __m128 nLocal38 = sub_00000001414E7560((Object_1414E7560*)(&nLocal37));
    __m128 nLocal39 = nLocal38;
    __m128 nLocal40 = nLocal36;
    __m128 nLocal41 = nLocal39;
    __m128 nLocal42 = sub_00000001414DCC20(&nLocal41, &nLocal40);
    __m128 nLocal43 = nLocal23;
    __m128 nLocal44 = pLocal26->n00;
    __m128 nLocal45 = sub_00000001414E7560((Object_1414E7560*)(&nLocal44));
    __m128 nLocal46 = nLocal45;
    __m128 nLocal47 = nLocal43;
    __m128 nLocal48 = nLocal46;
    __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal42;
    __m128 nLocal51 = nLocal49;
    __m128 nLocal52 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal51), (Object_141110BF0_1*)(&nLocal50));
    __m128 nLocal53 = nLocal35;
    __m128 nLocal54 = nLocal52;
    __m128 nLocal55 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal54), (Object_141110BF0_1*)(&nLocal53));
    __m128 nLocal56 = nLocal28;
    __m128 nLocal57 = nLocal55;
    __m128 nLocal58 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal57), (Object_141110BF0_1*)(&nLocal56));
    __m128 nLocal59 = pLocal26->n30;
    __m128 nLocal60 = sub_00000001414E7590((Object_1414E7590*)(&nLocal59));
    __m128 nLocal61 = nLocal25;
    __m128 nLocal62 = pLocal26->n20;
    __m128 nLocal63 = sub_00000001414E7590((Object_1414E7590*)(&nLocal62));
    __m128 nLocal64 = nLocal63;
    __m128 nLocal65 = nLocal61;
    __m128 nLocal66 = nLocal64;
    __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
    __m128 nLocal68 = nLocal24;
    __m128 nLocal69 = pLocal26->n10;
    __m128 nLocal70 = sub_00000001414E7590((Object_1414E7590*)(&nLocal69));
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = nLocal68;
    __m128 nLocal73 = nLocal71;
    __m128 nLocal74 = sub_00000001414DCC20(&nLocal73, &nLocal72);
    __m128 nLocal75 = nLocal23;
    __m128 nLocal76 = pLocal26->n00;
    __m128 nLocal77 = sub_00000001414E7590((Object_1414E7590*)(&nLocal76));
    __m128 nLocal78 = nLocal77;
    __m128 nLocal79 = nLocal75;
    __m128 nLocal80 = nLocal78;
    __m128 nLocal81 = sub_00000001414DCC20(&nLocal80, &nLocal79);
    __m128 nLocal82 = nLocal74;
    __m128 nLocal83 = nLocal81;
    __m128 nLocal84 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal83), (Object_141110BF0_1*)(&nLocal82));
    __m128 nLocal85 = nLocal67;
    __m128 nLocal86 = nLocal84;
    __m128 nLocal87 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal86), (Object_141110BF0_1*)(&nLocal85));
    __m128 nLocal88 = nLocal60;
    __m128 nLocal89 = nLocal87;
    __m128 nLocal90 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal89), (Object_141110BF0_1*)(&nLocal88));
    __m128 nLocal91 = pLocal26->n30;
    __m128 nLocal92 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal91));
    __m128 nLocal93 = nLocal25;
    __m128 nLocal94 = pLocal26->n20;
    __m128 nLocal95 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal94));
    __m128 nLocal96 = nLocal95;
    __m128 nLocal97 = nLocal93;
    __m128 nLocal98 = nLocal96;
    __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
    __m128 nLocal100 = nLocal24;
    __m128 nLocal101 = pLocal26->n10;
    __m128 nLocal102 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal101));
    __m128 nLocal103 = nLocal102;
    __m128 nLocal104 = nLocal100;
    __m128 nLocal105 = nLocal103;
    __m128 nLocal106 = sub_00000001414DCC20(&nLocal105, &nLocal104);
    __m128 nLocal107 = nLocal23;
    __m128 nLocal108 = pLocal26->n00;
    __m128 nLocal109 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal108));
    __m128 nLocal110 = nLocal109;
    __m128 nLocal111 = nLocal107;
    __m128 nLocal112 = nLocal110;
    __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
    __m128 nLocal114 = nLocal106;
    __m128 nLocal115 = nLocal113;
    __m128 nLocal116 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal115), (Object_141110BF0_1*)(&nLocal114));
    __m128 nLocal117 = nLocal99;
    __m128 nLocal118 = nLocal116;
    __m128 nLocal119 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal118), (Object_141110BF0_1*)(&nLocal117));
    __m128 nLocal120 = nLocal92;
    __m128 nLocal121 = nLocal119;
    __m128 nLocal122 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal121), (Object_141110BF0_1*)(&nLocal120));
    __m128 nLocal123 = nLocal14;
    __m128 nLocal124 = sub_00000001414E7560((Object_1414E7560*)(&nLocal123));
    __m128 nLocal125 = nLocal58;
    __m128 nLocal126 = nLocal124;
    __m128 nLocal127 = sub_00000001414DCC20(&nLocal126, &nLocal125);
    nLocal58 = nLocal127;
    __m128 nLocal128 = nLocal14;
    __m128 nLocal129 = sub_00000001414E7590((Object_1414E7590*)(&nLocal128));
    __m128 nLocal130 = nLocal90;
    __m128 nLocal131 = nLocal129;
    __m128 nLocal132 = sub_00000001414DCC20(&nLocal131, &nLocal130);
    nLocal90 = nLocal132;
    __m128 nLocal133 = nLocal14;
    __m128 nLocal134 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal133));
    __m128 nLocal135 = nLocal122;
    __m128 nLocal136 = nLocal134;
    __m128 nLocal137 = sub_00000001414DCC20(&nLocal136, &nLocal135);
    nLocal122 = nLocal137;
    __m128 nLocal138 = nLocal122;
    __m128 nLocal139 = nLocal122;
    __m128 nLocal140 = sub_00000001414DCC20(&nLocal139, &nLocal138);
    __m128 nLocal141 = nLocal90;
    __m128 nLocal142 = nLocal90;
    __m128 nLocal143 = sub_00000001414DCC20(&nLocal142, &nLocal141);
    __m128 nLocal144 = nLocal140;
    __m128 nLocal145 = nLocal143;
    __m128 nLocal146 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal145), (Object_141110BF0_1*)(&nLocal144));
    __m128 nLocal147 = g_0000000145FECBE0;
    __m128 nLocal148 = nLocal146;
    __m128 nLocal149 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal148), (Object_141110BF0_1*)(&nLocal147));
    __m128 nLocal150 = nLocal149;
    __m128 nLocal151 = sub_0000000141804190(&nLocal150);
    __m128 nLocal152 = nLocal151;
    __m128 nLocal153 = nLocal146;
    __m128 nLocal154 = sub_00000001414DCC20(&nLocal153, &nLocal152);
    __m128 nLocal155 = nLocal12;
    __m128 nLocal156 = nLocal154;
    __m128 nLocal157 = sub_00000001414DCC20(&nLocal156, &nLocal155);
    __m128 nLocal158 = nLocal157;
    __m128 nLocal159 = nLocal58;
    __m128 nLocal160 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal159), (Object_141110BF0_1*)(&nLocal158));
    __m128 nLocal161 = nLocal8;
    __m128 nLocal162 = sub_00000001418004B0(&nLocal161);
    __m128 nLocal163 = nLocal8;
    __m128 nLocal164 = nLocal162;
    __m128 nLocal165 = nLocal160;
    __m128 nLocal166 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal165), (Object_141802A30*)(&nLocal164), (Object_141802A30_2*)(&nLocal163));
    nLocal160 = nLocal166;
    __m128 nLocal167 = nLocal8;
    __m128 nLocal168 = nLocal160;
    __m128 nLocal169 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal168), (Object_141110BF0_1*)(&nLocal167));
    __m128 nLocal170 = nLocal10;
    __m128 nLocal171 = nLocal169;
    __m128 nLocal172 = sub_00000001414DCC20(&nLocal171, &nLocal170);
    __m128 nLocal173 = nLocal172;
    __m128 nLocal174 = nLocal6;
    __m128 nLocal175 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal174), (Object_141110BF0_1*)(&nLocal173));
    __m128 nLocal176 = nLocal160;
    __m128 nLocal177 = nLocal58;
    __m128 nLocal178 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal177), (Object_141110BB0_1*)(&nLocal176));
    __m128 nLocal179 = nLocal178;
    __m128 nLocal180 = nLocal178;
    __m128 nLocal181 = sub_00000001414DCC20(&nLocal180, &nLocal179);
    __m128 nLocal182 = nLocal181;
    sub_0000000141801700((Object_141801700*)(&nLocal146), (Object_141801700_1*)(&nLocal182));
    __m128 nLocal183 = g_0000000145FECBE0;
    __m128 nLocal184 = nLocal146;
    __m128 nLocal185 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal184), (Object_141110BF0_1*)(&nLocal183));
    __m128 nLocal186 = nLocal185;
    __m128 nLocal187 = sub_0000000141804190(&nLocal186);
    __m128 nLocal188 = nLocal187;
    __m128 nLocal189 = nLocal178;
    __m128 nLocal190 = sub_00000001414DCC20(&nLocal189, &nLocal188);
    __m128 nLocal191 = nLocal187;
    __m128 nLocal192 = nLocal90;
    __m128 nLocal193 = sub_00000001414DCC20(&nLocal192, &nLocal191);
    __m128 nLocal194 = nLocal187;
    __m128 nLocal195 = nLocal122;
    __m128 nLocal196 = sub_00000001414DCC20(&nLocal195, &nLocal194);
    __m128 nLocal197 = nLocal196;
    __m128 nLocal198 = nLocal122;
    __m128 nLocal199 = sub_00000001414DCC20(&nLocal198, &nLocal197);
    __m128 nLocal200 = nLocal193;
    __m128 nLocal201 = nLocal90;
    __m128 nLocal202 = sub_00000001414DCC20(&nLocal201, &nLocal200);
    __m128 nLocal203 = nLocal190;
    __m128 nLocal204 = nLocal178;
    __m128 nLocal205 = sub_00000001414DCC20(&nLocal204, &nLocal203);
    __m128 nLocal206 = nLocal202;
    __m128 nLocal207 = nLocal205;
    __m128 nLocal208 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal207), (Object_141110BF0_1*)(&nLocal206));
    __m128 nLocal209 = nLocal199;
    __m128 nLocal210 = nLocal208;
    __m128 nLocal211 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal210), (Object_141110BF0_1*)(&nLocal209));
    __m128 nLocal212 = nLocal175;
    __m128 nLocal213 = nLocal211;
    __m128 nLocal214 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal213), (Object_141110BB0_1*)(&nLocal212));
    __m128 nLocal215 = g_0000000145FEB050;
    __m128 nLocal216 = nLocal214;
    if (dmGT(&nLocal216, &nLocal215))
    {
        return;
    }
    __m128 nLocal217 = g_0000000145FEB050;
    __m128 nLocal218 = nLocal214;
    __m128 nLocal219 = sub_0000000141123480((Object_141123480*)(&nLocal218), (Object_141123480_1*)(&nLocal217));
    nLocal214 = nLocal219;
    __m128 nLocal220 = nLocal190;
    __m128 nLocal221 = nLocal214;
    __m128 nLocal222 = sub_00000001414DCC20(&nLocal221, &nLocal220);
    __m128 nLocal223 = nLocal222;
    __m128 nLocal224 = nLocal58;
    __m128 nLocal225 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal224), (Object_141110BB0_1*)(&nLocal223));
    __m128 nLocal226 = nLocal193;
    __m128 nLocal227 = nLocal214;
    __m128 nLocal228 = sub_00000001414DCC20(&nLocal227, &nLocal226);
    __m128 nLocal229 = nLocal228;
    __m128 nLocal230 = nLocal90;
    __m128 nLocal231 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal230), (Object_141110BB0_1*)(&nLocal229));
    __m128 nLocal232 = nLocal196;
    __m128 nLocal233 = nLocal214;
    __m128 nLocal234 = sub_00000001414DCC20(&nLocal233, &nLocal232);
    __m128 nLocal235 = nLocal234;
    __m128 nLocal236 = nLocal122;
    __m128 nLocal237 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal236), (Object_141110BB0_1*)(&nLocal235));
    __m128 nLocal238 = pArg3->n180;
    __m128 nLocal239 = sub_00000001418041C0((Object_1418041C0*)(&nLocal238));
    __m128 nLocal240 = nLocal239;
    __m128 nLocal241 = pArg4->n00;
    __m128 nLocal242 = sub_00000001414DCC20(&nLocal241, &nLocal240);
    Object_1417E2A70_4* pLocal243 = (Object_1417E2A70_4*)(&pArg3->n80);
    Object_1417E2A70_5* pLocal244 = (Object_1417E2A70_5*)(&pArg3->nC0);
    __m128 nLocal245 = nLocal13;
    __m128 nLocal246 = sub_00000001414E7560((Object_1414E7560*)(&nLocal245));
    __m128 nLocal247 = nLocal225;
    __m128 nLocal248 = nLocal246;
    __m128 nLocal249 = sub_00000001414DCC20(&nLocal248, &nLocal247);
    __m128 nLocal250 = nLocal13;
    __m128 nLocal251 = sub_00000001414E7590((Object_1414E7590*)(&nLocal250));
    __m128 nLocal252 = nLocal231;
    __m128 nLocal253 = nLocal251;
    __m128 nLocal254 = sub_00000001414DCC20(&nLocal253, &nLocal252);
    __m128 nLocal255 = nLocal13;
    __m128 nLocal256 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal255));
    __m128 nLocal257 = nLocal237;
    __m128 nLocal258 = nLocal256;
    __m128 nLocal259 = sub_00000001414DCC20(&nLocal258, &nLocal257);
    __m128 nLocal260 = pLocal243->n30;
    __m128 nLocal261 = sub_00000001414E7560((Object_1414E7560*)(&nLocal260));
    __m128 nLocal262 = pLocal243->n20;
    __m128 nLocal263 = sub_00000001414E7560((Object_1414E7560*)(&nLocal262));
    __m128 nLocal264 = nLocal259;
    __m128 nLocal265 = nLocal263;
    __m128 nLocal266 = sub_00000001414DCC20(&nLocal265, &nLocal264);
    __m128 nLocal267 = pLocal243->n10;
    __m128 nLocal268 = sub_00000001414E7560((Object_1414E7560*)(&nLocal267));
    __m128 nLocal269 = nLocal254;
    __m128 nLocal270 = nLocal268;
    __m128 nLocal271 = sub_00000001414DCC20(&nLocal270, &nLocal269);
    __m128 nLocal272 = pLocal243->n00;
    __m128 nLocal273 = sub_00000001414E7560((Object_1414E7560*)(&nLocal272));
    __m128 nLocal274 = nLocal249;
    __m128 nLocal275 = nLocal273;
    __m128 nLocal276 = sub_00000001414DCC20(&nLocal275, &nLocal274);
    __m128 nLocal277 = nLocal271;
    __m128 nLocal278 = nLocal276;
    __m128 nLocal279 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal278), (Object_141110BF0_1*)(&nLocal277));
    __m128 nLocal280 = nLocal266;
    __m128 nLocal281 = nLocal279;
    __m128 nLocal282 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal281), (Object_141110BF0_1*)(&nLocal280));
    __m128 nLocal283 = nLocal261;
    __m128 nLocal284 = nLocal282;
    __m128 nLocal285 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal284), (Object_141110BF0_1*)(&nLocal283));
    __m128 nLocal286 = pLocal243->n30;
    __m128 nLocal287 = sub_00000001414E7590((Object_1414E7590*)(&nLocal286));
    __m128 nLocal288 = pLocal243->n20;
    __m128 nLocal289 = sub_00000001414E7590((Object_1414E7590*)(&nLocal288));
    __m128 nLocal290 = nLocal259;
    __m128 nLocal291 = nLocal289;
    __m128 nLocal292 = sub_00000001414DCC20(&nLocal291, &nLocal290);
    __m128 nLocal293 = pLocal243->n10;
    __m128 nLocal294 = sub_00000001414E7590((Object_1414E7590*)(&nLocal293));
    __m128 nLocal295 = nLocal254;
    __m128 nLocal296 = nLocal294;
    __m128 nLocal297 = sub_00000001414DCC20(&nLocal296, &nLocal295);
    __m128 nLocal298 = pLocal243->n00;
    __m128 nLocal299 = sub_00000001414E7590((Object_1414E7590*)(&nLocal298));
    __m128 nLocal300 = nLocal249;
    __m128 nLocal301 = nLocal299;
    __m128 nLocal302 = sub_00000001414DCC20(&nLocal301, &nLocal300);
    __m128 nLocal303 = nLocal297;
    __m128 nLocal304 = nLocal302;
    __m128 nLocal305 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal304), (Object_141110BF0_1*)(&nLocal303));
    __m128 nLocal306 = nLocal292;
    __m128 nLocal307 = nLocal305;
    __m128 nLocal308 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal307), (Object_141110BF0_1*)(&nLocal306));
    __m128 nLocal309 = nLocal287;
    __m128 nLocal310 = nLocal308;
    __m128 nLocal311 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal310), (Object_141110BF0_1*)(&nLocal309));
    __m128 nLocal312 = pLocal243->n30;
    __m128 nLocal313 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal312));
    __m128 nLocal314 = pLocal243->n20;
    __m128 nLocal315 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal314));
    __m128 nLocal316 = nLocal259;
    __m128 nLocal317 = nLocal315;
    __m128 nLocal318 = sub_00000001414DCC20(&nLocal317, &nLocal316);
    __m128 nLocal319 = pLocal243->n10;
    __m128 nLocal320 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal319));
    __m128 nLocal321 = nLocal254;
    __m128 nLocal322 = nLocal320;
    __m128 nLocal323 = sub_00000001414DCC20(&nLocal322, &nLocal321);
    __m128 nLocal324 = pLocal243->n00;
    __m128 nLocal325 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal324));
    __m128 nLocal326 = nLocal249;
    __m128 nLocal327 = nLocal325;
    __m128 nLocal328 = sub_00000001414DCC20(&nLocal327, &nLocal326);
    __m128 nLocal329 = nLocal323;
    __m128 nLocal330 = nLocal328;
    __m128 nLocal331 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal330), (Object_141110BF0_1*)(&nLocal329));
    __m128 nLocal332 = nLocal318;
    __m128 nLocal333 = nLocal331;
    __m128 nLocal334 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal333), (Object_141110BF0_1*)(&nLocal332));
    __m128 nLocal335 = nLocal313;
    __m128 nLocal336 = nLocal334;
    __m128 nLocal337 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal336), (Object_141110BF0_1*)(&nLocal335));
    __m128 nLocal338 = pLocal244->n30;
    __m128 nLocal339 = sub_00000001414E7560((Object_1414E7560*)(&nLocal338));
    __m128 nLocal340 = pLocal244->n20;
    __m128 nLocal341 = sub_00000001414E7560((Object_1414E7560*)(&nLocal340));
    __m128 nLocal342 = nLocal259;
    __m128 nLocal343 = nLocal341;
    __m128 nLocal344 = sub_00000001414DCC20(&nLocal343, &nLocal342);
    __m128 nLocal345 = pLocal244->n10;
    __m128 nLocal346 = sub_00000001414E7560((Object_1414E7560*)(&nLocal345));
    __m128 nLocal347 = nLocal254;
    __m128 nLocal348 = nLocal346;
    __m128 nLocal349 = sub_00000001414DCC20(&nLocal348, &nLocal347);
    __m128 nLocal350 = pLocal244->n00;
    __m128 nLocal351 = sub_00000001414E7560((Object_1414E7560*)(&nLocal350));
    __m128 nLocal352 = nLocal249;
    __m128 nLocal353 = nLocal351;
    __m128 nLocal354 = sub_00000001414DCC20(&nLocal353, &nLocal352);
    __m128 nLocal355 = nLocal349;
    __m128 nLocal356 = nLocal354;
    __m128 nLocal357 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal356), (Object_141110BF0_1*)(&nLocal355));
    __m128 nLocal358 = nLocal344;
    __m128 nLocal359 = nLocal357;
    __m128 nLocal360 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal359), (Object_141110BF0_1*)(&nLocal358));
    __m128 nLocal361 = nLocal339;
    __m128 nLocal362 = nLocal360;
    __m128 nLocal363 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal362), (Object_141110BF0_1*)(&nLocal361));
    __m128 nLocal364 = pLocal244->n30;
    __m128 nLocal365 = sub_00000001414E7590((Object_1414E7590*)(&nLocal364));
    __m128 nLocal366 = pLocal244->n20;
    __m128 nLocal367 = sub_00000001414E7590((Object_1414E7590*)(&nLocal366));
    __m128 nLocal368 = nLocal259;
    __m128 nLocal369 = nLocal367;
    __m128 nLocal370 = sub_00000001414DCC20(&nLocal369, &nLocal368);
    __m128 nLocal371 = pLocal244->n10;
    __m128 nLocal372 = sub_00000001414E7590((Object_1414E7590*)(&nLocal371));
    __m128 nLocal373 = nLocal254;
    __m128 nLocal374 = nLocal372;
    __m128 nLocal375 = sub_00000001414DCC20(&nLocal374, &nLocal373);
    __m128 nLocal376 = pLocal244->n00;
    __m128 nLocal377 = sub_00000001414E7590((Object_1414E7590*)(&nLocal376));
    __m128 nLocal378 = nLocal249;
    __m128 nLocal379 = nLocal377;
    __m128 nLocal380 = sub_00000001414DCC20(&nLocal379, &nLocal378);
    __m128 nLocal381 = nLocal375;
    __m128 nLocal382 = nLocal380;
    __m128 nLocal383 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal382), (Object_141110BF0_1*)(&nLocal381));
    __m128 nLocal384 = nLocal370;
    __m128 nLocal385 = nLocal383;
    __m128 nLocal386 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal385), (Object_141110BF0_1*)(&nLocal384));
    __m128 nLocal387 = nLocal365;
    __m128 nLocal388 = nLocal386;
    __m128 nLocal389 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal388), (Object_141110BF0_1*)(&nLocal387));
    __m128 nLocal390 = pLocal244->n30;
    __m128 nLocal391 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal390));
    __m128 nLocal392 = pLocal244->n20;
    __m128 nLocal393 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal392));
    __m128 nLocal394 = nLocal259;
    __m128 nLocal395 = nLocal393;
    __m128 nLocal396 = sub_00000001414DCC20(&nLocal395, &nLocal394);
    __m128 nLocal397 = pLocal244->n10;
    __m128 nLocal398 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal397));
    __m128 nLocal399 = nLocal254;
    __m128 nLocal400 = nLocal398;
    __m128 nLocal401 = sub_00000001414DCC20(&nLocal400, &nLocal399);
    __m128 nLocal402 = pLocal244->n00;
    __m128 nLocal403 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal402));
    __m128 nLocal404 = nLocal249;
    __m128 nLocal405 = nLocal403;
    __m128 nLocal406 = sub_00000001414DCC20(&nLocal405, &nLocal404);
    __m128 nLocal407 = nLocal401;
    __m128 nLocal408 = nLocal406;
    __m128 nLocal409 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal408), (Object_141110BF0_1*)(&nLocal407));
    __m128 nLocal410 = nLocal396;
    __m128 nLocal411 = nLocal409;
    __m128 nLocal412 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal411), (Object_141110BF0_1*)(&nLocal410));
    __m128 nLocal413 = nLocal391;
    __m128 nLocal414 = nLocal412;
    __m128 nLocal415 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal414), (Object_141110BF0_1*)(&nLocal413));
    __m128 nLocal416 = nLocal23;
    __m128 nLocal417 = nLocal363;
    __m128 nLocal418 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal417), (Object_141110BB0_1*)(&nLocal416));
    __m128 nLocal419 = nLocal24;
    __m128 nLocal420 = nLocal389;
    __m128 nLocal421 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal420), (Object_141110BB0_1*)(&nLocal419));
    __m128 nLocal422 = nLocal25;
    __m128 nLocal423 = nLocal415;
    __m128 nLocal424 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal423), (Object_141110BB0_1*)(&nLocal422));
    __m128 nLocal425 = nLocal424;
    __m128 nLocal426 = nLocal424;
    __m128 nLocal427 = sub_00000001414DCC20(&nLocal426, &nLocal425);
    __m128 nLocal428 = nLocal421;
    __m128 nLocal429 = nLocal421;
    __m128 nLocal430 = sub_00000001414DCC20(&nLocal429, &nLocal428);
    __m128 nLocal431 = nLocal418;
    __m128 nLocal432 = nLocal418;
    __m128 nLocal433 = sub_00000001414DCC20(&nLocal432, &nLocal431);
    __m128 nLocal434 = nLocal430;
    __m128 nLocal435 = nLocal433;
    __m128 nLocal436 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal435), (Object_141110BF0_1*)(&nLocal434));
    __m128 nLocal437 = nLocal427;
    __m128 nLocal438 = nLocal436;
    __m128 nLocal439 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal438), (Object_141110BF0_1*)(&nLocal437));
    __m128 nLocal440 = g_0000000145FECBE0;
    __m128 nLocal441 = nLocal439;
    __m128 nLocal442 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal441), (Object_141110BF0_1*)(&nLocal440));
    __m128 nLocal443 = nLocal442;
    __m128 nLocal444 = sub_0000000141804190(&nLocal443);
    __m128 nLocal445 = nLocal418;
    __m128 nLocal446 = nLocal444;
    __m128 nLocal447 = sub_00000001414DCC20(&nLocal446, &nLocal445);
    __m128 nLocal448 = nLocal421;
    __m128 nLocal449 = nLocal444;
    __m128 nLocal450 = sub_00000001414DCC20(&nLocal449, &nLocal448);
    __m128 nLocal451 = nLocal424;
    __m128 nLocal452 = nLocal444;
    __m128 nLocal453 = sub_00000001414DCC20(&nLocal452, &nLocal451);
    __m128 nLocal454 = nLocal453;
    __m128 nLocal455 = nLocal424;
    __m128 nLocal456 = sub_00000001414DCC20(&nLocal455, &nLocal454);
    __m128 nLocal457 = nLocal450;
    __m128 nLocal458 = nLocal421;
    __m128 nLocal459 = sub_00000001414DCC20(&nLocal458, &nLocal457);
    __m128 nLocal460 = nLocal447;
    __m128 nLocal461 = nLocal418;
    __m128 nLocal462 = sub_00000001414DCC20(&nLocal461, &nLocal460);
    __m128 nLocal463 = nLocal459;
    __m128 nLocal464 = nLocal462;
    __m128 nLocal465 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal464), (Object_141110BF0_1*)(&nLocal463));
    __m128 nLocal466 = nLocal456;
    __m128 nLocal467 = nLocal465;
    __m128 nLocal468 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal467), (Object_141110BF0_1*)(&nLocal466));
    __m128 nLocal469 = g_0000000145FEB050;
    __m128 nLocal470 = nLocal468;
#line 1933 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmGE(&nLocal470, &nLocal469), "dmGE(dn, bcVec4A_Zero)");
    __m128 nLocal471 = ((__m128*)pArg1->p110)[nLocal1];
    __m128 nLocal472 = ((__m128*)pArg1->p110)[nLocal2];
    __m128 nLocal473 = ((__m128*)pArg1->p110)[nLocal3];
    __m128 nLocal474 = ((__m128*)pArg1->p110)[nLocal4];
    __m128 nLocal475 = nLocal474;
    __m128 nLocal476 = nLocal473;
    __m128 nLocal477 = nLocal472;
    __m128 nLocal478 = nLocal471;
    __m128 nLocal480;
    __m128 nLocal481;
    __m128 nLocal479;
    sub_00000001417D5520((Object_1417D5520_4*)(&nLocal479), (Object_1417D5520_5*)(&nLocal480), (Object_1417D5520_6*)(&nLocal481), (Object_1417D5520*)(&nLocal478), (Object_1417D5520_2*)(&nLocal477), (Object_1417D5520_1*)(&nLocal476), (Object_1417D5520_3*)(&nLocal475));
    __m128 nLocal482 = nLocal479;
    __m128 nLocal483 = nLocal285;
    __m128 nLocal484 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal483), (Object_141110BB0_1*)(&nLocal482));
    __m128 nLocal485 = nLocal480;
    __m128 nLocal486 = nLocal311;
    __m128 nLocal487 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal486), (Object_141110BB0_1*)(&nLocal485));
    __m128 nLocal488 = nLocal481;
    __m128 nLocal489 = nLocal337;
    __m128 nLocal490 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal489), (Object_141110BB0_1*)(&nLocal488));
    __m128 nLocal491 = nLocal453;
    __m128 nLocal492 = nLocal490;
    __m128 nLocal493 = sub_00000001414DCC20(&nLocal492, &nLocal491);
    __m128 nLocal494 = nLocal450;
    __m128 nLocal495 = nLocal487;
    __m128 nLocal496 = sub_00000001414DCC20(&nLocal495, &nLocal494);
    __m128 nLocal497 = nLocal447;
    __m128 nLocal498 = nLocal484;
    __m128 nLocal499 = sub_00000001414DCC20(&nLocal498, &nLocal497);
    __m128 nLocal500 = nLocal496;
    __m128 nLocal501 = nLocal499;
    __m128 nLocal502 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal501), (Object_141110BF0_1*)(&nLocal500));
    __m128 nLocal503 = nLocal493;
    __m128 nLocal504 = nLocal502;
    __m128 nLocal505 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal504), (Object_141110BF0_1*)(&nLocal503));
    __m128 nLocal506 = nLocal447;
    __m128 nLocal507 = nLocal505;
    __m128 nLocal508 = sub_00000001414DCC20(&nLocal507, &nLocal506);
    __m128 nLocal509 = nLocal508;
    __m128 nLocal510 = nLocal484;
    __m128 nLocal511 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal510), (Object_141110BB0_1*)(&nLocal509));
    __m128 nLocal512 = nLocal450;
    __m128 nLocal513 = nLocal505;
    __m128 nLocal514 = sub_00000001414DCC20(&nLocal513, &nLocal512);
    __m128 nLocal515 = nLocal514;
    __m128 nLocal516 = nLocal487;
    __m128 nLocal517 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal516), (Object_141110BB0_1*)(&nLocal515));
    __m128 nLocal518 = nLocal453;
    __m128 nLocal519 = nLocal505;
    __m128 nLocal520 = sub_00000001414DCC20(&nLocal519, &nLocal518);
    __m128 nLocal521 = nLocal520;
    __m128 nLocal522 = nLocal490;
    __m128 nLocal523 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal522), (Object_141110BB0_1*)(&nLocal521));
    __m128 nLocal524 = nLocal523;
    __m128 nLocal525 = nLocal523;
    __m128 nLocal526 = sub_00000001414DCC20(&nLocal525, &nLocal524);
    __m128 nLocal527 = nLocal517;
    __m128 nLocal528 = nLocal517;
    __m128 nLocal529 = sub_00000001414DCC20(&nLocal528, &nLocal527);
    __m128 nLocal530 = nLocal511;
    __m128 nLocal531 = nLocal511;
    __m128 nLocal532 = sub_00000001414DCC20(&nLocal531, &nLocal530);
    __m128 nLocal533 = nLocal529;
    __m128 nLocal534 = nLocal532;
    __m128 nLocal535 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal534), (Object_141110BF0_1*)(&nLocal533));
    __m128 nLocal536 = nLocal526;
    __m128 nLocal537 = nLocal535;
    __m128 nLocal538 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal537), (Object_141110BF0_1*)(&nLocal536));
    __m128 nLocal539 = g_0000000145FECBE0;
    __m128 nLocal540 = nLocal538;
    __m128 nLocal541 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal540), (Object_141110BF0_1*)(&nLocal539));
    __m128 nLocal542 = nLocal541;
    __m128 nLocal543 = sub_0000000141804190(&nLocal542);
    __m128 nLocal544 = g_0000000145FEB060;
    __m128 nLocal545 = nLocal468;
    __m128 nLocal546 = nLocal242;
    __m128 nLocal547 = sub_00000001414DCC20(&nLocal546, &nLocal545);
    __m128 nLocal548 = nLocal543;
    __m128 nLocal549 = nLocal547;
    __m128 nLocal550 = sub_00000001414DCC20(&nLocal549, &nLocal548);
    __m128 nLocal551 = nLocal550;
    __m128 nLocal552 = nLocal544;
    __m128 nLocal553 = nLocal551;
    __m128 nLocal554 = sub_0000000141123480((Object_141123480*)(&nLocal553), (Object_141123480_1*)(&nLocal552));
    __m128 nLocal555 = nLocal511;
    __m128 nLocal556 = nLocal554;
    __m128 nLocal557 = sub_00000001414DCC20(&nLocal556, &nLocal555);
    __m128 nLocal558 = nLocal557;
    __m128 nLocal559 = nLocal363;
    __m128 nLocal560 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal559), (Object_141110BB0_1*)(&nLocal558));
    nLocal363 = nLocal560;
    __m128 nLocal561 = nLocal517;
    __m128 nLocal562 = nLocal554;
    __m128 nLocal563 = sub_00000001414DCC20(&nLocal562, &nLocal561);
    __m128 nLocal564 = nLocal563;
    __m128 nLocal565 = nLocal389;
    __m128 nLocal566 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal565), (Object_141110BB0_1*)(&nLocal564));
    nLocal389 = nLocal566;
    __m128 nLocal567 = nLocal523;
    __m128 nLocal568 = nLocal554;
    __m128 nLocal569 = sub_00000001414DCC20(&nLocal568, &nLocal567);
    __m128 nLocal570 = nLocal569;
    __m128 nLocal571 = nLocal415;
    __m128 nLocal572 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal571), (Object_141110BB0_1*)(&nLocal570));
    nLocal415 = nLocal572;
    __m128 nLocal573 = nLocal415;
    __m128 nLocal574 = nLocal389;
    __m128 nLocal575 = nLocal363;
    sub_00000001417D5650((Object_1417D5650_3*)(&nLocal15), (Object_1417D5650_4*)(&nLocal16), (Object_1417D5650_5*)(&nLocal17), (Object_1417D5650_6*)(&nLocal18), (Object_1417D5650*)(&nLocal575), (Object_1417D5650_1*)(&nLocal574), (Object_1417D5650_2*)(&nLocal573));
    ((__m128*)pArg1->p108)[nLocal1] = nLocal15;
    ((__m128*)pArg1->p108)[nLocal2] = nLocal16;
    ((__m128*)pArg1->p108)[nLocal3] = nLocal17;
    ((__m128*)pArg1->p108)[nLocal4] = nLocal18;
}

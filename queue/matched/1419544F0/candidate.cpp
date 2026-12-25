// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406EA990;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7350;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_1419544F0;
struct Object_1419544F0_1;
struct Object_1419544F0_2;
struct Object_1419544F0_3;
struct Object_1419544F0_4;
struct Object_1419544F0_5;
struct Object_1419544F0_6;
struct Object_1419544F0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x2C];
};
struct Object_1419544F0
{
    char _unk0x00[0x10];
    Object_1419544F0_4 a10[3];
    char _unk0xA0[0x20];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_1419544F0_1
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};
struct Object_1419544F0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1419544F0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_1419544F0_5
{
    __m128 n00;                         // 0x00
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    float f18;                          // 0x18
    char _unk0x1C[0x14];
    unsigned char n30;                  // 0x30
};
struct Object_1419544F0_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

extern __m128 g_0000000146004300;   // 0x0000000146004300
extern __m128 g_0000000146004310;   // 0x0000000146004310
extern __m128 g_0000000146004320;   // 0x0000000146004320
extern __m128 g_00000001460043A0;   // 0x00000001460043A0
extern __m128 g_00000001460043D0;   // 0x00000001460043D0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 sub_00000001414E7B20(void*, void*, void*, void*);   // 0x00000001414E7B20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
bool dmEQ(void*, void*);   // 0x00000001418043C0
bool dmEQZ(void*);   // 0x0000000141804430
bool dmGE(void*, void*);   // 0x0000000141804570
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLE(void*, void*);   // 0x0000000141804DA0
bool dmLT(void*, void*);   // 0x0000000141804E10
bool dmLTZ(void*);   // 0x0000000141804E80
__m128 sub_0000000141805E40(void*, void*);   // 0x0000000141805E40
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0
bool dmLEZ(void*);   // 0x0000000141893E30
__m128 sub_00000001419577D0(void*);   // 0x00000001419577D0

// 0x00000001419544F0
void sub_00000001419544F0(Object_1419544F0* pArg1, Object_1419544F0_2* pArg2, Object_1419544F0_3* pArg3)
{
    pArg1->nF6 = 0;
    ((Object_1419544F0_1*)pArg1)[0].p10 = 0;
    ((Object_1419544F0_1*)pArg1)[1].p10 = 0;
    __m128 aLocal2[] = { pArg2->n00, pArg2->n10 };
    __m128 aLocal6[] = { pArg3->n00, pArg3->n10 };
    __m128 nLocal1 = aLocal2[0];
    __m128 nLocal3 = aLocal2[1];
    __m128 nLocal4 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal3), (Object_141110BB0_1*)(&nLocal1));
    __m128 nLocal5 = aLocal6[0];
    __m128 nLocal7 = aLocal6[1];
    __m128 nLocal8 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal7), (Object_141110BB0_1*)(&nLocal5));
    __m128 nLocal9 = bcDot3(nLocal4, nLocal4);
    __m128 nLocal10 = bcDot3(nLocal8, nLocal8);
    __m128 nLocal11 = bcDot3(nLocal4, nLocal8);
    __m128 nLocal12 = aLocal6[0];
    __m128 nLocal13 = aLocal2[0];
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    __m128 nLocal15 = bcDot3(nLocal14, nLocal4);
    __m128 nLocal16 = bcDot3(nLocal14, nLocal8);
    __m128 nLocal17 = sub_0000000141123A60(pArg2->f20);
    __m128 nLocal18 = sub_0000000141123A60(pArg3->f20);
    __m128 nLocal19 = nLocal18;
    __m128 nLocal20 = nLocal17;
    __m128 nLocal21 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal20), (Object_141110BF0_1*)(&nLocal19));
    __m128 nLocal22 = nLocal9;
    bool nLocal23 = !bcIsZeroSafe3((Object_1414E7350*)(&nLocal22));
    __m128 nLocal24 = nLocal10;
    bool degenerateB = !bcIsZeroSafe3((Object_1414E7350*)(&nLocal24));
    if (nLocal23 || degenerateB)
    {
        __m128 nLocal26;
        __m128 nLocal27;
        if (nLocal23)
        {
            if (degenerateB)
            {
                nLocal26 = aLocal2[0];
                nLocal27 = aLocal6[0];
            }
            else
            {
                __m128 nLocal28 = g_0000000146004310;
                __m128 nLocal29 = g_0000000146004300;
                __m128 nLocal30 = nLocal10;
                __m128 nLocal31 = nLocal16;
                __m128 nLocal32 = bcSplat((Object_1418004F0*)(&nLocal31), (Object_1418004F0_1*)(&nLocal30));
                __m128 nLocal33 = nLocal32;
                __m128 nLocal34 = nLocal28;
                __m128 nLocal35 = nLocal29;
                __m128 nLocal36 = nLocal33;
                __m128 nLocal37 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal36), (Object_141802A30*)(&nLocal35), (Object_141802A30_2*)(&nLocal34));
                nLocal26 = aLocal2[0];
                __m128 nLocal38 = nLocal8;
                __m128 nLocal39 = nLocal37;
                __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
                __m128 nLocal41 = nLocal40;
                __m128 nLocal42 = aLocal6[0];
                __m128 nLocal43 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal42), (Object_141110BF0_1*)(&nLocal41));
                nLocal27 = nLocal43;
            }
        }
        else
        {
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\cc_manifold.cpp"
            D2_ASSERT_TEXT(degenerateB, "degenerateB");
            __m128 nLocal44 = g_0000000146004310;
            __m128 nLocal45 = g_0000000146004300;
            __m128 nLocal46 = nLocal15;
            __m128 nLocal47 = sub_00000001418004B0(&nLocal46);
            __m128 nLocal48 = nLocal9;
            __m128 nLocal49 = nLocal47;
            __m128 nLocal50 = bcSplat((Object_1418004F0*)(&nLocal49), (Object_1418004F0_1*)(&nLocal48));
            __m128 nLocal51 = nLocal50;
            __m128 nLocal52 = nLocal44;
            __m128 nLocal53 = nLocal45;
            __m128 nLocal54 = nLocal51;
            __m128 nLocal55 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal54), (Object_141802A30*)(&nLocal53), (Object_141802A30_2*)(&nLocal52));
            __m128 nLocal56 = nLocal4;
            __m128 nLocal57 = nLocal55;
            __m128 nLocal58 = sub_00000001414DCC20(&nLocal57, &nLocal56);
            __m128 nLocal59 = nLocal58;
            __m128 nLocal60 = aLocal2[0];
            __m128 nLocal61 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal60), (Object_141110BF0_1*)(&nLocal59));
            nLocal26 = nLocal61;
            nLocal27 = aLocal6[0];
        }
        __m128 nLocal62 = nLocal26;
        __m128 nLocal63 = nLocal27;
        __m128 nLocal64 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal63), (Object_141110BB0_1*)(&nLocal62));
        __m128 nLocal65 = nLocal64;
        __m128 nLocal66 = bcLenSquared3((Object_1406EA990*)(&nLocal65));
        __m128 nLocal67 = nLocal21;
        __m128 nLocal68 = nLocal21;
        __m128 nLocal69 = sub_00000001414DCC20(&nLocal68, &nLocal67);
        __m128 nLocal70 = nLocal69;
        __m128 nLocal71 = nLocal66;
        if (dmLE(&nLocal71, &nLocal70))
        {
            __m128 nLocal72 = nLocal66;
            __m128 nLocal73 = sub_00000001418371E0(&nLocal72);
            __m128 nLocal74 = g_0000000146004320;
            __m128 nLocal75 = nLocal26;
            __m128 nLocal76 = nLocal27;
            __m128 nLocal77 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal76), (Object_141110BB0_1*)(&nLocal75));
            __m128 nLocal78 = nLocal66;
            __m128 nLocal79 = nLocal77;
            __m128 nLocal80 = sub_0000000141805E40(&nLocal79, &nLocal78);
            __m128 nLocal81 = nLocal80;
            __m128 nLocal82 = nLocal74;
            __m128 nLocal83 = nLocal81;
            __m128 nLocal84 = g_00000001460043D0;
            __m128 nLocal85 = nLocal66;
            __m128 nLocal86 = sub_00000001414E7B20(&nLocal85, &nLocal84, &nLocal83, &nLocal82);
            pArg1->nC0 = nLocal86;
            pArg1->nF6 = 1;
            __m128 nLocal87 = pArg1->nC0;
            __m128 nLocal88 = nLocal73;
            __m128 nLocal89 = nLocal17;
            __m128 nLocal90 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal89), (Object_141110BF0_1*)(&nLocal88));
            __m128 nLocal91 = nLocal18;
            __m128 nLocal92 = nLocal90;
            __m128 nLocal93 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal92), (Object_141110BB0_1*)(&nLocal91));
            __m128 nLocal94 = nLocal93;
            __m128 nLocal95 = g_00000001460043A0;
            __m128 nLocal96 = sub_00000001414DCC20(&nLocal95, &nLocal94);
            __m128 nLocal97 = nLocal96;
            __m128 nLocal98 = nLocal87;
            __m128 nLocal99 = nLocal97;
            __m128 nLocal100 = sub_00000001414DCC20(&nLocal99, &nLocal98);
            __m128 nLocal101 = nLocal100;
            __m128 nLocal102 = nLocal26;
            __m128 nLocal103 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal102), (Object_141110BF0_1*)(&nLocal101));
            ((Object_1419544F0_1*)pArg1)[0].n00 = nLocal103;
            __m128 nLocal104 = nLocal21;
            __m128 nLocal105 = nLocal73;
            __m128 nLocal106 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal105), (Object_141110BB0_1*)(&nLocal104));
            __m128 nLocal107 = nLocal106;
            ((Object_1419544F0_1*)pArg1)[0].f18 = bcGetX(&nLocal107);
        }
        return;
    }
    __m128 nLocal108 = nLocal10;
    __m128 nLocal109 = nLocal9;
    __m128 nLocal110 = sub_00000001414DCC20(&nLocal109, &nLocal108);
    __m128 nLocal111 = nLocal11;
    __m128 nLocal112 = nLocal11;
    __m128 nLocal113 = sub_00000001414DCC20(&nLocal112, &nLocal111);
    __m128 nLocal114 = nLocal110;
    __m128 nLocal115 = nLocal113;
    __m128 nLocal116 = bcSplat((Object_1418004F0*)(&nLocal115), (Object_1418004F0_1*)(&nLocal114));
    __m128 nLocal117 = sub_0000000141123A60(0.999390841f);
    __m128 nLocal118 = sub_0000000141123A60(0.999390841f);
    __m128 nLocal119 = nLocal117;
    __m128 nLocal120 = nLocal118;
    __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
    __m128 nLocal122 = nLocal121;
    __m128 nLocal123 = nLocal116;
    if (dmLT(&nLocal123, &nLocal122))
    {
        __m128 nLocal124 = nLocal9;
        __m128 nLocal125 = sub_00000001419577D0(&nLocal124);
        __m128 nLocal126 = nLocal125;
        __m128 nLocal127 = nLocal4;
        __m128 nLocal128 = sub_00000001414DCC20(&nLocal127, &nLocal126);
        __m128 nLocal129 = nLocal10;
        __m128 nLocal130 = nLocal8;
        __m128 nLocal131 = sub_0000000141805E40(&nLocal130, &nLocal129);
        __m128 nLocal132 = bcDot3(nLocal128, nLocal131);
        __m128 nLocal133 = bcDot3(nLocal14, nLocal128);
        __m128 nLocal134 = bcDot3(nLocal14, nLocal131);
        __m128 nLocal135 = g_0000000146004310;
        __m128 nLocal136 = g_0000000146004300;
        __m128 nLocal137 = nLocal116;
        __m128 nLocal138 = g_0000000146004310;
        __m128 nLocal139 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal138), (Object_141110BB0_1*)(&nLocal137));
        __m128 nLocal140 = nLocal132;
        __m128 nLocal141 = nLocal134;
        __m128 nLocal142 = sub_00000001414DCC20(&nLocal141, &nLocal140);
        __m128 nLocal143 = nLocal133;
        __m128 nLocal144 = nLocal142;
        __m128 nLocal145 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal144), (Object_141110BB0_1*)(&nLocal143));
        __m128 nLocal146 = nLocal145;
        __m128 nLocal147 = nLocal125;
        __m128 nLocal148 = sub_00000001414DCC20(&nLocal147, &nLocal146);
        __m128 nLocal149 = nLocal139;
        __m128 nLocal150 = nLocal148;
        __m128 nLocal151 = bcSplat((Object_1418004F0*)(&nLocal150), (Object_1418004F0_1*)(&nLocal149));
        __m128 nLocal152 = nLocal151;
        __m128 nLocal153 = nLocal135;
        __m128 nLocal154 = nLocal136;
        __m128 nLocal155 = nLocal152;
        __m128 nLocal156 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal155), (Object_141802A30*)(&nLocal154), (Object_141802A30_2*)(&nLocal153));
        __m128 nLocal157 = nLocal156;
        __m128 nLocal158 = nLocal11;
        __m128 nLocal159 = sub_00000001414DCC20(&nLocal158, &nLocal157);
        __m128 nLocal160 = nLocal16;
        __m128 nLocal161 = nLocal159;
        __m128 nLocal162 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal161), (Object_141110BF0_1*)(&nLocal160));
        __m128 nLocal163 = nLocal10;
        __m128 nLocal164 = nLocal162;
        __m128 nLocal165 = bcSplat((Object_1418004F0*)(&nLocal164), (Object_1418004F0_1*)(&nLocal163));
        __m128 nLocal166 = nLocal165;
        if (dmLTZ(&nLocal166))
        {
            __m128 nLocal167 = g_0000000146004310;
            __m128 nLocal168 = g_0000000146004300;
            __m128 nLocal169 = nLocal15;
            __m128 nLocal170 = sub_00000001418004B0(&nLocal169);
            __m128 nLocal171 = nLocal9;
            __m128 nLocal172 = nLocal170;
            __m128 nLocal173 = bcSplat((Object_1418004F0*)(&nLocal172), (Object_1418004F0_1*)(&nLocal171));
            __m128 nLocal174 = nLocal173;
            __m128 nLocal175 = nLocal167;
            __m128 nLocal176 = nLocal168;
            __m128 nLocal177 = nLocal174;
            __m128 nLocal178 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal177), (Object_141802A30*)(&nLocal176), (Object_141802A30_2*)(&nLocal175));
            nLocal156 = nLocal178;
            nLocal165 = g_0000000146004300;
        }
        else
        {
            __m128 nLocal179 = g_0000000146004310;
            __m128 nLocal180 = nLocal165;
            if (dmGT(&nLocal180, &nLocal179))
            {
                __m128 nLocal181 = g_0000000146004310;
                __m128 nLocal182 = g_0000000146004300;
                __m128 nLocal183 = nLocal15;
                __m128 nLocal184 = nLocal11;
                __m128 nLocal185 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal184), (Object_141110BB0_1*)(&nLocal183));
                __m128 nLocal186 = nLocal9;
                __m128 nLocal187 = nLocal185;
                __m128 nLocal188 = bcSplat((Object_1418004F0*)(&nLocal187), (Object_1418004F0_1*)(&nLocal186));
                __m128 nLocal189 = nLocal188;
                __m128 nLocal190 = nLocal181;
                __m128 nLocal191 = nLocal182;
                __m128 nLocal192 = nLocal189;
                __m128 nLocal193 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal192), (Object_141802A30*)(&nLocal191), (Object_141802A30_2*)(&nLocal190));
                nLocal156 = nLocal193;
                nLocal165 = g_0000000146004310;
            }
        }
        __m128 nLocal194 = nLocal4;
        __m128 nLocal195 = nLocal156;
        __m128 nLocal196 = sub_00000001414DCC20(&nLocal195, &nLocal194);
        __m128 nLocal197 = nLocal196;
        __m128 nLocal198 = aLocal2[0];
        __m128 nLocal199 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal198), (Object_141110BF0_1*)(&nLocal197));
        __m128 nLocal200 = nLocal8;
        __m128 nLocal201 = nLocal165;
        __m128 nLocal202 = sub_00000001414DCC20(&nLocal201, &nLocal200);
        __m128 nLocal203 = nLocal202;
        __m128 nLocal204 = aLocal6[0];
        __m128 nLocal205 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal204), (Object_141110BF0_1*)(&nLocal203));
        __m128 nLocal206 = nLocal199;
        __m128 nLocal207 = nLocal205;
        __m128 nLocal208 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal207), (Object_141110BB0_1*)(&nLocal206));
        __m128 nLocal209 = nLocal208;
        __m128 nLocal210 = bcLenSquared3((Object_1406EA990*)(&nLocal209));
        __m128 nLocal211 = nLocal21;
        __m128 nLocal212 = nLocal21;
        __m128 nLocal213 = sub_00000001414DCC20(&nLocal212, &nLocal211);
        __m128 nLocal214 = nLocal213;
        __m128 nLocal215 = nLocal210;
        if (dmLE(&nLocal215, &nLocal214))
        {
            __m128 nLocal216 = nLocal156;
            if (dmEQZ(&nLocal216))
            {
                pArg1->a10[0].n00 = 0;
                pArg1->a10[0].n02 = 2;
            }
            else
            {
                __m128 nLocal217 = g_0000000146004310;
                __m128 nLocal218 = nLocal156;
                if (dmEQ(&nLocal218, &nLocal217))
                {
                    pArg1->a10[0].n00 = 1;
                    pArg1->a10[0].n02 = 2;
                }
                else
                {
                    pArg1->a10[0].n00 = 0;
                    pArg1->a10[0].n02 = 1;
                }
            }
            __m128 nLocal219 = nLocal165;
            if (dmEQZ(&nLocal219))
            {
                pArg1->a10[0].n01 = 0;
                pArg1->a10[0].n03 = 2;
            }
            else
            {
                __m128 nLocal220 = g_0000000146004310;
                __m128 nLocal221 = nLocal165;
                if (dmEQ(&nLocal221, &nLocal220))
                {
                    pArg1->a10[0].n01 = 1;
                    pArg1->a10[0].n03 = 2;
                }
                else
                {
                    pArg1->a10[0].n01 = 0;
                    pArg1->a10[0].n03 = 1;
                }
            }
            __m128 nLocal222 = nLocal210;
            __m128 nLocal223 = sub_00000001418371E0(&nLocal222);
            pArg1->nF6 = 1;
            __m128 nLocal224 = g_0000000146004320;
            __m128 nLocal225 = nLocal199;
            __m128 nLocal226 = nLocal205;
            __m128 nLocal227 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal226), (Object_141110BB0_1*)(&nLocal225));
            __m128 nLocal228 = nLocal210;
            __m128 nLocal229 = nLocal227;
            __m128 nLocal230 = sub_0000000141805E40(&nLocal229, &nLocal228);
            __m128 nLocal231 = nLocal230;
            __m128 nLocal232 = nLocal224;
            __m128 nLocal233 = nLocal231;
            __m128 nLocal234 = g_00000001460043D0;
            __m128 nLocal235 = nLocal210;
            __m128 nLocal236 = sub_00000001414E7B20(&nLocal235, &nLocal234, &nLocal233, &nLocal232);
            pArg1->nC0 = nLocal236;
            __m128 nLocal237 = pArg1->nC0;
            __m128 nLocal238 = nLocal223;
            __m128 nLocal239 = nLocal17;
            __m128 nLocal240 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal239), (Object_141110BF0_1*)(&nLocal238));
            __m128 nLocal241 = nLocal18;
            __m128 nLocal242 = nLocal240;
            __m128 nLocal243 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal242), (Object_141110BB0_1*)(&nLocal241));
            __m128 nLocal244 = nLocal243;
            __m128 nLocal245 = g_00000001460043A0;
            __m128 nLocal246 = sub_00000001414DCC20(&nLocal245, &nLocal244);
            __m128 nLocal247 = nLocal246;
            __m128 nLocal248 = nLocal237;
            __m128 nLocal249 = nLocal247;
            __m128 nLocal250 = sub_00000001414DCC20(&nLocal249, &nLocal248);
            __m128 nLocal251 = nLocal250;
            __m128 nLocal252 = nLocal199;
            __m128 nLocal253 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal252), (Object_141110BF0_1*)(&nLocal251));
            ((Object_1419544F0_1*)pArg1)[0].n00 = nLocal253;
            __m128 nLocal254 = nLocal21;
            __m128 nLocal255 = nLocal223;
            __m128 nLocal256 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal255), (Object_141110BB0_1*)(&nLocal254));
            __m128 nLocal257 = nLocal256;
            ((Object_1419544F0_1*)pArg1)[0].f18 = bcGetX(&nLocal257);
        }
        return;
    }
    Object_1419544F0_5* pLocal258 = (Object_1419544F0_5*)pArg1;
    pArg1->nC0 = g_0000000146004300;
    unsigned char nLocal259 = 0;
    __m128 aLocal278[2];
    for (; nLocal259 < 2; ++nLocal259)
    {
        Object_1419544F0_6* pLocal260 = (Object_1419544F0_6*)(&pLocal258->n10);
        __m128 nLocal261 = aLocal6[0];
        __m128 nLocal262 = aLocal2[(unsigned int)nLocal259];
        __m128 nLocal263 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal262), (Object_141110BB0_1*)(&nLocal261));
        __m128 nLocal264 = bcDot3(nLocal263, nLocal8);
        __m128 nLocal265 = nLocal10;
        __m128 nLocal266 = nLocal264;
        __m128 nLocal267 = bcSplat((Object_1418004F0*)(&nLocal266), (Object_1418004F0_1*)(&nLocal265));
        __m128 nLocal268 = nLocal267;
        __m128 aLocal269[2];
        if (dmLEZ(&nLocal268))
        {
            aLocal269[(unsigned int)nLocal259] = aLocal6[0];
            pLocal260->n01 = 0;
            pLocal260->n03 = 2;
            __m128 nLocal270 = aLocal2[0];
            __m128 nLocal271 = aLocal6[0];
            __m128 nLocal272 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal271), (Object_141110BB0_1*)(&nLocal270));
            __m128 nLocal273 = bcDot3(nLocal272, nLocal8);
            __m128 nLocal274 = nLocal11;
            __m128 nLocal275 = nLocal273;
            __m128 nLocal276 = bcSplat((Object_1418004F0*)(&nLocal275), (Object_1418004F0_1*)(&nLocal274));
            __m128 nLocal277 = nLocal276;
            if (dmLEZ(&nLocal277))
            {
                aLocal278[(unsigned int)nLocal259] = aLocal2[0];
                pLocal260->n00 = 0;
                pLocal260->n02 = 2;
            }
            else
            {
                __m128 nLocal279 = g_0000000146004310;
                __m128 nLocal280 = nLocal276;
                if (dmGE(&nLocal280, &nLocal279))
                {
                    aLocal278[(unsigned int)nLocal259] = aLocal2[1];
                    pLocal260->n00 = 1;
                    pLocal260->n02 = 2;
                }
                else
                {
                    __m128 nLocal281 = nLocal4;
                    __m128 nLocal282 = nLocal276;
                    __m128 nLocal283 = sub_00000001414DCC20(&nLocal282, &nLocal281);
                    __m128 nLocal284 = nLocal283;
                    __m128 nLocal285 = aLocal2[0];
                    __m128 nLocal286 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal285), (Object_141110BF0_1*)(&nLocal284));
                    aLocal278[(unsigned int)nLocal259] = nLocal286;
                    pLocal260->n00 = 0;
                    pLocal260->n02 = 1;
                }
            }
        }
        else
        {
            __m128 nLocal287 = g_0000000146004310;
            __m128 nLocal288 = nLocal267;
            if (dmGE(&nLocal288, &nLocal287))
            {
                aLocal269[(unsigned int)nLocal259] = aLocal6[1];
                pLocal260->n01 = 1;
                pLocal260->n03 = 2;
                __m128 nLocal289 = aLocal2[0];
                __m128 nLocal290 = aLocal6[1];
                __m128 nLocal291 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal290), (Object_141110BB0_1*)(&nLocal289));
                __m128 nLocal292 = bcDot3(nLocal291, nLocal8);
                __m128 nLocal293 = nLocal11;
                __m128 nLocal294 = nLocal292;
                __m128 nLocal295 = bcSplat((Object_1418004F0*)(&nLocal294), (Object_1418004F0_1*)(&nLocal293));
                __m128 nLocal296 = nLocal295;
                if (dmLEZ(&nLocal296))
                {
                    aLocal278[(unsigned int)nLocal259] = aLocal2[0];
                    pLocal260->n00 = 0;
                    pLocal260->n02 = 2;
                }
                else
                {
                    __m128 nLocal297 = g_0000000146004310;
                    __m128 nLocal298 = nLocal295;
                    if (dmGE(&nLocal298, &nLocal297))
                    {
                        aLocal278[(unsigned int)nLocal259] = aLocal2[1];
                        pLocal260->n00 = 1;
                        pLocal260->n02 = 2;
                    }
                    else
                    {
                        __m128 nLocal299 = nLocal4;
                        __m128 nLocal300 = nLocal295;
                        __m128 nLocal301 = sub_00000001414DCC20(&nLocal300, &nLocal299);
                        __m128 nLocal302 = nLocal301;
                        __m128 nLocal303 = aLocal2[0];
                        __m128 nLocal304 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal303), (Object_141110BF0_1*)(&nLocal302));
                        aLocal278[(unsigned int)nLocal259] = nLocal304;
                        pLocal260->n00 = 0;
                        pLocal260->n02 = 1;
                    }
                }
            }
            else
            {
                aLocal278[(unsigned int)nLocal259] = aLocal2[(unsigned int)nLocal259];
                pLocal260->n00 = nLocal259;
                pLocal260->n02 = 2;
                __m128 nLocal305 = nLocal8;
                __m128 nLocal306 = nLocal267;
                __m128 nLocal307 = sub_00000001414DCC20(&nLocal306, &nLocal305);
                __m128 nLocal308 = nLocal307;
                __m128 nLocal309 = aLocal6[0];
                __m128 nLocal310 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal309), (Object_141110BF0_1*)(&nLocal308));
                aLocal269[(unsigned int)nLocal259] = nLocal310;
                pLocal260->n01 = 0;
                pLocal260->n03 = 1;
            }
        }
        __m128 nLocal311 = aLocal278[(unsigned int)nLocal259];
        __m128 nLocal312 = aLocal269[(unsigned int)nLocal259];
        __m128 nLocal313 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal312), (Object_141110BB0_1*)(&nLocal311));
        __m128 nLocal314 = nLocal313;
        __m128 nLocal315 = bcLenSquared3((Object_1406EA990*)(&nLocal314));
        __m128 nLocal316 = nLocal21;
        __m128 nLocal317 = nLocal21;
        __m128 nLocal318 = sub_00000001414DCC20(&nLocal317, &nLocal316);
        __m128 nLocal319 = nLocal318;
        __m128 nLocal320 = nLocal315;
        if (dmLE(&nLocal320, &nLocal319))
        {
            __m128 nLocal321 = g_00000001460043D0;
            __m128 nLocal322 = nLocal315;
            if (dmGT(&nLocal322, &nLocal321))
            {
                __m128 nLocal323 = nLocal315;
                __m128 nLocal324 = sub_00000001418371E0(&nLocal323);
                __m128 nLocal325 = aLocal278[(unsigned int)nLocal259];
                __m128 nLocal326 = aLocal269[(unsigned int)nLocal259];
                __m128 nLocal327 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal326), (Object_141110BB0_1*)(&nLocal325));
                __m128 nLocal328 = nLocal315;
                __m128 nLocal329 = nLocal327;
                __m128 nLocal330 = sub_0000000141805E40(&nLocal329, &nLocal328);
                __m128 nLocal331 = nLocal324;
                __m128 nLocal332 = nLocal17;
                __m128 nLocal333 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal332), (Object_141110BF0_1*)(&nLocal331));
                __m128 nLocal334 = nLocal18;
                __m128 nLocal335 = nLocal333;
                __m128 nLocal336 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal335), (Object_141110BB0_1*)(&nLocal334));
                __m128 nLocal337 = nLocal336;
                __m128 nLocal338 = g_00000001460043A0;
                __m128 nLocal339 = sub_00000001414DCC20(&nLocal338, &nLocal337);
                __m128 nLocal340 = nLocal330;
                __m128 nLocal341 = nLocal339;
                __m128 nLocal342 = sub_00000001414DCC20(&nLocal341, &nLocal340);
                __m128 nLocal343 = nLocal342;
                __m128 nLocal344 = aLocal278[(unsigned int)nLocal259];
                __m128 nLocal345 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal344), (Object_141110BF0_1*)(&nLocal343));
                pLocal258->n00 = nLocal345;
                __m128 nLocal346 = nLocal21;
                __m128 nLocal347 = nLocal324;
                __m128 nLocal348 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal347), (Object_141110BB0_1*)(&nLocal346));
                __m128 nLocal349 = nLocal348;
                pLocal258->f18 = bcGetX(&nLocal349);
            }
            else
            {
                __m128 nLocal350 = g_0000000146004320;
                __m128 nLocal351 = nLocal18;
                __m128 nLocal352 = nLocal17;
                __m128 nLocal353 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal352), (Object_141110BB0_1*)(&nLocal351));
                __m128 nLocal354 = nLocal353;
                __m128 nLocal355 = g_00000001460043A0;
                __m128 nLocal356 = sub_00000001414DCC20(&nLocal355, &nLocal354);
                __m128 nLocal357 = nLocal356;
                __m128 nLocal358 = nLocal350;
                __m128 nLocal359 = nLocal357;
                __m128 nLocal360 = sub_00000001414DCC20(&nLocal359, &nLocal358);
                __m128 nLocal361 = nLocal360;
                __m128 nLocal362 = aLocal278[(unsigned int)nLocal259];
                __m128 nLocal363 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal362), (Object_141110BF0_1*)(&nLocal361));
                pLocal258->n00 = nLocal363;
                __m128 nLocal364 = nLocal21;
                __m128 nLocal365 = sub_00000001418004B0(&nLocal364);
                __m128 nLocal366 = nLocal365;
                pLocal258->f18 = bcGetX(&nLocal366);
            }
            ++pArg1->nF6;
            pLocal258 = (Object_1419544F0_5*)(&pLocal258->n30);
            __m128 nLocal367 = aLocal278[(unsigned int)nLocal259];
            __m128 nLocal368 = aLocal269[(unsigned int)nLocal259];
            __m128 nLocal369 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal368), (Object_141110BB0_1*)(&nLocal367));
            __m128 nLocal370 = nLocal369;
            sub_0000000141801700((Object_141801700*)(&pArg1->nC0), (Object_141801700_1*)(&nLocal370));
        }
    }
    __m128 nLocal371 = pArg1->nC0;
    __m128 nLocal372 = bcLenSquared3((Object_1406EA990*)(&nLocal371));
    __m128 nLocal373 = g_0000000146004320;
    __m128 nLocal374 = nLocal372;
    __m128 nLocal375 = pArg1->nC0;
    __m128 nLocal376 = sub_0000000141805E40(&nLocal375, &nLocal374);
    __m128 nLocal377 = nLocal376;
    __m128 nLocal378 = nLocal373;
    __m128 nLocal379 = nLocal377;
    __m128 nLocal380 = g_00000001460043D0;
    __m128 nLocal381 = nLocal372;
    __m128 nLocal382 = sub_00000001414E7B20(&nLocal381, &nLocal380, &nLocal379, &nLocal378);
    pArg1->nC0 = nLocal382;
    if (!pArg1->nF6)
    {
        return;
    }
    __m128 nLocal383 = aLocal278[1];
    __m128 nLocal384 = aLocal278[0];
    if (dmEQ(&nLocal384, &nLocal383))
    {
        pArg1->nF6 = 1;
    }
}

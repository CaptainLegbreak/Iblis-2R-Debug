// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_142FF17C0;
struct Object_142FF17C0_1;
struct Object_142FF17C0_2;
struct Object_142FF17C0
{
    __m128 n00;                         // 0x00
};
struct Object_142FF17C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_142FF17C0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

__m128 sub_000000014046D1B0(void*, void*);   // 0x000000014046D1B0
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
float bcGetW(void*);   // 0x0000000141802A90
int sub_0000000142FF49A0(float);   // 0x0000000142FF49A0

// 0x0000000142FF17C0
bool sub_0000000142FF17C0(Object_142FF17C0_2* pArg1, Object_142FF17C0* pArg2, Object_142FF17C0_1* pArg3)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = sub_00000001406EA9F0(&nLocal2, &nLocal1);
    __m128 nLocal4 = pArg1->n00;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = sub_00000001414E7560((Object_1414E7560*)(&nLocal5));
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = nLocal7;
    __m128 nLocal10 = sub_0000000141123870((Object_141123870*)(&nLocal9), (Object_141123870_1*)(&nLocal8));
    __m128 nLocal11 = pArg1->n10;
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = sub_00000001414E7590((Object_1414E7590*)(&nLocal12));
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal11;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_0000000141123870((Object_141123870*)(&nLocal16), (Object_141123870_1*)(&nLocal15));
    __m128 nLocal18 = pArg1->n20;
    __m128 nLocal19 = nLocal3;
    __m128 nLocal20 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal19));
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal18;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141123870((Object_141123870*)(&nLocal23), (Object_141123870_1*)(&nLocal22));
    __m128 nLocal25 = pArg1->n00;
    __m128 nLocal26 = pArg2->n00;
    __m128 nLocal27 = sub_00000001414E7560((Object_1414E7560*)(&nLocal26));
    __m128 nLocal28 = nLocal27;
    __m128 nLocal29 = nLocal25;
    __m128 nLocal30 = nLocal28;
    __m128 nLocal31 = sub_0000000141123870((Object_141123870*)(&nLocal30), (Object_141123870_1*)(&nLocal29));
    __m128 nLocal32 = pArg1->n10;
    __m128 nLocal33 = pArg2->n00;
    __m128 nLocal34 = sub_00000001414E7590((Object_1414E7590*)(&nLocal33));
    __m128 nLocal35 = nLocal34;
    __m128 nLocal36 = nLocal32;
    __m128 nLocal37 = nLocal35;
    __m128 nLocal38 = sub_0000000141123870((Object_141123870*)(&nLocal37), (Object_141123870_1*)(&nLocal36));
    __m128 nLocal39 = pArg1->n20;
    __m128 nLocal40 = pArg2->n00;
    __m128 nLocal41 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal40));
    __m128 nLocal42 = nLocal41;
    __m128 nLocal43 = nLocal39;
    __m128 nLocal44 = nLocal42;
    __m128 nLocal45 = sub_0000000141123870((Object_141123870*)(&nLocal44), (Object_141123870_1*)(&nLocal43));
    __m128 nLocal46 = pArg1->n30;
    __m128 nLocal47 = nLocal38;
    __m128 nLocal48 = nLocal31;
    __m128 nLocal49 = sub_000000014046D1B0(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal45;
    __m128 nLocal51 = nLocal49;
    __m128 nLocal52 = sub_000000014046D1B0(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal52;
    __m128 nLocal54 = nLocal46;
    __m128 nLocal55 = nLocal53;
    __m128 nLocal56 = sub_000000014046D1B0(&nLocal55, &nLocal54);
    __m128 aLocal57[8];
    aLocal57[0] = nLocal56;
    __m128 nLocal58 = bcVecSet(0.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal59 = nLocal58;
    __m128 nLocal60 = sub_00000001414E7560((Object_1414E7560*)(&nLocal59));
    __m128 nLocal61 = nLocal60;
    __m128 nLocal62 = nLocal10;
    __m128 nLocal63 = sub_0000000141123870((Object_141123870*)(&nLocal62), (Object_141123870_1*)(&nLocal61));
    __m128 nLocal64 = bcVecSet(0.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal65 = nLocal64;
    __m128 nLocal66 = sub_00000001414E7590((Object_1414E7590*)(&nLocal65));
    __m128 nLocal67 = nLocal66;
    __m128 nLocal68 = nLocal17;
    __m128 nLocal69 = sub_0000000141123870((Object_141123870*)(&nLocal68), (Object_141123870_1*)(&nLocal67));
    __m128 nLocal70 = bcVecSet(0.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal71 = nLocal70;
    __m128 nLocal72 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal71));
    __m128 nLocal73 = nLocal72;
    __m128 nLocal74 = nLocal24;
    __m128 nLocal75 = sub_0000000141123870((Object_141123870*)(&nLocal74), (Object_141123870_1*)(&nLocal73));
    __m128 nLocal76 = nLocal63;
    __m128 nLocal77 = aLocal57[0];
    __m128 nLocal78 = sub_000000014046D1B0(&nLocal77, &nLocal76);
    __m128 nLocal79 = nLocal69;
    __m128 nLocal80 = nLocal78;
    __m128 nLocal81 = sub_000000014046D1B0(&nLocal80, &nLocal79);
    __m128 nLocal82 = nLocal75;
    __m128 nLocal83 = nLocal81;
    __m128 nLocal84 = sub_000000014046D1B0(&nLocal83, &nLocal82);
    aLocal57[1] = nLocal84;
    __m128 nLocal85 = bcVecSet(0.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal86 = nLocal85;
    __m128 nLocal87 = sub_00000001414E7560((Object_1414E7560*)(&nLocal86));
    __m128 nLocal88 = nLocal87;
    __m128 nLocal89 = nLocal10;
    __m128 nLocal90 = sub_0000000141123870((Object_141123870*)(&nLocal89), (Object_141123870_1*)(&nLocal88));
    __m128 nLocal91 = bcVecSet(0.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal92 = nLocal91;
    __m128 nLocal93 = sub_00000001414E7590((Object_1414E7590*)(&nLocal92));
    __m128 nLocal94 = nLocal93;
    __m128 nLocal95 = nLocal17;
    __m128 nLocal96 = sub_0000000141123870((Object_141123870*)(&nLocal95), (Object_141123870_1*)(&nLocal94));
    __m128 nLocal97 = bcVecSet(0.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal98 = nLocal97;
    __m128 nLocal99 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal98));
    __m128 nLocal100 = nLocal99;
    __m128 nLocal101 = nLocal24;
    __m128 nLocal102 = sub_0000000141123870((Object_141123870*)(&nLocal101), (Object_141123870_1*)(&nLocal100));
    __m128 nLocal103 = nLocal90;
    __m128 nLocal104 = aLocal57[0];
    __m128 nLocal105 = sub_000000014046D1B0(&nLocal104, &nLocal103);
    __m128 nLocal106 = nLocal96;
    __m128 nLocal107 = nLocal105;
    __m128 nLocal108 = sub_000000014046D1B0(&nLocal107, &nLocal106);
    __m128 nLocal109 = nLocal102;
    __m128 nLocal110 = nLocal108;
    __m128 nLocal111 = sub_000000014046D1B0(&nLocal110, &nLocal109);
    aLocal57[2] = nLocal111;
    __m128 nLocal112 = bcVecSet(0.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal113 = nLocal112;
    __m128 nLocal114 = sub_00000001414E7560((Object_1414E7560*)(&nLocal113));
    __m128 nLocal115 = nLocal114;
    __m128 nLocal116 = nLocal10;
    __m128 nLocal117 = sub_0000000141123870((Object_141123870*)(&nLocal116), (Object_141123870_1*)(&nLocal115));
    __m128 nLocal118 = bcVecSet(0.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal119 = nLocal118;
    __m128 nLocal120 = sub_00000001414E7590((Object_1414E7590*)(&nLocal119));
    __m128 nLocal121 = nLocal120;
    __m128 nLocal122 = nLocal17;
    __m128 nLocal123 = sub_0000000141123870((Object_141123870*)(&nLocal122), (Object_141123870_1*)(&nLocal121));
    __m128 nLocal124 = bcVecSet(0.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal125 = nLocal124;
    __m128 nLocal126 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal125));
    __m128 nLocal127 = nLocal126;
    __m128 nLocal128 = nLocal24;
    __m128 nLocal129 = sub_0000000141123870((Object_141123870*)(&nLocal128), (Object_141123870_1*)(&nLocal127));
    __m128 nLocal130 = nLocal117;
    __m128 nLocal131 = aLocal57[0];
    __m128 nLocal132 = sub_000000014046D1B0(&nLocal131, &nLocal130);
    __m128 nLocal133 = nLocal123;
    __m128 nLocal134 = nLocal132;
    __m128 nLocal135 = sub_000000014046D1B0(&nLocal134, &nLocal133);
    __m128 nLocal136 = nLocal129;
    __m128 nLocal137 = nLocal135;
    __m128 nLocal138 = sub_000000014046D1B0(&nLocal137, &nLocal136);
    aLocal57[3] = nLocal138;
    __m128 nLocal139 = bcVecSet(1.0f, 0.0f, 0.0f, 0.0f);
    __m128 nLocal140 = nLocal139;
    __m128 nLocal141 = sub_00000001414E7560((Object_1414E7560*)(&nLocal140));
    __m128 nLocal142 = nLocal141;
    __m128 nLocal143 = nLocal10;
    __m128 nLocal144 = sub_0000000141123870((Object_141123870*)(&nLocal143), (Object_141123870_1*)(&nLocal142));
    __m128 nLocal145 = bcVecSet(1.0f, 0.0f, 0.0f, 0.0f);
    __m128 nLocal146 = nLocal145;
    __m128 nLocal147 = sub_00000001414E7590((Object_1414E7590*)(&nLocal146));
    __m128 nLocal148 = nLocal147;
    __m128 nLocal149 = nLocal17;
    __m128 nLocal150 = sub_0000000141123870((Object_141123870*)(&nLocal149), (Object_141123870_1*)(&nLocal148));
    __m128 nLocal151 = bcVecSet(1.0f, 0.0f, 0.0f, 0.0f);
    __m128 nLocal152 = nLocal151;
    __m128 nLocal153 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal152));
    __m128 nLocal154 = nLocal153;
    __m128 nLocal155 = nLocal24;
    __m128 nLocal156 = sub_0000000141123870((Object_141123870*)(&nLocal155), (Object_141123870_1*)(&nLocal154));
    __m128 nLocal157 = nLocal144;
    __m128 nLocal158 = aLocal57[0];
    __m128 nLocal159 = sub_000000014046D1B0(&nLocal158, &nLocal157);
    __m128 nLocal160 = nLocal150;
    __m128 nLocal161 = nLocal159;
    __m128 nLocal162 = sub_000000014046D1B0(&nLocal161, &nLocal160);
    __m128 nLocal163 = nLocal156;
    __m128 nLocal164 = nLocal162;
    __m128 nLocal165 = sub_000000014046D1B0(&nLocal164, &nLocal163);
    aLocal57[4] = nLocal165;
    __m128 nLocal166 = bcVecSet(1.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal167 = nLocal166;
    __m128 nLocal168 = sub_00000001414E7560((Object_1414E7560*)(&nLocal167));
    __m128 nLocal169 = nLocal168;
    __m128 nLocal170 = nLocal10;
    __m128 nLocal171 = sub_0000000141123870((Object_141123870*)(&nLocal170), (Object_141123870_1*)(&nLocal169));
    __m128 nLocal172 = bcVecSet(1.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal173 = nLocal172;
    __m128 nLocal174 = sub_00000001414E7590((Object_1414E7590*)(&nLocal173));
    __m128 nLocal175 = nLocal174;
    __m128 nLocal176 = nLocal17;
    __m128 nLocal177 = sub_0000000141123870((Object_141123870*)(&nLocal176), (Object_141123870_1*)(&nLocal175));
    __m128 nLocal178 = bcVecSet(1.0f, 0.0f, 1.0f, 0.0f);
    __m128 nLocal179 = nLocal178;
    __m128 nLocal180 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal179));
    __m128 nLocal181 = nLocal180;
    __m128 nLocal182 = nLocal24;
    __m128 nLocal183 = sub_0000000141123870((Object_141123870*)(&nLocal182), (Object_141123870_1*)(&nLocal181));
    __m128 nLocal184 = nLocal171;
    __m128 nLocal185 = aLocal57[0];
    __m128 nLocal186 = sub_000000014046D1B0(&nLocal185, &nLocal184);
    __m128 nLocal187 = nLocal177;
    __m128 nLocal188 = nLocal186;
    __m128 nLocal189 = sub_000000014046D1B0(&nLocal188, &nLocal187);
    __m128 nLocal190 = nLocal183;
    __m128 nLocal191 = nLocal189;
    __m128 nLocal192 = sub_000000014046D1B0(&nLocal191, &nLocal190);
    aLocal57[5] = nLocal192;
    __m128 nLocal193 = bcVecSet(1.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal194 = nLocal193;
    __m128 nLocal195 = sub_00000001414E7560((Object_1414E7560*)(&nLocal194));
    __m128 nLocal196 = nLocal195;
    __m128 nLocal197 = nLocal10;
    __m128 nLocal198 = sub_0000000141123870((Object_141123870*)(&nLocal197), (Object_141123870_1*)(&nLocal196));
    __m128 nLocal199 = bcVecSet(1.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal200 = nLocal199;
    __m128 nLocal201 = sub_00000001414E7590((Object_1414E7590*)(&nLocal200));
    __m128 nLocal202 = nLocal201;
    __m128 nLocal203 = nLocal17;
    __m128 nLocal204 = sub_0000000141123870((Object_141123870*)(&nLocal203), (Object_141123870_1*)(&nLocal202));
    __m128 nLocal205 = bcVecSet(1.0f, 1.0f, 0.0f, 0.0f);
    __m128 nLocal206 = nLocal205;
    __m128 nLocal207 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal206));
    __m128 nLocal208 = nLocal207;
    __m128 nLocal209 = nLocal24;
    __m128 nLocal210 = sub_0000000141123870((Object_141123870*)(&nLocal209), (Object_141123870_1*)(&nLocal208));
    __m128 nLocal211 = nLocal198;
    __m128 nLocal212 = aLocal57[0];
    __m128 nLocal213 = sub_000000014046D1B0(&nLocal212, &nLocal211);
    __m128 nLocal214 = nLocal204;
    __m128 nLocal215 = nLocal213;
    __m128 nLocal216 = sub_000000014046D1B0(&nLocal215, &nLocal214);
    __m128 nLocal217 = nLocal210;
    __m128 nLocal218 = nLocal216;
    __m128 nLocal219 = sub_000000014046D1B0(&nLocal218, &nLocal217);
    aLocal57[6] = nLocal219;
    __m128 nLocal220 = bcVecSet(1.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal221 = nLocal220;
    __m128 nLocal222 = sub_00000001414E7560((Object_1414E7560*)(&nLocal221));
    __m128 nLocal223 = nLocal222;
    __m128 nLocal224 = nLocal10;
    __m128 nLocal225 = sub_0000000141123870((Object_141123870*)(&nLocal224), (Object_141123870_1*)(&nLocal223));
    __m128 nLocal226 = bcVecSet(1.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal227 = nLocal226;
    __m128 nLocal228 = sub_00000001414E7590((Object_1414E7590*)(&nLocal227));
    __m128 nLocal229 = nLocal228;
    __m128 nLocal230 = nLocal17;
    __m128 nLocal231 = sub_0000000141123870((Object_141123870*)(&nLocal230), (Object_141123870_1*)(&nLocal229));
    __m128 nLocal232 = bcVecSet(1.0f, 1.0f, 1.0f, 0.0f);
    __m128 nLocal233 = nLocal232;
    __m128 nLocal234 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal233));
    __m128 nLocal235 = nLocal234;
    __m128 nLocal236 = nLocal24;
    __m128 nLocal237 = sub_0000000141123870((Object_141123870*)(&nLocal236), (Object_141123870_1*)(&nLocal235));
    __m128 nLocal238 = nLocal225;
    __m128 nLocal239 = aLocal57[0];
    __m128 nLocal240 = sub_000000014046D1B0(&nLocal239, &nLocal238);
    __m128 nLocal241 = nLocal231;
    __m128 nLocal242 = nLocal240;
    __m128 nLocal243 = sub_000000014046D1B0(&nLocal242, &nLocal241);
    __m128 nLocal244 = nLocal237;
    __m128 nLocal245 = nLocal243;
    __m128 nLocal246 = sub_000000014046D1B0(&nLocal245, &nLocal244);
    aLocal57[7] = nLocal246;
    __m128 nLocal247 = aLocal57[0];
    if (0.0f > bcGetW(&nLocal247))
    {
        __m128 nLocal248 = aLocal57[1];
        if (0.0f > bcGetW(&nLocal248))
        {
            __m128 nLocal249 = aLocal57[2];
            if (0.0f > bcGetW(&nLocal249))
            {
                __m128 nLocal250 = aLocal57[3];
                if (0.0f > bcGetW(&nLocal250))
                {
                    __m128 nLocal251 = aLocal57[4];
                    if (0.0f > bcGetW(&nLocal251))
                    {
                        __m128 nLocal252 = aLocal57[5];
                        if (0.0f > bcGetW(&nLocal252))
                        {
                            __m128 nLocal253 = aLocal57[6];
                            if (0.0f > bcGetW(&nLocal253))
                            {
                                __m128 nLocal254 = aLocal57[7];
                                if (0.0f > bcGetW(&nLocal254))
                                {
                                    return false;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    unsigned char nLocal255 = 0;
    unsigned char nLocal256 = 63;
    __m128 nLocal257 = aLocal57[0];
    float fLocal258 = bcGetX(&nLocal257);
    __m128 nLocal259 = aLocal57[0];
    float fLocal260 = bcGetY(&nLocal259);
    __m128 nLocal261 = aLocal57[0];
    float fLocal262 = bcGetZ(&nLocal261);
    __m128 nLocal263 = aLocal57[0];
    __m128 nLocal264 = sub_00000001418004B0(&nLocal263);
    __m128 nLocal265 = nLocal264;
    float fLocal266 = bcGetW(&nLocal265);
    float fLocal267 = fLocal266 - fLocal258;
    unsigned char nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal269 = aLocal57[1];
    fLocal258 = bcGetX(&nLocal269);
    __m128 nLocal270 = aLocal57[1];
    fLocal260 = bcGetY(&nLocal270);
    __m128 nLocal271 = aLocal57[1];
    fLocal262 = bcGetZ(&nLocal271);
    __m128 nLocal272 = aLocal57[1];
    __m128 nLocal273 = sub_00000001418004B0(&nLocal272);
    __m128 nLocal274 = nLocal273;
    fLocal266 = bcGetW(&nLocal274);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal275 = aLocal57[2];
    fLocal258 = bcGetX(&nLocal275);
    __m128 nLocal276 = aLocal57[2];
    fLocal260 = bcGetY(&nLocal276);
    __m128 nLocal277 = aLocal57[2];
    fLocal262 = bcGetZ(&nLocal277);
    __m128 nLocal278 = aLocal57[2];
    __m128 nLocal279 = sub_00000001418004B0(&nLocal278);
    __m128 nLocal280 = nLocal279;
    fLocal266 = bcGetW(&nLocal280);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal281 = aLocal57[3];
    fLocal258 = bcGetX(&nLocal281);
    __m128 nLocal282 = aLocal57[3];
    fLocal260 = bcGetY(&nLocal282);
    __m128 nLocal283 = aLocal57[3];
    fLocal262 = bcGetZ(&nLocal283);
    __m128 nLocal284 = aLocal57[3];
    __m128 nLocal285 = sub_00000001418004B0(&nLocal284);
    __m128 nLocal286 = nLocal285;
    fLocal266 = bcGetW(&nLocal286);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal287 = aLocal57[4];
    fLocal258 = bcGetX(&nLocal287);
    __m128 nLocal288 = aLocal57[4];
    fLocal260 = bcGetY(&nLocal288);
    __m128 nLocal289 = aLocal57[4];
    fLocal262 = bcGetZ(&nLocal289);
    __m128 nLocal290 = aLocal57[4];
    __m128 nLocal291 = sub_00000001418004B0(&nLocal290);
    __m128 nLocal292 = nLocal291;
    fLocal266 = bcGetW(&nLocal292);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal293 = aLocal57[5];
    fLocal258 = bcGetX(&nLocal293);
    __m128 nLocal294 = aLocal57[5];
    fLocal260 = bcGetY(&nLocal294);
    __m128 nLocal295 = aLocal57[5];
    fLocal262 = bcGetZ(&nLocal295);
    __m128 nLocal296 = aLocal57[5];
    __m128 nLocal297 = sub_00000001418004B0(&nLocal296);
    __m128 nLocal298 = nLocal297;
    fLocal266 = bcGetW(&nLocal298);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal299 = aLocal57[6];
    fLocal258 = bcGetX(&nLocal299);
    __m128 nLocal300 = aLocal57[6];
    fLocal260 = bcGetY(&nLocal300);
    __m128 nLocal301 = aLocal57[6];
    fLocal262 = bcGetZ(&nLocal301);
    __m128 nLocal302 = aLocal57[6];
    __m128 nLocal303 = sub_00000001418004B0(&nLocal302);
    __m128 nLocal304 = nLocal303;
    fLocal266 = bcGetW(&nLocal304);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    __m128 nLocal305 = aLocal57[7];
    fLocal258 = bcGetX(&nLocal305);
    __m128 nLocal306 = aLocal57[7];
    fLocal260 = bcGetY(&nLocal306);
    __m128 nLocal307 = aLocal57[7];
    fLocal262 = bcGetZ(&nLocal307);
    __m128 nLocal308 = aLocal57[7];
    __m128 nLocal309 = sub_00000001418004B0(&nLocal308);
    __m128 nLocal310 = nLocal309;
    fLocal266 = bcGetW(&nLocal310);
    fLocal267 = fLocal266 - fLocal258;
    nLocal268 = (unsigned char)((unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 31);
    fLocal267 = fLocal258 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 30;
    fLocal267 = fLocal266 - fLocal260;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 29;
    fLocal267 = fLocal260 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 28;
    fLocal267 = fLocal266 - fLocal262;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 27;
    fLocal267 = fLocal262 + fLocal266;
    nLocal268 |= (unsigned int)(sub_0000000142FF49A0(fLocal267) & 0x80000000) >> 26;
    nLocal255 |= nLocal268;
    nLocal256 &= nLocal268;
    if (nLocal255 != 63)
    {
        return false;
    }
    if (nLocal256 == 63)
    {
        return true;
    }
    return true;
}

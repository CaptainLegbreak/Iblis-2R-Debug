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
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_1418041C0;
struct Object_1417ECC40;
struct Object_1417ECC40_1;
struct Object_1417ECC40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x7C];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0xC];
    short nF0;                          // 0xF0
    short nF2;                          // 0xF2
    char _unk0xF4[0x14];
    void* p108;                         // 0x108
    char _unk0x110[0x60];
    void* p170;                         // 0x170
    char _unk0x178[0x10];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x124];
    float f2C4;                         // 0x2C4
};
struct Object_1417ECC40_1
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_0000000141450650(Object_141450650_1*, Object_141450650*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
__m128 sub_00000001418044A0(void*);   // 0x00000001418044A0

// 0x00000001417ECC40
void sub_00000001417ECC40(Object_1417ECC40* pArg1)
{
    if (1.1920929e-07f > pArg1->f2C4 && pArg1->nF0 > 0)
    {
        return;
    }
    __m128 nLocal1 = g_0000000145FEB060;
    __m128 nLocal2 = g_0000000145FEB050;
    __m128 nLocal3 = sub_0000000141123A60(pArg1->f2C4);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = nLocal1;
    __m128 nLocal6 = nLocal2;
    __m128 nLocal7 = nLocal4;
    __m128 nLocal8 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal7), (Object_141802A30*)(&nLocal6), (Object_141802A30_2*)(&nLocal5));
    if (pArg1->nF2 > 0)
    {
        int nLocal9 = pArg1->nE2;
        for (; nLocal9 < pArg1->nDC; ++nLocal9)
        {
            if (((float*)pArg1->p08)[nLocal9] == 0.0f)
            {
                continue;
            }
            int nLocal10 = (short)((unsigned short*)pArg1->p28)[nLocal9];
#line 1609 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal10 >= 0 && nLocal10 <= pArg1->nF0, "0 <= level && level <= m_maxLevel");
            __m128 nLocal11 = sub_0000000141123A60(((float*)pArg1->p188)[nLocal10]);
            __m128 nLocal12 = ((__m128*)pArg1->p108)[nLocal9];
            __m128 nLocal13 = g_0000000145FEB050;
            __m128 nLocal14 = ((__m128*)pArg1->p50)[nLocal9];
            int nLocal15 = (short)((unsigned short*)pArg1->p58)[nLocal9 << 2];
            int nLocal16 = (short)((unsigned short*)pArg1->p58)[nLocal9 * 4 + 1];
            int nLocal17 = (short)((unsigned short*)pArg1->p58)[nLocal9 * 4 + 2];
            int nLocal18 = (short)((unsigned short*)pArg1->p58)[nLocal9 * 4 + 3];
            __m128 nLocal19 = nLocal14;
            __m128 nLocal20 = sub_00000001414E7560((Object_1414E7560*)(&nLocal19));
            __m128 nLocal21 = nLocal14;
            __m128 nLocal22 = sub_00000001414E7590((Object_1414E7590*)(&nLocal21));
            __m128 nLocal23 = nLocal14;
            __m128 nLocal24 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal23));
            __m128 nLocal25 = nLocal14;
            __m128 nLocal26 = sub_00000001418041C0((Object_1418041C0*)(&nLocal25));
            __m128 nLocal27 = g_0000000145FEB050;
            __m128 nLocal28 = ((__m128*)pArg1->p00)[nLocal9];
            __m128 nLocal29 = nLocal28;
            __m128 nLocal30 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal15), (Object_141123AD0*)(&nLocal29));
            __m128 nLocal31 = nLocal30;
            __m128 nLocal32 = nLocal20;
            __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
            __m128 nLocal34 = nLocal33;
            sub_0000000141801700((Object_141801700*)(&nLocal27), (Object_141801700_1*)(&nLocal34));
            __m128 nLocal35 = nLocal28;
            __m128 nLocal36 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal16), (Object_141123AD0*)(&nLocal35));
            __m128 nLocal37 = nLocal36;
            __m128 nLocal38 = nLocal22;
            __m128 nLocal39 = sub_00000001414DCC20(&nLocal38, &nLocal37);
            __m128 nLocal40 = nLocal39;
            sub_0000000141801700((Object_141801700*)(&nLocal27), (Object_141801700_1*)(&nLocal40));
            __m128 nLocal41 = nLocal28;
            __m128 nLocal42 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal17), (Object_141123AD0*)(&nLocal41));
            __m128 nLocal43 = nLocal42;
            __m128 nLocal44 = nLocal24;
            __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
            __m128 nLocal46 = nLocal45;
            sub_0000000141801700((Object_141801700*)(&nLocal27), (Object_141801700_1*)(&nLocal46));
            __m128 nLocal47 = nLocal28;
            __m128 nLocal48 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal18), (Object_141123AD0*)(&nLocal47));
            __m128 nLocal49 = nLocal48;
            __m128 nLocal50 = nLocal26;
            __m128 nLocal51 = sub_00000001414DCC20(&nLocal50, &nLocal49);
            __m128 nLocal52 = nLocal51;
            sub_0000000141801700((Object_141801700*)(&nLocal27), (Object_141801700_1*)(&nLocal52));
            __m128 nLocal53 = ((__m128*)pArg1->p18)[nLocal9];
            __m128 nLocal54 = nLocal53;
            __m128 nLocal55 = sub_0000000141450650((Object_141450650_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal15), (Object_141450650*)(&nLocal54));
            __m128 nLocal56 = nLocal55;
            __m128 nLocal57 = nLocal20;
            __m128 nLocal58 = sub_00000001414DCC20(&nLocal57, &nLocal56);
            __m128 nLocal59 = nLocal58;
            sub_0000000141801700((Object_141801700*)(&nLocal13), (Object_141801700_1*)(&nLocal59));
            __m128 nLocal60 = nLocal53;
            __m128 nLocal61 = sub_0000000141450650((Object_141450650_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal16), (Object_141450650*)(&nLocal60));
            __m128 nLocal62 = nLocal61;
            __m128 nLocal63 = nLocal22;
            __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
            __m128 nLocal65 = nLocal64;
            sub_0000000141801700((Object_141801700*)(&nLocal13), (Object_141801700_1*)(&nLocal65));
            __m128 nLocal66 = nLocal53;
            __m128 nLocal67 = sub_0000000141450650((Object_141450650_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal17), (Object_141450650*)(&nLocal66));
            __m128 nLocal68 = nLocal67;
            __m128 nLocal69 = nLocal24;
            __m128 nLocal70 = sub_00000001414DCC20(&nLocal69, &nLocal68);
            __m128 nLocal71 = nLocal70;
            sub_0000000141801700((Object_141801700*)(&nLocal13), (Object_141801700_1*)(&nLocal71));
            __m128 nLocal72 = nLocal53;
            __m128 nLocal73 = sub_0000000141450650((Object_141450650_1*)((Object_1417ECC40_1*)pArg1->p170 + nLocal18), (Object_141450650*)(&nLocal72));
            __m128 nLocal74 = nLocal73;
            __m128 nLocal75 = nLocal26;
            __m128 nLocal76 = sub_00000001414DCC20(&nLocal75, &nLocal74);
            __m128 nLocal77 = nLocal76;
            sub_0000000141801700((Object_141801700*)(&nLocal13), (Object_141801700_1*)(&nLocal77));
            __m128 nLocal78 = nLocal27;
            __m128 nLocal79 = nLocal13;
            __m128 nLocal80 = nLocal79;
            __m128 nLocal81 = sub_00000001418044A0(&nLocal80);
            nLocal79 = nLocal81;
            __m128 nLocal82 = nLocal78;
            __m128 nLocal83 = nLocal12;
            __m128 nLocal84 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal83), (Object_141110BB0_1*)(&nLocal82));
            __m128 nLocal85 = bcDot3(nLocal84, nLocal79);
            __m128 nLocal86 = nLocal11;
            __m128 nLocal87 = nLocal85;
            __m128 nLocal88 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal87), (Object_141110BB0_1*)(&nLocal86));
            __m128 nLocal89 = nLocal8;
            __m128 nLocal90 = sub_00000001418004B0(&nLocal89);
            __m128 nLocal91 = nLocal88;
            __m128 nLocal92 = nLocal90;
            __m128 nLocal93 = sub_00000001414DCC20(&nLocal92, &nLocal91);
            __m128 nLocal94 = nLocal93;
            __m128 nLocal95 = g_0000000145FEB050;
            __m128 nLocal96 = sub_0000000141123440((Object_141123440*)(&nLocal95), (Object_141123440_1*)(&nLocal94));
            __m128 nLocal97 = nLocal79;
            __m128 nLocal98 = nLocal96;
            __m128 nLocal99 = sub_00000001414DCC20(&nLocal98, &nLocal97);
            __m128 nLocal100 = nLocal99;
            sub_0000000141801700((Object_141801700*)(&nLocal12), (Object_141801700_1*)(&nLocal100));
            ((__m128*)pArg1->p108)[nLocal9] = nLocal12;
            ((__m128*)pArg1->p190)[nLocal9] = nLocal78;
            ((__m128*)pArg1->p198)[nLocal9] = nLocal79;
        }
        return;
    }
    int nLocal101 = pArg1->nE2;
    for (; nLocal101 < pArg1->nDC; ++nLocal101)
    {
        if (((float*)pArg1->p08)[nLocal101] == 0.0f)
        {
            continue;
        }
        __m128 nLocal102 = ((__m128*)pArg1->p108)[nLocal101];
        __m128 nLocal103 = ((__m128*)pArg1->p00)[nLocal101];
        __m128 nLocal104 = ((__m128*)pArg1->p18)[nLocal101];
        int nLocal105 = (short)((unsigned short*)pArg1->p28)[nLocal101];
#line 1669 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(nLocal105 >= 0 && nLocal105 <= pArg1->nF0, "0 <= level && level <= m_maxLevel");
        __m128 nLocal106 = sub_0000000141123A60(((float*)pArg1->p188)[nLocal105]);
        __m128 nLocal107 = nLocal103;
        __m128 nLocal108 = nLocal104;
        __m128 nLocal109 = nLocal107;
        __m128 nLocal110 = nLocal102;
        __m128 nLocal111 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal110), (Object_141110BB0_1*)(&nLocal109));
        __m128 nLocal112 = bcDot3(nLocal111, nLocal108);
        __m128 nLocal113 = nLocal106;
        __m128 nLocal114 = nLocal112;
        __m128 nLocal115 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal114), (Object_141110BB0_1*)(&nLocal113));
        __m128 nLocal116 = nLocal8;
        __m128 nLocal117 = sub_00000001418004B0(&nLocal116);
        __m128 nLocal118 = nLocal115;
        __m128 nLocal119 = nLocal117;
        __m128 nLocal120 = sub_00000001414DCC20(&nLocal119, &nLocal118);
        __m128 nLocal121 = nLocal120;
        __m128 nLocal122 = g_0000000145FEB050;
        __m128 nLocal123 = sub_0000000141123440((Object_141123440*)(&nLocal122), (Object_141123440_1*)(&nLocal121));
        __m128 nLocal124 = nLocal108;
        __m128 nLocal125 = nLocal123;
        __m128 nLocal126 = sub_00000001414DCC20(&nLocal125, &nLocal124);
        __m128 nLocal127 = nLocal126;
        sub_0000000141801700((Object_141801700*)(&nLocal102), (Object_141801700_1*)(&nLocal127));
        ((__m128*)pArg1->p108)[nLocal101] = nLocal102;
        ((__m128*)pArg1->p190)[nLocal101] = nLocal107;
        ((__m128*)pArg1->p198)[nLocal101] = nLocal108;
    }
}

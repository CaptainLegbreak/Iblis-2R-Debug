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
struct Object_141123440;
struct Object_141123440_1;
struct Object_1414E7260;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418041C0;
struct Object_1417DE890;
struct Object_1417DE890_1;
struct Object_1417DE890_2;
struct Object_1417DE890_3;
struct Object_1417DE890_4;
struct Object_1417DE890_2;
struct Object_1417DE890_6;
struct Object_1417DE890
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x7C];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0xE];
    short nF2;                          // 0xF2
    short nF4;                          // 0xF4
    char _unk0xF6[0x12];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    char _unk0x118[0x8];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x38];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x28];
    __m128 n1A0;                        // 0x1A0
    char _unk0x1B0[0x20];
    __m128 n1D0;                        // 0x1D0
    char _unk0x1E0[0x20];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x87];
    float f288;                         // 0x288
    float f28C;                         // 0x28C
    char _unk0x290[0xB4];
    unsigned char n344;                 // 0x344
};
struct Object_1417DE890_1
{
    long long _unk0x00[8];
};
struct Object_1417DE890_2
{
    long long _unk0x00[6];
};
struct Object_1417DE890_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1417DE890_4
{
    void* _unk0x00[6];
};
struct Object_1417DE890_6
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
void sub_00000001418000D0(void*);   // 0x00000001418000D0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGT(void*, void*);   // 0x0000000141804650
void* sub_0000000141804EF0(void*, void*, void*, void*);   // 0x0000000141804EF0

// 0x00000001417DE890
unsigned char sub_00000001417DE890(Object_1417DE890* pArg1, Object_1417DE890_3* pArg2)
{
    if (false)
    {
        sub_00000001418000D0(pArg2);
    }
    __m128 nLocal1 = g_0000000145FEB050;
    if (pArg1->nF2 > 0)
    {
        int nLocal2 = 0;
        for (; nLocal2 < pArg1->nDC; ++nLocal2)
        {
            if (((float*)pArg1->p08)[nLocal2] > 0.0f)
            {
                continue;
            }
            __m128 nLocal3 = ((__m128*)pArg1->p50)[nLocal2];
            int nLocal4 = (short)((unsigned short*)pArg1->p58)[nLocal2 << 2];
            int nLocal5 = (short)((unsigned short*)pArg1->p58)[nLocal2 * 4 + 1];
            int nLocal6 = (short)((unsigned short*)pArg1->p58)[nLocal2 * 4 + 2];
            int nLocal7 = (short)((unsigned short*)pArg1->p58)[nLocal2 * 4 + 3];
            __m128 nLocal8 = nLocal3;
            __m128 nLocal9 = sub_00000001414E7560((Object_1414E7560*)(&nLocal8));
            __m128 nLocal10 = nLocal3;
            __m128 nLocal11 = sub_00000001414E7590((Object_1414E7590*)(&nLocal10));
            __m128 nLocal12 = nLocal3;
            __m128 nLocal13 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal12));
            __m128 nLocal14 = nLocal3;
            __m128 nLocal15 = sub_00000001418041C0((Object_1418041C0*)(&nLocal14));
            __m128 nLocal16 = g_0000000145FEB050;
            __m128 nLocal17 = ((__m128*)pArg1->p00)[nLocal2];
            __m128 nLocal18 = nLocal17;
            __m128 nLocal19 = sub_0000000141123AD0((Object_1417DE890_1*)pArg1->p170 + nLocal4, &nLocal18);
            __m128 nLocal20 = nLocal19;
            __m128 nLocal21 = nLocal9;
            __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
            __m128 nLocal23 = nLocal22;
            sub_0000000141801700((Object_141801700*)(&nLocal16), (Object_141801700_1*)(&nLocal23));
            __m128 nLocal24 = nLocal17;
            __m128 nLocal25 = sub_0000000141123AD0((Object_1417DE890_1*)pArg1->p170 + nLocal5, &nLocal24);
            __m128 nLocal26 = nLocal25;
            __m128 nLocal27 = nLocal11;
            __m128 nLocal28 = sub_00000001414DCC20(&nLocal27, &nLocal26);
            __m128 nLocal29 = nLocal28;
            sub_0000000141801700((Object_141801700*)(&nLocal16), (Object_141801700_1*)(&nLocal29));
            __m128 nLocal30 = nLocal17;
            __m128 nLocal31 = sub_0000000141123AD0((Object_1417DE890_1*)pArg1->p170 + nLocal6, &nLocal30);
            __m128 nLocal32 = nLocal31;
            __m128 nLocal33 = nLocal13;
            __m128 nLocal34 = sub_00000001414DCC20(&nLocal33, &nLocal32);
            __m128 nLocal35 = nLocal34;
            sub_0000000141801700((Object_141801700*)(&nLocal16), (Object_141801700_1*)(&nLocal35));
            __m128 nLocal36 = nLocal17;
            __m128 nLocal37 = sub_0000000141123AD0((Object_1417DE890_1*)pArg1->p170 + nLocal7, &nLocal36);
            __m128 nLocal38 = nLocal37;
            __m128 nLocal39 = nLocal15;
            __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
            __m128 nLocal41 = nLocal40;
            sub_0000000141801700((Object_141801700*)(&nLocal16), (Object_141801700_1*)(&nLocal41));
            __m128 nLocal42 = nLocal16;
#line 963 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal42)), "bcIsFinite3(pt)");
            __m128 nLocal43 = ((__m128*)pArg1->p108)[nLocal2];
            ((__m128*)pArg1->p108)[nLocal2] = nLocal16;
            __m128 nLocal44 = nLocal43;
            __m128 nLocal45 = nLocal16;
            __m128 nLocal46 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal45), (Object_141110BB0_1*)(&nLocal44));
            __m128 nLocal47 = nLocal46;
            __m128 nLocal48 = bcLenSquared3((Object_1406EA990*)(&nLocal47));
            __m128 nLocal49 = nLocal48;
            __m128 nLocal50 = nLocal1;
            __m128 nLocal51 = sub_0000000141123440((Object_141123440*)(&nLocal50), (Object_141123440_1*)(&nLocal49));
            nLocal1 = nLocal51;
        }
    }
    if (pArg1->f288 == 0.0f && pArg1->f28C == 0.0f && !pArg1->n344)
    {
        *(Object_1417DE890_2*)(&pArg1->n200) = *(Object_1417DE890_2*)(&pArg1->n1A0);
        return 0;
    }
    unsigned char nLocal52 = 0;
    __m128 nLocal53 = sub_0000000141123A60(5.38195515f);
    __m128 nLocal54 = pArg1->n1A0;
    __m128 nLocal55 = pArg1->n1D0;
    __m128 nLocal56 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal55), (Object_141110BB0_1*)(&nLocal54));
    __m128 nLocal57 = nLocal56;
    __m128 nLocal58 = bcLenSquared3((Object_1406EA990*)(&nLocal57));
    __m128 nLocal59;
    __m128 nLocal60;
    if (pArg1->n344 || (nLocal59 = nLocal53, nLocal60 = nLocal58, dmGT(&nLocal60, &nLocal59)))
    {
        *(Object_1417DE890_2*)(&pArg1->n200) = *(Object_1417DE890_2*)(&pArg1->n1D0);
        int nLocal61 = pArg1->nE2;
        for (; nLocal61 < pArg1->nDC; ++nLocal61)
        {
            ((__m128*)pArg1->p120)[nLocal61] = g_0000000145FEB050;
            ((__m128*)pArg1->p128)[nLocal61] = g_0000000145FEB050;
        }
        nLocal52 = 1;
    }
    else
    {
        __m128 nLocal62 = sub_0000000141123A60(1.0f + pArg2->f04 * (pArg1->f288 - 1.0f));
        __m128 nLocal63 = nLocal62;
        Object_1417DE890_2 tLocal65;
        Object_1417DE890_4 tLocal64;
        tLocal65 = *(Object_1417DE890_2*)sub_0000000141804EF0(&tLocal64, &pArg1->n1A0, &pArg1->n1D0, &nLocal63);
        *(Object_1417DE890_2*)(&pArg1->n200) = tLocal65;
    }
    __m128 nLocal66;
    __m128 nLocal67;
    __m128 nLocal68;
    if (pArg1->n344 || (nLocal66 = nLocal53, nLocal67 = nLocal1, dmGT(&nLocal67, &nLocal66)))
    {
        nLocal68 = g_0000000145FEB060;
        int nLocal69 = pArg1->nE2;
        for (; nLocal69 < pArg1->nDC; ++nLocal69)
        {
            ((__m128*)pArg1->p120)[nLocal69] = g_0000000145FEB050;
            ((__m128*)pArg1->p128)[nLocal69] = g_0000000145FEB050;
        }
        nLocal52 = 1;
    }
    else
    {
        __m128 nLocal70 = sub_0000000141123A60(1.0f + pArg2->f04 * (pArg1->f28C - 1.0f));
        nLocal68 = nLocal70;
    }
    if (pArg1->nF2 > 0)
    {
        int nLocal71 = pArg1->nE2;
        for (; nLocal71 < pArg1->nDC; ++nLocal71)
        {
            if (((float*)pArg1->p08)[nLocal71] == 0.0f)
            {
                continue;
            }
            short nLocal72 = (short)((unsigned short*)pArg1->p40)[nLocal71];
            if (nLocal72 == -1 || nLocal72 == nLocal71)
            {
                continue;
            }
#line 1039 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal72 >= 0 && nLocal72 < pArg1->nE2, "0 <= root && root < m_kinematicCount");
            __m128 nLocal73 = ((__m128*)pArg1->p108)[nLocal71];
            __m128 nLocal74 = g_0000000145FEB050;
            __m128 nLocal75 = ((__m128*)pArg1->p50)[(long long)nLocal72];
            int nLocal76 = nLocal72 << 2;
            int nLocal77 = (short)((unsigned short*)pArg1->p58)[nLocal76];
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal77 >= 0 && nLocal77 < pArg1->nF4, "0 <= driverIndex && driverIndex < m_driverCount");
            __m128 nLocal78 = nLocal73;
            __m128 nLocal79 = sub_0000000141123AD0((Object_1417DE890_6*)pArg1->p168 + nLocal77, &nLocal78);
            __m128 nLocal80 = nLocal75;
            __m128 nLocal81 = sub_00000001414E7560((Object_1414E7560*)(&nLocal80));
            __m128 nLocal82 = nLocal79;
            __m128 nLocal83 = nLocal81;
            __m128 nLocal84 = sub_00000001414DCC20(&nLocal83, &nLocal82);
            __m128 nLocal85 = nLocal84;
            sub_0000000141801700((Object_141801700*)(&nLocal74), (Object_141801700_1*)(&nLocal85));
            int nLocal86 = nLocal72 * 4 + 1;
            int nLocal87 = (short)((unsigned short*)pArg1->p58)[nLocal86];
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal87 >= 0 && nLocal87 < pArg1->nF4, "0 <= driverIndex && driverIndex < m_driverCount");
            __m128 nLocal88 = nLocal73;
            __m128 nLocal89 = sub_0000000141123AD0((Object_1417DE890_6*)pArg1->p168 + nLocal87, &nLocal88);
            __m128 nLocal90 = nLocal75;
            __m128 nLocal91 = sub_00000001414E7590((Object_1414E7590*)(&nLocal90));
            __m128 nLocal92 = nLocal89;
            __m128 nLocal93 = nLocal91;
            __m128 nLocal94 = sub_00000001414DCC20(&nLocal93, &nLocal92);
            __m128 nLocal95 = nLocal94;
            sub_0000000141801700((Object_141801700*)(&nLocal74), (Object_141801700_1*)(&nLocal95));
            int nLocal96 = nLocal72 * 4 + 2;
            int nLocal97 = (short)((unsigned short*)pArg1->p58)[nLocal96];
#line 1066 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal97 >= 0 && nLocal97 < pArg1->nF4, "0 <= driverIndex && driverIndex < m_driverCount");
            __m128 nLocal98 = nLocal73;
            __m128 nLocal99 = sub_0000000141123AD0((Object_1417DE890_6*)pArg1->p168 + nLocal97, &nLocal98);
            __m128 nLocal100 = nLocal75;
            __m128 nLocal101 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal100));
            __m128 nLocal102 = nLocal99;
            __m128 nLocal103 = nLocal101;
            __m128 nLocal104 = sub_00000001414DCC20(&nLocal103, &nLocal102);
            __m128 nLocal105 = nLocal104;
            sub_0000000141801700((Object_141801700*)(&nLocal74), (Object_141801700_1*)(&nLocal105));
            int nLocal106 = nLocal72 * 4 + 3;
            int nLocal107 = (short)((unsigned short*)pArg1->p58)[nLocal106];
#line 1073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal107 >= 0 && nLocal107 < pArg1->nF4, "0 <= driverIndex && driverIndex < m_driverCount");
            __m128 nLocal108 = nLocal73;
            __m128 nLocal109 = sub_0000000141123AD0((Object_1417DE890_6*)pArg1->p168 + nLocal107, &nLocal108);
            __m128 nLocal110 = nLocal75;
            __m128 nLocal111 = sub_00000001418041C0((Object_1418041C0*)(&nLocal110));
            __m128 nLocal112 = nLocal109;
            __m128 nLocal113 = nLocal111;
            __m128 nLocal114 = sub_00000001414DCC20(&nLocal113, &nLocal112);
            __m128 nLocal115 = nLocal114;
            sub_0000000141801700((Object_141801700*)(&nLocal74), (Object_141801700_1*)(&nLocal115));
            if (nLocal52)
            {
                ((__m128*)pArg1->p108)[nLocal71] = nLocal74;
                ((__m128*)pArg1->p110)[nLocal71] = nLocal74;
            }
            else
            {
                __m128 nLocal116 = nLocal73;
                __m128 nLocal117 = nLocal74;
                __m128 nLocal118 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal117), (Object_141110BB0_1*)(&nLocal116));
                __m128 nLocal119 = nLocal118;
                __m128 nLocal120 = nLocal68;
                __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
                __m128 nLocal122 = nLocal121;
                __m128 nLocal123 = nLocal73;
                __m128 nLocal124 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal123), (Object_141110BF0_1*)(&nLocal122));
                ((__m128*)pArg1->p108)[nLocal71] = nLocal124;
            }
        }
    }
    pArg1->n344 = 0;
    return (unsigned char)nLocal52;
}

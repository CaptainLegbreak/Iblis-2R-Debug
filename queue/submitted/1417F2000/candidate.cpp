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
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1414E7260;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802F80_3;
struct Object_1418041C0;
struct Object_1418052F0;
struct Object_1417F2000;
struct Object_1417F2000_1;
struct Object_1417F2000_2;
struct Object_1417F2000_3;
struct Object_1417F2000_4;
struct Object_1417F2000_5;
struct Object_1417F2000_6;
struct Object_1417F2000_7;
struct Object_1417F2000_8;
struct Object_1417F2000_9;
struct Object_1417F2000_10;
struct Object_1417F2000_11;
struct Object_1417F2000_12;
struct Object_1417F2000_13;
struct Object_1417F2000_14;
struct Object_1417F2000_1;
struct Object_1417F2000
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
};
struct Object_1417F2000_1
{
    long long _unk0x00[6];
};
struct Object_1417F2000_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x60];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0xC];
    short nDC;                          // 0xDC
    char _unk0xDE[0x14];
    short nF2;                          // 0xF2
    short nF4;                          // 0xF4
    short nF6;                          // 0xF6
    short nF8;                          // 0xF8
    char _unk0xFA[0xE];
    void* p108;                         // 0x108
    char _unk0x110[0x10];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x28];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0x18];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x2F];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x173];
    unsigned char n344;                 // 0x344
};
struct Object_1417F2000_3
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
};
struct Object_1417F2000_4
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417F2000_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417F2000_6
{
    long long _unk0x00[8];
};
struct Object_1417F2000_7
{
    long long _unk0x00[8];
};
struct Object_1417F2000_8
{
    long long _unk0x00[6];
};
struct Object_1417F2000_9
{
    long long _unk0x00[8];
};
struct Object_1417F2000_10
{
    long long _unk0x00[54];
};
struct Object_1417F2000_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1417F2000_12
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x9F];
    short n1A0;                         // 0x1A0
};
struct Object_1417F2000_13
{
    long long _unk0x00[18];
};
struct Object_1417F2000_14
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    short n88;                          // 0x88
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_000000014ADD2A40;   // 0x000000014ADD2A40
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
void sub_00000001417DD340(void*, void*);   // 0x00000001417DD340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
Object_1417F2000_6 sub_0000000141802F80(Object_141802F80_3*);   // 0x0000000141802F80
// iblis: differs it hands back a struct
Object_1417F2000_1 sub_0000000141803410(void*, void*);   // 0x0000000141803410
// iblis: differs it hands back a struct
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the object is seen here through a placeholder type of this unit
Object_1417F2000_6 sub_00000001418052F0(Object_1418052F0*);   // 0x00000001418052F0
// iblis: differs it hands back a struct
Object_1417F2000_1 sub_0000000141805B20(void*, void*);   // 0x0000000141805B20
// iblis: differs it hands back a struct

extern Object_1417F2000_1 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1417F2000_6 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001417F2000
void sub_00000001417F2000(Object_1417F2000_2* pArg1, Object_1417F2000* pArg2, void* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(1.07639112e+11f);
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = bcLenSquared3((Object_1406EA990*)(&nLocal2));
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal3;
#line 4012 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmLT(&nLocal5, &nLocal4), "dmLT(bcLenSquared3(actorFrame.p), bcSplat(dm_huge * dm_huge))");
#line 4013 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmIsUniform(pArg2->n20), "dmIsUniform(actorFrame.s)");
    *(Object_1417F2000_1*)(&pArg1->n1A0) = *(Object_1417F2000_1*)pArg2;
    *(Object_1417F2000_1*)(&pArg1->n1D0) = *(Object_1417F2000_1*)pArg2;
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->nF2; ++nLocal6)
    {
        int nLocal7 = (short)((unsigned short*)pArg1->pC8)[nLocal6];
        if (nLocal7 != -1)
        {
            __m128 nLocal8 = ((Object_1417F2000_3*)pArg3)[nLocal6].n00;
#line 4025 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal8)), "bcIsFinite3(pose[i].p)");
            __m128 nLocal9 = sub_0000000141123A60(1.07639112e+11f);
            __m128 nLocal10 = ((Object_1417F2000_3*)pArg3)[nLocal6].n00;
            __m128 nLocal11 = bcLenSquared3((Object_1406EA990*)(&nLocal10));
            __m128 nLocal12 = nLocal9;
            __m128 nLocal13 = nLocal11;
#line 4026 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(dmLT(&nLocal13, &nLocal12), "dmLT(bcLenSquared3(pose[i].p), bcSplat(dm_huge * dm_huge))");
            __m128 nLocal14 = ((Object_1417F2000_3*)pArg3)[nLocal6].n20;
#line 4027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal14)) && dmIsUniform(((Object_1417F2000_3*)pArg3)[nLocal6].n20), "bcIsFinite3(pose[i].s) && dmIsUniform(pose[i].s)");
#line 4028 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < pArg1->nF4, "0 <= index && index < m_driverCount");
            *(Object_1417F2000_1*)((Object_1417F2000_4*)pArg1->p158 + nLocal7) = *(Object_1417F2000_1*)((Object_1417F2000_3*)pArg3 + nLocal6);
            *(Object_1417F2000_1*)((Object_1417F2000_5*)pArg1->p160 + nLocal7) = *(Object_1417F2000_1*)((Object_1417F2000_3*)pArg3 + nLocal6);
            __m128 nLocal15 = g_000000014ADD2A40;
            __m128 nLocal16 = ((Object_1417F2000_4*)pArg1->p158)[nLocal7].n20;
            __m128 nLocal17 = sub_0000000141123440((Object_141123440*)(&nLocal16), (Object_141123440_1*)(&nLocal15));
            ((Object_1417F2000_4*)pArg1->p158)[nLocal7].n20 = nLocal17;
            __m128 nLocal18 = g_000000014ADD2A40;
            __m128 nLocal19 = ((Object_1417F2000_5*)pArg1->p160)[nLocal7].n20;
            __m128 nLocal20 = sub_0000000141123440((Object_141123440*)(&nLocal19), (Object_141123440_1*)(&nLocal18));
            ((Object_1417F2000_5*)pArg1->p160)[nLocal7].n20 = nLocal20;
            *(Object_1417F2000_6*)((Object_1417F2000_7*)pArg1->p168 + nLocal7) = g_000000014826EF50;
            *(Object_1417F2000_6*)((Object_1417F2000_9*)pArg1->p170 + nLocal7) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417F2000_1&)sub_0000000141805B20((Object_1417F2000_5*)pArg1->p160 + nLocal7, (Object_1417F2000_8*)pArg1->pC0 + nLocal7));
        }
    }
    int nLocal21 = 0;
    for (; nLocal21 < pArg1->nF6; ++nLocal21)
    {
        Object_1417F2000_12* pLocal22 = (Object_1417F2000_12*)((Object_1417F2000_10*)pArg1->p178 + nLocal21);
        Object_1417F2000_11 tLocal23;
        tLocal23.n10 = pLocal22->n10;
        tLocal23.n00 = pLocal22->n00;
        tLocal23.n20 = g_0000000145FEB060;
        int nLocal24 = pLocal22->n1A0;
        if (nLocal24 != -1)
        {
            *(Object_1417F2000_1*)(&pLocal22->n20) = sub_0000000141803410((Object_1417F2000_4*)pArg1->p158 + nLocal24, &tLocal23);
        }
        else
        {
            *(Object_1417F2000_1*)(&pLocal22->n20) = *(Object_1417F2000_1*)(&tLocal23);
        }
        *(Object_1417F2000_6*)(&pLocal22->n80) = sub_00000001418052F0((Object_1418052F0*)(&pLocal22->n20));
        *(Object_1417F2000_1*)(&pLocal22->n50) = *(Object_1417F2000_1*)(&pLocal22->n20);
        *(Object_1417F2000_6*)(&pLocal22->nC0) = *(Object_1417F2000_6*)(&pLocal22->n80);
        *(Object_1417F2000_6*)(&pLocal22->n100) = sub_0000000141802F80((Object_141802F80_3*)(&pLocal22->nC0));
    }
    int nLocal25 = 0;
    for (; nLocal25 < pArg1->nF8; ++nLocal25)
    {
        Object_1417F2000_14* pLocal26 = (Object_1417F2000_14*)((Object_1417F2000_13*)pArg1->p180 + nLocal25);
        int nLocal27 = pLocal26->n88;
        if (nLocal27 != -1)
        {
            Object_1417F2000_1 tLocal28;
            tLocal28 = *(Object_1417F2000_1*)((Object_1417F2000_4*)pArg1->p158 + nLocal27);
            *(Object_1417F2000_1*)pLocal26 = tLocal28;
        }
        else
        {
            *(Object_1417F2000_1*)pLocal26 = g_000000014826EEE0;
        }
        *(Object_1417F2000_1*)(&pLocal26->n30) = *(Object_1417F2000_1*)pLocal26;
    }
    if (pArg1->nF2 > 0)
    {
        int nLocal29 = 0;
        for (; nLocal29 < pArg1->nDC; ++nLocal29)
        {
            __m128 nLocal30 = *((__m128*)pArg1->p50 + nLocal29);
            int nLocal31 = (short)((unsigned short*)pArg1->p58)[nLocal29 << 2];
            int nLocal32 = (short)((unsigned short*)pArg1->p58)[nLocal29 * 4 + 1];
            int nLocal33 = (short)((unsigned short*)pArg1->p58)[nLocal29 * 4 + 2];
            int nLocal34 = (short)((unsigned short*)pArg1->p58)[nLocal29 * 4 + 3];
            __m128 nLocal35 = nLocal30;
            __m128 nLocal36 = sub_00000001414E7560((Object_1414E7560*)(&nLocal35));
            __m128 nLocal37 = nLocal30;
            __m128 nLocal38 = sub_00000001414E7590((Object_1414E7590*)(&nLocal37));
            __m128 nLocal39 = nLocal30;
            __m128 nLocal40 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal39));
            __m128 nLocal41 = nLocal30;
            __m128 nLocal42 = sub_00000001418041C0((Object_1418041C0*)(&nLocal41));
            __m128 nLocal43 = g_0000000145FEB050;
            __m128 nLocal44 = *((__m128*)pArg1->p00 + nLocal29);
            __m128 nLocal45 = nLocal44;
            __m128 nLocal46 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417F2000_9*)pArg1->p170 + nLocal31), (Object_141123AD0*)(&nLocal45));
            __m128 nLocal47 = nLocal46;
            __m128 nLocal48 = nLocal36;
            __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
            __m128 nLocal50 = nLocal49;
            sub_0000000141801700((Object_141801700*)(&nLocal43), (Object_141801700_1*)(&nLocal50));
            __m128 nLocal51 = nLocal44;
            __m128 nLocal52 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417F2000_9*)pArg1->p170 + nLocal32), (Object_141123AD0*)(&nLocal51));
            __m128 nLocal53 = nLocal52;
            __m128 nLocal54 = nLocal38;
            __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
            __m128 nLocal56 = nLocal55;
            sub_0000000141801700((Object_141801700*)(&nLocal43), (Object_141801700_1*)(&nLocal56));
            __m128 nLocal57 = nLocal44;
            __m128 nLocal58 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417F2000_9*)pArg1->p170 + nLocal33), (Object_141123AD0*)(&nLocal57));
            __m128 nLocal59 = nLocal58;
            __m128 nLocal60 = nLocal40;
            __m128 nLocal61 = sub_00000001414DCC20(&nLocal60, &nLocal59);
            __m128 nLocal62 = nLocal61;
            sub_0000000141801700((Object_141801700*)(&nLocal43), (Object_141801700_1*)(&nLocal62));
            __m128 nLocal63 = nLocal44;
            __m128 nLocal64 = sub_0000000141123AD0((Object_141123AD0_1*)((Object_1417F2000_9*)pArg1->p170 + nLocal34), (Object_141123AD0*)(&nLocal63));
            __m128 nLocal65 = nLocal64;
            __m128 nLocal66 = nLocal42;
            __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
            __m128 nLocal68 = nLocal67;
            sub_0000000141801700((Object_141801700*)(&nLocal43), (Object_141801700_1*)(&nLocal68));
            *((__m128*)pArg1->p108 + nLocal29) = nLocal43;
            *((__m128*)pArg1->p120 + nLocal29) = g_0000000145FEB050;
            *((__m128*)pArg1->p128 + nLocal29) = g_0000000145FEB050;
        }
    }
    else
    {
        int nLocal69 = 0;
        for (; nLocal69 < pArg1->nDC; ++nLocal69)
        {
            *((__m128*)pArg1->p108 + nLocal69) = *((__m128*)pArg1->p00 + nLocal69);
            *((__m128*)pArg1->p120 + nLocal69) = g_0000000145FEB050;
            *((__m128*)pArg1->p128 + nLocal69) = g_0000000145FEB050;
        }
    }
    pArg1->n344 = 0;
    __m128 nLocal70 = g_0000000145FEB050;
    __m128 nLocal71 = nLocal70;
    sub_00000001417DD340(pArg1, &nLocal71);
}

// Source/D2Client/Game/Env.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 35 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnRand.h"
#include "D2Client/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataArrayStrc;
struct D2DrlgActStrc;
struct Object_1404913D0;
struct Object_140491950;
struct Object_140491950_1;
struct Object_140491BB0;
struct Object_140491BB0_1;
struct Object_140491E50;
struct Object_1404922F0;
struct Object_1404924E0;
struct Object_1404924E0_1;
struct Object_140492540;
struct Object_1404925F0;
struct Object_1404928E0;
struct Object_1404928E0_1;
struct Object_140492EA0;
struct Object_1404930A0;
struct Object_1404939B0;
struct Object_140493B60;
struct Object_140493DC0;
struct Object_140493DC0_1;
struct Object_1404941C0;
struct Object_140494310;
struct Object_140494310_1;
struct Object_1419FB7F0;
struct Object_1419FBAA0;
struct Temp_1404941C0_3;
struct Temp_1404941C0_8;

enum
{
    NUM_SNOW_SHAPES = 8,
    NUMBER_OF_RAIN_STATES = 4,
};

struct D2DataArrayStrc
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    int n114;                               // 0x114
    char _unk0x118[0x8];
    Object_140493B60* p120;                 // 0x120
};
struct Object_1404913D0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140491950
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int nWhichRain;                         // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140491950_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140491BB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int nWhichRain;                         // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140491BB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140491E50
{
    char _unk0x00[0x110];
};
struct Object_1404922F0
{
    void* _unk0x00[2];
};
struct Object_1404924E0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};
struct Object_1404924E0_1
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};
struct Object_140492540
{
    char _unk0x00[0x30];
};
struct Object_1404925F0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct Object_1404928E0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
};
struct Object_1404928E0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140492EA0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};
struct Object_1404930A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int nSize;                              // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
};
struct Object_1404939B0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};
struct Object_140493B60
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140493DC0
{
    unsigned char n00;                  // 0x00
};
struct Object_140493DC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404941C0
{
};
struct Object_140494310
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                              // 0x40
    void* _unk0x48[3];
};
struct Object_140494310_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_1419FBAA0
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    Object_140494310_1* p120;               // 0x120
};
struct Temp_1404941C0_3
{
    int m0;
    float m1;
};
struct Temp_1404941C0_8
{
    int m0;
    float m1;
};

extern float g_0000000149D5B950;   // 0x0000000149D5B950
extern unsigned char g_0000000149D5B980[];   // 0x0000000149D5B980
extern unsigned char g_0000000149D5B990[];   // 0x0000000149D5B990
extern unsigned char g_0000000149D5B9A0[];   // 0x0000000149D5B9A0
extern char g_0000000149D5B9B0[];   // 0x0000000149D5B9B0
extern char g_0000000149D5B9C0[];   // 0x0000000149D5B9C0
extern int g_0000000149D5BA30[];   // 0x0000000149D5BA30
extern int g_0000000149D5BA40[];   // 0x0000000149D5BA40
extern int g_0000000149D5BA94;   // 0x0000000149D5BA94
extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
extern int g_0000000149955C40;   // 0x0000000149955C40
extern int g_0000000149D5B96C;   // 0x0000000149D5B96C
extern int g_0000000149D5B970;   // 0x0000000149D5B970
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B978;   // 0x0000000149D5B978
extern int g_0000000149D5BAA4;   // 0x0000000149D5BAA4
extern int g_0000000149D5BAA8;   // 0x0000000149D5BAA8
extern void* g_0000000149D5B9D0[];   // 0x0000000149D5B9D0
extern int g_0000000149D5B9F0[];   // 0x0000000149D5B9F0
extern void* g_0000000149D5BA00[];   // 0x0000000149D5BA00
extern int g_0000000149D5BA20[];   // 0x0000000149D5BA20
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D5BA50;   // 0x0000000149D5BA50
extern int g_0000000149D5B9BC;   // 0x0000000149D5B9BC
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
extern int g_0000000149D5B968;   // 0x0000000149D5B968
extern unsigned int g_0000000149D67750;   // 0x0000000149D67750
extern Object_140492540 g_0000000149955C50[];   // 0x0000000149955C50
extern int g_0000000149D5BA54;   // 0x0000000149D5BA54
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149D2BA90;   // 0x0000000149D2BA90
extern int g_0000000149D2BA94;   // 0x0000000149D2BA94
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern int g_0000000149D5BA98;   // 0x0000000149D5BA98
extern Object_1404928E0_1 g_0000000145BF4F20[];   // 0x0000000145BF4F20
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
extern int g_0000000149D5B94C;   // 0x0000000149D5B94C
extern int g_0000000149D5B954;   // 0x0000000149D5B954
extern int g_0000000149D5B958[];   // 0x0000000149D5B958
extern int g_0000000149D5B960[];   // 0x0000000149D5B960
extern int g_0000000149D5B99C;   // 0x0000000149D5B99C
extern int g_0000000149D5B940;   // 0x0000000149D5B940
extern int g_0000000149D5B9AC;   // 0x0000000149D5B9AC
extern int g_0000000149D5B9CC;   // 0x0000000149D5B9CC
extern char g_0000000145BF4E08[];   // 0x0000000145BF4E08
extern int g_0000000149D5BA9C;   // 0x0000000149D5BA9C
extern int g_0000000149D5BAA0;   // 0x0000000149D5BAA0



static void sub_00000001404925F0(void* pArg1);
static void sub_00000001404928E0(void* pArg1);
static void sub_0000000140492DE0();
static void sub_0000000140492EA0(void* pArg1);
static void sub_00000001404930A0(void* pArg1);
static int sub_00000001404933B0(int nArg1);
static void sub_0000000140493590();
static void sub_0000000140493850(int eState);
static void sub_0000000140493980(int nArg1);
static void sub_00000001404939B0();
static void sub_0000000140493A10(int nArg1, int nArg2);
static void sub_0000000140493A80(int nArg1);
static void sub_0000000140493DC0(int nArg1, Object_140493DC0* pArg2, Object_140493DC0_1* pArg3);
static void sub_0000000140493F60(void* pArg1, void* pArg2);
static void sub_0000000140494040(void* pArg1);
static void sub_00000001404941C0(float fArg1, float fArg2);


// 0x00000001404913D0
void sub_00000001404913D0(int nArg1)
{
    sub_00000001404933B0(1);
    if (!g_0000000149D5BA94)
    {
        sub_0000000140493A80(nArg1);
        g_0000000149D5BA94 = 1;
    }
    ((int*)g_0000000149D5BA30)[0] = 0x1D4C;
    ((int*)g_0000000149D5BA30)[1] = 250;
    ((int*)g_0000000149D5BA30)[2] = 0xBB8;
    ((int*)g_0000000149D5BA30)[3] = 125;
    if (DrlgGetActNum(((Object_1404913D0*)GetGlobalInitParams())->n9CF, nArg1) == 2)
    {
        ((int*)g_0000000149D5BA30)[2] *= 3;
    }
    if (DrlgGetActNum(((Object_1404913D0*)GetGlobalInitParams())->n9CF, nArg1) == 4)
    {
        ((int*)g_0000000149D5BA30)[2] *= 3;
    }
    ((int*)g_0000000149D5BA40)[0] = 0x1D4C;
    ((int*)g_0000000149D5BA40)[1] = 250;
    ((int*)g_0000000149D5BA40)[2] = 0xBB8;
    ((int*)g_0000000149D5BA40)[3] = 50;
    int nLocal1 = 0;
    for (; nLocal1 < 12; ++nLocal1)
    {
        unsigned char nLocal2 = (unsigned char)(98 - nLocal1 * 80 / 12);
        ((unsigned char*)g_0000000149D5B980)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 25), nLocal2);
        nLocal2 = (unsigned char)(45 - nLocal1 * 40 / 12);
        ((unsigned char*)g_0000000149D5B990)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 10), nLocal2);
        nLocal2 = (unsigned char)(25 - nLocal1 * 24 / 12);
        ((unsigned char*)g_0000000149D5B9A0)[nLocal1] = sub_00000001416D3C10(nLocal2, (unsigned char)(nLocal2 + 5), nLocal2);
        nLocal2 = (unsigned char)(nLocal1 * 80 / 12 + 120);
        ((unsigned char*)g_0000000149D5B9C0)[nLocal1] = sub_00000001416D3C10(nLocal2, nLocal2, nLocal2);
        nLocal2 = (unsigned char)(nLocal1 * 80 / 12 + 170);
        ((unsigned char*)g_0000000149D5B9B0)[nLocal1] = sub_00000001416D3C10(nLocal2, nLocal2, nLocal2);
    }
    g_0000000149D5B950 = 0.0f;
}

// 0x00000001404916D0
int sub_00000001404916D0(int nArg1)
{
    if (nArg1 != 0)
    {
        void* pLocal1 = sub_0000000140498370(sub_0000000140A2E750());
        unsigned char nLocal2 = 1;
        sub_0000000140498010(pLocal1, &nLocal2);
    }
    sub_00000001419FB7F0(gpWeatherSplashes);
    sub_00000001419FB7F0(gpWeatherBubbles);
    if (nArg1 != 0)
        return sub_00000001404933B0(nArg1);
}

// 0x0000000140491740
void sub_0000000140491740(int nArg1)
{
    if (!g_0000000149D5B974)
    {
        g_0000000149D5B974 = 1;
        g_0000000149D5B96C = 1;
        g_0000000149D5B970 = 0;
        g_0000000149955C40 = nArg1;
        void* pLocal1 = sub_0000000140498310(sub_0000000140A2E750());
        int nLocal2 = g_0000000149D5B96C;
        sub_0000000140497E50(pLocal1, &nLocal2);
    }
}

// 0x00000001404917B0
void sub_00000001404917B0()
{
    int nLocal1;
    int nLocal2;
    sub_0000000140493F60(&nLocal2, &nLocal1);
    if (nLocal2 == 0 && g_0000000149D5BAA4 != 0)
    {
        if (gpWeatherParticles->n114 != 0)
            sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherParticles);
        if (gpWeatherSplashes->n114 != 0)
            sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherSplashes);
    }
    if (nLocal1 == 0 && g_0000000149D5BAA8 != 0 && gpWeatherBubbles->n114 != 0)
        sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherBubbles);
    g_0000000149D5BAA4 = nLocal2;
    g_0000000149D5BAA8 = nLocal1;
    int nLocal3 = sub_0000000140369110();
    UNIT* hCtrlUnit = UnitGetControl(UnitGetControlIndex());
#line 1353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(hCtrlUnit);
    if ((unsigned int)nLocal3 > g_0000000149D5B978)
    {
        g_0000000149D5B978 = nLocal3;
        float fLocal5 = g_0000000149D5B950;
        if (nLocal2 != 0)
        {
            if (gpWeatherParticles->n114 != 0)
                sub_00000001404925F0(pLocal4);
            sub_0000000140493B60(pLocal4);
            sub_0000000140494040(pLocal4);
            sub_0000000140492EA0(pLocal4);
        }
        else
            g_0000000149D5B950 = 0.0f;
        sub_00000001404941C0(fLocal5, g_0000000149D5B950);
        if (nLocal1 != 0)
            sub_0000000140493C90(pLocal4);
    }
}

// 0x0000000140491950
void sub_0000000140491950(int nArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* hCtrlUnit = UnitGetControl(UnitGetControlIndex());
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(hCtrlUnit);
    int nLocal2 = sub_00000001419FB8E0(gpWeatherSplashes);
    if (nLocal2 != -1)
    {
        Object_140491950* tSplash = (Object_140491950*)sub_00000001419FBB80(gpWeatherSplashes, nLocal2);
        if (sub_00000001416CC9D0())
        {
            tSplash->n04 = nArg3 + (sub_0000000140491050(pLocal1, 0, 5) << 16);
            tSplash->n08 = nArg4 + (sub_0000000140491050(pLocal1, 0, 5) << 16);
        }
        else
        {
            int nLocal3 = sub_0000000140491050(pLocal1, 0, 80);
            int nLocal4 = 80 - (sub_000000014041DF40(nLocal3 - 40) << 1);
            tSplash->n04 = nArg1 + sub_0000000140491050(pLocal1, -nLocal4, nLocal4 << 1);
            tSplash->n08 = nArg2 + nLocal3;
        }
        tSplash->nWhichRain = sub_0000000140497D80(pLocal1, 2, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp", 709);
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
        D2_ASSERT(tSplash->nWhichRain >= 0 && tSplash->nWhichRain < 4);
        tSplash->n10 = 0;
        tSplash->n14 = 2;
        Object_140491950_1 tLocal5;
        tLocal5.n00 = tSplash->n04;
        tLocal5.n04 = tSplash->n08;
        tLocal5.n08 = tSplash->nWhichRain;
        void* pLocal6 = sub_00000001404983B0(sub_0000000140A2E750());
        sub_00000001404980F0(pLocal6, &tLocal5);
    }
}

// 0x0000000140491BB0
void sub_0000000140491BB0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* hCtrlUnit = UnitGetControl(UnitGetControlIndex());
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(hCtrlUnit);
    int nLocal2 = sub_00000001419FB8E0(gpWeatherBubbles);
    if (nLocal2 != -1)
    {
        Object_140491BB0* tBubble = (Object_140491BB0*)sub_00000001419FBB80(gpWeatherBubbles, nLocal2);
        if (sub_00000001416CC9D0())
        {
            tBubble->n04 = nArg3 + (sub_0000000140491050(pLocal1, 0, 5) - 2 << 16);
            tBubble->n08 = nArg4 + (sub_0000000140491050(pLocal1, 0, 5) - 2 << 16);
        }
        else
        {
            int nLocal3 = sub_0000000140491050(pLocal1, 0, 80);
            int nLocal4 = 80 - (sub_000000014041DF40(nLocal3 - 40) << 1);
            tBubble->n04 = nArg1 + sub_0000000140491050(pLocal1, -nLocal4, nLocal4 << 1);
            tBubble->n08 = nArg2 + nLocal3 - 30;
        }
        tBubble->nWhichRain = 2;
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
        D2_ASSERT(tBubble->nWhichRain >= 0 && tBubble->nWhichRain < 4);
        tBubble->n10 = 0;
        tBubble->n14 = 2;
        Object_140491BB0_1 tLocal5;
        tLocal5.n00 = tBubble->n04;
        tLocal5.n04 = tBubble->n08;
        tLocal5.n08 = tBubble->nWhichRain;
        void* pLocal6 = sub_0000000140498390(sub_0000000140A2E750());
        sub_00000001404980F0(pLocal6, &tLocal5);
    }
}

// 0x0000000140491DF0
int sub_0000000140491DF0()
{
    int nLocal1;
    int nLocal2;
    sub_0000000140493F60(&nLocal1, &nLocal2);
    return nLocal2;
}

// 0x0000000140491E50
void sub_0000000140491E50()
{
    Object_140491E50 tLocal1;
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain1", "data\\global");
    g_0000000149D5B9D0[0] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain2", "data\\global");
    g_0000000149D5B9D0[1] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain3", "data\\global");
    g_0000000149D5B9D0[2] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain4", "data\\global");
    g_0000000149D5B9D0[3] = sub_0000000143EABFD0(&tLocal1);
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        g_0000000149D5B9F0[nLocal2] = sub_0000000143EACFB0(g_0000000149D5B9D0[nLocal2]);
    }
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble1", "data\\global");
    g_0000000149D5BA00[0] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble2", "data\\global");
    g_0000000149D5BA00[1] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble3", "data\\global");
    g_0000000149D5BA00[2] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble4", "data\\global");
    g_0000000149D5BA00[3] = sub_0000000143EABFD0(&tLocal1);
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        g_0000000149D5BA20[nLocal3] = sub_0000000143EACFB0(g_0000000149D5BA00[nLocal3]);
    }
}

// 0x00000001404920C0
void sub_00000001404920C0()
{
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        if (g_0000000149D5B9D0[nLocal1])
        {
            sub_0000000143EAC240(g_0000000149D5B9D0[nLocal1]);
            g_0000000149D5B9D0[nLocal1] = nullptr;
        }
    }
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        if (g_0000000149D5BA00[nLocal2])
        {
            sub_0000000143EAC240(g_0000000149D5BA00[nLocal2]);
            g_0000000149D5BA00[nLocal2] = nullptr;
        }
    }
}

// 0x0000000140492190
float sub_0000000140492190()
{
    return g_0000000149D5B950;
}

// 0x00000001404921A0
void sub_00000001404921A0()
{
    void* pLocal1 = UnitGetCenterRoom();
    D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
    unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
    sub_0000000140A09F80(nLocal3, pLocal2, pLocal1);
    g_0000000149D5BA50 = 60;
}

// 0x0000000140492260
int sub_0000000140492260()
{
    g_0000000149D5B9BC = g_0000000149D5B9BC == 0 ? 1 : 0;
    if (g_0000000149D5B9BC != 0)
    {
        sub_0000000140493980(0);
        sub_0000000140493850(0);
        return ((int(*)())sub_00000001404939B0)();
    }
    return sub_00000001404933B0(1);
}

// 0x00000001404922C0
int sub_00000001404922C0()
{
    if (g_0000000149D5B98C != 0)
        return 0;
    int nLocal1;
    int nLocal2;
    sub_0000000140493F60(&nLocal2, &nLocal1);
    return nLocal2;
}

// 0x00000001404922F0
void sub_00000001404922F0()
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"EnvironmentalRainDraw");
    int nLocal2 = 0;
    Object_1404922F0 tLocal3;
    int nLocal4;
    sub_0000000140493F60(&nLocal4, &tLocal3);
    UNIT* hCtrlUnit = UnitGetControl(UnitGetControlIndex());
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(hCtrlUnit);
    if (g_0000000149D5B974 != 0 && g_0000000149D5B96C != 0)
    {
        --g_0000000149D5B96C;
        if (g_0000000149D5B96C == 0)
        {
            if (g_0000000149D5B970 == 0)
            {
                g_0000000149D5B968 = 3;
                ++g_0000000149D5B970;
            }
            else
            {
                g_0000000149D5B968 = sub_0000000140491050(pLocal5, 500, 0x5DC);
                g_0000000149D5B970 = 0;
                if (g_0000000149955C40 != 0)
                {
                    int nLocal6 = sub_0000000140491050(pLocal5, 25, 50);
                    void* pLocal7 = SOUNDINST_PlaySound(202, nullptr, nLocal6, 0, 0);
                    if (pLocal7)
                    {
                        int nLocal8 = sub_0000000140491050(pLocal5, -200, 400);
                        int nLocal9 = sub_0000000140491050(pLocal5, -200, 400);
                        sub_0000000140601E40(pLocal7, nLocal9, nLocal8, 0);
                    }
                }
                else
                    g_0000000149955C40 = 1;
            }
        }
        if (g_0000000149D67750 >= 10)
        {
            sub_0000000140492DE0();
            nLocal2 = 1;
        }
    }
    if (nLocal2 == 0 && nLocal4 != 0 && gpWeatherParticles->n114 != 0)
        sub_00000001404928E0(pLocal5);
    sub_0000000140490D60(&nLocal1);
}

// 0x00000001404924E0
void sub_00000001404924E0()
{
    if (((Object_1404924E0*)gpWeatherSplashes)->n114)
    {
        sub_0000000140494310((Object_1419FBAA0*)gpWeatherSplashes, g_0000000149D5B9D0);
    }
    if (((Object_1404924E0_1*)gpWeatherBubbles)->n114)
    {
        sub_0000000140494310((Object_1419FBAA0*)gpWeatherBubbles, g_0000000149D5BA00);
    }
}

// 0x0000000140492540
void sub_0000000140492540()
{
    if (g_0000000149D5BA50 != 0)
    {
        int nLocal1 = sub_0000000140A0A1E0(gpGlobal_007A0634);
        sub_00000001416D4C10(20, 50, (void*)"%s", &g_0000000149955C50[nLocal1]);
        --g_0000000149D5BA50;
    }
    if (g_0000000149D5BA54 != 0)
    {
        int nLocal2 = sub_0000000140A0A750(gpGlobal_007A0634);
        sub_00000001416D4C10(20, 65, (void*)"Env Cycle = %i", nLocal2);
        --g_0000000149D5BA54;
    }
}

// 0x00000001404925F0
static void sub_00000001404925F0(void* pArg1)
{
    float fLocal1;
    if (g_0000000149D5B98C != 0)
    {
        fLocal1 = sub_0000000140498710(sub_0000000141973960(g_0000000149D5B948));
        if (0.25f > fLocal1)
            fLocal1 = 0.25f;
    }
    else
        fLocal1 = 0.85f + 0.15f * g_0000000149D5B950;
    int nLocal2 = 0;
    for (Object_1404925F0* pLocal3 = (*(Object_1404925F0**)&gpWeatherParticles->p120); nLocal2 <= gpWeatherParticles->n110; ++nLocal2, ++pLocal3)
    {
        if (pLocal3->n00)
        {
            int nLocal4 = (int)((float)pLocal3->n14 * fLocal1);
            float fLocal5 = (float)nLocal4;
            int nLocal6 = (int)(fLocal5 * sub_0000000141973960(g_0000000149D5B948));
            float fLocal7 = (float)nLocal4;
            int nLocal8 = (int)(fLocal7 * sub_00000001419739A0(g_0000000149D5B948));
            pLocal3->n08 = nLocal8 - g_0000000149D2BA94 + pLocal3->n08;
            if (pLocal3->n08 > pLocal3->n0C)
                pLocal3->n1C = 1;
            if (pLocal3->n1C != 0)
            {
                if (pLocal3->n20 == 0)
                {
                    sub_00000001419FBAA0((Object_1419FBAA0*)gpWeatherParticles, nLocal2 << 16);
                    if (gpWeatherParticles->n114 < g_0000000149D5B944)
                        sub_00000001404930A0(pArg1);
                }
                else
                {
                    pLocal3->n14 = 0;
                    nLocal8 = 0;
                    nLocal6 = nLocal8;
                    --pLocal3->n20;
                }
            }
            if (pLocal3->n00)
            {
                if (g_0000000149D5B98C != 0 && pLocal3->n1C == 0)
                    nLocal6 += (int)(2.0f * sub_00000001419739A0((unsigned int)((g_0000000149D5BA98 << 1) * 256) / 25 + pLocal3->n18 & 0x1FF));
                pLocal3->n04 = nLocal6 - g_0000000149D2BA90 + pLocal3->n04;
                if (pLocal3->n04 >= g_00000001499557E0)
                    pLocal3->n04 -= g_00000001499557E0;
                if (pLocal3->n04 < 0)
                    pLocal3->n04 += g_00000001499557E0;
            }
        }
    }
    ++g_0000000149D5BA98;
}

// 0x00000001404928E0
static void sub_00000001404928E0(void* pArg1)
{
    if (sub_00000001416CCAB0() || !sub_0000000140FFCA80())
        return;
    int nLocal1 = 0;
    int nLocal2 = g_00000001499557E0;
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E4 - g_00000001499557F0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal1 = g_00000001499557E0 / 4 * 2 + nLocal1;
    }
    int nLocal5 = 0;
    for (Object_1404928E0* pLocal6 = (*(Object_1404928E0**)&gpWeatherParticles->p120); nLocal5 <= gpWeatherParticles->n110; ++nLocal5, ++pLocal6)
    {
        if (pLocal6->n00)
        {
            if (g_0000000149D5B98C != 0)
            {
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4 && pLocal6->n10 < 8 && pLocal6->n10 >= 0)
                {
                    Object_1404928E0_1* pLocal7 = &g_0000000145BF4F20[pLocal6->n10];
                    sub_0000000141002FA0(pLocal6->n04 + pLocal7->an00[0], pLocal6->n08 + pLocal7->an00[1], pLocal6->n04 + pLocal7->an00[2], pLocal6->n08 + pLocal7->an00[3], pLocal6->n24, pLocal6->n25);
                    pLocal7 = &g_0000000145BF4F20[pLocal6->n10 + 1];
                    sub_0000000141002FA0(pLocal6->n04 + pLocal7->an00[0], pLocal6->n08 + pLocal7->an00[1], pLocal6->n04 + pLocal7->an00[2], pLocal6->n08 + pLocal7->an00[3], pLocal6->n24, pLocal6->n25);
                }
            }
            else if (pLocal6->n1C != 0)
            {
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4)
                    sub_0000000141002FA0(pLocal6->n04, pLocal6->n08, pLocal6->n04, pLocal6->n08, pLocal6->n24, pLocal6->n25);
            }
            else
            {
                int nLocal8 = (int)((float)pLocal6->n10 * sub_0000000141973960(g_0000000149D5B948));
                int nLocal9 = (int)((float)pLocal6->n10 * sub_00000001419739A0(g_0000000149D5B948));
                int nLocal10 = pLocal6->n0C - pLocal6->n08;
                if (nLocal9 > nLocal10)
                {
                    nLocal8 = nLocal8 * nLocal10 / nLocal9;
                    nLocal9 = nLocal10;
                }
                int nLocal11 = pLocal6->n04 + nLocal8;
                int nLocal12 = pLocal6->n08 + nLocal9;
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4 || nLocal11 >= nLocal1 && nLocal11 < nLocal2 && nLocal12 >= nLocal3 && nLocal12 < nLocal4)
                    sub_0000000141002FA0(pLocal6->n04, pLocal6->n08, nLocal11, nLocal12, pLocal6->n24, pLocal6->n25);
            }
        }
    }
}

// 0x0000000140492DE0
static void sub_0000000140492DE0()
{
    int nLocal1 = 0;
    int nLocal2 = g_00000001499557E0;
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E4 - g_00000001499557F0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal1 = g_00000001499557E0 / 4 * 2 + nLocal1;
    }
    unsigned char nLocal5 = 0;
    sub_0000000141002B60(nLocal1, nLocal3, nLocal2, nLocal4, 255, 5, 0);
}

// 0x0000000140492EA0
static void sub_0000000140492EA0(void* pArg1)
{
    while (((Object_140492EA0*)gpWeatherParticles)->n114 < g_0000000149D5B944)
    {
        sub_00000001404930A0(pArg1);
    }
    int nLocal1 = g_0000000149D5B98C ? 1 : 2;
    if (g_0000000149D5B94C < g_0000000149D5B948)
    {
        g_0000000149D5B948 = g_0000000149D5B94C > g_0000000149D5B948 - nLocal1 ? g_0000000149D5B94C : g_0000000149D5B948 - nLocal1;
    }
    else
    {
        if (g_0000000149D5B94C > g_0000000149D5B948)
        {
            g_0000000149D5B948 = g_0000000149D5B94C < g_0000000149D5B948 + nLocal1 ? g_0000000149D5B94C : g_0000000149D5B948 + nLocal1;
        }
    }
    --g_0000000149D5B954;
    if (!g_0000000149D5B954)
    {
        if (g_0000000149D5B98C)
        {
            g_0000000149D5B954 = sub_0000000140491050(pArg1, 250, 875);
            int nLocal2 = 0;
            g_0000000149D5B94C = sub_0000000140491050(pArg1, ((int*)g_0000000149D5B958)[nLocal2], ((int*)g_0000000149D5B960)[nLocal2]);
        }
        else
        {
            g_0000000149D5B954 = sub_0000000140491050(pArg1, 125, 375);
            g_0000000149D5B94C = sub_0000000140491050(pArg1, 92, 71);
        }
    }
    if (g_0000000149D5B974)
    {
        --g_0000000149D5B968;
        if (!g_0000000149D5B968)
        {
            g_0000000149D5B96C = 1;
            void* pLocal3 = sub_0000000140498310(sub_0000000140A2E750());
            int nLocal4 = g_0000000149D5B96C;
            sub_0000000140497E50(pLocal3, &nLocal4);
        }
    }
}

// 0x00000001404930A0
static void sub_00000001404930A0(void* pArg1)
{
    int nLocal1 = sub_00000001419FB8E0(gpWeatherParticles);
    if (nLocal1 != -1)
    {
        Object_1404930A0* tParticle = (Object_1404930A0*)sub_00000001419FBB80(gpWeatherParticles, nLocal1);
        tParticle->n1C = 0;
        tParticle->n04 = sub_0000000140491050(pArg1, 0, g_00000001499557E0);
        tParticle->n0C = sub_0000000140491050(pArg1, 40, g_00000001499557E4 - g_00000001499557F0 - 40);
        tParticle->n08 = sub_0000000140491050(pArg1, -20, tParticle->n0C + 20);
        tParticle->n18 = sub_0000000140491050(pArg1, 0, 512);
        float fLocal2 = (float)(tParticle->n0C - 40) / (float)(g_00000001499557E4 - g_00000001499557F0 - 40);
        if (g_0000000149D5B98C != 0)
        {
            tParticle->n25 = 255;
            if ((unsigned int)sub_0000000140491050(pArg1, 0, 100) < 15)
                tParticle->n20 = 1;
            else
                tParticle->n20 = 1;
            tParticle->n14 = (int)(28.0f * fLocal2) + 8;
            tParticle->nSize = (tParticle->n0C - 40) * 7 / (g_00000001499557E4 - g_00000001499557F0 - 40);
            if (g_0000000149D5B99C != 0)
                ++tParticle->nSize;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
            D2_ASSERT(tParticle->nSize < NUM_SNOW_SHAPES && tParticle->nSize >= 0);
            sub_0000000140493DC0(tParticle->nSize, (Object_140493DC0*)(&tParticle->n25), (Object_140493DC0_1*)(&tParticle->n24));
            return;
        }
        int nLocal3 = sub_0000000140491050(pArg1, 0, 12);
        switch (sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr))
        {
        case 2:
            tParticle->n24 = g_0000000149D5B9A0[nLocal3];
            tParticle->n25 = 255;
            break;
        case 1:
        case 3:
            tParticle->n24 = g_0000000149D5B990[nLocal3];
            tParticle->n25 = 255;
            break;
        case 0:
            tParticle->n24 = g_0000000149D5B980[nLocal3];
            tParticle->n25 = 127;
        }
        tParticle->nSize = (int)(8.0f * fLocal2) + 4;
        tParticle->n14 = (int)(15.0f * fLocal2) + 15;
        tParticle->n20 = 3;
    }
}

// 0x00000001404933B0
static int sub_00000001404933B0(int nArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetSeed((UNIT*)pLocal1);
    void* pLocal3 = UnitGetCenterRoom();
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = RoomGetLevelID((ROOM*)pLocal3);
    unsigned char nLocal5 = DrlgGetActNum(UnitGetGameVersion((UNIT const*)pLocal1), nLocal4);
    if (nLocal5 != 4)
    {
        sub_0000000140493A10(0, 0);
        sub_0000000140493A80(nLocal4);
        return 0;
    }
    sub_0000000140493A80(nLocal4);
    int nLocal6 = 0;
    int nLocal7 = 0;
    switch (nLocal4)
    {
    case 109:
    case 110:
    case 111:
    case 112:
    {
        g_0000000149D5B99C = 0;
        nLocal7 = 25;
        break;
    }
    case 117:
    {
        g_0000000149D5B99C = 1;
        nLocal7 = 0;
        break;
    }
    case 120:
    case 121:
    case 137:
    {
        nLocal6 = 1;
        g_0000000149D5B99C = 1;
        nLocal7 = 0;
    }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < nLocal7 && !nArg1)
    {
        sub_0000000140493A10(0, 0);
    }
    else
    {
        sub_0000000140493980(nLocal6);
        int nLocal8 = nArg1;
        sub_0000000140493A10(1, nLocal8);
    }
    return 0;
}

// 0x0000000140493590
static void sub_0000000140493590()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    int nLocal2 = RoomGetLevelID(pLocal1);
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pLocal3);
    switch (nLocal2)
    {
    case 109:
    case 110:
    case 111:
    case 112:
        g_0000000149D5B958[1] = 42;
        g_0000000149D5B958[0] = 42;
        g_0000000149D5B960[1] = 170;
        g_0000000149D5B960[0] = 170;
        g_0000000149D5B940 = sub_0000000140491050(pLocal4, 32, 56);
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    case 117:
        g_0000000149D5B958[0] = 170;
        g_0000000149D5B960[0] = 56;
        g_0000000149D5B958[1] = 28;
        g_0000000149D5B960[1] = 56;
        g_0000000149D5B940 = sub_0000000140491050(pLocal4, 32, 112);
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    case 120:
    case 121:
    case 137:
        g_0000000149D5B958[0] = 28;
        g_0000000149D5B960[0] = 28;
        g_0000000149D5B958[1] = 28;
        g_0000000149D5B960[1] = 28;
        g_0000000149D5B94C = 28;
        g_0000000149D5B948 = 28;
        g_0000000149D5B940 = 256;
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    }
    g_0000000149D5B944 = g_0000000149D5B940;
    g_0000000149D5B974 = g_0000000149D5B98C != 0 ? 0 : sub_0000000140491090(pLocal4, 1) ? 1 : 0;
}

// 0x0000000140493850
static void sub_0000000140493850(int eState)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(eState >= 0 && eState < NUMBER_OF_RAIN_STATES);
    if (g_0000000149D5B9BC != 0 && eState != 0)
        return;
    if (g_0000000149D5B9AC != 0 && eState != 2)
        return;
    g_0000000149D5B9CC = eState;
    UNIT* hCtrlUnit = UnitGetControl(UnitGetControlIndex());
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(hCtrlUnit);
    switch (eState)
    {
    case 0:
        g_0000000149D5B944 = 0;
        break;
    case 1:
        sub_00000001404933B0(0);
        g_0000000149D5B940 = sub_0000000140491050(pLocal1, 32, 224);
        break;
    case 2:
        sub_0000000140493590();
        break;
    case 3:
        g_0000000149D5B974 = 0;
    }
}

// 0x0000000140493980
static void sub_0000000140493980(int nArg1)
{
    g_0000000149D5B9AC = nArg1;
    if (g_0000000149D5B9AC != 0)
        sub_0000000140493850(2);
}

// 0x00000001404939B0
static void sub_00000001404939B0()
{
    sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherParticles);
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(!((Object_1404939B0*)gpWeatherParticles)->n114, "spParticleData->nTotalCount == 0");
}

// 0x0000000140493A10
static void sub_0000000140493A10(int nArg1, int nArg2)
{
    if (g_0000000149D5B974 != 0 && nArg1 != 0)
        g_0000000149D5B974 = 0;
    if (g_0000000149D5B9AC != 0 && nArg1 == 0)
        sub_0000000140493980(0);
    if (nArg1 != g_0000000149D5B98C || nArg2 != 0)
        ((int(*)())sub_00000001404939B0)();
    g_0000000149D5B98C = nArg1;
}

// 0x0000000140493A80
static void sub_0000000140493A80(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        D2SeedStrc* pLocal2 = UNITS_GetSeed(pLocal1);
        g_0000000149D5B954 = sub_0000000140491050(pLocal2, 125, 375);
        g_0000000149D5B968 = sub_0000000140491050(pLocal2, 500, 0x5DC);
        g_0000000149D5B948 = sub_0000000140491050(pLocal2, 92, 71);
        g_0000000149D5B94C = g_0000000149D5B948;
        return;
    }
    DebugTrace((char const*)"Env problem with latency at line %d of file %s", 416, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp");
    g_0000000149D5B954 = 312;
    g_0000000149D5B968 = 0x4E2;
    g_0000000149D5B948 = 127;
    g_0000000149D5B94C = g_0000000149D5B948;
}

// 0x0000000140493B60
void sub_0000000140493B60(void* pArg1)
{
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = 0;
    for (Object_140493B60* pLocal3 = gpWeatherSplashes->p120; nLocal2 <= gpWeatherSplashes->n110; ++nLocal2, ++pLocal3)
    {
        if (pLocal3->n00)
        {
            if (nLocal1 == 0)
            {
                pLocal3->n04 -= g_0000000149D2BA90;
                pLocal3->n08 -= g_0000000149D2BA94;
            }
            --pLocal3->n14;
            if (pLocal3->n14 <= 0)
            {
                ++pLocal3->n10;
                pLocal3->n14 = 2;
                if (pLocal3->n10 >= g_0000000149D5B9F0[pLocal3->n0C])
                    sub_00000001419FBAA0((Object_1419FBAA0*)gpWeatherSplashes, nLocal2 << 16);
            }
        }
    }
}

// 0x0000000140493DC0
static void sub_0000000140493DC0(int nArg1, Object_140493DC0* pArg2, Object_140493DC0_1* pArg3)
{
    void* pLocal1 = UnitGetCenterRoom();
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    int nLocal3;
    switch (nLocal2)
    {
    case 109:
    case 110:
    case 111:
    case 112:
        nLocal3 = 0;        // no break in the original either
    case 117:
    case 120:
    case 121:
    case 137:
    default:
        nLocal3 = 1;
    }
    int nLocal4 = sub_0000000140A0A6C0(gpGlobal_007A0634, 0);
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < 4, "nPeriodOfDay >= 0 && nPeriodOfDay < NUM_ENVIRONMENTS");
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < 2, "nAlphaGroup >= 0 && nAlphaGroup < NUM_SNOW_ALPHA_GROUPS");
    if (pArg2)
    {
        pArg2->n00 = ((unsigned char*)((short*)g_0000000145BF4E08 + nLocal4))[nLocal3];
    }
    if (pArg3)
    {
        int nLocal5 = nArg1 * 12 / 8;
        pArg3->n00 = ((unsigned char*)g_0000000149D5B9B0)[nLocal5];
    }
}

// 0x0000000140493F60
static void sub_0000000140493F60(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    *(int*)pArg1 = 0;
    *(int*)pArg2 = 0;
    if (pLocal1)
    {
        ROOM* pLocal2 = UnitGetRoom(pLocal1);
        int nLocal3 = RoomGetLevelID(pLocal2);
        *(int*)pArg1 = ((bool(*)(unsigned char, int))sub_00000001409AF270)(UnitGetGameVersion((UNIT const*)pLocal1), nLocal3) ? 1 : 0;
        *(int*)pArg2 = ((bool(*)(unsigned char, int))sub_00000001409AF3D0)(UnitGetGameVersion((UNIT const*)pLocal1), nLocal3) ? 1 : 0;
    }
}

// 0x0000000140494040
static void sub_0000000140494040(void* pArg1)
{
    int nLocal1 = sub_0000000140493580();
    int nLocal2 = 1;
    ROOM* pLocal3 = (ROOM*)UnitGetCenterRoom();
    if (pLocal3 && sub_000000014036B570(RoomGetLevelID(pLocal3)))
    {
        if (nLocal1 != 0)
        {
            sub_0000000140493850(0);
            return;
        }
    }
    else if (g_0000000149D5B9AC != 0 && nLocal1 != 2)
    {
        sub_0000000140493850(2);
        return;
    }
    if (g_0000000149D5BA9C == 0)
    {
        if (nLocal2 != 0)
            ++nLocal1;
        if (nLocal1 == 4)
            nLocal1 = 0;
        g_0000000149D5BAA0 = sub_0000000140491050(pArg1, g_0000000149D5BA30[nLocal1], g_0000000149D5BA40[nLocal1]);
        g_0000000149D5BA9C = g_0000000149D5BAA0;
        sub_0000000140493850(nLocal1);
    }
    --g_0000000149D5BA9C;
    if (nLocal1 == 1)
        g_0000000149D5B944 = (unsigned int)(g_0000000149D5B940 * (g_0000000149D5BAA0 - g_0000000149D5BA9C)) / g_0000000149D5BAA0;
    else if (nLocal1 == 3)
        g_0000000149D5B944 = (unsigned int)(g_0000000149D5B940 * g_0000000149D5BA9C) / g_0000000149D5BAA0;
    g_0000000149D5B950 = (float)g_0000000149D5B944 / 256.0f;
}

// 0x00000001404941C0
static void sub_00000001404941C0(float fArg1, float fArg2)
{
    int nLocal1 = g_0000000149D5B98C != 0;
    if (fArg1 == 0.0f && fArg2 > 0.0f)
    {
        void* pLocal2 = sub_0000000140498350(sub_0000000140A2E750());
        sub_0000000140497F30(pLocal2, (void*)&(const Temp_1404941C0_3&)Temp_1404941C0_3{ (int)(nLocal1), (float)(fArg2) });
        return;
    }
    if (fArg2 == 0.0f && fArg1 > 0.0f)
    {
        Object_1404941C0 tLocal6 = {};
        void* pLocal5 = sub_0000000140498370(sub_0000000140A2E750());
        sub_0000000140498010(pLocal5, &tLocal6);
        return;
    }
    if (fArg2 > 0.0f && fArg2 != fArg1)
    {
        void* pLocal7 = sub_0000000140498330(sub_0000000140A2E750());
        sub_0000000140497F30(pLocal7, (void*)&(const Temp_1404941C0_8&)Temp_1404941C0_8{ (int)(nLocal1), (float)(fArg2) });
    }
}

// 0x0000000140494310
void sub_0000000140494310(Object_1419FBAA0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawSplashes");
    int nLocal2 = sub_00000001416CC9D0();
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E0;
    int nLocal5 = 0;
    int nLocal6 = g_00000001499557E4 - g_00000001499557F0;
    int nLocal7 = 0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal7 -= g_00000001499557E0 / 4;
        nLocal4 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal7 += g_00000001499557E0 / 4;
        nLocal3 = g_00000001499557E0 / 4 * 2 + nLocal3;
    }
    Object_140494310 tLocal8 = {};
    int nLocal9 = 0;
    for (Object_140494310_1* pLocal10 = pArg1->p120; nLocal9 <= pArg1->n110; ++nLocal9, ++pLocal10)
    {
        if (pLocal10->n00)
        {
            if (nLocal2 != 0)
            {
                int nLocal11 = 0;
                if (sub_0000000141135660(pLocal10->n04, pLocal10->n08))
                {
                    int nLocal12;
                    int nLocal13;
                    sub_00000001411353A0(pLocal10->n04, pLocal10->n08, 0, &nLocal13, &nLocal12);
                    nLocal13 += nLocal7;
                    if (nLocal13 >= nLocal3 && nLocal13 < nLocal4 && nLocal12 >= nLocal5 && nLocal12 < nLocal6)
                    {
                        tLocal8.p40 = pArg2[pLocal10->n0C];
                        tLocal8.n00 = pLocal10->n10;
                        nLocal11 = sub_00000001410016E0(&tLocal8, nLocal13, nLocal12, -1, 3, nullptr);
                    }
                }
                if (nLocal11 == 0)
                    sub_00000001419FBAA0(pArg1, nLocal9 << 16);
            }
            else
            {
                int nLocal14 = pLocal10->n04 + nLocal7;
                int nLocal15 = pLocal10->n08;
                if (nLocal14 >= nLocal3 && nLocal14 < nLocal4 && nLocal15 >= nLocal5 && nLocal15 < nLocal6)
                {
                    tLocal8.p40 = pArg2[pLocal10->n0C];
                    tLocal8.n00 = pLocal10->n10;
                    sub_00000001410016E0(&tLocal8, nLocal14, nLocal15, -1, 3, nullptr);
                }
            }
        }
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x0000000140497D80
int sub_0000000140497D80(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    return (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg1, nArg3, (const char*)pArg4, nArg5)) + nArg2;
}


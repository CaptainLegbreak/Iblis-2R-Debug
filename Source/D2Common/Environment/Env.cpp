// Source/D2Common/Environment/Env.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 26 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cmath>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/EnvironmentPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct Object_14090D9B0;
struct Object_140A09C40;
struct Object_140A09D70;
struct Object_140A09E70;
struct Object_140A09F10;
struct Object_140A09F80;
struct Object_140A09F80_1;
struct Object_140A09F80_2;
struct Object_140A09F80_3;
struct Object_140A09F80_4;
struct Object_140A09F80_5;
struct Object_140A0A230_1;
struct Object_140A0A420_1;
struct Object_140A0A420_2;
struct Object_140A0A420_3;
struct Object_140A0A420_4;
struct Object_140A0A420_5;
struct Object_140A0A420_6;
struct Object_140A0A630;
struct Object_140A0A6C0;
struct Object_140A0A750;
struct Object_140A0A990;
struct Object_140A0AA00;
struct Object_140A0AA70;
struct Object_140A0AB00;
struct Object_140A0AB00_in0A7A0;
struct Object_140A0AB00_in0A8A0;
struct Object_140A0AB30;
struct Object_140A0AB30_in09C40;
struct Object_140A0AB30_in0A230;
struct Object_140A0AB70;
struct Object_140A0AE50;
struct Object_140A0AE50_1;
struct Object_140A0AE50_2;
struct Object_140A0AE50_3;
struct Object_140A0AE50_4;
struct Object_140A0AE50_5;
struct Object_140A0AE50_6;
struct Object_140A0AE50_7;
struct Object_140A0B3B0;
struct Object_140A0B3B0_1;
struct Object_140A0B3B0_2;
struct Object_140A0B3B0_3;
struct Object_140A0B440;
struct Object_140A0B440_1;
struct Object_140A0B440_2;
struct Object_140A0B440_3;
struct Object_140A0B440_4;
struct Object_140A0B440_5;
struct Object_140A0B790;
struct Object_140A0C1A0;
struct Object_140A0CC20;


struct D2DrlgActStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140A09C40
{
    void* _unk0x00[2];
};
struct Object_140A09D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
    char _unk0x30[0x8];
    int n38;                                // 0x38
};
struct Object_140A09E70
{
    char _unk0x00[0x20];
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_140A09F10
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
};
struct Object_140A09F80
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A09F80_1
{
    int _unk0x00[3];
};
struct Object_140A09F80_2
{
    int _unk0x00[3];
};
struct Object_140A09F80_3
{
    int _unk0x00[3];
};
struct Object_140A09F80_4
{
    int n00;                            // 0x00
};
struct Object_140A09F80_5
{
    int n00;                            // 0x00
};
struct Object_140A0A230_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_140A0A420_1
{
    int _unk0x00[3];
};
struct Object_140A0A420_2
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0A420_3
{
    int _unk0x00[3];
};
struct Object_140A0A420_4
{
    int _unk0x00[3];
};
struct Object_140A0A420_5
{
    int n00;                            // 0x00
};
struct Object_140A0A420_6
{
    int n00;                            // 0x00
};
struct Object_140A0A630
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
    char _unk0x0C[0x28];
    int n34;                                // 0x34
};
struct Object_140A0A6C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
};
struct Object_140A0A750
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140A0A990
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A0AA00
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A0AA70
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};
struct Object_140A0AB00
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_140A0AB00_in0A7A0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A0AB00_in0A8A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x18];
    int n34;                                // 0x34
};
struct Object_140A0AB30
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
};
struct Object_140A0AB30_in09C40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A0AB30_in0A230
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140A0AB70
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140A0AE50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x10];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0xD];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0AE50_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140A0AE50_2
{
    int _unk0x00[3];
};
struct Object_140A0AE50_3
{
    int _unk0x00[3];
};
struct Object_140A0AE50_4
{
    int _unk0x00[3];
};
struct Object_140A0AE50_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140A0AE50_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_140A0AE50_7
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};
struct Object_140A0B3B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0B3B0_1
{
    int _unk0x00[3];
};
struct Object_140A0B3B0_2
{
    int _unk0x00[3];
};
struct Object_140A0B3B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A0B440
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0B440_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_140A0B440_2
{
    int _unk0x00[3];
};
struct Object_140A0B440_3
{
    int _unk0x00[3];
};
struct Object_140A0B440_4
{
    int n00;                            // 0x00
};
struct Object_140A0B440_5
{
    int n00;                            // 0x00
};
struct Object_140A0B790
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140A0C1A0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140A0CC20
{
    char _unk0x00[0x468];
    unsigned char n468;                     // 0x468
};

extern char g_0000000145CD6748[];   // 0x0000000145CD6748
extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern char g_000000014999D2E0[];   // 0x000000014999D2E0
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
extern int g_000000014999D378[];   // 0x000000014999D378
extern int g_000000014999D3B4;   // 0x000000014999D3B4
extern int g_0000000149E91840;   // 0x0000000149E91840
extern unsigned char g_0000000149E91844;   // 0x0000000149E91844



static void sub_0000000140A0AB00(Object_140A0AB00* pArg1);
static void ENVIRONMENT_ApplyArreatSummitLightColor(Object_140A0AB30* pArg1, int nArg2);
static void ENVIRONMENT_UpdateLightIntensity(Object_140A0AB70* pArg1, int nArg2, int nArg3);
static void sub_0000000140A0AE50(Object_140A0AE50* pArg1, int nArg2, int nArg3);
static void sub_0000000140A0B3B0(Object_140A0B3B0* pArg1);
static void sub_0000000140A0B440(Object_140A0B440* pArg1, int nArg2, float fArg3);


// 0x0000000140A09C40
int EnvironmentProcess(unsigned char nArg1, void* pArg2, ROOM* pArg3, float fArg4)
{
    Object_140A09C40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CD6748, 1);
    Object_140A0AB30_in09C40* pLocal2 = (Object_140A0AB30_in09C40*)sub_000000014090D9B0(pArg2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 432), 0));
    int nLocal3 = pLocal2->n04;
    int nLocal4 = 0;
    if (pArg3)
        nLocal4 = RoomGetLevelID(pArg3);
    int nLocal5 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, nLocal4);
    sub_0000000140A0B440((Object_140A0B440*)pLocal2, nLocal5, fArg4);
    ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal2, nLocal4, nLocal5);
    sub_0000000140A0AE50((Object_140A0AE50*)pLocal2, nLocal4, nLocal5);
    ENVIRONMENT_ApplyArreatSummitLightColor((Object_140A0AB30*)pLocal2, nLocal4);
    if (nLocal3 != pLocal2->n04)
    {
        int nLocal6 = 1;
        sub_000000014033AAB0(&tLocal1);
        return nLocal6;
    }
    int nLocal7 = 0;
    sub_000000014033AAB0(&tLocal1);
    return nLocal7;
}

// 0x0000000140A09D70
int sub_0000000140A09D70(void* pArg1, int nArg2)
{
    Object_140A09D70* pLocal1 = (Object_140A09D70*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n04;
    int nLocal3 = pLocal1->n00;
    sub_0000000140A0B440((Object_140A0B440*)pLocal1, nArg2, 1.0f);
    if (pLocal1->n2C != 0)
    {
        int nLocal4 = (int)(pLocal1->f08 / (float)pLocal1->n2C);
        if (sub_000000014041DF40(nLocal4 - pLocal1->n38) > 16)
        {
            pLocal1->n38 = nLocal4;
            return 1;
        }
    }
    return nLocal2 == pLocal1->n04 && nLocal3 == pLocal1->n00 ? 0 : 1;
}

// 0x0000000140A09E70
void sub_0000000140A09E70(void* pArg1, float* pArg2, float* pArg3, float* pArg4, int* pArg5)
{
    Object_140A09E70* pLocal1 = (Object_140A09E70*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 707), 0));
    *pArg2 = pLocal1->f20;
    *pArg3 = pLocal1->f24;
    *pArg4 = pLocal1->f28;
    *pArg5 = 0;
}

// 0x0000000140A09F10
void sub_0000000140A09F10(void* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    Object_140A09F10* pLocal1 = (Object_140A09F10*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return;
    *pArg2 = pLocal1->n1C;
    *pArg3 = pLocal1->n1D;
    *pArg4 = pLocal1->n1E;
}

// 0x0000000140A09F80
void sub_0000000140A09F80(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140A09F80* pLocal1 = (Object_140A09F80*)sub_000000014090D9B0((Object_14090D9B0*)pArg2);
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 551), 0);
    ++pLocal1->n00;
    if ((unsigned long long)(long long)pLocal1->n00 >= 6)
    {
        pLocal1->n00 = 0;
    }
    sub_0000000140A0B3B0((Object_140A0B3B0*)pLocal1);
    int nLocal2 = 0;
    if (pArg3)
    {
        nLocal2 = RoomGetLevelID((ROOM*)pArg3);
    }
    int nLocal3 = DrlgGetActNum(nArg1, nLocal2);
    int nLocal4 = pLocal1->n00;
    int nLocal5 = pLocal1->n00 + 1;
    if ((long long)nLocal5 == 6)
    {
        nLocal5 = 0;
    }
    Object_140A09F80_5* pLocal6;
    Object_140A09F80_4* pLocal7;
    if (nLocal3 == 3)
    {
        pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_1*)g_000000014999D2E0 + nLocal4);
        pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_1*)g_000000014999D2E0 + nLocal5);
    }
    else
    {
        if (!pLocal1->n34)
        {
            pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_2*)g_000000014999D290 + nLocal4);
            pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_2*)g_000000014999D290 + nLocal5);
        }
        else
        {
            pLocal6 = (Object_140A09F80_5*)((Object_140A09F80_3*)g_000000014999D330 + nLocal4);
            pLocal7 = (Object_140A09F80_4*)((Object_140A09F80_3*)g_000000014999D330 + nLocal5);
        }
    }
    int nLocal8 = pLocal7->n00 * pLocal1->n2C;
    int nLocal9 = pLocal6->n00 * pLocal1->n2C;
    int nLocal10 = nLocal8 >= nLocal9 ? nLocal8 - nLocal9 : nLocal8 + pLocal1->n2C * 360 - nLocal9;
    pLocal1->f08 = (float)nLocal9 + (float)nLocal10 * 0.5f;
    ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AE50((Object_140A0AE50*)pLocal1, nLocal2, nLocal3);
    ENVIRONMENT_ApplyArreatSummitLightColor((Object_140A0AB30*)pLocal1, nLocal2);
}

// 0x0000000140A0A1E0
int sub_0000000140A0A1E0(void* pArg1)
{
    int* pLocal1 = (int*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 606), 0));
    return *pLocal1;
}

// 0x0000000140A0A230
void sub_0000000140A0A230(unsigned char nArg1, D2DrlgActStrc* pArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140A0AB30_in0A230* pLocal1 = (Object_140A0AB30_in0A230*)sub_000000014090D9B0(pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 615), 0));
    (void)(nArg4 >= 0 || (_wassert((wchar_t const*)L"nIndex >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 617), 0));
    (void)((unsigned long long)(long long)nArg4 < 6 || (_wassert((wchar_t const*)L"nIndex < NUM_CYCLES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 618), 0));
    (void)(nArg5 >= 0 || (_wassert((wchar_t const*)L"nAngle >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 619), 0));
    if (nArg5 > pLocal1->n2C * 360)
        nArg5 = 0;
    pLocal1->n00 = nArg4;
    pLocal1->f08 = (float)nArg5;
    pLocal1->n04 = (nArg6 == 0 ? &g_000000014999D290[pLocal1->n00] : &g_000000014999D330[pLocal1->n00])->n04;
    int nLocal2 = 0;
    if (pArg3)
        nLocal2 = RoomGetLevelID(pArg3);
    int nLocal3 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, nLocal2);
    ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal1, nLocal2, nLocal3);
    pLocal1->n34 = nArg6;
    if (nArg6 != 0)
    {
        sub_0000000140A0B3B0((Object_140A0B3B0*)pLocal1);
        ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal1, nLocal2, nLocal3);
        sub_0000000140A0AE50((Object_140A0AE50*)pLocal1, nLocal2, pArg2->n20);
    }
    ENVIRONMENT_ApplyArreatSummitLightColor((Object_140A0AB30*)pLocal1, nLocal2);
}

// 0x0000000140A0A420
void sub_0000000140A0A420(unsigned char nArg1, D2DrlgActStrc* pArg2, void* pArg3, int nArg4, float fArg5, int nArg6)
{
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(fArg5 >= 0.0f && 1.0f >= fArg5, "progress >= 0.0f && progress <= 1.0f");
    Object_140A0A420_2* ptEnv = (Object_140A0A420_2*)sub_000000014090D9B0(pArg2);
#line 657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(ptEnv, "ptEnv");
    int nLocal2 = nArg4 + 1;
    if ((long long)nLocal2 == 6)
    {
        nLocal2 = 0;
    }
    Object_140A0A420_6* pLocal3;
    Object_140A0A420_5* pLocal4;
    if (pArg2->n20 == 3)
    {
        pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_1*)g_000000014999D2E0 + nArg4);
        pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_1*)g_000000014999D2E0 + nLocal2);
    }
    else
    {
        if (!ptEnv->n34)
        {
            pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_3*)g_000000014999D290 + nArg4);
            pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_3*)g_000000014999D290 + nLocal2);
        }
        else
        {
            pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_4*)g_000000014999D330 + nArg4);
            pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_4*)g_000000014999D330 + nLocal2);
        }
    }
    int nLocal5 = pLocal4->n00 * ptEnv->n2C;
    int nLocal6 = pLocal3->n00 * ptEnv->n2C;
    int nLocal7 = (int)((float)(nLocal5 - nLocal6) * fArg5);
    sub_0000000140A0A230(nArg1, pArg2, (ROOM*)pArg3, nArg4, nLocal7, nArg6);
}

// 0x0000000140A0A630
void sub_0000000140A0A630(void* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    Object_140A0A630* pLocal1 = (Object_140A0A630*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 694), 0));
    *pArg2 = pLocal1->n00;
    *pArg3 = (int)pLocal1->f08;
    *pArg4 = pLocal1->n34;
}

// 0x0000000140A0A6C0
int sub_0000000140A0A6C0(void* pArg1, int* pArg2)
{
    Object_140A0A6C0* pLocal1 = (Object_140A0A6C0*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
    {
        if (pArg2)
            *pArg2 = 0;
        return 0;
    }
    if (pArg2)
    {
        if (pLocal1->n2C != 0)
            *pArg2 = (int)pLocal1->f08 / pLocal1->n2C;
        else
            *pArg2 = 0;
    }
    return pLocal1->n04;
}

// 0x0000000140A0A750
int sub_0000000140A0A750(void* pArg1)
{
    Object_140A0A750* pLocal1 = (Object_140A0A750*)sub_000000014090D9B0(pArg1);
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 720), 0);
    return pLocal1->n2C;
}

// 0x0000000140A0A7A0
void sub_0000000140A0A7A0(unsigned char nArg1, void* pArg2, ROOM* pArg3)
{
    Object_140A0AB00_in0A7A0* pLocal1 = (Object_140A0AB00_in0A7A0*)sub_000000014090D9B0(pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 730), 0));
    ++pLocal1->n30;
    if (pLocal1->n30 >= 3)
        pLocal1->n30 = 0;
    sub_0000000140A0AB00((Object_140A0AB00*)pLocal1);
    sub_0000000140A0B3B0((Object_140A0B3B0*)pLocal1);
    int nLocal2 = 0;
    if (pArg3)
        nLocal2 = RoomGetLevelID(pArg3);
    int nLocal3 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, nLocal2);
    ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal1, nLocal2, nLocal3);
    sub_0000000140A0AE50((Object_140A0AE50*)pLocal1, nLocal2, nLocal3);
    ENVIRONMENT_ApplyArreatSummitLightColor((Object_140A0AB30*)pLocal1, nLocal2);
}

// 0x0000000140A0A8A0
void* sub_0000000140A0A8A0()
{
    Object_140A0AB00_in0A8A0* pLocal1 = (Object_140A0AB00_in0A8A0*)sub_0000000140A0C1A0(sub_0000000141A00380());
    pLocal1->n00 = 2;
    sub_0000000140A0AB00((Object_140A0AB00*)pLocal1);
    sub_0000000140A0B3B0((Object_140A0B3B0*)pLocal1);
    ENVIRONMENT_UpdateLightIntensity((Object_140A0AB70*)pLocal1, 0, 0);
    sub_0000000140A0AE50((Object_140A0AE50*)pLocal1, 0, 0);
    pLocal1->n18 = 0;
    pLocal1->p10 = (void*)sub_0000000143701610();
    pLocal1->n34 = 0;
    return pLocal1;
}

// 0x0000000140A0A930
void sub_0000000140A0A930(void* pArg1)
{
    void* pLocal1 = pArg1;
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 344), 0);
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140A0C150(pLocal2, pLocal1);
}

// 0x0000000140A0A990
void sub_0000000140A0A990(unsigned char nArg1, void* pArg2)
{
    Object_140A0A990* pLocal1 = (Object_140A0A990*)sub_000000014090D9B0(pArg2);
    pLocal1->n30 = 1;
    sub_0000000140A0AB00((Object_140A0AB00*)pLocal1);
    sub_0000000140A0A230(nArg1, (D2DrlgActStrc*)pArg2, nullptr, 0, 0, 1);
}

// 0x0000000140A0AA00
void sub_0000000140A0AA00(unsigned char nArg1, void* pArg2)
{
    Object_140A0AA00* pLocal1 = (Object_140A0AA00*)sub_000000014090D9B0(pArg2);
    pLocal1->n30 = 0;
    sub_0000000140A0AB00((Object_140A0AB00*)pLocal1);
    sub_0000000140A0A230(nArg1, (D2DrlgActStrc*)pArg2, nullptr, 2, 0, 0);
}

// 0x0000000140A0AA70
bool sub_0000000140A0AA70(void* pArg1)
{
    Object_140A0AA70* ptEnv = (Object_140A0AA70*)sub_000000014090D9B0(pArg1);
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(ptEnv, "ptEnv");
    return ptEnv->n34 ? true : false;
}

// 0x0000000140A0AB00
static void sub_0000000140A0AB00(Object_140A0AB00* pArg1)
{
    pArg1->n2C = g_000000014999D378[pArg1->n30];
}

// 0x0000000140A0AB30
static void ENVIRONMENT_ApplyArreatSummitLightColor(Object_140A0AB30* pArg1, int nArg2)
{
    if (nArg2 == 120 || nArg2 == 137)
    {
        pArg1->n1C = 245;
        pArg1->n1D = 240;
        pArg1->n1E = 255;
    }
}

// 0x0000000140A0AB70
static void ENVIRONMENT_UpdateLightIntensity(Object_140A0AB70* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        int nLocal1 = 16;
        switch (nArg2)
        {
        case 103:
            nLocal1 = 128;
            break;
        case 104:
            nLocal1 = 64;
            break;
        case 105:
            nLocal1 = 56;
            break;
        case 106:
            nLocal1 = 48;
        }
        if (pArg1->n0C < nLocal1)
            ++pArg1->n0C;
        if (pArg1->n0C > nLocal1)
            --pArg1->n0C;
        if (pArg1->n0C == 0)
            pArg1->n0C = nLocal1;
        return;
    }
    if (pArg1->n34 == 0)
    {
        if (nArg2 == 120 || nArg2 == 137)
        {
            pArg1->n0C = 200;
            return;
        }
        double dLocal2 = (double)pArg1->f08 / (double)pArg1->n2C / 180.0 * 3.1415927410125732;
        if ((float)(pArg1->n2C * 180) > pArg1->f08)
        {
            pArg1->f20 = (float)(-cos(dLocal2));
            pArg1->f28 = (float)sin(dLocal2);
        }
        else
        {
            pArg1->f20 = (float)(-cos(dLocal2));
            pArg1->f28 = (float)(sin(dLocal2) / 2.0);
        }
        pArg1->f24 = 0.0f;
        double dLocal3 = (double)(pArg1->f28 * 128.0f + 128.0f);
        pArg1->n0C = (int)(dLocal3 + 0.5);
        int nLocal4 = 0;
        int nLocal5 = 255;
        if (nArg3 == 4)
            nLocal5 = 170;
        pArg1->n0C = (pArg1->n0C > nLocal4 ? pArg1->n0C : nLocal4) < nLocal5 ? pArg1->n0C > nLocal4 ? pArg1->n0C : nLocal4 : nLocal5;
        return;
    }
    if (pArg1->n0C > 32)
        pArg1->n0C -= 8;
    if (pArg1->n0C < 32)
        pArg1->n0C = 32;
}

// 0x0000000140A0AE50
static void sub_0000000140A0AE50(Object_140A0AE50* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140A2E7F0(sub_0000000140A2E750()))
    {
        bool nLocal1 = g_0000000149E91840 >= 40 && g_0000000149E91840 <= 46;
        bool nLocal2 = nArg2 >= 40 && nArg2 <= 46;
        if ((pArg1->n34 ? true : false) != g_0000000149E91844 || nLocal1 != nLocal2)
        {
            bool nLocal3 = nArg3 != g_000000014999D3B4;
            bool nLocal4 = nLocal3 || nLocal1 != nLocal2;
            bool nLocal5 = nLocal2 && (pArg1->n34 ? true : false);
            void* pLocal6 = sub_0000000140A0CC20((Object_140A0CC20*)sub_0000000140A2E750());
            Object_140A0AE50_1 tLocal7;
            tLocal7.n00 = (unsigned char)nLocal5;
            tLocal7.n01 = (unsigned char)nLocal4;
            sub_000000014057FC10(pLocal6, &tLocal7);
        }
        g_0000000149E91844 = pArg1->n34 ? true : false;
        g_000000014999D3B4 = nArg3;
        g_0000000149E91840 = nArg2;
    }
    int nLocal8 = pArg1->n00;
    int nLocal9 = pArg1->n00 + 1;
    if ((long long)nLocal9 == 6)
    {
        nLocal9 = 0;
    }
    Object_140A0AE50_6* pLocal10;
    Object_140A0AE50_5* pLocal11;
    if (nArg3 == 3)
    {
        pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_2*)g_000000014999D2E0 + nLocal8);
        pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_2*)g_000000014999D2E0 + nLocal9);
    }
    else
    {
        if (!pArg1->n34)
        {
            pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_3*)g_000000014999D290 + nLocal8);
            pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_3*)g_000000014999D290 + nLocal9);
        }
        else
        {
            pLocal10 = (Object_140A0AE50_6*)((Object_140A0AE50_4*)g_000000014999D330 + nLocal8);
            pLocal11 = (Object_140A0AE50_5*)((Object_140A0AE50_4*)g_000000014999D330 + nLocal9);
        }
    }
    int nLocal12 = pLocal11->n00 * pArg1->n2C;
    int nLocal13 = pLocal10->n00 * pArg1->n2C;
    double fLocal14 = pArg1->f08 >= (float)nLocal13 ? (double)pArg1->f08 - (double)nLocal13 : (double)pArg1->f08 + (360.0 * (double)pArg1->n2C - (double)nLocal13);
    double fLocal15 = nLocal13 <= nLocal12 ? (double)nLocal12 - (double)nLocal13 : (double)nLocal12 + (360.0 * (double)pArg1->n2C - (double)nLocal13);
    double fLocal16 = fLocal14 / fLocal15;
    void* pLocal17 = sub_0000000140A0CC40(sub_0000000140A2E750());
    Object_140A0AE50_7 tLocal18;
    tLocal18.f00 = (float)fLocal16;
    tLocal18.n04 = nLocal8;
    sub_0000000140A0CAF0(pLocal17, &tLocal18);
    int nLocal19 = pLocal11->n08 - pLocal10->n08;
    int nLocal20 = pLocal11->n09 - pLocal10->n09;
    int nLocal21 = pLocal11->n0A - pLocal10->n0A;
    nLocal19 = (int)(fLocal16 * (double)nLocal19 + 0.5);
    nLocal20 = (int)(fLocal16 * (double)nLocal20 + 0.5);
    nLocal21 = (int)(fLocal16 * (double)nLocal21 + 0.5);
    pArg1->n1C = (unsigned char)(pLocal10->n08 + nLocal19);
    pArg1->n1D = (unsigned char)(pLocal10->n09 + nLocal20);
    pArg1->n1E = (unsigned char)(pLocal10->n0A + nLocal21);
}

// 0x0000000140A0B3B0
static void sub_0000000140A0B3B0(Object_140A0B3B0* pArg1)
{
    Object_140A0B3B0_3* pLocal1;
    if (!pArg1->n34)
    {
        pLocal1 = (Object_140A0B3B0_3*)((Object_140A0B3B0_1*)g_000000014999D290 + pArg1->n00);
    }
    else
    {
        pLocal1 = (Object_140A0B3B0_3*)((Object_140A0B3B0_2*)g_000000014999D330 + pArg1->n00);
    }
    pArg1->n04 = pLocal1->n04;
    pArg1->f08 = (float)(pLocal1->n00 * pArg1->n2C);
}

// 0x0000000140A0B440
static void sub_0000000140A0B440(Object_140A0B440* pArg1, int nArg2, float fArg3)
{
    pArg1->f08 += 1.0f * fArg3;
    if (!pArg1->n34)
    {
        if (nArg2 == 3)
        {
            pArg1->f08 += 15.0f * fArg3;
        }
        else
        {
            int nLocal1 = pArg1->n00;
            if (((Object_140A0B440_1*)g_000000014999D290)[nLocal1].n04 == 2)
            {
                pArg1->f08 += 1.0f * fArg3;
                if (nArg2 == 2)
                {
                    pArg1->f08 += 8.0f * fArg3;
                }
            }
        }
    }
    if (pArg1->f08 >= (float)(pArg1->n2C * 360))
    {
        pArg1->f08 = 0.0f;
    }
    int nLocal2 = pArg1->n00 + 1;
    if ((unsigned long long)(long long)nLocal2 >= 6)
    {
        nLocal2 = 0;
    }
    Object_140A0B440_4* pLocal3 = 0;
    Object_140A0B440_5* pLocal4 = 0;
    if (!pArg1->n34)
    {
        pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_1*)g_000000014999D290 + pArg1->n00);
        pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_1*)g_000000014999D290 + nLocal2);
    }
    else
    {
        if (nArg2 == 3)
        {
            pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_2*)g_000000014999D2E0 + pArg1->n00);
            pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_2*)g_000000014999D2E0 + nLocal2);
        }
        else
        {
            pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_3*)g_000000014999D330 + pArg1->n00);
            pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_3*)g_000000014999D330 + nLocal2);
        }
    }
    float fLocal5 = pArg1->f08 >= (float)(pLocal3->n00 * pArg1->n2C) ? pArg1->f08 - (float)(pLocal3->n00 * pArg1->n2C) : pArg1->f08 + (float)((360 - pLocal3->n00) * pArg1->n2C);
    int nLocal6 = pLocal3->n00 <= pLocal4->n00 ? (pLocal4->n00 - pLocal3->n00) * pArg1->n2C : (pLocal4->n00 + 360 - pLocal3->n00) * pArg1->n2C;
    if (fLocal5 > (float)nLocal6)
    {
        ++pArg1->n00;
        if ((unsigned long long)(long long)pArg1->n00 >= 6)
        {
            pArg1->n00 = 0;
        }
        sub_0000000140A0B3B0((Object_140A0B3B0*)pArg1);
    }
}

// 0x0000000140A0B790
int sub_0000000140A0B790(void* pArg1)
{
    Object_140A0B790* pLocal1 = (Object_140A0B790*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n18;
}

// 0x0000000140A0C1A0
void* sub_0000000140A0C1A0(void* pArg1)
{
    Object_140A0C1A0* pLocal1 = (Object_140A0C1A0*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1->Slot1(64, 16));
    __stosb((unsigned char*)pLocal2, 0, 64);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x0000000140A0CC20
void* sub_0000000140A0CC20(Object_140A0CC20* pArg1)
{
    return &pArg1->n468;
}


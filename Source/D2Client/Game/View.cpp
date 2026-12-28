// Source/D2Client/Game/View.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 24 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnRand.h"
#include "D2Client/GamePrivate.h"


struct IAllocator_415AEB00;
struct Interface_14048DB20;
struct Object_14048D930;
struct Object_14048DB20;
struct Object_14048DB20_1;
struct Object_14048DB20_2;
struct Object_14048DCC0;
struct Object_14048DD40;
struct Object_14048DD40_1;
struct Object_14048DD40_2;
struct Object_14048DE90;
struct Object_14048DFB0;
struct Object_14048E050;
struct Object_14048E100;
struct Object_14048E240;
struct Object_14048E2F0;
struct Object_14048E870;
struct Object_14048E9B0;
struct Object_14048E9B0_1;
struct Object_14048EB50;
struct Object_14048EB50_1;
struct Object_14048EB50_2;
struct Object_14048F120;
struct Object_14048F120_1;
struct Object_140511FB0_1;
struct Object_140711A60;
struct Object_140716760;
struct Object_140A3EBC0;
struct Object_143EAE380;


typedef void (*Fn_14048DCC0)(void*, void*);
struct IAllocator_415AEB00
{
    Object_140511FB0_1* pVtbl;              // 0x00
};
struct Interface_14048DB20
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Object_14048D930
{
    void* _unk0x00[2];
};
struct Object_14048DB20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14048DB20_1
{
    long long _unk0x00[2];
};
struct Object_14048DB20_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x2B];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_14048DCC0
{
    char _unk0x00[0x20];
    Fn_14048DCC0 p20;                       // 0x20
};
struct Object_14048DD40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14048DD40_1
{
    long long _unk0x00[2];
};
struct Object_14048DD40_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14048DE90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_14048DFB0
{
    int n00;                            // 0x00
    char _unk0x04[0x20];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_14048E050
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14048E100
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14048E240
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_14048E2F0
{
    void* _unk0x00[3];
};
struct Object_14048E870
{
    void* _unk0x00[2];
};
struct Object_14048E9B0
{
    void* _unk0x00[2];
};
struct Object_14048E9B0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_14048EB50
{
    void* _unk0x00[2];
};
struct Object_14048EB50_1
{
    void* p00;                          // 0x00
};
struct Object_14048EB50_2
{
    long long _unk0x00[32];
};
struct Object_14048F120
{
    long long _unk0x00[34];
};
struct Object_14048F120_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140716760
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

extern char g_0000000149D59E28[];   // 0x0000000149D59E28
extern char g_0000000149D59E80[];   // 0x0000000149D59E80
extern char g_0000000149D59E88[];   // 0x0000000149D59E88
// iblis: differs this file reads it as another type
extern char g_0000000149D59E90[];   // 0x0000000149D59E90
extern char g_0000000149D59E98[];   // 0x0000000149D59E98
extern void* g_0000000149D59ED0;   // 0x0000000149D59ED0
extern Object_14048E9B0_1 g_0000000149D56D00[];   // 0x0000000149D56D00
extern unsigned int g_0000000149D59E24;   // 0x0000000149D59E24
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
extern unsigned char g_0000000149D59E00;   // 0x0000000149D59E00
extern char g_0000000145BF4858[];   // 0x0000000145BF4858
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149D59EA0;   // 0x0000000149D59EA0
extern unsigned int g_0000000149D59EA4;   // 0x0000000149D59EA4
extern int g_0000000149D59EA8;   // 0x0000000149D59EA8
extern int g_0000000149D59EAC;   // 0x0000000149D59EAC
extern int g_0000000149D59EB0;   // 0x0000000149D59EB0
extern int g_0000000149D59EB4;   // 0x0000000149D59EB4
extern int g_0000000149D59EB8;   // 0x0000000149D59EB8
extern void* g_0000000149D59EC0;   // 0x0000000149D59EC0
extern void* g_0000000149D59EC8;   // 0x0000000149D59EC8
extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
extern void* g_0000000149955C28;   // 0x0000000149955C28
extern unsigned char g_0000000149D59ED8[];   // 0x0000000149D59ED8
extern int g_0000000149D59EE0[];   // 0x0000000149D59EE0
extern int g_0000000149D5A2E0[];   // 0x0000000149D5A2E0
extern int g_0000000149D5A6E0[];   // 0x0000000149D5A6E0
extern unsigned char g_0000000149D5AAE0[];   // 0x0000000149D5AAE0
extern int g_0000000149D59EBC;   // 0x0000000149D59EBC
extern int g_0000000149D5ABE0;   // 0x0000000149D5ABE0
extern void* g_0000000149955C30;   // 0x0000000149955C30
extern unsigned char g_0000000149D5ABE4;   // 0x0000000149D5ABE4
extern char g_0000000149D5ABE8[];   // 0x0000000149D5ABE8
extern char g_0000000149D5AC10[];   // 0x0000000149D5AC10
extern char g_0000000149D5AC38[];   // 0x0000000149D5AC38
extern int g_0000000149D5B90C;   // 0x0000000149D5B90C
extern unsigned char g_0000000149D5B910;   // 0x0000000149D5B910



static void* sub_000000014048E870(void* pArg1, int nArg2, int nArg3);
static void* sub_000000014048E9B0(void* pArg1, int nArg2, int nArg3);
static void* sub_000000014048EB50(void* pArg1, unsigned int nArg2, unsigned int nArg3);
static void sub_000000014048ECB0();
static void sub_000000014048ED10(int nArg1, int nArg2);
static void sub_000000014048EE20();
static void VIEW_DrawSummitBackdrop(void* pArg1);
static void VIEW_UpdateShakeSound(int nArg1);


// 0x000000014048D7C0
void sub_000000014048D7C0()
{
    if (!sub_0000000140490EE0(g_0000000149D59E88))
    {
        return;
    }
    sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 222), 0);
    sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 223), 0);
    sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 224), 0);
    sub_0000000140490EE0(g_0000000149D59E28) || (_wassert(L"sgpSubtileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 225), 0);
    sub_0000000140490EA0(g_0000000149D59E80) || (_wassert(L"sgpTileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 226), 0);
    sub_0000000140490E70(g_0000000149D59E88, 0);
    sub_0000000140490DE0(g_0000000149D59E90, 0);
    sub_0000000140490DE0(g_0000000149D59E98, 0);
    sub_0000000140490E70(g_0000000149D59E28, 0);
    sub_0000000140490DE0(g_0000000149D59E80, 0);
    g_0000000149D59ED0 = 0;
    sub_000000014048ECB0();
}

// 0x000000014048D930
void sub_000000014048D930()
{
    !sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"!sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 176), 0);
    !sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"!sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 177), 0);
    !sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"!sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 178), 0);
    !sub_0000000140490EE0(g_0000000149D59E28) || (_wassert(L"!sgpSubtileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 179), 0);
    !sub_0000000140490EA0(g_0000000149D59E80) || (_wassert(L"!sgpTileGouraudTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 180), 0);
    sub_00000001416D3FF0(g_0000000149D56D00);
    void* pLocal1;
    sub_0000000140490E10(g_0000000149D59E88, sub_000000014048E9B0(&pLocal1, 32, 8));
    sub_0000000140490D00(&pLocal1);
    void* pLocal2;
    sub_0000000140490D80(g_0000000149D59E90, sub_000000014048E870(&pLocal2, 32, 16));
    sub_0000000140490CA0(&pLocal2);
    void* pLocal3;
    sub_0000000140490D80(g_0000000149D59E98, sub_000000014048E870(&pLocal3, 32, 32));
    sub_0000000140490CA0(&pLocal3);
    void* pLocal4;
    sub_0000000140490E10(g_0000000149D59E28, sub_000000014048EB50(&pLocal4, (unsigned int)32, (unsigned int)32));
    sub_0000000140490D00(&pLocal4);
    Object_14048D930 tLocal5;
    sub_0000000140490D80(g_0000000149D59E80, sub_000000014048E870(&tLocal5, 32, 40));
    sub_0000000140490CA0(&tLocal5);
}

// 0x000000014048DB20
void* sub_000000014048DB20()
{
    sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 248), 0);
    sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 249), 0);
    sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 250), 0);
    void* pLocal2 = sub_00000001436E8960();
    Object_14048DB20_2* pLocal1 = (Object_14048DB20_2*)((Interface_14048DB20*)pLocal2)->vf1(0x17778, 16);
    Object_14048DB20 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    *(Object_14048DB20_1*)(&pLocal1->n04) = *(Object_14048DB20_1*)(&tLocal3);
    pLocal1->n00 = 0;
    pLocal1->p30 = sub_0000000140491170(g_0000000149D59E88);
    pLocal1->p38 = sub_0000000140491150(g_0000000149D59E90);
    pLocal1->p40 = sub_0000000140491150(g_0000000149D59E98);
    sub_00000001407143E0();
    sub_0000000140711A60((Object_140711A60*)pLocal1);
    sub_000000014048E1E0((int*)pLocal1);
    g_0000000149D59E24 = 0;
    return pLocal1;
}

// 0x000000014048DCC0
void sub_000000014048DCC0(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hView", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 279), 0));
    void* pLocal1 = pArg1;
    sub_0000000140711AB0(pLocal1);
    IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
    (*(Object_14048DCC0**)&pLocal2->pVtbl)->p20(pLocal2, pArg1);
}

// 0x000000014048DD40
void VIEW_SetViewRects(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        return;
    }
    Object_14048DD40_2* pLocal1 = (Object_14048DD40_2*)pArg1;
    Object_14048DD40 tLocal2;
    tLocal2.n08 = nArg2;
    tLocal2.n0C = nArg3;
    tLocal2.n10 = nArg4;
    tLocal2.n14 = nArg5;
    *(Object_14048DD40_1*)(&pLocal1->n04) = *(Object_14048DD40_1*)(&tLocal2.n08);
    tLocal2.n00 = sub_00000001416CC9D0();
    tLocal2.n18 = -80;
    tLocal2.n1C = -80;
    tLocal2.n20 = g_00000001499557E0 + 80;
    tLocal2.n24 = g_00000001499557E4 - g_00000001499557F0;
    *(Object_14048DD40_1*)(&pLocal1->n14) = *(Object_14048DD40_1*)(&tLocal2.n18);
    if (tLocal2.n00)
    {
        pLocal1->n18 -= 30;
        pLocal1->n14 -= 45;
        pLocal1->n1C += 30;
    }
    sub_000000014048E1E0((int*)pArg1);
}

// 0x000000014048DE90
void sub_000000014048DE90(Object_14048DE90* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 349), 0));
    Object_14048DE90* pLocal1 = pArg1;
    (void)(pArg2 || (_wassert((wchar_t const*)L"plLeft", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 352), 0));
    (void)(pArg3 || (_wassert((wchar_t const*)L"plTop", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 353), 0));
    (void)(pArg4 || (_wassert((wchar_t const*)L"plRight", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 354), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"plBottom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 355), 0));
    *pArg2 = pLocal1->n04;
    *pArg3 = pLocal1->n08;
    *pArg4 = pLocal1->n0C;
    *pArg5 = pLocal1->n10;
}

// 0x000000014048DFB0
void sub_000000014048DFB0(void* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"hView", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 372), 0);
    Object_14048DFB0* pLocal1 = (Object_14048DFB0*)pArg1;
    if (pLocal1->n24 == nArg2 && pLocal1->n28 == nArg3)
    {
        return;
    }
    pLocal1->n24 = nArg2;
    pLocal1->n28 = nArg3;
    pLocal1->n00 |= 1;
}

// 0x000000014048E050
void sub_000000014048E050(Object_14048E050* pArg1, int* pArg2, int* pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 393), 0));
    Object_14048E050* pLocal1 = pArg1;
    (void)(pArg2 || (_wassert((wchar_t const*)L"plLeft", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 396), 0));
    (void)(pArg3 || (_wassert((wchar_t const*)L"plTop", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 397), 0));
    *pArg2 = pLocal1->n24;
    *pArg3 = pLocal1->n28;
}

// 0x000000014048E100
void sub_000000014048E100(Object_14048E100* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 408), 0));
    (void)(pArg4 || (_wassert((wchar_t const*)L"plGameX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 409), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"plGameY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 410), 0));
    Object_14048E100* pLocal1 = pArg1;
    nArg2 += pLocal1->n24;
    nArg3 += pLocal1->n28;
    sub_00000001409D17C0(nArg2, nArg3, (int*)pArg4, (int*)pArg5);
}

// 0x000000014048E1E0
void sub_000000014048E1E0(int* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hView", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 298), 0));
    int* pLocal1 = pArg1;
    *pLocal1 |= 1;
}

// 0x000000014048E240
void sub_000000014048E240(Object_14048E240* pArg1, int nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 425), 0));
    Object_14048E240* pLocal1 = pArg1;
    if (pLocal1->n0C == 0 && pLocal1->n10 == 0)
        return;
    sub_0000000140711B50((Object_140711B50*)pLocal1, nArg2);
    if (g_0000000149D59E00)
    {
        g_0000000149D59E00 = 0;
        int nLocal2 = 0x1770;
        sub_000000014048E7B0(6, 0, nLocal2, 0);
    }
    pLocal1->n00 &= -2;
}

// 0x000000014048E2F0
void ViewDraw2(Object_140716760* pArg1)
{
    Object_14048E2F0 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145BF4858, 1);
    Object_140716760* pLocal2 = pArg1;
    if (pLocal2->n0C == 0 && pLocal2->n10 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (sub_00000001416CC9D0())
    {
        UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
        int nLocal4 = UNITS_GetPrecisionX(pLocal3);
        int nLocal5 = UNITS_GetPrecisionY(pLocal3);
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (sub_000000014048E770(&nLocal6, &nLocal7))
        {
            nLocal6 <<= 16;
            nLocal7 <<= 16;
            DUNGEON_ClientToGameSubtileCoords(&nLocal6, &nLocal7);
            nLocal4 += nLocal6;
            nLocal5 += nLocal7;
        }
        sub_00000001411356F0(nLocal4, nLocal5);
    }
    unsigned int nLocal8 = sub_0000000140369110();
    if (nLocal8 > g_0000000149D59E24)
    {
        g_0000000149D59E24 = nLocal8;
        dLightMapUpdate();
    }
    UNIT* pLocal9 = UnitGetControl(UnitGetControlIndex());
    dInitWallDraw(UnitGetGameVersion((UNIT const*)pLocal9));
    ROOM* pLocal10 = UnitGetRoom(pLocal9);
    if (RoomGetLevelID(pLocal10) == 74)
        sub_000000014048EE20();
    if (RoomGetLevelID(pLocal10) == 120 || RoomGetLevelID(pLocal10) == 137)
        VIEW_DrawSummitBackdrop(pLocal9);
    else
        sub_000000014048ECB0();
    if (pLocal2->n48 & gdwBitMasks[0])
        sub_0000000140716760(pArg1);
    dFloorDraw(pArg1);
    sub_00000001404924E0();
    if (pLocal2->n48 & gdwBitMasks[3])
        dShadowPass(pArg1);
    dWallPass(pArg1);
    if (pLocal2->n48 & gdwBitMasks[1])
        dRoofDraw(pArg1);
    sub_00000001404922F0();
    dSceneTransitionDraw();
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014048E560
void sub_000000014048E560(int* pArg1, int* pArg2)
{
    unsigned int nLocal1 = sub_0000000140369110();
    static unsigned int s_n149D5B91C = nLocal1;
    if (nLocal1 < s_n149D5B91C)
        return;
    s_n149D5B91C = nLocal1 + 40;
    int nLocal2 = 0;
    unsigned int nLocal3 = nLocal1 - g_0000000149D59EA0;
    if (nLocal3 > g_0000000149D59EA4 + g_0000000149D59EA8 + g_0000000149D59EAC)
    {
        VIEW_UpdateShakeSound(nLocal2);
        sub_000000014048E820();
        return;
    }
    if (nLocal3 < g_0000000149D59EA4)
    {
        if (g_0000000149D59EA4 != 0)
            nLocal2 = g_0000000149D59EB0 * nLocal3 / g_0000000149D59EA4;
    }
    else if (nLocal3 < g_0000000149D59EA4 + g_0000000149D59EA8)
        nLocal2 = g_0000000149D59EB0;
    else if (g_0000000149D59EAC != 0)
    {
        nLocal3 = nLocal3 - g_0000000149D59EA4 - g_0000000149D59EA8;
        nLocal2 = g_0000000149D59EB0 * (g_0000000149D59EAC - nLocal3) / g_0000000149D59EAC;
    }
    if (nLocal2 != 0)
    {
        D2SeedStrc* pLocal4 = UNITS_GetSeed(UnitGetControl(UnitGetControlIndex()));
        g_0000000149D59EB4 = sub_0000000140491050(pLocal4, -nLocal2, nLocal2 << 1);
        g_0000000149D59EB8 = sub_0000000140491050(pLocal4, -nLocal2, nLocal2 << 1);
        *pArg1 += g_0000000149D59EB4;
        *pArg2 += g_0000000149D59EB8;
    }
    VIEW_UpdateShakeSound(nLocal2);
}

// 0x000000014048E770
int sub_000000014048E770(int* pArg1, int* pArg2)
{
    if (g_0000000149D59EB0 == 0)
        return 0;
    *pArg1 = g_0000000149D59EB4;
    *pArg2 = g_0000000149D59EB8;
    return 1;
}

// 0x000000014048E7B0
void sub_000000014048E7B0(int nArg1, unsigned int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000142A47E70(sub_0000000140452450()))
    {
        return;
    }
    if (nArg3)
    {
        g_0000000149D59EA0 = sub_0000000140369110();
        g_0000000149D59EA4 = nArg2;
        g_0000000149D59EA8 = nArg3;
        g_0000000149D59EAC = nArg4;
        g_0000000149D59EB0 = nArg1;
    }
}

// 0x000000014048E820
void sub_000000014048E820()
{
    g_0000000149D59EB0 = 0;
    g_0000000149D59EB4 = 0;
    g_0000000149D59EB8 = 0;
}

// 0x000000014048E870
static void* sub_000000014048E870(void* pArg1, int nArg2, int nArg3)
{
    Object_14048E870 tLocal1;
    sub_00000001404909C0(&tLocal1, (void*)(unsigned long long)(unsigned int)(nArg2 * nArg2 * nArg3 + 3));
    unsigned char* pLocal2 = (unsigned char*)sub_0000000140491150(&tLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            for (unsigned int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
            {
                *pLocal2 = (unsigned char)(nLocal6 / 0x10000);
                ++pLocal2;
                nLocal6 += nLocal5;
            }
        }
    }
    sub_0000000140490630(pArg1, &tLocal1);
    sub_0000000140490CA0(&tLocal1);
    return pArg1;
}

// 0x000000014048E9B0
static void* sub_000000014048E9B0(void* pArg1, int nArg2, int nArg3)
{
    Object_14048E9B0 tLocal1;
    ((void*(*)(void*, void*))sub_0000000140490A50)(&tLocal1, (void*)(unsigned long long)(unsigned int)(nArg2 * nArg2 * (nArg3 + 1)));
    void** pLocal2 = (void**)sub_0000000140491170(&tLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            unsigned char nLocal8;
            for (unsigned int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
            {
                nLocal8 = (unsigned char)(nLocal6 / 0x10000);
                *pLocal2 = &(&g_0000000149D56D00[(unsigned long long)(unsigned int)nLocal8])->an00[0];
                ++pLocal2;
                nLocal6 += nLocal5;
            }
            *pLocal2 = &(&g_0000000149D56D00[(unsigned long long)(unsigned int)nLocal8])->an00[0];
            ++pLocal2;
        }
    }
    sub_0000000140490680(pArg1, &tLocal1);
    sub_0000000140490D00(&tLocal1);
    return pArg1;
}

// 0x000000014048EB50
static void* sub_000000014048EB50(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_14048EB50 tLocal1;
    ((void*(*)(void*, void*))sub_0000000140490A50)(&tLocal1, (void*)(unsigned long long)(nArg2 * nArg2 * nArg3));
    Object_14048EB50_1* pLocal2 = (Object_14048EB50_1*)sub_0000000140491170(&tLocal1);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / (int)nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            unsigned int nLocal7 = 0;
            for (; nLocal7 < nArg3; ++nLocal7)
            {
                unsigned char nLocal8 = (unsigned char)(nLocal6 / 65536);
                pLocal2->p00 = &((unsigned char(*)[256])g_0000000149D56D00)[((unsigned int)nLocal8)][0];
                pLocal2 = pLocal2 + 1;
                nLocal6 += nLocal5;
            }
        }
    }
    sub_0000000140490680(pArg1, &tLocal1);
    sub_0000000140490D00(&tLocal1);
    return pArg1;
}

// 0x000000014048ECB0
static void sub_000000014048ECB0()
{
    if (g_0000000149D59EC0)
    {
        sub_0000000143EAC240((Object_143EAE380*)g_0000000149D59EC0);
        g_0000000149D59EC0 = 0;
    }
    if (g_0000000149D59EC8)
    {
        sub_0000000143EAC240((Object_143EAE380*)g_0000000149D59EC8);
        g_0000000149D59EC8 = 0;
    }
}

// 0x000000014048ED10
static void sub_000000014048ED10(int nArg1, int nArg2)
{
    if (nArg2 != 0)
        g_0000000149D59EE0[nArg1] = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 478)) + g_00000001499557E8 - 1;
    else
        g_0000000149D59EE0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, g_00000001499557E8);
    g_0000000149D5A2E0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, g_00000001499557EC);
    g_0000000149D5A6E0[nArg1] = -(sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, 5) + 1);
    g_0000000149D5AAE0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, 8);
    g_0000000149D5AAE0[nArg1] = g_0000000149D59ED8[(unsigned long long)(unsigned int)g_0000000149D5AAE0[nArg1]];
}

// 0x000000014048EE20
static void sub_000000014048EE20()
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawStarField");
    if (!g_0000000149D59EBC)
    {
        sub_0000000140A3EBC0((Object_140A3EBC0*)g_0000000149955C28);
        sub_0000000140A3EC10((D2SeedStrc*)g_0000000149955C28, sub_0000000140A3EBA0(g_0000000149D59EA0));
        int nLocal2 = 0;
        for (; nLocal2 < 8; ++nLocal2)
        {
            int nLocal3 = nLocal2 * 128 / 7 + 128;
            int nLocal4 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 501)) + nLocal3 - 32;
            if (nLocal4 > 255)
            {
                nLocal4 = 255;
            }
            int nLocal5 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 504)) + nLocal3 - 32;
            if (nLocal5 > 255)
            {
                nLocal5 = 255;
            }
            int nLocal6 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 64, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 507)) + nLocal3 - 32;
            if (nLocal6 > 255)
            {
                nLocal6 = 255;
            }
            ((unsigned char*)g_0000000149D59ED8)[nLocal2] = sub_00000001416D3C10(*(unsigned char*)((char*)&nLocal4 + 0), *(unsigned char*)((char*)&nLocal5 + 0), *(unsigned char*)((char*)&nLocal6 + 0));
        }
        nLocal2 = 0;
        for (; nLocal2 < 256; ++nLocal2)
        {
            sub_000000014048ED10(nLocal2, 0);
        }
        g_0000000149D59EBC = 1;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 256; ++nLocal7)
    {
        unsigned char nLocal8 = 0;
        sub_0000000141002B60(((int*)g_0000000149D59EE0)[nLocal7], ((int*)g_0000000149D5A2E0)[nLocal7], ((int*)g_0000000149D59EE0)[nLocal7] + 1, ((int*)g_0000000149D5A2E0)[nLocal7] + 1, ((unsigned char*)g_0000000149D5AAE0)[nLocal7], 5, 0);
    }
    int nLocal9 = sub_0000000143701630();
    if ((unsigned int)(nLocal9 - g_0000000149D5ABE0) > 40)
    {
        int nLocal10 = 0;
        for (; nLocal10 < 256; ++nLocal10)
        {
            ((int*)g_0000000149D59EE0)[nLocal10] += ((int*)g_0000000149D5A6E0)[nLocal10];
            if (((int*)g_0000000149D59EE0)[nLocal10] < 0)
            {
                sub_000000014048ED10(nLocal10, 1);
            }
        }
        g_0000000149D5ABE0 = nLocal9;
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x000000014048F120
static void VIEW_DrawSummitBackdrop(void* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawBackground");
    if (GameShouldExitGame())
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    static int s_t149D5B914 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    if (!g_0000000149D5B910)
    {
        g_0000000149D5B910 = 1;
        s_t149D5B914 = 0x274F;
    }
    g_0000000149D5B90C = UNITS_GetClientCoordX((UNIT const*)pArg1) - s_t149D5B914;
    int nLocal2 = g_0000000149D5B90C / 8;
    int nLocal3 = nLocal2 % 256;
    int nLocal4 = nLocal2 / 256 % 4;
    while (nLocal4 < 0)
    {
        nLocal4 += 4;
    }
    nLocal4 = nLocal4 % 4;
    nLocal3 = -nLocal3;
    Object_14048F120 tLocal5;
    if (!g_0000000149D59EC0)
    {
        sub_0000000140490970(&tLocal5, (void*)"data\\global\\ui\\summit01");
        g_0000000149D59EC0 = sub_0000000143EABFD0(&tLocal5);
    }
    if (!g_0000000149D59EC8)
    {
        sub_0000000140490970(&tLocal5, (void*)"data\\global\\ui\\cloud01");
        g_0000000149D59EC8 = sub_0000000143EABFD0(&tLocal5);
    }
    Object_14048F120_1 tLocal6 = {};
    if (g_0000000149D59EC0)
    {
        tLocal6.p40 = g_0000000149D59EC0;
        tLocal6.n00 = nLocal4;
        sub_00000001410016E0(&tLocal6, nLocal3, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 1) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 256, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 2) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 512, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 3) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 768, 256, -1, 5, 0);
        if (nLocal3 > 0)
        {
            tLocal6.n00 = (nLocal4 + 3) % 4;
            sub_00000001410016E0(&tLocal6, nLocal3 - 256, 256, -1, 5, 0);
        }
        else
        {
            if (nLocal3 > 0)
            {
                tLocal6.n00 = nLocal4 % 4;
                sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 256, -1, 5, 0);
            }
        }
        tLocal6.n00 = nLocal4 + 4;
        sub_00000001410016E0(&tLocal6, nLocal3, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 1) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 256, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 2) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 512, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 3) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 768, 512, -1, 5, 0);
        if (nLocal3 > 0)
        {
            tLocal6.n00 = (nLocal4 + 3) % 4;
            tLocal6.n00 += 4;
            sub_00000001410016E0(&tLocal6, nLocal3 - 256, 512, -1, 5, 0);
        }
        else
        {
            if (nLocal3 > 0)
            {
                tLocal6.n00 = nLocal4 % 4;
                tLocal6.n00 += 4;
                sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 512, -1, 5, 0);
            }
        }
        if (sub_00000001416CC840() == 1)
        {
            tLocal6.n00 = nLocal4 + 8;
            sub_00000001410016E0(&tLocal6, nLocal3, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 1) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 256, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 2) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 512, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 3) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 768, 768, -1, 5, 0);
            if (nLocal3 > 0)
            {
                tLocal6.n00 = (nLocal4 + 3) % 4;
                tLocal6.n00 += 8;
                sub_00000001410016E0(&tLocal6, nLocal3 - 256, 768, -1, 5, 0);
            }
            else
            {
                if (nLocal3 > 0)
                {
                    tLocal6.n00 = nLocal4 % 4;
                    tLocal6.n00 += 8;
                    sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 768, -1, 5, 0);
                }
            }
        }
    }
    if (g_0000000149D59EC8)
    {
        if (!g_0000000149D5ABE4)
        {
            sub_0000000140A3EBC0((Object_140A3EBC0*)g_0000000149955C30);
            int nLocal7 = sub_0000000140A3EBA0(sub_0000000143701630());
            void* pLocal8 = g_0000000149955C30;
            sub_0000000140A3EC10((D2SeedStrc*)pLocal8, nLocal7);
            int nLocal9 = 0;
            for (; nLocal9 < 10; ++nLocal9)
            {
                ((int*)g_0000000149D5ABE8)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, g_00000001499557E8 * 16);
                ((int*)g_0000000149D5AC10)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 250);
                ((int*)g_0000000149D5AC38)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 16) + 8;
            }
            g_0000000149D5ABE4 = 1;
        }
        int nLocal10 = 0;
        for (; nLocal10 < 10; ++nLocal10)
        {
            ((int*)g_0000000149D5ABE8)[nLocal10] += ((int*)g_0000000149D5AC38)[nLocal10];
            if (((int*)g_0000000149D5ABE8)[nLocal10] > (g_00000001499557E8 + 368) * 16)
            {
                ((int*)g_0000000149D5ABE8)[nLocal10] = -0x1700;
                ((int*)g_0000000149D5AC10)[nLocal10] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 300);
            }
        }
        nLocal10 = 0;
        for (; nLocal10 < 10; ++nLocal10)
        {
            tLocal6.p40 = g_0000000149D59EC8;
            tLocal6.n00 = 0;
            int nLocal11 = ((int*)g_0000000149D5ABE8)[nLocal10] / 16;
            sub_00000001410016E0(&tLocal6, nLocal11, ((int*)g_0000000149D5AC10)[nLocal10], -0x22222223, 3, 0);
            tLocal6.n00 = 1;
            sub_00000001410016E0(&tLocal6, nLocal11 + 256, ((int*)g_0000000149D5AC10)[nLocal10], -0x22222223, 3, 0);
        }
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x000000014048FB10
static void VIEW_UpdateShakeSound(int nArg1)
{
    int nLocal1 = nArg1 * 255 / 20;
    nLocal1 = (nLocal1 > 0 ? nLocal1 : 0) < 255 ? nLocal1 > 0 ? nLocal1 : 0 : 255;
    if (nLocal1 != 0 && !g_0000000149D59ED0)
    {
        g_0000000149D59ED0 = SOUNDINST_PlaySound(452, nullptr, 0, 0, 0);
        if (g_0000000149D59ED0)
            SOUNDINST_SetValue(g_0000000149D59ED0, 0);
    }
    if (g_0000000149D59ED0)
    {
        int nLocal2 = sub_0000000140601C70(g_0000000149D59ED0);
        if (nLocal1 != nLocal2)
        {
            if (nLocal1 > nLocal2)
                nLocal2 = nLocal1 < nLocal2 + 6 ? nLocal1 : nLocal2 + 6;
            else
                nLocal2 = nLocal1 > nLocal2 - 6 ? nLocal1 : nLocal2 - 6;
            if (nLocal2 != 0)
            {
                SOUNDINST_SetValue(g_0000000149D59ED0, nLocal2);
                return;
            }
            StopByKey_140178AF0(g_0000000149D59ED0);
            g_0000000149D59ED0 = nullptr;
        }
    }
}


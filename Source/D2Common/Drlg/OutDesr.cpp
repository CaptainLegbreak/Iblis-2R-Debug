// Source/D2Common/Drlg/OutDesr.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct Object_140B877A0;
struct Object_140B877A0_1;
struct Object_140B877A0_2;
struct Object_140B87900;
struct Object_140B87900_1;
struct Object_140B87900_2;
struct Object_140B879F0;
struct Object_140B87D30;
struct Object_140B87DC0;
struct Object_140B87DC0_1;
struct Object_140B87ED0;
struct Object_140B87FA0;
struct Object_140B88020;
struct Object_140B881B0;
struct Object_140B881B0_1;
struct Owner_1402BC040;
struct Row_1402B9DA0;


struct Object_140B877A0_1
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B877A0_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B87900
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0x280];
    Object_140B87900_1* p338;               // 0x338
};
struct Object_140B87900_1
{
    Object_140B87900_2* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_140B87900_1* p20;                // 0x20
};
struct Object_140B87900_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B879F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B87D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_140B87DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B87DC0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B87ED0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B87FA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B88020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_140B881B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_140B881B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Row_1402B9DA0
{
    int nPreset;   // 0x00
    int nPicked;   // 0x04
    int nX;        // 0x08
    int nY;        // 0x0C
};

extern Object_140B879F0 g_0000000145CFFF00[];   // 0x0000000145CFFF00
extern const Row_1402B9DA0 g_0000000145D002B0[9];   // 0x0000000145D002B0
// iblis: differs this file reads it as another type



static void DRLGOUTDESR_PlacePresetVariants(unsigned char nArg1, DRLG_LEVEL* pArg2, int* pArg3, int nArg4, int nArg5);
static void DRLGOUTDESR_PlaceDesertTransitionToTown(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void sub_0000000140B879F0(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGOUTDESR_PlaceBorders(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_AddExits(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGOUTDESR_PlaceRockyWasteVariants(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceDryHillsVariants(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceFarOasisVariants(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceFillsInFarOasis(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceRuinsInLostCity(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceFillsInLostCity(unsigned char nArg1, void* pArg2);
static void DRLGOUTDESR_PlaceTombEntriesInCanyon(unsigned char nVersion, Owner_1402BC040* pLevel);
static void DRLGOUTDESR_PlaceFillsInCanyon(unsigned char nArg1, void* pArg2);


// 0x0000000140B87460
void sub_0000000140B87460(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    sub_0000000140B66190(nArg1, pArg2);
    DRLGOUTPLACE_PlaceAct1245OutdoorBorders(nArg1, pArg2);
    switch (pArg2->eLevelId)
    {
    case 41:
        DRLGOUTDESR_PlaceDesertTransitionToTown(nArg1, pArg2);
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        ((int(*)(unsigned char, void*))DRLGOUTDESR_AddExits)(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
        DRLGOUTDESR_PlaceRockyWasteVariants(nArg1, pArg2);
        break;
    case 42:
        sub_0000000140B879F0(nArg1, pArg2);
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        ((int(*)(unsigned char, void*))DRLGOUTDESR_AddExits)(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, (D2DrlgLevelStrc*)pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
        DRLGOUTDESR_PlaceDryHillsVariants(nArg1, pArg2);
        break;
    case 43:
        sub_0000000140B879F0(nArg1, pArg2);
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        ((int(*)(unsigned char, void*))DRLGOUTDESR_AddExits)(nArg1, pArg2);
        DRLGOUTDESR_PlaceFarOasisVariants(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, (D2DrlgLevelStrc*)pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
        DRLGOUTDESR_PlaceFillsInFarOasis(nArg1, pArg2);
        break;
    case 44:
        sub_0000000140B879F0(nArg1, pArg2);
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        ((int(*)(unsigned char, void*))DRLGOUTDESR_AddExits)(nArg1, pArg2);
        DRLGOUTDESR_PlaceRuinsInLostCity(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Waypoint(nArg1, (D2DrlgLevelStrc*)pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
        DRLGOUTDESR_PlaceFillsInLostCity(nArg1, pArg2);
        break;
    case 45:
        ((int(*)(unsigned char, void*))DRLGOUTDESR_AddExits)(nArg1, pArg2);
        break;
    case 46:
        DRLGOUTDESR_PlaceTombEntriesInCanyon(nArg1, (Owner_1402BC040*)(pArg2));
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
        DRLGOUTDESR_PlaceFillsInCanyon(nArg1, pArg2);
        break;
    case 134:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 4, 4, 394, -1, (unsigned char)false);
        DRLGOUTDESR_PlaceBorders(nArg1, pArg2);
        DRLGOUTDESR_PlaceFillsInCanyon(nArg1, pArg2);
        DRLGOUTDOORS_SpawnAct12Shrines((Object_140B63BC0*)pArg2, 5);
    }
}

// 0x0000000140B877A0
static void DRLGOUTDESR_PlacePresetVariants(unsigned char nArg1, DRLG_LEVEL* pArg2, int* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nArg4);
    int nLocal2 = ((Object_140B877A0_1*)DATATBLS_GetLvlPrestTxtRecord(nArg1, pArg3[nLocal1]))->n3C;
    int nLocal3 = 0;
    int nLocal4 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        if (nArg5 != 0)
        {
            nLocal2 = ((Object_140B877A0_2*)DATATBLS_GetLvlPrestTxtRecord(nArg1, pArg3[nLocal1]))->n3C;
            nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, pArg3[nLocal1], nLocal4, 0, 15);
            }
        }
        else
            DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, pArg3[nLocal1], -1, 0, 15);
        ++nLocal1;
        nLocal1 %= nArg4;
    }
}

// 0x0000000140B87900
static void DRLGOUTDESR_PlaceDesertTransitionToTown(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B87900* pLocal1 = (*(Object_140B87900 **)&pArg2->p18);
    Object_140B87900_1* pLocal2 = pLocal1->p338;
    while (pLocal2)
    {
        if (pLocal2->p00->n1F8 == 40)
        {
            if (pLocal2->n08 == 3)
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, pLocal1->nB4 - 1, 363, -1, (unsigned char)false);
            else
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, pLocal1->nB0 - 1, 0, 362, -1, (unsigned char)false);
            break;
        }
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140B879F0
static void sub_0000000140B879F0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->tCoords.nSizeTileX == 80, "ptDrlgLevel->tCoords.nSizeTileX == 80");
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->tCoords.nSizeTileY == 80, "ptDrlgLevel->tCoords.nSizeTileY == 80");
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), 8) * 5;
    for (int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
    {
        Object_140B879F0* pLocal3 = &g_0000000145CFFF00[nLocal2 + nLocal1];
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, pLocal3->n08, pLocal3->n0C, pLocal3->n00, pLocal3->n04, (unsigned char)false);
    }
}

// 0x0000000140B87B70
static void DRLGOUTDESR_PlaceBorders(unsigned char nArg1, void* pArg2)
{
    sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 2, 364);
    sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 1, 364);
    sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 3, 364);
}

// 0x0000000140B87BE0
static void DRLGOUTDESR_AddExits(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int fDone = 0;
    switch (pArg2->eLevelId)
    {
    case 41:
    case 42:
        fDone = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 388, -1, 0, 15);
        break;
    case 43:
        fDone = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 390, -1, 0, 15);
        break;
    case 44:
        fDone = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 412, -1, 0, 15);
        break;
    case 45:
        fDone = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 389, -1, 0, 15);
    }
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_ASSERT_MESSAGE(fDone, "sAddTheExitsAndStuff() - Could not add the exit!");
}

// 0x0000000140B87D30
static void DRLGOUTDESR_PlaceRockyWasteVariants(unsigned char nArg1, void* pArg2)
{
    Object_140B87D30 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 411;
    tLocal1.n08 = 401;
    tLocal1.n0C = 402;
    tLocal1.n10 = 399;
    tLocal1.n14 = 398;
    tLocal1.n18 = 403;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 7, 0);
}

// 0x0000000140B87DC0
static void DRLGOUTDESR_PlaceDryHillsVariants(unsigned char nArg1, void* pArg2)
{
    Object_140B87DC0 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 411;
    tLocal1.n08 = 400;
    tLocal1.n0C = 398;
    Object_140B87DC0_1 tLocal2;
    tLocal2.n00 = 404;
    tLocal2.n04 = 405;
    tLocal2.n08 = 406;
    tLocal2.n0C = 407;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 4, 0);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal2), 4, 1);
}

// 0x0000000140B87E80
static void DRLGOUTDESR_PlaceFarOasisVariants(unsigned char nArg1, void* pArg2)
{
    int nLocal1 = 396;
    int nLocal2 = 397;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)((Object_140B877A0*)pArg2), &nLocal1, 2, 0);
}

// 0x0000000140B87ED0
static void DRLGOUTDESR_PlaceFillsInFarOasis(unsigned char nArg1, void* pArg2)
{
    Object_140B87ED0 tLocal1;
    tLocal1.n00 = 411;
    tLocal1.n04 = 399;
    tLocal1.n08 = 398;
    tLocal1.n0C = 403;
    int nLocal2 = 395;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 4, 0);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&nLocal2), 1, 1);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&nLocal2), 1, 1);
}

// 0x0000000140B87FA0
static void DRLGOUTDESR_PlaceRuinsInLostCity(unsigned char nArg1, void* pArg2)
{
    Object_140B87FA0 tLocal1;
    tLocal1.n00 = 413;
    tLocal1.n04 = 408;
    tLocal1.n08 = 409;
    tLocal1.n0C = 410;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 4, 0);
}

// 0x0000000140B88020
static void DRLGOUTDESR_PlaceFillsInLostCity(unsigned char nArg1, void* pArg2)
{
    Object_140B88020 tLocal1;
    tLocal1.n00 = 395;
    tLocal1.n04 = 400;
    tLocal1.n08 = 398;
    tLocal1.n0C = 404;
    tLocal1.n10 = 405;
    int nLocal2 = 411;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 5, 0);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&nLocal2), 1, 1);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&nLocal2), 1, 1);
}

// 0x0000000140B880F0
static void DRLGOUTDESR_PlaceTombEntriesInCanyon(unsigned char nVersion, Owner_1402BC040* pLevel)
{
    for (int i = 0; i < 9; ++i)
    {
        const Row_1402B9DA0& tRow = g_0000000145D002B0[i];
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nVersion, (DRLG_LEVEL*)pLevel, tRow.nX, tRow.nY, tRow.nPreset, tRow.nPicked, (unsigned char)false);
    }
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nVersion, (DRLG_LEVEL*)pLevel, 4, 4, 0x18A, -1, (unsigned char)false);
}

// 0x0000000140B881B0
static void DRLGOUTDESR_PlaceFillsInCanyon(unsigned char nArg1, void* pArg2)
{
    Object_140B881B0 tLocal1;
    tLocal1.n00 = 401;
    tLocal1.n04 = 402;
    tLocal1.n08 = 406;
    tLocal1.n0C = 407;
    tLocal1.n10 = 403;
    Object_140B881B0_1 tLocal2;
    tLocal2.n00 = 392;
    tLocal2.n04 = 393;
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal1), 5, 0);
    DRLGOUTDESR_PlacePresetVariants(nArg1, (DRLG_LEVEL*)pArg2, (int*)(&tLocal2), 2, 1);
}


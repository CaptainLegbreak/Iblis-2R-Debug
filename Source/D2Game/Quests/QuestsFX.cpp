// Source/D2Game/Quests/QuestsFX.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UnitFindArgStrc;
struct D2UnitFindDataStrc;
struct D2UnitFindStrc;
struct D2UnitsFoundStrc;
struct Game;
struct MissileParams;
struct Object_14057F5D0_inB3210;
struct Object_14057F5D0_inB32D0;
struct Object_140AE6180;
struct Object_140EB32D0;
struct Record_1400C5F30;
struct Unit;


struct D2UnitFindArgStrc
{
    int nFlags;                             // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nSize;                              // 0x28
    int n2C;                                // 0x2C
    void* ap30[5];                          // 0x30
};
struct D2UnitFindDataStrc
{
    ROOM* hRoom;                            // 0x00
    void* pfnFilter;                        // 0x08
    D2UnitFindArgStrc* pArgs;               // 0x10
    int nFound;                             // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nSize;                              // 0x24
};
struct D2UnitsFoundStrc
{
    void* ap00[3];                          // 0x00

    D2UnitsFoundStrc();   // 0x000000014048CC30
    ~D2UnitsFoundStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitFindStrc
{
    D2UnitsFoundStrc tUnits;                // 0x00
    D2UnitFindDataStrc tData;               // 0x18
};
struct Object_14057F5D0_inB3210
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inB32D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_140EB32D0
{
    char _unk0x00[0x98];
    unsigned int an98[1];                   // 0x98
};
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};




static void QUESTSFX_MainHandler(D2GameStrc* ptGame, UNIT* hUnit, int nRange, int nDelayMin, int nDelayMax, int bUndeadOnly);


// 0x0000000140EB31C0
void QUESTSFX_Bloodraven(D2GameStrc* pGame, UNIT* pUnit)
{
    QUESTSFX_MainHandler(pGame, pUnit, 0x23, 0x19, 0x7D, 1);
}

// 0x0000000140EB3210
void QUESTSFX_SpawnMephistoDeathControlMissile(D2GameStrc* pArg1, void* pArg2)
{
    Object_14057F5D0_inB3210 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 0x8000;
    tLocal1.n20 = 299;
    tLocal1.p08 = pArg2;
    tLocal1.p10 = pArg2;
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    tLocal1.n5C = 100;
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
}

// 0x0000000140EB32D0
void QUESTSFX_SpawnCompellingOrbMissile(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* hStairs = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pArg2), 2, 386);
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
    D2_ASSERT(hStairs);
    Object_14057F5D0_inB32D0 tLocal1;
    ((void*(*)(Object_14057F5D0_inB32D0*))sub_000000014057F5D0)(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 0x420;
    tLocal1.n20 = 368;
    tLocal1.p08 = pArg2;
    tLocal1.p10 = pArg2;
    tLocal1.n2C = UnitGetGameX(hStairs);
    tLocal1.n30 = UnitGetGameY(hStairs);
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    UNIT* pLocal2 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
    if (pLocal2)
    {
        sub_0000000140AF1B20(pLocal2, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hStairs, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp", 160));
        ROOM* pLocal3 = UnitGetRoom(hStairs);
        DUNGEON_ToggleHasPortalFlag(pLocal3, 0);
        return;
    }
    if (!UnitGetMode((UNIT const*)hStairs))
    {
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(hStairs, 1);
        Object_140EB32D0* pLocal4 = (Object_140EB32D0*)((void*(*)(unsigned char, int))sub_0000000140A82780)(pArg1->gameVersion, 386);
        ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((Game*)pArg1, (Unit*)hStairs, 1, (pLocal4->an98[1] >> 8) + pArg1->nFrame, 0, 0, 0);
    }
}

// 0x0000000140EB34F0
void QUESTSFX_Andariel(D2GameStrc* pGame, UNIT* pUnit)
{
    QUESTSFX_MainHandler(pGame, pUnit, 0x23, 1, 0x33, 0);
}

// 0x0000000140EB3540
void* QUESTSFX_SpawnRadamentDeathMissile(D2GameStrc* pArg1, UNIT* pArg2)
{
    Record_1400C5F30* pLocal1 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, 347));
    int nLocal2 = sub_0000000140AE7410(pArg1->gameVersion, nullptr, nullptr, (unsigned int)(pLocal1->nBC), 347, 1);
    QUESTSFX_MainHandler(pArg1, pArg2, 35, 40, nLocal2 - 100 < 100 ? 100 : nLocal2 - 100, 0);
    int nLocal3 = GameGetNextCastId(pArg1);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    return D2GAME_CreateMissile(pArg1, pArg2, 0, 1, nLocal3, 347, nLocal5, nLocal4);
}

// 0x0000000140EB3660
void QUESTSFX_Izual(D2GameStrc* pGame, UNIT* pUnit)
{
    QUESTSFX_MainHandler(pGame, pUnit, 0x69, 1, 2, 0);
}

// 0x0000000140EB36B0
void QUESTSFX_ShenkTheOverseer(D2GameStrc* pGame, UNIT* pUnit)
{
    QUESTSFX_MainHandler(pGame, pUnit, 0x23, 0x19, 0x7D, 0);
}

// 0x0000000140EB3720
void QUESTSFX_UberPrimeEvil(D2GameStrc* pArg1, UNIT* pArg2)
{
    short nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp", 217);
    switch (nLocal1)
    {
    case 709:
        pArg1->uberBossKilled_709 = 1;
        break;
    case 705:
        pArg1->uberBossKilled_705 = 1;
        break;
    case 704:
        pArg1->uberBossKilled_704 = 1;
        break;
    default:
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
        D2_ASSERT_TEXT(!"QuestPandemoniumFinale, hUnit not an Uber Boss", "!\"QuestPandemoniumFinale, hUnit not an Uber Boss\"");
    }
    if (pArg1->uberBossKilled_704 != 0 && pArg1->uberBossKilled_705 != 0 && pArg1->uberBossKilled_709 != 0)
    {
        UnitSetTickCount(pArg2, (unsigned int)0x20326D63);
        int nLocal2;
        void* pLocal3 = D2GAME_DropItemAtUnit(pArg1, pArg2, 7, &nLocal2, nullptr, -1, 0);
        D2GAME_RechargeItem(pArg1, nullptr, pLocal3);
        UnitSetTickCount(pArg2, (unsigned int)0x20647473);
        int nLocal4 = pArg1->nNumClients;
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            D2GAME_DropItemAtUnit(pArg1, pArg2, 2, &nLocal2, nullptr, -1, 0);
        }
    }
}

// 0x0000000140EB38F0
static void QUESTSFX_MainHandler(D2GameStrc* ptGame, UNIT* hUnit, int nRange, int nDelayMin, int nDelayMax, int bUndeadOnly)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
    D2_ASSERT(nDelayMax);
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
    D2_ASSERT(nDelayMax > nDelayMin);
    D2UnitFindArgStrc tArgs = {};
    tArgs.nFlags = 0x583;
    tArgs.hUnit = hUnit;
    tArgs.nX = nX;
    tArgs.nY = nY;
    tArgs.nSize = nRange;
    D2UnitFindStrc tFind = {};
    tFind.tData.hRoom = hRoom;
    tFind.tData.pfnFilter = nullptr;
    tFind.tData.pArgs = &tArgs;
    tFind.tData.nFound = 0;
    tFind.tData.nX = nX;
    tFind.tData.nY = nY;
    tFind.tData.nSize = nRange;
    UNITFINDS_InitializeUnitFindData(ptGame->gameVersion, (Object_140AE6180*)&tFind);
    for (UNIT* hTarget : tFind.tUnits)
    {
        if (UnitGetType(hTarget) == 1)
        {
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
            void* ptMonStatsTxt = ((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, (short)UnitGetClassEx(hTarget, __FILE__, __LINE__)));
            int bExplode = 0;
            if (StatsGetAlignment(hTarget) == 0)
                bExplode = 1;
            if (bUndeadOnly)
            {
                if (!MONSTERS_IsUndead(hTarget))
                    bExplode = 0;
            }
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
            if (UnitGetClassEx(hTarget, __FILE__, __LINE__) == 333)
                bExplode = 0;
            if (bExplode)
            {
                int nDelay = nDelayMin + sub_0000000140491100(UNITS_GetSeed(hUnit), nDelayMax - nDelayMin);
                EVENT_SetEvent(ptGame, hTarget, 7, ptGame->nFrame + nDelay, 21, 0, 0);
                D2GAME_BOSSES_AssignUMod(ptGame, hTarget, 21, 0);
            }
        }
    }
}


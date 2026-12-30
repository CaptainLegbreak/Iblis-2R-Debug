// Source/D2Game/Game/Level.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 39 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Game.h"
#include "bc/assert.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2R/Records.h"
#include "D2Game/GamePrivate.h"
#include "D2R/Drlg.h"
#include "D2Game/Types.h"
#include "D2Common/Types.h"


struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2DesecratedLevelStrc;
struct Group_140C8EFB0_12;
struct Object_14090C2A0;
struct D2ZoneLevelStrc;
struct Object_140A18BF0;
struct D2LevelDifficultyStrc;
struct D2DesecrateDifficultyStrc;
struct SCLIENT;
struct DRLG;
struct Object_140C8F6E0;
struct D2GameStrc;
struct Object_140C8F930_1;
struct Object_140C8F930_4;
struct Object_140C8F930_6;
struct Object_14093F4F0;
struct D2DesecratedZoneStrc;
struct D2QueuedLevelStrc;
struct Object_140A37C60;
struct Object_140C90D20;
struct Object_140C91190;
struct Object_140EA7EC0;
struct Object_140C926F0;
struct Object_140C92770;
struct Object_140C92770_1;
struct D2MonsterRegionStrc;
struct Object_140D9DFB0_1;

enum class Byte : unsigned char {};

struct Group_140C8EFB0_12
{
    int nLocal12;
    int nLocal13;
};
struct Object_140C8F6E0
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C8F930_1
{
    long long _unk0x00[1];
};
struct Object_140C8F930_4
{
    int n00;                            // 0x00
};
struct Object_140C8F930_6
{
    int n00;                            // 0x00
};
struct Object_140C90D20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140C90D20* p08;                  // 0x08
};
struct Object_140C92770
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};
struct Object_140C92770_1
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};

static void sub_0000000140C91210(void* pArg1, UNIT* hUnit, SCLIENT* pArg3);
static void sub_0000000140C91380(void* pArg1, void* hRoom, void* pArg3);
static void sub_0000000140C91420(void* hRoom, void* pArg2);
static void LEVEL_UpdateMonsterAiCallbacks(void* pArg1, void* pArg2);
static void LEVEL_DeleteMonsterEvents(void* pArg1, void* pArg2);
static void sub_0000000140C91590(void* pArg1, UNIT* hUnit, void* pArg3);
static void sub_0000000140C916C0(D2GameStrc* pArg1, unsigned char nArg2);
static int sub_0000000140C91880(D2DesecratedLevelStrc* pArg1, D2DesecratedLevelStrc* pArg2);
static bool sub_0000000140C92820(D2DesecratedLevelStrc* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92A70(D2DesecratedLevelStrc* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92AE0(D2QueuedLevelStrc* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92CB0(D2DesecratedLevelStrc* pArg1, D2DesecratedLevelStrc* pArg2, int nArg3);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C8EFB0
void LEVEL_ChangeAct(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    SCLIENT* ptClient = (SCLIENT*)pArg2;
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(ptClient);
    unsigned char bNewAct = DrlgGetActNum((unsigned char)(*(E8*)&pArg1->gameVersion), nArg3);
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(bNewAct != ptClient->bAct);
    D2GameActs& tActs = pArg1->tActs;
    if (!tActs[(unsigned int)bNewAct])
    {
        sub_0000000140C916C0(pArg1, bNewAct);
    }
    ClientSetState(pArg2, 5);
    void* hUnit = ClientGetControlUnit((SCLIENT*)pArg2, 0);
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hUnit);
    if ((*(E8*)&pArg1->gameVersion) == (E8)1 && hUnit && !UnitGetType((UNIT*)hUnit))
    {
        sub_0000000140D76850(pArg1, (UNIT*)hUnit);
    }
    SKILLS_RemoveTransformStatesFromShapeshiftedUnit((UNIT*)hUnit);
    int nLocal5 = GetCachedSizeX((UNIT*)hUnit);
    D2GameActs& tActs2 = pArg1->tActs;
    void* pLocal7 = tActs2[(unsigned int)bNewAct];
    unsigned char nLocal8 = (unsigned char)(*(E8*)&pArg1->gameVersion);
    int nLocal10;
    int nLocal11;
    void* pLocal9 = sub_000000014090BF60(nLocal8, pLocal7, nArg3, nArg4, &nLocal10, &nLocal11, nLocal5);
    if (!pLocal9)
    {
        return;
    }
    Group_140C8EFB0_12 tGroup12;
    tGroup12.nLocal12 = nLocal10;
    tGroup12.nLocal13 = nLocal11;
    pLocal9 = COLLISION_FindFreeSpot((ROOM*)pLocal9, (D2CoordStrc*)(&tGroup12.nLocal12), GetCachedSizeX((UNIT*)hUnit), 0x1C89, 5);
    if (!pLocal9)
    {
        return;
    }
    nLocal10 = tGroup12.nLocal12;
    nLocal11 = tGroup12.nLocal13;
    void* pLocal14 = UnitGetPath((UNIT*)hUnit);
    void* pLocal15 = UnitGetRoom((UNIT*)hUnit);
    int fRet = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal14, hUnit, 0, 0, 0);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(fRet);
    SUNIT_SynchronizeRoomClients(pArg1, (UNIT*)hUnit, (ROOM*)pLocal15);
    fRet = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal14, hUnit, pLocal9, nLocal10, nLocal11);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(fRet);
    ClientSetRoom(pArg2, 0);
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg2, 5);
    ClientSetAct(pArg2, bNewAct);
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hUnit);
    D2GameActs& tActs3 = pArg1->tActs;
    UNITS_SetDrlgAct((UNIT*)hUnit, bNewAct, (D2DrlgActStrc*)tActs3[(unsigned int)bNewAct]);
    sub_0000000140C910D0(pArg1, pArg2);
    D2GameActs& tActs4 = pArg1->tActs;
    sub_0000000140C91190(tActs4[(unsigned int)bNewAct], (SCLIENT*)pArg2);
    ClientSetRoom(pArg2, pLocal9);
    sub_00000001409F5BD0((UNIT*)hUnit, 1);
    SUNIT_SynchronizeRoomClients(pArg1, (UNIT*)hUnit, 0);
    sub_0000000140A81DE0((UNIT*)hUnit);
    if (hUnit && !UnitGetType((UNIT*)hUnit))
    {
        int nLocal19 = UnitGetGameY((UNIT*)hUnit);
        int nLocal20 = UnitGetGameX((UNIT*)hUnit);
        sub_0000000140D77CD0(pArg1, (UNIT*)hUnit, nLocal20, nLocal19);
    }
}

// 0x0000000140C8F4B0
void LEVEL_WarpUnit(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4)
{
#line 512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(ptGame);
    unsigned char nLocal1 = DrlgGetActNum(ptGame->gameVersion, nArg3);
    void* hClient = UnitGetClient((UNIT*)pArg2);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hClient);
    int nLocal3 = 0;
    void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal4)
    {
        nLocal3 = RoomGetLevelID((ROOM*)pLocal4);
    }
    if (nLocal1 != ClientGetAct((SCLIENT*)hClient))
    {
        sub_0000000140D7E2E0(ptGame, pArg2, nLocal3, nArg3);
        LEVEL_ChangeAct(ptGame, hClient, nArg3, nArg4);
        return;
    }
    int nLocal7;
    int nLocal6;
    void* pLocal5 = sub_000000014090BF60(ptGame->gameVersion, ptGame->tActs[(unsigned int)nLocal1], nArg3, nArg4, &nLocal6, &nLocal7, GetCachedSizeX((UNIT*)pArg2));
    if (!pLocal5)
    {
        return;
    }
    PlayerTrackMovement_ValidateMove(ptGame, pArg2, pLocal5, nLocal6, nLocal7, 0, 0);
}

// 0x0000000140C8F6E0
int sub_0000000140C8F6E0(Object_140C8F6E0* ptGame, unsigned char bAct)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(ptGame);
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT_TEXT(bAct < (int)(long long)DataTablesGetNumActs(ptGame->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    void* pLocal2 = &ptGame->n190;
    void* pLocal3 = DUNGEON_GetRoomFromAct((Object_14090C2A0*)(*(D2GameActs*)pLocal2)[(unsigned int)bAct]);
    int nLocal1 = 0;
    while (pLocal3)
    {
        ++nLocal1;
        pLocal3 = sub_000000014090DF40(pLocal3);
    }
    return nLocal1;
}

// 0x0000000140C8F7D0
void sub_0000000140C8F7D0(D2GameStrc* pArg1, unsigned char nArg2)
{
    D2GameActs& tActs = pArg1->tActs;
    if (!tActs[(unsigned int)nArg2])
    {
        sub_0000000140C916C0(pArg1, nArg2);
    }
}

// 0x0000000140C8F820
bool GameLevelIsDesecrated(D2GameStrc* pArg1, int nArg2)
{
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
    if (!pLocal1)
        return false;
    const auto& activeLevels = pArg1->desecratedZonesData.activeLevels;
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140C92F70(&nLocal3, &nArg2);
    int nLocal5 = nLocal4;
    const void* pLocal6 = activeLevels.end();
    const void* pLocal7 = activeLevels.begin();
    bool inArray = sub_0000000140C92820((D2DesecratedLevelStrc*)pLocal7, (void*)pLocal6, nLocal5);
    bool regionIsDesecrated = MonsterRegionIsDesecrated(pLocal1);
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(inArray == regionIsDesecrated, "Desecration mismatch between monster region and array");
    if (inArray != regionIsDesecrated)
        return false;
    return inArray;
}

// 0x0000000140C8F930
bool sub_0000000140C8F930(D2GameStrc* pArg1, E8 desecrationType, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_WITH(desecrationType != E8(), "desecrationType != DesecrationType::Invalid", "\"LevelDesecrate Invalid desecration type.\"", sub_0000000140C924E0, "LevelDesecrate Invalid desecration type.", &nArg4))
    {
        return false;
    }
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_WITH(sub_00000001403674B0((int*)pArg3), "zoneId.IsValid()", "\"LevelDesecrate Invalid zone id.\"", sub_0000000140C92380, "LevelDesecrate Invalid zone id.", &nArg4))
    {
        return false;
    }
    void* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((Object_140C8F930_1*)pArg1->aptMonsterRegions)[0]), nArg4);
    if (!pLocal1)
    {
        return false;
    }
    D2DesecratedLevelStrc tLevel = {};
    tLevel.levelId = nArg4;
    tLevel.waypointLevelId = nArg5;
    tLevel.zoneId = *(D2ZoneIdStrc*)pArg3;
    tLevel.type = (unsigned char)desecrationType;
    D2DesecratedZonesDataStrc* pLocal3 = (D2DesecratedZonesDataStrc*)(&pArg1->desecratedZonesData);
    auto& activeLevels = pLocal3->activeLevels;
    int nLocal6;
    int nLocal5 = ((Object_140C8F930_4*)sub_0000000140C92FA0(&nLocal6, &nArg4))->n00;
    int nLocal7 = nLocal5;
    void* pLocal8 = activeLevels.end();
    void* pLocal9 = activeLevels.begin();
    void* pLocal10 = sub_0000000140C92A70((D2DesecratedLevelStrc*)pLocal9, pLocal8, nLocal7);
    if (pLocal10 != activeLevels.end())
    {
        switch (sub_0000000140C91880((D2DesecratedLevelStrc*)pLocal10, (D2DesecratedLevelStrc*)(&tLevel)))
        {
        case 1:
        {
            auto& queuedLevels = pLocal3->queuedLevels;
                int nLocal13;
            int nLocal12 = ((Object_140C8F930_6*)sub_0000000140C92DE0(&nLocal13, &nArg4))->n00;
            int nLocal14 = nLocal12;
            void* pLocal15 = queuedLevels.end();
            void* pLocal16 = queuedLevels.begin();
            D2QueuedLevelStrc* pLocal17 = (D2QueuedLevelStrc*)sub_0000000140C92AE0((D2QueuedLevelStrc*)((D2DesecratedLevelStrc*)pLocal16), pLocal15, nLocal14);
            if (pLocal17 != queuedLevels.end())
            {
                if ((*(E8*)&pLocal17->level.type) == (E8)2)
                {
                    *pLocal17 = D2QueuedLevelStrc{};
                    pLocal17->level = tLevel;
                    pLocal17->difficulty = *(D2LevelDifficultyStrc*)pArg6;
                }
            }
            else
            {
                D2QueuedLevelStrc tQueued = {};
                tQueued.level = tLevel;
                tQueued.difficulty = *(D2LevelDifficultyStrc*)pArg6;
                pLocal3->queuedLevels.emplace_back(tQueued);
            }
            return false;
        }
        }
    }
    sub_0000000140C8FED0(pArg1, nArg4);
    int nLocal19 = pArg1->nCreatorLevel == 255 ? -1 : pArg1->nCreatorLevel;
    sub_0000000140D8A830((D2MonsterRegionStrc*)pLocal1, nLocal19, pArg6);
    pLocal3->activeLevels.emplace_back(tLevel);
    return true;
}

// 0x0000000140C8FED0
bool sub_0000000140C8FED0(D2GameStrc* pArg1, int nArg2)
{
    auto& activeLevels = pArg1->desecratedZonesData.activeLevels;
    if (activeLevels.size() <= 0)
        return false;
    D2MonsterRegionStrc* pLocal2 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
    if (!pLocal2)
        return false;
    MONSTERREGION_ClearDesecrated(pLocal2);
    void* pLocal3 = activeLevels.end();
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000140C92E10(&nLocal4, &nArg2);
    int nLocal6 = nLocal5;
    D2DesecratedLevelStrc* pLocal7 = activeLevels.end();
    D2DesecratedLevelStrc* pLocal8 = activeLevels.begin();
    void* pLocal9 = sub_0000000140C92CB0(pLocal8, pLocal7, nLocal6);
    activeLevels.erase((D2DesecratedLevelStrc*)pLocal9, (D2DesecratedLevelStrc*)pLocal3);
    return true;
}

// 0x0000000140C8FFD0
bool sub_0000000140C8FFD0(D2GameStrc* pArg1)
{
    return Byte(pArg1->gameVersion) != Byte(1) && sub_0000000140A0DB40(pArg1->gameVersion, pArg1->bDifficultyLevel, pArg1->bIsLadderGame != 0);
}

// 0x0000000140C90050
bool sub_0000000140C90050(D2GameStrc* pArg1)
{
    return pArg1->bTZEnabled != 0 && sub_0000000140C905A0(pArg1);
}

// 0x0000000140C900A0
void sub_0000000140C900A0(D2GameStrc* pArg1, D2DesecratedZoneStrc* pArg2, E8 desecrationType)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_TEXT(desecrationType != E8(), "desecrationType != DesecrationType::Invalid", "GameDesecrateZone Invalid desecration type."))
    {
        return;
    }
    if (sub_0000000140C90050(pArg1))
    {
        sub_0000000140C903A0(pArg1);
        if (!pArg1->desecratedZonesData.alwaysUniqueMod.HasValue())
        {
            pArg1->desecratedZonesData.alwaysUniqueMod = sub_0000000140A0D740(pArg1->gameVersion, pArg1->bDifficultyLevel, sub_0000000140BA5230(pArg1));
        }
        int nLocal5 = pArg1->desecratedZonesData.alwaysUniqueMod.HasValue() ? pArg1->desecratedZonesData.alwaysUniqueMod.Value() : 0;
        for (D2ZoneLevelStrc& tLocal9 : pArg2->levels)
        {
            void* pLocal10 = sub_0000000140A0D9D0(&tLocal9, pArg1->gameVersion, pArg1->bDifficultyLevel);
            D2LevelDifficultyStrc tDifficulty = {};
            D2DesecrateDifficultyStrc& tBase = tDifficulty;
            tBase = *(D2DesecrateDifficultyStrc*)pLocal10;
            tDifficulty.alwaysUniqueMod = nLocal5;
            sub_0000000140C8F930(pArg1, desecrationType, &pArg2->id, tLocal9.levelId, tLocal9.waypointLevelId, &tDifficulty);
        }
    }
}

// 0x0000000140C903A0
void sub_0000000140C903A0(D2GameStrc* pArg1)
{
    auto& queuedLevels = pArg1->desecratedZonesData.queuedLevels;
    for (int nLocal2 = (int)queuedLevels.size() - 1; nLocal2 >= 0; --nLocal2)
    {
        D2QueuedLevelStrc* pLocal3 = &queuedLevels[nLocal2];
        if (((bool(*)(void*, unsigned char, void*, int, int, void*))sub_0000000140C8F930)(pArg1, pLocal3->level.type, &pLocal3->level.zoneId, pLocal3->level.levelId, pLocal3->level.waypointLevelId, &pLocal3->difficulty))
            queuedLevels.erase(&queuedLevels[nLocal2]);
    }
}

// 0x0000000140C90480
void sub_0000000140C90480(D2GameStrc* pArg1, unsigned char nArg2)
{
    auto& queuedLevels = pArg1->desecratedZonesData.queuedLevels;
    for (int nLocal2 = (int)queuedLevels.size() - 1; nLocal2 >= 0; --nLocal2)
    {
        if (Byte(nArg2) == Byte(0) || Byte(queuedLevels[nLocal2].level.type) == Byte(nArg2))
            queuedLevels.erase(&queuedLevels[nLocal2]);
    }
    auto& activeLevels = pArg1->desecratedZonesData.activeLevels;
    for (int nLocal4 = (int)activeLevels.size() - 1; nLocal4 >= 0; --nLocal4)
    {
        if (Byte(nArg2) == Byte(0) || Byte(activeLevels[nLocal4].type) == Byte(nArg2))
            sub_0000000140C8FED0((D2GameStrc*)(pArg1), activeLevels[nLocal4].levelId);
    }
    sub_0000000140C903A0((D2GameStrc*)(pArg1));
}

// 0x0000000140C905A0
bool sub_0000000140C905A0(void* pArg1)
{
    return sub_0000000140C8FFD0((D2GameStrc*)pArg1) && sub_0000000140D9B350(pArg1) && (sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 0) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 15) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 13));
}

// 0x0000000140C90640
bool sub_0000000140C90640(D2GameStrc* pArg1, int nArg2)
{
    return GameLevelIsDesecrated(pArg1, nArg2) && sub_0000000140D8A990(MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2));
}

// 0x0000000140C906C0
unsigned char sub_0000000140C906C0(D2GameStrc* pArg1, int nArg2)
{
    if (sub_0000000140C90640(pArg1, nArg2))
    {
        if (pArg1->nCreatorLevel == 255)
            return 0;
        D2MonsterRegionStrc* region = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
        BC_ASSERT(region);
        if (region)
            region->tDesecratedData.baseLevel = pArg1->nCreatorLevel;
    }
    return 1;
}

// 0x0000000140C90780
void LEVEL_RemoveAllUnits(void* pArg1)
{
    sub_0000000140E037E0(pArg1);
    sub_0000000140D8F560(pArg1);
    PLAYER_RemoveAllPlayers(pArg1);
    sub_0000000140C085E0(pArg1);
    MISSILES_RemoveAll(pArg1);
    sub_0000000140C9A0D0(pArg1);
}

// 0x0000000140C907D0
void sub_0000000140C907D0(void* pArg1, ROOM* hRoom, SCLIENT* pArg3)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    Object_140A37C60 tLocal1;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal1);
    sub_0000000140C78EA0(pArg3, RoomGetLevelID(hRoom), (*(short*)&tLocal1.n10), (*(short*)&tLocal1.n14));
    sub_000000014090CEC0(hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (pLocal3 <= (void*)1)
        LEVEL_UpdateMonsterAiCallbacks(pArg1, hRoom);
    UNIT* pLocal4 = (UNIT*)sub_000000014090E170(hRoom);
    UNIT* pLocal5 = ClientGetControlUnit(pArg3, 0);
    while (pLocal4)
    {
        if (pLocal5 != pLocal4)
            SUNITMSG_SendUnitToClient(pArg1, pLocal4, pArg3);
        pLocal4 = sub_00000001409F4150(pLocal4);
    }
}

// 0x0000000140C90930
void sub_0000000140C90930(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    UNIT* pLocal1 = (UNIT*)sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        UnitSendRemoveToClient(pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150(pLocal1);
    }
    sub_000000014090CFC0(hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (!pLocal3)
        LEVEL_DeleteMonsterEvents(pArg1, hRoom);
    Object_140A37C60 tLocal4;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal4);
    sub_0000000140C78F00(pArg3, RoomGetLevelID(hRoom), (*(short*)&tLocal4.n10), (*(short*)&tLocal4.n14));
}

// 0x0000000140C90A60
void sub_0000000140C90A60(D2GameStrc* pArg1, ROOM* hRoom, void* pArg3)
{
    D2GameActs& tActs = pArg1->tActs;
    if (!sub_000000014090E0D0(*(void**)sub_0000000140BA3D00(&tActs, (void*)(unsigned long long)ClientGetAct((SCLIENT*)pArg3))))
        return;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_0000000140C91380(pArg1, pLocal2[(unsigned long long)nLocal4], pArg3);
    }
}

// 0x0000000140C90B40
void sub_0000000140C90B40(ROOM* hRoom, void* pArg2)
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140C91420(pLocal1[(unsigned long long)nLocal3], pArg2);
    }
}

// 0x0000000140C90BE0
void sub_0000000140C90BE0(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140C91630(pArg1, pLocal1[(unsigned long long)nLocal3], pArg3);
    }
}

// 0x0000000140C90D20
void LEVEL_RemoveUnitsExceptClientPlayer(ROOM* hRoom, SCLIENT* pArg2)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* hUnit = ClientGetControlUnit(pArg2, 0);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hUnit);
    int nLocal3 = UnitGetType(hUnit);
    int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp", 142);
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        Object_140C90D20* pLocal6 = (Object_140C90D20*)sub_000000014090CCF0(pLocal1[(unsigned long long)nLocal5]);
        while (pLocal6)
        {
            if (pLocal6->n00 != nLocal3 || pLocal6->n04 != nLocal4)
                ClientSend_SCMD_REMOVEUNIT(pArg2, 10, (unsigned char)pLocal6->n00, pLocal6->n04);
            pLocal6 = pLocal6->p08;
        }
    }
}

// 0x0000000140C90E70
void sub_0000000140C90E70(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        D2GameActs& tActs = pArg1->tActs;
        void* pLocal3 = tActs[nLocal1];
        if (!pLocal3)
        {
            continue;
        }
        if (!sub_000000014090E030(pLocal3))
        {
            continue;
        }
        void* pLocal4 = DUNGEON_GetRoomFromAct((Object_14090C2A0*)pLocal3);
        while (pLocal4)
        {
            sub_000000014090CC40((ROOM*)pLocal4);
            pLocal4 = sub_000000014090DF40(pLocal4);
        }
        sub_000000014090DFD0((Object_14090C2A0*)pLocal3, 0);
    }
}

// 0x0000000140C90F40
void LEVEL_UpdateQueuedUnitsInAllActs(D2GameStrc* ptGame)
{
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(ptGame);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(ptGame->gameVersion); ++nLocal1)
    {
        D2GameActs& tActs = ptGame->tActs;
        if (!tActs[nLocal1])
        {
            continue;
        }
        D2GameActs& tActs2 = ptGame->tActs;
        if (!sub_000000014090E0D0(tActs2[nLocal1]))
        {
            continue;
        }
        D2GameActs& tActs3 = ptGame->tActs;
        void* pLocal5 = DUNGEON_GetRoomFromAct((Object_14090C2A0*)tActs3[nLocal1]);
        while (pLocal5)
        {
            void* pLocal6 = sub_000000014090E080(pLocal5);
            while (pLocal6)
            {
                SUNIT_ClearUpdateData(ptGame, (UNIT*)pLocal6);
                pLocal6 = UNITS_GetChangeNextUnit((UNIT const*)pLocal6);
            }
            sub_0000000140A81D50(pLocal5);
            pLocal5 = sub_000000014090DF40(pLocal5);
        }
        D2GameActs& tActs4 = ptGame->tActs;
        sub_000000014090E120(tActs4[nLocal1], 0);
    }
}

// 0x0000000140C910D0
void sub_0000000140C910D0(D2GameStrc* ptGame, void* pArg2)
{
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(ptGame);
    unsigned char nLocal1 = (unsigned char)ClientGetAct((SCLIENT*)pArg2);
    D2GameActs& tActs = ptGame->tActs;
    int nLocal3 = sub_000000014090C590(tActs[(unsigned int)nLocal1]);
    ((void(*)(void*, unsigned char, unsigned char, int, int, int))sub_0000000140C75210)(pArg2, 3, nLocal1, ptGame->dwSeed, ptGame->dwSeedInit, nLocal3);
}

// 0x0000000140C91190
void sub_0000000140C91190(void* pArg1, SCLIENT* pArg2)
{
    Object_140C91190 tLocal1;
    int nLocal2;
    int nLocal3;
    sub_0000000140A0A630(pArg1, &nLocal3, &nLocal2, &tLocal1);
    Object_140EA7EC0 tLocal4;
    tLocal4.n00 = 83;
    tLocal4.n01 = nLocal3;
    tLocal4.n05 = nLocal2;
    tLocal4.n09 = tLocal1.n00;
    D2GAME_SendPacket0x53(pArg2, &tLocal4);
}

// 0x0000000140C91210
static void sub_0000000140C91210(void* pArg1, UNIT* hUnit, SCLIENT* pArg3)
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hUnit);
    int nLocal1 = UnitGetType(hUnit);
    int nLocal2 = 0;
    if (sub_00000001409F4AB0(hUnit) && ClientGetControlUnit(pArg3, 0) != hUnit)
    {
        if (nLocal1 != 3 || hUnit->n1B4 || sub_0000000140AF4F00(hUnit, pArg3->n270))
        {
            SUNITMSG_SendUnitToClient(pArg1, hUnit, pArg3);
            nLocal2 = 1;
        }
        else
            return;
    }
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE5240(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 1:
        MONSTERMSG_SendMonsterUpdates(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 2:
        sub_0000000140E80FC0(pArg1, hUnit, pArg3);
        break;
        break;
    case 4:
        ITEMMODE_SendUpdatedGroundItemToClient(hUnit, pArg3);
    }
}

// 0x0000000140C91380
static void sub_0000000140C91380(void* pArg1, void* hRoom, void* pArg3)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void* pLocal1 = sub_000000014090E080(hRoom);
    while (pLocal1)
    {
        void* pLocal2 = UNITS_GetChangeNextUnit((UNIT const*)pLocal1);
        sub_0000000140C91210(pArg1, (UNIT*)pLocal1, (SCLIENT*)pArg3);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140C91420
static void sub_0000000140C91420(void* hRoom, void* pArg2)
{
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        int nLocal2 = UnitGetType((UNIT*)pLocal1);
        sub_0000000140C99960(pLocal1, pArg2);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C914B0
static void LEVEL_UpdateMonsterAiCallbacks(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            MONSTER_UpdateAiCallbackEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 0);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C91520
static void LEVEL_DeleteMonsterEvents(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            MONSTER_DeleteEvents(pArg1, pLocal1);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C91590
static void sub_0000000140C91590(void* pArg1, UNIT* hUnit, void* pArg3)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE1880(pArg1, hUnit, pArg3);
        break;
    case 1:
        sub_0000000140E03780(pArg1, hUnit, pArg3);
    }
}

// 0x0000000140C91630
void sub_0000000140C91630(void* pArg1, void* hRoom, void* pArg3)
{
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT(hRoom);
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        sub_0000000140C91590(pArg1, (UNIT*)pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C916C0
static void sub_0000000140C916C0(D2GameStrc* pArg1, unsigned char nArg2)
{
    int eLevelId = DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, nArg2);
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    BC_ASSERT_TEXT(eLevelId < DataTablesGetNumLevels(pArg1->gameVersion), "eLevelId < DataTablesGetNumLevels(ptGame->gameVersion)");
    void* pLocal2 = D2DRLG_InitAct(pArg1->gameVersion, nArg2, pArg1->dwSeed, 0, pArg1, pArg1->bDifficultyLevel, eLevelId, nullptr, nullptr);
    D2GameActs& tActs = pArg1->tActs;
    tActs[(unsigned int)nArg2] = (D2DrlgActStrc*)pLocal2;
    sub_0000000140E9FBE0(pArg1, nArg2);
    D2GameActs& tActs2 = pArg1->tActs;
    void* pLocal5 = tActs2[(unsigned int)nArg2];
    bool bLocal6 = sub_0000000140A0AA70(pLocal5);
    if (nArg2 == 1 && !bLocal6)
        sub_0000000140A0A420(pArg1->gameVersion, pLocal5, nullptr, 2, 0.5f, 0);
}

// 0x0000000140C91880
static int sub_0000000140C91880(D2DesecratedLevelStrc* pArg1, D2DesecratedLevelStrc* pArg2)
{
    if (Byte(pArg1->type) != Byte(pArg2->type))
        return 1;
    return 0;
}

// 0x0000000140C92820
static bool sub_0000000140C92820(D2DesecratedLevelStrc* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C92600(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140C92A70
static void* sub_0000000140C92A70(D2DesecratedLevelStrc* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C92650(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140C92AE0
static void* sub_0000000140C92AE0(D2QueuedLevelStrc* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C926A0(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140C92CB0
static void* sub_0000000140C92CB0(D2DesecratedLevelStrc* pArg1, D2DesecratedLevelStrc* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140C925B0(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    D2DesecratedLevelStrc* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140C925B0(&nArg3, pArg1))
        {
            *pLocal1 = *(D2DesecratedLevelStrc*)sub_0000000140C92B70(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

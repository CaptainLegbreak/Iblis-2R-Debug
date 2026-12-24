// Starting point from Iblis-Resurrected, ReleaseAssert 0x14054A480 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E11790  Source/D2Game/Quests/a5q3.cpp
// Adapted from Iblis-Codex ACT5Q3_SpawnDrehyaInTown and ACT5Q3_SeqCallback (1.14d, Source/D2Game/Quests/a5q3.cpp)
// and D2MOO (MIT): once Anya's town object exists, spawns her monster on it, hands over the preset map AI and
// opens her portal next to her.
#include "D2Assert.h"

struct ROOM;
struct D2DynamicPathStrc;
struct D2QuestDataStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct UNIT
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2GameStrc;

struct D2CoordStrc
{
    int nX;                                          // +0x00
    int nY;                                          // +0x04
};

struct D2MapAIStrc
{
    int nPathNodes;                                  // +0x00
    void* pPosition;                                 // +0x08
};

typedef void(*QUESTSEQFILTER)(D2QuestDataStrc* pQuestData);

struct D2Act5Quest3Strc
{
    char _unk0x00[0x91];
    unsigned char bDrehyaMonsterInTownSpawned;       // +0x91
    char _unk0x92[0x2];
    int nDrehyaMonsterInTownGUID;                    // +0x94
    char _unk0x98[0x1A];
    unsigned char bDrehyaPortalInTownSpawned;        // +0xB2
    char _unk0xB3[0x1];
    int nDrehyaPortalInTownGUID;                     // +0xB4
    char _unk0xB8[0x29];
    unsigned char bDrehyaInTownInitialized;          // +0xE1
    char _unk0xE2[0x2];
    int nDrehyaObjectInTownGUID;                     // +0xE4
    char _unk0xE8[0x20];
    D2MapAIStrc* pDrehyaMapAI;                       // +0x108
    char _unk0x110[0x8];
    unsigned char bDrehyaMapAIChanged;               // +0x118
};

struct D2QuestDataStrc
{
    int nQuestId;                                    // +0x00
    int _unk0x04;
    D2GameStrc* pGame;                               // +0x08
};

int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
int UNITS_GetUnitId(UNIT* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
void UNITS_GetCoords(UNIT* pUnit, D2CoordStrc* pCoord);   // 0x00000001409F7650
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM* pRoom, int nX, int nY);   // 0x0000000140A80530
void DRLGPRESET_ChangeMapAI(D2MapAIStrc** ppPresetMapAI, D2MapAIStrc** ppMapAI);
UNIT* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
UNIT* sub_0000000140C98E50(int nUnitType, int nClassId, int nX, int nY, D2GameStrc* pGame, ROOM* pRoom, unsigned short nFlags, int nKind, int nArg8, void* pArg9);   // 0x0000000140C98E50
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT* pUnit);   // 0x0000000140CC5370
UNIT* sub_0000000140518A60(D2GameStrc* pGame, int nX, int nY, ROOM* pRoom, int bQuestFlags, short nMonsterId);
void sub_000000014054AB60(D2QuestDataStrc* pQuestData);

inline int UNITS_GetClientX(const UNIT* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

inline int UNITS_GetClientY(const UNIT* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
    }
}

// 0x0000000140E11790
void ACT5Q3_SpawnDrehyaInTown(D2QuestDataStrc* pQuestData, D2Act5Quest3Strc* pQuestDataEx)
{
    if (pQuestDataEx->bDrehyaInTownInitialized != 1)
    {
        return;
    }

    UNIT* pDrehyaInTown = SUNIT_GetServerUnit(pQuestData->pGame, 2, pQuestDataEx->nDrehyaObjectInTownGUID);
    if (!pDrehyaInTown)
    {
        return;
    }

    ROOM* pTownRoom = UNITS_GetRoom(pDrehyaInTown);
    const int nX = UNITS_GetClientX(pDrehyaInTown);
    const int nY = UNITS_GetClientY(pDrehyaInTown);
    if (pQuestDataEx->bDrehyaMonsterInTownSpawned)
    {
        return;
    }

    UNIT* pDrehya = sub_0000000140518A60(pQuestData->pGame, nX, nY, pTownRoom, 1, 512);
    if (!pDrehya)
    {
        return;
    }

    pQuestDataEx->nDrehyaMonsterInTownGUID = UNITS_GetUnitId(pDrehya, "D2Game\\src\\Quests\\a5q3.cpp", 286);
    pQuestDataEx->bDrehyaMonsterInTownSpawned = 1;
    D2MapAIStrc** ppMapAI = AIGENERAL_GetMapAiFromUnit(pDrehya);
    if (pQuestDataEx->pDrehyaMapAI && pQuestDataEx->pDrehyaMapAI->pPosition && !pQuestDataEx->bDrehyaMapAIChanged)
    {
        pQuestDataEx->bDrehyaMapAIChanged = 1;
        DRLGPRESET_ChangeMapAI(&pQuestDataEx->pDrehyaMapAI, ppMapAI);
    }

    D2CoordStrc tCoord;
    UNITS_GetCoords(pDrehya, &tCoord);
    ROOM* pRoom = COLLISION_GetRoomBySubTileCoordinates(UNITS_GetRoom(pDrehya), tCoord.nX, tCoord.nY);
    if (pRoom)
    {
        UNIT* pDrehyaPortal = sub_0000000140C98E50(2, 189, tCoord.nX, tCoord.nY, pQuestData->pGame, pRoom, 1, 1, 0, nullptr);
        if (pDrehyaPortal)
        {
            pQuestDataEx->bDrehyaPortalInTownSpawned = 1;
            pQuestDataEx->nDrehyaPortalInTownGUID = UNITS_GetUnitId(pDrehyaPortal, "D2Game\\src\\Quests\\a5q3.cpp", 307);
        }
    }

    sub_000000014054AB60(pQuestData);
}

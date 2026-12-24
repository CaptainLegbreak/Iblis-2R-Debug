// Starting point from Iblis-Resurrected, ReleaseAssert 0x14055C3F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E2D8F0  Source/D2Game/Skills/SkillNec.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo057_IronGolem (1.14d, Source/D2Game/SKILLS/SkillNec.cpp) and D2MOO (MIT):
// the necromancer turns the targeted item on the ground into an iron golem wearing it. D2R inlines the start check
// (SKILLS_SrvSt20_IronGolem, 0x14055FFF0, verified), asserts the summon and the pet type, takes the item's body
// locations before the summon, and equips the item through 0x1404744A0.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2ClientStrc;
struct D2DynamicPathStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2StaticPathStrc
{
    unsigned char pad0000[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    unsigned char pad0004[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char nPetType;                                   // +0x112
    unsigned char nSumMode;                          // +0x113
    unsigned int dwPetMax;                           // +0x114
};

struct D2SummonArgStrc
{
    unsigned long long dwFlags = 0;                  // +0x00
    D2UnitStrc* pOwner = nullptr;                    // +0x08
    short nHcIdx = 0;                                // +0x10
    short nUnk12 = 0;                                // +0x12
    int nAiSpecialState = 0;                         // +0x14
    int nMonMode = 0;                                // +0x18
    int nX = 0;                                      // +0x1C
    int nY = 0;                                      // +0x20
    int nPetType = 0;                                // +0x24
    int nPetMax = 0;                                 // +0x28
    int nUnk2C = 0;                                  // +0x2C

    explicit D2SummonArgStrc(unsigned long long nFlags) : dwFlags(nFlags) {}
};

void sub_0000000140C9B0C0(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B0C0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
D2UnitStrc* PATH_GetTargetUnit(D2DynamicPathStrc* pDynamicPath);
void sub_0000000140341CB0(D2DynamicPathStrc* pDynamicPath, int* pTargetType, int* pTargetGUID);
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* pRoom, D2ActiveRoomStrc*** pppRoomList, int* pNumRooms);   // 0x000000014090BA80
D2UnitStrc* sub_00000001402EFD90_GetFirstUnit(D2ActiveRoomStrc* pRoom);
D2UnitStrc* sub_00000001409F4150_GetRoomNext(D2UnitStrc* pUnit);   // 0x00000001409F4150
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
int sub_0000000140350550(D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nMask);
int sub_00000001409A2640(D2UnitStrc* pUnit, D2UnitStrc* pTarget);   // 0x00000001409A2640
bool sub_000000014033E890(D2UnitStrc* pUnit);
unsigned char sub_0000000140A3F330(D2UnitStrc* pItem);   // 0x0000000140A3F330
unsigned char ITEMS_GetInvPage(D2UnitStrc* pItem);
void sub_000000014036ED10(D2UnitStrc* pItem, unsigned char* pBodyLoc1, unsigned char* pBodyLoc2);
void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4490
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int D2GAME_GetSummonIdFromSkill(D2UnitStrc* pUnit, int bFromMonster, int nSkillId, int nSkillLevel, int* pSpawnMode, int* pX, int* pY);
int sub_00000001402B4420(int nDataSet);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
D2UnitStrc* sub_00000001404350E0(D2GameStrc* pGame, D2SummonArgStrc* pArgs);
D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* pUnit);   // 0x0000000140C9CF50
void sub_0000000140535D50(D2GameStrc* pGame, D2UnitStrc* pItem);
void UNITS_FreeCollisionPath(D2UnitStrc* pUnit);
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc* hUnit);   // 0x0000000140A81840
bool sub_00000001404744A0(D2GameStrc* pGame, D2UnitStrc* pPet, D2UnitStrc* pItem, unsigned char nBodyLoc);
int GetUnitCastId(D2UnitStrc* pUnit);   // 0x00000001409F65F0
void sub_000000014055B040(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pPet, int nSkillId, int nSkillLevel, int nCastId);
D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x0000000140C99910
void sub_0000000140480AD0(D2ClientStrc* pClient, D2UnitStrc* pPet);
int sub_00000001409F5FB0(D2UnitStrc* pUnit);   // 0x00000001409F5FB0
void sub_0000000140E7F4E0(D2GameStrc* pGame, D2UnitStrc* pPet, int nArg, int nNodeIndex);   // 0x0000000140E7F4E0
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);

inline int UNITS_GetClientX(const D2UnitStrc* pUnit)
{
#line 2007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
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

inline int UNITS_GetClientY(const D2UnitStrc* pUnit)
{
#line 2013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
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


int SKILLS_SrvSt20_IronGolem(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    D2UnitStrc* pItem = nullptr;
    sub_0000000140C9B0C0(pGame, pUnit);
    if (!PATH_GetTargetUnit(sub_00000001409F41F0(pUnit)))
    {
        return 0;
    }

    int nTargetType = 6;
    int nTargetGUID = -1;
    sub_0000000140341CB0(sub_00000001409F41F0(pUnit), &nTargetType, &nTargetGUID);
    if (nTargetType != 4 || nTargetGUID == -1)
    {
        return 0;
    }

    D2ActiveRoomStrc** ppRoomList = nullptr;
    int nNumRooms = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UNITS_GetRoom(pUnit), &ppRoomList, &nNumRooms);
    for (unsigned int i = 0; i < static_cast<unsigned int>(nNumRooms); ++i)
    {
        for (D2UnitStrc* pTarget = sub_00000001402EFD90_GetFirstUnit(ppRoomList[i]); pTarget; pTarget = sub_00000001409F4150_GetRoomNext(pTarget))
        {
            if (UNITS_GetUnitType(pTarget) == 4 && UNITS_GetUnitId(pTarget, __FILE__, __LINE__) == nTargetGUID)
            {
                pItem = pTarget;
            }
        }
    }

    if (!pItem || sub_0000000140350550(pUnit, pItem, 0x804) || static_cast<unsigned int>(sub_00000001409A2640(pUnit, pItem)) > 50)
    {
        return 0;
    }

    if (!sub_000000014033E890(pItem))
    {
        return 0;
    }

    if (sub_0000000140A3F330(pItem) && ITEMS_GetInvPage(pItem) != 0xFF)
    {
        return 0;
    }

    unsigned char nBodyLoc1;
    unsigned char nBodyLoc2;
    sub_000000014036ED10(pItem, &nBodyLoc1, &nBodyLoc2);
    if (nBodyLoc1 < 1 || nBodyLoc1 > 10)
    {
        return 0;
    }

    return 1;
}

// 0x0000000140E2D8F0
int SKILLS_SrvDo057_IronGolem(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    if (!SKILLS_SrvSt20_IronGolem(pGame, pUnit, nSkillId, nSkillLevel))
    {
        return 0;
    }

    UNITS_SetUnitFlag40(pUnit, 1);

    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!nSkillId)
    {
        return 0;
    }

    int nSpawnMode;
    const int nMonsterId = D2GAME_GetSummonIdFromSkill(pUnit, 0, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
    if (nMonsterId < 0)
    {
#line 2049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        D2_ASSERT(added);
        return 0;
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
    D2_ASSERT(pSkillsTxtRecord->nPetType >= 0 && pSkillsTxtRecord->nPetType < sub_00000001402B4420(pGame->nDataSet));
    if (nPetType >= sub_00000001402B4420(pGame->nDataSet))
    {
        nPetType = 0;
    }

    D2SummonArgStrc summonArg(1);
    summonArg.pOwner = pUnit;
    summonArg.nHcIdx = nMonsterId;
    summonArg.nAiSpecialState = 0;
    summonArg.nMonMode = nSpawnMode;
    summonArg.nPetType = nPetType;
    summonArg.nX = UNITS_GetClientX(pUnit);
    summonArg.nY = UNITS_GetClientY(pUnit);
    summonArg.nPetMax = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwPetMax, nSkillId, nSkillLevel);

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    unsigned char nBodyLoc1;
    unsigned char nBodyLoc2;
    sub_000000014036ED10(pTarget, &nBodyLoc1, &nBodyLoc2);
    summonArg.nX = UNITS_GetClientX(pTarget);
    summonArg.nY = UNITS_GetClientY(pTarget);

    D2UnitStrc* pPet = sub_00000001404350E0(pGame, &summonArg);
    if (!pPet)
    {
        return 0;
    }

    sub_0000000140535D50(SUNIT_GetGameFromUnit(pTarget), pTarget);
    UNITS_FreeCollisionPath(pTarget);
    UNITROOM_RemoveUnitFromRoom(pTarget);
    const bool bEquipped = sub_00000001404744A0(pGame, pPet, pTarget, nBodyLoc1);
    D2_ASSERT(bEquipped);

    sub_000000014055B040(pGame, pUnit, pPet, nSkillId, nSkillLevel, GetUnitCastId(pUnit));
    sub_0000000140480AD0(SUNIT_GetClientFromPlayer(pUnit), pPet);
    sub_0000000140E7F4E0(pGame, pPet, 0, sub_00000001409F5FB0(pUnit));
    return 1;
}

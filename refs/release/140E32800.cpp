// Starting point from Iblis-Resurrected, ReleaseAssert 0x14055FD60 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E32800  Source/D2Game/Skills/SkillNec.cpp
// iblis: std:c++17
// Adapted from Iblis-Codex SKILLS_SpawnBonePrisonPet (1.14d, Source/D2Game/SKILLS/SkillNec.cpp) and D2MOO (MIT):
// summons one bone wall / prison segment at (nX, nY) outside town, gives it the skill's passive stats, the
// "quest mod" 15 and puts it in target list 9.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char nPetType;                            // +0x112
    char _unk0x113[0x1];
    int dwPetMax;                                    // +0x114
};

// The summon parameters clear themselves field by field (the leftover zero stores are per member, in this order).
struct D2SummonArgStrc
{
    D2SummonArgStrc()
    {
        dwFlags = 0;
        pOwner = nullptr;
        nHcIdx = 0;
        nSpecialAiState = 0;
        _unk0x2C = 0;
        _unk0x14 = 0;
        nMonMode = 0;
        nX = 0;
        nY = 0;
        nPetType = 0;
        nPetMax = 0;
    }

    unsigned long long dwFlags;                      // +0x00
    D2UnitStrc* pOwner;                              // +0x08
    short nHcIdx;                                    // +0x10
    short nSpecialAiState;                           // +0x12
    int _unk0x14;
    int nMonMode;                                    // +0x18
    int nX;                                          // +0x1C
    int nY;                                          // +0x20
    int nPetType;                                    // +0x24
    int nPetMax;                                     // +0x28
    int _unk0x2C;
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int D2GAME_GetSummonIdFromSkill(D2UnitStrc* pUnit, int bFromMonster, int nSkillId, int nSkillLevel, int* pSpawnMode, int* pX, int* pY);
int sub_00000001402B4420(int nDataSet);
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2ActiveRoomStrc* COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x0000000140A80530
int sub_00000001402F0750(D2ActiveRoomStrc* pRoom);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
D2UnitStrc* sub_00000001404350E0(D2GameStrc* pGame, D2SummonArgStrc* pSummonArg);
void sub_000000014055EF80(D2GameStrc* pGame, D2UnitStrc* pOwner, D2UnitStrc* pPet, int nSkillId, int nSkillLevel, int nArg6, int nArg7);
void sub_0000000140CA9D20(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMod, int nArg);   // 0x0000000140CA9D20
void sub_0000000140E7F720(D2GameStrc* pGame, D2UnitStrc* pUnit, int nArg, int nList);   // 0x0000000140E7F720

static __forceinline D2ActiveRoomStrc* DUNGEON_FindRoomNearUnit(D2UnitStrc* pUnit, int nX, int nY)
{
    return COLLISION_GetRoomBySubTileCoordinates(UNITS_GetRoom(pUnit), nX, nY);
}

// 0x0000000140E32800
D2UnitStrc* SKILLS_SpawnBonePrisonPet(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nSkillId, int nSkillLevel, int nPassiveArg)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!nSkillId)
    {
        return nullptr;
    }

    int nSpawnMode;
    const int nSummonId = D2GAME_GetSummonIdFromSkill(pUnit, 0, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
    if (nSummonId < 0)
    {
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        D2_ASSERT(nMonster >= 0);
        return nullptr;
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
#line 2371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType >= sub_00000001402B4420(pGame->nDataSet))
    {
        nPetType = 0;
    }

    if (sub_00000001402F0750(DUNGEON_FindRoomNearUnit(pUnit, nX, nY)))
    {
        return nullptr;
    }

    D2SummonArgStrc summonArg;
    summonArg.dwFlags = 9;
    summonArg.pOwner = pUnit;
    summonArg.nHcIdx = static_cast<short>(nSummonId);
    summonArg.nMonMode = nSpawnMode;
    summonArg.nPetType = nPetType;
    summonArg.nX = nX;
    summonArg.nY = nY;
    summonArg.nPetMax = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwPetMax, nSkillId, nSkillLevel);
    D2UnitStrc* pPet = sub_00000001404350E0(pGame, &summonArg);
    if (!pPet)
    {
        return nullptr;
    }

    sub_000000014055EF80(pGame, pUnit, pPet, nSkillId, nSkillLevel, nPassiveArg, 0);
    sub_0000000140CA9D20(pGame, pPet, 15, 0);
    sub_0000000140E7F720(pGame, pPet, 0, 9);
    return pPet;
}

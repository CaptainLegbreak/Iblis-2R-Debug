// Starting point from Iblis-Resurrected, ReleaseAssert 0x140558000 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E28650  Source/D2Game/Skills/SkillAma.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo016_Valkyrie (1.14d, Source/D2Game/SKILLS/SkillAma.cpp) and D2MOO (MIT):
// summons the Valkyrie for a player, gives her the base and passive summon stats, restarts her AI and marks her.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char nPetType;                            // +0x112
    char _unk0x113[0x1];
    int dwPetMax;                                    // +0x114
    char _unk0x118[0x78];
    int dwCalc[4];                                   // +0x190
};

// The summon parameters clear themselves field by field (the leftover zero stores are per member, in this order).
struct D2SummonArgStrc
{
    D2SummonArgStrc()
    {
        dwFlags = 0;
        pOwner = nullptr;
        nHcIdx = 0;
        _unk0x12 = 0;
        nX = 0;
        nY = 0;
        _unk0x2C = 0;
        nAiSpecialState = 0;
        nMonMode = 0;
        nPetType = 0;
        nPetMax = 0;
    }

    unsigned long long dwFlags;                      // +0x00
    D2UnitStrc* pOwner;                              // +0x08
    short nHcIdx;                                    // +0x10
    short _unk0x12;
    int nAiSpecialState;                             // +0x14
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
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
D2UnitStrc* sub_00000001404350E0(D2GameStrc* pGame, D2SummonArgStrc* pSummonArg);
void sub_000000014055EF80(D2GameStrc* pGame, D2UnitStrc* pOwner, D2UnitStrc* pPet, int nSkillId, int nSkillLevel, int nArg6, int nArg7);

void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4490
int sub_00000001409F5FB0(D2UnitStrc* pUnit);   // 0x00000001409F5FB0
void sub_0000000140E7F4E0(D2GameStrc* pGame, D2UnitStrc* pPet, int nArg, int nNodeIndex);   // 0x0000000140E7F4E0
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
int GetUnitCastId(D2UnitStrc* pMissile);   // 0x00000001409F65F0

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
void sub_000000014055FB50(D2GameStrc* pGame, D2UnitStrc* pOwner, D2UnitStrc* pPet, int nArg4, int nSkillLevel);
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
void sub_00000001409FBB80(D2UnitStrc* pUnit, D2UnitStrc* pOwner);   // 0x00000001409FBB80

// 0x0000000140E28650
int SKILLS_SrvDo016_Valkyrie(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    if (UNITS_GetUnitType(pUnit) != 0)
    {
        return 0;
    }

    int nSpawnMode;
    const int nSummonId = D2GAME_GetSummonIdFromSkill(pUnit, 0, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
    if (nSummonId < 0)
    {
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        D2_ASSERT(nMonster >= 0);
        return 0;
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType >= sub_00000001402B4420(pGame->nDataSet))
    {
        nPetType = 0;
    }

    UNITS_SetUnitFlag40(pUnit, 1);
    D2SummonArgStrc summonArg;
    summonArg.pOwner = pUnit;
    summonArg.nHcIdx = static_cast<short>(nSummonId);
    summonArg.nAiSpecialState = 0;
    summonArg.nMonMode = nSpawnMode;
    summonArg.nPetType = nPetType;
    summonArg.nPetMax = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwPetMax, nSkillId, nSkillLevel);
    D2UnitStrc* pPet = sub_00000001404350E0(pGame, &summonArg);
    if (!pPet)
    {
        return 0;
    }

    sub_000000014055FB50(pGame, pUnit, pPet, 0, nSkillLevel);
    sub_000000014055EF80(pGame, pUnit, pPet, nSkillId, nSkillLevel, GetUnitCastId(pUnit), sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel));
    EVENT_DeleteEvent(pGame, pPet, 2, 0);
    EVENT_SetEvent(pGame, pPet, 2, pGame->dwGameFrame + 20, 0, 0, 0);
    STATES_ToggleState(pPet, 93, 1);
    sub_00000001409FBB80(pPet, pUnit);
    sub_0000000140E7F4E0(pGame, pPet, 0, sub_00000001409F5FB0(pUnit));
    return 1;
}

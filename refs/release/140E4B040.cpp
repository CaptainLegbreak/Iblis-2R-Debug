// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405710C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E4B040  Source/D2Game/Skills/SkillAss.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo049_ShadowWarrior_Master (1.14d, Source/D2Game/SKILLS/SkillAss.cpp) and D2MOO
// (MIT): summons the shadow at the caster's level with the skill's stats, equipment and aura state, a lifetime from
// the aura length calc, and the summon AI. D2R asserts the summon id and pet type.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2SkillsTxt
{
    char _unk0x00[0x80];
    unsigned int dwAuraLenCalc;                      // +0x80
    char _unk0x84[0x1C];
    short nAuraSourceState;                          // +0xA0
    char _unk0xA2[0x70];
    char nPetType;                                   // +0x112
    char _unk0x113[0x1];
    unsigned int dwPetMax;                           // +0x114
    char _unk0x118[0xB0];
    int nScaleMin;                               // +0x1C8
    int nScaleMax;                               // +0x1CC
};

struct D2SummonArgStrc
{
    unsigned long long dwFlags;                      // +0x00
    D2UnitStrc* pOwner;                              // +0x08
    short nHcIdx;                                    // +0x10
    short nUnk12;                                    // +0x12
    int nAiSpecialState;                             // +0x14
    int nMonMode;                                    // +0x18
    int nX;                                          // +0x1C
    int nY;                                          // +0x20
    int nPetType;                                    // +0x24
    int nPetMax;                                     // +0x28
    int nUnk2C;                                      // +0x2C
};

void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4490
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int D2GAME_GetSummonIdFromSkill(D2UnitStrc* pUnit, int bFromMonster, int nSkillId, int nSkillLevel, int* pSpawnMode, int* pX, int* pY);
int sub_00000001402B4420(int nDataSet);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
D2UnitStrc* sub_00000001404350E0(D2GameStrc* pGame, D2SummonArgStrc* pArgs);
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer);   // 0x0000000140912620
void sub_000000014056D770(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pPet, const D2SkillsTxt* pSkillsTxtRecord, int nSkillId, int nSkillLevel);
int sub_0000000140300C70(unsigned char nDataSet, int nClassId);
void sub_000000014056D1A0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pPet, int nSkillId, int nSkillLevel, int nLevel, int nArg);
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nFrame, int nArg5, int nArg6, int nArg7);   // 0x0000000140C945D0
int sub_00000001402141A0(unsigned char nDataSet);
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
void sub_00000001409FBB80(D2UnitStrc* pUnit, D2UnitStrc* pOwner);   // 0x00000001409FBB80
void sub_0000000140CA9D20(D2GameStrc* pGame, D2UnitStrc* pUnit, int nUMod, int bUnique);   // 0x0000000140CA9D20
int sub_00000001409F5FB0(D2UnitStrc* pUnit);   // 0x00000001409F5FB0
void sub_0000000140E7F4E0(D2GameStrc* pGame, D2UnitStrc* pPet, int nArg, int nNodeIndex);   // 0x0000000140E7F4E0

static inline int SKILLDESC_GetSummonLevel(D2GameStrc* pGame, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    if (nSkillLevel <= 0)
    {
        return 0;
    }

    return pSkillsTxtRecord->nScaleMin + (nSkillLevel - 1) * pSkillsTxtRecord->nScaleMax;
}

// 0x0000000140E4B040
int SKILLS_SrvDo049_ShadowWarrior_Master(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(pUnit, 1);

    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    int nSpawnMode;
    const int nMonster = D2GAME_GetSummonIdFromSkill(pUnit, 0, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
    if (nMonster < 0)
    {
#line 2482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT(nMonster >= 0);
        return 0;
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
#line 2488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType >= sub_00000001402B4420(pGame->nDataSet))
    {
        nPetType = 0;
    }

    D2SummonArgStrc summonArg = {};
    summonArg.pOwner = pUnit;
    summonArg.nHcIdx = nMonster;
    summonArg.nAiSpecialState = 0;
    summonArg.nMonMode = nSpawnMode;
    summonArg.nPetType = nPetType;
    summonArg.nPetMax = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwPetMax, nSkillId, nSkillLevel);

    D2UnitStrc* pPet = sub_00000001404350E0(pGame, &summonArg);
    if (!pPet)
    {
        return 0;
    }

    STATLIST_SetUnitStat(pPet, 12, STATLIST_UnitGetStatValue(pUnit, 12, 0), 0);
    sub_000000014056D770(pGame, pUnit, pPet, pSkillsTxtRecord, nSkillId, nSkillLevel);

    int nLevel = SKILLDESC_GetSummonLevel(pGame, nSkillId, nSkillLevel);
    nLevel = nLevel > 1 ? nLevel : 1;
    if (nLevel >= sub_0000000140300C70(pGame->nDataSet, 0))
    {
        nLevel = sub_0000000140300C70(pGame->nDataSet, 0);
    }

    sub_000000014056D1A0(pGame, pUnit, pPet, nSkillId, nSkillLevel, nLevel, 0);
    EVENT_DeleteEvent(pGame, pPet, 2, 0);
    EVENT_SetEvent(pGame, pPet, 2, pGame->dwGameFrame + 20, 0, 0, 0);

    if (pSkillsTxtRecord->nAuraSourceState > 0 && pSkillsTxtRecord->nAuraSourceState < sub_00000001402141A0(pGame->nDataSet))
    {
        STATES_ToggleState(pPet, pSkillsTxtRecord->nAuraSourceState, 1);
    }

    sub_00000001409FBB80(pPet, pUnit);

    const int nDuration = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwAuraLenCalc, nSkillId, nSkillLevel);
    if (nDuration > 0)
    {
        EVENT_SetEvent(pGame, pPet, 7, pGame->dwGameFrame + nDuration, 21, 0, 0);
        sub_0000000140CA9D20(pGame, pPet, 21, 0);
    }

    sub_0000000140E7F4E0(pGame, pPet, 0, sub_00000001409F5FB0(pUnit));
    return 1;
}

// Starting point from Iblis-Resurrected, ReleaseAssert 0x140556560 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E281C0  Source/D2Game/Skills/SkillAma.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo015_Dopplezon (1.14d, Source/D2Game/SKILLS/SkillAma.cpp) and D2MOO (MIT):
// summons the Decoy with the caster's life (dwCalc[2] percent) and level for dwCalc[1] frames. Summon parameters and
// asserts as in verified 0x140558000 (Valkyrie).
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
int GetUnitCastId(D2UnitStrc* pMissile);   // 0x00000001409F65F0

void sub_000000014055FB50(D2GameStrc* pGame, D2UnitStrc* pOwner, D2UnitStrc* pPet, int nArg4, int nSkillLevel);
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
void sub_00000001409FBB80(D2UnitStrc* pUnit, D2UnitStrc* pOwner);   // 0x00000001409FBB80

int STATLIST_GetMaxLifeFromUnit(D2UnitStrc* pUnit); // 0x00000001409160E0
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer);   // 0x0000000140912620
void UNITS_SetOverlay(D2UnitStrc* pUnit, int nOverlay, int nLayer);
void sub_0000000140CA9D20(D2GameStrc* pGame, D2UnitStrc* pUnit, int nUMod, int bUnique);   // 0x0000000140CA9D20

static __forceinline int DATATBLS_ApplyRatio(int nValue, int nMultiplier, int nDivisor)
{
    if (!nDivisor)
        return 0;
    if (nValue > 0x100000)
    {
        if ((nValue >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue / nDivisor));
    }
    if (nMultiplier > 0x10000)
    {
        if ((nMultiplier >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nValue) * static_cast<unsigned int>(nMultiplier / nDivisor));
    }
    return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue)) / nDivisor;
}

// 0x0000000140E281C0
int SKILLS_SrvDo015_Dopplezon(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    int nSpawnMode;
    const int nSummonId = D2GAME_GetSummonIdFromSkill(pUnit, 0, nSkillId, nSkillLevel, &nSpawnMode, nullptr, nullptr);
    if (nSummonId < 0)
    {
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        D2_ASSERT(nMonster >= 0);
        return 0;
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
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

    sub_00000001409FBB80(pPet, pUnit);

    int nHp = STATLIST_GetMaxLifeFromUnit(pUnit);
    nHp = DATATBLS_ApplyRatio(nHp, sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[2], nSkillId, nSkillLevel), 100);
    STATLIST_SetUnitStat(pPet, 6, nHp, 0);
    STATLIST_SetUnitStat(pPet, 7, nHp, 0);
    const int nLevel = STATLIST_UnitGetStatValue(pUnit, 12, 0);
    STATLIST_SetUnitStat(pPet, 12, nLevel, 0);

    sub_000000014055FB50(pGame, pUnit, pPet, 0, nSkillLevel);
    sub_000000014055EF80(pGame, pUnit, pPet, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0);

    const int nDuration = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel);
    EVENT_SetEvent(pGame, pPet, 7, pGame->dwGameFrame + nDuration, 21, 0, 0);
    sub_0000000140CA9D20(pGame, pPet, 21, 0);
    UNITS_SetOverlay(pPet, 171, 0);
    sub_0000000140E7F4E0(pGame, pPet, 0, sub_00000001409F5FB0(pUnit));
    return 1;
}

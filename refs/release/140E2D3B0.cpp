// Starting point from Iblis-Resurrected, ReleaseAssert 0x14055C080 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E2D3B0  Source/D2Game/Skills/SkillNec.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo056_Golem (1.14d, Source/D2Game/SKILLS/SkillNec.cpp) and D2MOO (MIT), after the
// verified D2R summon ShadowWarrior_Master (0x1405710C0): summons the skill's golem with its stats. D2R asserts the
// summon, pet type and summon mode, and a golem whose skill raises it from a corpse takes the targeted monster's place
// (the monster is removed and freed).
#include "D2Assert.h"

struct ROOM;
struct D2ClientStrc;
struct UNIT;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x26];
    unsigned char nFlags26;                          // +0x26
    unsigned char nFlags27;                          // +0x27
    char _unk0x28[0xE8];
    short wSummon;                                   // +0x110
    char nPetType;                                   // +0x112
    unsigned char nSumMode;                          // +0x113
    unsigned int dwPetMax;                           // +0x114
};

struct D2DataTables
{
    char _unk0x00[0xF60];
    unsigned long long nMonStatsTxtRecordCount;      // +0xF60
};

struct D2SummonArgStrc
{
    unsigned int dwFlags;                            // +0x00
    unsigned int nUnk04;                             // +0x04
    UNIT* pOwner;                              // +0x08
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

extern const unsigned int gdwBitMasks[32];

void UNITS_SetUnitFlag40(UNIT* pUnit, int bSet);   // 0x00000001409F4490
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780
UNIT* SKILLS_GetTargetUnit(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C9B350
int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
bool sub_0000000140438E60(D2GameStrc* pGame, UNIT* pUnit, int nSkillId);
int sub_000000014048E460(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget);
int sub_00000001403501E0(UNIT* pUnit);
int sub_000000014033A9A0(UNIT*, int);
int sub_00000001402B4420(int nDataSet);
int sub_0000000140AE7590(unsigned char nDataSet, UNIT* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
UNIT* sub_00000001404350E0(D2GameStrc* pGame, D2SummonArgStrc* pArgs);
int GetUnitCastId(UNIT* pUnit);   // 0x00000001409F65F0
void sub_000000014055B040(D2GameStrc* pGame, UNIT* pUnit, UNIT* pPet, int nSkillId, int nSkillLevel, int nCastId);
void sub_0000000140CA9A90(D2GameStrc* pGame, UNIT* pPet, UNIT* pCorpse);   // 0x0000000140CA9A90
void sub_00000001404371E0(UNIT*);
int UNITS_GetUnitId(UNIT* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void sub_00000001402EF4D0(ROOM* pRoom, int nUnitType, int nUnitId);
void sub_000000014048FAA0_RemoveAndFreeUnit(D2GameStrc* pGame, UNIT* pUnit);
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT* pPlayer);   // 0x0000000140C99910
void sub_0000000140480AD0(D2ClientStrc* pClient, UNIT* pPet);
int sub_00000001409F5FB0(UNIT* pUnit);   // 0x00000001409F5FB0
void sub_0000000140E7F4E0(D2GameStrc* pGame, UNIT* pPet, int nArg, int nNodeIndex);   // 0x0000000140E7F4E0

template <typename T>
inline T NarrowCast(unsigned long long nValue)
{
    const T nResult = static_cast<T>(nValue);
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wSummon >= 0 && ptSkill->wSummon < DataTablesGetMonsterCount(ptGame->gameVersion));
    return nResult;
}

// 0x0000000140E2D3B0
int SKILLS_SrvDo056_Golem(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(pUnit, 1);

    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!nSkillId)
    {
        return 0;
    }

#line 1933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (pSkillsTxtRecord->wSummon < 0 || pSkillsTxtRecord->wSummon >= NarrowCast<int>(DATATBLS_GetDataTables(pGame->nDataSet)->nMonStatsTxtRecordCount))
    {
        return 0;
    }

    bool bFromCorpse;
    UNIT* pTarget;
    if ((pSkillsTxtRecord->nFlags26 & static_cast<unsigned char>(gdwBitMasks[4])) && (pSkillsTxtRecord->nFlags27 & static_cast<unsigned char>(gdwBitMasks[0])))
    {
        bFromCorpse = true;
        pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
        if (!pTarget || UnitGetType(pTarget) != 1 || !sub_0000000140438E60(pGame, pUnit, nSkillId)
            || !sub_000000014048E460(pGame, pUnit, pTarget) || !sub_00000001403501E0(pTarget) || !sub_000000014033A9A0(pTarget, 1))
        {
            return 0;
        }
    }
    else
    {
        bFromCorpse = false;
        pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    }

    unsigned char nPetType = pSkillsTxtRecord->nPetType;
#line 1939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(bSummonMode >= 0 && bSummonMode < NUM_MONSTERMODES);
    if (nPetType >= sub_00000001402B4420(pGame->nDataSet))
    {
        nPetType = 0;
    }

    unsigned char nSumMode = pSkillsTxtRecord->nSumMode;
    D2_ASSERT(nSumMode < 16);
    if (nSumMode >= 16)
    {
        nSumMode = 1;
    }

    D2SummonArgStrc summonArg = {};
    summonArg.dwFlags = 0;
    summonArg.pOwner = pUnit;
    summonArg.nHcIdx = pSkillsTxtRecord->wSummon;
    summonArg.nAiSpecialState = 0;
    summonArg.nMonMode = nSumMode;
    summonArg.nPetType = nPetType;
    summonArg.nPetMax = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwPetMax, nSkillId, nSkillLevel);

    UNIT* pPet = sub_00000001404350E0(pGame, &summonArg);
    if (!pPet)
    {
        return 0;
    }

    sub_000000014055B040(pGame, pUnit, pPet, nSkillId, nSkillLevel, GetUnitCastId(pUnit));
    if (bFromCorpse)
    {
        sub_0000000140CA9A90(pGame, pPet, pTarget);
        if (UnitGetType(pTarget) == 1)
        {
            sub_00000001404371E0(pTarget);
        }

        const int nUnitId = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
        const int nUnitType = UnitGetType(pTarget);
        ROOM* pRoom = UNITS_GetRoom(pTarget);
        sub_00000001402EF4D0(pRoom, nUnitType, nUnitId);
        sub_000000014048FAA0_RemoveAndFreeUnit(pGame, pTarget);
    }

    sub_0000000140480AD0(SUNIT_GetClientFromPlayer(pUnit), pPet);
    sub_0000000140E7F4E0(pGame, pPet, 0, sub_00000001409F5FB0(pUnit));
    return 1;
}

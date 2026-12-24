// Starting point from Iblis-Resurrected, ReleaseAssert 0x14055CCB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E2E210  Source/D2Game/Skills/SkillNec.cpp
// Adapted from Iblis-Codex SKILLS_SrvDo059_Attract (1.14d, Source/D2Game/SKILLS/SkillNec.cpp) and D2MOO (MIT): turns
// the target against its allies, makes the units around it target it, and gives it the attract state for the
// skill's length (divided by the difficulty's curse divisor).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x70];
    unsigned int dwAuraFilter;                       // +0x70
    short n74;                                       // +0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                               // +0x80
    int dwAuraRangeCalc;                             // +0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                          // +0xA2
};

struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x18];
    int dwAiCurseDiv;                                // +0x18
};

struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;                   // +0x00
    unsigned char nDataSet = 0;                      // +0x01
    int nField04 = 0;                                // +0x04
    unsigned char nField08 = 0;                      // +0x08
};

// What the attract callback gets for every unit in range.
struct D2AttractArgStrc
{
    D2GameStrc* pGame;                               // +0x00
    D2UnitStrc* pUnit;                               // +0x08
    int nSkillId;                                    // +0x10
    int nSkillLevel;                                 // +0x14
    unsigned char nUnitType;                         // +0x18
    int nUnitGUID;                                   // +0x1C
    int nLength;                                     // +0x20
};

struct StateListParams
{
    D2UnitStrc* pCaster;
    D2UnitStrc* pTarget;
    int nSkillId;
    int nSkillLevel;
    int nDuration;
    int nExpireFrame;
    int nFlags;
    int nState;
    void* pCallback;
};

typedef int (*CURSECALLBACK)(D2UnitStrc* pUnit, void* pArg);

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
int sub_0000000140559E40(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget);
int sub_00000001402141E0(unsigned char nDataSet);
int sub_00000001402141A0(unsigned char nDataSet);
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C99B60
void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4490
void SUNIT_SetAlignment(D2UnitStrc* pUnit, unsigned char nAlignment, int a3);   // 0x0000000140C9E540
void sub_0000000140E7F720(D2GameStrc* pGame, D2UnitStrc* pUnit, int nArg, int nList);   // 0x0000000140E7F720
void sub_00000001404371E0(D2UnitStrc*);
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
const D2DifficultyLevelsTxt* sub_0000000140300830(unsigned char nDataSet, int nDifficulty);
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3D30
int sub_0000000140BF6D90(D2GameStrc* pGame, int nTargetType, D2UnitStrc* pUnit, int nRange, CURSECALLBACK pfCallback, void* pArg);   // 0x0000000140BF6D90
int sub_000000014055ABB0(D2UnitStrc* pUnit, void* pArg);
void sub_000000014055F810();
D2StatListStrc* sub_0000000140433D20(StateListParams* pParams);

// 0x0000000140E2E210
int SKILLS_SrvDo059_Attract(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!sub_0000000140559E40(pGame, pUnit, pTarget))
    {
        return 0;
    }

#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (pSkillsTxtRecord->n74 < -1 || pSkillsTxtRecord->n74 >= sub_00000001402141E0(pGame->nDataSet))
    {
        return 0;
    }

#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (pSkillsTxtRecord->wAuraTargetState < 0 || pSkillsTxtRecord->wAuraTargetState >= sub_00000001402141A0(pGame->nDataSet))
    {
        return 0;
    }

    const unsigned char nDifficulty = sub_0000000140C99B60(pGame, pUnit).nDifficulty;
    UNITS_SetUnitFlag40(pUnit, 1);
    SUNIT_SetAlignment(pTarget, 1, 1);
    sub_0000000140E7F720(pGame, pTarget, 0, 9);
    sub_00000001404371E0(pTarget);
    const int nRange = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwAuraLenCalc, nSkillId, nSkillLevel);
    const D2DifficultyLevelsTxt* pDifficultyLevelsTxtRecord = sub_0000000140300830(pGame->nDataSet, nDifficulty);
    if (pDifficultyLevelsTxtRecord && pDifficultyLevelsTxtRecord->dwAiCurseDiv)
    {
        nLength /= pDifficultyLevelsTxtRecord->dwAiCurseDiv;
    }

    D2AttractArgStrc arg;
    arg.pGame = pGame;
    arg.pUnit = pUnit;
    arg.nSkillId = nSkillId;
    arg.nSkillLevel = nSkillLevel;
    arg.nLength = nLength;
    arg.nUnitType = static_cast<unsigned char>(UNITS_GetUnitType(pTarget));
    arg.nUnitGUID = UNITS_GetUnitId(pTarget, "D2Game\\src\\Skills\\SkillNec.cpp", 849);
    sub_0000000140BF6D90(pGame, pSkillsTxtRecord->dwAuraFilter, pUnit, nRange, sub_000000014055ABB0, &arg);

    StateListParams tParams;
    tParams.nFlags = 0;
    tParams.pCaster = pUnit;
    tParams.pTarget = pTarget;
    tParams.nSkillId = nSkillId;
    tParams.nSkillLevel = nSkillLevel;
    tParams.nDuration = nLength;
    tParams.nExpireFrame = -1;
    tParams.nState = pSkillsTxtRecord->wAuraTargetState;
    tParams.pCallback = sub_000000014055F810;
    sub_0000000140433D20(&tParams);
    return 1;
}

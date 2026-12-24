// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404475C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C16F40  Source/D2Game/Monster/MonsterMode.cpp
// Adapted from Iblis-Codex D2GAME_ModeChange (1.14d 0x005A7C20, Source/D2Game/MONSTER/MonsterMode.cpp) and D2MOO
// (MIT): starts a monster's new mode: leaves an uninterruptable state, updates the AI state, points the path at the
// target and updates the path for the mode, runs the mode's start callback (falling back to neutral), then sets up
// the animation, the velocity and the mode's events.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2StatListStrc;

struct D2AiParamStrc
{
    char _unk0x00[0x18];
    int nVelocityPercent;                            // +0x18
};

struct D2MonsterDataStrc
{
    char _unk0x00[0x38];
    D2AiParamStrc* pAiParam;                         // +0x38
};

struct D2UnitStrc
{
    int dwUnitType;                                  // +0x00
    int dwClassId;                                   // +0x04
    int dwUnitId;                                    // +0x08
    int dwAnimMode;                                  // +0x0C
    D2MonsterDataStrc* pMonsterData;                 // +0x10
};

struct D2ModeChangeStrc
{
    int nMode;                                       // +0x00
    D2UnitStrc* pUnit;                               // +0x08
    D2UnitStrc* pTargetUnit;                         // +0x10
    int nX;                                          // +0x18
    int nY;                                          // +0x1C
    unsigned char nDirection;                        // +0x20
    unsigned char nEventFlag;                        // +0x21
    int nVelocityPercent;                            // +0x24
    unsigned char nNewDist;                          // +0x28
};

struct D2MonModeCallbackTableStrc
{
    int(__fastcall* pfnStart)(D2GameStrc* pGame, D2ModeChangeStrc* pModeChange);   // +0x00
    char _unk0x08[0x10];
    int bScheduleEvents;                             // +0x18
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
void SUNIT_SetUninterruptable(D2UnitStrc* pUnit, int bSetUninterruptable);
int sub_00000001409F67C0(D2UnitStrc* pUnit);   // 0x00000001409F67C0
void sub_00000001403412F0(D2UnitStrc* pUnit);
unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
int sub_00000001405437B0(D2UnitStrc* pUnit);
void sub_0000000140543900(D2UnitStrc* pUnit, int nAiState);
void PATH_SetTargetUnit(D2DynamicPathStrc* pPath, D2UnitStrc* pUnit);
void PATH_SetTargetPoint(D2DynamicPathStrc* pPath, int nTargetX, int nTargetY);
void sub_0000000140342990(D2DynamicPathStrc* pPath, int nDistance);
void sub_0000000140448690(D2GameStrc* pGame, D2UnitStrc* pUnit, D2AiParamStrc* pAiParam, unsigned char nEventFlag, int nVelocityPercent, unsigned char nNewDist);
void MONSTERMODE_UpdateModeAttackStats(D2UnitStrc* pUnit, int nMode);
void sub_0000000140499020(D2GameStrc* pGame, D2UnitStrc* pUnit);
const D2MonModeCallbackTableStrc* sub_0000000140C1B820(D2UnitStrc* pUnit, int nMode);   // 0x0000000140C1B820
void sub_0000000140448860(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMode);
struct D2UnitGUIDStrc
{
    int nValue;
};

struct D2SkillStrc;
void sub_00000001409F6540(D2UnitStrc* pUnit, D2SkillStrc* pSkill, D2UnitGUIDStrc tOwnerGUID);   // 0x00000001409F6540
void sub_0000000140445A80(D2GameStrc* pGame, D2ModeChangeStrc* pModeChange);
void sub_000000014034E7E0(D2UnitStrc* pUnit, int bSet);
void SUNIT_InitializeAnimation(D2UnitStrc* ptUnit);   // 0x0000000140C9A960
D2StatListStrc* sub_0000000140912C50(D2UnitStrc* pUnit, int nFlag);   // 0x0000000140912C50
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
D2StatListStrc* STATLIST_AllocStatList(unsigned int nFlags, unsigned int dwTimeout, int nUnitType, int nUnitGUID);
void STATLIST_MergeStatLists(D2UnitStrc* pUnit, D2StatListStrc* pStatList, int bType);   // 0x0000000140911120
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int STATLIST_SetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, int nValue, unsigned short nLayer);
void sub_0000000140350B40(D2UnitStrc* pUnit, const char* szFile, int nLine);
void sub_0000000140498F80(D2GameStrc* pGame, D2UnitStrc* pUnit);
void D2GAME_DeletePlayerPerFrameEvents(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9BBE0
int sub_0000000140448950(D2UnitStrc* pUnit, int nMode);
void sub_0000000140491490(D2GameStrc* pGame, D2UnitStrc* pUnit);
void sub_0000000140C9BC30(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9BC30
void sub_0000000140342A70(D2DynamicPathStrc* pPath, int nType);
void sub_0000000140342860(D2DynamicPathStrc* pPath, unsigned char nDistance);

inline D2AiParamStrc* MONSTER_GetAiParam(D2UnitStrc* pUnit)
{
#line 2063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(UnitGetType(hMonster) == UNIT_MONSTER);
    if (pUnit && UNITS_GetUnitType(pUnit) == 1)
    {
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
        D2_ASSERT(cptModeEntry);
        if (!pUnit->pMonsterData)
        {
            return nullptr;
        }

        return pUnit->pMonsterData->pAiParam;
    }

    return nullptr;
}

static void MONSTERMODE_SetAiStateForMode(int nMode, D2UnitStrc* pMonster)
{
    const int nAiState = sub_00000001405437B0(pMonster);
    if (nAiState >= 16)
    {
        nMode = nAiState - 16;
    }
    else if (nAiState == 13 && nMode == 3)
    {
        nMode = nAiState;
    }

    sub_0000000140543900(pMonster, nMode);
}

static void MONSTERMODE_SetVelocityPercent(D2UnitStrc* pUnit, D2AiParamStrc* pParam)
{
    const int nVelocityPercent = pParam->nVelocityPercent;
    if (!nVelocityPercent)
    {
        return;
    }

    D2StatListStrc* pStatList = sub_0000000140912C50(pUnit, 0x4000);
    if (!pStatList)
    {
        pStatList = STATLIST_AllocStatList(0x4004, 0, 1, UNITS_GetUnitId(pUnit, __FILE__, __LINE__));
        if (!pStatList)
        {
            return;
        }

        STATLIST_MergeStatLists(pUnit, pStatList, 1);
    }

    STATLIST_SetStatValue(UNITS_GetDataSet(pUnit), pStatList, 67, nVelocityPercent, 0);
    sub_0000000140350B40(pUnit, __FILE__, __LINE__);
}

// 0x0000000140C16F40
int sub_0000000140C16F40(D2GameStrc* pGame, D2ModeChangeStrc* pModeChange, int bClearUsedSkill)
{
    D2UnitStrc* pUnit = pModeChange->pUnit;
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry->pfnStart);
    if (UNITS_GetUnitType(pUnit) != 1)
    {
        return 0;
    }

    D2DynamicPathStrc* pPath = sub_00000001409F41F0(pUnit);
    const int nMode = pModeChange->nMode;
    if (STATES_CheckState(pUnit, 54))
    {
        SUNIT_SetUninterruptable(pUnit, 0);
        if (sub_00000001409F67C0(pUnit))
        {
            return 1;
        }
    }

    if (!sub_00000001409F67C0(pUnit))
    {
        sub_00000001403412F0(pUnit);
    }

    const int nAnimMode = UNITS_GetUnitMode(pUnit);
    if (nAnimMode != 1)
    {
        MONSTERMODE_SetAiStateForMode(nAnimMode, pUnit);
    }

    D2AiParamStrc* pAiParam = nullptr;
    if (nMode != 3)
    {
        if (pModeChange->pTargetUnit)
        {
            PATH_SetTargetUnit(pPath, pModeChange->pTargetUnit);
        }
        else
        {
            PATH_SetTargetPoint(pPath, pModeChange->nX, pModeChange->nY);
        }

        sub_0000000140342990(pPath, 20);

        pAiParam = MONSTER_GetAiParam(pUnit);
        sub_0000000140448690(pGame, pUnit, pAiParam, pModeChange->nEventFlag, pModeChange->nVelocityPercent, pModeChange->nNewDist);
        MONSTERMODE_UpdateModeAttackStats(pUnit, nMode);
        sub_0000000140499020(pGame, pUnit);
    }

    const D2MonModeCallbackTableStrc* cptModeEntry = sub_0000000140C1B820(pUnit, nMode);
    if (!cptModeEntry)
    {
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
        D2_ASSERT(cptModeEntry);
        sub_0000000140448860(pGame, pUnit, nMode);
        return 0;
    }

    D2_ASSERT(cptModeEntry->pfnStart);
    if (!cptModeEntry->pfnStart)
    {
        sub_0000000140448860(pGame, pUnit, nMode);
        return 0;
    }

    const int nResult = cptModeEntry->pfnStart(pGame, pModeChange);
    if (!nResult)
    {
        sub_00000001409F6540(pUnit, nullptr, D2UnitGUIDStrc{ -1 });
        if (nMode != 0 && nMode != 12 && sub_00000001409F67C0(pUnit))
        {
            return 1;
        }

        sub_0000000140445A80(pGame, pModeChange);
    }

    sub_000000014034E7E0(pUnit, 1);
    SUNIT_InitializeAnimation(pUnit);
    if (pAiParam)
    {
        MONSTERMODE_SetVelocityPercent(pUnit, pAiParam);
    }

    sub_0000000140498F80(pGame, pUnit);

    const int nCurrentAnimMode = UNITS_GetUnitMode(pUnit);
    if (bClearUsedSkill && nMode == nCurrentAnimMode)
    {
        sub_00000001409F6540(pUnit, nullptr, D2UnitGUIDStrc{ -1 });
    }

    D2GAME_DeletePlayerPerFrameEvents(pGame, pUnit);

    const D2MonModeCallbackTableStrc* pCurrentRecord = sub_0000000140C1B820(pUnit, nCurrentAnimMode);
    if (!pCurrentRecord)
    {
        D2_ASSERT(pCurrentRecord);
        sub_0000000140448860(pGame, pUnit, nMode);
        return 0;
    }

    if (pCurrentRecord->bScheduleEvents)
    {
        if (sub_0000000140448950(pUnit, nCurrentAnimMode))
        {
            sub_0000000140491490(pGame, pUnit);
        }
        else
        {
            sub_0000000140C9BC30(pGame, pUnit);
        }
    }

    if (nCurrentAnimMode == 3)
    {
        sub_0000000140342A70(pPath, 0);
        sub_0000000140342860(pPath, 0);
    }

    return nResult;
}

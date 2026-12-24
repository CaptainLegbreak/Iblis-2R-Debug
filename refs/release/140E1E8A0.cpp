// Starting point from Iblis-2R, Release 0x1403F84B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2GameStrc
{
    char p00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
    char p107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char p00[0x70];
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
    unsigned int dwAuraLenCalc;             // 0x80
    unsigned int dwAuraRangeCalc;           // 0x84
    unsigned int dwAuraStatCalc[6];         // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short wAuraEvent[4];                    // 0xA4
    short wAuraEventFunc[4];                // 0xAC
    char pB4[0xDC];
    unsigned int dwCalc[4];                 // 0x190
};
struct D2DifficultyLevelsTxt
{
    char p00[0x18];
    int dwAiCurseDivisor;                   // 0x18
    char p1C[0x68];
};
struct D2DataTables
{
    char p00[0x298];
    int nStatesTxtRecordCount;              // 0x2D0
    char p2D4[0xFC4];
    int nItemStatCostTxtRecordCount;        // 0x1298
    char p129C[0x27C];
    D2DifficultyLevelsTxt* pDifficultyLevelsTxt; // 0x1518
    int nDifficultyLevelsTxtRecordCount;    // 0x1520
};
struct D2DataTablesSlotStrc
{
    D2DataTables* pDataTables;              // 0x00
    void* pUnused;                          // 0x08
};
struct D2UnitStrc;
struct UnitEvent
{
    unsigned char type;                     // 0x00
    char p01[0x37];
    UnitEvent* next;                        // 0x38
};
struct D2SeedStrc
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
};
struct StatList;
struct AiControl_14040FEA0
{
    char p00[0x60];
    D2GameStrc* pGame;                      // 0x60
    int nOwnerId;                           // 0x68
    int nOwnerType;                         // 0x6C
};
struct MonsterData_14040FEA0
{
    char p00[0x38];
    AiControl_14040FEA0* pAiControl;        // 0x38
    char p40[8];
    int nValue;                             // 0x48
    int nKind;                              // 0x4C
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    int dwUnitId;                           // 0x008
    int mode;                               // 0x00C
    MonsterData_14040FEA0* pMonsterData;    // 0x010
    char p18[0x10];
    D2SeedStrc pSeed;                       // 0x028
    char p30[0x58];
    StatList* stats;                        // 0x088
    char p90[0x58];
    int nOwnerType;                          // 0x0E8
    int nOwnerId;                            // 0x0EC
    char pF0[0x34];
    unsigned int dwFlagEx;                  // 0x124
    unsigned int secondaryFlags;            // 0x128
    int dwOwnerGUID;                        // 0x12C
    char p130[0x18];
    UnitEvent* pLinkedUnits;                // 0x148
    char p150[0x6D];
    unsigned char nTableIndex;              // 0x1BD
};
extern D2DataTablesSlotStrc g_aDataTables[4];
const D2SkillsTxt* sub_000000014038E5C0(unsigned char nVersion, int nSkill);   // 0x000000014038E5C0
void sub_000000014032E850(D2UnitStrc* pUnit, unsigned char nAlignment, int bSet);
void sub_00000001403EABE0(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pUnused, int nType);
D2UnitStrc* sub_0000000140C99C80(D2GameStrc* pGame, int nUnitType, int nUnitId);   // 0x0000000140C99C80
int sub_0000000140AE7590(unsigned char nVersion, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590

__forceinline D2DataTables* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    return g_aDataTables[nVersion].pDataTables;
}
struct D2CurseArgStrc
{
    D2GameStrc* pGame;                      // 0x00
    D2UnitStrc* pUnit;                      // 0x08
    int bResetAi;                           // 0x10
    int bUpdateAnimRate;                    // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nOwnerGuid;                         // 0x20
    int nDuration;                          // 0x24
    int nAuraStat[6];                       // 0x28
    int nAuraStatCalc[6];                   // 0x40
    int nAuraTargetState;                   // 0x58
    int nCalcValue;                         // 0x5C
    short nAuraEvent[4];                    // 0x60
    short nAuraEventFunc[4];                // 0x68
};
struct D2ItemStatCostTxt
{
    char p00[5];
    unsigned char nFlags;                   // 0x05
};
D2ItemStatCostTxt* sub_00000001400DD5D0(unsigned char nVersion, int nStat);

struct D2CurseStrc
{
    D2UnitStrc* pUnit;                      // 0x00
    D2UnitStrc* pTarget;                    // 0x08
    int nSkill;                             // 0x10
    int nSkillLevel;                        // 0x14
    int nDuration;                          // 0x18
    int nStat;                              // 0x1C
    int nStatValue;                         // 0x20
    int nState;                             // 0x24
    void (*pStateRemoveCallback)(D2GameStrc* pGame, D2UnitStrc* pUnit, int nState);   // 0x28
};
StatList* ApplyState(D2CurseStrc* pCurse);   // 0x0000000140BF07A0
int STATLIST_SetStatValue(unsigned char nVersion, StatList* pStatList, int nStat, int nValue, unsigned short nLayer);
int sub_000000014020BB00(StatList* pStatList, int nKey, D2ItemStatCostTxt* pRecord);
void sub_0000000140BF4AA0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int nOwnerGuid, int nUnused5, int nState, D2UnitStrc* pOwner, const short* pEvents, const short* pFunctions, int nUnused10);   // 0x0000000140BF4AA0

inline int GetStatOr(unsigned char nVersion, StatList* pStatList, int nStat, int nDefault)
{
    if (D2ItemStatCostTxt* pRecord = sub_00000001400DD5D0(nVersion, nStat))
        if (const int nValue = sub_000000014020BB00(pStatList, nStat << 16, pRecord))
            return nValue;
    return nDefault;
}
inline D2UnitStrc* GetOwner(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    if (!pUnit)
        return nullptr;
    if (!(pUnit->secondaryFlags & 0x400))
        return nullptr;
    return sub_0000000140C99C80(pGame, pUnit->nOwnerType, pUnit->nOwnerId);
}
inline D2UnitStrc* GetCaster(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    if (pUnit && pUnit->dwUnitType == 3)
        return GetOwner(pGame, pUnit);
    return pUnit;
}

inline D2UnitStrc* GetOwner2(D2CurseArgStrc* pArgs, D2UnitStrc* pUnit)
{
    if (!pUnit)
        return nullptr;
    if (!(pUnit->secondaryFlags & 0x400))
        return nullptr;
    return sub_0000000140C99C80(pArgs->pGame, pUnit->nOwnerType, pUnit->nOwnerId);
}
inline D2UnitStrc* GetCaster(D2CurseArgStrc* pArgs)
{
    D2UnitStrc* pUnit = pArgs->pUnit;
    if (pUnit && pUnit->dwUnitType == 3)
        return GetOwner2(pArgs, pUnit);
    return pUnit;
}
int sub_0000000140BF7DC0(D2UnitStrc* pUnit, int nState, int bSelf);   // 0x0000000140BF7DC0
void sub_000000014032E850(D2UnitStrc* pUnit, unsigned char nAlignment, int bSet);
void sub_00000001403EABE0(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pUnused, int nType);

typedef int (*CURSECALLBACK)(D2UnitStrc* pUnit, void* pArg);
void sub_000000014041B750(D2UnitStrc* pUnit, StatList* pStatList, const D2SkillsTxt* pSkillsTxtRecord, int nSkillId, int nSkillLevel);
void sub_00000001409D1D40(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1D40

inline unsigned int GetOwnerGuidB(D2UnitStrc* pUnit) { if (!pUnit) return -1; return pUnit->dwOwnerGUID; }
void sub_0000000140E55470(D2UnitStrc* pUnit, StatList* pStatList, const D2SkillsTxt* pSkillsTxtRecord, int nSkillId, int nSkillLevel);   // 0x0000000140E55470
void SKILLS_RemoveStateAndRefreshPassives(D2GameStrc* pGame, D2UnitStrc* pUnit, int nState);   // 0x0000000140BF1460

// Puts the skill's own state on a unit, with the stats of both its lists, the skill and level that made it, and the
// state's events. The state's end refreshes the passive skills.
// 0x0000000140E1E8A0
int sub_0000000140E1E8A0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxtRecord)
        return 0;
    if (pSkillsTxtRecord->wAuraState < 0
        || pSkillsTxtRecord->wAuraState >= DATATBLS_GetDataTables(pGame->nItemsTxtVersion)->nStatesTxtRecordCount)
        return 0;
    if (pUnit)
        pUnit->dwFlagEx |= 0x40;
    sub_0000000140BF7DC0(pUnit, pSkillsTxtRecord->wAuraState, 1);
    D2CurseStrc tCurse;
    const unsigned int nCalc = pSkillsTxtRecord->dwAuraLenCalc;
    tCurse.nStatValue = 0;
    tCurse.pUnit = pUnit;
    tCurse.pTarget = pUnit;
    tCurse.nSkill = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nDuration = sub_0000000140AE7590(pGame->nItemsTxtVersion, pUnit, nCalc, nSkillId, nSkillLevel);
    tCurse.nState = pSkillsTxtRecord->wAuraState;
    tCurse.pStateRemoveCallback = SKILLS_RemoveStateAndRefreshPassives;
    tCurse.nStat = -1;
    StatList* pStatList = ApplyState(&tCurse);
    if (!pStatList)
        return 0;
    sub_0000000140E55470(pUnit, pStatList, pSkillsTxtRecord, nSkillId, nSkillLevel);
    sub_000000014041B750(pUnit, pStatList, pSkillsTxtRecord, nSkillId, nSkillLevel);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, pStatList, 350, nSkillId, 0);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, pStatList, 351, nSkillLevel, 0);
    const int nGuid = GetStatOr(pGame->nItemsTxtVersion, pStatList, 202, GetOwnerGuidB(pUnit));
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, pStatList, 202, nGuid, 0);
    sub_0000000140BF4AA0(pGame, pUnit, nSkillId, nSkillLevel, nGuid, 0, pSkillsTxtRecord->wAuraState, nullptr, pSkillsTxtRecord->wAuraEvent, pSkillsTxtRecord->wAuraEventFunc, 0);
    sub_00000001409D1D40(pUnit, pSkillsTxtRecord->wAuraState);
    return 1;
}

// Starting point from Iblis-2R, Release 0x140419700 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct UnitEvent;
struct D2SeedStrc
{
};
struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
    char unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2DynamicPathStrc
{
    unsigned short wPosY;                   // 0x06
    char unk0x08[0x68];
    D2UnitStrc* pTargetUnit;                // 0x70
};
struct D2StaticPathStrc
{
    char unk0x00[0x10];
    int nXPos;                              // 0x10
};
struct D2StatListStrc
{
    char unk0x00[0x1C];
    int dwFlags;                            // 0x1C
    int nState;                             // 0x20
};
struct AiCommand
{
    int unk0x00;
    int unk0x04;
    int unk0x08;
};
struct D2AiControlStrc
{
    char unk0x00[0x44];
    int dwAiParam[3];                       // 0x44
    char unk0x58[0x8];
    D2GameStrc* pGame;                      // 0x60
};
struct D2PathInfoStrc
{
    char unk0x00[0x20];
};
struct D2MonsterDataStrc
{
    void* pMonStatsTxt;                     // 0x00
    char unk0x08[0x30];
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    int dwUnitId;                           // 0x008
    D2MonsterDataStrc* pMonsterData;        // 0x010
    char unk0x18[0x10];
    D2SeedStrc pSeed;                       // 0x028
    char unk0x30[0x8];
    union
    {
        D2DynamicPathStrc* pDynamicPath;    // 0x038
    };
    char unk0x40[0x48];
    D2StatListStrc* stats;                  // 0x088
    char unk0x90[0x94];
    unsigned int dwFlagEx;                  // 0x124
    unsigned int secondaryFlags;            // 0x128
    int dwOwnerGUID;                        // 0x12C
    char unk0x130[0x18];
    UnitEvent* pLinkedUnits;                // 0x148
    char unk0x150[0x6D];
    unsigned char nItemsTxtVersion;         // 0x1BD
};
struct D2DataTablesStrc
{
    char unk0x000[0x298];
    int nStatesTxtRecordCount;              // 0x298
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[];

__forceinline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    return g_aDataTables[nVersion].pDataTables;
}

inline unsigned char UNITS_GetItemsTxtVersion(const D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    return pUnit->nItemsTxtVersion;
}

void sub_0000000140C9B350(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350

inline D2UnitStrc* SUNIT_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140C9B350(pGame, pUnit);
    D2_ASSERT(pUnit);
    D2_ASSERT(pUnit->dwUnitType != 5);
    D2DynamicPathStrc* pPath = pUnit->pDynamicPath;
    D2UnitStrc* pTarget = pPath ? pPath->pTargetUnit : nullptr;
    return pTarget != pUnit ? pTarget : nullptr;
}

struct Record_140180910
{
    char unk0x00[0x12];
    unsigned char nStateFlags;              // 0x12
};
Record_140180910* sub_0000000140180910(unsigned char nVersion, int nIndex);
void sub_0000000140A81DE0(D2UnitStrc* pUnit);   // 0x0000000140A81DE0

__forceinline unsigned int* STATLIST_GetStateBits(D2StatListStrc* pStatList)
{
    return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(pStatList) + 0xAF0);
}

// The body of 0x00000001402554A0 for a state that is turned on.
__forceinline void STATES_ToggleStateOn(D2UnitStrc* pUnit, int nState)
{
    if (nState >= DATATBLS_GetDataTables(UNITS_GetItemsTxtVersion(pUnit))->nStatesTxtRecordCount)
        return;
    D2StatListStrc* pStatList = pUnit->stats;
    if (pStatList && pStatList->dwFlags < 0)
    {
        const unsigned long long nIndex = static_cast<unsigned long long>(nState) >> 5;
        const unsigned int nMask = 1u << (nState & 31);
        const unsigned int nOld = STATLIST_GetStateBits(pStatList)[nIndex];
        STATLIST_GetStateBits(pStatList)[nIndex] = nMask | nOld;
        if (!(nOld & nMask))
        {
            const unsigned char nVersion = pUnit->nItemsTxtVersion;
            const unsigned long long nOffset = (DATATBLS_GetDataTables(nVersion)->nStatesTxtRecordCount + 31) / 32;
            STATLIST_GetStateBits(pStatList)[nOffset + nIndex] |= nMask;
            Record_140180910* pRecord = sub_0000000140180910(nVersion, nState);
            if (pRecord && (pRecord->nStateFlags & 2))
                pUnit->secondaryFlags |= 8;
        }
    }
    sub_0000000140A81DE0(pUnit);
}

struct Record_1401B7560
{
    char unk0x00[0x80];
    int nAuraLenCalc;                       // 0x80
    char unk0x84[0x1C];
    short nState;                 // 0xA0
    short unk0xA2;
    short nAuraEvents[4];                   // 0xA4
    short nAuraEventFuncs[4];               // 0xAC
};
struct Linked_140067150
{
    char unk0x00[0x5];
    unsigned char nFlags;                  // 0x05
};
struct Object_1401B5340;
Linked_140067150* sub_00000001403A83B0(unsigned char nVersion, int nIndex);   // 0x00000001403A83B0
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nSkill);   // 0x000000014038E5C0
D2StatListStrc* FOG_AllocPool(unsigned int nFlags, unsigned int nExpiry, int nUnitType, unsigned int nUnitId);   // 0x0000000140914660
void Merge(D2UnitStrc* pUnit, D2StatListStrc* pList, int nReset);   // 0x0000000140914A40
struct StatListCallback_140255AD0
{
    char unk0x00[0x80];
    void* pfnOnRemove;                      // 0x80
};
template<class List, class Callback>
inline void STATLIST_SetRemoveCallback(List* pList, Callback pfnRemove)
{
    reinterpret_cast<StatListCallback_140255AD0*>(pList)->pfnOnRemove = reinterpret_cast<void*>(pfnRemove);
}
int sub_00000001409D7D60(D2UnitStrc* pUnit, int bIncludeDead);   // 0x00000001409D7D60
void sub_0000000140912380(D2UnitStrc* pUnit, int nState, int bSet);   // 0x0000000140912380
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void EVENT_ScheduleTimer(D2GameStrc* pGame, D2UnitStrc* pUnit, int nType, unsigned int nFrame, void* pCallback, int nArg6, int nArg7, int nArg8);
struct StatList;
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, D2UnitStrc* pUnit, int nState, StatList* pStatList);   // 0x0000000140BF1460
void sub_0000000140BF4AA0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int nOwnerGuid, int nUnused5, int nState, D2UnitStrc* pOwner, const short* pEvents, const short* pFunctions, int nUnused10);   // 0x0000000140BF4AA0
struct Unit;
struct StatList;
struct Record;
void sub_0000000140E55470(Unit* pUnit, StatList* pList, Record* pSkillsTxt, int nSkillId, int nSkillLevel);   // 0x0000000140E55470

inline void UNITS_SetUnitFlagEx40(D2UnitStrc* pUnit)
{
    if (pUnit)
        pUnit->dwFlagEx |= 0x40;
}

inline void SKILLS_SetStateForLength(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int nState)
{
    Record_1401B7560* pSkillsTxt = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxt)
        return;
    const int nLength = sub_0000000140AE7590(pGame->nItemsTxtVersion, reinterpret_cast<Object_1401B5340*>(pUnit), pSkillsTxt->nAuraLenCalc, nSkillId, nSkillLevel);
    D2StatListStrc* pStatList = FOG_AllocPool(2, pGame->dwGameFrame + nLength, pUnit->dwUnitType, pUnit->dwUnitId);
    if (!pStatList)
        return;
    pStatList->nState = nState;
    STATLIST_SetRemoveCallback(pStatList, reinterpret_cast<void(*)(unsigned char, D2UnitStrc*, int, D2StatListStrc*)>(SKILLS_RemoveStateAndRefreshPassives));
    Merge(pUnit, pStatList, 1);
    sub_0000000140912380(pUnit, nState, 1);
    EVENT_ScheduleTimer(pGame, pUnit, 12, pGame->dwGameFrame + nLength, nullptr, 0, 0, 0);
    sub_0000000140E55470(reinterpret_cast<Unit*>(pUnit), reinterpret_cast<StatList*>(pStatList), reinterpret_cast<Record*>(pSkillsTxt), nSkillId, nSkillLevel);
}

inline int MONSTERS_HasFlag5_10(D2UnitStrc* pUnit)
{
    if (pUnit->dwUnitType != 1)
        return 0;
    Linked_140067150* pMonStatsTxt = sub_00000001403A83B0(pUnit->nItemsTxtVersion, pUnit->dwClassId);
    if (!pMonStatsTxt)
        return 0;
    return pMonStatsTxt->nFlags & 0x10;
}

inline int UNITS_GetOwnerGUID(D2UnitStrc* pUnit)
{
    return pUnit ? pUnit->dwOwnerGUID : -1;
}

// Marks a living monster of the right kind with state 104 and gives the skill's user the skill's state for the skill's length, with its events.
// 0x0000000140E73440
int sub_0000000140E73440(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    Record_1401B7560* pSkillsTxt = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxt)
        return 0;
    if (pSkillsTxt->nState < 0 || pSkillsTxt->nState >= DATATBLS_GetDataTables(pGame->nItemsTxtVersion)->nStatesTxtRecordCount)
        return 0;
    UNITS_SetUnitFlagEx40(pUnit);
    D2UnitStrc* pTarget = SUNIT_GetTargetUnit(pGame, pUnit);
    if (!pTarget || !sub_00000001409D7D60(pTarget, 0) || !MONSTERS_HasFlag5_10(pTarget))
        return 0;
    STATES_ToggleStateOn(pTarget, 104);
    sub_0000000140A81DE0(pTarget);
    SKILLS_SetStateForLength(pGame, pUnit, nSkillId, nSkillLevel, pSkillsTxt->nState);
    const int nOwnerGUID = UNITS_GetOwnerGUID(pUnit);
    // the callee never reads its sixth and eleventh arguments and the image sets neither: what was passed isn't known
    sub_0000000140BF4AA0(pGame, pUnit, nSkillId, nSkillLevel, nOwnerGUID, 0, pSkillsTxt->nState, nullptr, pSkillsTxt->nAuraEvents, pSkillsTxt->nAuraEventFuncs, 0);
    return 1;
}

// Starting point from Iblis-2R, Release 0x14041DA10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
    char unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SeedStrc
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
};
struct D2SkillIdStrc
{
    short nSkillId;                         // 0x00
};
struct D2SkillStrc
{
    D2SkillIdStrc* pSkillsTxt;              // 0x00
    char unk0x08[0x1C];
    int nParam1;                             // 0x24
};
struct D2SkillListStrc
{
    char unk0x00[0x18];
    D2SkillStrc* pUsedSkill;                // 0x18
};
struct UnitEvent
{
    unsigned char type;                     // 0x00
    char unk0x01[0x17];
    int nSkillId;                           // 0x18
    char unk0x1C[0x1C];
    UnitEvent* next;                        // 0x38
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    int dwUnitId;                           // 0x008
    int dwMode;                             // 0x00C
    char unk0x10[0x18];
    D2SeedStrc pSeed;                       // 0x028
    char unk0x30[0xD0];
    D2SkillListStrc* pSkills;               // 0x100
    char unk0x108[0x1C];
    unsigned int dwFlagEx;                  // 0x124
    char unk0x128[0x4];
    int dwOwnerGUID;                        // 0x12C
    char unk0x130[0x18];
    UnitEvent* pLinkedUnits;                // 0x148
};
struct D2StatListStrc
{
    char unk0x00[0x1C];
    unsigned int dwFlags;                   // 0x1C
    int nState;                             // 0x20
    float fDelay;                     // 0x24
};
struct Record_1401B7560
{
    char unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char unk0x84[0x1C];
    short nState;                       // 0xA0
    char unk0xA2[0x122];
    int nPeriodicDelay;                     // 0x1C4
};
struct D2DataTablesStrc
{
    char unk0x00[0x298];
    int nStatesTxtRecordCount;              // 0x298
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[];

inline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    return g_aDataTables[nVersion].pDataTables;
}

struct Entry_14020EC20;
struct Unit_14020EC20;
struct StatList;
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nSkill);   // 0x000000014038E5C0
Entry_14020EC20* sub_0000000140911C30(Unit_14020EC20* pUnit, int nState);   // 0x0000000140911C30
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
void sub_0000000140912380(D2UnitStrc* pUnit, int nState, int bSet);   // 0x0000000140912380
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, D2UnitStrc* pUnit, int nState, StatList* pStatList);   // 0x0000000140BF1460
void EVENT_ScheduleTimer(D2GameStrc* pGame, D2UnitStrc* pUnit, int nType, unsigned int nFrame, void* pCallback, int nArg6, int nArg7, int nArg8);
struct Unit;
struct Record;
void sub_0000000140E55470(Unit* pUnit, StatList* pList, Record* pSkillsTxt, int nSkillId, int nSkillLevel);   // 0x0000000140E55470

inline void STATLIST_SetState(D2StatListStrc* pStatList, int nState)
{
    pStatList->nState = nState;
}

inline void STATLIST_SetExpireFrame(D2StatListStrc* pStatList, int nExpireFrame)
{
    if (nExpireFrame > 0)
        pStatList->dwFlags |= 2;
    pStatList->fDelay = static_cast<float>(nExpireFrame);
}

struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void sub_00000001402EB5B0(D2GameStrc* pGame, UnitEvent* pEvent);
int STATLIST_SetStatValue(unsigned char nVersion, StatList* pStatList, int nStat, int nValue, unsigned short nLayer);

inline bool DATATBLS_IsState(D2GameStrc* pGame, short nState)
{
    return nState >= 0 && nState < DATATBLS_GetDataTables(pGame->nItemsTxtVersion)->nStatesTxtRecordCount;
}

inline D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    if (!pUnit->pSkills)
        return nullptr;
    return pUnit->pSkills->pUsedSkill;
}

inline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    unsigned long long lSeed = pSeed->nHighSeed + 0x6AC690C5ull * pSeed->nLowSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(lSeed);
    pSeed->nHighSeed = static_cast<unsigned int>(lSeed >> 32);
    return static_cast<unsigned int>(lSeed);
}

inline int SKILLS_GetPeriodicDelay(D2GameStrc* pGame, int nSkillId)
{
    Record_1401B7560* pSkillsTxt = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxt)
        return 0;
    return pSkillsTxt->nPeriodicDelay;
}

inline void EVENTS_DeleteBySkill(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nSkillId)
{
    UnitEvent* pEvent = pUnit->pLinkedUnits;
    while (pEvent)
    {
        UnitEvent* pNext = pEvent->next;
        if (pEvent->type == nEventType && (!nSkillId || pEvent->nSkillId == nSkillId))
            sub_00000001402EB5B0(pGame, pEvent);
        pEvent = pNext;
    }
}

inline int D2_Max(int a, int b)
{
    return a < b ? b : a;
}

inline int SKILLS_EvalCalc(D2GameStrc* pGame, D2UnitStrc* pUnit, int nCalc, int nSkillId, int nSkillLevel)
{
    return sub_0000000140AE7590(pGame->nItemsTxtVersion, reinterpret_cast<Object_1401B5340*>(pUnit), nCalc, nSkillId, nSkillLevel);
}

inline void SUNIT_SetFlagEx(D2UnitStrc* pUnit, unsigned int nFlag)
{
    if (pUnit)
        pUnit->dwFlagEx |= nFlag;
}

// Starts a skill that goes on while it is used: gives the user its state with the stats, remembers the skill, and sets the event of its
// next turn. A random number is kept with the used skill.
// 0x0000000140E57F60
int sub_0000000140E57F60(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    Record_1401B7560* pSkillsTxt = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxt || !DATATBLS_IsState(pGame, pSkillsTxt->nState))
        return 0;
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (!pSkill || pSkill->pSkillsTxt->nSkillId != nSkillId)
        return 0;
    SUNIT_SetFlagEx(pUnit, 0x40);
    const int nParam1 = SEED_RollRandomNumber(&pUnit->pSeed) & 0xFFFF;
    const int nLength = D2_Max(SKILLS_EvalCalc(pGame, pUnit, pSkillsTxt->dwAuraLenCalc, nSkillId, nSkillLevel), 1);
    const int nExpireFrame = pGame->dwGameFrame + nLength;
    D2StatListStrc* pStatList = reinterpret_cast<D2StatListStrc*>(sub_0000000140911C30(reinterpret_cast<Unit_14020EC20*>(pUnit), pSkillsTxt->nState));
    if (!pStatList)
    {
        pStatList = FOG_AllocPool(2, nExpireFrame, pUnit->dwUnitType, pUnit->dwUnitId);
        if (!pStatList)
            return 0;
        STATLIST_SetState(pStatList, pSkillsTxt->nState);
        STATLIST_SetRemoveCallback(pStatList, reinterpret_cast<void(*)(D2UnitStrc*, int, D2StatListStrc*)>(SKILLS_RemoveStateAndRefreshPassives));
        Merge(pUnit, pStatList, 1);
        sub_0000000140912380(pUnit, pSkillsTxt->nState, 1);
    }
    STATLIST_SetExpireFrame(pStatList, nExpireFrame);
    EVENT_ScheduleTimer(pGame, pUnit, 12, nExpireFrame, nullptr, 0, 0, 0);
    sub_0000000140E55470(reinterpret_cast<Unit*>(pUnit), reinterpret_cast<StatList*>(pStatList), reinterpret_cast<Record*>(pSkillsTxt), nSkillId, nSkillLevel);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, reinterpret_cast<StatList*>(pStatList), 0x15E, nSkillId, 0);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, reinterpret_cast<StatList*>(pStatList), 0x15F, nSkillLevel, 0);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, reinterpret_cast<StatList*>(pStatList), 0xCA, pUnit->dwOwnerGUID, 0);
    const int nNextFrame = pGame->dwGameFrame + SKILLS_GetPeriodicDelay(pGame, nSkillId);
    EVENTS_DeleteBySkill(pGame, pUnit, 5, nSkillId);
    EVENT_ScheduleTimer(pGame, pUnit, 5, nNextFrame, nullptr, nSkillId, nSkillLevel, pUnit->dwOwnerGUID);
    pSkill->nParam1 = nParam1;
    return 1;
}
